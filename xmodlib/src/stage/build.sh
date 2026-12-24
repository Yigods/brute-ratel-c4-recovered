#!/usr/bin/env bash
# Build all stage modules from the reconstructed GNU as sources and verify
# the resulting raw binaries against the original xmodlib records.
set -euo pipefail

ROOT="$(cd "$(dirname "$0")" && pwd)"
MODULES_DIR="${MODULES_DIR:-$ROOT/../../modules}"
BUILD_DIR="${BUILD_DIR:-$ROOT/build}"
OBJ_DIR="$BUILD_DIR/obj"
PYTHON="${PYTHON:-python3}"
CC_ASM="${CC_ASM:-clang}"
VERIFY=1

for arg in "$@"; do
  case "$arg" in
    --no-verify) VERIFY=0 ;;
    *) echo "unknown argument: $arg" >&2; exit 2 ;;
  esac
done

find_objcopy() {
  if [ -n "${LLVM_OBJCOPY:-}" ] && command -v "$LLVM_OBJCOPY" >/dev/null 2>&1; then
    command -v "$LLVM_OBJCOPY"; return 0
  fi
  if command -v llvm-objcopy >/dev/null 2>&1; then
    command -v llvm-objcopy; return 0
  fi
  for p in \
    "/Users/yigod/Library/Android/sdk/ndk/30.0.14904198/toolchains/llvm/prebuilt/darwin-x86_64/bin/llvm-objcopy" \
    "$HOME/Library/Android/sdk/ndk"/*/toolchains/llvm/prebuilt/*/bin/llvm-objcopy \
    /opt/homebrew/opt/llvm/bin/llvm-objcopy \
    /usr/local/opt/llvm/bin/llvm-objcopy; do
    if [ -x "$p" ]; then echo "$p"; return 0; fi
  done
  return 1
}

command -v "$CC_ASM" >/dev/null 2>&1 || { echo "error: clang not found" >&2; exit 1; }
OBJCOPY="$(find_objcopy || true)"
if [ -z "$OBJCOPY" ]; then
  echo "note: llvm-objcopy not found; using tools/elf_text.py fallback" >&2
fi

mkdir -p "$OBJ_DIR"
fail=0
for src in "$ROOT"/[0-9][0-9]_*.S; do
  [ -e "$src" ] || { echo "no .S sources found" >&2; exit 1; }
  base="$(basename "$src" .S)"
  case "$base" in
    *_x64) target="x86_64-unknown-linux-gnu" ;;
    *_x86) target="i386-unknown-linux-gnu" ;;
    *) echo "cannot determine architecture for $base" >&2; exit 1 ;;
  esac
  obj="$OBJ_DIR/$base.o"
  out="$BUILD_DIR/$base.bin"
  "$CC_ASM" --target="$target" -c -x assembler "$src" -o "$obj"
  if [ -n "$OBJCOPY" ]; then
    "$OBJCOPY" -O binary --only-section=.text "$obj" "$out"
  else
    "$PYTHON" "$ROOT/tools/elf_text.py" "$obj" .text "$out"
  fi
  size="$(wc -c < "$out" | tr -d ' ')"
  sha="$("$PYTHON" -c 'import hashlib,sys; print(hashlib.sha256(open(sys.argv[1],"rb").read()).hexdigest())' "$out")"
  printf '[built] %-34s %6s bytes  sha256=%s\n' "$base.bin" "$size" "${sha:0:16}..."
  if [ "$VERIFY" = 1 ] && [ -f "$MODULES_DIR/$base.bin" ]; then
    if cmp -s "$out" "$MODULES_DIR/$base.bin"; then
      printf '        -> exact byte match with %s\n' "$MODULES_DIR/$base.bin"
    else
      printf '        -> MISMATCH vs %s\n' "$MODULES_DIR/$base.bin" >&2
      fail=1
    fi
  fi
done
if [ "$fail" != 0 ]; then
  echo "one or more rebuilt modules differ from the originals" >&2
  exit 1
fi
