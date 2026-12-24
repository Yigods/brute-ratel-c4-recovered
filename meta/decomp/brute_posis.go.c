
/* ---- main.get_jmp_opcode  @ ./brute_posis.go:50  ---- */
// main.get_jmp_opcode
_2__QWORDs __golang main.get_jmp_opcode(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v14; // [rsp+60h] [rbp-F8h]
  __int64 v15; // [rsp+68h] [rbp-F0h]
  _BYTE v16[32]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v17[32]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-A8h]
  __int64 v19; // [rsp+B8h] [rbp-A0h]
  __int128 v20; // [rsp+C0h] [rbp-98h] BYREF
  _QWORD v21[17]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v22; // [rsp+160h] [rbp+8h]
  __int64 v23; // [rsp+160h] [rbp+8h]
  __int64 v24; // [rsp+168h] [rbp+10h]
  __int64 v25; // [rsp+168h] [rbp+10h]
  __int64 v26; // [rsp+170h] [rbp+18h]
  char v27; // [rsp+178h] [rbp+20h]
  char v28; // [rsp+178h] [rbp+20h]
  _2__QWORDs v29; // 0:kr10_16.16
  _2__QWORDs v30; // 0:kr40_16.16
  _2__QWORDs v31; // 0:kr50_16.16
  _2__QWORDs v32; // 0:kr60_16.16
  _2__QWORDs v33; // 0:kr70_16.16
  _3__QWORDs v34; // 0:kr20_24.24
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)v17 <= *(_QWORD *)(v4 + 16) )
  {
    v23 = a1;
    v25 = a2;
    v26 = a3;
    v28 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v23;
    a2 = v25;
    a3 = v26;
    a4 = v28;
  }
  v27 = a4;
  v24 = a2;
  v22 = a1;
  v20 = 0;
  v5 = runtime.convT64(a2 + 8);
  *(_QWORD *)&v20 = &RTYPE_int;
  *((_QWORD *)&v20 + 1) = v5;
  fmt.Sprintf("%08x", 4, &v20, 1, 1);
  v34 = runtime.stringtoslicebyte(v17);
  if ( v34._1 < 6u )
    runtime.panicSliceB(6, v34._1);
  v21[0] = &unk_84BFF9;
  v21[1] = 2;
  v21[2] = v34._0 + (((6LL - v34._2) >> 63) & 6);
  v21[3] = v34._1 - 6LL;
  v21[4] = &unk_84BFF9;
  v21[5] = 2;
  v21[6] = v34._0 + 4LL;
  v21[7] = 2;
  v21[8] = &unk_84BFF9;
  v21[9] = 2;
  v21[10] = v34._0 + 2LL;
  v21[11] = 2;
  v21[12] = &unk_84BFF9;
  v21[13] = 2;
  v21[14] = v34._0;
  v21[15] = 2;
  v29 = runtime.concatstrings(v16, v21, 8, 8);
  v10 = v29._0;
  v11 = v29._1;
  v18 = v29._0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( v24 > v6 )
  {
    v15 = v7;
    v14 = v6;
    v19 = v8;
    v20 = 0;
    v9 = *(unsigned __int8 *)(v22 + v6);
    *(_QWORD *)&v20 = &RTYPE_uint8;
    *((_QWORD *)&v20 + 1) = (char *)&unk_B2D6C0 + 8 * v9;
    v30 = fmt.Sprintf("\\x%02x", 6, &v20, 1, 1);
    v31 = runtime.concatstring2(0, v19, v15, v30._0, v30._1);
    v6 = v14 + 1;
    v7 = v31._1;
    v8 = v31._0;
    v10 = v18;
    v11 = v29._1;
  }
  if ( v27 != 0 )
  {
    v32 = runtime.concatstring4(0, sXe8X00X00X00X0.str, sXe8X00X00X00X0.len, v10, v11, off_B4DDA0, qword_B4DDA8, v8, v7);
    result._0 = v32._0;
    result._1 = v32._1;
  }
  else
  {
    v33 = runtime.concatstring4(0, sX48X8dX05X00X0.str, sX48X8dX05X00X0.len, v10, v11, off_B4DD80, qword_B4DD88, v8, v7);
    result._0 = v33._0;
    result._1 = v33._1;
  }
  return result;
}


