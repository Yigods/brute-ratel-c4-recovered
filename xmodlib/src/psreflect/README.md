# psreflect (xmodlib 18/19)

`psreflect.c` is a source-level reconstruction of the native loader in
`modules/18_psreflect_x86.bin` and `modules/19_psreflect_x64.bin` (restored
analysis PE headers are `pe/18_psreflect_x86.exe` / `19_psreflect_x64.exe`).

## What the original module does

The PE is a MinGW-w64 DLL with a small C loader and a 9,728-byte embedded
managed assembly, `psreform.dll` (MSIL/x86, CLR header at RVA 0x2008, identical
in both x86 and x64 records).  The loader is entered through `DllMain`; Brute
Ratel maps the module and passes `lpReserved` as a two-pointer structure:

```
struct ps_args { void *allocation_base; char *command; }
```

The loader copies `command` with `snprintf`, frees both pointed-to allocations,
and runs the embedded PowerShell reflection wrapper:

1. PEB-walk module lookup by custom wide ROR13 module hashes and API lookup
   by custom 32-bit export hashes
   (`h = (h*0x801)|0x2800000; h += signed_char;`):
   - ntdll: `LdrGetProcedureAddress`, `NtCreateEvent`, `RtlRegisterWait`,
     `RtlDeregisterWaitEx`, `NtClose`, `NtProtectVirtualMemory`;
   - kernel32: `LoadLibraryA`, `WaitForSingleObject`, `GetFileAttributesW`;
   - oleaut32: `SysAllocString`, `SysFreeString`, `VariantInit`,
     `SafeArrayCreate`, `SafeArrayCreateVector`, `SafeArrayPutElement`,
     `SafeArrayDestroy`, `SafeArrayLock`, `SafeArrayUnlock`;
2. decrypts the RC4-protected DLL name `oleaut32` (key
   `{-l," +r3/#~&;v_`), patches `AmsiScanBuffer` to `mov eax,0x80070057; ret`
   and `EtwEventWrite` to `ret 0x14` via `NtProtectVirtualMemory`;
3. copies the embedded `psreform.dll` into a `VT_UI1` SAFEARRAY;
4. starts CLR v2 via `mscoree!CorBindToRuntime("v2.0.50727","wks",...)` when
   `C:\Windows\Microsoft.NET\Framework[64]\v2.0.50727` exists, otherwise falls
   back to CLR v4 via `mscoree!CLRCreateInstance` ->
   `ICLRMetaHost::GetRuntime("v4.0.30319")` -> `ICLRRuntimeInfo::IsLoadable` ->
   `GetInterface(CLSID_CorRuntimeHost, IID_ICorRuntimeHost)`;
5. starts `ICorRuntimeHost`, gets the default AppDomain, queries
   `IID__AppDomain`, loads the assembly with `_AppDomain::Load(byte[])`, gets
   `Psreform.Psreform` with `_Assembly::GetType(BSTR)`, and invokes static
   `IPReform(string)` through `_Type::InvokeMember` (vtable index 57, flags
   0x118, `VT_BSTR` argument in a `VT_VARIANT` SAFEARRAY), printing the result
   BSTR with `%ls`;
6. destroys the SAFEARRAYs, frees strings, unloads the default domain and
   releases all COM interfaces.

## Files

- `psreflect.c` - reconstructed loader C source (x86/x64 via `_WIN64`).
- `embedded/psreform.dll` - exact 9,728-byte embedded managed assembly
  (SHA-256 `f5e63c34e4a19eaf9439ad0773b7f0e495a6d68556aba59179c8c58d1a505b61`),
  extracted from both modules.
- `embed_blob.py` -> `psreform_blob.c` - generates the C byte array linked into
  the rebuilt PEs.
- `build.sh` / `strip_dos.py` - compile x86/x64 with mingw-w64 (native or
  Docker `brc4i686`/`brc4rec`) and emit both full DLLs and xmodlib-shaped
  records (first 0x3a DOS header bytes zeroed).
- `verify.py` - checks the embedded blob in both original and rebuilt PE
  images, machine/base/import properties and source API-hash markers.

## Build & verify

```sh
./build.sh
python3 verify.py
```

Verified outputs: x86 `build/bin/psreflect_x86.dll` (0x7600 bytes) and x64
`build/bin/psreflect_x64.dll` (0x7200 bytes), both no-CLR-imports and containing
the exact embedded `psreform.dll` bytes.  Structural/behavioral markers match
the original; byte layout differs from the original compiler's output because
the rebuild uses GCC 12 mingw-w64 rather than the original toolchain.
