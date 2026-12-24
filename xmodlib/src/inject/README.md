# inject_* (xmodlib 0..17)

The 18 `inject_*` records are the Brute Ratel **Badger payload images** for the
three transports (`http`, `tcp`, `smb`) and three build profiles (`full`,
`min`, `net`), each in x86/x64.  They are much larger than the other xmodlib
records: full modules are ~190-200 KiB of x86/x64 code with 465-484 functions
and ~0xc000-0x14a00 bytes of `.bss`, because they implement the Badger runtime
(file system, process/registry/WMI queries, credential/token helpers, crypto,
string/format helpers, transport and command handling) rather than only a
loader stub.

## Recovered source artifacts

- `decomp/<module>.c`: complete function-level Hex-Rays decompilation for all
  18 modules.  Every function in the PE has a `/* FUNC 0x... */` section:
  - Hex-Rays C pseudocode where the decompiler succeeded;
  - a linear disassembly block inside `/* ASM_BEGIN ... */ ... /* ASM_END */`
    for the small number of thunks / unsupported constructs (typically
    __usercall / bad-sp thunks).
- `meta/<module>.json`: per-module coverage and list of fallback functions.
- `analysis/summary.json`: hashes, PE sections, entry RVAs, function counts and
  decompilation coverage for all 18 modules.
- `ida_decompile.py`: reproducible IDA 9.5 idalib/Hex-Rays driver.
- `summary.py` / `verify.py`: regenerate the summary and check 100% function
  coverage.

Coverage total (all 18 modules): **5,498 functions**, **5,259 Hex-Rays
decompiled functions** plus **239 linear-disassembly fallbacks** (tiny
thunks/unsupported calling conventions); total covered functions = 5,498/5,498
(100%).  The original binary records remain byte-exact in `../../../modules/`
and their restored analysis PEs in `../../../pe/`.

## Structural notes recovered from the binaries

- All 18 are DLL-style PE images with **no import table** and no normal export
  table; APIs (`kernel32`, `ntdll`, `advapi32`, `ws2_32`, `wininet`, `winhttp`,
  `netapi32`, etc.) are resolved at runtime through a PEB walk and custom API
  name hashes.  The PE bodies have the DOS header bytes `0x00..0x39` stripped;
  `xmodlib/restore_pe.py` restores them for analysis.
- Strings are deliberately **split into 2-4 character UTF-16 chunks** in
  `.rdata` (for example `L"Cre"`, `L"ate"`, `L"ss"`, `L"oce"`, `L"_Pr"`,
  `L"n32"`), then concatenated at runtime by the varargs builder
  `sub_1002E3C4` (see the decompiled calls such as
  `sub_1002E3C4(&v25, 2, L"Cre", L"ate")`).  This is an anti-string-scanning
  measure in the original payload; the decompilation shows the fragments and
  their assembly sites.
- Small library helpers at the start of `.text` are generated assembly stubs
  (`sub_10001008`, `sub_10001012`, ...) that marshal arguments for internal
  helpers (most are the 35 x86 fallback functions).
- Full/min/net profiles share the common Badger runtime; the `min` and `net`
  builds are reduced-feature variants (roughly 169-247 functions instead of
  465-484), while `net` has a further reduced network-oriented helper set (around
  169-226 functions).  x86/x64 pairs share the same runtime logic with
  architecture-specific register/ABI code.

## Important limitation

These decompiled `.c` files are **source-level reverse-engineering
artifacts** (Hex-Rays output tied to original addresses and helper names such
as `sub_1001C69C` / `dword_1003DEEC`), not a clean, directly compilable C
project.  Reconstructing a buildable C source tree for 5,001 functions across
18 payload variants would require manual renaming, type reconstruction and
reimplementation of the custom runtime; the decompilation preserves every
function's semantics and is the verifiable source-level representation of the
shipped binaries.  The custom entry/loader glue and container/record layout are
already byte-exactly restored in the sibling `src/` directories and server.
