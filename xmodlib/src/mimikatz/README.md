# mimikatz (xmodlib 22/23)

Modules 22/23 are full **mimikatz 2.2.0** DLL PE images wrapped with a small
Brute Ratel integration layer.  They are third-party binaries: the Brute Ratel
distribution contains no mimikatz source tree, and the bulk of the PE
(2736 functions in x86, 2736+ in x64) is the upstream mimikatz code.

What is preserved and reconstructed here:

- `embedded/mimikatz_x86.dll` and `embedded/mimikatz_x64.dll`: the complete
  PE images with the standard DOS header restored (`extract.py` verifies that
  zeroing bytes `0x00..0x39` reproduces `modules/22_mimikatz_x86.bin` and
  `modules/23_mimikatz_x64.bin` byte-for-byte, and that they equal
  `xmodlib/pe/22_mimikatz_x86.exe` / `23_mimikatz_x64.exe`).
- `glue/brc4_mimikatz_glue.c`: source-level reconstruction of the **two
  Brute Ratel additions** recovered from the PEs:
  1. exported entry `_` (x86 RVA `0x6bad0`, x64 RVA `0x8394c`) - a
     self-contained reflective PE mapper (PEB lookup by wide ROR13 hashes,
     kernel32 `LoadLibraryA`/`GetProcAddress`/`VirtualAlloc`/`VirtualProtect`
     by ROL13 hashes, ntdll `NtFlushInstructionCache`, manual section copy,
     import/relocation fixup, section protections, call mapped DllMain);
  2. custom `DllMain` (x86 VA `0x1006bfcb`) - consumes the xmodlib
     `lpReserved = { base, command }` pair, converts the command to UTF-16,
     parses with `CommandLineToArgvW`, prints `\n[+] %s\n` per command and
     calls upstream `mimikatz_initOrClean` / `mimikatz_doLocal`, then
     `ExitProcess(0)`.
- `metadata.json` / `analyze.py`: full PE metadata, imports/exports, section
  layout, hashes, version markers and upstream identification.
- `verify.py`: verifies extraction, PE structure, version 2.2.0 markers, the
  custom export/glue locations and byte-exact round-trip to `modules/22,23`.

## Identification

- Version string `2.2.0` is embedded as UTF-16 in both images.
- PE timestamps: x86 `0x614c7875` (2021-09-23 12:52:05 UTC), x64 `0x614c789c`
  (2021-09-23 12:52:44 UTC).
- Imports include ADVAPI32, CRYPT32, NETAPI32, RPCRT4, SAMLIB, Secur32,
  WLDAP32, ntdll, KERNEL32, VCRUNTIME140 and UCRT API sets; exports only the
  Brute Ratel loader entry (`_` x86, unnamed x64).
- Strings include `mimikatz.dll`, `sekurlsa`, `lsadump`, `kerberos`, and the
  full mimikatz command/error set, confirming upstream 2.2.0 code.

## Why no full C rebuild

The distribution only ships the compiled PE; upstream mimikatz 2.2.0 is not
part of the Brute Ratel installer.  Decompiling ~2700 functions would produce
a non-buildable approximation rather than an authentic source tree.  The
correct source-level restoration is therefore:

1. preserve the embedded image byte-exactly (`embedded/`),
2. reconstruct the Brute Ratel-specific loader/DllMain glue in C (`glue/`),
3. identify the exact upstream version so the upstream mimikatz 2.2.0 source
   can be rebuilt and linked with the glue.

`glue/build.sh` compiles the glue for x86/x64 (with test stubs) using the
mingw-w64 toolchains.  `python3 extract.py && python3 analyze.py &&
python3 verify.py` validates the preserved image and metadata.
