# xmodlib.bin

`xmodlib.bin` is the server's external module/shellcode container.  It starts
with a 16 byte file header (not XORed); the remaining bytes are XORed with the
8 byte key

```
17 10 61 2b 40 51 27 47
```

i.e. `decoded[i] = raw[16+i] ^ key[i % 8]`.

The original loader (`main.main.func7`, `recovered/meta/decomp/brute_ratel.go.c`
around lines 12910-13745) does not scan for PE headers: it slices the decoded
buffer into **38 records** using the hard-coded size table in
`qword_B227A0..B228C8`.  Each record is stored verbatim (the inject PE records
carry a 16 byte local header, 0x80 padding and a stripped-MZ PE header at
offset 0x80; the small stage/dllbase/svcbase records are raw reflect/loader
stubs).

The order is fixed:

| indices | modules |
|---|---|
| 0..17 | `inject_http`, `inject_http_min`, `inject_http_net`, `inject_tcp`, `inject_tcp_min`, `inject_tcp_net`, `inject_smb`, `inject_smb_min`, `inject_smb_net` - each pair is x86 then x64 |
| 18..23 | `psreflect`, `sharpreflect`, `mimikatz` - each x86 then x64 |
| 24..27 | `dllbase_o`, `svcbase_o` - each x86 then x64 |
| 28..29 | `stage_zero_rtl` - x64 (16064), x86 (10160) |
| 30..31 | `stage_zero_wait` - x64 (16112), x86 (10224) |
| 32..35 | `stage_core_rtl`, `stage_core_wait` - each x64 then x86 |
| 36..37 | `stage_core_stealth_rtl`, `stage_core_stealth_wait` - x64 |

`modules/` contains all 38 decoded records; `manifest.json` records each
index/name/arch/start/size.  The reconstruction's `loadRouterModules` in
`server/brute_ratel.go` uses the same table.

## Source-level reconstruction tree (`src/`)

All 38 records now have source-level artifacts under `src/`; see
`src/README.md` for the family table and `src/verify_all.py` for the aggregate
verifier (`VERIFY_ALL PASS`):

- `src/stage/` (28..37): GNU as source, **10/10 byte-exact** rebuild.
- `src/coff/` (24..27): buildable C source, symbols/relocations/sections match;
  only documented non-logic instruction-order diffs.
- `src/sharpreflect/` (20..21): buildable C loader source (API hash resolver,
  RC4 DLL names, AMSI/ETW patch, CLR v2/v4 hosting, AppDomain/Invoke), rebuilt
  x86/x64 PE outputs verified.
- `src/psreflect/` (18..19): buildable C loader source + exact embedded
  9,728-byte `psreform.dll`; rebuilt x86/x64 PEs contain the exact blob.
- `src/mimikatz/` (22..23): byte-exact preserved mimikatz 2.2.0 x86/x64 PE
  images, full metadata, and reconstructed C source of the Brute Ratel
  additions (reflective export `_` self-map loader and custom `DllMain`
  command loop); upstream mimikatz 2.2.0 source is third-party and not shipped
  in the distribution.
- `src/inject/` (0..17): complete function-level Hex-Rays source decompilation
  for all 18 Badger payload modules: 5,498 functions total (5,259 decompiled +
  239 linear-disassembly fallbacks; 100% function coverage).  These are
  reverse-engineering source artifacts with original addresses/helper names,
  not a manually cleaned compilable project; `src/inject/README.md` records
  the limitations and structural findings (no imports, PEB/hash API resolution,
  split 2-4 char UTF-16 strings).
