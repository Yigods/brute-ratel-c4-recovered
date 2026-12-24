#!/usr/bin/env python3
"""Extract analysis-ready full PE images from the xmodlib mimikatz records.

The xmodlib records 22/23 store the original PE with only the first 0x3a bytes
of the DOS header zeroed.  This script restores the standard MZ header (without
changing e_lfanew or the DOS stub), writes embedded/mimikatz_x86.dll and
embedded/mimikatz_x64.dll, and verifies that stripping bytes 0..0x39 yields the
original module bytes.
"""
import hashlib
import json
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parent
XMOD = ROOT.parent.parent

def make_dos_header(e_lfanew):
    h = bytearray(0x40)
    h[0:2] = b"MZ"
    struct.pack_into("<H", h, 2, 0x90)
    struct.pack_into("<H", h, 4, 3)
    struct.pack_into("<H", h, 8, 4)
    struct.pack_into("<H", h, 12, 0xFFFF)
    struct.pack_into("<H", h, 16, 0xB8)
    struct.pack_into("<H", h, 24, 0x40)
    struct.pack_into("<I", h, 0x3c, e_lfanew)
    return bytes(h)

def main():
    records = [("x86", "22_mimikatz_x86.bin", "22_mimikatz_x86.exe"),
               ("x64", "23_mimikatz_x64.bin", "23_mimikatz_x64.exe")]
    meta = {"records": []}
    for arch, modname, pename in records:
        raw = (XMOD / "modules" / modname).read_bytes()
        pe_off = struct.unpack_from("<I", raw, 0x3c)[0]
        if raw[pe_off:pe_off + 4] != b"PE\0\0":
            raise SystemExit("bad PE offset in " + modname)
        img = bytearray(raw)
        img[:0x40] = make_dos_header(pe_off)
        out = ROOT / "embedded" / ("mimikatz_%s.dll" % arch)
        out.write_bytes(img)
        # Verify reverse transformation and original pe/ file.
        rev = bytearray(img)
        rev[:0x3a] = bytes(0x3a)
        pe_existing = (XMOD / "pe" / pename).read_bytes()
        meta["records"].append({
            "arch": arch,
            "module": "xmodlib/modules/" + modname,
            "module_size": len(raw),
            "module_sha256": hashlib.sha256(raw).hexdigest(),
            "embedded_pe": "src/mimikatz/embedded/" + out.name,
            "embedded_sha256": hashlib.sha256(img).hexdigest(),
            "pe_offset": pe_off,
            "reverse_matches_module": bytes(rev) == raw,
            "matches_restored_pe_file": bytes(img) == pe_existing,
        })
        print(arch, "module", len(raw), "pe_offset", hex(pe_off),
              "reverse_match", bytes(rev) == raw,
              "pe_match", bytes(img) == pe_existing)
    (ROOT / "extract.json").write_text(json.dumps(meta, indent=1) + "\n")

if __name__ == "__main__":
    main()
