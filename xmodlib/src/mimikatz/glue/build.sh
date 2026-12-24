#!/bin/sh
# Compile-check the Brute Ratel mimikatz glue for x86 and x64.
# The bulk of mimikatz 2.2.0 is upstream third-party source; this only rebuilds
# the Brute Ratel custom loader export and DllMain loop.  If a local mimikatz
# source tree is available, link these objects with it.
set -e
ROOT=$(cd "$(dirname "$0")" && pwd)
OUT="$ROOT/build"; mkdir -p "$OUT"
COMMON="-O2 -Wall -Wextra -Wno-unused-function -DBRC4_GLUE_TEST_STUBS"

build_native() {
  arch="$1"; cc="$2"
  "$cc" $COMMON -c "$ROOT/brc4_mimikatz_glue.c" -o "$OUT/glue_${arch}.o"
  echo "built glue_${arch}.o"
}
build_docker() {
  arch="$1"; container="$2"; cc="$3"; tmp="/tmp/xmod_mimikatz_glue_${arch}"
  docker exec "$container" sh -lc "rm -rf $tmp && mkdir -p $tmp"
  docker cp "$ROOT/." "$container:$tmp/" >/dev/null
  docker exec "$container" sh -lc "cd $tmp && $cc $COMMON -c brc4_mimikatz_glue.c -o glue_${arch}.o"
  docker cp "$container:$tmp/glue_${arch}.o" "$OUT/glue_${arch}.o" >/dev/null
  echo "built glue_${arch}.o (docker $container)"
}
if command -v i686-w64-mingw32-gcc >/dev/null 2>&1; then
  build_native x86 i686-w64-mingw32-gcc
elif docker ps --format '{{.Names}}' | grep -qx brc4i686; then
  build_docker x86 brc4i686 i686-w64-mingw32-gcc
else echo "skip x86: no i686-w64-mingw32-gcc"; fi
if command -v x86_64-w64-mingw32-gcc >/dev/null 2>&1; then
  build_native x64 x86_64-w64-mingw32-gcc
elif docker ps --format '{{.Names}}' | grep -qx brc4rec; then
  build_docker x64 brc4rec x86_64-w64-mingw32-gcc
else echo "skip x64: no x86_64-w64-mingw32-gcc"; fi
