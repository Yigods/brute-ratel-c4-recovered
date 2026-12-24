# commander (Qt5 GUI client)

`lib64-linux/commander` is a **non-stripped** ELF shared object (PIE) so the
demangled C++ symbol table survives; `commander_symbols.txt` contains all 2943
symbols.  From those, 111 classes were recovered (see `classes.txt`), 57 of
which are non-trivial and have a generated declaration skeleton under
`include/`.  `moc_signals.txt` lists the Qt meta-object signals/slots.

Class inventory highlights (all recovered verbatim from symbols):

* `ControlCentrev2` (226 symbols) - main window, badger table, terminal wiring,
  `onWConnected/onWDisconnected/onWSslErrors` websocket plumbing.
* `BadgerTerminal`, `LsFileExplorer`, `ProcessManager` - interactive console.
* `AddListener`, `EditHttpListener`, `AddDOHListener`, `EditDohListener`,
  `AddPayloadProfile`, `AddWarRoom`, `AddClickScript`, `AddCreds`,
  `AddAutoruns`, `AddNewUser` - dialogs.
* `CommanderSettings`, `BruteCommander`, `SwitchProfile`, `DownloadedFiles`,
  `SocksManager`, `RportForwardManager`, `MessageInfoWindow`, `UserActivity`,
  `BulkQuery`, `WebHooks`, `Stager`, `HostedFiles` - panels/managers.

UI resources are embedded through `qInitResources_br_resources` and the two
Qt stylesheets shipped next to the binary (`*.qss`).

## Rebuilding the interface layer

`qt/` is a full compilable Qt5 skeleton (moc + link, see `qt/NOTES.md`): 55
classes with exact signatures/signals, reconstructed `main`, and the websocket
API helper; the method bodies are stubs.  `gen_qt.py` regenerates it.

The skeletons deliberately only contain declarations - bodies need Hex-Rays
decompilation (`uic`/`moc` output can be regenerated from the `Ui_*` classes
that are also present in the symbol table).

```sh
nm -C lib64-linux/commander | grep ' T ' | grep '::' > all_methods.txt
```

Note that `Ui_*` classes leaked from the uic-generated `ui_*.h` files, so the
`.ui` form layout can be recovered too (`Ui_ControlCentrev2`, `Ui_AddListener`,
`Ui_CommanderSettings`, ...).
