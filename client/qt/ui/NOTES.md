# Ui_* 表单重建说明

本目录包含从 `../decomp/commander_dec.json` 中 `Ui_*::setupUi` /
`Ui_*::retranslateUi` 反编译结果恢复出的 Qt5 `ui_*.h` 头文件（namespace `Ui`，
inline `setupUi` / `retranslateUi`），以及辅助抽取脚本。

## 1. Ui_* 清单盘点与完成状态

运行：

```sh
python3 ui/tools/extract_ui.py --list
```

统计结果：**46 个 Ui_* 类，共 58 个函数**：

* 46 个 `Ui_*::setupUi`；
* 12 个独立保留符号的 `Ui_*::retranslateUi`（其余较小表单的
  `retranslateUi` 被编译器内联进 `setupUi`，其文本 setter 从 `setupUi`
  中抽取后放到生成的 `retranslateUi` 中）。

**当前状态：全部 46 个 Ui_* 类均已生成 `ui_<Class>.h` 并接入对应
`qt/<Class>.h/.cpp`。** 生成文件均为自包含头文件（内联函数，不需要额外 `.cpp`
或修改 `classes.list`）。

| Ui 类 | setupUi 地址 | retranslateUi 地址 | 成员数 | 主要模式/备注 |
|---|---:|---:|---:|---|
| Ui_AddAutoruns | 1397056 | - | 5 | |
| Ui_AddClickScript | 293488 | - | 11 | QTableWidget / QSpacerItem / QSplitter |
| Ui_AddCreds | 306288 | - | 13 | |
| Ui_AddDOHListener | 350096 | 341568 | 94 | QTabWidget / QFormLayout / QSpinBox / QTextBrowser / QPlainTextEdit / QSpacerItem |
| Ui_AddListener | 1309184 | 1295184 | 142 | QTabWidget / QFormLayout / QSpinBox / QTextBrowser / QPlainTextEdit / QSpacerItem |
| Ui_AddNewClickScript | 370944 | - | 3 | |
| Ui_AddNewUser | 866976 | - | 8 | |
| Ui_AddPayloadProfile | 429184 | 420528 | 98 | QTabWidget / QFormLayout / QSpinBox / QTextBrowser / QPlainTextEdit |
| Ui_AddWarRoom | 778304 | - | 13 | QListWidget |
| Ui_AutorunViewer | 1420672 | - | 5 | QTreeWidget / QSpacerItem |
| Ui_BadgerDataExporter | 451728 | 450032 | 17 | |
| Ui_BadgerDeleteConfirmatinon | 457616 | - | 3 | |
| Ui_BadgerTerminal | 930320 | 929200 | 21 | QSplitter / QTextEdit |
| Ui_BruteAbout | 1342208 | - | 6 | QTextEdit |
| Ui_BruteCommander | 731056 | - | 15 | QMainWindow / QListWidget |
| Ui_BulkQuery | 1226944 | - | 3 | |
| Ui_CommanderSettings | 477872 | 474448 | 35 | QTabWidget / QSpinBox / QSpacerItem / QFontComboBox |
| Ui_ControlCentrev2 | 1170800 | 1165216 | 71 | QMainWindow / QDockWidget / QTabWidget / QFormLayout / QTreeWidget / QTableWidget / QPlainTextEdit / QSpacerItem / QSplitter / QTextEdit |
| Ui_CredToMakeToken | 490656 | - | 14 | |
| Ui_DelUser | 875552 | - | 4 | |
| Ui_EditDohListener | 556752 | 548640 | 90 | QTabWidget / QFormLayout / QSpinBox / QPlainTextEdit / QSpacerItem |
| Ui_EditHttpListener | 628704 | 615072 | 137 | QTabWidget / QFormLayout / QSpinBox / QPlainTextEdit / QSpacerItem |
| Ui_GetFileName | 658560 | - | 4 | |
| Ui_HostFile | 1232960 | - | 11 | |
| Ui_KickUser | 871408 | - | 8 | |
| Ui_KillSwitch | 1339088 | - | 7 | |
| Ui_LoadClickScript | 663968 | - | 6 | QTableWidget / QSplitter |
| Ui_LoadLDAPSentinel | 1363840 | 1361408 | 25 | QSpacerItem |
| Ui_LsFileExplorer | 698400 | 697392 | 12 | QSplitter / QTreeWidget / QTableWidget |
| Ui_MalleablePost | 783984 | - | 7 | QSplitter / QPlainTextEdit |
| Ui_MessageInfoSelectionWindow | 787120 | - | 6 | |
| Ui_MessageInfoWindow | 789872 | - | 5 | |
| Ui_PayloadProfiler | 812800 | - | 13 | QTreeWidget / QSpacerItem |
| Ui_PayloadServiceInfo | 820432 | - | 9 | QPlainTextEdit |
| Ui_ProcessManager | 842368 | 839616 | 12 | QTableWidget / 表头字体 |
| Ui_RootPageChanger | 1371696 | - | 3 | QTextEdit |
| Ui_RportForwardManager | 848400 | - | 2 | QTableWidget |
| Ui_SelectDnsBadgerType | 850352 | - | 8 | QButtonGroup / QRadioButton |
| Ui_SetBdgrCreds | 879040 | - | 6 | |
| Ui_ShowHostedFiles | 1239296 | - | 3 | QListWidget |
| Ui_SocksManager | 855168 | - | 3 | QTableWidget |
| Ui_Stager | 859536 | - | 10 | QSpinBox |
| Ui_StopListener | 863408 | - | 4 | |
| Ui_SwitchProfile | 1443632 | - | 9 | QPlainTextEdit |
| Ui_UserActivity | 1465472 | - | 7 | QTreeWidget |
| Ui_WebHooks | 1469392 | - | 7 | |

