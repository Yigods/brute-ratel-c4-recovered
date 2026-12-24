#!/usr/bin/env python3
"""Compare reconstructed COFF objects in build/ with original modules.

Checks section names/sizes/attributes, symbol tables and relocation targets;
also compares raw section bytes and reports/document known codegen differences.
"""
import os
import struct
import sys

ROOT = os.path.dirname(os.path.abspath(__file__))
MODDIR = os.path.abspath(os.path.join(ROOT, "..", "..", "modules"))
BUILDDIR = os.path.join(ROOT, "build")

PAIRS = [
    ("dllbase_x86", "24_dllbase_o_x86.bin", "dllbase_x86.o",
     {".text$findFunctionPtr_basic", ".text$task_memcpy"}),
    ("dllbase_x64", "25_dllbase_o_x64.bin", "dllbase_x64.o",
     {".text$findFunctionPtr_basic", ".xdata$findFunctionPtr_basic"}),
    ("svcbase_x86", "26_svcbase_o_x86.bin", "svcbase_x86.o",
     {".text$findFunctionPtr_basic", ".text$task_memcpy"}),
    ("svcbase_x64", "27_svcbase_o_x64.bin", "svcbase_x64.o",
     {".text$ServiceMain", ".text$findFunctionPtr_basic", ".xdata$findFunctionPtr_basic"}),
]


def parse_coff(path):
    data = open(path, "rb").read()
    machine, nsec, _ts, symoff, nsym, opt, _chars = struct.unpack_from("<HHIIIHH", data, 0)
    sh = 20 + opt
    strtab_off = symoff + nsym * 18

    def sec_name(raw):
        if raw[:1] == b"/":
            n = int(raw[1:].rstrip(b"\0"))
            return data[strtab_off + n:].split(b"\0")[0].decode("latin1")
        return raw.rstrip(b"\0").decode("latin1")

    symbols = []
    raw_sym_names = {}
    i = 0
    while i < nsym:
        off = symoff + i * 18
        raw = data[off:off + 8]
        val, sec, typ, scl, naux = struct.unpack_from("<IhHBB", data, off + 8)
        if raw[:4] == b"\0\0\0\0":
            no = struct.unpack_from("<I", data, off + 4)[0]
            name = data[strtab_off + no:].split(b"\0")[0].decode("latin1")
        else:
            name = raw.rstrip(b"\0").decode("latin1")
        symbols.append({"name": name, "value": val, "sec": sec,
                        "type": typ, "scl": scl})
        raw_sym_names[i] = name
        for a in range(1, naux + 1):
            raw_sym_names[i + a] = "#aux"
        i += 1 + naux

    sections = []
    for idx in range(nsec):
        off = sh + idx * 40
        name = sec_name(data[off:off + 8])
        vs, va, rs, ro, so, _sr, nrel, nlin, sc = struct.unpack_from(
            "<IIIIIIHHI", data, off + 8)
        body = data[ro:ro + rs] if rs else b""
        relocs = []
        for j in range(nrel):
            rva, si, typ = struct.unpack_from("<IIH", data, so + j * 10)
            relocs.append((rva, raw_sym_names.get(si, "#%d" % si), typ))
        sections.append({
            "name": name, "vsize": vs, "size": rs, "chars": sc,
            "data": body, "relocs": relocs,
        })
    return {"machine": machine, "sections": sections, "symbols": symbols}


