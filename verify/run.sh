#!/bin/sh
# Rebuild both sides and diff them.  Requires docker + the unpacked original.
set -e
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/../.." && pwd)
CID=${CID:-brc4verify}
PORT=${PORT:-18443}

docker run --rm -v "$HERE":/c -v brc4-gomod:/go/pkg/mod -w /c golang:1.24 sh -c 'go build -o /c/verify .'
docker run --rm --network host -v "$HERE":/c -w /c golang:1.24 /c/verify "https://127.0.0.1:$PORT" > "$HERE/orig.json"
docker run --rm --network host -v "$HERE":/c -w /c golang:1.24 /c/verify "https://127.0.0.1:$((PORT+1))" > "$HERE/rec.json"
python3 "$HERE/compare.py"