## 2. 恢复方式与保守约定

脚本：`ui/tools/extract_ui.py`

```sh
python3 ui/tools/extract_ui.py --list
python3 ui/tools/extract_ui.py --class AddCreds --class LsFileExplorer
python3 ui/tools/extract_ui.py --class ControlCentrev2
python3 ui/tools/extract_ui.py --all
```

解析内容：

* `setObjectName` / 控件创建（`new QWidget(parent)`、无 parent 顶层页/布局、
  `QSpacerItem` 手工 vtable + 字段构造）及父子层级；
* 布局：`QGridLayout/QBoxLayout/QVBoxLayout/QHBoxLayout` 的
  `addWidget/addLayout/addButton/addItem`，`QFormLayout::setWidget/setLayout`
  （LabelRole/FieldRole/SpanningRole），`QSplitter`；
* 容器/窗口：`QTabWidget::addTab/setTabText/indexOf/setCurrentIndex`、
  `QMainWindow::setCentralWidget/setStatusBar/addDockWidget/setDockOptions/...`、
  `QDockWidget::setWidget`、`QLayout::setSizeConstraint`；
* 控件属性：`resize`、`setFont`、`setWindowIcon`、`setIcon`、`setIconSize`
  （packed QSize 解码）、`setStyleSheet`、`setSizePolicy`（QSizePolicy::Bits
  解码）、`setMaximumSize/setMinimumSize`、`setFrameShape/Shadow`、
  `setSelectionBehavior/SelectionMode/EditTriggers`、`setOrientation`、
  `setStandardButtons`、`setTabOrder`、`setWordWrap/setFlat/setReadOnly/
  setColumnCount/...`；`QToolButton` 的 `setPopupMode/setToolButtonStyle/
  setArrowType/setAutoRaise`；`QListView::setViewMode`；`QTableView::setShowGrid/
  setGridStyle`；`QDialogButtonBox::setCenterButtons`；`QGroupBox::setAlignment`；
  `QLineEdit::setEchoMode`；`QLabel::setTextInteractionFlags` 等枚举映射；
