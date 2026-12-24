#!/usr/bin/env python3
"""Verify psreflect source reconstruction, embedded psreform.dll and builds."""
import hashlib, json, re
from pathlib import Path
import pefile

ROOT = Path(__file__).resolve().parent
XMOD = ROOT.parent.parent

def find_blob_in_pe(path, blob):
    data = path.read_bytes()
    return data.find(blob) >= 0

def main():
    ok = True
    blob = (ROOT / "embedded" / "psreform.dll").read_bytes()
    print("embedded psreform.dll", len(blob), hashlib.sha256(blob).hexdigest())
    if len(blob) != 0x2600 or blob[:2] != b"MZ":
        ok = False
    for arch, rec, idx, blob_off in [("x86", "18_psreflect_x86.bin", 18, 0xa0),
                                     ("x64", "19_psreflect_x64.bin", 19, 0x120)]:
        pe_src = XMOD / "pe" / (rec[:-4] + ".exe")
        pe_orig = pefile.PE(data=pe_src.read_bytes())
        sec = pe_orig.sections[1]
        embedded = sec.get_data()[blob_off:blob_off + len(blob)]
        same = embedded == blob
        print(arch, "original embedded blob exact", same)
        ok = ok and same
        out = ROOT / "build" / "bin" / ("psreflect_%s.dll" % arch)
        if out.exists():
            pe = pefile.PE(data=out.read_bytes())
            expected_machine = 0x14c if arch == "x86" else 0x8664
            imports = [e.dll.decode().lower() for e in pe.DIRECTORY_ENTRY_IMPORT]
            checks = {
                "machine": pe.FILE_HEADER.Machine == expected_machine,
                "kernel32": any("kernel32" in x for x in imports),
                "msvcrt": any("msvcrt" in x for x in imports),
                "no_clr_import": not any("mscoree" in x or "clr" in x for x in imports),
                "embedded_blob": find_blob_in_pe(out, blob),
            }
            print(arch, "rebuilt", checks, "size", hex(out.stat().st_size))
            ok = ok and all(checks.values())
        else:
            print(arch, "rebuilt missing (run build.sh)"); ok = False
    src = (ROOT / "psreflect.c").read_text()
    markers = ["0x2a87a8b1", "0x8fab9518", "0x92ccee0c", "0x2ae6c903",
               "0xbeab2e48", "0x4e82066a", "0xcbd19d69", "0x62b4753d",
               "0x97df55a1", "0x07ec8469", "0x7e82d045", "0x4bfd5dd2",
               "Psreform.Psreform", "IPReform", "LdrGetProcedureAddress"]
    for m in markers:
        if m not in src:
            # hash constants may be written uppercase/lowercase; check case-insensitively
            if m.lower() not in src.lower():
                print("missing psreflect source marker", m); ok = False
    print("PSREFLECT_VERIFY", "PASS" if ok else "FAIL")
    return 0 if ok else 1

if __name__ == "__main__":
    raise SystemExit(main())
