#!/usr/bin/env python3
"""Zero bytes 0x00..0x39 of the DOS header like xmodlib PE records."""
import sys
from pathlib import Path
b = bytearray(Path(sys.argv[1]).read_bytes())
if len(b) < 0x3a:
    raise SystemExit("file too small")
b[:0x3a] = bytes(0x3a)
Path(sys.argv[2]).write_bytes(b)
