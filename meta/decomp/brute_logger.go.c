
/* ---- main.socks_telemetry_logger  @ ./brute_logger.go:12  ---- */
// main.socks_telemetry_logger
__int64 __golang main.socks_telemetry_logger(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  `*os.File` v10; // rax
  void *tab; // rbx
  void *data; // rcx
  __int64 v13; // [rsp+1Ah] [rbp-140h]
  _BYTE v14[16]; // [rsp+22h] [rbp-138h] BYREF
  char v15; // [rsp+32h] [rbp-128h] BYREF
  _BYTE v16[32]; // [rsp+42h] [rbp-118h] BYREF
  _BYTE v17[32]; // [rsp+62h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+82h] [rbp-D8h]
  __int64 v19; // [rsp+8Ah] [rbp-D0h]
  `*os.File` v20; // [rsp+92h] [rbp-C8h]
  void *v21; // [rsp+9Ah] [rbp-C0h]
  __int64 v22; // [rsp+A2h] [rbp-B8h]
  _QWORD v23[2]; // [rsp+AAh] [rbp-B0h] BYREF
  __int128 v24; // [rsp+BAh] [rbp-A0h] BYREF
  __int128 v25; // [rsp+CAh] [rbp-90h]
  __int128 v26; // [rsp+DAh] [rbp-80h] BYREF
  __int128 v27; // [rsp+EAh] [rbp-70h]
  __int128 v28; // [rsp+FAh] [rbp-60h] BYREF
  __int128 v29; // [rsp+10Ah] [rbp-50h]
  _QWORD v30[2]; // [rsp+11Ah] [rbp-40h] BYREF
  __int64 v31; // [rsp+12Ah] [rbp-30h]
  __int128 *v32; // [rsp+132h] [rbp-28h]
  __int64 v33; // [rsp+13Ah] [rbp-20h]
  __int64 v34; // [rsp+142h] [rbp-18h]
  _QWORD *v35; // [rsp+14Ah] [rbp-10h]
  __int64 v36; // [rsp+162h] [rbp+8h]
  __int64 v37; // [rsp+162h] [rbp+8h]
  __int64 v38; // [rsp+16Ah] [rbp+10h]
  __int64 v39; // [rsp+16Ah] [rbp+10h]
  string v40; // 0:rdi.16
  _2__QWORDs v41; // 0:kr00_16.16
  string v42; // 0:kr10_16.16
  _2__QWORDs v43; // 0:kr40_16.16
  _2__QWORDs v44; // 0:kr50_16.16
  _2__QWORDs v45; // 0:kr80_16.16
  error v46; // 0:krD0_16.16
  _4__QWORDs v47; // 0:kr60_32.32
  time.Time v48; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v49; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v15 <= *(_QWORD *)(v2 + 16) )
  {
    v37 = a1;
    v39 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v37;
    a2 = v39;
  }
  v35 = nullptr;
  v36 = a1;
  v38 = a2;
  v41 = runtime.concatstring2(0, "logs/", 5, "sockets.log", 11);
  v18 = v41._0;
  v48 = (time.Time)time.Now(v41._0);
  v40.str = (uint8 *)"01-02-2006 15:04:05";
  v40.len = 19;
  v42 = time.Time.Format(v48, v40);
  v43 = runtime.concatstring3(v17, v42.str, v42.len, &unk_910A68, 1, qword_B59790, qword_B59798);
  v44 = fmt.Sprintf(v43._0, v43._1, 0, 0, 0);
  v19 = v44._0;
  v47 = os.Stat("logs/", 5);
  if ( (unsigned __int8)os.underlyingErrorIs(v47._2, v47._3, qword_B59870, qword_B59878) != 0 )
  {
    v3 = os.MkdirAll("logs/", 5, 493);
    if ( v3 != 0 )
    {
      v22 = v4;
      v13 = v3;
      v28 = 0;
      v29 = 0;
      v5 = runtime.convTstring(v18, v41._1);
      *(_QWORD *)&v28 = &RTYPE_string;
      *((_QWORD *)&v28 + 1) = v5;
      *(_QWORD *)&v29 = *(_QWORD *)(v13 + 8);
      *((_QWORD *)&v29 + 1) = v22;
      v30[0] = main.socks_telemetry_logger.Printf.func1;
      v30[1] = "[-] Error creating logs directory: (%s): %v";
      v31 = 43;
      v32 = &v28;
      v33 = 2;
      v34 = 2;
      `log.(*Logger).output`(qword_B59478, 0, 2, v30);
    }
  }
  v45 = os.OpenFile(v18, v41._1, 1090, 438);
  v10 = (`*os.File`)v45._0;
  v20 = (`*os.File`)v45._0;
  if ( v45._1 != 0 )
  {
    v21 = v6;
    v26 = 0;
    v27 = 0;
    v7 = runtime.convTstring(v18, v41._1);
    *(_QWORD *)&v26 = &RTYPE_string;
    *((_QWORD *)&v26 + 1) = v7;
    *(_QWORD *)&v27 = *(_QWORD *)(v45._1 + 8LL);
    *((_QWORD *)&v27 + 1) = v21;
    v30[0] = main.socks_telemetry_logger.Printf.func2;
    v30[1] = "[-] Error opening socks log file: (%s): %v";
    v31 = 42;
    v32 = &v26;
    v33 = 2;
    v34 = 2;
    `log.(*Logger).output`(qword_B59478, 0, 2, v30);
    v10 = v20;
  }
  v23[0] = main.socks_telemetry_logger.func4;
  v23[1] = v10;
  v35 = v23;
  runtime.concatstring4(v14, v19, v44._1, &unk_910A68, 1, v36, v38, unk_90EFF0, 1);
  v49 = (`[]uint8`)runtime.stringtoslicebyte(v16);
  v46 = `os.(*File).Write`(v20, v49)._1;
  tab = v46.tab;
  data = v46.data;
  if ( v46.tab != nullptr )
  {
    v21 = v46.data;
    v24 = 0;
    v25 = 0;
    v8 = runtime.convTstring(v18, v41._1);
    *(_QWORD *)&v24 = &RTYPE_string;
    *((_QWORD *)&v24 + 1) = v8;
    *(_QWORD *)&v25 = *((_QWORD *)v46.tab + 1);
    *((_QWORD *)&v25 + 1) = v21;
    v30[0] = main.socks_telemetry_logger.Printf.func3;
    v30[1] = "[-] Error writing socks log: (%s): %v";
    v31 = 37;
    v32 = &v24;
    v33 = 2;
    v34 = 2;
    `log.(*Logger).output`(qword_B59478, 0, 2, v30);
  }
  return ((__int64 (__golang *)(_QWORD, void *, void *))*v35)(*v35, tab, data);
}


