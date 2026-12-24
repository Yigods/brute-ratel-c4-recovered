# qt/ - recovered Qt5 commander sources

Generated from `../gen_qt.py` (class headers + starter bodies), the recovered
`Ui_*` forms, and hand-written entry point / protocol glue:

| file | origin |
|------|--------|
| `*.h`, `*.cpp` (55 classes) | generated: exact method names/signatures from the demangled symbol table of `lib64-linux/commander`; `signals:` from the embedded `qt_meta_*` tables; class name, `Q_OBJECT`, base class from the `staticMetaObject` superdata relocation. Starter bodies are populated incrementally (see below). |
| `src/main.cpp` | reconstructed from `main` @0x448a0 (`AA_EnableHighDpiScaling`, icon, argv[1] stylesheet, `ratel.conf` font, centre + show). |
| `src/Commander.h/.cpp` | thin `QMainWindow` shell hosting `BruteCommander`. |
| `src/api.h/.cpp` | `CommanderApi`: `QWebSocket` to `/br_ws_api`, 8 s `task 4` ping, `sendTask()`. |
| `src/qrc_br_resources.cpp` | the 77 resource paths recovered from the binary (`:/logos/...`, `:/icons/...`, embedded html). |
| `BadgerStyles.h/.cpp` | the `setGlobalStyleSheet(size, family)` helper called from `main`. |
| `apistub/all.h` | declarations of types the original pulls from its own framework (`BruteVarManager`, `BruteObject`, `BadgerObject`, forward declarations). |

## Build

```sh
./build.sh          # compile-check in Debian (needs /tmp/qtsrc/qt5 headers)
./build.sh full     # moc + link a real binary (apt qtbase5-dev ..., produces commander)
./build.sh local    # same on the host if Qt5 dev packages are installed
```

`build_in_container.sh` does the work: `moc` for every header, then one
`g++` link line (`-lQt5Widgets -lQt5WebSockets -lQt5Network -lQt5Gui -lQt5Core`).

`./build.sh full` was verified: `BUILD_OK .../qt/commander` (1.2 MB aarch64 PIE,
`QT_QPA_PLATFORM=offscreen ./commander` starts the event loop and exits cleanly
on timeout).

## What is recovered vs. still stub

* Recovered: class inventory, bases, every method signature, signal
  declarations, all 46 `Ui_*` layouts (`ui/ui_*.h`), startup behaviour,
  websocket URL/ping, resource path set.
* Implemented bodies: 452 of 452 generated method definitions are non-stub
  (100%). All 55/55 classes are fully transcribed from the recovered commander
  symbols/decompilation: `AddAutoruns`, `AddClickScript`, `AddCreds`,
  `AddDOHListener`, `AddListener`, `AddNewClickScript`, `AddNewUser`,
  `AddPayloadProfile`, `AddWarRoom`, `AutorunViewer`,
  `BadgerDeleteConfirmatinon`, `BruteAbout`, `BruteCommander`, `BulkQuery`,
  `CommanderSettings`, `DelUser`, `DownloadProgress`, `DownloadedFiles`,
  `EditDohListener`, `EditHttpListener`, `GetFileName`, `HostFile`,
  `ItemDelegatePaint`, `KickUser`, `KillSwitch`, `LoadClickScript`,
  `LoadLDAPSentinel`, `LsFileExplorer`, `MessageInfoSelectionWindow`,
  `MessageInfoWindow`, `PayloadProfiler`, `PayloadServiceInfo`,
  `ProcessManager`, `RootPageChanger`, `RportForwardManager`,
  `SelectDnsBadgerType`, `SetBdgrCreds`, `ShowHostedFiles`, `SocksManager`,
  `Stager`, `StopListener`, `SwitchProfile`, `UserActivity`, `WebHooks`,
  `c2table`, and the four worker threads (`UploadWorkerThread`,
  `RatelWorkerThread`, `RatelWorkerPListThread`, `RatelWorkerFListThread`).
  The generated headers only expose `Ui::* *ui`; where the original used
  constructor-passed members (`QWebSocket*`, output pointers, caches), the
  reconstructed bodies send through a `_ws` dynamic property or store state as
  dynamic properties and mark the approximation in code
  (`// recovered partial: ...`).
* No remaining empty method stubs. The generated headers still lack the
  original constructor parameters/private members; affected classes carry
  dynamic-property state and are annotated with `// recovered partial: ...`
  (38 markers across the sources). The original decompilation remains in
  `../decomp/commander_dec.json` (Hex-Rays, 3507 functions).
* Build status: the final Docker verification passes end to end:
  `sh build.sh check` prints `moc ok: 57 files` and
  `QT_ALL_COMPILE_OK (55 classes + main)`; `make client` / `build.sh full`
  links `client/qt/commander` (arm64 ELF, 2.9 MB) inside Debian bookworm with
  Qt 5.15.8 dev packages.  The linked binary was smoke-tested with
  `QT_QPA_PLATFORM=offscreen timeout 3 ./commander`: it stays running without
  crash (exit 124 from timeout; only benign QStandardPaths/propagateSizeHints
  offscreen warnings).  Host `clang++ -fsyntax-only` also passes all 117
  translation units.

## Regenerating

```sh
python3 ../gen_qt.py --cpp
```
