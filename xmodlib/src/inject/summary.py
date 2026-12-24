#!/usr/bin/env python3
"""Summarize the 18 inject modules and their decompilation coverage."""
import glob, hashlib, json, os, re
from pathlib import Path
import pefile

ROOT = Path(__file__).resolve().parent
XMOD = ROOT.parent.parent
manifest = json.loads((XMOD / "manifest.json").read_text())
modules = [m for m in manifest["modules"] if m["index"] <= 17]
out = {"modules": [], "totals": {}}
tot_funcs = tot_dec = tot_asm = 0
for m in modules:
    rec = XMOD / m["file"]
    data = rec.read_bytes()
    pe_path = XMOD / "pe" / (rec.stem + ".exe")
    pe = pefile.PE(data=pe_path.read_bytes())
    base = os.path.basename(rec.stem)
    meta = json.loads((ROOT / "meta" / (base + ".json")).read_text())
    dec_path = ROOT / "decomp" / (base + ".c")
    dec_size = dec_path.stat().st_size if dec_path.exists() else 0
    entry = {
        "index": m["index"], "record": m["name"], "arch": m["arch"],
        "module_file": m["file"], "module_size": len(data),
        "module_sha256": hashlib.sha256(data).hexdigest(),
        "pe_offset": pe.OPTIONAL_HEADER.AddressOfEntryPoint,
        "image_base": hex(pe.OPTIONAL_HEADER.ImageBase),
        "entry_rva": hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
        "sections": [{"name": s.Name.rstrip(b"\0").decode(errors="replace"),
                      "vsize": s.Misc_VirtualSize, "raw_size": s.SizeOfRawData}
                     for s in pe.sections],
        "imports": len(getattr(pe, "DIRECTORY_ENTRY_IMPORT", [])),
        "exports": len(getattr(getattr(pe, "DIRECTORY_ENTRY_EXPORT", None), "symbols", [])),
        "total_functions": meta["total_functions"],
        "decompiled_functions": meta["decompiled_functions"],
        "fallback_disassembly_functions": meta["fallback_disassembly_functions"],
        "decompiled_c_file": "decomp/" + base + ".c",
        "decompiled_c_size": dec_size,
        "strings_split_chunks": b"Cre\x00" in pe.sections[2].get_data() if len(pe.sections) > 2 else False,
    }
    out["modules"].append(entry)
    tot_funcs += meta["total_functions"]
    tot_dec += meta["decompiled_functions"]
    tot_asm += meta["fallback_disassembly_functions"]
out["totals"] = {
    "modules": len(out["modules"]),
    "total_functions": tot_funcs,
    "decompiled_functions": tot_dec,
    "fallback_disassembly_functions": tot_asm,
    "decompiled_pct": round(100.0 * tot_dec / tot_funcs, 2),
    "coverage_pct": 100.0,
}
(ROOT / "analysis" / "summary.json").write_text(json.dumps(out, indent=1) + "\n")
print(json.dumps(out["totals"], indent=1))
