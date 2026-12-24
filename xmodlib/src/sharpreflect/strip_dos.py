#!/usr/bin/env python3
"""Strip the first 0x3a bytes of the DOS header like the xmodlib PE records do."""
import sys
from pathlib import Path
src, dst = Path(sys.argv[1]), Path(sys.argv[2])
b = bytearray(src.read_bytes())
if len(b) >= 0x40 and b[:2] == b'MZ':
    b[:0x3a] = bytes(0x3a)
dst.write_bytes(b)
