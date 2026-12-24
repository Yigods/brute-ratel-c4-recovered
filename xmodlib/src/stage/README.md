# xmodlib stage 模块还原（stage_zero / stage_core / stage_core_stealth）

本目录把 `recovered/xmodlib/modules/` 中编号 `28..37` 的 10 个裸 shellcode/stub
记录还原成可编译、可审查、可字节级重建的汇编源码，并附带构建、反汇编与差异
对比工具。

> 结论先行：10 个模块全部由 GNU as 语法源码经 clang 汇编、再提取 `.text`
> 得到与原始记录 **逐字节完全一致** 的 raw binary（10/10 exact，sha256 相同），
> 无 `.incbin`，没有把原始 `.bin` 作为输入嵌回源码。

---

## 1. 目录结构

```text
src/stage/
├── 28_stage_zero_rtl_x64.S          # 可编译的 x86-64 GNU as 源码
├── 29_stage_zero_rtl_x86.S
├── 30_stage_zero_wait_x64.S
├── 31_stage_zero_wait_x86.S
├── 32_stage_core_rtl_x64.S
├── 33_stage_core_rtl_x86.S
├── 34_stage_core_wait_x64.S
├── 35_stage_core_wait_x86.S
├── 36_stage_core_stealth_rtl_x64.S
├── 37_stage_core_stealth_wait_x64.S
├── build.sh                         # 编译 + 提取 raw + 与原记录逐字节校验
├── Makefile                         # all / build / verify / compare / regen / clean
├── compare.py                       # capstone 对照：相似度、入口、字符串、差异
├── metadata.json                    # 生成器产出的结构化分析元数据
├── disasm/                          # 每个模块的带注释参考反汇编（capstone）
├── tools/
│   ├── gen_stage_asm.py             # 源码/反汇编生成器（含 GAS 编码收敛逻辑）
│   └── elf_text.py                  # 无 llvm-objcopy 时的 ELF .text 提取后备
└── build/                           # 构建产物（源码编译得到，非输入）
    ├── obj/*.o
    └── <原模块同名>.bin
```

`build/` 中的输出文件名与 `xmodlib/modules/` 中对应记录完全同名，例如
`build/28_stage_zero_rtl_x64.bin`。

---

## 2. 逆向发现

### 2.1 总体布局与位置无关性

- 10 个模块都是 **纯位置无关 shellcode**：没有 IAT、没有导入表、没有符号/重定位。
- 代码从偏移 `0x0` 开始，线性覆盖到文件末尾前 16 或 32 字节；末尾固定是
  - x64：32 字节 `ff*8 00*8 ff*8 00*8`
  - x86：16 字节 `ff*4 00*4 ff*4 00*4`
  的常量表（推测为编译/运行时哨兵或对齐数据，当前未被代码引用），源码中保留为
  `.Lstage_tail_data` 的 `.byte`，确保布局一致。
- 除起始处的 5 个 `lea reg,[rip+0]` 跳板引用（用于入口/异常/返回分发）以外，
  其余代码全部使用立即数和栈，不依赖绝对地址；可直接平移到任意地址执行。
- 入口均为 `_start` 偏移 `0x0`，末尾（`code_end`）分别位于：
  x64 为 `size-0x20`，x86 为 `size-0x10`。
- 代码中大量编译器生成的多字节 NOP/LEA 填充和 `ret` 前的栈对齐，说明这些
  模块是 C/C++ 编译器（MSVC/Clang 风格代码生成 + 自定义链接/提取）产物，而非
  手写汇编。

### 2.2 API 解析机制（无导入表）

所有模块采用同一套自定义 API 解析：

1. **PEB 模块枚举**：通过 `gs:[0x60]`（x64）/`fs:[0x30]`（x86）取 PEB，遍历
   `PEB->Ldr->InMemoryOrderModuleList`，用模块基名（UTF-16LE，按字节把
   `a-z` 转成 `A-Z`，含高字节 0 和 `.dll` 后缀）计算 32 位 hash。
2. **导出表解析**：按模块基址读取 PE 导出目录，对每个导出名计算大小写敏感的
   32 位 hash，匹配后取函数地址（支持转发导出处理）。
