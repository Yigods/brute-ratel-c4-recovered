#!/usr/bin/env python3
"""Run all xmodlib source-level restoration verifiers."""
import hashlib, json, subprocess, sys, tempfile
from pathlib import Path

SRC = Path(__file__).resolve().parent
XMOD = SRC.parent

def run(name, args, cwd):
    print("\n=== %s ===" % name)
    r = subprocess.run(args, cwd=str(cwd), stdout=subprocess.PIPE,
                       stderr=subprocess.STDOUT, text=True)
    tail = "\n".join(r.stdout.strip().splitlines()[-12:])
    print(tail)
    print("-> %s rc=%d" % (name, r.returncode))
    return r.returncode == 0

def main():
    ok = True
    # Container/layout exactness
    container = json.loads((XMOD / "container.json").read_text())
    manifest = json.loads((XMOD / "manifest.json").read_text())
    mods = []
    sizes_ok = True
    for rec in manifest["modules"]:
        p = XMOD / rec["file"]
        if not p.exists():
            sizes_ok = False; continue
        d = p.read_bytes()
        if len(d) != rec["size"]:
            sizes_ok = False
        mods.append(d)
    joined = b"".join(mods)
    mods_sha = hashlib.sha256(joined).hexdigest()
    print("=== container records ===")
    print("modules:", len(mods), "total bytes:", len(joined),
          "modules_sha256_match:", mods_sha == container["modules_sha256"],
          "sizes_ok:", sizes_ok)
    ok = ok and len(mods) == 38 and sizes_ok and mods_sha == container["modules_sha256"]
    with tempfile.NamedTemporaryFile(delete=False, suffix=".bin") as tf:
        tmp = tf.name
    r = subprocess.run([sys.executable, str(XMOD / "rebuild.py"), "-o", tmp],
                       cwd=str(XMOD), stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
    print("\n=== container rebuild ===")
    print(r.stdout.strip())
    ok = ok and r.returncode == 0
    try:
        Path(tmp).unlink()
    except Exception:
        pass

    ok = run("stage compare", [sys.executable, "compare.py"], SRC / "stage") and ok
    ok = run("coff compare", [sys.executable, "compare.py"], SRC / "coff") and ok
    ok = run("psreflect verify", [sys.executable, "verify.py"], SRC / "psreflect") and ok
    ok = run("sharpreflect verify", [sys.executable, "verify.py"], SRC / "sharpreflect") and ok
    ok = run("mimikatz verify", [sys.executable, "verify.py"], SRC / "mimikatz") and ok
    ok = run("inject verify", [sys.executable, "summary.py"], SRC / "inject") and ok
    ok = run("inject verify", [sys.executable, "verify.py"], SRC / "inject") and ok
    print("\nVERIFY_ALL", "PASS" if ok else "FAIL")
    return 0 if ok else 1

if __name__ == "__main__":
    raise SystemExit(main())