/* ---- main.bytes_to_opcode64  @ ./brute_posis.go:151  ---- */
// main.bytes_to_opcode64
_2__QWORDs __golang main.bytes_to_opcode64(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int8 v14; // di
  char v15; // di
  unsigned __int8 v16; // di
  char v17; // di
  _BYTE v20[24]; // [rsp+20h] [rbp-140h] BYREF
  char v21; // [rsp+38h] [rbp-128h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-120h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-100h] BYREF
  _BYTE v24[32]; // [rsp+80h] [rbp-E0h] BYREF
  _BYTE v25[32]; // [rsp+A0h] [rbp-C0h] BYREF
  _BYTE v26[32]; // [rsp+C0h] [rbp-A0h] BYREF
  _BYTE v27[32]; // [rsp+E0h] [rbp-80h] BYREF
  _BYTE v28[32]; // [rsp+100h] [rbp-60h] BYREF
  __int64 v29; // [rsp+120h] [rbp-40h]
  __int64 v30; // [rsp+128h] [rbp-38h]
  __int64 v31; // [rsp+130h] [rbp-30h]
  __int64 v32; // [rsp+138h] [rbp-28h]
  __int64 v33; // [rsp+140h] [rbp-20h]
  __int128 v34; // [rsp+148h] [rbp-18h] BYREF
  __int64 v35; // [rsp+168h] [rbp+8h]
  __int64 v36; // [rsp+168h] [rbp+8h]
  __int64 v37; // [rsp+170h] [rbp+10h]
  __int64 v38; // [rsp+170h] [rbp+10h]
  __int64 v39; // [rsp+178h] [rbp+18h]
  char v40; // [rsp+180h] [rbp+20h]
  char v41; // [rsp+180h] [rbp+20h]
  _2__QWORDs v42; // 0:kr10_16.16
  _2__QWORDs v43; // 0:kr40_16.16
  _2__QWORDs v44; // 0:kr50_16.16
  _2__QWORDs v45; // 0:kr60_16.16
  _2__QWORDs v46; // 0:kr70_16.16
  _2__QWORDs v47; // 0:kr80_16.16
  _2__QWORDs v48; // 0:kr90_16.16
  _2__QWORDs v49; // 0:krA0_16.16
  _2__QWORDs v50; // 0:krB0_16.16
  _2__QWORDs v51; // 0:krC0_16.16
  _2__QWORDs v52; // 0:krD0_16.16
  _2__QWORDs v53; // 0:krE0_16.16
  _2__QWORDs v54; // 0:krF0_16.16
  _2__QWORDs v55; // 0:kr100_16.16
  _2__QWORDs v56; // 0:kr110_16.16
  _2__QWORDs v57; // 0:kr120_16.16
  _2__QWORDs v58; // 0:kr130_16.16
  _2__QWORDs v59; // 0:kr140_16.16
  _2__QWORDs v60; // 0:kr150_16.16
  _3__QWORDs v61; // 0:kr20_24.24
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v21 <= *(_QWORD *)(v4 + 16) )
  {
    v36 = a1;
    v38 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v36;
    a2 = v38;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v37 = a2;
  v35 = a1;
  v34 = 0;
  v5 = runtime.convT64(a2);
  *(_QWORD *)&v34 = &RTYPE_int;
  *((_QWORD *)&v34 + 1) = v5;
  fmt.Sprintf("%08x", 4, &v34, 1, 1);
  v61 = runtime.stringtoslicebyte(v28);
  if ( v61._1 < 6u )
    runtime.panicSliceB(6, v61._1);
  v30 = v61._0;
  v42 = runtime.slicebytetostring(v26, v61._0 + (((6LL - v61._2) >> 63) & 6uLL), v61._1 - 6LL);
  v33 = v42._0;
  v43 = runtime.slicebytetostring(v25, v30 + 4, 2);
  v32 = v43._0;
  v44 = runtime.slicebytetostring(v24, v30 + 2, 2);
  v31 = v44._0;
  v45 = runtime.slicebytetostring(v23, v30, 2);
  v46 = runtime.concatstring4(v27, v33, v42._1, v32, v43._1, v31, v44._1, v45._0, v45._1);
  if ( v40 != 0 )
  {
    v47 = runtime.concatstring2(0, &unk_84C031, 2, v46._0, v46._1);
    v48 = runtime.concatstring2(0, v47._0, v47._1, &unk_84C033, 2);
    v49 = runtime.concatstring2(0, v48._0, v48._1, "488D0D05000000", 14);
    v50 = runtime.concatstring2(0, v49._0, v49._1, "4801D1", 6);
    v51 = runtime.concatstring2(0, v50._0, v50._1, "FFD1", 4);
    v29 = v51._0;
    v6 = runtime.makeslice(&RTYPE_uint8, 2 * v37, 2 * v37);
    v7 = 2 * v37;
    v8 = 0;
    v9 = 0;
    while ( v37 > v8 )
    {
      v16 = *(_BYTE *)(v35 + v8);
      if ( v9 >= v7 )
        runtime.panicIndex(v9, v9, v7);
      *(_BYTE *)(v6 + v9) = a0123456789abcd[v16 >> 4];
      v17 = a0123456789abcd[v16 & 0xF];
      if ( v7 <= v9 + 1 )
        runtime.panicIndex(v9 + 1, v9, v7);
      *(_BYTE *)(v9 + v6 + 1) = v17;
      ++v8;
      v9 += 2LL;
    }
    v59 = runtime.slicebytetostring(v22, v6, v7);
    v60 = runtime.concatstring3(0, v29, v51._1, v59._0, v59._1, &unk_84C035, 2);
    result._0 = v60._0;
    result._1 = v60._1;
  }
  else
  {
    v52 = runtime.concatstring2(0, &unk_84C031, 2, v46._0, v46._1);
    v53 = runtime.concatstring2(0, v52._0, v52._1, "4159", 4);
    v54 = runtime.concatstring2(0, v53._0, v53._1, "4C8D0506000000", 14);
    v55 = runtime.concatstring2(0, v54._0, v54._1, "4D01C8", 6);
    v56 = runtime.concatstring2(0, v55._0, v55._1, "41FFD0", 6);
    v29 = v56._0;
    v10 = runtime.makeslice(&RTYPE_uint8, 2 * v37, 2 * v37);
    v11 = 2 * v37;
    v12 = 0;
    v13 = 0;
    while ( v37 > v12 )
    {
      v14 = *(_BYTE *)(v35 + v12);
      if ( v13 >= v11 )
        runtime.panicIndex(v13, v13, v11);
      *(_BYTE *)(v10 + v13) = a0123456789abcd[v14 >> 4];
      v15 = a0123456789abcd[v14 & 0xF];
      if ( v11 <= v13 + 1 )
        runtime.panicIndex(v13 + 1, v13, v11);
      *(_BYTE *)(v13 + v10 + 1) = v15;
      ++v12;
      v13 += 2LL;
    }
    v57 = runtime.slicebytetostring(v20, v10, v11);
    v58 = runtime.concatstring3(0, v29, v56._1, v57._0, v57._1, "4158", 4);
    result._0 = v58._0;
    result._1 = v58._1;
  }
  return result;
}