def compare_one(label, orig_path, new_path, allowed_diffs):
    orig = parse_coff(orig_path)
    new = parse_coff(new_path)
    errors = []
    os_map = {s["name"]: s for s in orig["sections"]}
    ns_map = {s["name"]: s for s in new["sections"]}

    if set(os_map) != set(ns_map):
        errors.append("section name set mismatch: missing=%s extra=%s" %
                      (sorted(set(os_map) - set(ns_map)),
                       sorted(set(ns_map) - set(os_map))))

    exact_sections = 0
    exact_bytes = 0
    total_bytes = 0
    diff_sections = []
    reloc_offset_diffs = []
    reloc_target_mismatch = []

    for name in sorted(set(os_map) & set(ns_map)):
        a, b = os_map[name], ns_map[name]
        if a["size"] != b["size"]:
            errors.append("%s size mismatch: %d vs %d" % (name, a["size"], b["size"]))
        if a["chars"] != b["chars"]:
            errors.append("%s characteristics mismatch: %#x vs %#x" %
                          (name, a["chars"], b["chars"]))
        if a["vsize"] != b["vsize"]:
            errors.append("%s virtual size mismatch: %d vs %d" %
                          (name, a["vsize"], b["vsize"]))
        ra = [(sym, typ) for _off, sym, typ in a["relocs"]]
        rb = [(sym, typ) for _off, sym, typ in b["relocs"]]
        if ra != rb:
            reloc_target_mismatch.append(name)
            errors.append("%s relocation target/type mismatch" % name)
        elif [r[0] for r in a["relocs"]] != [r[0] for r in b["relocs"]]:
            reloc_offset_diffs.append(name)

        total_bytes += len(a["data"])
        if a["data"] == b["data"]:
            exact_sections += 1
            exact_bytes += len(a["data"])
        else:
            first = next((i for i in range(min(len(a["data"]), len(b["data"])))
                          if a["data"][i] != b["data"][i]),
                         min(len(a["data"]), len(b["data"])))
            same_pos = sum(x == y for x, y in zip(a["data"], b["data"]))
            diff_sections.append({
                "name": name, "len": len(a["data"]), "first": first,
                "same_pos": same_pos, "known": name in allowed_diffs,
            })
            if name not in allowed_diffs:
                errors.append("unexpected data diff in %s" % name)

    syms_ok = orig["symbols"] == new["symbols"]
    if not syms_ok:
        errors.append("symbol table mismatch")

    known_diffs = [d for d in diff_sections if d["known"]]
    unexpected_diffs = [d for d in diff_sections if not d["known"]]

    print("=== %s ===" % label)
    print("  sections: %d/%d names+sizes+chars match, byte-identical sections: %d/%d" %
          (len(set(os_map) & set(ns_map)), len(os_map),
           exact_sections, len(os_map)))
    print("  bytes: %d/%d exact (%.2f%% in identical sections); differing sections: %d (known=%d, unexpected=%d)" %
          (exact_bytes, total_bytes,
           (100.0 * exact_bytes / total_bytes) if total_bytes else 100.0,
           len(diff_sections), len(known_diffs), len(unexpected_diffs)))
    print("  symbols: %s (%d entries)" % ("exact" if syms_ok else "DIFF", len(orig["symbols"])))
    print("  relocations: target/type sequences %s; offset-only diffs in %d sections %s" %
          ("match" if not reloc_target_mismatch else "MISMATCH",
           len(reloc_offset_diffs), reloc_offset_diffs or ""))
    for d in diff_sections:
        print("    diff %-28s len=%3d first=0x%-4x equal_positions=%3d/%3d [%s]" %
              (d["name"], d["len"], d["first"], d["same_pos"], d["len"],
               "known" if d["known"] else "UNEXPECTED"))
    if errors:
        print("  FAILURES:")
        for e in errors:
            print("    -", e)
    else:
        print("  structural checks: PASS")
    return not errors


def main():
    ok = True
    for label, orig_name, new_name, allowed in PAIRS:
        orig_path = os.path.join(MODDIR, orig_name)
        new_path = os.path.join(BUILDDIR, new_name)
        if not os.path.exists(new_path):
            print("missing build output: %s (run build.sh first)" % new_path, file=sys.stderr)
            ok = False
            continue
        ok = compare_one(label, orig_path, new_path, allowed) and ok
    if not ok:
        sys.exit(1)
    print("\nAll structural checks passed; remaining byte diffs are the documented known diffs.")


if __name__ == "__main__":
    main()
