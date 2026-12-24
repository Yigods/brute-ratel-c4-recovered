# Brute Ratel C4 v2.1.2 — Linux 发行版逆向还原

> 对 Brute Ratel C4 v2.1.2 Linux 发行版的完整逆向工程与源码级重建，配套原版 / 重构版差分验证框架。
>
> **仅供安全研究、逆向工程学习与协议互操作性研究使用，禁止用于未授权攻击或恶意用途。**

本项目基于官方 Linux 发行版的二进制与运行时资源，重建出可编译的 Go 服务端、Qt5 Commander、`krb5decoder` Python 工具，以及 `xmodlib.bin` 全部 38 个模块的源码级还原产物。所有协议行为均通过与原始二进制的逐消息差分验证进行校验，核心验证结果为 **0 结构差异** 与 **160/160 payload 一致**。

## 验证结果速览

| 验证项 | 命令 | 结果 |
|--------|------|------|
| 服务端差分验证 | `sh verify/run.sh` | `structural differences: 0` |
| 实时任务差分 | `make live-diff` | all tasks OK |
| Payload 矩阵 | `python3 verify/tools/cmp.py` | `cases 160 mismatches 0` |
| Go 构建 / 静态检查 / Python 检查 | `make all && make fmt && make vet && make krb` | PASS |
| Qt5 Commander 编译检查 | `make client-check` | `moc ok: 57 files` · `QT_ALL_COMPILE_OK (55 classes + main)` |
| xmodlib 全家族验证 | `cd xmodlib/src && python3 verify_all.py` | `VERIFY_ALL PASS` |

完整过程与分阶段记录见 [`verify/RESULT.md`](verify/RESULT.md)（Phase 1–60），方法、证据与保真度说明见 [`ANALYSIS.md`](ANALYSIS.md)。

## 还原内容

### Go 服务端（`server/`）

- 19 个 Go 源文件，保留原始文件组织、函数命名、结构体、字符串与协议常量。
- 覆盖登录/操作员管理、WebSocket API、任务分发、监听器生命周期、hosted 文件、payload 生成、活动记录、通知广播等核心逻辑。
- 可用 Docker + Go 1.24 交叉编译为静态 `linux/amd64` 二进制，默认生成 `server/brute-ratel`。

### Qt5 Commander（`client/`）

- `client/decomp/` 保存原始 Commander 的符号表、类清单与 Hex-Rays 反编译证据（3507 个函数）。
- `client/qt/` 为可构建的 Qt5 源码树：55 个类、452 个方法、57 个 moc 文件、46 个 `Ui_*` 窗体。
- 启动流程、WebSocket ping/task 封装、资源路径与类方法均已转录；极少数因原始头文件缺失构造参数或私有成员的位置，使用动态属性/近似实现，并标记 `// recovered partial:`。
- 可通过 Debian bookworm 容器完成编译检查与链接；构建产物不纳入仓库。

### krb5decoder（`krb5decoder/`）

- `krb5decoder.py` 为原 PyInstaller 工具的完整 Python 源码重建。
- 对生成的 etype 23 / 17 / 18 票据，输出与原程序逐字节一致的 hashcat 格式结果；`make krb` 进行语法检查。

### xmodlib（`xmodlib/`）

- 解析 `xmodlib.bin` 外部模块容器：16 字节文件头 + 固定 XOR key + 38 条固定记录，含 `modules/` 解码记录、`manifest.json` 与 `rebuild.py` 字节级回环重建。
- `rebuild.py` 回环重建结果与原容器 SHA-256 一致：`f405d37deda25310c3ce745bddeadb7759cd641a5193d6ba37a6a79a791c3468`。
- `src/` 提供 38 条记录的源码级还原与分家族验证：
  - `stage/`（28–37）：GNU as 源码，10/10 字节级一致；
  - `coff/`（24–27）：可构建 C 源码，符号/重定位/节结构一致；
  - `sharpreflect/`（20–21）：可构建 C loader，重建 PE 校验通过；
  - `psreflect/`（18–19）：可构建 C loader + 精确 9,728 字节 `psreform.dll`；
  - `mimikatz/`（22–23）：mimikatz 2.2.0 x86/x64 PE 镜像保真与 Brute Ratel glue 源码重建；
  - `inject/`（0–17）：18 个 Badger 模块的函数级反编译，共 5,498 个函数（5,259 个 C + 239 个线性反汇编回退，覆盖率 100%）。

### 差分验证框架（`verify/`）

- `verify/run.sh` + `verify/main.go`：通过 HTTPS 登录与 WebSocket 驱动原始二进制和重构版执行 28 个只读/状态变更任务，再由 `verify/compare.py` 归一化时间戳、IP、随机 `stage_key` 等环境差异后比对完整消息序列。
- `verify/tools/pdump` / `cmp.py`：payload 类型、架构与 profile 的差分矩阵。
- `verify/tools/livetask`：监听器、hosted 文件、DNS 等实时任务差分。
- 归档的最终验证输出位于 `verify/orig.json` 与 `verify/rec.json`。

## 目录结构

| 路径 | 内容 |
|------|------|
| `server/` | 重建的 Go 服务端（含 `server/Makefile`） |
| `krb5decoder/` | Kerberos 票据解码器 Python 源码 |
| `xmodlib/` | 38 条模块记录、容器重建脚本、PE 产物与 `src/` 源码级还原 |
| `client/` | Commander 反编译证据与 `client/qt/` 可构建源码 |
| `meta/` | 逐文件 Hex-Rays 反编译、函数映射、结构体、字符串与命令注册表证据 |
| `assets/` | 发行版中的非二进制 payload 材料（C/C#/Python 源码、profile、样例 BOF 等） |
| `verify/` | 差分验证工具、原始/重构 transcripts、分阶段结果与测试脚本 |
| `ANALYSIS.md` | 逆向方法、证据链与保真度说明 |
| `verify/RESULT.md` | Phase 1–60 详细验证记录 |

