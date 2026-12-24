#!/usr/bin/env python3
"""Restore the stripped 0x3a-byte MZ DOS header of the PE records.

The xmodlib loader records keep e_lfanew at +0x3c and the DOS stub at +0x40,
but the first 0x3a bytes of the DOS header are zeroed.  This script creates
analysis-ready PE files under pe/ with a standard DOS header; modules/*.bin is
left untouched.
"""
import json
import struct
from pathlib import Path

ROOT = Path(__file__).resolve().parent

# Standard 64-byte DOS header prefix (bytes 0..0x3f); e_lfanew filled per file.
def make_dos_header(e_lfanew):
    h = bytearray(0x40)
    h[0:2] = b"MZ"
    struct.pack_into("<H", h, 2, 0x90)      # bytes on last page
    struct.pack_into("<H", h, 4, 3)         # pages in file
    struct.pack_into("<H", h, 6, 0)         # relocations
    struct.pack_into("<H", h, 8, 4)         # header size in paragraphs
    struct.pack_into("<H", h, 10, 0)        # minalloc
    struct.pack_into("<H", h, 12, 0xFFFF)   # maxalloc
    struct.pack_into("<H", h, 14, 0)        # ss
    struct.pack_into("<H", h, 16, 0xB8)     # sp
    struct.pack_into("<H", h, 18, 0)        # checksum
    struct.pack_into("<H", h, 20, 0)        # ip
    struct.pack_into("<H", h, 22, 0)        # cs
    struct.pack_into("<H", h, 24, 0x40)     # reloc table offset
    struct.pack_into("<H", h, 26, 0)        # overlay
    struct.pack_into("<I", h, 0x3c, e_lfanew)
    return bytes(h)

def main():
    manifest = json.loads((ROOT / "manifest.json").read_text())
    outdir = ROOT / "pe"
    outdir.mkdir(exist_ok=True)
    count = 0
    for rec in manifest["modules"]:
        src = ROOT / rec["file"]
        data = bytearray(src.read_bytes())
        pe_off = struct.unpack_from("<I", data, 0x3c)[0]
        if pe_off < 0x40 or pe_off + 4 > len(data) or data[pe_off:pe_off+4] != b"PE\0\0":
            continue
        data[:0x40] = make_dos_header(pe_off)
        dst = outdir / (src.stem + ".exe")
        dst.write_bytes(data)
        count += 1
        print(f"restored {dst.relative_to(ROOT)} (PE @ {pe_off:#x})")
    print(f"restored {count} PE images")

if __name__ == "__main__":
    main()
