#!/usr/bin/env python3
"""Minimal ELF32/ELF64 section extractor used when llvm-objcopy is unavailable.

Usage: python3 elf_text.py <object.o> <section> <out.bin>
"""
import struct
import sys


def extract_section(blob: bytes, name: str) -> bytes:
    if blob[:4] != b"\x7fELF":
        raise ValueError("not an ELF object")
    is64 = blob[4] == 2
    little = blob[5] == 1
    end = "<" if little else ">"
    if is64:
        shoff = struct.unpack_from(end + "Q", blob, 0x28)[0]
        shentsize, shnum, shstrndx = struct.unpack_from(end + "HHH", blob, 0x3A)
        hdr_fmt = end + "IIQQQQIIQQ"
    else:
        shoff = struct.unpack_from(end + "I", blob, 0x20)[0]
        shentsize, shnum, shstrndx = struct.unpack_from(end + "HHH", blob, 0x2E)
        hdr_fmt = end + "IIIIIIIIII"
    sections = [struct.unpack_from(hdr_fmt, blob, shoff + i * shentsize) for i in range(shnum)]
    strtab = sections[shstrndx]
    str_off, str_size = strtab[4], strtab[5]
    names = blob[str_off:str_off + str_size]
    for vals in sections:
        no = vals[0]
        endn = names.find(b"\0", no)
        sname = names[no:endn].decode("ascii", "replace")
        if sname == name:
            off, size = vals[4], vals[5]
            return blob[off:off + size]
    raise KeyError(f"section {name} not found")


def main():
    if len(sys.argv) != 4:
        print("usage: elf_text.py <object.o> <section> <out.bin>", file=sys.stderr)
        return 2
    data = extract_section(open(sys.argv[1], "rb").read(), sys.argv[2])
    open(sys.argv[3], "wb").write(data)
    return 0


if __name__ == "__main__":
    sys.exit(main())