## 快速开始

### 环境要求

- Docker（默认构建镜像为 `golang:1.24`）
- Python 3
- 编译/链接 Qt5 Commander：Debian 环境的 Qt5 开发包（`qtbase5-dev`、`qtbase5-dev-tools`、`libqt5websockets5-dev`）与 `g++`
- 运行服务端：与原版一致的 `xmodlib.bin`、`cert.pem`、`key.pem` 及运行时目录；编译部分 payload 还需要 `nasm`、`x86_64-w64-mingw32-gcc`、`x86_64-w64-mingw32-ld`
- 运行差分验证：自备原始 Linux 发行版及测试 rig（仓库不包含完整官方发行包）

### 构建全部可构建产物

```sh
make all            # Go 服务端 + verify harness + pdump
make fmt            # gofmt -l 检查所有 Go 包
make vet            # go vet 检查所有 Go 包
make krb            # 检查 krb5decoder.py 语法
make client-check   # Qt5 源码编译检查（需准备 Qt5 头文件，见下）
```

### 构建并运行服务端

```sh
cd server
make build            # Docker + golang:1.24，静态 linux/amd64 -> ./brute-ratel
# 或使用本机 Go >= 1.21：
make build-arm64
```

启动服务端需要准备原版运行时资源（`xmodlib.bin`、`cert.pem`、`key.pem` 以及 `adaptiveC2/ adhoc_scripts/ downloads/ hosted/ logs/ profiles/ uploads/ server_confs/` 等辅助目录）：

```sh
./brute-ratel -ratel -h 0.0.0.0:8443 -a admin -p password \
    -sc cert.pem -sk key.pem -e myencryptionkey123
```

服务端会校验机器绑定信息 `/sys/class/dmi/id/product_uuid`（详见 [`ANALYSIS.md`](ANALYSIS.md)）。在容器内可这样准备：

```sh
mount -t tmpfs t /sys
mkdir -p /sys/class/dmi/id
echo 03000200-0400-0500-0006-000700080009 > /sys/class/dmi/id/product_uuid
```

与原版一致，启动时会检查 `nasm` 与 MinGW 工具链，缺失时会退出；payload 类型 4、5、10 还会在生成时调用 MinGW 编译。

### 构建 Qt5 Commander

```sh
make client-check       # 仅编译检查，需要 /tmp/qtsrc/qt5 与 /tmp/qtlibs
make client             # moc + 编译 + 链接 -> client/qt/commander
```

`client/qt/build.sh` 记录了如何从 Debian 软件包提取 Qt5 头文件与工具库。完整链接产物为宿主架构（当前环境为 aarch64 ELF），可在 `QT_QPA_PLATFORM=offscreen` 下启动。关于已还原/近似部分及重新生成方式，见 [`client/qt/NOTES.md`](client/qt/NOTES.md)。

### 运行差分验证

先分别启动原始服务和重构服务（`verify/rig/run_orig.sh`、`verify/rig/run_rec.sh`；若目录不同，可通过 `RIG`、`DIST`、`SRC` 环境变量覆盖默认路径），再运行：

```sh
sh verify/run.sh
make live-diff
python3 verify/tools/cmp.py
```

`sh verify/run.sh` 会重新编译 harness 并生成 `verify/orig.json` 与 `verify/rec.json`，随后由 `compare.py` 输出差异统计。

## 还原说明与限制

- 本仓库是**逆向重建源码**，不是官方源码；项目与 Brute Ratel 官方及其作者无任何关联。
- 服务端和验证脚本可以和官方 Linux 发行版做行为差分，但差分验证所需的原始发行版二进制不包含在本仓库中。
- Qt Commander 的 55 个类均可编译；极少数缺失原始构造参数/私有成员的部分使用 `// recovered partial:` 标记近似实现，原始反编译结果保留在 `client/decomp/commander_dec.json`。
- `xmodlib/src/inject/` 是带原始地址/辅助函数名的反编译源码，不是手工整理后的独立可编译工程，限制与结构发现见 `xmodlib/src/README.md`。
- 构建产物（`server/brute-ratel`、`verify/verify`、`verify/tools/pdump/pdump`、`client/qt/commander`、`client/qt/build/`）通过 `.gitignore` 排除在版本控制之外。
- 由于 Qt 构建依赖宿主架构与外部 Qt5 头文件，`make client` 在不同主机上的输出架构可能不同。

## 文档索引

- [`ANALYSIS.md`](ANALYSIS.md)：逆向方法、证据链、协议细节与保真度说明
- [`verify/RESULT.md`](verify/RESULT.md)：Phase 1–60 差分验证记录
- [`xmodlib/NOTES.md`](xmodlib/NOTES.md)、[`xmodlib/src/README.md`](xmodlib/src/README.md)：xmodlib 容器格式与源码级还原说明
- [`client/NOTES.md`](client/NOTES.md)、[`client/qt/NOTES.md`](client/qt/NOTES.md)：Commander 反编译与 Qt5 源码树说明
- [`meta/`](meta/)：逐文件反编译、符号、字符串、结构体与命令注册表证据

## 声明 / Disclaimer

本项目仅用于安全研究、逆向工程教学、协议分析及互操作性研究。原始软件及其相关二进制、商标与知识产权归其原作者所有。请勿将本项目及其衍生内容用于非法入侵、未授权访问、规避授权或其他恶意用途；使用者应自行承担因使用本项目产生的一切法律责任。
