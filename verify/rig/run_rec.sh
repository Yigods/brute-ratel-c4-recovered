#!/bin/sh
# Build and start the *reconstructed* server against the same test profile.
set -e
RIG=${RIG:-/Users/yigod/brc4/work/rig}
SRC=${SRC:-/Users/yigod/brc4/recovered/server}
docker run --rm -e GOOS=linux -e GOARCH=amd64 -e CGO_ENABLED=0 \
  -v "$SRC":/app -v "${GOMODCACHE:-/tmp/gomodcache}":/go/pkg/mod -v "$RIG":/out \
  -w /app golang:1.24 sh -c 'go build -o /out/brute-ratel-linux-recovered .'
docker rm -f brc4rec >/dev/null 2>&1 || true
docker run -d --name brc4rec --privileged \
  -v "$RIG":/r -v "$RIG/badger.profile.json":/prof.json:ro \
  -w /r -p 18444:8443 mingw-base:2 sh -c \
  "mount -t tmpfs t /sys; mkdir -p /sys/class/dmi/id; \
   echo 03000200-0400-0500-0006-000700080009 > /sys/class/dmi/id/product_uuid; \
   exec ./brute-ratel-linux-recovered -ratel -f -c /prof.json -h 0.0.0.0:8443 \
        -a admin -p password -sc cert.pem -sk key.pem -e myencryptionkey123"