* `QFontComboBox::setCurrentFont` 的 QFont 设置；
* `QTableWidgetItem` 表头项及 `setFont/setData(role=6)` 字体设置：
  `setupUi` 中创建并 `setFont`，表头文本在 `retranslateUi` 中通过
  `horizontalHeaderItem(col)->setText(...)` 设置；`QTreeWidget` 通过
  `headerItem()->setText(col, ...)` 设置；
* `QPlainTextEdit/QTextEdit::document()->setMetaInformation(DocumentTitle, ...)`
  文本动作放入 `retranslateUi`；
* `QObject::connect`（`accepted/rejected -> accept/reject`）和
  `connectSlotsByName`；
* 所有 `translate/fromUtf8/shared_null` 文本 setter（`setText/setTitle/
  setToolTip/setPlaceholderText/setHtml/setWindowTitle`、表头文本、Tab 标题
  等）移入 `retranslateUi`，`setupUi` 末尾调用 `retranslateUi`。

没有编造控件名或文本：

* 控件名全部来自反编译的 `QObject::setObjectName`；反编译中确实没有
  `setObjectName` 的 `QSpacerItem` 成员在头文件中使用占位成员名
  `spacerItem_<成员序号>`（仅用于区分 C++ 成员，没有伪造 objectName
  调用）；其余匿名 `QWidget` 若出现同样使用 `qWidget_<序号>`（本批未出现）；
* 文本全部来自反编译的 `QCoreApplication::translate` / 字符串字面量；
  空文本（`QArrayData::shared_null` 或 `fromUtf8(..., 0)`）输出 `QString()`；
* `QButtonGroup::addButton(..., -1)` 输出为无 id 的 `addButton(btn)`；
* `setSizePolicy` 原始值按 `QSizePolicy::Bits` 解码；`QSpacerItem` 的
  width/height/policy 由伪代码 64-bit 字段还原；
* 已知保守省略/近似：
  * `Ui_ControlCentrev2` 中 3 条反编译伪代码辅助语句未单独生成代码：
    `*((_QWORD *)v72 + 4) = -1`、`*((_QWORD *)v446 + 4) = -1`（QSpacerItem
    基类/保留字段赋值）以及 `v74 = *v73`（仅用于读取虚表指针的临时变量；
    随后的间接调用已按 `layout->addItem(spacerItem)` 还原）；
  * 所有 `QTableWidget` 表头项仍按反编译中的 `new QTableWidgetItem()`
    + 字体设置构造，文本在 `retranslateUi` 中设置；
  * 其余反编译中未识别的调用/语句会由脚本日志输出 `warning:`/`info:`，
    本轮 29 个类生成日志中除上述 `QSpacerItem` 占位名外没有
    `warning: unhandled call` / `unresolved`。

## 3. 已接入的 Commander 表单类

全部 46 个 `qt/<Class>.h/.cpp` 已改为持有 `Ui::<Class> *ui;`，构造函数调用
`ui->setupUi(this)`，析构函数 `delete ui`：

`AddAutoruns`, `AddClickScript`, `AddCreds`, `AddDOHListener`, `AddListener`,
`AddNewClickScript`, `AddNewUser`, `AddPayloadProfile`, `AddWarRoom`,
`AutorunViewer`, `BadgerDataExporter`, `BadgerDeleteConfirmatinon`,
`BadgerTerminal`, `BruteAbout`, `BruteCommander`, `BulkQuery`,
`CommanderSettings`, `ControlCentrev2`, `CredToMakeToken`, `DelUser`,
`EditDohListener`, `EditHttpListener`, `GetFileName`, `HostFile`, `KickUser`,
`KillSwitch`, `LoadClickScript`, `LoadLDAPSentinel`, `LsFileExplorer`,
`MalleablePost`, `MessageInfoSelectionWindow`, `MessageInfoWindow`,
`PayloadProfiler`, `PayloadServiceInfo`, `ProcessManager`, `RootPageChanger`,
`RportForwardManager`, `SelectDnsBadgerType`, `SetBdgrCreds`, `ShowHostedFiles`,
`SocksManager`, `Stager`, `StopListener`, `SwitchProfile`, `UserActivity`,
`WebHooks`。

