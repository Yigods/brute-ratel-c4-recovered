# sharpreflect (xmodlib 20/21)

`sharpreflect.c` is a source-level reconstruction of
`modules/20_sharpreflect_x86.bin` (0x2400 bytes) and
`modules/21_sharpreflect_x64.bin` (0x2800 bytes).

The recovered module is a no-import, position-dependent PE DLL. Its entry point
takes a pointer to an argv-style array. `argv[0]` is a single string containing
`<base64-encoded .NET assembly> <payload arguments>`. The module:

1. Walks the PEB loader list to locate `ntdll`, then resolves
   `LdrGetDllHandleEx` / `LdrGetProcedureAddress` and the native APIs by the
   original custom 32-bit name hash.
2. Loads `kernel32`, `msvcrt`, `oleaut32`, `crypt32`, `shell32`, `amsi.dll`
   and `mscoree`, decrypting the ANSI DLL names with the original RC4 key
   `{-l," +r3/#~&;v_`.
3. Splits `argv[0]` at the first space, base64-decodes the first part with
   `CryptStringToBinaryA`, and parses the second part with
   `CommandLineToArgvW`.
4. Patches `AmsiScanBuffer` to `mov eax,0x80070057; ret` and
   `EtwEventWrite` to `ret 0x14` using `NtProtectVirtualMemory`.
5. Creates the CLR v2 `CorRuntimeHost` through `CorBindToRuntime`, or for v4
   payloads (identified by the embedded marker `v4.0.30319`) uses
   `CLRCreateInstance` -> `ICLRMetaHost::GetRuntime` ->
   `ICLRRuntimeInfo::GetInterface`.
6. Starts the runtime, creates a random 10-character AppDomain, loads the
   assembly through `_AppDomain::Load(byte[])`, gets
   `_Assembly::get_EntryPoint`, and invokes it with the parsed argument array
   through `_MethodInfo::Invoke`.

## Files

- `sharpreflect.c` - reconstructed source (x86 and x64 in one file).
- `build.sh` - cross-compiles with mingw-w64 gcc and strips the DOS header to
  the xmodlib record layout.
- `strip_dos.py` - produces the xmodlib-shaped record.
- `verify.py` - compares section/function/string/import characteristics
  against the original modules.

## Build

```sh
./build.sh
```

The x86 build requires `i686-w64-mingw32-gcc`; x64 uses
`x86_64-w64-mingw32-gcc`. Both produce PE DLLs with entry point `module_entry`
and no import table, matching the original design. The reconstructed source is
not expected to be byte-identical to the original MSVC/MinGW build (the
original was built with GCC 9.x); verification is structural/semantic.
