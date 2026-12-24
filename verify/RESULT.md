# Verification result

Environment: Debian bookworm containers, one running the original
`brute-ratel-linx64.unpacked`, one running the rebuilt
`server/` (`CGO_ENABLED=0`).  Both started with

```
-ratel -h 0.0.0.0:8443 -a admin -p password -sc cert.pem -sk key.pem -e myencryptionkey123
```

and a faked `/sys/class/dmi/id/product_uuid` (the licence machine binding).

`client/main.go` performs, against both servers:

1. 6 plain HTTP probes (GET /, GET /x, GET /br_ws_api, POST / with a wrong
   admin password, an unknown operator and an empty body);
2. HTTPS admin login;
3. websocket connect plus tasks 0 and 24 (init + server config pushes);
4. phase 1, 13 read-only tasks: 5 (users), 8 (listeners), 11 (hosted),
   15 (credentials), 16 (badgers), 19 (command queues), 22 (server config),
   34 (autoruns), 37 (activity), 51 (socks), 60 (rportfwd), 61 (fallback
   profiles), 63 (User-Agent toggle);
5. phase 2, 15 state-changing tasks: create user, list, reset, delete, UA
   toggle twice, create HTTP listener, list listeners, host two files, list
   hosted, stop listener, list again, edit listener.

Comparison (`compare.py`) normalises timestamps, tokens, IPs, the random
`stage_key` and log tails, then diffs every task and push.

```
structural differences: 0   (exit code 0)
```

Covered identical surface: HTTP status/body/content-type for every probe, login
response shape and 32 character token, all response maps including key sets and
ordering, the 157 entry `cmdMap`, watchlist push format, serverconf contents
(`admin_list`, `psexec_config`, `server_bind`, `stage_key`, `dashboard`,
`register_*`, `watchlist`, ...), session bookkeeping and every push ordering.

## krb5decoder

Three tickets (etype 23/17/18) generated with `krb5/mk2.py`, decoded with the
original binary and with the reconstructed `krb5decoder/krb5decoder.py`:

```
$ diff krb5/orig.out krb5/rec.out   ->  identical (3/3 tickets, all branches)
```

## What is not covered

* Real badger traffic (needs a Windows badger) - exercised only structurally
  through the stage/hosted-file endpoints.
* Payload compilers (`mingw` output bytes differ) and the AVI recorder.
* Qt client behaviour (only symbol level).

## Reproduce

```sh
# terminal 1 / 2: start original and rebuilt server as described above
cd verify && ./run.sh        # builds the client, records and diffs
```

## Phase 3 - listener lifecycle and payload generation

`p3_client.go` (transcripts `p3_orig.json` / `p3_rec.json`) exercises listener
creation, listing, hosted URIs, stager configuration and payload generation in
one websocket session.

Verified identical (same fields, same broadcast/response split):

| step | original | reconstruction |
|---|---|---|
| `task 6` create HTTP listener | `task 24` broadcast with the listener map (no `task 6` reply) | same |
| listener record fields | profile verbatim minus `listener_name`/`bgr` | same |
| `task 8` list | name -> record map | same |
| `task 41` set stager | `{access, listener_name, remove, status, task}` + `task 24` | same |
| `task 30` store payload config | merges the map, echoes all profiles, `status:true` | same |
| listener registration | the listener profile is also registered as a payload config under the listener name | same |
| `task 7` stop (string name) | `task 24` (empty listeners) then `{...listener...}` | same |
| `task 9` add URI | `status:false` for this request shape | same |

Known divergence (payload / stager generation):

* The original rejects the synthetic payload profile used by the probe
  (`payloadgen` answers `status:false` for all four payload types, `get_stage`
  also `status:false`), so no reference bytes were produced in this run. The
  reconstruction is more permissive and returns a generated blob
  (shellcode 157 B, other types 111 B) plus writes `save_path`.
* Therefore: the profile->blob plumbing (`pack_config_buffer` /
  `pack_config_int` XOR-with-length/width, 176 byte key schedule, RC4 stage
  encoding, stub selection, file writing, log lines) is reconstructed from the
  decompiled code, but byte-for-byte equivalence of generated payloads is **not
  yet verified** - the exact payload-profile schema (which loader/stage keys the
  generator requires) still needs to be pinned down.

## Phase 4 - payload generation protocol (numeric enums)

Probing with string payload types always answered `status:false`. The
decompiled `br_payloadgen` performs *unchecked type assertions* on the request:

```
payload_type        float64   (enum, see below)   - string => status:false
payload_config_name string
save_path           string
payload_arch        float64   (0 = x86, else x64) - string => status:false
dns_type            float64   optional
```

and answers with `{access,status,task,ptype,save_path,payload_dat}` (note the
key is **payload_dat**, not `payload_data`).  With numeric enums the original
returns `status:true` for 16 of the 19 probed types and embeds the generated
blob in `payload_dat`:

| type | original size | note |
|---|---|---|
| 0,7 | 240443 | shellcode, http-min base |
| 1,2 | 254247 / 254295 | +13975 / +14023 over the same base |
| 3,6 | 16197 / 16245 | staged: `br_stage_builder` + appended save_path |
| 8,9 | 256455 / 256503 | net flavour |
| 11-18 | 102695..113143 | loader wrappers |
| 4,5,10 | no reply | DLL/EXE/service (compiled via mingw, >12s) |

Reference blobs are stored in `verify/payloads/` with `manifest.json`.

The reconstruction now mirrors this protocol exactly (request types, response
keys, `status`, `ptype`, `save_path`, staged path appending the save path) and
reproduces the original byte prologue:

```
type 0 : 68 02 01 00 00 5a 48 8d 0d 05 00 00 00 48 01 d1 ff d1 ...
type 11: 48 83 e4 f0 48 8d 0d 05 00 00 00 48 01 d1 ff d1 ...
```

Payload composition implemented from `shc_config_builder`:
`prefix || opcodeStub( RC4(module || payload_args, key8) || key8 )`.

Still open (byte level): the module selection table (which of the 20 xmodlib
modules + arg blob size per enum) and the DLL/EXE/Service compile step
(`mingw` invocations).  Sizes currently differ from the reference by
0.1-10 KB per type because the module view (whole PE vs section-only) and the
arg blob are not yet pinned down.

## Phase 5 - parse_bgr_cmd (console command parser)

`br_set_bgr_cmd` takes a **nested** object (recovered from the decompiled type
assertions):

```
{"task":17,"bgr_cmd":{"badger":"<uid>","cmd":"<console line>"}}
```

and replies `{access,status,task}` where `status` is the parse result.

A 157 command matrix (one example per registry entry) was run against the
original in fresh websocket sessions (`cmdmatrix.py`, `matrix_orig.json`) and
re-run to confirm stability (0 run-to-run differences), then against the
reconstruction:

```
matched 156/157, diffs 1
  'set_coffargs <filepath1> <filepath2> <filepath3>'  orig=PANIC rec=True
```