每个 `.h` 只新增了前向声明 `namespace Ui { class <Class>; }`、析构函数声明和
`Ui::<Class> *ui;`；`.cpp` 在构造函数初始化列表创建 `new Ui::<Class>` 并调用
`ui->setupUi(this)`。未修改 `gen_qt.py`，也不影响其它桩类的 moc/链接。

## 4. 构建验证

环境：`/Users/yigod/brc4/recovered/client/qt`；系统有 docker，已准备
`/tmp/qtsrc/qt5`（Qt5 头文件）与 `/tmp/qtlibs`（Qt5 库 + moc）。

1. 已有检查脚本（语法编译 + moc，全部源文件）：

```sh
cd /Users/yigod/brc4/recovered/client/qt
sh build.sh check
```

结果（第二轮全量 46 Ui 类接线后）：

```
moc ok: 57 files
QT_ALL_COMPILE_OK (55 classes + main)
```

2. `sh build.sh full` 尝试：该路径使用 `debian:bookworm-slim` 临时
   `apt-get install qtbase5-dev qtbase5-dev-tools libqt5websockets5-dev`；本次
   环境中 apt 下载在 300s 内无进展（网络受限），已中止并清理该临时容器，
   不是代码编译错误。

3. 为验证真实链接，使用可用的 `golang:1.24`（自带 g++，aarch64）挂载相同
   `/tmp/qtsrc`、`/tmp/qtlibs` 与 `qt/`，用 `build_in_container.sh` 相同的
   moc + 单条 g++ 链接命令验证：

```sh
docker run --rm \
  -v /tmp/qtsrc:/qtsrc:ro -v /tmp/qtlibs:/ql:ro \
  -v /Users/yigod/brc4/recovered/client/qt:/qt -w /qt golang:1.24 sh -c '
    set -e
    QTINC=/qtsrc/qt5
    MOC=/ql/qt5tools/bin/moc
    CXXFLAGS="-std=c++17 -fPIC -O0 -w -I$QTINC -I$QTINC/QtCore -I$QTINC/QtGui \
      -I$QTINC/QtWidgets -I$QTINC/QtWebSockets -I$QTINC/QtNetwork -I/qt -I/qt/src -I/qt/apistub"
    rm -rf build && mkdir -p build
    for h in src/Commander.h src/api.h $(for c in $(cat classes.list); do echo $c.h; done); do
      "$MOC" -o "build/moc_$(basename "$h" .h).cpp" "/qt/$h"
    done
    SRCS="src/main.cpp src/Commander.cpp src/api.cpp src/qrc_br_resources.cpp BadgerStyles.cpp \
      $(ls build/moc_*.cpp) $(for c in $(cat classes.list); do echo $c.cpp; done)"
    g++ $CXXFLAGS $SRCS -o /tmp/commander-link-test -L/ql -Wl,-rpath,/ql \
      -Wl,--allow-shlib-undefined -lQt5Widgets -lQt5WebSockets -lQt5Network -lQt5Gui -lQt5Core
  '
```

第二轮实测结果：`moc ok: 57 files`，链接成功产出 `1,696,920` 字节的 `/tmp/commander-link-test`（见 `/tmp/link_test2.log`；`-Wl,--allow-shlib-undefined` 仅用于
绕过 `/tmp/qtlibs` 中 Qt 库缺少系统传递依赖 icu/harfbuzz/libpng/libGL 的链接器
检查；客户端自身所有目标文件及 Qt5 符号均已解析）。
