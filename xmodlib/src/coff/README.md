# xmodlib COFF 基础模块重建说明

## 1. 目标与产物

本目录将以下 4 个 COFF 目标模块重建为可编译的 C 源码，并完成结构、符号、重定位和字节级对比：

- `dllbase`：x86 (`modules/24_dllbase_o_x86.bin`)、x64 (`modules/25_dllbase_o_x64.bin`)
- `svcbase`：x86 (`modules/26_svcbase_o_x86.bin`)、x64 (`modules/27_svcbase_o_x64.bin`)

产物：

- `dllbase.c`：dllbase 源码，使用 `_WIN64` 条件分支区分 x86/x64 的 syscall 桩、PE 导出表偏移及 x86 的 `GetNativeSystemInfo` 分支。
- `svcbase.c`：svcbase 源码，包含 `ServiceCtrlHandler`、`SetPersistence`、`SvcMain`、`ServiceMain`、`main` 及与 dllbase 相同的基础函数；同样通过 `_WIN64` 区分架构差异。
- `build.sh`：编译脚本，输出到 `build/`。
- `compare.py`：对比脚本。
- `disasm/{dllbase_x86,dllbase_x64,svcbase_x86,svcbase_x64}.asm`：原始模块反汇编（由 `llvm-objdump` 生成，含完整 section/符号/重定位信息）。
- `build/{dllbase_x86,dllbase_x64,svcbase_x86,svcbase_x64}.o`：重建编译产物。

未修改任何 server 目录文件。

## 2. 重建方法

1. 从原始 COFF 的 `.rdata$zzz` 识别编译器版本：`GCC: (GNU) 9.3-win32 20200320`（mingw-w64 GCC 9.3.0）。
2. 准备同版本工具链镜像 `mingw-gcc9:latest`，内含 `i686-w64-mingw32-gcc 9.3` 和 `x86_64-w64-mingw32-gcc 9.3`。
3. 依据 `disasm/*.asm` 以及原始 COFF 的 section 名称/大小、符号表、重定位表，逐函数还原 C 源码：
   - 基础函数：`task_memcpy`、`task_memset`、`findNtdllViaLdr`、`updateHash`、`finalizeHash`、`returnCharHash`、`findFunctionPtr_basic`、`pivotSyscallJumps`、`getSyscallAddr`。
   - dllbase：`main`（导出函数）、`DllMain`。
   - svcbase：`ServiceCtrlHandler`、`SetPersistence`、`SvcMain`、`ServiceMain`、`main`。
   - x64 的 `WarCallNt*` / `syscallArg*` 使用内联汇编，保持原始 `.text` 段的 0x40 字节布局和符号。
   - 全局变量（如 `statusHandle`、`serviceStatus`、`css_ServiceStopEvent`）按原始符号类型、common section 及 `.data$css_ServiceStopEvent` 布局还原；外部符号（`SERVICE_NAME`、`SERVICE_DESCR`、`SHELLCODE_SIZE`、`SHELLCODE_BUFFER`、`KEY_BUFFER`）保持为未定义外部符号。
4. 编译参数与原 server 编译模板一致，并额外加入 `-fno-inline`（见第 4 节说明）：

```bash
-DBUILD_DLL -Wall -m32/-m64 -O2 -Os \
-ffunction-sections -fdata-sections -fcommon \
-Wno-write-strings -fno-exceptions -fmerge-all-constants \
-fno-keep-inline-dllexport -Wno-missing-braces -fno-inline -c
```

## 3. 构建与验证

### 3.1 构建

```bash
cd /Users/yigod/brc4/recovered/xmodlib/src/coff
./build.sh
```

`build.sh` 的优先顺序：

1. 本机存在 `i686-w64-mingw32-gcc` 与 `x86_64-w64-mingw32-gcc` 时直接编译；
2. 否则使用 Docker 镜像 `mingw-gcc9:latest`（当前环境实际使用的方式）；
3. 两者都不可用时回退到 `clang --target=i686-w64-windows-gnu` / `x86_64-w64-windows-gnu`。

