#!/usr/bin/env python3
"""Compare rebuilt stage modules with the original xmodlib records.

Reports entry points, sizes, sha256, byte/instruction similarity and observed
string/literal constants.  Exit status is non-zero unless every module matches
byte for byte.
"""
import argparse
import difflib
import hashlib
import json
import re
import sys
from pathlib import Path

import capstone

RECORDS = [
    "28_stage_zero_rtl_x64",
    "29_stage_zero_rtl_x86",
    "30_stage_zero_wait_x64",
    "31_stage_zero_wait_x86",
    "32_stage_core_rtl_x64",
    "33_stage_core_rtl_x86",
    "34_stage_core_wait_x64",
    "35_stage_core_wait_x86",
    "36_stage_core_stealth_rtl_x64",
    "37_stage_core_stealth_wait_x64",
]

COND = set("ja jae jb jbe je jg jge jl jle jne jno jnp jns jo jp js jrcxz jecxz loop loope loopne".split())


def disasm(data, is64):
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64 if is64 else capstone.CS_MODE_32)
    md.detail = True
    return list(md.disasm(data, 0))


def first_call_target(insns):
    for ins in insns[:16]:
        if ins.mnemonic == "call" and ins.operands and ins.operands[0].type == capstone.x86.X86_OP_IMM:
            return ins.operands[0].imm
    return None


def norm_text(ins):
    op = ins.op_str
    if ins.mnemonic in COND or ins.mnemonic in ("call", "jmp"):
        op = re.sub(r"0x[0-9a-fA-F]+", "TGT", op)
    return ins.mnemonic + " " + op.strip()


def printable_runs(data, minlen=4):
    return [m.group().decode("latin1") for m in re.finditer(rb"[ -~]{%d,}" % minlen, data)]


def imm_literals(insns):
    out = []
    for ins in insns:
        if ins.mnemonic in COND or ins.mnemonic in ("jmp", "call"):
            continue
        if ins.mnemonic not in ("mov", "movabs", "push", "cmp"):
            continue
        for op in ins.operands:
            if op.type != capstone.x86.X86_OP_IMM:
                continue
            n = op.size if op.size in (2, 4, 8) else (8 if ins.mnemonic == "movabs" else 4)
            if n == 2:
                raw = (op.imm & 0xffff).to_bytes(2, "little")
            elif n == 4:
                raw = (op.imm & 0xffffffff).to_bytes(4, "little")
            else:
                raw = (op.imm & 0xffffffffffffffff).to_bytes(8, "little")
            if len(raw) >= 4 and len(raw) % 2 == 0 and all(raw[i] == 0 for i in range(1, len(raw), 2)):
                chars = raw[0::2]
                if len(chars) >= 2 and all(0x20 <= c < 0x7f for c in chars):
                    out.append("UTF16:" + chars.decode("ascii"))
                    continue
            if len(raw) >= 2 and all(0x20 <= c < 0x7f for c in raw):
                out.append(raw.decode("ascii"))
    # stable unique
    seen = set()
    return [x for x in out if not (x in seen or seen.add(x))]


def compare_pair(orig_path, built_path):
    a = orig_path.read_bytes()
    b = built_path.read_bytes()
    is64 = "_x64" in orig_path.stem
    ia = disasm(a, is64)
    ib = disasm(b, is64)
    maxlen = max(len(a), len(b), 1)
    byte_diff = sum(1 for x, y in zip(a, b) if x != y) + abs(len(a) - len(b))
    seq = difflib.SequenceMatcher(None, [norm_text(i) for i in ia],
                                  [norm_text(i) for i in ib], autojunk=False)
    insn_ratio = seq.ratio()
    exact = 0
    for x, y in zip(ia, ib):
        if x.address == y.address and x.bytes == y.bytes:
            exact += 1
    exact_ratio = exact / max(len(ia), len(ib), 1)
    first_diff = next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), None)
    if len(a) != len(b) and first_diff is None:
        first_diff = min(len(a), len(b))
    sa = printable_runs(a)
    sb = printable_runs(b)
    lit_a = imm_literals(ia)
    lit_b = imm_literals(ib)
    return {
        "record": orig_path.name,
        "original_size": len(a),
        "rebuilt_size": len(b),
        "sha256_original": hashlib.sha256(a).hexdigest(),
        "sha256_rebuilt": hashlib.sha256(b).hexdigest(),
        "exact_match": a == b,
        "byte_similarity": 1.0 - byte_diff / maxlen,
        "byte_diff": byte_diff,
        "first_diff_offset": first_diff,
        "original_sha256": hashlib.sha256(a).hexdigest(),
        "instruction_count_original": len(ia),
        "instruction_count_rebuilt": len(ib),
        "instruction_exact_ratio": exact_ratio,
        "flow_similarity": insn_ratio,
        "entry_offset": 0,
        "first_call_target": first_call_target(ia),
        "strings_original": sa,
        "strings_rebuilt": sb,
        "imm_literals_original": lit_a,
        "imm_literals_rebuilt": lit_b,
    }


