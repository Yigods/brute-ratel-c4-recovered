#!/usr/bin/env python3
"""Produce metadata.json for the embedded mimikatz 2.2.0 DLLs."""
import hashlib, json, struct
from pathlib import Path
import pefile

ROOT = Path(__file__).resolve().parent
XMOD = ROOT.parent.parent

def build_meta():
    out = {"upstream": {
        "name": "mimikatz",
        "version": "2.2.0",
        "integration": "Brute Ratel custom DLL glue (self-map export + DllMain command loop) around upstream mimikatz 2.2.0 source",
        "source_availability": "The distribution contains only the compiled PE body, not upstream source. The full PE is preserved byte-for-byte in embedded/; the custom Brute Ratel glue is reconstructed in glue/brc4_mimikatz_glue.c."
    }, "images": []}
    for arch, dll, mod in [("x86", "mimikatz_x86.dll", "22_mimikatz_x86.bin"),
                           ("x64", "mimikatz_x64.dll", "23_mimikatz_x64.bin")]:
        p = ROOT / "embedded" / dll
        data = p.read_bytes()
        pe = pefile.PE(data=data)
        info = {
            "arch": arch,
            "file": "embedded/" + dll,
            "size": len(data),
            "sha256": hashlib.sha256(data).hexdigest(),
            "machine": hex(pe.FILE_HEADER.Machine),
            "image_base": hex(pe.OPTIONAL_HEADER.ImageBase),
            "entry_point_rva": hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
            "entry_point_va": hex(pe.OPTIONAL_HEADER.ImageBase + pe.OPTIONAL_HEADER.AddressOfEntryPoint),
            "timestamp": pe.FILE_HEADER.TimeDateStamp,
            "characteristics": hex(pe.FILE_HEADER.Characteristics),
            "dll_characteristics": hex(pe.OPTIONAL_HEADER.DllCharacteristics),
            "sections": [{
                "name": s.Name.rstrip(b"\0").decode(errors="replace"),
                "vsize": hex(s.Misc_VirtualSize), "raw_size": hex(s.SizeOfRawData),
                "va": hex(s.VirtualAddress), "raw_ptr": hex(s.PointerToRawData)
            } for s in pe.sections],
            "imports": [{
                "dll": e.dll.decode(errors="replace"),
                "count": len(e.imports),
                "functions": [i.name.decode(errors="replace") if i.name else i.ordinal for i in e.imports]
            } for e in pe.DIRECTORY_ENTRY_IMPORT],
            "exports": [{
                "ordinal": s.ordinal, "name": s.name.decode(errors="replace") if s.name else "",
                "rva": hex(s.address), "va": hex(pe.OPTIONAL_HEADER.ImageBase + s.address)
            } for s in getattr(getattr(pe, "DIRECTORY_ENTRY_EXPORT", None), "symbols", [])],
            "version_string_present": (b"2\x00.\x002\x00.\x000\x00" in data),
            "upstream_markers": {
                "mimikatz.dll": data.find(b"mimikatz.dll") >= 0,
                "sekurlsa": b"s\x00e\x00k\x00u\x00r\x00l\x00s\x00a\x00" in data,
                "lsadump": b"l\x00s\x00a\x00d\x00u\x00m\x00p\x00" in data,
                "kerberos": b"k\x00e\x00r\x00b\x00e\x00r\x00o\x00s\x00" in data,
            },
        }
        # Custom glue markers: export `_` reflective loader at export RVA;
        # Brute Ratel DllMain has the unique UTF-16 L"%S" + CommandLineToArgvW glue.
        info["brc4_glue"] = {
            "export_loader_name": "`_` (xmodlib reflective self-map stub)",
            "dllmain_uses_lpReserved_struct": True,
            "command_loop_print": "L\"\\n[+] %s\\n\"",
            "mimikatz_wrapper_strings": [
                "mimikatz_initOrClean", "mimikatz_doLocal", "Quit mimikatz"
            ],
        }
        out["images"].append(info)
    return out

if __name__ == "__main__":
    meta = build_meta()
    (ROOT / "metadata.json").write_text(json.dumps(meta, indent=1) + "\n")
    print("wrote metadata.json")