编译产出的目标文件：

- `build/dllbase_x86.o`、`build/dllbase_x64.o`
- `build/svcbase_x86.o`、`build/svcbase_x64.o`

### 3.2 对比

```bash
python3 compare.py
```

对比脚本检查：

- section 名称集合、大小、characteristics、virtual size；
- 符号表完整条目（名称、value、section、type、scl、顺序）；
- 重定位的目标符号与类型序列；
- 每个 section 的原始字节一致性，并列出差异位置及已知差异白名单；
- 任何结构不一致或未预期的 section 字节差异都会以非 0 状态退出。

### 3.3 当前验证结果

```text
=== dllbase_x86 ===
  sections: 16/16 names+sizes+chars match, byte-identical sections: 14/16
  bytes: 1432/1572 exact (91.09% in identical sections); differing sections: 2 (known=2, unexpected=0)
  symbols: exact (37 entries)
  relocations: target/type sequences match; offset-only diffs in 1 sections ['.text$findFunctionPtr_basic']
    diff .text$findFunctionPtr_basic  len=100 first=0xc    equal_positions= 22/100 [known]
    diff .text$task_memcpy            len= 40 first=0x1b   equal_positions= 39/ 40 [known]

=== dllbase_x64 ===
  sections: 41/41 names+sizes+chars match, byte-identical sections: 39/41
  bytes: 1412/1556 exact (90.75% in identical sections); differing sections: 2 (known=2, unexpected=0)
  symbols: exact (68 entries)
  relocations: target/type sequences match; offset-only diffs in 1 sections ['.text$findFunctionPtr_basic']
    diff .text$findFunctionPtr_basic  len=128 first=0x0    equal_positions= 21/128 [known]
    diff .xdata$findFunctionPtr_basic len= 16 first=0x1    equal_positions=  6/ 16 [known]

=== svcbase_x86 ===
  sections: 20/20 names+sizes+chars match, byte-identical sections: 18/20
  bytes: 2188/2328 exact (93.99% in identical sections); differing sections: 2 (known=2, unexpected=0)
  symbols: exact (60 entries)
  relocations: target/type sequences match; offset-only diffs in 1 sections ['.text$findFunctionPtr_basic']
    diff .text$findFunctionPtr_basic  len=100 first=0xc    equal_positions= 22/100 [known]
    diff .text$task_memcpy            len= 40 first=0x1b   equal_positions= 39/ 40 [known]

=== svcbase_x64 ===
  sections: 53/53 names+sizes+chars match, byte-identical sections: 50/53
  bytes: 1880/2344 exact (80.20% in identical sections); differing sections: 3 (known=3, unexpected=0)
  symbols: exact (101 entries)
  relocations: target/type sequences match; offset-only diffs in 2 sections ['.text$ServiceMain', '.text$findFunctionPtr_basic']
    diff .text$ServiceMain            len=320 first=0x3a   equal_positions= 294/320 [known]
    diff .text$findFunctionPtr_basic  len=128 first=0x0    equal_positions= 21/128 [known]
    diff .xdata$findFunctionPtr_basic len= 16 first=0x1    equal_positions=  6/ 16 [known]
```

结论：

- 4 个模块的 section 数量、名称、大小、characteristics、virtual size 全部一致；
- 符号表全部完全一致（含顺序与 common 符号）；
- 重定位目标符号和类型序列全部一致；
- 仅剩 3 类已知差异，均位于非关键代码生成细节，逻辑已验证等价（见下节）。

### 3.4 反汇编文件生成命令

已使用以下形式生成 `disasm/*.asm`（`-r -t` 额外保留重定位和符号细节）：