3. **hash 算法**（`hash_api_name` 辅助函数）：
   - 初值 `r8d = 0x10`；对每个字符：
     `eax = r8 + (int8)ch; eax += eax >> 8; r8 = (eax << 7) ^ eax`
   - 字符串结束后：
     `eax = r8 ^ 9; r8 += eax; eax = (r8 << 13) ^ r8; r8 = eax >> 19; return eax + r8`
   - 用该函数对 `LoadLibraryA`、`InternetOpenA`、`WaitForSingleObject`、
     `NtAllocateVirtualMemory` 等名称可精确复现二进制中的立即数，因此映射可信。
4. **模块名 hash**（UTF-16LE 大写化后同算法）：
   - `0xfe6e3d5a` -> `kernel32.dll`
   - `0x56c944ae` -> `ntdll.dll`
   - `0xcff37e2f` -> `kernelbase.dll`

各家族的关键辅助函数地址：

| 模块 | API 导出解析器 | PEB 模块枚举 | API 名 hash | 入口 main 调用目标 |
|---|---:|---:|---:|---:|
| stage_zero_rtl x64 (28) | 0x610 | 0x7d0 | 0x1250 | 0x2f80 |
| stage_zero_rtl x86 (29) | 0x410 | 0x530 | 0x8c0 | 0x1e30 |
| stage_zero_wait x64 (30) | 0x610 | 0x7d0 | 0x1250 | 0x2fb0 |
| stage_zero_wait x86 (31) | 0x410 | 0x530 | 0x8c0 | 0x1e70 |
| stage_core_rtl x64 (32) | 0xf50 | 0x1110 | 0x18a0 | 0x1900 |
| stage_core_rtl x86 (33) | 0xfa0 | 0x10b0 | 0x15b0 | 0x1610 |
| stage_core_wait x64 (34) | 0xf50 | 0x1110 | 0x18a0 | 0x1900 |
| stage_core_wait x86 (35) | 0xfa0 | 0x10b0 | 0x15b0 | 0x1610 |
| stage_core_stealth_rtl x64 (36) | 0xfc0 | 0x1180 | 0x1cf0 | 0x1d50 |
| stage_core_stealth_wait x64 (37) | 0xfc0 | 0x1180 | 0x1cf0 | 0x1d50 |

`.S` 中每个 `mov edx, <hash>`（x86 为 `mov dword ptr [esp+4], <hash>`）都已加
注释，例如 `/* API hash 0x7bd7a4ab -> WaitForSingleObject */`。

### 2.3 已识别的 API hash 列表

（按立即数反查；少数条目存在同名/同 hash 碰撞的理论可能，但主要 Win32/WinInet/
Nt API 均已交叉验证。）

| hash | API | hash | API |
|---|---|---|---|
| `0x96846bc1` | LoadLibraryA | `0x3a8271c1` | InternetOpenA |
| `0x4d4b1176` | InternetConnectA | `0x815d4594` | HttpOpenRequestA |
| `0x4e850e9d` | InternetSetOptionA | `0xf4bfe200` | HttpAddRequestHeadersA |
| `0xec855045` | HttpSendRequestA | `0xf756e153` | InternetQueryDataAvailable |
| `0x00b95b24` | InternetReadFile | `0xce9b0ac8` | InternetCloseHandle |
| `0x62cfe28a` | CryptStringToBinaryA | `0x0fd2d2a7` | CryptBinaryToStringA |
| `0xd811ed97` | RtlAllocateHeap | `0x7cd38ecb` | RtlFreeHeap |
| `0xcf5cd418` | RtlReAllocateHeap | `0x5775ba57` | RtlLookupFunctionEntry |
| `0x4403dbad` | RtlUserThreadStart | `0x97ad5c6a` | BaseThreadInitThunk |
| `0x7d7f8ad8` | RtlInitializeResource | `0x45fdbaf4` | RtlExitUserThread |
| `0xdf411511` | NtAllocateVirtualMemory | `0xce1f3910` | NtProtectVirtualMemory |
| `0x6e2a0952` | NtFlushInstructionCache | `0xbc61eedd` | NtQueryInformationThread |
| `0x7718dab0` | NtOpenFile | `0xedc557cd` | NtReadFile |
| `0xd91c3f58` | NtCreateThreadEx | `0x5b702c37` | NtAlertResumeThread |
| `0xc80d1dce` | NtQueueApcThread | `0x5056e39f` | NtGetContextThread |
| `0xd3f495eb` | NtSetContextThread | `0xede63211` | QueueUserAPC |
| `0x5bf85008` | GetThreadContext | `0x628ee626` | SetThreadContext |
| `0x26d8a9e4` | GetSystemTimeAsFileTime | `0x2be62485` | LoadLibraryExA |
| `0x12e6f825` | LdrGetProcedureAddress | `0x451b6c4c` | LdrGetDllHandleEx |
| `0x0007c671` | CreateThread | `0xe1d4e82b` | GetComputerNameExA |
| `0x81b69007` | GetUserNameA | `0x1eb88720` | GetEnvironmentStringsA |
| `0x218882e6` | FreeEnvironmentStringsA | `0xf9ca48e2` | DnsQuery_A |
| `0x1d49c73a` | DnsFree | `0x5470cdbf` | WSAStartup |
| `0x2d595d7c` | WSACleanup | `0x33aefb42` | gethostbyname |
| `0xc8fb9a2c` | inet_ntoa | `0x7bd7a4ab` | WaitForSingleObject |
| `0x5a6ec33a` | sprintf | `0xc5185ab8` | 未解析（待确认） |