/* ---- main.socks_telemetry_logger.func4  @ ./brute_logger.go:28  ---- */


/* ---- main.verbosity_logger  @ ./brute_logger.go:35  ---- */
// main.verbosity_logger
__int64 __golang main.verbosity_logger(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  RTYPE ***v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  signed __int64 i; // rsi
  RTYPE **v14; // r8
  RTYPE **v15; // r9
  RTYPE **v16; // r10
  bool v17; // zf
  RTYPE **v18; // rdi
  signed __int64 v19; // r9
  signed __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  void **v22; // r11
  RTYPE *v23; // rdi
  __int64 v24; // r8
  RTYPE *v25; // r9
  __int64 v26; // rbx
  unsigned __int64 v27; // rcx
  io.Writer *v28; // rdx
  void **v29; // r11
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v33; // rax
  RTYPE **v34; // [rsp+2h] [rbp-188h]
  __int64 v35; // [rsp+22h] [rbp-168h]
  signed __int64 v36; // [rsp+2Ah] [rbp-160h]
  signed __int64 v37; // [rsp+2Ah] [rbp-160h]
  unsigned __int64 v38; // [rsp+32h] [rbp-158h] BYREF
  signed __int64 v39; // [rsp+3Ah] [rbp-150h]
  RTYPE *v40; // [rsp+42h] [rbp-148h]
  __int64 v41; // [rsp+4Ah] [rbp-140h]
  char v42[32]; // [rsp+52h] [rbp-138h] BYREF
  __int64 v43; // [rsp+72h] [rbp-118h]
  __int64 v44; // [rsp+7Ah] [rbp-110h]
  __int64 v45; // [rsp+82h] [rbp-108h]
  __int64 v46; // [rsp+8Ah] [rbp-100h]
  __int64 v47; // [rsp+92h] [rbp-F8h]
  __int64 v48; // [rsp+9Ah] [rbp-F0h]
  io.multiWriter *v49; // [rsp+A2h] [rbp-E8h]
  io.Writer *v50; // [rsp+AAh] [rbp-E0h]
  RTYPE *v51; // [rsp+B2h] [rbp-D8h]
  RTYPE **v52; // [rsp+BAh] [rbp-D0h]
  RTYPE ***v53; // [rsp+C2h] [rbp-C8h]
  _QWORD v54[2]; // [rsp+CAh] [rbp-C0h] BYREF
  __int128 v55; // [rsp+DAh] [rbp-B0h] BYREF
  _QWORD v56[4]; // [rsp+EAh] [rbp-A0h] BYREF
  __int128 v57; // [rsp+10Ah] [rbp-80h] BYREF
  __int128 v58; // [rsp+11Ah] [rbp-70h]
  __int128 v59; // [rsp+12Ah] [rbp-60h] BYREF
  __int128 v60; // [rsp+13Ah] [rbp-50h]
  _QWORD v61[2]; // [rsp+14Ah] [rbp-40h] BYREF
  __int64 v62; // [rsp+15Ah] [rbp-30h]
  __int128 *v63; // [rsp+162h] [rbp-28h]
  __int64 v64; // [rsp+16Ah] [rbp-20h]
  __int64 v65; // [rsp+172h] [rbp-18h]
  __int64 (__golang **v66)(__int64); // [rsp+17Ah] [rbp-10h]
  __int64 v67; // [rsp+192h] [rbp+8h]
  __int64 v68; // [rsp+192h] [rbp+8h]
  __int64 v69; // [rsp+19Ah] [rbp+10h]
  __int64 v70; // [rsp+19Ah] [rbp+10h]
  io.multiWriter *p_io.multiWriter; // 0:rax.8
  string v72; // 0:rdi.16
  _2__QWORDs v73; // 0:kr00_16.16
  string v74; // 0:kr10_16.16
  _2__QWORDs v75; // 0:kr40_16.16
  _2__QWORDs v76; // 0:kr50_16.16
  _2__QWORDs v77; // 0:kr80_16.16
  _2__QWORDs v78; // 0:kr90_16.16
  _2__QWORDs v79; // 0:krA0_16.16
  _4__QWORDs v80; // 0:kr60_32.32
  time.Time v81; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v38 <= *(_QWORD *)(v2 + 16) )
  {
    v68 = a1;
    v70 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v68;
    a2 = v70;
  }
  v66 = nullptr;
  v69 = a2;
  v67 = a1;
  v73 = runtime.concatstring2(0, "logs/", 5, "watchlist.log", 13);
  v43 = v73._0;
  v81 = (time.Time)time.Now(v73._0);
  v72.str = (uint8 *)"01-02-2006 15:04:05";
  v72.len = 19;
  v74 = time.Time.Format(v81, v72);
  v75 = runtime.concatstring3(v42, v74.str, v74.len, &unk_910A68, 1, qword_B59790, qword_B59798);
  v76 = fmt.Sprintf(v75._0, v75._1, 0, 0, 0);
  v44 = v76._0;
  v80 = os.Stat("logs/", 5);
  if ( (unsigned __int8)os.underlyingErrorIs(v80._2, v80._3, qword_B59870, qword_B59878) != 0 )
  {
    v3 = os.MkdirAll("logs/", 5, 493);
    if ( v3 != 0 )
    {
      v47 = v4;
      v35 = v3;
      v59 = 0;
      v60 = 0;
      v5 = runtime.convTstring(v43, v73._1);
      *(_QWORD *)&v59 = &RTYPE_string;
      *((_QWORD *)&v59 + 1) = v5;
      *(_QWORD *)&v60 = *(_QWORD *)(v35 + 8);
      *((_QWORD *)&v60 + 1) = v47;
      v61[0] = main.verbosity_logger.Printf.func1;
      v61[1] = "[-] Error creating logs directory: (%s): %v";
      v62 = 43;
      v63 = &v59;
      v64 = 2;
      v65 = 2;
      `log.(*Logger).output`(qword_B59478, 0, 2, v61);
    }
  }
  v77 = os.OpenFile(v43, v73._1, 1090, 438);
  v33 = v77._0;
  if ( v77._1 != 0 )
  {
    v45 = v77._0;
    v46 = v6;
    v57 = 0;
    v58 = 0;
    v7 = runtime.convTstring(v43, v73._1);
    *(_QWORD *)&v57 = &RTYPE_string;
    *((_QWORD *)&v57 + 1) = v7;
    *(_QWORD *)&v58 = *(_QWORD *)(v77._1 + 8LL);
    *((_QWORD *)&v58 + 1) = v46;
    v61[0] = main.verbosity_logger.Printf.func2;
    v61[1] = "[-] Error opening file: (%s): %v";
    v62 = 32;
    v63 = &v57;
    v64 = 2;
    v65 = 2;
    `log.(*Logger).output`(qword_B59478, 0, 2, v61);
    v33 = v45;
  }
  v54[0] = main.verbosity_logger.func3;
  v54[1] = v33;
  v66 = (__int64 (__golang **)(__int64))v54;
  v56[0] = `go.itab.*os.File,*io.Writer`;
  v56[1] = qword_B59350;
  v56[2] = `go.itab.*os.File,*io.Writer`;
  v56[3] = v33;
  v8 = runtime.makeslice(&RTYPE_io.Writer, 0, 2);
  v10 = (RTYPE ***)v56;
  v11 = 0;
  v12 = 2;
  for ( i = 0; ; i = v19 )
  {
    v36 = i;
    if ( v11 >= 2 )
      break;
    v14 = *v10;
    v15 = v10[1];
    v16 = `go.itab.*io.multiWriter,*io.Writer`;
    v17 = *v10 == `go.itab.*io.multiWriter,*io.Writer`;
    v18 = v15;
    if ( *v10 != `go.itab.*io.multiWriter,*io.Writer` )
      v15 = nullptr;
    v41 = v11;
    v53 = v10;
    if ( v17 )
    {
      v23 = v15[1];
      v24 = (__int64)v23 + i;
      v25 = *v15;
      if ( v12 < (unsigned __int64)v23 + i )
      {
        v51 = v25;
        v40 = v23;
        v8 = runtime.growslice(v23, &RTYPE_io.Writer);
        i = v36;
        LODWORD(v23) = (_DWORD)v40;
        LODWORD(v25) = (_DWORD)v51;
        v24 = v26;
        v12 = v27;
      }
      v38 = v12;
      v37 = v24;
      v48 = v8;
      runtime.typedslicecopy(
        (unsigned int)&RTYPE_io.Writer,
        v8 + (((__int64)(i - v12) >> 63) & (16 * i)),
        v24 - i,
        (_DWORD)v25,
        (_DWORD)v23,
        v24,
        (_DWORD)v25,
        (_DWORD)v16,
        v9);
      v11 = v41;
      v10 = v53;
      v19 = v37;
      v12 = v38;
      v8 = v48;
    }
    else
    {
      v19 = i + 1;
      if ( v12 < i + 1 )
      {
        v34 = v14;
        v52 = v18;
        v8 = runtime.growslice(1, &RTYPE_io.Writer);
        v10 = v53;
        v18 = v52;
        v14 = v34;
        v19 = v20;
        v12 = v21;
        v11 = v41;
      }
      v9 = 16 * (v19 - 1);
      *(_QWORD *)(v8 + v9) = v14;
      if ( dword_B89DB0 != 0 )
      {
        v22 = runtime.gcWriteBarrier2();
        *v22 = v18;
        v22[1] = *(void **)(v8 + 16 * (v19 - 1) + 8);
        v9 = 16 * (v19 - 1);
      }
      *(_QWORD *)(v8 + v9 + 8) = v18;
    }
    v10 += 2;
    ++v11;
  }
  v39 = v12;
  v50 = (io.Writer *)v8;
  p_io.multiWriter = (io.multiWriter *)runtime.newobject(&RTYPE_io.multiWriter);
  p_io.multiWriter->writers.len = v36;
  p_io.multiWriter->writers.cap = v39;
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier1();
    v28 = v50;
    *v29 = v50;
  }
  else
  {
    v28 = v50;
  }
  v49 = p_io.multiWriter;
  p_io.multiWriter->writers.array = v28;
  v55 = 0;
  v78 = runtime.concatstring3(0, v44, v76._1, &unk_910A68, 1, v67, v69);
  v30 = runtime.convTstring(v78._0, v78._1);
  *(_QWORD *)&v55 = &RTYPE_string;
  *((_QWORD *)&v55 + 1) = v30;
  fmt.Fprintln(`go.itab.*io.multiWriter,*io.Writer`, v49, &v55, 1, 1);
  v79 = runtime.concatstring4(0, v44, v76._1, &unk_910A68, 1, v67, v69, unk_90EFF0, 1);
  v31 = main.broadcast_watchlist(v79._0, v79._1);
  return (*v66)(v31);
}