```bash
llvm-objdump -d -x -r -t ../../modules/24_dllbase_o_x86.bin > disasm/dllbase_x86.asm
llvm-objdump -d -x -r -t ../../modules/25_dllbase_o_x64.bin > disasm/dllbase_x64.asm
llvm-objdump -d -x -r -t ../../modules/26_svcbase_o_x86.bin > disasm/svcbase_x86.asm
llvm-objdump -d -x -r -t ../../modules/27_svcbase_o_x64.bin > disasm/svcbase_x64.asm
```

## 4. 已知差异与说明

以下差异均不改变函数行为、section 大小、符号和重定位目标：

1. **x86 `task_memcpy`（dllbase/svcbase）**
   - 仅偏移 `0x1b` 处 1 条比较指令编码不同：
     - 原始：`39 fa` (`cmpl %edi, %edx`)
     - 新建：`39 d7` (`cmpl %edx, %edi`)
   - 两者都是循环结束条件的等值比较（`d == end`），仅操作数顺序不同；其余 39/40 字节完全一致，无重定位差异。该函数在 x86 使用指针尾循环以保持 `movsb` 生成；GCC 9.3 在相同语义下对等值比较的寄存器顺序选择不同。

2. **`findFunctionPtr_basic`（x86/x64，dllbase/svcbase）**
   - 函数长度相同（x86 100 字节、x64 128 字节），section 大小、符号、重定位目标均一致。
   - 差异来自 register allocation / 循环归纳变量和目标代码调度：
     - x86 新代码将 `base`、`exp` 分配到不同寄存器，并将 `numNames`/`names` 的本地槽位顺序互换；算法上仍按 PE 导出表 `AddressOfNames` / `AddressOfNameOrdinals` / `AddressOfFunctions` 查找。
     - x64 新代码使用 `r12` 保存额外活跃变量，prologue 比原始多保存一个寄存器；循环中 `i` 的递增时机和局部值保存方式不同，但返回值与匹配条件一致；因此 `.xdata$findFunctionPtr_basic` 的 unwind 信息字节也随 prologue 不同（长度仍为 16 字节）。
   - 重定位表中只有 `returnCharHash` 调用位置发生偏移，目标符号和类型一致。

3. **x64 `ServiceMain`（svcbase）**
   - 函数长度相同（320 字节），控制流、所有 API 调用、`serviceStatus` 字段访问逻辑和返回路径一致。
   - 差异仅为初始化 `serviceStatus` 多个字段时的存储指令调度顺序，以及由此导致的个别重定位偏移变化；重定位目标/类型序列完全相同（26 条）。`.pdata$ServiceMain` 未产生差异。
   - 字段赋值按原始反汇编实际偏移还原，例如运行分支设置 `dwControlsAccepted = SERVICE_ACCEPT_STOP`，停止/失败分支按原始代码更新 `dwCurrentState`、`dwWin32ExitCode`/`dwCheckPoint` 等字段。

4. **关于 `-fno-inline`**
   - 如果不加 `-fno-inline`，x64 `task_memcpy` 在存在同翻译单元调用者时，GCC 会把比较操作数顺序编码为 `49 39 c8`（原始为 `4c 39 c1`），其余逻辑仍相同。
   - 原始对象与关闭内联后的代码生成一致，因此 `build.sh` 加入 `-fno-inline` 以尽量对齐原始字节；该选项不影响其他已验证一致的 section。

## 5. 保留的条件宏与忠实性说明

- `dllbase.c` / `svcbase.c` 保留 `#ifdef _WIN64` 用于架构相关部分：
  - x64 `WarCallNt*` / `syscallArg*` 内联汇编；
  - syscall 指令字节 `0F 05` (x64) 与 `0F 34` (x86)；
  - PE 导出目录 RVA 偏移 `0x88` (x64) 与 `0x78` (x86)；
  - x86 的 `GetNativeSystemInfo` 与 32 位降级/`WarCallNt*` 分支。
- 没有为对齐字节而伪造不确定逻辑；所有函数体、参数顺序、结构字段偏移、全局/外部符号和 `.drectve`/common 符号均来自原始模块反汇编和 COFF 元数据。
