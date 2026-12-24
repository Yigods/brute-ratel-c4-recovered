#!/usr/bin/env python3
"""Verify all 18 inject modules have complete function-level source artifacts."""
import json, re
from pathlib import Path

ROOT = Path(__file__).resolve().parent
XMOD = ROOT.parent.parent
manifest = json.loads((XMOD / "manifest.json").read_text())
mods = [m for m in manifest["modules"] if m["index"] <= 17]
summary = json.loads((ROOT / "analysis" / "summary.json").read_text())
ok = True
assert len(mods) == 18 and len(summary["modules"]) == 18
for m in mods:
    base = Path(m["file"]).stem
    meta_p = ROOT / "meta" / (base + ".json")
    dec_p = ROOT / "decomp" / (base + ".c")
    if not meta_p.exists() or not dec_p.exists():
        print("missing", base); ok = False; continue
    meta = json.loads(meta_p.read_text())
    text = dec_p.read_text(errors="replace")
    funcs = len(re.findall(r"/\* FUNC 0x[0-9A-F]+ ", text))
    asm_fallbacks = text.count("/* ASM_BEGIN ")
    checks = {
        "funcs_match_meta": funcs == meta["total_functions"],
        "fallback_match_meta": asm_fallbacks == meta["fallback_disassembly_functions"],
        "decompiled_plus_fallback": meta["decompiled_functions"] + meta["fallback_disassembly_functions"] == meta["total_functions"],
        "function_bodies_present": funcs > 0 and funcs == summary["modules"][m["index"]]["total_functions"],
        "section_table": len(summary["modules"][m["index"]]["sections"]) >= 3,
    }
    if not all(checks.values()):
        print(base, checks); ok = False
print("inject modules verified:", len(mods),
      "functions:", summary["totals"]["total_functions"],
      "decompiled:", summary["totals"]["decompiled_functions"],
      "fallback asm:", summary["totals"]["fallback_disassembly_functions"],
      "coverage:", summary["totals"]["coverage_pct"], "%")
print("INJECT_VERIFY", "PASS" if ok else "FAIL")
raise SystemExit(0 if ok else 1)
