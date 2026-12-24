# Recovered sources - Brute Ratel C4 v2.1.2 (linux distribution)

This tree is the result of a full reverse engineering pass over the shipped
Linux artifacts.  Everything here is *reconstructed source*: the original Go
server (file layout, function names, structs, strings, protocol), the
PyInstaller Python tool (`krb5decoder`), the module library container
(`xmodlib.bin`) and a compilable Qt5 skeleton of the commander client (`client/qt/`).

## Layout

| path | contents |
|------|----------|
| `server/` | Reconstructed Go server: 19 source files with the original file/function names. Builds (`make build`) and runs. |
| `server/Makefile` | `make build` (docker, linux/amd64), `make build-arm64`, `make vet`, `make run`, `make verify`. |
| `krb5decoder/krb5decoder.py` | Full Python source of the Kerberos ticket decoder (byte-identical output to the original binary); `make krb` syntax-checks it. |
| `xmodlib/` | Decoded module library (38 records in `modules/`) + `manifest.json` + byte-exact container rebuild (`rebuild.py`) + restored PEs (`pe/`) + source-level reconstruction tree (`src/`: stage byte-exact asm, COFF/psreflect/sharpreflect C, mimikatz PE + glue, inject 18-module decompilation). |
| `client/` | Commander (Qt5): symbol table, class list, decompilation, and `client/qt/` — a buildable Qt5 skeleton (55 classes + `main` + websocket API helper; see `client/qt/NOTES.md`). |
| `meta/` | Evidence: per-file Hex-Rays decompilation, app function map with file:line, recovered structs, strings, command registry. |
| `assets/` | Non-binary payload material copied from the distribution (C/CS/Python sources, profiles, sample BOFs). |
| `verify/` | Differential harnesses + transcripts (`RESULT.md`, phases 1-59). |
| `verify/tools/` | `pdump` (commander websocket payload dumper) and `cmp.py` (payload differential matrix). |
| `verify/rig/` | Scripts that start the original (`run_orig.sh`) and the reconstruction (`run_rec.sh`) against the same profile. |

## Build & run the reconstructed server

```sh
cd server
make build            # docker + golang:1.24, static linux/amd64 -> ./brute-ratel
# or, with a local Go >= 1.21:
make build-arm64
```

Run it (the same runtime assets the original ships are required: `xmodlib.bin`,
`cert.pem`, `key.pem`, and the usually empty helper directories
`adaptiveC2/ adhoc_scripts/ downloads/ hosted/ logs/ profiles/ uploads/
server_confs/`):

```sh
./brute-ratel -ratel -h 0.0.0.0:8443 -a admin -p password \
    -sc cert.pem -sk key.pem -e myencryptionkey123
```

The machine binding needs `/sys/class/dmi/id/product_uuid` (see
`ANALYSIS.md`); inside a container that means

```sh
mount -t tmpfs t /sys; mkdir -p /sys/class/dmi/id
echo 03000200-0400-0500-0006-000700080009 > /sys/class/dmi/id/product_uuid
```

Like the original, the server checks `nasm`, `x86_64-w64-mingw32-ld` and
`x86_64-w64-mingw32-gcc` at startup and exits when they are missing (payload
types 4, 5 and 10 additionally compile a payload blob with mingw).

## Build the Qt5 commander

```sh
make client-check   # compile-only check in Debian (needs the extracted Qt5 headers)
make client         # moc + compile + link -> client/qt/commander (apt qtbase5-dev, g++)
```

The check-only path needs Qt5 headers at `/tmp/qtsrc/qt5` (the arm64
`qtbase5-dev` + `libqt5websockets5-dev` headers extracted from the debs) and the
tools/libraries under `/tmp/qtlibs`; `client/qt/build.sh` documents how to get
them.  The linked binary is `aarch64` (the host architecture) and starts under
`QT_QPA_PLATFORM=offscreen`.

Fidelity: the commander sources include the full recovered class inventory,
bases, method signatures, signal declarations, all 46 recovered `Ui_*` forms,
the startup sequence, websocket ping/task helper and resource paths. All 452 generated method definitions across the 55 classes have transcribed
bodies (100%; 55/55 classes complete). 38 places where the generated headers
omit original constructor parameters or private members use dynamic
properties/approximations marked `// recovered partial: ...`; the original
Hex-Rays decompilation is in `client/decomp/commander_dec.json` (3507 functions). See
`client/qt/NOTES.md`.

## Build everything

```sh
make all      # server + verify harness + payload dumper (docker golang:1.24)
make vet fmt  # go vet / gofmt -l over all Go packages
make krb      # syntax-check krb5decoder.py
make client-check   # Qt5 compile check
make client         # Qt5 link
```

## Verification

`verify/run.sh` logs in over HTTPS, opens the commander websocket and drives 28
read-only and state-changing tasks against the original binary and the
reconstruction, then diffs the transcripts (`verify/compare.py`).  Result:
**0 structural differences** - only timestamps, container IPs and the random
`stage_key` differ.  `verify/orig.json` / `verify/rec.json` are the archived
transcripts.

The `krb5decoder` reconstruction was verified the same way: both programs print
identical hashcat output for generated tickets of etype 23/17/18.

Further probes cover the listener lifecycle (`verify/p3_client.go`), payload
generation (`verify/tools/pdump`), the 157 command parse matrix
(`verify/cmdmatrix.py`), the console dispatch (`verify/p6_client.go`), hosted
files, MITRE mapping and the activity feed.  Results are documented phase by
phase in `verify/RESULT.md` (55 phases).

### Payload generation

The payload matrix (`python3 verify/tools/cmp.py`) drives both servers with the
same profile for every payload type and both architectures:

```
cases 160 mismatches 0        # 5 profiles x 16 payload types x x64/x86
```

* the argument record is serialised exactly as the original does
  (`pack_config_int`, `pack_config_buffer`, base64 header list, "/"-prefixed
  deduplicated URI list, 96 hex char activation value, 18 byte comm key) and
  RC4 encrypted with a fresh 8 byte key that is not stored anywhere (phase 53);
* the staged record (types 3 / 6) is a 17 field `|` separated string whose
  length is visible as the staged frame's `push` immediate (phase 54);
* module blobs are `tag(8) || record[0x18:] || zeros(16) || random(8)`, picked
  from the xmodlib record pair of the (transport, type) group, and the tail
  after the module key is the original plaintext loader of the type (phase 55);
* the decrypted module body of the reconstruction is byte identical to the
  original's (only the per generation random tags differ).

See `ANALYSIS.md` for the method, evidence and fidelity notes.
