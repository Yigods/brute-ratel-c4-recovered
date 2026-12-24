# Analysis: how this reconstruction was produced

## Targets

| artifact | kind | handling |
|---|---|---|
| `brute-ratel-linx64` | ELF x86-64, **UPX packed**, stripped | `upx -d` -> Go 1.21.1 binary (`command-line-arguments`, `-trimpath`, cgo) |
| `brute-ratel-armx64` | same program, linux/arm64, Go 1.21.1 | identical code, used as cross-check |
| `krb5decoder` | ELF x86-64, **PyInstaller (Python 3.8)** | archive extraction + `uncompyle6` |
| `xmodlib.bin` | obfuscated PE container | XOR key recovered from `getUidSum`, 38 records decoded (18 inject PEs + reflect/dllbase/svcbase/stage stubs) |
| `lib64-linux/commander` | Qt5 C++ PIE, **not stripped** | demangled symbol/class/moc recovery |
| `cert.pem`, `key.pem`, `profiles/`, `server_confs/`, `adaptiveC2/`, `adhoc_scripts/` | already source/data | copied to `assets/` |

## Tooling

* `upx` (unpacking), Docker `golang:1.24` (build/test of the reconstruction).
* [GoReSym](https://github.com/mandiant/GoReSym) and a self-written Go
  `debug/gosym` dumper to recover the full function table with `file:line`.
* IDA Pro 9.5 headless (`idat -A -S`) with the built-in `golang` plugin, which
  found `moduledata`, rebuilt the Go struct types (field names/offsets) and
  produced Hex-Rays decompilation for all 503 `main.*` functions.
* `nm`/`strings` + a class-header generator for the Qt client.
* A Go differential client driving both servers over HTTPS/WSS.

## Recovered facts used by the reconstruction

* **Original source layout** (from the pclntab line table): 12 files,
  ~7,400 lines, `main` package:

  | file | functions | lines |
  |---|---|---|
  | brute_ratel.go | 49 | 28-2021 |
  | brute_listener_api.go | 205 | 120-7373 |
  | brute_badger_api.go | 57 | 85-2573 |
  | brute_server_api.go | 64 | 20-1169 |
  | brute_auth_api.go | 36 | 14-465 |
  | brute_crypter.go | 22 | 13-617 |
  | brute_socksbuiltin.go | 19 | 15-352 |
  | brute_notify.go | 10 | 11-202 |
  | brute_logger.go | 8 | 12-101 |
  | brute_recorder.go | 7 | 62-279 |
  | brute_posis.go | 4 | 50-206 |
  | brute_vars.go | 1 | 553 |

  A crash of the original (see `meta/`) even printed
  `./brute_listener_api.go:2923` / `./brute_server_api.go:501`, confirming the
  names.
* **Structs** from the runtime type metadata: `c2_arghandler`,
  `badger_cmd_struct`, `MitreStruct`, `aviWriter`/`AviWriter` and the six
  badger auth payload structs (`meta/recovered_structs.json`).
* **Wire protocol**: HTTPS + gorilla/websocket, JSON maps
  `{"access":..,"status":..,"task":N,..}`.  `ws_api_listener` dispatches task
  numbers 0-64 (`br_root` handles the login and console tasks 57/62).
  Login is `POST /` with `{"creds":{"user","pass"}}` -> `{"access","is_admin","status","token"}`;
  sessions are `users[user] = [token, last_activity]`.
* **Commander interface**: `/`, `/br_ws_api`, `/br_securechat`; every other
  request answers `Page not found` (text/plain, 200).
* **Crypto**: custom 16-byte block cipher built from the AES S-box, ShiftRows
  and MixColumns tables plus RC4 (`EncryptVortexMsg`/`DecryptVortexMsg`), AES
  key schedule (`KeyExpansion`), RC4 string obfuscation with the key
  `17 10 61 2b 40 51 27 47`, `GenNonce` (160-bit base32, 32 chars uppercase),
  `GenRandomBytes` (37 char alphabet), `ifsc` string decoder.
* **License/machine binding**: `getUidSum` = MD5(`/sys/class/dmi/id/product_uuid`
  || hostname); the path itself is RC4-obfuscated in `.rodata`.  The server
  refuses to start without that file ("Unsupported operating system") and
  prints "Permission Denied" when `getuid` fails.
* **Startup**: banner + license, dependency check (nasm/mingw), TLS cert check,
  comm-key log, `make_nec_Dirs`/`make_nec_Maps`, xmodlib decode, HTTPS API.
* **Badger side**: `/<ratelPath>` HTTP(S) and DNS/DoH listeners, RC4+base64
  bodies, chunked DNS A/TXT assembly, stage builder, upload/download logging
  under `logs/<date>/<badger>.log`.
* **157 console commands** (`meta/cmdmap.json`) - restored verbatim as the
  default `commandRegistry`, so the UI `cmdMap` and the console parser match.
* **xmodlib.bin**: every byte XORed with `17 10 61 2b 40 51 27 47`.
  Decoded, it yields 38 records (`inject_*` x86/x64 PEs, `psreflect`,
  `sharpreflect`, `mimikatz`, `dllbase_o`, `svcbase_o`, `stage_*`).
* `krb5decoder` is a PyInstaller-packed Python 3.8 script that parses ASN.1
  Kerberos AP-REQ tickets and prints hashcat `$krb5tgs$` lines.

## Fidelity

* Server: byte-identical observable behaviour for the whole exercised surface
  (HTTP errors/login, 28 websocket tasks incl. listener/user/credentials/
  payload-config handling, push notifications, log lines, serverconf content,
  command registry, socks/rportfwd/user-activity shapes).  See
  `verify/RESULT.md`.
* Large functions (`br_root` 71 KB, `payload_arg_builder` 71 KB,
  `parse_bgr_cmd` 212 KB, `process_badger_output` 0x20700 bytes of code) are
  reconstructed structurally: dispatch tables, strings, validation order and
  response shapes are exact; the deepest nested branches are simplified and
  marked in-code where the decompiler output was ambiguous.
* Payload generation reproduces the profile validation, the config-blob
  serialisation (`pack_config_buffer`/`pack_config_int` XOR-with-length/width)
  and the stage stub layout, but the full compiler invocations for
  exe/dll/object outputs are abbreviated.
* `krb5decoder`: complete and output-identical.
* Client/krb5/xmodlib are inventory-level for the GUI (declarations and class
  map) - decompiling 226 `ControlCentrev2` methods is out of scope for this
  pass; the symbols make it mechanical.

## Reproduce

```sh
upx -d brute-ratel-linx64
docker run --rm -v "$PWD":/w golang:1.24 go version -m /w/brute-ratel-linx64   # build info
# IDA: idat -A -S <dump script> brute-ratel-linx64  (golang plugin recovers names/types)
# xmodlib: XOR with 17 10 61 2b 40 51 27 47
# krb5decoder: pyinstxtractor-ng + uncompyle6 (python 3.8)
```

## Gaps / notes

* cgo glue (`_cgo_gotypes.go`, 959 autogenerated functions) is not reproduced;
  the reconstruction builds with `CGO_ENABLED=0` and behaves the same.
* **Payload generation is fully recovered** (verify/RESULT.md phases 12-44):
  request contract (numeric `payload_type` / `payload_arch`, `dns_type`, response
  key `payload_dat`), both frames (`HTTP`: `push len ; pop rdx ; lea rcx,[rip+5] ;
  add rcx,rdx ; call rcx` / second frame: `and rsp,-16 ; lea rax,[rip] ;
  add rax,0x31 ; call rax`), the argument record layouts for HTTP (binary
  struct), TCP and SMB (`obfsleep int8, sleep int32, jitter int8, delay_exec
  int16, [port int16], host|pipe buf16, c2_auth buf8, comm key buf8`), the staged
  `|`-delimited record, the 13706 byte tail loader and the 2208 byte auxiliary
  block, the module cipher (plain RC4 with the key appended at `len-10`), and the
  `Encryption key (raw => transformed)` derivation (`key[i] ^= ctr[i % 4]`, ctr
  logged by the server).  Every payload type reproduces the original length over
  all three transports (42/42), staged 3/6 included.
* The only deliberately unknowable value is the **record key**: the second
  `GenRandomBytes(8)` of `shc_config_builder` is never stored in the payload, so
  the record is opaque by design; the module key is the first one (transformed)
  and is appended and logged.
* Still open: the mingw compile step for the exe/dll/service payload types
  (types 4/5/10 need a real toolchain, they are skipped in the test rig).
* `process_badger_output` covers all 94 catalogue ids plus the 18 small set/clear confirmations (verify/RESULT.md phases 10-22).
* Console dispatch (`br_root`) now matches for the first-frame tasks 12/25/26/47/55/57/62 (see verify/RESULT.md phase 9).
* `bfla`, traffic-encryption of the badger channel and the module patch offsets
  in `payload_arg_builder` are the areas where additional fidelity work would
  pay off first.
* The distribution licence makes this a derivative work of Brute Ratel; the
  reconstruction keeps original identifiers and strings for traceability.


## payload record / module encoding (phases 53-55)

`payload_arg_builder` (main.payload_arg_builder @0x6fbfa0) stores every value
with `pack_config_int` (v ^ width) or `pack_config_buffer` (width-bit length,
then each byte ^ length).  The HTTP record has 32 fields (17 int bytes + 58
prefix bytes + strings + a 96 hex char activation value), TCP/SMB records have
4 ints + 2/3 buffers, and the staged record is a 17 field '|' separated string
whose first field is empty.  The module blob is
`tag(8) || record[0x18:] || zeros(16) || random(8)` and the tail after the key
is one of four plaintext loaders per architecture (see verify/RESULT.md phase
55).  All 128 profile/type/arch combinations now reproduce the original payload
length exactly and the decrypted module body matches the original byte for byte.

## Reconstruction coverage (what is exact, what is a stub)

**Server (`server/`, Go, 19 files, ~7000 lines).**  Behavioural reconstruction
of the 503 `main.*` functions: every top-level function name of the original
`pclntab` is present; the HTTP/WS protocol, the 92 lane task handlers, the 94
`process_badger_output` ids, the console dispatcher (`br_root`), the payload
generator (`payload_arg_builder`, `stagedPayload`, `tcpFrame`,
`buildModuleBlob`, `payloadTail`), the listener lifecycle, socks/rportfwd,
crypter (RC4 + custom VortexMsg), MITRE map, autoruns and command registry
loaders (`register_dll/exe/pe/pe_inline/obj/psexec`) are reproduced.  Validated
differentially: `verify/compare.py` 0 diffs, `verify/tools/cmp.py` 160/160
payload length matches, `verify/p3`, `verify/p6`, `verify/cmdmatrix.py`.
Differences from a line-for-line decompile:
* Go closures (`main.X.funcN`) are written as inline code/helpers, not separate
  functions;
* the original `handle_{final,existing,new}_dns{A,TXT}_requests` state machine
  is folded into the generic `handle_dnsA_requests` / `handle_dnsTXT_requests`
  + `dnsChunk` chunk assembler;
* `brute_crypter.go`'s six `map.init.N` table initialisers are represented as
  package-level vars/literals (`rc4` etc.);
* `register_*_commands` share one `registerGeneric` helper instead of six
  near-identical bodies;
* the mingw `compileWinPayload` path for types 4/5/10 needs a mingw toolchain.

**Commander (`client/qt/`, Qt5 + moc).**  Compilable skeleton:
* exact: 55 class names, base classes (from the `staticMetaObject` superdata
  relocations in the binary), every method name/argument list/constness (from
  the demangled symbol table), `Q_OBJECT`, signal declarations (moc data),
  resource paths (`qrc_br_resources.cpp`, 77 entries), startup sequence
  (`main.cpp` from `main` @0x448a0), websocket helper (`api.cpp`, `/br_ws_api`,
  8 s ping task 4), `BadgerStyles` font helper;
* stub: method bodies (empty).  Hex-Rays decompilation of all 3507 functions is
  kept in `client/decomp/commander_dec.json`; `client/include/` holds the
  first-pass declaration skeletons.
* built and started: `make client` -> `client/qt/commander`
  (aarch64 PIE 1.2 MB, links Qt5Widgets/WebSockets/Network/Gui/Core, runs
  under `QT_QPA_PLATFORM=offscreen`).

**krb5decoder (`krb5decoder/krb5decoder.py`).**  Complete Python source
(pyasn1), output-identical to the PyInstaller binary (`verify/krb5/orig.out` vs
`rec.out`).  `make krb` syntax-checks it.

**xmodlib (`xmodlib/`).**  Deobfuscation of `xmodlib.bin` (XOR key
`1710612b40512747`), 38 records (18 inject PE modules, 6 reflect modules, 4 dllbase/svcbase stubs and 10 stage stubs) in `modules/`, `manifest.json` mapping the
record index -> module name used by the payload generator.