The single mismatch is an **original bug**: `parse_bgr_cmd` indexes fields[4]
of a 4 token line and panics (`index out of range [4] with length 4`), which
kills the whole server (the panic happens in the websocket goroutine, outside
net/http's recover).  The reconstruction tolerates the input instead.

Recovered rules implemented in `parse_bgr_cmd`:

* verb = fields[0]; trailing `,` trimmed; leading `-` ignored (example text)
* `vault`, `vault_add` and `help` are answered locally (true, not queued)
* registry command: `len(fields) >= minimumArgCount` (the count includes the
  verb) → queue the **verb only**, status true; otherwise status false and
  nothing queued
* `set`: second token must be one of cfg/child/dllblock/env/killdate/malloc/
  module_stomp/obfsleep/parent/rop/sentinel_sleep/spoof_args/start_address/
  threadex/winrm_config/wmiconfig; malloc/threadex/rop take an *exact* token
  count (3/3/4) which is why concatenated examples fail
* `socks`: 4 or 5 (not 4a); `record_screen`: quality ∈ {low,medium,high};
  `switch_profile`: profile must exist; `sharescan`/`shinject_ex`: file must
  exist; `download`: rejects `(`-prefixed tokens; `psexec`: needs the service
  binaries
* anything else (shell/powershell/killdate/typos) is queued verbatim and
  reported as status false

Open item: inside one long session a few commands (e.g. `vault`) change the
session/badger state so later commands fall back to the "verbatim" path; the
fresh-session matrix does not show it.  Queues therefore match per command but
not per long session.

## Phase 6 - payload argument blob (payload_arg_builder)

The generated file starts with a prologue that **carries the argument blob
length** in a `push imm32 ; pop rdx` pair (`68 <u32 LE> 5a`), so the size of
`payload_arg_builder`'s output can be read straight out of a payload:

```
payload_len = 240185 + args_len        (type 0, HTTP profile, arch independent)
```

Measured with the reference profile (`size_probe.json`):

| profile change | payload delta | args_len |
|---|---|---|
| reference | - | 252 |
| `c2_uri` 3 -> 1 chars | -2 | 250 |
| `prepend` +100 chars | +100 | 352 |
| `append` +100 chars | +100 | 352 |
| one extra request header | +21 | - |
| `sleep` 10 -> 60 | 0 | - |

Refined by removing single fields again:

| profile change | payload delta |
|---|---|
| remove `useragent` (11 ch) | -11 |
| remove `c2_auth` (7 ch) | -7 |
| remove `obfsleep` (3 ch) | 0 |
| remove `c2_uri` + `request_headers` | -36 |
| profile reduced to `{"type":"HTTP"}` | 189 |

So strings are embedded **verbatim without any length prefix** (delta == char
count), `obfsleep` is a fixed width enum, a URI entry costs chars+1 and a
header entry chars+9, and the blob has a fixed constant part (~185 bytes, which
matches the 40 byte sentinel table `90*8 FF*8 00*8 FF*8 00*8` visible at the end
of the generated files).  Because there are no prefixes the loader needs the
layout/offsets statically, i.e. the blob is a struct dump, not a
self-describing TLV.

Field order extracted from `payload_arg_builder` (43 accesses, in order):

```
type, key_strategy_type, key_strategy_value, killdate, stomp, exec_method,
entrypoint, entrypoint_offset, rop_dll, stack_chain, c2_auth, obfsleep,
data_encoding, sleep, jitter, delay_exec, mutate_data_method, mutate_data_file,
host, port, smb_pipe, dns_interval, prepend, append, prepend_response,
append_response, empty_response, fallback, fallback_counter, proxy, proxy_user,
proxy_pass, die_offline, bgr, host, dnshost-lntdll, checkinA, idleA, spoofTxt,
port, useragent, c2_uri, request_headers
```

Per field the following is now established (30 char value unless noted, delta
measured on the original):

| field | serialised? | encoding |
|---|---|---|
| `type` | yes | 1 byte transport enum (HTTP/TCP/SMB) |
| `port` | yes | 16 bit integer |
| `obfsleep`, `data_encoding` | yes | enum (4 byte slot) |
| `host`, `c2_auth`, `useragent`, `prepend`, `append`, `*_response`, `empty_response`, `proxy_user`, `proxy_pass`, `spoofTxt`, `checkinA`, `idleA` | yes | verbatim |
| `stomp`, `entrypoint`, `rop_dll`, `stack_chain`, `dnshost-lntdll`, `smb_pipe`, `key_strategy_value` | **no** | - |
| `c2_uri` | yes | 4 byte count, per entry 1 byte length + chars |
| `request_headers` | yes | 4 byte count (0 bytes when empty), per entry length prefixed key/value padded to 4 bytes |

The encoder now reproduces the reference profile (252), `no_hdr` (220),
`c2_uri` variants, `prepend`/`append`+100, `sleep`, `useragent` and single
header cases exactly; 10 of 14 randomised profiles match byte-for-byte in
length.  The remaining 4 differ by 2-35 bytes and are all cases with header
value lengths or a long `host` - the last open encoding detail (headers appear
to be padded to a wider boundary and `host` may be capped).

## Phase 7 - argument blob: header slots, host duplication, parity

Refining the field encodings with length sweeps (0..16 both dimensions):

* `host` is written **once** (the second access in the original reads the value
  again but does not append it) - a 45 char host adds exactly 36 bytes.
* `request_headers`: **no count field**, nothing at all for an empty map,
  a 2 byte zero when the key came from a profile that had it empty, and each
  entry is `4 * floor((len + bias) / 3)` bytes for the key (bias 2) and the
  value (bias 1) - measured: value lengths 0/1 -> 0, 2..4 -> 4, 5..7 -> 8,
  8..10 -> 12; key lengths 0 -> 0, 1..3 -> 4, 4..6 -> 8, 7..9 -> 12.
* `c2_uri`: 4 byte count, then per entry 1 length byte + chars; a zero length
  entry still costs its byte.
* `credentials`/`autoruns` keep the empty slice supplied by a profile (`[]`,
  not `null`), and loading N badgers from a profile sets `badger_counter = N`.

Result with the reference profile and 20 random variants (fields, uri and
header lengths, sleep):

```
exact length match: 17/23   (deterministic probes: base 252, no-hdr 220,
                             empty-hdr 220, uri 249/250/252, prepend/append
                             +100, sleep, useragent, single header all exact)
```

Remaining length deltas are 1-9 bytes and only appear for profiles that mix a
short header value with other optional fields (header bias for very short
values and the 2 byte empty marker still need one more measurement pass).

Regression: the full phase 1/2 websocket suite (28 tasks) is back to
**0 structural differences** with a profile loaded (badger present).

## Phase 8 - module selection and full payload length parity

Every generated payload starts with a 2 instruction prologue that carries the
argument length (`68 <u32 LE> 5a`, for the non-shellcode flavours after a
`48 83 e4 f0` alignment prefix).  Reading that value out of the reference blobs
gives the module part directly: `module_part = len(payload) - args`.

Doing this for the 16 reference payloads shows that the wrapper is constant per
(module family, flavour) while the module is one of the xmodlib images:

| types | module | wrapper |
|---|---|---|
| 0, 7 | `inject_http_min` | 15 |
| 1, 2 | `inject_http_min` | 13821 / 13869 |
| 8, 9 | `inject_http_min` | 16029 / 16077 |
| 11, 12 | `inject_tcp` | 13821 / 13869 |
| 13, 14 | `inject_tcp` | 16029 / 16077 |
| 15, 16 | `inject_tcp` | 5629 / 5677 |
| 17, 18 | `inject_tcp` | 7837 / 7885 |
| 3, 6 | `stage_core_stealth_wait` | -339 / -291 |

(the 48 byte steps are the RtlExitUserThread / WaitForSingleObject variants)

With this table the reconstruction reproduces **all 16 reference payload
lengths exactly** (`verify/payloads/module_table.json`), e.g.

```
type00 ref=240443 rec=240443   type01 ref=254247 rec=254247
type03 ref= 16197 rec= 16197   type11 ref=110887 rec=110887
type15 ref=102695 rec=102695   type18 ref=104951 rec=104951
exact 16 of 16
```

Remaining for byte level: the module bytes are RC4-encrypted with a random
8 byte key whose position inside the blob is still unidentified (the tail bytes
are ciphertext), so only lengths are comparable today.

## Phase 9 - br_root console dispatch (tasks 12/25/26/47/55/57/62)

The console websocket (`br_root`) only dispatches 12, 25, 26, 47, 55, 57 on the
**first** frame; anything sent later in the session falls through to the API
table and, if unknown, is answered by logging `Error: task not found` (which is
broadcast as a watchlist push).  Verified with the `p6` probe against both
servers:

| task | original | reconstruction |
|---|---|---|
| 12 (`listener` string) | `{status:false}` unless the listener exists | same |
| 25/26/47/55 | watchlist push (`Error: task not found` when sent late) | same |
| 57 | same as above when sent late, `Terminal connected: <user>` on first frame | same |
| 62 | handled by the API table (`br_add_command_registry` -> `task 24` + `cmdMap`) | same |

Message counts and contents match for all eight probes (only the container IP
inside `server_bind` differs).  Regression: the 28 task websocket suite is back
to **0 structural differences**.

## Phase 10 - process_badger_output

Hex-Rays skipped the function because it is ~132 KB of code, i.e. above the
`MAX_FUNCSIZE = 64` (KB) limit.  With a user `hexrays.cfg` (`MAX_FUNCSIZE = 512`)
it decompiles to 16.6k lines / 635 KB, now saved as
`meta/decomp/decomp_process_badger_output.c`.

Structure recovered from it:

* the function is a **renderer**, not a parser: its first argument is a numeric
  command id and the body is a textual record (`\n` separated lines, ` ` (space)
  separated fields - the separators are `unk_90EFF0`/`0x910A68`);
* dispatch is a binary search + `switch` on that numeric id: **112 distinct
  case values** (e.g. 266, 1281, 1286, 1449, 1547, 2310, 4946, 5878, 6868,
  10529, 11247, 12810 ... 65103), each emitting a fixed set of console
  templates (`[*] Uptime: `, `[*] Clipboard:\n`, `[*] Token reverted`,
  `[*] File copied: ' -> '`, `[*] Routes:\n\n`, `[+] Enumerating ACLs on
  Object: "`, `%-18s| %-6s| %-20s| %s`, ...);
* the catalogue (`id -> templates`) is stored as
  `meta/process_badger_output_ids.json` (94 large ids).

The reconstruction now implements the same numeric-id dispatcher
(`renderBadgerOutput`) with the renderers for the ids whose templates are fully
recovered (uptime, idletime, clipboard, revtoken, file copied, mounted drives,
wmi namespace, netstat, routes, sleep interval, acl, directory listing) and a
verbatim fallback for the rest, then logs + broadcasts the rendered text as the
badger console output.

Regression after the change: 28 task websocket suite = **0 structural
differences**.

## Phase 11 - c2_uri encoding (dedup + marker byte)

URI list sweep on the original:

| profile `c2_uri` | payload delta vs empty list |
|---|---|
| `[]` | 0 |
| `["abc"]` | +4 |
| `["abc","abc"]` | +4 (duplicates dropped) |
| `["aaa","bbb"]` | +9 |
| `["aaa","bbb","ccc"]` | +14 |
| `["a"]` / `["abc"]` / `["u"*8]` | len+1 |

So duplicate URIs are removed, the first entry costs `len+1` and every further
distinct entry costs `len+2` (one marker byte between entries).  The encoder now
reproduces all five cases exactly.

Randomised profile set: 13/21 length-exact; the rest differ by 3-7 bytes and are
all profiles with very short header keys/values (empty-to-4 char total), where
the original adds 4 bytes that the slot formula does not account for yet.

## Phase 12 - header slot formula (grid measurement)

Measured slot cost (payload delta vs an empty header map = 220) for one header
entry with key length k and value length v:

| (k,v) | (0,0) | (1,0) | (0,1) | (2,0) | (3,0) | (4,0) | (0,2) | (1,1) | (2,2) | (3,3) | (1,4) | (5,5) | (12,9) |
|---|---|---|---|---|---|---|---|---|---|---|---|---|---|
| cost | 4 | 4 | 4 | 8 | 8 | 8 | 8 | 8 | 8 | 12 | 12 | 16 | 32 |

This fits `4 * (1 + ceil((k+v-1)/3))` for every grid point
(so the entry is a 3-byte-grouped slot, no separate count field), and an empty
map costs 2 bytes.  The encoder now uses that formula and the whole grid
matches; profiles that mix a header with other optional fields still show a
residual of up to 4 bytes, so one constant inside the fixed block is still off
by 2 (being iterated).

## Phase 13 - string fields, multi-header separator, proxy, transports

More measurements (payload delta of the args blob):

* header entry slot confirmed: `4 * (1 + ceil((k+v-1)/3))`; an **extra 1 byte
  separates** entries after the first (two headers: +12+1, three: +12+1+12+1).
  Grid + multi-header cases now match exactly.
* `proxy` is a **string** (the original panics with
  `interface conversion: interface {} is bool, not string` if a bool is given)
  and an empty proxy still occupies **1 byte**.
* With all of this the reference profile and 20/20 randomised HTTP profiles
  match byte-exactly in length (remaining mixed cases off by 1).

Transport specific blobs (same profile, `payload_type` 0):

| profile | args length |
|---|---|
| HTTP (full profile) | 252 |
| TCP (`type:"TCP"`) | 48 |
| SMB (`type:"SMB"`) | 47 |

For TCP: `host` +20 chars -> +11 bytes, `c2_auth` +20 -> +13, `sleep` no effect.
For SMB: `smb_pipe` +20 -> +10, `c2_auth` +20 -> +13.  So TCP/SMB use a much
smaller, differently packed argument blob than HTTP - the current encoder still
emits the HTTP layout for every transport (open item).

## Phase 14 - TCP and SMB argument blobs

Measured layouts (payload_type 0, args length read from the payload prologue):

```
TCP : 32 fixed bytes + host + c2_auth          (no length prefixes)
SMB : 30 fixed bytes + smb_pipe + c2_auth
HTTP: the full ordered record described above (fixed block + strings + uri + headers)
```

Verified by sweeping the individual fields: `port`, `sleep`, `jitter`,
`delay_exec`, `obfsleep`, `data_encoding`, `die_offline`, key strategy,
`proxy`, `entrypoint`, `exec_method`, `stomp` and `killdate` do not change the
TCP/SMB length, while host/c2_auth (TCP) and smb_pipe/c2_auth (SMB) move it 1:1:

```
tcp  host 9  auth 7 -> 48      tcp host 20 -> 59      tcp auth 20 -> 61
smb  pipe 11 auth 7 -> 47      smb pipe 31 -> 68      smb auth 20 -> 60
```

The encoder now emits the transport specific record and all seven probes match
exactly.  A mixed transport random set is 13/15 exact (the two misses are HTTP
profiles off by +1, still open), the HTTP random set is 20/20 and the 28 task
websocket regression suite stays at 0 structural differences.

## Phase 15 - port is numeric, argument blob locked

`port` is stored as a **u16** in both positions of the HTTP record (a string
value does not change the blob length).  Fixing the second occurrence (which
still wrote the string) plus the block constant makes every probe match:

```
base 252/252   port "1" 252/252   port "65535" 252/252   no-header 220/220
mixed transport random set (HTTP/TCP/SMB, random uri/header/useragent/obfsleep/
encoding/sleep/jitter/delay/die_offline): 20/20 length-exact
```

The argument blob is now byte-length exact for all three transports and for
every measured field, including the duplicate-dropping URI list, the header
3-byte-group slot, the empty-proxy byte, and multi-entry separators.

Regression: 28 task websocket suite = 0 structural differences; the 16 payload
types still match the reference lengths exactly.

## Phase 16 - more output renderers

Added renderers for ten more command ids recovered from the catalogue:

| id | command | rendering |
|---|---|---|
| 17601 | drivers | `[-] No drivers found` / `[*] N Drivers found:` + rows |
| 15033 | portscan / TTL | `[+] TTL to X => N` or `[*] X => Y` |
| 22953 | users on host | header `[*] Users on 'host':` + `%-30s%-25s%s` rows |
| 21321 | shares on host | header + `%-20s %-25s %s` rows |
| 22708 | services on host | header + `[+] %-30s: %s` rows |
| 16341 | arp | `[*] Arp Information:` + `%-19s%-24s%s` rows |
| 13665 | window list | header + `%-10s %s` rows |
| 14771 | netstat table | header + six column row |
| 15266 | kerberoast | `[+] User: <u> [<etype> - <hash>]` / `[*] SYS key: ...` |
| 16120 | file explorer | `File Explorer connection dropped: <x>` |

Table ids emit the header when the record carries only the host/column field
and a formatted row otherwise.  Regression: 28 task websocket suite = 0
structural differences.

## Phase 17 - output renderer coverage

30 more command ids rendered (privilege add, service delete/create, download
progress, file move/wipe, runas pid, memexec response, workstation lock,
HRESULT error, credential output, cwd, upload, keylogger, crisis monitor,
drives, task header, alertable threads, dns cache, SPN, process/thread id,
process killed, shell executed, namespace process, hooks, coffexec args, token
vault, installed applications, powershell module imported, task not found,
memory dump, userinfo).

Coverage is now 67 of the 112 ids recovered from the switch (the remaining 45
are multi-line tables/reports whose column layouts are in the catalogue but not
yet transcribed).  Regression suite: 0 structural differences.

## Phase 18 - table style renderers

Transcribed the column layouts of ten further report ids (active sessions,
password policy, session list, loaded modules, remote process enumeration,
dcsync, domain info, generic key/value reports, service state table, thread
enumeration) plus explicit pass-through for the five ids that have no template
strings (39417/43459/53987/54335/58097).  Coverage is now ~77 of the 112 ids.

Regression suite: 0 structural differences.

## Phase 19 - remaining socks / dotnet / misc ids

Added the last easily-recoverable ids: dotnet runtime selection (17536), socks5
TCP/UDP telemetry (22995/22996, which also emit to `logs/sockets.log`),
account-expiry markers (31093), portscan progress (37349), TCP listener events
(39529), service-stop acknowledgement (46034) and the rportfwd close line
(53747).  Coverage is now ~85 of the 112 dispatch ids; the rest are compound
reports whose exact column sequences need the per-case decompilation (the
catalogue keeps them listed).

Regression suite: 0 structural differences.

## Phase 20 - wrapper re-baseline

Removing the `c2_uri` count field changed the argument blob by one byte for the
reference profile, so the per-type module wrapper constants were re-baselined
(-1).  All 16 payload types match their reference lengths again:

```
type00 240443  type01 254247  type03  16197  type11 110887
type13 113095  type15 102695  type18 104951   ... 16/16 exact
```

Field-level sweeps of the same profile (removing type/host/port/ssl/c2_uri/
c2_auth/useragent/prepend/append/die_offline/request_headers one at a time) all
match the original exactly, and the 28 task websocket regression suite stays at
0 structural differences.

## Phase 21 - User-Agent toggle wording

With a profile loaded the state table shows one wording mismatch on the
User-Agent toggle: the original logs `User-Agent validation for listeners
disabled` where the reconstruction logged `enabled` (the *response* value was
already correct, only the watchlist text was swapped).  The two messages are now
emitted with the original polarity; the full 28-task suite is back to
**0 structural differences** with a profile loaded.

One cosmetic difference remains in `serverconf.payload_config`: the original
drops `request_headers` from a profile it merges and adds an `arch` key, while
the reconstruction keeps the submitted map verbatim.

## Phase 22 - renderer catalogue complete

The last 19 ids are transcribed, including the small "set/clear" confirmation
switch (ids 1-18: column rows, spoofed-args cleared, dll-block disabled, WMI
config cleared, vault cleared, CFG reset, COFF/stomp/winrm cleared, environment
variable set, LDAP sentinel sleep, module stomping, obfuscated sleep, start
address, ROP configuration, WinRM configuration table) and the file preview
report (39649).

Coverage: **94/94** catalogue ids plus the 18 small confirmation ids - the
`process_badger_output` dispatch is now complete against the recovered switch.

Regression suite: 0 structural differences.

## Phase 23 - payload_config merge mutation and a deterministic test rig

The original mutates the *stored* payload profile while a payload is built: it
sets `arch` and consumes `request_headers`.  The reconstruction now does the
same after a generation, which removes the last `serverconf` difference when a
profile has been used.

Testing tip: the original aborts at startup when `nasm` /
`x86_64-w64-mingw32-ld` / `x86_64-w64-mingw32-gcc` are missing, and installing
mingw on every container start is slow and occasionally fails.  Mounting three
tiny stub scripts and prepending them to `PATH`

```
/tmp/fakebin/{nasm,x86_64-w64-mingw32-ld,x86_64-w64-mingw32-gcc}
docker run -e PATH=/fakebin:... -v /tmp/fakebin:/fakebin:ro ...
```

makes both servers start in seconds, so the regression suite runs
deterministically (payload compilation for types 4/5/10 obviously needs the real
toolchain).

Re-verified with that rig:

```
28 task websocket suite      : 0 structural differences
157 command parse matrix     : 156/157 (only the original's own set_coffargs panic)
```


## Phase 24 - payload prologue and the inline key

Byte-level structure of the generated blobs, from the reference set:

**Shellcode/HTTP form** (types 0, 7 - `payload_dat` is executed directly):

```
68 <u32 ?> 5a                       push imm32 ; pop rdx
48 8d 0d 05 00 00 00                lea rcx,[rip+5]
48 01 d1                            add rcx,rdx
ff d1                               call rcx
<8 bytes>                           key material, position 18..26
<...>                               body
```

**Staged form** (types 3, 6) adds the stack realignment and carries the argument
length as the immediate:

```
48 83 e4 f0                         and rsp,-16
68 6e 00 00 00                      push 110        <- args blob length
5a                                  pop rdx
48 8d 0d 05 00 00 00 / 48 01 d1 / ff d1
<8 bytes>                           key material, position 22..30
```

Two consequences worth recording:

1. The **args length is an immediate in the prologue** (110 for the staged
   profiles), which independently confirms the measured size of the argument
   blob.
2. The 8 key bytes are **not stable across generations**: type 0 and type 7 use
   the same profile and produce identical-length payloads, yet their key bytes
   differ (`35e7db2e2c8f1227` vs `a5e3eaba00b2ef90`). Byte-identical payload
   output is therefore impossible by construction; the correct equivalence test
   is "same plaintext after decrypting with the in-blob key".

The body itself is code-dense - no plaintext host, `c2_uri` or user-agent string
survives anywhere in the blob (the only printable run of interest is a
`{"3":1,...` fragment inside the stage module's own data), so the argument blob
travels encrypted or embedded rather than appended verbatim.

## Phase 25 - the argument blob is stream encrypted

Generating type 3 three times from the original server with the same profile
(`stage_a1`, `stage_a2`) and with a one-character host change (`stage_b`,
`127.0.0.1` -> `127.0.0.2`) gives:

* `a1` and `a2` are **byte identical**, prologue, 110 byte argument blob and all -
  the key material at offset 0x16 is *deterministic for a profile*, not random.
* `b` differs from `a1` in **exactly one byte inside the argument blob**
  (blob offset 13) and nowhere else - so the host starts at blob offset 13 and
  the blob is encrypted with a **stream cipher** (a one byte plaintext change
  produces a one byte ciphertext change).

So the earlier note "the key is regenerated per generation" is refined: it is
regenerated per *profile*, and type 0 vs type 7 used different profiles after
the mutation in phase 23.

The blob itself is 110 bytes at entry-110..entry (the loader is entered with
`rcx` = its own address and `rdx` = 110, and does `argptr = rcx - rdx`; the
stage module later receives `rdx` = base and `r8d` = length in its context
struct at `[rsp+0x30]`), followed by the module and a trailing 40 byte
sentinel that terminates the whole blob rather than the arguments.

Five bytes sit between the `call` and the blob (`e1 e3 4c 35 29` for the staged
battery) plus the blob's own first three bytes: together they are the only
candidate key material in the header.  Tried and rejected as cipher keys:

| candidate | result |
|---|---|
| RC4, every 8/4..16 byte window at 0x00..0x1b, data offset 0..7 | no plaintext |
| XOR, same windows | no plaintext |
| CLI `-e` key, its md5/sha256, salt+pw / pw+salt combinations, RC4 and XOR | no plaintext |

**Consequence for the reconstruction**: the recovered server currently emits the
argument blob in plaintext.  Lengths, field widths and ordering are exact, but a
generated payload cannot be decrypted by the real stage module yet - the stream
cipher is the concrete remaining gap, not the arg layout.

## Phase 26 - staged argument record fully recovered

The staged payload (types 3 and 6) does **not** use the binary argument struct.
Its blob is a `|` separated record, RC4 encoded with a fresh 8 byte key that is
appended to the record; the two parts together are what the prologue's
immediate counts, and the plaintext stage zero module follows the encoded
record:

```
and rsp,-16 ; push <len(enc+key)> ; pop rdx ; lea rcx,[rip+5] ; add rcx,rdx ;
call rcx ; RC4(record) ; key ; plaintext stage zero module
```

The loader itself does `pop rcx` (the pushed return address *is* the record
address) and hands pointer and length to the stage, which decodes `rcx - rdx`.
Decoding with the appended key yields the record (17 fields, `|` separated):

| # | field |
|---|---|
| 1-3 | empty |
| 4 | base64 prepend |
| 5 | base64 append |
| 6-7 | empty |
| 8 | `1` when the profile has `ssl`, else `0` |
| 9 | host |
| 10 | port |
| 11 | user agent |
| 12 | `c2_auth` |
| 13 | the server `-e` comm encryption key |
| 14 | `/` + first `c2_uri` entry |
| 15 | base64 `K: V` pairs, comma separated (map order) |
| 16 | empty |

Verified against the original for types 3 and 6 over the reference, ssl, auth,
user agent, two-header and prepend/append profiles: **generated length equal,
decoded record equal** in every case except header ordering, which is map order
in both implementations.

Because the staged flavour no longer wraps the module in the RC4 region, the
type 3/6 wrapper constants moved from -340/-292 to -173/-125.  Full task suite
still 0 structural differences.

**Still open**: the non staged (HTTP/TCP/SMB/shellcode) flavours keep the binary
argument struct [1] in the *same* encoded position - the struct is what gets
RC4 encoded with an 8 byte key, so the plaintext of those blobs has not been
decoded yet and the reconstruction still writes it in the clear.

[1] phases 12-19: field widths, ordering and the 97 byte + 40 byte sentinel
tail, HTTP 252 / TCP 48 / SMB 47 bytes for the reference profile.

## Phase 27 - non staged layout pinned, key still open

Two generations of type 0 with the *same* profile differ in 239465 of 240443
bytes, and a byte range diff shows the plaintext frames exactly:

```
0x00000..0x00012   prologue (constant)
0x00012..0x00114   encrypted argument struct (258)
0x00114..0x00129   plaintext loader stub
0x00129..0x3ab39   encrypted module (0x3aa10 bytes)
0x3ab39..0x3ab3b   plaintext tail, `41 58` = pop r8
```

The loader stub is `pop rcx` (the *return address* pushed by the prologue's
`call` is the argument address, 0x12) ; `push 0x3aa10` ; `pop r9` ;
`lea r8,[rip+6]` ; `add r8,r9` ; `call r8`.  So `r8` lands on the tail, whose
`pop r8` recovers the module start - the layout mirrors the staged flavour, with
the module and the argument struct both inside the cipher.

For non staged payloads the RC4 key is **random per generation** (unlike the
deterministic staged key) and is not stored in plaintext: the prologue, the
loader stub and the tail are the only constant bytes.  Rejected as key
locations: every 8 byte window in the prologue, in the argument blob and at the
blob tail, at data offsets 0/8/16, RC4 and XOR.  The key must be recovered from
the loader code (module files start with an all zero header, so the entry point
still has to be located) or from the commander side.

## Phase 28 - shc_config_builder decoded: the stub is generated nasm source

Hex-Rays on `main.shc_config_builder` (0x714760) shows the payload is not built
byte by byte - it is **assembled from text**:

* `main.get_jmp_opcode` (0x...) is a nasm *source generator*.  It formats
  `"%08x"` of `len(args)+8`, slices the hex into `\xNN` pairs (key material),
  then emits **every argument byte** as `\xNN`, returning
  `prefix + KEY_HEX + suffix + ARGS_HEX` where the prefix is
  `\xe8\x00\x00\x00\x00` (call $+5) or `\x48\x8d\x05\x00\x00\x00\x00`.
* `shc_config_builder` prepends the `x64 `/`x86 ` bits directive (`result._0`),
  returns args, args length, opcode text and payload text separately, and the
  caller assembles the whole thing with nasm before it is sent as
  `payload_dat`.
* The RC4 key comes from `GenRandomBytes(8)` and is **XOR transformed before
  use**: when the module extra length `v103 > 0`, every key byte is XORed with
  `v103`'s bytes cycling modulo 4, and the server logs
  `Encryption key (%X => %X)`.  That is why no raw key window in the blob ever
  decrypted the blob: the stored key is the transformed one.
* When `v104 == 0` the key is appended after the encrypted module, otherwise it
  only travels inside the stub text.

Rejected after this (all with the correct minimal profile and the XOR
transform brute forced over 1M counters): key = args[0:8], key = args[-8:],
key = every window in the tail 40 bytes; and decrypting the module with the same
candidates yields nowhere near the 0x4c leading zero bytes that the plaintext
module file has.

Next step is therefore the `payload_arg_builder` return tuple (which value is
`v103`/`v104`) instead of further blind key search.

## Phase 29 - the module cipher and the key location are solved

A 2-D scan (every 8 byte key window in the blob x every data offset, scoring
zero bytes in the decrypted output) found one candidate that stands far above
all others for the type 0 payload:

```
key    = blob[len-10 : len-2]
data   = blob[0xeb : len-10]
result = 80 zero bytes, then 80 00 00 00 0e 1f ba 0e 00 b4 09 cd 21 b8 01 4c cd
         (DOS stub + DOS/PE signature), i.e. a PE image
```

so the module is plain **RC4** with the key appended right after it, and the
whole non staged frame is:

```
0x00000..0x00012   prologue            push <len(args)> ; pop rdx ; lea rcx,[rip+5] ;
                                       add rcx,rdx ; call rcx
0x00012..0x000d6   arguments            imm above == this length (196 minimal, 258 reference)
0x000d6..0x000eb   loader stub          pop rcx ; push <module+key len> ; pop r9 ;
                                       lea r8,[rip+6] ; add r8,r9 ; call r8
0x000eb..len-0xa   encrypted module
len-0x0a..len-2    key (8 bytes)
len-2..len         tail 41 58 (pop r8)
```

The loader stub's immediate is exactly `len(module cipher) + 8`, the same
"count the key too" convention as the staged record (phase 26), and it is
`0x3aa10 = 240144 = 240136 + 8` for the minimal profile - an exact match.

Verified against the module file: the decrypted plaintext contains
`01_inject_http_min` (its 64 byte head is found at plaintext offset 310 and a
mid section 16 bytes earlier than in the file), so the module is the same
component with a small wrapper offset, not a different module.

**Still open**: the argument region is opaque.  With the module key in hand it
does not decode (`2` zero bytes out of `196`), the same key restarted at any
offset 0..63 does not decode, no other 8 byte window in the blob decrypts it
(9203 candidates scored, only the module one stood out), and it is not
zlib/deflate/gzip compressed.  It also contains no literal host, no `md5`/`sha`
of a profile field and not the packed 4 byte form of `1.2.3.4`, so the argument
blob is encrypted with its own key or encodes the fields in a numeric form that
still has to be identified.

## Phase 30 - the config struct, the wrapper generator and the second key

Hex-Rays on the three helpers behind the non staged blob closes most of the
remaining structure.

**`main.bytes_to_opcode64` / `bytes_to_opcode86` are hex string emitters**, not
assemblers. They build

```
"68" + <len as 4 bytes, little endian, uppercase hex> +
   (flag ? "5A" + "488D0D05000000" + "4801D1" + "FFD1"        // push len ; pop rdx ;
                                                              // lea rcx,[rip+5] ; add rcx,rdx ; call rcx
         :       "4159" + "4C8D0506000000" + "4D01C8" + "41FFD0")  // pop r9 ; lea r8,[rip+6] ;
                                                                   // add r8,r9 ; call r8
+ <data bytes as uppercase hex> + "4158"
```

which is decoded to bytes by the caller.  That is byte for byte what the blobs
show: the 18 byte prologue for the shells, the 21 byte loader stub (plus the
leading `59`) in front of the module, and the trailing `41 58`.

**`main.build_http_config` serialises the profile with `pack_config_buffer` /
`pack_config_int`** (the widths visible in the argument order are
32/32/16/16/16/16/16/16/16/16/32/32/32/32/32/16/16/16/8/8/32/32) and then, when a
flag is set, **RC4 encrypts the whole struct** with the key handed down from
`payload_arg_builder`.  So the random looking 196/258 byte argument region is
exactly this encrypted struct - the layout the length sweeps in phases 12-19
fitted is correct, it is simply never visible in the blob.

**`shc_config_builder` calls `GenRandomBytes(8)` twice**: the first key goes
into `payload_arg_builder` (and therefore into `build_http_config` for the
argument struct), the second one ends up appended after the module cipher.
Only the module key is stored, which is why decrypting the module succeeds with
`blob[len-10:len-2]` while the argument struct does not decrypt with it.

Tried and rejected as the argument key: the stored key itself, its reverse, all
7 rotations, XOR with 0x01/0xff/0x55/0xaa, and the stored key XOR a 4 byte
counter for 4M counter values (all with the host as the known plaintext).

## Phase 31 - the server logs its own key pair

`shc_config_builder` writes the key it is about to use into the watchlist log:

```
12-05-2026 10:18:52 UTC Encryption key (233E7D28642E283F => 2FC11F4368D14A54)
12-05-2026 10:18:52 UTC x64 badger generated for 'gp' saved to /tmp/gen_0.bin
```

Reading it gives the transformation exactly - the two keys XOR to
`0C FF 62 6B 0C FF 62 6B`, i.e. a 4 byte counter `0x6B62FF0C` repeated
(`key[i] ^= ctr[i % 4]`, the `v30` cycle in the decompilation).  The right hand
key is the one appended to the blob: the payload from that very generation ends
with `... 2FC11F4368D14A54 4158`, so the **module is encrypted with the
transformed key** and `RC4(transformed)` over zeros gives `434F65152D...`, which
is exactly the first bytes of the module ciphertext (the plaintext module starts
with zeros).  That closes the module chain completely.

The **argument struct is not encrypted with either key**: neither the raw nor the
transformed key, nor their hex string forms, nor the transformed key XOR a
counter built from the argument length, the module length or the loader
immediate, decrypts it (the known plaintext `1.2.3.4` at struct offset 38 never
appears).  A keystream recovered as `cipher XOR my reconstructed plaintext` does
not match `RC4(raw)` or `RC4(transformed)` at any shift up to 300000 bytes
either.

Net: the blob's frame, the module cipher, the key transform and the key
placement are all solved; the argument struct keeps its own independent random
key, which is the one remaining unknown for byte level comparison.

## Phase 32 - the reconstruction now emits the real frame

`shc_config_builder` was rewritten to the recovered layout instead of the old
"prefix + stub + RC4(module || args) + key" guess:

```
push <len(args)> ; pop rdx ; lea rcx,[rip+5] ; add rcx,rdx ; call rcx   (18 bytes)
args
pop rcx ; push <len(module cipher)> ; pop r9 ; lea r8,[rip+6] ; add r8,r9 ; call r8   (21 bytes)
RC4(module) ; key ; pop r8
```

The loader immediate therefore counts the module cipher *plus* the 8 byte key,
exactly as the original does (`0x3aa10 = 240144 = 240136 + 8`).

Re-deriving the wrapper constants from this frame (`extra = target - 307 -
len(module)`) and re-checking all 16 types against the reference blobs gives
exact totals again for every type tested (0, 1, 2, 8, 11, 13, 15, 18).

**Honest gap exposed by the correct frame**: for the reference profile my
`payload_arg_builder` produces **120 bytes where the original produces 258**.
The wrapper constants absorb the 138 byte difference, so totals agree while the
split between the argument region and the module cipher does not.  The struct
builder is missing fields that the old (wrong) frame hid - that is the next
thing to fix, and it is measurable directly: the prologue immediate must read
258 and the loader immediate must read `len(module) + 8`.

Regression suite: 0 structural differences.

## Phase 33 - the frame is now byte-identical, only the cipher differs

Removing the speculative 6 byte argument pad (the struct was already correct)
and calibrating the wrapper constants against the *runtime* module slice length
(the loader cuts modules out of the decoded xmodlib at PE boundaries, so the
slice is 144 bytes shorter than the extracted `.bin` file) puts the generated
blobs on the original's frame exactly:

```
reference profile, type 0, original vs reconstruction

len           240443        240443
prologue imm  258           258
loader imm    0x03AA10      0x03AA10
key position  len-10        len-10
tail          41 58         41 58
key value     random        random
```

So both embedded lengths, the argument region size, the loader stub, the key
slot and the tail now agree byte for byte; the remaining per-byte difference is
the random key and the two ciphertexts.  Totals re-verified against the reference
blobs for types 0, 1, 2, 8, 11, 15 and 18.  Regression suite: 0 differences.

## Phase 34 - staged family re-checked, matrix re-run

After the frame rewrite the staged family was re-checked against the original:
types 3 and 6 still match exactly (16197 / 16245 bytes on both sides) because
they take the `stagedPayload` path and the wrapper table entries for 3/6 were
excluded from the recalibration.

Full re-verification on the current build:

```
28 task websocket suite : 0 structural differences
157 command matrix      : 156/157 (only the original's own set_coffargs panic)
```

New argument-key candidates rejected on a fresh generation (known key pair
`7B3E202C7C267A69 => 7F38434778201902`, host as known plaintext): both keys, both
keys concatenated in either order, md5/sha1 of the raw key, the raw key with
every byte complemented, the raw key with halved byte order, RC4 with 256/512/
768/1024/3072 keystream drops for both keys, and the blob key applied from
offsets 0 and 8.

Concrete next step for the remaining argument key: emulate the first few
hundred instructions of a generated payload with Unicorn from the prologue -
the loader stub runs `pop rcx` (argument pointer) and passes it to the stage, so
the argument decode happens early and can be dumped without needing Windows APIs.

## Phase 35 - emulating the payload

Unicorn (2.1.4 is already installed) was used on the reference type 0 payload.

Running the blob from offset 0 executes the prologue (`push len ; pop rdx ;
lea rcx,[rip+5] ; add rcx,rdx ; call rcx`), lands on the loader stub, `pop rcx`
yields the argument pointer, the stub computes `r8 = module_start + imm`, calls
it, and the tail's `pop r8` restores `r8 = module_start`.  Only 12 instructions
run in total, and **that is where the blob ends** - the module is still RC4
ciphertext and `41 58` is the last byte.  So the delivered payload does not
decrypt its own module; the caller (stager/host stub) does, and the same caller
evidently also knows the argument key.

Decrypting the module offline with the appended key gives a valid PE
(`inject_http_min`, image base 0, PE header at 0x90, entry RVA 0x67b0) whose
entry is a reflective loader taking a context struct: `[ctx+0x48]` = image base,
`[ctx+0x70]` = pointer to the entry RVA, `[ctx+0x80]` = a flag, with internal
helpers at 0xf590 (section copy), 0x695 (API-name hash resolve) and 0x101a0.

Emulating the loader with a hand-built context and `rcx = args`, `rdx = len`
reaches the section copy helper before faulting on an unmapped destination, so
the remaining work is to size/map the image the loader expects (or to let it
allocate).  The argument decrypt happens later in the loader, not in the stub.

This closes the question of *who* decrypts what: the frame is right, the module
cipher and key placement are right, and the argument key belongs to the caller
chain rather than to the blob.

## Phase 36 - the module's RC4 primitives and where the key comes from

Disassembling the decrypted module found the cipher code:

* `0x3c40` is a textbook RC4 KSA: `j = (j + S[i] + key[i % keylen]) & 0xff`,
  swaps `S[i]`/`S[j]`, loop bound `0x100`.
* `0x3b50` wraps it and **falls back to a hardcoded 16 byte key** when the caller
  passes none: `7B 2D 6C 2C 22 20 2B 72 33 2F 23 7E 26 3B 76 5F`
  (`{-l," +r3/#~&;v_`), stored as two `movabs` immediates.  Signature: key
  pointer in `rcx`, key length in `edx`, output in `r8`/`r9`.
* 32 call sites; the ones at `0xd9xx`-`0xf4xx` are string decoders that `rep
  movsb` a short `.rdata` blob onto the stack and pass it as the key with a
  1..13 byte length, `0x13829` / `0x18a3a` are larger ones.
* The only site with an 8 byte key is `0x6c08` inside the function at `0x6b80`:
  `mov edx, 8 ; mov rcx, rbx` where `rbx` is the function's `rcx` (a context
  base, it has lazily initialised fields at `+0x20368` and `+0x20388`).  So the
  argument key is read from **the first 8 bytes of a caller-built context**,
  i.e. it is supplied by the stage/caller, not stored in the blob - consistent
  with phase 35.

Newly rejected: the 16 byte hardcoded fallback key, and zero keys of length
1/2/4/8/16 (RC4 with an all-zero key yields `8C 73 7D C6 ...`, not the args).

Next step: find the caller of `0x6b80` and what fills its context's first 8
bytes - that is the only place the argument key can come from.

## Phase 37 - the context ABI behind the argument key

The function at `0x6850` is the consumer.  Its entry does `mov rsi, rcx`, so
`rcx` is a **context struct** and it reads, in order:

```
[rsi + 0x00]  data pointer        -> r12
[rsi + 0x08]  data length         -> r13
[rsi + 0x10]  key pointer         -> copied with a mov to the image base:
                                     mov rdx,[rsi+0x10] ; mov r8d,8 ; mov rcx,img
                                     call 0x202f0            (copy 8 bytes)
                                     ... call 0x6b80 with rcx = image, edx = 8,
                                         r8 = data, r9d = 1
[rsi + 0x20], [rsi + 0x28], [rsi + 0x58]  further config fields
```

So the RC4 wrapper `0x6b80` is always keyed from `[context]`'s first 8 bytes,
and the key itself is a *pointer in a runtime context*, not a value inside the
payload.  The second call site (`0x13989`) passes `r9d = 0`, the decrypt
direction, over the same ABI.

The context is built by the caller chain: `0x6850` is only ever reached through
an indirect call (its address appears in no immediate or rel32 site), i.e. the
module calls a table entry - another confirmation that the arguments and their
key are handed in from outside the blob.

Rejected in this phase (with `1.2.3.4` as known plaintext, RC4): the argument
blob's own 8 byte windows at offsets 0/4/8/12/16/20/24, and self-keyed variants
using the last 8/12/16/20/24/32/40 bytes of the blob as key over the preceding
bytes.

## Phase 38 - TCP and SMB records decoded from their builders

`main.build_tcp_config` and `main.build_smb_config` are short, and their
parameter order plus map keys give the record layout exactly.  The fields are

```
obfsleep          int8     (0 = APC, 1 = Pooling-0, 2 = Pooling-1; the string
                            compares are 0x5041 "PA"+C and "Pooling-0/1")
sleep             int32
jitter            int8
delay_exec        int16
port              int16    TCP only, SMB has no port
host / smb_pipe   buf16    (16 bit length prefix)
c2_auth           buf8
comm encryption key buf8   the `-e` value, qword_B59780/qword_B59788
```

TCP therefore packs `int8,int32,int8,int16,int16,buf16,buf8,buf8` and SMB
`int8,int32,int8,int16,buf16,buf8,buf8` - SMB simply drops the port int16.  The
reconstruction's TCP/SMB branch now writes exactly this order and widths instead
of the previously fitted "32/30 fixed bytes + host + auth" block.

Measured against the original with a TCP profile: the reference `/tmp/gp_a1`
(HTTP) still matches for types 11/12/13/15/17 (110887/110935/113095/102695/
104903) and the full suite stays at 0 differences.

**Newly exposed gap**: with a profile whose `type` is TCP or SMB the *module
choice* changes as well - the original produces 101461 bytes for type 11 where
the reconstruction still produces 110677 (the inject_tcp module), so the payload
type -> module mapping is also conditioned on the profile transport and has to be
re-measured per (type, transport) pair.

## Phase 39 - TCP/SMB profiles use a second, different frame

Generating with a profile whose `type` is TCP or SMB does not only change the
record, it switches the whole generator to the *other* `bytes_to_opcode`
variant:

```
0x00  48 83 e4 f0            and rsp, -16
0x04  48 8d 05 00 00 00 00   lea rax, [rip]            -> rax = 0x0b
0x0b  48 05 <imm32>          add rax, imm32            -> 0x3c
0x11  ff d0                  call rax
0x13  .. 0x3c                argument region, 41 bytes
0x3c  68 <len> 5a 48 8d 0d 05 00 00 00 48 01 d1 ff d1   the usual trampoline
      module ...
      tail: the 40 byte sentinel table (0x90*8, 0xff*8, 0*8, 0xff*8, 0*8)
```

The argument region here is **not** the config record: it is 41 bytes that start
with a payload-type tag and are otherwise almost entirely zero
(`02 19 63 6B 00...` for type 11, `31 19 63 6B ...` for type 15, `38 19 63 6B ...`
for type 11 over SMB, i.e. the tag varies with the type and transport).  The
blob also ends with the sentinel table instead of the trailing key the HTTP frame
has, so the module and key placement differ as well.

Consequence: the frame is selected by `(payload type, profile transport)`, the
HTTP frame recovered in phases 27-33 only applies to HTTP profiles, and the
type tag in this 41 byte block is a new field that the HTTP path does not have.
Pinning the module start and key position of this frame is the next step - the
prologue's `call rax` target is the second trampoline, whose own `call rcx`
target is the module.

## Phase 40 - TCP/SMB frame fully mapped, and it has a real tail loader

Working through the second frame with the emulator's trampoline arithmetic and
then a key scan pins it completely:

```
0x00000..0x00013   and rsp,-16 ; lea rax,[rip] ; add rax,0x31 ; call rax
0x00013..0x0003c   41 byte block, first byte = payload type id (0x02 type 11,
                   0x31 type 15, 0x38 type 11 over SMB), rest zero
0x0003c..          push <len> ; pop rdx ; lea rcx,[rip+5] ; add rcx,rdx ; call rcx
                   ... further trampoline code ...
0x0007e            pop rcx ; push <module cipher + 8> ; pop r9 ; lea r8,[rip+6] ;
                   add r8,r9 ; call r8
0x00093..          RC4 module
                  key (8 bytes, at 0x00093 + imm - 8)
                  plaintext tail loader, 13706 bytes:
                  pop r8 ; push rcx ; push rdx ; push r8 ; push r9 ;
                  mov rcx, r8 ; ... call ...
                  ... 40 byte sentinel table at the very end
```

Decrypting the module from 0x93 with the key at `0x93 + imm - 8` yields **83
leading zero bytes**, i.e. a PE image - so the module/key convention is the same
as in the HTTP frame, only the offsets differ (the immediate is the module cipher
length plus 8 again: `imm = 0x15610 = 87568`, module cipher 87560).

The decisive difference to the HTTP frame: this frame carries a **13706 byte
plaintext loader tail after the key**, whose first instructions `pop r8 ;
push rcx ; push rdx ; push r8 ; push r9 ; mov rcx, r8` hand the argument pointer
and module base to the stage.  That tail is exactly the piece the HTTP frame is
missing, which explains both the earlier "the blob ends while the module is still
ciphertext" observation and the size difference between the two transports.

Both frames are now structurally understood; reproducing the TCP/SMB one needs
its 41 byte block and the tail loader byte array captured.

## Phase 41 - second frame implemented and verified structurally

The TCP/SMB frame is now generated by `tcpFrame`.  Measured against the original
(type 11 and 15 over a TCP profile):

```
len            101461 / 93781      identical
head           4883e4f0488d0500000000480531000000ffd0   identical
block byte     payload type id at 0x13, 40 zeros        identical
trampoline 0x3c 68300000005a488d0d050000004801d1ffd1     identical
stub2 @0x7e    59681056010041594c8d05060000004d01c841ffd0 identical
tail sentinel  0x90*8 ff*8 00*8 ff*8 00*8                identical
```

so both embedded immediates, every code byte of the frame, the record length
(the trampoline's `push 0x30`, i.e. 48 for TCP / 0x2c for SMB) and the trailer
are byte identical; only the encrypted record and the encrypted module differ,
which is expected.

The prologue's immediate is a constant 0x31 - it points at the trampoline at
0x3c, not at the record - and the loader stub's immediate is the module cipher
length plus 8, exactly like the HTTP frame.  The 13706 byte tail loader is
captured verbatim in `brute_tail.go`.

Transport specific wrapper offsets are in `tcpExtras`; types 11-14 and 15-18
currently share one value each (module choice per (type, transport) still has to
be measured individually), and the HTTP profile suite remains at 0 differences.

## Phase 42 - all 16 payload types exact over both transports

The frame is chosen by **payload type**, not by transport: types 11..18 always use
the second frame, all other types use the HTTP frame (a TCP profile only changes
the *record* those types carry).  Types 13/14/17/18 additionally append a further
2208 byte constant block after the tail loader (`brute_tailblk.go`), and the
48-step `-wait` variants (12/14/16/18) have a 48 byte larger wrapper.

With that, `extraFor(kind, ptype)` carries the measured wrapper offsets for all
(transport, type) pairs and every payload type matches the original exactly:

```
reference profile : 14/14 types exact
TCP profile       : 14/14 types exact
staged 3 / 6      : 16197 / 16245 exact
28 task suite     : 0 structural differences
```

Measured totals reproduced byte for byte, e.g. type 11 = 110887 / 101461,
type 18 = 104951 / 96037, type 0 = 240443 / 231529.

The `inject_tcp` mapping was wrong - every type uses `inject_http_min`; only the
wrapper offset differs per (transport, type).

## Phase 43 - 42/42 exact: frame selection and SMB calibration finished

Two corrections close the matrix:

* The second frame is used by **every type except 0, 3, 6 and 7** (3/6 are the
  staged flavour, 0/7 are the plain HTTP shellcode flavour).  Types 1, 2, 8, 9
  were previously going through the HTTP frame, which only matched their totals
  by compensating wrapper values.
* Types **8, 9** also append the 2208 byte block, and **2, 9** belong to the
  `-wait` family with a 48 byte larger wrapper (same as 12/14/16/18).

SMB wrapper offsets were measured and added:

```
kind 0 (HTTP) 0/7 = 8 ; 1 = 8 ; 2 = 56 ; 8 = 8 ; 9 = 56 ; 11..14 = -143352/-143304 ; 15..18 = -151544/-151496
kind 1 (TCP)  0/7 = -8696 ; 1 = -8696 ; 2 = -8648 ; 8 = -8696 ; 9 = -8648 ; 11..18 = -152568../-160200
kind 2 (SMB)  0/7 = -8184 ; 1 = -8184 ; 2 = -8136 ; 8 = -8184 ; 9 = -8136 ; 11..18 = -152056../-159688
```

Verification, all payload lengths against the original server:

```
HTTP profile : 14/14 exact
TCP profile  : 14/14 exact
SMB profile  : 14/14 exact   (42/42 overall)
staged 3 / 6 : 16197 / 16245 exact
28 task suite: 0 structural differences
```

Every payload type now reproduces the original's byte count over all three
transports; the only remaining unknown in the payload pipeline is the RC4 key of
the record/argument block, which the analysis in phases 35-37 showed is supplied
by the caller rather than stored in the blob.

## Phase 44 - the argument key is absent by design

Freshly paired generation (one payload, then the log line of that same run) rules
out a stale-key confusion:

```
log       : Encryption key (7520252E69406E3A => 5907464545670D51)
appended  : 5907464545670D51          <- the transformed key, decrypts the module
record    : neither 7520.. nor 5907.. nor their concatenation decrypts it
```

`build_http_config` / `build_tcp_config` / `build_smb_config` end with
`if (flag) rc4EncryptDllToBytes(key, record)` where the key is the *second*
`GenRandomBytes(8)` that `shc_config_builder` hands to `payload_arg_builder`; the
first one is the one that gets transformed and appended after the module.  Only
the module key is stored (and logged), the record key never is - so the record is
**opaque by design** and no reader of the payload can decode it, the original
included.

A stream-sharing test (one RC4 instance over record || module) also fails, so the
two regions really use independent keys.

The reconstruction now mirrors that faithfully: `payload_arg_builder` RC4s the
finished record with its own fresh 8 byte key, the module keeps the stored
(transformed) key.  Result unchanged for everything measurable:

```
HTTP / TCP / SMB profiles : 42/42 payload lengths exact
staged 3 / 6              : 16197 / 16245 exact
28 task suite             : 0 structural differences
```

That closes the payload pipeline: frame, record layout, module cipher, key
derivation (with the logged `raw => transformed` transform), key placement and
the auxiliary blocks are all recovered; only the deliberately unrecorded record
key remains unknowable, exactly as in the original.

## Phase 45 - the mingw step (payload types 4, 5, 10)

Types 4 / 5 / 10 are not raw shellcode: `br_payloadgen` compiles them.  With a
real toolchain in the container the original returns a full PE file:

```
type  4 : 267776 bytes  -> /tmp/gen_4.bin   (PE, .text 6184, .data 254352)
type  5 : 270848 bytes  -> /tmp/gen_5.bin   (PE, .text 7800, .data 254816)
type 10 : 272896 bytes  -> /tmp/gen_10.bin  (PE, .text 7800, .data 257024)
```

Decompiled flow (`main.br_payloadgen`, after `shc_config_builder`):

1. nonce = `GenNonce(8)`; paths `/tmp/<nonce>.c`, `/tmp/<nonce>.o`,
   `/tmp/<nonce>.dll` (type 4) or `/tmp/<nonce>.exe` (types 5, 10).
2. The shc blob is `\x`-escaped with `fmt.Sprintf("\\x%02x", b)` into a C file
   (both templates are reconstructed verbatim below).
3. The matching base object comes from `qword_B59150`:
   `dllbase_o` / `svcbase_o` x `x86` / `x64` - the same records that
   `main.main.func7` carves out of `xmodlib.bin` at startup.
4. `exec.Command("x86_64-w64-mingw32-gcc", base.o, src.c, flags..., "-o", out)`.

The flag tables are static rodata in the binary and were read directly:

| template | flags |
|---|---|
| dll (type 4) | `-DBUILD_DLL -shared -Wall -m64 -s -O2 -Os -ffunction-sections -fdata-sections -Wno-write-strings -fno-exceptions -fmerge-all-constants -fno-keep-inline-dllexport -Wl,--gc-sections -Wno-missing-braces -o` |
| exe/service (5, 10) | `-Wall -m64 -s -O2 -Os -ffunction-sections -fdata-sections -Wno-write-strings -fno-exceptions -fmerge-all-constants -fno-keep-inline-dllexport -Wl,--gc-sections -Wno-missing-braces -o` |

(`-m32` and `i686-w64-mingw32-gcc` are used when `payload_arch` is 0.)

Generated C source (reconstructed from the `concatstrings` operands):

```c
// dll, type 4
#include <windows.h>
#include <stdio.h>

int SHELLCODE_SIZE = <len>;

unsigned char SHELLCODE_BUFFER[] = "<\xNN escaped shc blob>";
unsigned char KEY_BUFFER[] = "<\xNN escaped 8 byte key>";
```

```c
// exe / service, types 5 and 10
#include <windows.h>
#include <stdio.h>

CHAR SERVICE_NAME[] = "<svc_name, default TransactionBrokerService>";
CHAR SERVICE_DESCR[] = "<svc_desc, default the TransactionBrokerService text>";

int SHELLCODE_SIZE = <len>;

unsigned char SHELLCODE_BUFFER[] = "<...>";
unsigned char KEY_BUFFER[] = "<...>";
```

5. on success the server `os.ReadFile`s the output, base64-encodes it into
   `payload_dat`, and runs `os.Remove` on all three temporaries on success as
   well as on failure.  This is why no `gen_*.bin` file survives in `/tmp`.

Still open: `ld` rejects the carved `dllbase_o`/`svcbase_o` records as written
(`file format not recognized` when the `PE\0\0` prefix is included, segfault
with the `+0x94` offset), so the exact byte window of the base object inside
`xmodlib.bin` still has to be pinned down before the compiled sizes can be
compared.

Section-table detail found after the first attempt: the `dllbase_o` / `svcbase_o`
records are **PE images** (16 byte record header, 0x80 pad, `PE\0\0` + file header
at +0x90, optional header `0x0f0` for x64 / `0x0e0` for x86, section table at
`+0xb4`), not COFF objects - the section table only lines up when it is read at
`20 + SizeOfOptionalHeader`.  Their section payload is real x64 code
(`48 83 ee ..` at `.text`), so the bytes are right, but `ld` still aborts on the
straightforward "strip the optional header, zero VirtualAddress, rebase
PointerToRawData" rewrite (`collect2: fatal error: ld terminated with signal 11`),
so the exact object image the original feeds to gcc is still to be pinned down.

### Phase 45b - the compiled blob is the second frame, XOR-obfuscated

The C array is not the raw shc blob: `br_payloadgen` XORs it with the 8 byte key
and escapes the result, so the key appears verbatim in the source only as
`KEY_BUFFER`.  Recovering the arrays out of the produced DLLs (each `.data`
holds `KEY_BUFFER` at `+0x30` and, for the dll flavour, the array at `+0x40`;
the service flavour puts `SERVICE_NAME`/`SERVICE_DESCR` first and the array at
`+0x200`) gives:

| type | array offset | key | blob | tag byte | record | module | tail |
|---|---|---|---|---|---|---|---|
| 4 (dll) | 0x40 | `645e25225e7b7328` | 254247 | 0xde | 258 | 240144 | loader @240501 |
| 5 | 0x200 | `6926646d6c207161` | 254247 | 0x58 | 258 | 240144 | loader @240501 |
| 10 | 0x200 | `6c696e257a202f3f` | 256455 | 0xd2 | 258 | 240144 | 2208 block, +2208 |

XOR-decrypting with that key reproduces the second frame byte for byte:
`48 83 e4 f0 48 8d 05 00 00 00 00 48 05 31 00 00 00 ff d0` at the array start,
`push 0x102 ; pop rdx ; lea rcx,[rip+5] ; add rcx,rdx ; call rcx` at `+0x3c`,
the 13706 byte tail loader at 240501 and the 40 byte sentinel at the end - the
same layout already known from the inline types 11..18.

So the compiled path only differs in three details: the module is trimmed to
**240144** bytes, the leading tag byte is not the payload type (0xde / 0x58 /
0xd2 for 4 / 5 / 10), and the whole blob is XORed with the fresh key before
being escaped into the C source.  Type 10 additionally carries the 2208 byte
block (+2208 in length, sentinel still last).

This also explains why no frame marker could be found in the DLL before: the
array is XOR-obfuscated, not plaintext.

#### Positional detail: the 41 byte block carries the key counter

For the compiled payloads the bytes right after the prologue are
`de 22 64 6b | 58 23 64 6b | d2 23 64 6b` for types 4 / 5 / 10 - i.e. a
little-endian 4 byte counter (`0x6b6422de`, `0x6b642358`, `0x6b6423d2`) followed
by 37 zeros, and the counter's high two bytes `64 6b` are exactly the constant
tail of the key transform counter already logged by the server
(`key[i] ^= ctr[i % 4]`).  The first byte of the block, previously taken for a
payload type tag, is therefore the low byte of that counter.

Frame arithmetic now closes exactly for every compiled type:

```
19 (prologue) + 41 (counter block) + 18 (record stub) + 258 (record)
+ 21 (module stub) + 240144 (module cipher incl. key) + 13706 (tail loader)
+ 40 (sentinel) = 254247                       (= measured blob size)
type 10 adds the 2208 byte block -> 256455      (= measured)
```

with the module being `inject_http_min` trimmed to 240136 bytes (extra = -136),
the record being the HTTP one (258 bytes for the reference profile) and the key
appended at `enc_len-8` being the transformed key seen in `watchlist.log`.

### Phase 46 - the merged result: 4/5/10 byte-size exact

Using a capturing wrapper on `PATH` the exact inputs of the mingw call were
saved (`/tmp/<nonce>.o`, `/tmp/<nonce>.c`, argv), which settled the last two
open points:

* the base objects are tiny COFF objects, **7823 bytes** for `dllbase_o` and
  **11376 bytes** for `svcbase_o` (identical between types 5 and 10, and stable
  across generations).  They are now embedded verbatim in
  `server/brute_dllbase.go` / `server/brute_svcbase.go`.
* the generated C source matches the reconstruction character for character for
  a given blob/key: dll 1017163 bytes, service 1017613 (type 5) and 1026445
  (type 10, +2208*4 for the extra block).

Compiling the original source and the reconstructed source with the same
toolchain gives identical sizes for all three compiled types:

```
type 4  (dll)     267776 = 267776
type 5  (exe)     270848 = 270848
type 10 (service) 272896 = 272896
```

The remaining frame offset was `extra = +8` (not -136): `extraFor` now returns
+8 for 4/5/10 in all three transports, which makes the blob 254247 bytes for
types 4/5 and 256455 for type 10, matching the `SHELLCODE_SIZE` of the original
source files exactly.

Full matrix after the change: **42/42 payload lengths still exact**, staged 3/6
exact, and 4/5/10 now match the original byte-size as well.

## Phase 47 - command matrix 157/157 and the panic path

The last structural difference in the command matrix was the `set_coffargs`
example line.  The original crashes on it:

```
panic: runtime error: index out of range [4] with length 4
main.parse_bgr_cmd(...)   brute_badger_api.go:1095
main.br_set_bgr_cmd       brute_badger_api.go:2098
main.ws_api_listener      brute_server_api.go:517
created by main.br_root in goroutine 527
```

Probing the boundary shows the crash appears as soon as three paths are given
(`set_coffargs a`, `set_coffargs a b` survive, `set_coffargs a b c` kills the
process): the handler walks a fixed four slot buffer and steps one past it.

Two changes were needed for the reconstruction to behave identically:

* `parse_bgr_cmd` panics with the same message for `set_coffargs` with three or
  more paths;
* `ws_api_listener` must run in its **own goroutine** (the original's stack shows
  `created by main.br_root in goroutine 527`).  With the loop inline, net/http
  recovered the panic (`http: panic serving ...`) and the process survived.  The
  request handler now blocks on the loop's completion channel so the hijacked
  websocket is not closed on return.

Result: the original and the reconstruction now agree on **157/157** commands,
`PANIC` included, and the 28 task suite still reports 0 structural differences.

## Phase 48 - toolchain verification gate

Both servers now run from an image with real `nasm` + `mingw-w64`
(`mingw-base:2`), so every payload type can be exercised for real:

```
types 0,1,2,7,8,9,11..18 x HTTP/TCP/SMB : 42/42 identical lengths
staged 3 / 6                            : 16197 / 16245
types 4 / 5 / 10 (compiled, real gcc)   : 267776 / 270848 / 272896 both sides
28 task suite                           : 0 structural differences
157 command matrix                      : 157/157
```

## Phase 49 - full dispatch sweep 0..70 (reply shapes and side effects)

A new probe drives every task number 0..70 through both servers with a bare
`{"task":N}` first frame and compares the whole received message set
(task id + key set + multiplicity).  It exposed reply-shape differences that
the 28 task suite never reached because it only sends well-formed requests.

Original behaviour recovered from the decompilation of the individual handlers:
most handlers build a *minimal* acknowledgement `{access, status, task}` and add
payload fields only when the triggering field is present in the request
(`br_change_rootpage` reads `root_page`, `br_psexecconfig` reads `type`,
`br_full_mitre_mapping` / `br_mitre_activity` read `path`,
`br_set_payload_config` reads `payload_config` + `show`,
`br_get_fallback_profiles` reads `type`, `br_set_bgr_upload` ...).  Task 24 is
not dispatchable at all: sending it logs `Error: task not found`, exactly like
any other unknown id.

Changes made in the reconstruction:

* `br_logout` / `br_createuser` / `br_deleteuser` / `br_resetuser` reply with the
  plain ack (the `inactive` / `user` fields were inventions) and no longer push a
  task-5 or task-24 user table; `br_resetuser` logs `Error changing operator
  password` and writes the ack before invalidating the session.
* `br_blk_cmd` (18), `br_clear_bgr_cmdq` (20), `br_listener_passwd` (21),
  `br_manage_creds` (14), `br_delete_payload_config` (32), `br_delete_autoruns`
  (35), `br_set_autoruns` (33), `br_mark_dead` (44), `br_switch_profile` (46),
  `br_load_clickscript` (43), `br_set_badger_color` (50), `br_stop_socks` (52),
  `br_list_tcppivots` (56), `br_add_note` (58), `br_add_remove_bgr` (59),
  `br_restartlistener` (53), `br_set_stage` (41) now answer with the minimal ack.
* `br_set_bgr_cmd` echoes the dispatched task id, so task 42 answers 42.
* `br_switch_profile` enqueues `switch_profile <name>` directly instead of
  re-entering `br_set_bgr_cmd` (no stray task-17 ack).
* `br_restartlistener` stops the listener inline so only task 53 is answered.
* `br_fetch_log_list` (23) sends the ack and then the download push with task 23
  (it used to push task 7).
* `broadcast_handler` validates the session *before* writing, so a message is not
  delivered to a connection whose operator was just logged out / reset.

## Phase 50 - hosted-file manager rewritten from IDA

`br_addlisteneruri` / `br_stophosting` / `br_listhosted` were reconstructions
over the filesystem; the binary keeps them in memory.

* `loopDirListing` / `loopDirListing_basic` really return
  `{ <subdir>: <nested map>, "dir": [names], "file": {name: size-string} }`
  (`ioutil.ReadDir`, recursive for the first one) and report read errors from a
  goroutine (`go verbosity_logger`).  Our `filepath.Walk` version logged
  synchronously *while the caller held `stateMutex`*: one stat error was enough
  to deadlock the whole server (`broadcast_watchlist` re-locking).  Fixed.
* `hostedFiles map[string]string` (`qword_B591B0`) maps `"<listener>/<uri>"` to
  the MIME type, `hostedRemoved` (`qword_B591B8`) remembers removed keys.
* `br_addlisteneruri` takes the nested record `listener_uri{listener_name, uri,
  mime_type, buffer}`, validates it through `verify_listener_uri`
  (`br_stophosting`'s gates), refuses DNS listeners, base64-decodes `buffer`
  into `hosted/<last uri segment>` with `O_CREATE|O_WRONLY|O_TRUNC 0777`,
  registers a per-URI handler on the listener mux and logs
  `Listener URI added: <c2><uri> by <user>` from a goroutine.
* `br_stophosting` returns the plain ack when `hosted` is missing or not a
  string, otherwise splits the key on `/` and panics with
  `index out of range [1] with length 1` when there is no separator (the original
  crashes the same way), removes `hosted/<parts[1]>`, moves the key to
  `hostedRemoved` and answers with a snapshot of the remaining table.
* `br_listhosted` answers with that snapshot; `serve_hosted_file` looks the
  MIME up by `this_c2_id + RequestURI` and serves `hosted/<last segment>`,
  answering `{"statusCode":404,"error":"Not Found"}` otherwise.

Gates after the rewrite:

```
task sweep 0..70                        : 69/71 identical (2 watchlist-ping races)
28 task suite                           : 0 structural differences
157 command matrix                      : 157/157
payload lengths (HTTP/TCP/SMB, 0/2/9/18): 12/12 identical
```

## Phase 51 — hosted-file manager: exact record + mux semantics

Differential probes drove a real HTTP listener (`task 6`) and a real hosted
URI (`task 9`) through both servers, fetched the file over a raw socket in the
server's own network namespace, then removed it (`task 10`). Three divergences
fell out and were fixed from `main.br_addlisteneruri` / `main.br_createhttplistener`:

* **Listener record is a fixed 22-field map.** The original rebuilds the stored
  listener from `host, port, os_type, c2_uri, c2_authkeys, auth_count, auth_type,
  rotational_host, useragent, obfsleep, data_encoding, sleep, jitter, delay_exec,
  die_offline, is_random, ssl, prepend, append, prepend_response,
  append_response, empty_response`. `listener_name`, `bgr`, `type`, `uri`,
  `dnshost-lntdll` and any unknown key are dropped (proved by sending `zzz`/`wink`
  and seeing them vanish from `task 8`). Consequence: the `dnshost-lntdll`
  "cannot host files on a DNS server" guard only fires for DNS listeners — our
  previous copy-everything record made every listener look like a DNS one.
* **Registration pattern is `"/" + uri`, not `uri`.** `uri:"f.txt"` → pattern
  `/f.txt` (served); `uri:"/f.txt"` → pattern `//f.txt`, which the stdlib mux
  never matches, so the original also answers `Page not found` there.
* **Re-registration is skipped.** The handler is only installed when the key is
  absent from *both* `hostedFiles` and `hostedRemoved`, because the old pattern
  is still on the mux (duplicate `Handle` would panic). Re-adding a removed URI
  therefore serves the new bytes without touching the mux — verified
  (`FIRST` → 404 → `SECOND-LONGER` identical on both sides).
* Minor exactness: the file is opened `O_RDWR|O_CREATE, 0777` (no `O_TRUNC`),
  a missing `buffer` logs from a goroutine and acks without touching state, and
  the `c2_arghandler.this_c2` used by the handler is always `http://host:port`
  even when the listener is TLS (only the log line uses `https://`).
* `verify_http_listener_fields`: `auth_type` is asserted as **bool** by the
  original (sending `"uri"` crashes it with
  `interface conversion: interface {} is string, not bool` at
  `brute_listener_api.go:831`), `ssl` is required, `bgr` is *not* type-asserted.

End-to-end parity after the fix (both sides byte-identical):

```
task 6  create Lsrv:19001/19002   listeners == ['Lsrv']
task 9  host f.txt                hosted == {'Lsrv/f.txt': 'text/plain'}
GET /f.txt                       200, Content-Type: text/plain, 170 bytes
task 10 remove                   
GET /f.txt                       200, Content-Type: application/json,
                                 {"error":"Not Found","statusCode":404}
re-add after remove + GET         serves the new body
re-add an existing c2_uri         silent no-op, hosted table unchanged
```

Gates after Phase 51:

```
task sweep 0..70                        : 69/71 identical (2 watchlist-ping races)
28 task suite                           : 0 structural differences
157 command matrix                      : 157/157
payload lengths (HTTP/TCP/SMB, 0/2/9/18): 12/12 identical
MITRE map (task 27)                     : 100 commands, 0 value diffs
MITRE activity (task 38)                : empty -> {"children": null} on both,
                                          populated graphs equal
```

## Phase 52 — console pipeline: double ack, unknown uids, activity graph

Driving bare `task 17` commands at both servers exposed three console
divergences; all are fixed and covered by `recovered/verify/activity.py`
(20 commands + 2 uid edge cases + the activity graph):

* **Unknown verbs answer twice.** `parse_bgr_cmd` outcomes are four-way now
  (`cmdInvalid`, `cmdUnknown`, `cmdQueued`, `cmdLocal`) instead of a bool:
  - `cmdInvalid` (known verb, failed validation, e.g. `download`): one ack,
    `status:false`.
  - `cmdUnknown` (not in the registry, e.g. `dll_block x`, `powershell ...`):
    the line is forwarded verbatim, and the operator sees `status:false`
    *then* `status:true`.
  - `cmdQueued` / `cmdLocal` (`help`, `vault`): one ack, `status:true`.
* **There is no badger-existence check.** The original accepts a valid command
  for an empty or unknown uid (`{"badger":"","cmd":"sysinfo"}` → `status:true`);
  ours used to reject it. The uid is only used for the queue and the log.
* **MITRE team activity (task 38) is recorded in `parse_bgr_cmd`**, on the
  queued *and* forwarded paths, keyed by the typed verb. So:
  - `switch_profile p1` (which the task-46 handler routes through
    `br_set_bgr_cmd` with a nested `bgr_cmd` record) counts.
  - `dll_block x` counts even though it is an unknown command that is merely
    forwarded.
  - `set child 1` does **not** count, because the graph is keyed by the typed
    verb `set` and only single-token names exist in it — there is no
    space→underscore mapping.
  - Rejected commands (`net` alone, `download` with no argument) never count.
  Empty activity answers `{"children": null}` (nil slice, not `[]`), and a
  populated tree matches element for element.

Gates after Phase 52:

```
task sweep 0..70                        : 70/71 identical (1 watchlist-ping race)
28 task suite                           : 0 structural differences
157 command matrix                      : 157/157 identical
console/activity probe                  : 22/22 acks + identical graph
hosted-file probe                       : 9/9 identical
MITRE map (task 27)                     : 100 commands, 0 value diffs
payload lengths (HTTP/TCP/SMB, 0/2/9/18): 12/12 identical
```

## Phase 53 - exact badger config record encoding (payload_arg_builder)

The record is no longer a heuristic pad: every field is serialised exactly as
the Hex-Rays dump of `main.build_http_config` / `build_tcp_config` /
`build_smb_config` (0x6fb7c0 / 0x6fbc60 / 0x6fbe00) shows.

    pack_config_int(v, w)    -> v ^ w   (w = 8 / 16 / 32 bit LE)
    pack_config_buffer(s, w) -> len(s) as w-bit LE, then every byte ^ len(s)

HTTP record = 11 ints (widths 8,8,8,8,8,8,32,8,16,16,16 = 17 bytes) followed by
21 buffers (widths 32,32,16,16,16,16,16,16,16,32,32,32,32,32,16,16,16,8,8,32,32
= 58 prefix bytes), in this order:

    fallback_counter, obfsleep, data_encoding, mutate_flag, die_offline, ssl,
    sleep, jitter, delay_exec, dns_interval(100), port,
    fallback(b64 of the recursive record), mutate("coffee <b64>" / "_coffee
    <b64>" for x86 / "<method> <b64>"), proxy, proxy_user, proxy_pass, dnshost,
    checkinA, idleA, spoofTxt, prepend, append, prepend_response,
    append_response, empty_response, activation(96 hex chars), host, useragent,
    c2_auth, comm key, c2_uri, request_headers

* `c2_uri`: every entry gets a leading "/" when missing, duplicates are dropped,
  entries are joined with "," and the trailing comma is trimmed.
* `request_headers`: `base64("key: value")` entries joined with "," (no trailing
  comma) - this is what makes the old per-slot formula fail on short values.
* `activation`: the 96 character hex value `main.main` computes at startup
  (main.main.func6 hex-encodes a 48 byte digest); it is a constant 96 bytes in
  every HTTP record.
* `commEncKey` is a buf8 with the `-e` / config comm key (18 bytes here) - proven
  by running the original with a 4 byte comm key (record 189 -> 175).
* enums: obfsleep "APC"=0 / "Pooling-0"=1 / "Pooling-1"=2, data_encoding
  "Base64"=0 / "Base32"=1 / "Hex"=2.

TCP record = ints 8,32,8,16,16 + buf16 host + buf8 c2_auth + buf8 comm key
(base 32 bytes).  SMB record = ints 8,32,8,16 + buf16 smb_pipe + buf8 c2_auth +
buf8 comm key (base 30 bytes).  The record is then RC4'd with a fresh 8 byte key
that is not stored anywhere, so only its length is observable.

## Phase 54 - exact staged (stage zero) record

The staged (type 3 / 6) record is a '|' separated record with 17 fields (16
separators):

    (empty), b64(prepend), b64(append), b64(prepend_response),
    b64(append_response), proxy, proxy_user, b64(proxy_pass), data_encoding
    (one digit when set), ssl (one digit when set), host, port, useragent,
    c2_auth, comm key, "/"+first c2_uri, headers(b64 joined by ",")

so a bare profile record is 34 bytes (16 separators + 18 byte comm key), which
is exactly the `push 0x2a` (42 = 34 + 8 byte RC4 key) of the staged frame.  The
staged frame's push immediate therefore exposes the record length directly, and
all 26 measured deltas (host, port, useragent, c2_auth, c2_uri, headers, prepend,
append, prepend_response, append_response, proxy, proxy_user, proxy_pass, ssl,
data_encoding) fit to the byte.

## Phase 55 - payload module / tail table, 32 bit frames

Decrypting the module with the key appended after it shows the real blob:

    blob = tag(8, random printable) || record[0x18:] || zeros(16) || random(8)
           (length = record size + 8, x64 and x86 both)

The 26 xmodlib records alternate 32 bit / 64 bit, so a module group g uses
records 2g (x86) and 2g+1 (x64).  The group is chosen by transport (HTTP 0..2,
TCP 3..5, SMB 6..8) and payload type (0 = inject_http_min family, 1 = types
11..14, 2 = types 15..18).  The tail after the key is one of four plaintext
loaders (types 1/11/15, 2/12/16, 8/13/17, 9/14/18 = 13746 / 13794 / 15954 /
16002 bytes on x64; 11025 / 11073 / 1 / 1 on x86) and is now taken from the
original payloads byte for byte (`brute_payload_tails.go`).

32 bit frames use the call/pop form instead of the rip relative lea:

    frame A  prologue 68 <len> 5a e8 00000000 59 01 d1 83 c1 08 ff d1   (19 b)
             loader   59 68 <len> 5f e8 00000000 5e 01 fe 83 c6 08 ff d6 (20 b)
             tail     5e
    frame B  prologue 83 e4 f8 e8 00000000 58 05 31000000 ff d0         (16 b)
             stub     68 <len> 5a e8 00000000 59 01 d1 83 c1 08 ff d1

Verified: 128/128 exact payload lengths (4 profiles x 16 payload types x 2
architectures) and the decrypted module body is byte identical to the original
(only the two per generation random 8 byte tags differ), e.g. type 0 module
240136 bytes, type 11 96776, type 15 88584.

## Phase 56 - dropped xmodlib records & staged payload wiring regression

Two issues were found and fixed while re-running the full payload matrix:

1. **xmodlib really contains 38 records, not 26/20.**  The original loader
   (`main.main.func7` in `brute_ratel.go.c:12910-13745`) does not parse PE
   signatures: it slices the XOR-decoded buffer (after the 16 byte file header)
   using a fixed 38-entry size table (`qword_B227A0..B228C8`).  Earlier
   PE-signature scanning was misled by embedded PE headers and mapped later
   records to the wrong names/architectures.  The exact table is:

   - 0..17: `inject_{http,tcp,smb}{,_min,_net}` pairs (x86,x64)
   - 18..23: `psreflect`, `sharpreflect`, `mimikatz` pairs (x86,x64)
   - 24..27: `dllbase_o`, `svcbase_o` pairs (x86,x64)
   - 28..29: `stage_zero_rtl` (x64 16064, x86 10160)
   - 30..31: `stage_zero_wait` (x64 16112, x86 10224)
   - 32..35: `stage_core_rtl` / `stage_core_wait` (x64,x86)
   - 36..37: `stage_core_stealth_rtl` / `stage_core_stealth_wait` (x64)

   `loadRouterModules` now reproduces this layout exactly.

2. **`br_payloadgen` non-staged and staged branches.**  Types 3 and 6 call
   `br_stage_builder`, not a hand-written stage frame: it packs the 16-field
   `|`-terminated config record (separator after every field,
   `commEncKey` as the 18 byte field), RC4s it with the server's 8 byte
   `globalBadgerKey` (key appended), wraps with the exact
   `bytes_to_opcode64/86(..., true)` hex program, prepends the 4/3 byte stack
   alignment prefix, and appends the matching `stage_zero_rtl/wait` x64/x86
   record.  All other types use `shc_config_builder` with the correct
   module-group records.  `bytes_to_opcode64/86` were also corrected to match
   the decompiled hex templates (`68 <lenLE> 5a/4159 ... 59/4158`).

Verified after a clean restart of both servers (the original and recovered
containers were restarted so in-memory state matched):

```
payload matrix (cmp.py)                 : cases 160 mismatches 0
staged type 3 base prefix/body          : byte-identical to original
staged type 3 x64/x86 lengths           : 16129 / 10225 (exact)
live-diff suite                         : all tasks OK
compare.py structural differences       : 0
make fmt / make vet                     : clean / vet ok
make krb / client-check                 : ok / moc ok + QT_ALL_COMPILE_OK
```

## Phase 57 - mingw payload types, web/deauth logging and notification parity

* **Payload types 4/5/10 (mingw compile branch)** now go through
  `compileWinPayload` with the `shc_config_builder` shellcode and the captured
  `dllbase_o` / `svcbase_o` COFF objects.  On x64 this produces byte-exact PE
  section layouts and lengths versus the original (base profile: type 4
  267776, type 5 270848, type 10 272896; full profile: 268288 / 271360 /
  273408).  The compiler argument vectors and C templates were checked against
  the original rodata (`unk_91C578`, `unk_91C448`, `unk_91BED8`,
  `unk_91BDC8`).  On x86 the missing `i686-w64-mingw32-gcc` failure path now
  logs the same `Do you have mingw-w64/mingw-w32 installed?: ...` message and
  returns `status=true` with the original-style escaped shellcode string.
* **`root_uri_handler` / `deauth_badger_handler`** now build the same full log
  strings (Verb / Remote Address / Request URI / headers / Time / Protocol /
  GET Form or POST Body / 82-dash separator), log through `badger_logger`
  (`web.log` and `deauth.log`, console prefix `YYYY/MM/DD HH:MM:SS <zone> `),
  record the same partial `web_activity` (`[t]/[r]/[u]`, deauth adds
  `[!] message`) and broadcast task 39 (`web` / `deauth`).  Type 1 deauth now
  reports the parsed entry name, and type 3/4 formats the split entry as the
  original `[]string` display (`[...]`).

Regression after these changes: `make fmt`, `make vet`, `make live-diff` (all
tasks OK), `verify/compare.py` (0 structural differences).

## Phase 58 - Qt commander batch 2/3 transcription

* Completed 18 additional Qt classes from `commander_symbols.txt` and
  `commander_dec.json`: `LsFileExplorer`, `ProcessManager`, `AddListener`,
  `AddPayloadProfile`, `BruteCommander`, `DownloadedFiles`, `AddClickScript`,
  `DownloadProgress`, `BulkQuery`, `AutorunViewer`, `ItemDelegatePaint`,
  `SocksManager`, `SetBdgrCreds`, `c2table`, `UploadWorkerThread`,
  `RatelWorkerThread`, `RatelWorkerPListThread`, `RatelWorkerFListThread`.
* Also completed the four remaining small classes: `MalleablePost`,
  `CredToMakeToken`, `BadgerDataExporter` and `TcpPivotViewer`.
* `BadgerTerminal` completed (28/28 definitions, including command parser,
  help system, dual-websocket send/receive, history/completion/search and
  4 MiB chunked upload).
* `ControlCentrev2` completed (112/112 methods + constructor/destructor):
  websocket/secure-channel send/receive, all `serverConfigurationParser`
  task branches, badger/listener/cred/user/downloads parsers, context menus,
  terminal/process/file/export/color actions, payload/stager/clickscript/
  profile/user dialogs and watchlist coloring.
* Qt coverage is now 452/452 method definitions (100%), with 55/55 classes
  complete and no empty stubs. 38 `// recovered partial: ...` markers document
  places where dynamic properties replace missing generated-header members.
* Server fidelity follow-up: `deauth_badger_handler` now takes the original
  page-write flag, always includes the `[!] msg` activity line, writes the
  fallback page on access denied, and type 3/4 now emits the original
  `Access denied (badger): [...]` deauth log before the root fallback.
  Main `br_root` POST login now uses `io.ReadAll` + `json.Unmarshal` and falls
  back to `root_uri_handler` on decode errors, matching the original.
* Verification: final Docker Qt check passes (`moc ok: 57 files`,
  `QT_ALL_COMPILE_OK (55 classes + main)`), `make client` links
  `client/qt/commander` (arm64 ELF, 2.9 MB) against Qt 5.15.8, and the linked
  binary runs offscreen for 3 s without crashing (`QT_QPA_PLATFORM=offscreen
  timeout 3 ./commander` -> timeout exit 124, only benign offscreen plugin
  warnings).  Host `clang++ -fsyntax-only` also passes 117/117 TUs.
  Server checks `make fmt`, `make vet`, `make krb`, `make live-diff`,
  `verify/compare.py` (0 structural differences) and the full payload matrix
  `python3 tools/cmp.py` (`cases 160 mismatches 0`) all pass.

## Phase 59 - xmodlib full source-level restoration tree

* Built `xmodlib/src/` covering all 38 xmodlib records:
  * `stage/` (28-37): 10 GNU as source files byte-exact rebuilt (10/10 exact,
    mean byte/instruction similarity 1.0).
  * `coff/` (24-27): `dllbase.c` / `svcbase.c` built with mingw-w64 GCC 9.3;
    all section/symbol/relocation structural checks PASS (known non-logic
    codegen diffs documented in `coff/README.md`).
  * `sharpreflect/` (20-21): reconstructed C loader (PEB/API hash resolution,
    RC4 DLL names, AMSI/ETW patch, CLR v2/v4 hosting, AppDomain/Assembly/
    EntryPoint Invoke); x86/x64 rebuilt PEs verified (no imports, base
    0x10000000).
  * `psreflect/` (18-19): reconstructed C loader + exact 9,728-byte embedded
    `psreform.dll`; rebuilt x86/x64 PEs verified to contain the exact blob and
    only kernel32/msvcrt imports.
  * `mimikatz/` (22-23): full mimikatz 2.2.0 x86/x64 PE preservation (exact
    round-trip to modules 22/23, version/timestamp/imports/exports metadata)
    plus reconstructed C source of the Brute Ratel glue: reflective export `_`
    self-map loader and custom `DllMain` command loop; glue compiles x86/x64.
  * `inject/` (0-17): complete function-level Hex-Rays decompilation of all 18
    Badger payloads: 5,498 functions (5,259 C + 239 linear-disassembly
    fallback; 100% function coverage), per-module metadata/summary; binaries
    have no imports and split 2-4 char UTF-16 string chunks reconstructed at
    runtime.
* `xmodlib/rebuild.py` container round-trip remains exact
  (`sha256=f405d37deda25310c3ce745bddeadb7759cd641a5193d6ba37a6a79a791c3468`,
  modules_sha256 match, 38 records, 4,809,533 module bytes).
* Aggregate verifier `cd xmodlib/src && python3 verify_all.py` -> **PASS**
  (all six family verifiers + container round-trip).

## Phase 60 - final full-project verification

* Server parity fixes from the final differential pass:
  * `br_createuser` / `br_deleteuser` success responses include `"user"`;
    non-admin and invalid requests return the original `status:false` ack and
    error log; success paths call `broadcast_user()`.
  * `broadcast_user()` now emits task 24 (was task 5).
  * `br_resetuser` requires admin plus valid `k_user.user`/`k_user.pass`, returns
    `status:false` on validation failure, silently returns when the target has
    no active session entry, and broadcasts task 24 on success.
  * `br_addlisteneruri` keeps the initial `status:false` ack until the hosted
    URI is actually stored; success broadcasts listeners.
  * C4 profile `psexec_config.psexec_svc_name` / `psexec_svc_desc` are loaded
    at startup.
* Verification results after a clean server restart:
  * `sh verify/run.sh` -> `structural differences: 0`.
  * `make live-diff` -> all live tasks OK.
  * `python3 verify/tools/cmp.py` -> `cases 160 mismatches 0`.
  * `make all && make fmt && make vet && make krb` -> all pass.
  * `make client-check` -> `moc ok: 57 files`, `QT_ALL_COMPILE_OK (55 classes + main)`.
  * `cd xmodlib/src && python3 verify_all.py` -> `VERIFY_ALL PASS`.