### 2.4 三个家族的语义差异

#### stage_zero（28..31）
- 通过 WinInet 系列 API 构造 HTTP 请求（`InternetOpenA`/`InternetConnectA`/
  `HttpOpenRequestA`/`HttpSendRequestA`/`InternetReadFile` 等），使用
  `CryptBinaryToStringA`/`CryptStringToBinaryA` 做 Base64 编解码。
- 立即数常量中可见：
  - `POST`
  - JSON 片段 `{"3":1,"`、`0":"`、`"}`（组合后形如 `{"3":1,"0":"<...>"}`）
  - `%02x` 十六进制格式化串
  - Base32 字母表 `ABCDEFGHIJKLMNOPQRSTUVWXYZ234567`
  - x64 中的 UTF-16 `\??\`（NT 对象管理器路径前缀），配合
    `NtOpenFile`/`NtReadFile`/`LdrGetDllHandleEx` 等直接系统调用/加载器 API。
- 结合服务器代码：`stage_zero_rtl/wait` 由
  `brute_listener_api.go: buildStagedPayload()` 选取
  `moduleBytesArch("stage_zero_"+ret, archStr)`，再由
  `brute_badger_api.go: stagedPayload()` 在模块前放置
  “`and rsp,-16` + RC4(17 字段 profile record) + 8 字节 key”包装。
  因此 stage_zero 是 type 3/6 staged payload 的顶层加载/回连模块。
- x64 与 x86 入口 stub 不同：x64 先 `sub rsp,0x10; call main`，x86 先
  `push edx; push ecx; call main` 后再做返回地址/参数恢复。

#### stage_core（32..35）
- 侧重网络与进程/线程注入：
  - DNS/Winsock：`DnsQuery_A`、`DnsFree`、`WSAStartup`、`WSACleanup`、
    `gethostbyname`、`inet_ntoa`；
  - 线程/上下文：`NtCreateThreadEx`、`NtAlertResumeThread`、`NtQueueApcThread`、
    `NtGetContextThread`、`NtSetContextThread`、`GetThreadContext`、
    `SetThreadContext`、`QueueUserAPC`、`CreateThread`；
  - 系统信息/环境：`GetComputerNameExA`、`GetUserNameA`、
    `GetEnvironmentStringsA`/`FreeEnvironmentStringsA`、
    `GetSystemTimeAsFileTime`。
- 立即数常量中可见 `advapi32`、`dnsa`+`pi32`（`dnsapi`）、`ws2_`（`ws2_32`）
  等 DLL 名字符串。
- 服务器 `brute_listener_api.go: buildStageZero()` 中 x64 选择
  `stage_core_stealth_rtl`、x86 选择 `stage_core_rtl`，把
  `prefix + args + convert_shellcode(core, 0)` 组装后用 `globalBadgerKey` RC4
  加密并 Base64 返回。

#### stage_core_stealth（36..37，仅 x64）
- 与 `stage_core_rtl_x64`（32）相比，指令数由 3867 增至 4400（+533 条），
  大小由 13744 增至 15952（+2208 字节），实现上前者是在后者中插入 5 个代码块
  （通过指令序列对齐定位）：
  - `0x380..` 约 43 条：PE 头/节表解析类辅助代码；
  - `0x1910..0x1cef` 约 198 条：以 UTF-16 `\??\` 开头的 NT 命名空间路径/
    文件读取相关逻辑；
  - `0x3100..0x32df` 约 119 条：包含 `NtOpenFile` 解析（0x7718dab0）的原生文件
    打开/读取逻辑；
  - `0x38e6..0x39e4` 约 77 条、`0x3c24..0x3d81` 约 94 条：额外的上下文/注入
    辅助函数。
- 额外解析的 API：`NtOpenFile`（0x7718dab0）、`NtReadFile`（0xedc557cd）；
  模块名 hash 中额外出现 `ntdll.dll`（0x56c944ae）与 `kernel32.dll`、
  `kernelbase.dll`。
- 该家族无 x86 记录，xmodlib 容器中只提供 x64 的 rtl / wait 两个版本。

### 2.5 wait 变体与等待逻辑

`wait` 版本均在对应 `rtl` 版本基础上增加“解析 `WaitForSingleObject`
（hash `0x7bd7a4ab`）+ 调用”代码；`rtl` 版本没有该调用，初始化后直接返回调用者。

| 模块 | 相对 rtl | Wait hash 加载地址 | Wait 调用地址 | 观测到的调用参数 |
|---|---|---:|---:|---|
| stage_zero_wait x64 (30) | +48 B | 0x25cd | 0x2f8a (`call [r14+0xf0]`) | `rcx=-1, edx=0, r8d=0` |
| stage_zero_wait x86 (31) | +64 B | 0x1255 | 0x1e4a (`call [esp+0x110]`) | 栈参数 `-1, 0, 0` |
| stage_core_wait x64 (34) | +48 B | 0x2265 | 0x24d3 (`call [rsp+0x2a8]`) | `rcx=-1, edx=-1 (INFINITE)` |
| stage_core_wait x86 (35) | +48 B | 0x19bb | 0x1c91 (`call [esp+0xb4]`) | 栈参数 `-1, -1 (INFINITE)` |
| stage_core_stealth_wait x64 (37) | +48 B | 0x26b5 | 0x292b (`call [rsp+0x2a8]`) | `rcx=-1, edx=-1 (INFINITE)` |

解读：
- core/stealth 的 wait 版本传入 `INFINITE`，表现为 **阻塞挂起**（`-1` 为当前进程
  伪句柄 `GetCurrentProcess()`；`WaitForSingleObject(GetCurrentProcess(),
  INFINITE)` 会一直等到进程结束）。
- zero 的 wait 版本第二个参数为 `0`（立即超时），从字面上看是“非阻塞检查”而非长
  等待；也可能 `-1` 是占位句柄，具体意图需要 Windows 运行时跟踪确认（见未解决项）。
- 源码中 `WaitForSingleObject` 的 hash 立即数加载点和调用点均已用
  `/* wait logic: ... */` 注释标出。

### 2.6 加密数据 / 常量

- 这 10 个模块内部 **没有** 大块高熵密文/加密配置段；所有逻辑均为明文 x86 指令。
  JSON/`POST`/`%02x`/Base32 字母表/`advapi32`/`dnsapi`/`ws2_32`/`\??\` 等字符串
  被编译器拆成 32/64 位立即数在运行时写入栈缓冲区，生成器已将可打印立即数标注为
  `literal "..."` 或 `UTF-16LE literal`。
- 服务器侧在把模块拼进 payload 时使用 RC4：
  - `stagedPayload()`：对 17 字段、`|` 分隔的 stage 配置记录做 RC4，key 追加在
    密文后，再拼接明文 `stage_zero` 模块；
  - `buildStageZero()`：对 `prefix + args + stage_core` 整体做 RC4，再用 Base64
    编码返回。
  这些密钥/密文由服务器运行时生成，不在静态模块内。
- 末尾 16/32 字节常量表保持原样放在代码段末尾，未做搬移。

---

## 3. 还原方法与还原程度

### 3.1 方法

1. 用 capstone 对原始 raw binary 从偏移 0 做线性反汇编（全部 10 个模块在尾部常量表
   之前都能无非法字节地解码完）。
2. 按“每条指令一个 `.L<地址>` 标签”生成 GNU as Intel 语法源码；条件/无条件跳转、
   `call` 使用原目标标签，保持原短跳转/近跳转宽度。
3. 用 clang 交叉汇编为 ELF object，再用 `llvm-objcopy -O binary --only-section=.text`
   提取 raw；与原始记录逐字节比对，迭代修正 GAS 编码选择差异：
   - 多字节 NOP（x64 `66 2e 0f 1f ...`、`0f 1f ...`）和 x86 的
     `lea esi,[esi]` / `lea esi,[esi+0]` 填充：GAS 会缩短编码；
   - 少量原本为 5/6 字节近跳转、目标在 ±127 内时 GAS 会优化成 2 字节短跳转；
   - 对上述指令改为 `.byte <原始字节> /* 原助记符 */`，其余保持真实指令。
4. 循环直到所有指令长度、字节完全一致；最终每个模块只有约 79..106 条指令使用
   `.byte` 精确覆盖（占全部指令的 2.3%..2.7%，且全部是 NOP/填充/跳转编码差异，
   注释中保留原助记符），其余约 97% 以上指令为可直接审查的汇编助记符。
5. 自动在关键位置插入注释：入口、PEB 模块枚举、导出解析器、API hash 函数、
   每个 API/module hash 立即数、可打印字面量、wait 逻辑加载/调用点、尾部常量表。

### 3.2 还原程度

- **二进制级**：10/10 与原始记录逐字节完全一致（大小、sha256、每条指令字节均
  一致），属于可验证的精确重建。
- **汇编/函数级**：入口、调用关系、PEB/导出解析、API hash 算法、各 API 调用点、
  wait 变体差异、stage_zero/core/stealth 的主要功能与字符串常量已还原并注释。
- **C 源码级**：未恢复到原始 C/C++ 源码。未对每个内部辅助函数（如编译器生成的
  栈/返回分发 thunk、RC4/网络状态机细节、stealth 新增的最后两个代码块）做完整的
  变量级反编译；源码保持“可编译汇编”形态。

---

## 4. 构建与验证

### 4.1 环境要求

- `clang`（使用其集成的 GNU as 语法汇编器，目标 `x86_64-unknown-linux-gnu` /
  `i386-unknown-linux-gnu`）
- `python3` + `capstone`（仅 `compare.py` / `gen_stage_asm.py` 需要）
- `llvm-objcopy`（若找不到，`build.sh` 自动改用 `tools/elf_text.py` 解析 ELF
  `.text`；macOS 自带 `objdump` 不支持 `-b binary`，本流程不依赖它）
- 原始记录目录默认 `../../modules`，可用环境变量 `MODULES_DIR` 覆盖。

### 4.2 命令

```bash
cd /Users/yigod/brc4/recovered/xmodlib/src/stage

