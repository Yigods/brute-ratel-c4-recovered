# Differential harnesses

* `pdump/` - Go program that logs into a Brute Ratel server over HTTPS, opens the
  commander websocket, registers a payload profile (task 30) and generates
  payloads (task 36), saving the raw bytes:

      pdump <https-base> <profile.json> <outdir> [types,csv] [arch] [repeat] [dnsType]

  Build: `go build -o pdump .` (module is `pdump`, needs gorilla/websocket).

* `cmp.py` - runs the same profile against the original (`127.0.0.1:18443`,
  started by `../rig/run_orig.sh`) and the reconstruction (`127.0.0.1:18444`,
  `../rig/run_rec.sh`) for every payload type and both architectures and
  compares the payload length and the frame's argument-record immediate.

      python3 cmp.py               # 5 profiles x 16 types x 2 arch
      python3 cmp.py profile.json  # one profile over all payload types

  If `pdump/pdump` is missing it is built on first use (or `make pdump`).