/* ---- main.bytes_to_opcode86  @ ./brute_posis.go:176  ---- */
// main.bytes_to_opcode86
_2__QWORDs __golang main.bytes_to_opcode86(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int8 v14; // di
  char v15; // di
  unsigned __int8 v16; // di
  char v17; // di
  _BYTE v20[24]; // [rsp+20h] [rbp-140h] BYREF
  char v21; // [rsp+38h] [rbp-128h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-120h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-100h] BYREF
  _BYTE v24[32]; // [rsp+80h] [rbp-E0h] BYREF
  _BYTE v25[32]; // [rsp+A0h] [rbp-C0h] BYREF
  _BYTE v26[32]; // [rsp+C0h] [rbp-A0h] BYREF
  _BYTE v27[32]; // [rsp+E0h] [rbp-80h] BYREF
  _BYTE v28[32]; // [rsp+100h] [rbp-60h] BYREF
  __int64 v29; // [rsp+120h] [rbp-40h]
  __int64 v30; // [rsp+128h] [rbp-38h]
  __int64 v31; // [rsp+130h] [rbp-30h]
  __int64 v32; // [rsp+138h] [rbp-28h]
  __int64 v33; // [rsp+140h] [rbp-20h]
  __int128 v34; // [rsp+148h] [rbp-18h] BYREF
  __int64 v35; // [rsp+168h] [rbp+8h]
  __int64 v36; // [rsp+168h] [rbp+8h]
  __int64 v37; // [rsp+170h] [rbp+10h]
  __int64 v38; // [rsp+170h] [rbp+10h]
  __int64 v39; // [rsp+178h] [rbp+18h]
  char v40; // [rsp+180h] [rbp+20h]
  char v41; // [rsp+180h] [rbp+20h]
  _2__QWORDs v42; // 0:kr10_16.16
  _2__QWORDs v43; // 0:kr40_16.16
  _2__QWORDs v44; // 0:kr50_16.16
  _2__QWORDs v45; // 0:kr60_16.16
  _2__QWORDs v46; // 0:kr70_16.16
  _2__QWORDs v47; // 0:kr80_16.16
  _2__QWORDs v48; // 0:kr90_16.16
  _2__QWORDs v49; // 0:krA0_16.16
  _2__QWORDs v50; // 0:krB0_16.16
  _2__QWORDs v51; // 0:krC0_16.16
  _2__QWORDs v52; // 0:krD0_16.16
  _2__QWORDs v53; // 0:krE0_16.16
  _2__QWORDs v54; // 0:krF0_16.16
  _2__QWORDs v55; // 0:kr100_16.16
  _2__QWORDs v56; // 0:kr110_16.16
  _2__QWORDs v57; // 0:kr120_16.16
  _2__QWORDs v58; // 0:kr130_16.16
  _2__QWORDs v59; // 0:kr140_16.16
  _2__QWORDs v60; // 0:kr150_16.16
  _2__QWORDs v61; // 0:kr160_16.16
  _2__QWORDs v62; // 0:kr170_16.16
  _2__QWORDs v63; // 0:kr180_16.16
  _2__QWORDs v64; // 0:kr190_16.16
  _3__QWORDs v65; // 0:kr20_24.24
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v21 <= *(_QWORD *)(v4 + 16) )
  {
    v36 = a1;
    v38 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v36;
    a2 = v38;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v37 = a2;
  v35 = a1;
  v34 = 0;
  v5 = runtime.convT64(a2);
  *(_QWORD *)&v34 = &RTYPE_int;
  *((_QWORD *)&v34 + 1) = v5;
  fmt.Sprintf("%08x", 4, &v34, 1, 1);
  v65 = runtime.stringtoslicebyte(v28);
  if ( v65._1 < 6u )
    runtime.panicSliceB(6, v65._1);
  v30 = v65._0;
  v42 = runtime.slicebytetostring(v26, v65._0 + (((6LL - v65._2) >> 63) & 6uLL), v65._1 - 6LL);
  v33 = v42._0;
  v43 = runtime.slicebytetostring(v25, v30 + 4, 2);
  v32 = v43._0;
  v44 = runtime.slicebytetostring(v24, v30 + 2, 2);
  v31 = v44._0;
  v45 = runtime.slicebytetostring(v23, v30, 2);
  v46 = runtime.concatstring4(v27, v33, v42._1, v32, v43._1, v31, v44._1, v45._0, v45._1);
  if ( v40 != 0 )
  {
    v47 = runtime.concatstring2(0, &unk_84C031, 2, v46._0, v46._1);
    v48 = runtime.concatstring2(0, v47._0, v47._1, &unk_84C033, 2);
    v49 = runtime.concatstring2(0, v48._0, v48._1, "E800000000", 10);
    v50 = runtime.concatstring2(0, v49._0, v49._1, &unk_84C035, 2);
    v51 = runtime.concatstring2(0, v50._0, v50._1, "01D1", 4);
    v52 = runtime.concatstring2(0, v51._0, v51._1, "83C108", 6);
    v53 = runtime.concatstring2(0, v52._0, v52._1, "FFD1", 4);
    v29 = v53._0;
    v6 = runtime.makeslice(&RTYPE_uint8, 2 * v37, 2 * v37);
    v7 = 2 * v37;
    v8 = 0;
    v9 = 0;
    while ( v37 > v8 )
    {
      v16 = *(_BYTE *)(v35 + v8);
      if ( v9 >= v7 )
        runtime.panicIndex(v9, v9, v7);
      *(_BYTE *)(v6 + v9) = a0123456789abcd[v16 >> 4];
      v17 = a0123456789abcd[v16 & 0xF];
      if ( v7 <= v9 + 1 )
        runtime.panicIndex(v9 + 1, v9, v7);
      *(_BYTE *)(v9 + v6 + 1) = v17;
      ++v8;
      v9 += 2LL;
    }
    v63 = runtime.slicebytetostring(v22, v6, v7);
    v64 = runtime.concatstring3(0, v29, v53._1, v63._0, v63._1, &unk_84C035, 2);
    result._0 = v64._0;
    result._1 = v64._1;
  }
  else
  {
    v54 = runtime.concatstring2(0, &unk_84C031, 2, v46._0, v46._1);
    v55 = runtime.concatstring2(0, v54._0, v54._1, &unk_84C037, 2);
    v56 = runtime.concatstring2(0, v55._0, v55._1, "E800000000", 10);
    v57 = runtime.concatstring2(0, v56._0, v56._1, &unk_84C039, 2);
    v58 = runtime.concatstring2(0, v57._0, v57._1, "01FE", 4);
    v59 = runtime.concatstring2(0, v58._0, v58._1, "83C608", 6);
    v60 = runtime.concatstring2(0, v59._0, v59._1, "FFD6", 4);
    v29 = v60._0;
    v10 = runtime.makeslice(&RTYPE_uint8, 2 * v37, 2 * v37);
    v11 = 2 * v37;
    v12 = 0;
    v13 = 0;
    while ( v37 > v12 )
    {
      v14 = *(_BYTE *)(v35 + v12);
      if ( v13 >= v11 )
        runtime.panicIndex(v13, v13, v11);
      *(_BYTE *)(v10 + v13) = a0123456789abcd[v14 >> 4];
      v15 = a0123456789abcd[v14 & 0xF];
      if ( v11 <= v13 + 1 )
        runtime.panicIndex(v13 + 1, v13, v11);
      *(_BYTE *)(v13 + v10 + 1) = v15;
      ++v12;
      v13 += 2LL;
    }
    v61 = runtime.slicebytetostring(v20, v10, v11);
    v62 = runtime.concatstring3(0, v29, v60._1, v61._0, v61._1, &unk_84C039, 2);
    result._0 = v62._0;
    result._1 = v62._1;
  }
  return result;
}


