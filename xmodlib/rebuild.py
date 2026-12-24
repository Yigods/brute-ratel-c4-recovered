#!/usr/bin/env python3
"""Rebuild xmodlib.bin from the decoded module records.

Layout (see container.json):
    0x000000  16-byte file header (plaintext)
    0x000010  module records, each XORed with key[i % 8]
    0x...     padding to the next 16-byte boundary (3 zero bytes)
    0x...     192-byte plaintext activation/license record

By default the script reads modules/<NN_name_arch>.bin.  If --source build is
given (or --source auto and a matching build output exists), it prefers
src/<family>/build/NN_name_arch.bin so the container can be produced from
reconstructed source artifacts instead of the extracted binaries.
"""
import argparse
import hashlib
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent

def find_module(rec, source):
    name = Path(rec["file"]).name
    if source == "build":
        cands = list((ROOT / "src").glob(f"*/build/{name}"))
        if not cands:
            raise FileNotFoundError(f"no build artifact for {name} under src/*/build")
        return cands[0]
    if source == "auto":
        cands = list((ROOT / "src").glob(f"*/build/{name}"))
        if cands:
            return cands[0]
    return ROOT / rec["file"]

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--source", choices=["modules", "build", "auto"], default="modules")
    ap.add_argument("-o", "--output", default=str(ROOT / "build" / "xmodlib.bin"))
    ap.add_argument("--no-check", action="store_true")
    args = ap.parse_args()

    container = json.loads((ROOT / "container.json").read_text())
    manifest = json.loads((ROOT / "manifest.json").read_text())
    key = bytes.fromhex(container["xor_key"])
    chunks = []
    for rec in manifest["modules"]:
        p = find_module(rec, args.source)
        data = p.read_bytes()
        if len(data) != rec["size"]:
            print(f"warning: {p} size {len(data):#x} != manifest {rec['size']:#x}", file=sys.stderr)
        chunks.append(data)
    modules = b"".join(chunks)
    encoded = bytes(b ^ key[i % len(key)] for i, b in enumerate(modules))
    result = (bytes.fromhex(container["header_hex"]) + encoded
              + bytes.fromhex(container["alignment_pad_hex"])
              + bytes.fromhex(container["trailer_hex"]))
    out = Path(args.output)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_bytes(result)
    digest = hashlib.sha256(result).hexdigest()
    print(f"wrote {out} ({len(result)} bytes) sha256={digest}")
    if not args.no_check and digest != container["sha256"]:
        print(f"error: sha256 mismatch, expected {container['sha256']}", file=sys.stderr)
        return 1
    if not args.no_check:
        print("container round-trip: exact byte match")
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
