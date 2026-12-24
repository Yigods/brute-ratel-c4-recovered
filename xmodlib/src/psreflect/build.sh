#!/bin/sh
# Rebuild the reconstructed psreflect x86/x64 PEs.
# Uses native mingw-w64 if available, otherwise the Docker containers
# brc4i686 (i686) / brc4rec (x86_64), else mingw-gcc9.
set -e
ROOT=$(cd "$(dirname "$0")" && pwd)
OUT="$ROOT/build"
mkdir -p "$OUT/bin" "$OUT/obj" "$OUT/records"
python3 "$ROOT/embed_blob.py"

build_native() {
  arch="$1"; cc="$2"; rec="$3"; dll="$4"
  if [ "$arch" = x86 ]; then extra="-fno-asynchronous-unwind-tables"; else extra=""; fi
  "$cc" -O2 -D__USE_MINGW_ANSI_STDIO=0 $extra -Wall -Wextra -c "$ROOT/psreflect.c" -o "$OUT/obj/psreflect_${arch}.o"
  "$cc" -O2 -D__USE_MINGW_ANSI_STDIO=0 $extra -c "$ROOT/psreform_blob.c" -o "$OUT/obj/psreform_blob_${arch}.o"
  if [ "$arch" = x86 ]; then base=0x68a40000; else base=0x6fa80000; fi
  "$cc" -shared -Wl,--subsystem,windows -Wl,--image-base,$base -Wl,-s \
    "$OUT/obj/psreflect_${arch}.o" "$OUT/obj/psreform_blob_${arch}.o" -o "$OUT/bin/psreflect_${arch}.dll"
  python3 "$ROOT/strip_dos.py" "$OUT/bin/psreflect_${arch}.dll" "$OUT/records/$rec"
}

build_docker() {
  arch="$1"; container="$2"; cc="$3"; rec="$4"; tmp="/tmp/xmod_psreflect_${arch}"
  docker exec "$container" sh -lc "rm -rf $tmp && mkdir -p $tmp"
  docker cp "$ROOT/." "$container:$tmp/" >/dev/null
  if [ "$arch" = x86 ]; then extra="-fno-asynchronous-unwind-tables"; base=0x68a40000; else extra=""; base=0x6fa80000; fi
  docker exec "$container" sh -lc "cd $tmp && $cc -O2 -D__USE_MINGW_ANSI_STDIO=0 $extra -c psreflect.c -o psreflect_${arch}.o && $cc -O2 -D__USE_MINGW_ANSI_STDIO=0 $extra -c psreform_blob.c -o blob_${arch}.o && $cc -shared -Wl,--subsystem,windows -Wl,--image-base,$base -Wl,-s psreflect_${arch}.o blob_${arch}.o -o psreflect_${arch}.dll"
  docker cp "$container:$tmp/psreflect_${arch}.dll" "$OUT/bin/psreflect_${arch}.dll" >/dev/null
  python3 "$ROOT/strip_dos.py" "$OUT/bin/psreflect_${arch}.dll" "$OUT/records/$rec"
}

if command -v i686-w64-mingw32-gcc >/dev/null 2>&1; then
  build_native x86 i686-w64-mingw32-gcc 18_psreflect_x86.bin ""
elif docker ps --format '{{.Names}}' | grep -qx brc4i686; then
  build_docker x86 brc4i686 i686-w64-mingw32-gcc 18_psreflect_x86.bin
else
  echo "skip x86: no i686-w64-mingw32-gcc and no brc4i686 container"
fi
if command -v x86_64-w64-mingw32-gcc >/dev/null 2>&1; then
  build_native x64 x86_64-w64-mingw32-gcc 19_psreflect_x64.bin ""
elif docker ps --format '{{.Names}}' | grep -qx brc4rec; then
  build_docker x64 brc4rec x86_64-w64-mingw32-gcc 19_psreflect_x64.bin
else
  echo "skip x64: no x86_64-w64-mingw32-gcc and no brc4rec container"
fi
echo "psreflect build complete: $OUT"