/* ---- main.pe2shellcode  @ ./brute_posis.go:206  ---- */
// main.pe2shellcode
_7__QWORDs __golang main.pe2shellcode(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // r12
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v23; // [rsp+18h] [rbp-40h]
  __int128 v24; // [rsp+30h] [rbp-28h] BYREF
  __int128 v25; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  __int64 v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+60h] [rbp+8h]
  unsigned __int64 v29; // [rsp+68h] [rbp+10h]
  __int64 v30; // [rsp+68h] [rbp+10h]
  unsigned __int64 v31; // [rsp+70h] [rbp+18h]
  unsigned __int64 v32; // [rsp+70h] [rbp+18h]
  _2__QWORDs v33; // 0:kr00_16.16
  _2__QWORDs v34; // 0:kr10_16.16
  _2__QWORDs v35; // 0:kr40_16.16
  _3__QWORDs v36; // 0:kr20_24.24
  _7__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.32

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v28 = a1;
    v30 = a2;
    v32 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v30;
    a3 = v32;
  }
  if ( a2 < 60 )
    goto LABEL_25;
  if ( (unsigned __int64)a2 <= 0x3C )
    runtime.panicIndex(60, a2, 60);
  v4 = *(unsigned __int8 *)(a1 + 60);
  if ( a2 < v4 + 4 )
    goto LABEL_25;
  v24 = 0;
  v25 = 0;
  if ( a2 <= (unsigned __int64)(v4 + 5) )
    runtime.panicIndex(v4 + 5, a2, a2);
  v5 = *(unsigned __int8 *)(v4 + a1 + 5);
  *(_QWORD *)&v24 = &RTYPE_uint8;
  *((_QWORD *)&v24 + 1) = (char *)&unk_B2D6C0 + 8 * v5;
  if ( a2 <= (unsigned __int64)(v4 + 4) )
    runtime.panicIndex(v4 + 4, a2, a2);
  v29 = a2;
  v31 = a3;
  v27 = a1;
  v23 = v4;
  v6 = *(unsigned __int8 *)(v4 + a1 + 4);
  *(_QWORD *)&v25 = &RTYPE_uint8;
  *((_QWORD *)&v25 + 1) = (char *)&unk_B2D6C0 + 8 * v6;
  v33 = fmt.Sprintf("[+] shellcode arch: x%x_%x\n", 27, &v24, 2, 2);
  if ( (__int64)v29 < v23 + 6 )
  {
LABEL_25:
    result._0 = "Invalid PE file";
    result._1 = 15;
    result._2 = 0;
    result._3 = 0;
    result._4 = 0;
    result._5 = 0;
    result._6 = 0;
  }
  else
  {
    if ( v29 <= v23 + 7 )
      runtime.panicIndex(v23 + 7, v33._1, v29);
    if ( v29 <= v23 + 6 )
      runtime.panicIndex(v23 + 6, v33._1, v29);
    if ( *(unsigned __int16 *)(v23 + v27 + 6) > 1uLL )
    {
      result._0 = "More than 2 sections found in the PE header. PE does not support shellcode generation";
      result._1 = 85;
      result._2 = 0;
      result._3 = 0;
      result._4 = 0;
      result._5 = 0;
      result._6 = 0;
    }
    else
    {
      if ( v29 <= v23 + 21 )
        runtime.panicIndex(v23 + 21, v33._1, v29);
      if ( v29 <= v23 + 20 )
        runtime.panicIndex(v23 + 20, v33._1, v29);
      v7 = *(unsigned __int16 *)(v23 + v27 + 20);
      v8 = v7 + v23;
      if ( v29 <= v7 + v23 + 43 )
        runtime.panicIndex(v7 + v23 + 43, v33._1, v29);
      if ( v29 <= v7 + v23 + 42 )
        runtime.panicIndex(v7 + v23 + 42, v33._1, v29);
      if ( v29 <= v7 + v23 + 41 )
        runtime.panicIndex(v7 + v23 + 41, v33._1, v29);
      if ( v29 <= v7 + v23 + 40 )
        runtime.panicIndex(v7 + v23 + 40, v33._1, v29);
      v9 = *(unsigned int *)(v8 + v27 + 40);
      v10 = v7 + v23 + 44;
      if ( v29 <= v7 + v23 + 47 )
        runtime.panicIndex(v7 + v23 + 47, v33._1, v29);
      if ( v29 <= v7 + v23 + 46 )
        runtime.panicIndex(v7 + v23 + 46, v33._1, v29);
      v11 = v7 + v23 + 45;
      if ( v29 <= v11 )
        runtime.panicIndex(v11, v33._1, v29);
      if ( v29 <= v10 )
        runtime.panicIndex(v10, v33._1, v29);
      v12 = *(unsigned int *)(v8 + v27 + 44);
      v13 = v12 + v9;
      if ( v31 < v12 + v9 )
        runtime.panicSliceAcap(v33._0, v33._1, v13);
      if ( v12 > v13 )
        runtime.panicSliceB(*(unsigned int *)(v8 + v27 + 44), v33._1);
      v36 = bytes.Trim(v27 + (((__int64)(v12 - v31) >> 63) & v12), v9, v31 - v12, &unk_910A88, 1);
      v24 = 0;
      v25 = 0;
      v14 = runtime.convT64(v36._1);
      *(_QWORD *)&v24 = &RTYPE_int;
      *((_QWORD *)&v24 + 1) = v14;
      v15 = runtime.convT64(v36._1);
      *(_QWORD *)&v25 = &RTYPE_int;
      *((_QWORD *)&v25 + 1) = v15;
      v34 = fmt.Sprintf("[+] shellcode length : (0x%04X) %d bytes\n", 41, &v24, 2, 2);
      v35 = runtime.concatstring2(0, v33._0, v33._1, v34._0, v34._1);
      result._0 = v35._0;
      result._1 = v35._1;
      result._2 = v36._1;
      result._3 = v36._0;
      result._4 = v36._1;
      result._5 = v36._2;
      result._6 = 1;
    }
  }
  return result;
}