/* ---- main.verbosity_logger.func3  @ ./brute_logger.go:51  ---- */


/* ---- main.badger_logger  @ ./brute_logger.go:59  ---- */
// main.badger_logger
__int64 __golang main.badger_logger(uint8 *a1, unsigned __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // rax
  os.File *v14; // rax
  void *tab; // rbx
  void *data; // rcx
  __int64 v17; // [rsp+1Ah] [rbp-108h]
  __int64 v18; // [rsp+3Ah] [rbp-E8h]
  __int64 v19; // [rsp+42h] [rbp-E0h] BYREF
  __int128 v20; // [rsp+4Ah] [rbp-D8h] BYREF
  _QWORD v21[2]; // [rsp+5Ah] [rbp-C8h] BYREF
  time.Time v22; // [rsp+6Ah] [rbp-B8h]
  __int128 v23; // [rsp+82h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+92h] [rbp-90h]
  __int128 v25; // [rsp+A2h] [rbp-80h] BYREF
  __int128 v26; // [rsp+B2h] [rbp-70h]
  _QWORD v27[4]; // [rsp+C2h] [rbp-60h] BYREF
  _QWORD v28[2]; // [rsp+E2h] [rbp-40h] BYREF
  __int64 v29; // [rsp+F2h] [rbp-30h]
  __int128 *v30; // [rsp+FAh] [rbp-28h]
  __int64 v31; // [rsp+102h] [rbp-20h]
  __int64 v32; // [rsp+10Ah] [rbp-18h]
  _QWORD *v33; // [rsp+112h] [rbp-10h]
  uint8 *v34; // [rsp+12Ah] [rbp+8h]
  uint8 *v35; // [rsp+12Ah] [rbp+8h]
  unsigned __int64 v36; // [rsp+132h] [rbp+10h]
  unsigned __int64 v37; // [rsp+132h] [rbp+10h]
  __int64 v38; // [rsp+13Ah] [rbp+18h]
  __int64 v39; // [rsp+13Ah] [rbp+18h]
  __int64 v40; // [rsp+142h] [rbp+20h]
  __int64 v41; // [rsp+142h] [rbp+20h]
  char v42; // [rsp+14Ah] [rbp+28h]
  char v43; // [rsp+14Ah] [rbp+28h]
  string v44; // 0:rdi.16
  string v45; // 0:kr20_16.16
  _2__QWORDs v46; // 0:kr30_16.16
  _2__QWORDs v47; // 0:kr40_16.16
  _2__QWORDs v48; // 0:kr50_16.16
  error v49; // 0:kr88_16.16
  _2__QWORDs v50; // 0:krA0_16.16
  time.Time v51; // 0:kr00_24.24
  _4__QWORDs v52; // 0:kr60_32.32
  time.Time v53; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v54; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v19 <= *(_QWORD *)(v5 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v39 = a3;
    v41 = a4;
    v43 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v39;
    a4 = v41;
    a5 = v43;
  }
  v33 = nullptr;
  v42 = a5;
  v38 = a3;
  v36 = a2;
  v40 = a4;
  v34 = a1;
  v51 = (time.Time)time.Now(a1);
  v22 = v51;
  if ( (v51.wall & 0x8000000000000000LL) != 0LL )
  {
    v22.ext = ((2 * v51.wall) >> 31) + 0xDD7B17F80LL;
    v22.wall = v22.wall & 0x3FFFFFFF;
  }
  v22.loc = nullptr;
  v53.wall = v22.wall;
  v53.ext = v22.ext;
  v53.loc = nullptr;
  v44.str = (uint8 *)"01-02-2006";
  v44.len = 10;
  v45 = time.Time.Format(v53, v44);
  v46 = runtime.concatstring3(0, "logs/", 5, v45.str, v45.len, L"/", 1);
  v47 = runtime.concatstring3(0, v46._0, v46._1, v38, v40, ".log", 4);
  v52 = os.Stat(v46._0, v46._1);
  if ( (unsigned __int8)os.underlyingErrorIs(v52._2, v52._3, qword_B59870, qword_B59878) != 0 )
  {
    v6 = os.MkdirAll(v46._0, v46._1, 493);
    if ( v6 != 0 )
    {
      v17 = v6;
      v19 = v7;
      v25 = 0;
      v26 = 0;
      v8 = runtime.convTstring(v47._0, v47._1);
      *(_QWORD *)&v25 = &RTYPE_string;
      *((_QWORD *)&v25 + 1) = v8;
      *(_QWORD *)&v26 = *(_QWORD *)(v17 + 8);
      *((_QWORD *)&v26 + 1) = v19;
      v28[0] = main.badger_logger.Printf.func1;
      v28[1] = "[-] Error creating directory: (%s): %v";
      v29 = 38;
      v30 = &v25;
      v31 = 2;
      v32 = 2;
      `log.(*Logger).output`(qword_B59478, 0, 2, v28);
    }
  }
  v48 = os.OpenFile(v47._0, v47._1, 1090, 438);
  v14 = (os.File *)v48._0;
  if ( v48._1 != 0 )
  {
    v18 = v9;
    v23 = 0;
    v24 = 0;
    v10 = runtime.convTstring(v47._0, v47._1);
    *(_QWORD *)&v23 = &RTYPE_string;
    *((_QWORD *)&v23 + 1) = v10;
    *(_QWORD *)&v24 = *(_QWORD *)(v48._1 + 8LL);
    *((_QWORD *)&v24 + 1) = v18;
    v28[0] = main.badger_logger.Printf.func2;
    v28[1] = "[-] Error opening file: (%s): %v";
    v29 = 32;
    v30 = &v23;
    v31 = 2;
    v32 = 2;
    `log.(*Logger).output`(qword_B59478, 0, 2, v28);
    v14 = (os.File *)v48._0;
  }
  v21[0] = main.badger_logger.func4;
  v21[1] = v14;
  v33 = v21;
  if ( v42 != 0 )
  {
    `log.(*Logger).SetOutput`(qword_B59478, `go.itab.*os.File,*io.Writer`, v14);
    v20 = 0;
    v50 = runtime.concatstring3(0, qword_B59790, qword_B59798, &unk_910A68, 1, v34, v36);
    v12 = runtime.convTstring(v50._0, v50._1);
    *(_QWORD *)&v20 = &RTYPE_string;
    *((_QWORD *)&v20 + 1) = v12;
    v27[0] = main.badger_logger.Println.func3;
    v27[1] = &v20;
    v27[2] = 1;
    v27[3] = 1;
    `log.(*Logger).output`(qword_B59478, 0, 2, v27);
  }
  else
  {
    v54.array = v34;
    v54.cap = v36;
    if ( v36 > -(__int64)v34 )
    {
      if ( v34 != nullptr )
        runtime.panicunsafeslicelen();
      runtime.panicunsafeslicenilptr();
    }
    v54.len = v36;
    v49 = `os.(*File).Write`(v14, v54)._1;
    tab = v49.tab;
    data = v49.data;
  }
  return ((__int64 (__golang *)(_QWORD, void *, void *))*v33)(*v33, tab, data);
}


