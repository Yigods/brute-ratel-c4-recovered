#!/bin/sh
# Build the reconstructed sharpreflect x86/x64 modules.
# Uses native mingw-w64 if present, else Docker brc4i686 / brc4rec, else mingw-gcc9.
set -e
ROOT=$(cd "$(dirname "$0")" && pwd)
OUT="$ROOT/build"; mkdir -p "$OUT/obj" "$OUT/bin" "$OUT/records"
COMMON="-O2 -ffreestanding -fno-builtin -fno-stack-protector -fno-asynchronous-unwind-tables -D__USE_MINGW_ANSI_STDIO=0 -Wall -Wextra -Wno-unused-function -Wno-unused-variable"
LINK="-nostdlib -shared -Wl,--entry,module_entry -Wl,--subsystem,windows -Wl,--image-base,0x10000000 -Wl,--disable-auto-import -Wl,-s"

entry_of() { if [ "$1" = x86 ]; then echo "_module_entry"; else echo "module_entry"; fi; }
build_native() {
  arch="$1"; cc="$2"; rec="$3"
  link_arch=$(echo "$LINK" | sed "s/--entry,module_entry/--entry,$(entry_of $arch)/")
  "$cc" $COMMON -c "$ROOT/sharpreflect.c" -o "$OUT/obj/sharpreflect_${arch}.o"
  "$cc" $link_arch "$OUT/obj/sharpreflect_${arch}.o" -o "$OUT/bin/sharpreflect_${arch}.dll"
  python3 "$ROOT/strip_dos.py" "$OUT/bin/sharpreflect_${arch}.dll" "$OUT/records/$rec"
}
build_docker() {
  arch="$1"; container="$2"; cc="$3"; rec="$4"; tmp="/tmp/xmod_sharpreflect_${arch}"
  link_arch=$(echo "$LINK" | sed "s/--entry,module_entry/--entry,$(entry_of $arch)/")
  docker exec "$container" sh -lc "rm -rf $tmp && mkdir -p $tmp"
  docker cp "$ROOT/." "$container:$tmp/" >/dev/null
  docker exec "$container" sh -lc "cd $tmp && $cc $COMMON -c sharpreflect.c -o sp_${arch}.o && $cc $link_arch sp_${arch}.o -o sp_${arch}.dll"
  docker cp "$container:$tmp/sp_${arch}.dll" "$OUT/bin/sharpreflect_${arch}.dll" >/dev/null
  python3 "$ROOT/strip_dos.py" "$OUT/bin/sharpreflect_${arch}.dll" "$OUT/records/$rec"
}
if command -v i686-w64-mingw32-gcc >/dev/null 2>&1; then
  build_native x86 i686-w64-mingw32-gcc 20_sharpreflect_x86.bin
elif docker ps --format '{{.Names}}' | grep -qx brc4i686; then
  build_docker x86 brc4i686 i686-w64-mingw32-gcc 20_sharpreflect_x86.bin
else echo "skip x86"; fi
if command -v x86_64-w64-mingw32-gcc >/dev/null 2>&1; then
  build_native x64 x86_64-w64-mingw32-gcc 21_sharpreflect_x64.bin
elif docker ps --format '{{.Names}}' | grep -qx brc4rec; then
  build_docker x64 brc4rec x86_64-w64-mingw32-gcc 21_sharpreflect_x64.bin
else echo "skip x64"; fi
echo "sharpreflect build complete: $OUT"