def main():
    here = Path(__file__).resolve().parent
    ap = argparse.ArgumentParser()
    ap.add_argument("--modules-dir", default=str(here.parent.parent / "modules"))
    ap.add_argument("--build-dir", default=str(here / "build"))
    ap.add_argument("--only", default="")
    ap.add_argument("--json", default="")
    ap.add_argument("--show-strings", action="store_true", help="print full printable-run string lists")
    args = ap.parse_args()
    modules_dir = Path(args.modules_dir)
    build_dir = Path(args.build_dir)
    names = [n for n in RECORDS if args.only in n]
    report = []
    ok = True
    print(f"modules: {modules_dir}")
    print(f"build:   {build_dir}")
    print(f"{'module':34s} {'orig':>6s} {'built':>6s} {'bytes':>8s} {'insns':>6s} {'byte_sim':>8s} {'insn_exact':>10s} {'flow_sim':>8s}  status")
    print("-" * 112)
    for name in names:
        op = modules_dir / (name + ".bin")
        bp = build_dir / (name + ".bin")
        if not op.exists() or not bp.exists():
            print(f"{name:34s} {'MISSING original' if not op.exists() else 'MISSING built'}")
            ok = False
            continue
        r = compare_pair(op, bp)
        report.append(r)
        status = "EXACT" if r["exact_match"] else f"DIFF@{r['first_diff_offset']:#x}"
        if not r["exact_match"]:
            ok = False
        print(f"{name:34s} {r['original_size']:6d} {r['rebuilt_size']:6d} {r['byte_diff']:8d} "
              f"{r['instruction_count_original']:6d} {r['byte_similarity']:8.4f} "
              f"{r['instruction_exact_ratio']:10.4f} {r['flow_similarity']:8.4f}  {status}")
        print(f"    entry=0x{r['entry_offset']:x} first_call=0x{r['first_call_target']:x} "
              f"sha256={r['sha256_original'][:16]}...")
        print(f"    imm literals: {r['imm_literals_original']}")
        if args.show_strings:
            print(f"    printable strings: {r['strings_original']}")
        if not r["exact_match"]:
            a = op.read_bytes(); b = bp.read_bytes()
            off = r["first_diff_offset"] or 0
            lo = max(0, off - 16)
            print(f"    first diff at 0x{off:x}:")
            print(f"      orig : {a[lo:lo+32].hex()}")
            print(f"      built: {b[lo:lo+32].hex()}")
    print("-" * 112)
    exact_count = sum(1 for r in report if r["exact_match"])
    print(f"summary: {exact_count}/{len(names)} modules byte-exact")
    print(f"mean byte similarity: {sum(r['byte_similarity'] for r in report)/max(len(report),1):.6f}")
    print(f"mean instruction exact ratio: {sum(r['instruction_exact_ratio'] for r in report)/max(len(report),1):.6f}")
    if args.json:
        Path(args.json).write_text(json.dumps({"modules": report}, indent=2) + "\n")
    if not ok:
        print("FAILED: one or more modules are missing or differ", file=sys.stderr)
        return 1
    print("OK: all rebuilt modules match the original records byte-for-byte")
    return 0


if __name__ == "__main__":
    sys.exit(main())
