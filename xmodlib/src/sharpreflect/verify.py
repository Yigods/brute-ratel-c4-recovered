#!/usr/bin/env python3
"""Verify sharpreflect reconstruction markers and rebuilt PE outputs."""
import pefile
from pathlib import Path

ROOT = Path(__file__).resolve().parent

def main():
    ok = True
    src = (ROOT / "sharpreflect.c").read_text()
    markers = [
        "0xa0fb21b1", "0x69a5e1fb", "0xc057b5c2", "0x82bb0ee0", "0xef9b6f9b",
        "0xdfd5e496", "0x91da117b", "0x7574ec7c", "0x34e9786a", "0x1072928c",
        "0x725879af", "0x32ffa348", "0x725879af", "CLSID_CorRuntimeHost",
        "IID__AppDomain", "AmsiScanBuffer", "EtwEventWrite",
        "Running dotnet_v%lu in CLR v4.0.30319", "Psreform" if False else "v4.0.30319",
    ]
    for m in markers:
        if m.lower() not in src.lower():
            print("missing source marker", m); ok = False
    for arch, expected in [("x86", 0x14c), ("x64", 0x8664)]:
        p = ROOT / "build" / "bin" / ("sharpreflect_%s.dll" % arch)
        if not p.exists():
            print(arch, "build missing"); ok = False; continue
        pe = pefile.PE(data=p.read_bytes())
        imports = getattr(pe, "DIRECTORY_ENTRY_IMPORT", [])
        checks = {
            "machine": pe.FILE_HEADER.Machine == expected,
            "base": pe.OPTIONAL_HEADER.ImageBase == 0x10000000,
            "no_imports": len(imports) == 0,
            "text": any(s.Name.startswith(b".text") for s in pe.sections),
            "rdata": any(s.Name.startswith(b".rdata") for s in pe.sections),
            "edata": any(s.Name.startswith(b".edata") for s in pe.sections),
            "entry": pe.OPTIONAL_HEADER.AddressOfEntryPoint != 0,
        }
        print(arch, "rebuilt", checks, "size", hex(p.stat().st_size))
        ok = ok and all(checks.values())
    print("SHARPREFLECT_VERIFY", "PASS" if ok else "FAIL")
    return 0 if ok else 1

if __name__ == "__main__":
    raise SystemExit(main())
