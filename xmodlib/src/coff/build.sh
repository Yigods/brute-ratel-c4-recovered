#!/usr/bin/env bash
set -euo pipefail

ROOT="$(cd "$(dirname "$0")" && pwd)"
OUT="$ROOT/build"
mkdir -p "$OUT"

# 与原始 server/compileWinPayload 参数保持一致；额外加入 -fno-inline，
# 使 x64 task_memcpy 的循环比较指令字节顺序也与原始对象一致。
COMMON_FLAGS=(
  -DBUILD_DLL
  -Wall
  -O2
  -Os
  -ffunction-sections
  -fdata-sections
  -fcommon
  -Wno-write-strings
  -fno-exceptions
  -fmerge-all-constants
  -fno-keep-inline-dllexport
  -Wno-missing-braces
  -fno-inline
)

compile_native() {
  echo "[build] using native mingw-w64 GCC"
  i686-w64-mingw32-gcc -m32 "${COMMON_FLAGS[@]}" -c "$ROOT/dllbase.c" -o "$OUT/dllbase_x86.o"
  x86_64-w64-mingw32-gcc -m64 "${COMMON_FLAGS[@]}" -c "$ROOT/dllbase.c" -o "$OUT/dllbase_x64.o"
  i686-w64-mingw32-gcc -m32 "${COMMON_FLAGS[@]}" -c "$ROOT/svcbase.c" -o "$OUT/svcbase_x86.o"
  x86_64-w64-mingw32-gcc -m64 "${COMMON_FLAGS[@]}" -c "$ROOT/svcbase.c" -o "$OUT/svcbase_x64.o"
}

run_docker() {
  echo "[build] using docker image mingw-gcc9:latest"
  local flags="${COMMON_FLAGS[*]}"
  docker run --rm -v "$ROOT:/work" -w /work mingw-gcc9:latest bash -lc "
    set -e
    i686-w64-mingw32-gcc -m32 $flags -c dllbase.c -o build/dllbase_x86.o
    x86_64-w64-mingw32-gcc -m64 $flags -c dllbase.c -o build/dllbase_x64.o
    i686-w64-mingw32-gcc -m32 $flags -c svcbase.c -o build/svcbase_x86.o
    x86_64-w64-mingw32-gcc -m64 $flags -c svcbase.c -o build/svcbase_x64.o
  "
}

compile_clang() {
  echo "[build] mingw-w64/docker unavailable; falling back to clang Windows targets"
  local cflags=(
    -DBUILD_DLL -Wall -O2 -Os -ffunction-sections -fdata-sections -fcommon
    -Wno-write-strings -fno-exceptions -fmerge-all-constants
    -fno-keep-inline-dllexport -Wno-missing-braces -fno-inline
  )
  clang --target=i686-w64-windows-gnu "${cflags[@]}" -c "$ROOT/dllbase.c" -o "$OUT/dllbase_x86.o"
  clang --target=x86_64-w64-windows-gnu "${cflags[@]}" -c "$ROOT/dllbase.c" -o "$OUT/dllbase_x64.o"
  clang --target=i686-w64-windows-gnu "${cflags[@]}" -c "$ROOT/svcbase.c" -o "$OUT/svcbase_x86.o"
  clang --target=x86_64-w64-windows-gnu "${cflags[@]}" -c "$ROOT/svcbase.c" -o "$OUT/svcbase_x64.o"
}

if command -v i686-w64-mingw32-gcc >/dev/null 2>&1 && command -v x86_64-w64-mingw32-gcc >/dev/null 2>&1; then
  compile_native
elif command -v docker >/dev/null 2>&1 && docker image inspect mingw-gcc9:latest >/dev/null 2>&1; then
  run_docker
elif command -v clang >/dev/null 2>&1; then
  compile_clang
else
  echo "error: no mingw-w64 gcc, docker image mingw-gcc9:latest, or clang found" >&2
  exit 1
fi

echo "[build] done:"
ls -l "$OUT"/*.o
