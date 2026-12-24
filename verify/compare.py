#!/usr/bin/env python3
"""Diff the two verification transcripts (original vs reconstruction)."""
import json, re, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent

o = json.load(open(HERE / 'orig.json'))
r = json.load(open(HERE / 'rec.json'))

def norm(x):
    s = json.dumps(x, sort_keys=True)
    s = re.sub(r'\d\d-\d\d-\d{4} \d\d:\d\d:\d\d', '<TS>', s)
    s = re.sub(r'"token": "[A-Z0-9]+"', '"tok"', s)
    s = re.sub(r'172\.17\.0\.\d+', '<IP>', s)
    s = re.sub(r'"(stage_key|web_activity|watchlist|init)": "(?:[^"\\]|\\.)*"', '"X": "x"', s)
    s = re.sub(r'"profile_list": \[[^\]]*\]', '"profile_list": []', s)
    return s

diffs = 0
for ph in ('connect_pushes', 'task_responses', 'phase2_responses'):
    for t in sorted({m.get('task') for m in o[ph]} | {m.get('task') for m in r[ph]}):
        a = sorted(norm(m) for m in o[ph] if m.get('task') == t)
        b = sorted(norm(m) for m in r[ph] if m.get('task') == t)
        if a != b:
            diffs += 1
            print(f"DIFF {ph} task {t}\n  O: {a}\n  R: {b}")
print("structural differences:", diffs)
sys.exit(1 if diffs else 0)
