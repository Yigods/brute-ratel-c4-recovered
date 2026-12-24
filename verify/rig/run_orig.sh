#!/bin/sh
# Start the *original* Brute Ratel server against the test profile.
set -e
RIG=${RIG:-/Users/yigod/brc4/work/rig}
DIST=${DIST:-/Users/yigod/brc4/BruteRatel-v2.1.2}
docker rm -f brc4srv >/dev/null 2>&1 || true
docker run -d --name brc4srv --privileged \
  -v "$DIST":/b -v "$RIG/badger.profile.json":/prof.json:ro \
  -w /b -p 18443:8443 mingw-base:2 sh -c \
  "mount -t tmpfs t /sys; mkdir -p /sys/class/dmi/id; \
   echo 03000200-0400-0500-0006-000700080009 > /sys/class/dmi/id/product_uuid; \
   exec ./brute-ratel-linx64.unpacked -ratel -f -c /prof.json -h 0.0.0.0:8443 \
        -a admin -p password -sc cert.pem -sk key.pem -e myencryptionkey123"