/* ---- main.badger_logger.func4  @ ./brute_logger.go:74  ---- */


/* ---- main.updwload_logger  @ ./brute_logger.go:86  ---- */
// main.updwload_logger
__int64 __golang main.updwload_logger(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // [rsp+12h] [rbp-E8h]
  __int64 v14; // [rsp+2Ah] [rbp-D0h]
  __int64 v15; // [rsp+32h] [rbp-C8h]
  __int128 v16; // [rsp+3Ah] [rbp-C0h] BYREF
  _QWORD v17[2]; // [rsp+4Ah] [rbp-B0h] BYREF
  __int128 v18; // [rsp+5Ah] [rbp-A0h] BYREF
  __int128 v19; // [rsp+6Ah] [rbp-90h]
  __int128 v20; // [rsp+7Ah] [rbp-80h] BYREF
  __int128 v21; // [rsp+8Ah] [rbp-70h]
  _QWORD v22[4]; // [rsp+9Ah] [rbp-60h] BYREF
  _QWORD v23[2]; // [rsp+BAh] [rbp-40h] BYREF
  __int64 v24; // [rsp+CAh] [rbp-30h]
  __int128 *v25; // [rsp+D2h] [rbp-28h]
  __int64 v26; // [rsp+DAh] [rbp-20h]
  __int64 v27; // [rsp+E2h] [rbp-18h]
  __int64 (__golang **v28)(__int64); // [rsp+EAh] [rbp-10h]
  __int64 v29; // [rsp+102h] [rbp+8h]
  __int64 v30; // [rsp+102h] [rbp+8h]
  __int64 v31; // [rsp+10Ah] [rbp+10h]
  __int64 v32; // [rsp+10Ah] [rbp+10h]
  __int64 v33; // [rsp+112h] [rbp+18h]
  __int64 v34; // [rsp+11Ah] [rbp+20h]
  _2__QWORDs v35; // 0:kr00_16.16
  _2__QWORDs v36; // 0:kr10_16.16
  _2__QWORDs v37; // 0:kr40_16.16
  _4__QWORDs v38; // 0:kr20_32.32

  while ( (unsigned __int64)&v16 + 8 <= *(_QWORD *)(v4 + 16) )
  {
    v30 = a1;
    v32 = a2;
    v33 = a3;
    v34 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v30;
    a2 = v32;
    a3 = v33;
    a4 = v34;
  }
  v28 = nullptr;
  v29 = a1;
  v31 = a2;
  v35 = runtime.concatstring2(0, "logs/", 5, a3, a4);
  v38 = os.Stat("logs/", 5);
  if ( (unsigned __int8)os.underlyingErrorIs(v38._2, v38._3, qword_B59870, qword_B59878) != 0 )
  {
    v5 = os.MkdirAll("logs/", 5, 493);
    if ( v5 != 0 )
    {
      v15 = v6;
      v13 = v5;
      v20 = 0;
      v21 = 0;
      v7 = runtime.convTstring(v35._0, v35._1);
      *(_QWORD *)&v20 = &RTYPE_string;
      *((_QWORD *)&v20 + 1) = v7;
      *(_QWORD *)&v21 = *(_QWORD *)(v13 + 8);
      *((_QWORD *)&v21 + 1) = v15;
      v23[0] = main.updwload_logger.Printf.func1;
      v23[1] = "[-] Error opening file: (%s): %v";
      v24 = 32;
      v25 = &v20;
      v26 = 2;
      v27 = 2;
      `log.(*Logger).output`(qword_B59478, 0, 2, v23);
    }
  }
  v36 = os.OpenFile(v35._0, v35._1, 1090, 438);
  v12 = v36._0;
  if ( v36._1 != 0 )
  {
    v14 = v8;
    v18 = 0;
    v19 = 0;
    v9 = runtime.convTstring(v35._0, v35._1);
    *(_QWORD *)&v18 = &RTYPE_string;
    *((_QWORD *)&v18 + 1) = v9;
    *(_QWORD *)&v19 = *(_QWORD *)(v36._1 + 8LL);
    *((_QWORD *)&v19 + 1) = v14;
    v23[0] = main.updwload_logger.Printf.func2;
    v23[1] = "[-] Error opening file: (%s): %v";
    v24 = 32;
    v25 = &v18;
    v26 = 2;
    v27 = 2;
    `log.(*Logger).output`(qword_B59478, 0, 2, v23);
    v12 = v36._0;
  }
  v17[0] = main.updwload_logger.func4;
  v17[1] = v12;
  v28 = (__int64 (__golang **)(__int64))v17;
  `log.(*Logger).SetOutput`(qword_B59478, `go.itab.*os.File,*io.Writer`, v12);
  v16 = 0;
  v37 = runtime.concatstring3(0, qword_B59790, qword_B59798, &unk_910A68, 1, v29, v31);
  *(_QWORD *)&v16 = &RTYPE_string;
  *((_QWORD *)&v16 + 1) = runtime.convTstring(v37._0, v37._1);
  v22[0] = main.updwload_logger.Println.func3;
  v22[1] = &v16;
  v22[2] = 1;
  v22[3] = 1;
  v10 = `log.(*Logger).output`(qword_B59478, 0, 2, v22);
  return (*v28)(v10);
}


/* ---- main.updwload_logger.func4  @ ./brute_logger.go:101  ---- */

