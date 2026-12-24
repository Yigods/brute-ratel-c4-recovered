#!/usr/bin/env python3
"""Compare the 157-command parse_bgr_cmd matrices."""
import json, sys
o = json.load(open('matrix_orig.json'))
r = json.load(open('matrix_rec.json'))
d = [(a, b) for a, b in zip(o, r) if a['status'] != b['status']]
for a, b in d:
    print(f"  {a['cmd'][:58]!r:60} orig={a['status']} rec={b['status']}")
print(f"matched {len(o)-len(d)}/{len(o)}, diffs {len(d)}")
sys.exit(1 if d else 0)