# 编译全部 10 个 .S，提取 raw 到 build/，并与原始记录逐字节比较
./build.sh
# 或
make build

# 编译 + 运行 capstone 对比报告
make verify

# 单独运行对比（输出相似度、入口、字符串、差异）
python3 compare.py
python3 compare.py --show-strings
python3 compare.py --json build/compare.json

# 从原始记录重新生成 .S / disasm / metadata.json
make regen
```

### 4.3 验证结果

`./build.sh` 输出 10/10 `exact byte match`；`python3 compare.py` 结果：

| 模块 | 大小 (B) | 指令数 | 字节覆盖数 (.byte) | sha256（前 16 位） | 结果 |
|---|---:|---:|---:|---|---|
| 28_stage_zero_rtl_x64 | 16064 | 4206 | 103 | `6fc9a113845f8265` | EXACT |
| 29_stage_zero_rtl_x86 | 10160 | 2944 | 79 | `1495b93c301e10bf` | EXACT |
| 30_stage_zero_wait_x64 | 16112 | 4220 | 103 | `01155438d3b327d7` | EXACT |
| 31_stage_zero_wait_x86 | 10224 | 2947 | 79 | `fe94018d680fbf56` | EXACT |
| 32_stage_core_rtl_x64 | 13744 | 3867 | 101 | `8e1f8cbca0196df9` | EXACT |
| 33_stage_core_rtl_x86 | 11024 | 3388 | 92 | `f8782bf3aeae0e78` | EXACT |
| 34_stage_core_wait_x64 | 13792 | 3875 | 101 | `5ac40a635a255faa` | EXACT |
| 35_stage_core_wait_x86 | 11072 | 3396 | 91 | `cd44640413dd29b5` | EXACT |
| 36_stage_core_stealth_rtl_x64 | 15952 | 4400 | 106 | `d9bce69d45b9dc91` | EXACT |
| 37_stage_core_stealth_wait_x64 | 16000 | 4408 | 106 | `3d990d5212cf4354` | EXACT |

`compare.py` 汇总：
- `10/10 modules byte-exact`
- 平均字节相似度 `1.000000`
- 平均指令完全一致率 `1.000000`
- 所有模块入口 `0x0`，各模块首个直接 `call` 目标见第 2.2 节表格。
- 可打印立即数示例：
  - zero：`MZ`、`POST`、`{"3":1,"`、`0":"`、`%02x`、`ABCDEFGH`…（Base32 字母表）、
    x64 另有 `UTF16:\??\`
  - core：`MZ`、`advapi32`、`dnsa`、`ws2_`
  - stealth：额外出现 `UTF16:\??\`

---

## 5. 未解决项与限制

1. **未解析 hash `0xc5185ab8`**：在 core/stealth x64 中作为导出解析器参数出现，
   但用本地 Windows API 名称字典（含 Binary Ninja typelib 与 mingw 导入库）未匹配
   到名称；可能是较少见的导出名或带版本后缀的内部函数，需在真实 Windows 模块导出表
   上按算法穷举确认。
2. **API 名称映射的碰撞风险**：hash 为 32 位自定义函数，表中名称为字典反查结果；
   主流 API（WinInet、Crypt32、ntdll 系统调用等）与行为高度吻合，但
   `RtlUserThreadStart`、`BaseThreadInitThunk`、`RtlInitializeResource` 等条目
   建议在 Windows 环境中动态验证（不排除同 hash 的其他导出名）。
3. **zero_wait 的 `WaitForSingleObject(-1, 0)` 语义**：参数为 `-1` 与超时 0，
   字面是非阻塞；`-1` 究竟是 `GetCurrentProcess()` 伪句柄还是占位值、该调用的实际
   作用是“检查/让出时间片”还是其他，需要运行时跟踪确认；core/stealth wait 的
   `(-1, INFINITE)` 阻塞语义相对明确。
4. **stealth 新增代码块的细粒度语义**：已定位 5 个插入代码块及新增 API
   （`NtOpenFile`/`NtReadFile`、`\??\` 路径前缀、PE 解析等），但其中最后两个块
   （约 77 与 94 条指令，位于 stealth x64 0x38e6 / 0x3c24）的完整高层逻辑未逐行
   反编译，当前保留为带注释的汇编。
5. **未还原为 C 源码**：这是有意的取舍——目标要求可编译源码并尽可能字节级一致，
   因此采用“可编译汇编 + 关键语义注释”的方案；若需要 C 级可读性，可在这些 .S
   基础上按函数边界进一步做变量级反编译。
6. **服务端引用差异**：`brute_ratel.go` 的 38 条记录表加载了 `stage_core_wait` 与
   `stage_core_stealth_wait`，但当前还原的 `buildStageZero()` 固定选择
   `stage_core_stealth_rtl`（x64）和 `stage_core_rtl`（x86），`buildStagedPayload()`
   则支持 `stage_zero_rtl/wait`。core/stealth wait 记录在原始产品中的调用路径未在
   当前服务端代码中看到，可能是未启用/保留分支。
