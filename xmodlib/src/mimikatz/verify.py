#!/usr/bin/env python3
"""Verify the mimikatz 22/23 preservation and reconstructed glue."""
import hashlib, json, struct, subprocess
from pathlib import Path
import pefile

ROOT = Path(__file__).resolve().parent
XMOD = ROOT.parent.parent

def main():
    ok = True
    ex = json.loads((ROOT / "extract.json").read_text())
    meta = json.loads((ROOT / "metadata.json").read_text())
    for im in meta["images"]:
        p = ROOT / im["file"]
        data = p.read_bytes()
        pe = pefile.PE(data=data)
        checks = {
            "sha256": hashlib.sha256(data).hexdigest() == im["sha256"],
            "machine": hex(pe.FILE_HEADER.Machine) == im["machine"],
            "image_base": hex(pe.OPTIONAL_HEADER.ImageBase) == im["image_base"],
            "entry": hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint) == im["entry_point_rva"],
            "version_2.2.0": im["version_string_present"],
            "mimikatz_markers": all(im["upstream_markers"].values()),
            "glue_export": len(im["exports"]) == 1 and im["exports"][0]["rva"] in ("0x6bad0", "0x8394c"),
        }
        print(im["arch"], checks)
        ok = ok and all(checks.values())
    for rec in ex["records"]:
        print(rec["arch"], "module_roundtrip", rec["reverse_matches_module"],
              "restored_pe_match", rec["matches_restored_pe_file"])
        ok = ok and rec["reverse_matches_module"] and rec["matches_restored_pe_file"]
    glue = (ROOT / "glue" / "brc4_mimikatz_glue.c").read_text()
    for marker in ["0x6a4abc5b", "0x3cfa685d", "0x3b8ff745", "0x10d9d886",
                   "0x6aa1cce4", "0x99eaaa33", "0x57c5286b",
                   "CommandLineToArgvW", "mimikatz_initOrClean", "mimikatz_doLocal"]:
        if marker not in glue:
            print("missing glue marker", marker); ok = False
    for arch in ["x86", "x64"]:
        obj = ROOT / "glue" / "build" / ("glue_%s.o" % arch)
        print("glue", arch, "object_present", obj.exists(), obj.stat().st_size if obj.exists() else 0)
        ok = ok and obj.exists() and obj.stat().st_size > 0
    print("MIMIKATZ_VERIFY", "PASS" if ok else "FAIL")
    return 0 if ok else 1

if __name__ == "__main__":
    raise SystemExit(main())
