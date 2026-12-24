# xmodlib source-level restoration

This directory is the source-level reconstruction tree for all **38 module
records** stored in `xmodlib.bin`.  The container itself, the 16-byte header,
XOR key, 38 fixed record boundaries, padding and the trailing activation record
are restored byte-exactly by `../rebuild.py` (`container round-trip: exact byte
match`).  `../restore_pe.py` restores analysis-ready DOS headers under `../pe/`
without touching `../modules/` or `../build/xmodlib.bin`.

## Coverage by module family

| records | directory | restoration level | verification |
|---|---|---|---|
| 28-37 (10 stage stubs) | `stage/` | **Byte-exact rebuilt GNU as source** (x86/x64, real instructions/labels/comments; no `.incbin`), build scripts and disassembly metadata. | `cd stage && ./build.sh && python3 compare.py` -> **10/10 byte-exact** |
| 24-27 (dllbase/svcbase COFF) | `coff/` | **Buildable C source** reconstructed with matching GCC 9.3 mingw-w64, section names, symbol tables and relocations. | `python3 coff/compare.py` -> all structural checks PASS; only documented non-logic instruction-order diffs |
| 20-21 (sharpreflect) | `sharpreflect/` | **Buildable C source** of the no-import loader: PEB/API-hash resolver, RC4 DLL names, AMSI/ETW patches, CLR v2/v4 hosting, AppDomain/Assembly/EntryPoint Invoke. | `./build.sh && python3 verify.py` -> **PASS** (x86/x64 PE built, no imports) |
| 18-19 (psreflect) | `psreflect/` | **Buildable C source** of the native loader + exact embedded `psreform.dll` (9728 bytes) + metadata/API hashes. | `./build.sh && python3 verify.py` -> **PASS** (both rebuilt PEs contain exact embedded assembly) |
| 22-23 (mimikatz) | `mimikatz/` | **Byte-exact embedded mimikatz 2.2.0 PE preservation** + reconstructed C source of the Brute Ratel additions (reflective export `_` and custom `DllMain` command loop).  Upstream mimikatz 2.2.0 source is third-party and not shipped in the distribution. | `python3 mimikatz/verify.py` -> **PASS** (round-trip, markers, glue objects) |
| 0-17 (18 inject Badger payloads) | `inject/` | **Complete function-level Hex-Rays source decompilation** for all 18 modules: 5,498 functions total = 5,259 C pseudocode + 239 linear-disassembly fallbacks; per-module metadata and summary. | `python3 inject/verify.py` -> **PASS** (100% function coverage, 18/18 modules) |

## Build and verify everything

```sh
cd recovered/xmodlib/src
python3 verify_all.py
```

`verify_all.py` runs the container round-trip check and each family's verifier.
Individual builds use native mingw-w64 when present and otherwise the Docker
containers `brc4rec` (x86_64) and `brc4i686` (i686); COFF uses the already-built
`coff/build/*.o` and compares them with the original records.

## Notes on exactness / limitations

- **Container and record layout:** exact; every record in `modules/` and
  `build/xmodlib.bin` matches the original distribution bytes.
- **Stage (28-37):** exact byte-for-byte source rebuild.
- **COFF (24-27):** compilable source with exact symbols/relocations/section
  structure; remaining byte diffs are register/codegen ordering documented in
  `coff/README.md`.
- **psreflect/sharpreflect:** source-level rebuilds compile to PE images with
  the recovered behavior, API hashes, RC4 keys and embedded payload; they are
  not byte-identical to the original compiler output (different GCC version
  and non-security codegen differences).  The embedded `psreform.dll` managed
  assembly is preserved byte-for-byte rather than re-sourced in C#.
- **mimikatz:** upstream mimikatz 2.2.0 is a large third-party codebase; the
  distribution only embeds the compiled PE.  Its complete PE, version/build
  metadata and all code are preserved byte-exactly, and every Brute Ratel
  specific addition (self-map loader export and command-loop DllMain) is
  reconstructed in C and compile-checked.  The remaining upstream functions
  require upstream mimikatz 2.2.0 source to rebuild, which is not present in
  the installer.
- **inject (0-17):** the 18 binaries are full Badger runtime payloads
  (465-484 functions for full builds; reduced 169-247 for min/net) with custom
  no-import API resolution and 2-4 character split UTF-16 strings.  Complete
  function-level Hex-Rays source and fallback disassembly are provided under
  `inject/decomp/` and `inject/meta/`; these are reverse-engineering source
  artifacts with original addresses/helper names, not a manually cleaned
  compilable C project.  `inject/README.md` documents the layout, coverage and
  limitations.
