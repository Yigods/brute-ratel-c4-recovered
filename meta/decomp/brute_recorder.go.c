
/* ---- main.jpegNew  @ ./brute_recorder.go:62  ---- */
// main.jpegNew
_4__QWORDs __golang main.jpegNew(__int64 a1, __int64 a2, unsigned __int32 a3, unsigned __int32 a4, int32 a5)
{
  __int64 v5; // r14
  void **v6; // r11
  int64 *v7; // rsi
  void **v8; // r11
  uint8 *v9; // rsi
  void **v10; // r11
  uint8 *v11; // rsi
  void **v12; // r11
  __int64 v13; // rcx
  main.aviWriter *v14; // rsi
  void **v15; // r11
  __int64 v16; // rcx
  main.aviWriter *v17; // rsi
  void **v18; // r11
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  main.aviWriter *v23; // rcx
  int64 v24; // rax
  void *v25; // rcx
  void **v26; // r11
  __int64 v27; // rax
  main.aviWriter *v28; // rcx
  int64 v29; // rax
  void *v30; // rcx
  void **v31; // r11
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  main.aviWriter *v38; // rcx
  int64 v39; // rax
  void *v40; // rcx
  void **v41; // r11
  void *tab; // rsi
  void *data; // rax
  __int64 v48; // rax
  __int64 v49; // rbx
  __int64 v50; // [rsp+2h] [rbp-D8h]
  __int64 v51; // [rsp+Ah] [rbp-D0h]
  main.aviWriter *v52; // [rsp+12h] [rbp-C8h]
  __int64 v53; // [rsp+1Ah] [rbp-C0h]
  __int64 v54; // [rsp+22h] [rbp-B8h]
  __int64 v55; // [rsp+2Ah] [rbp-B0h]
  __int128 v56; // [rsp+32h] [rbp-A8h] BYREF
  __int128 v57; // [rsp+42h] [rbp-98h]
  _QWORD v58[2]; // [rsp+52h] [rbp-88h] BYREF
  __int64 (__golang *v59)(int, int, int, int, int, int, int, int, int, char); // [rsp+62h] [rbp-78h]
  main.aviWriter *v60; // [rsp+6Ah] [rbp-70h]
  __int64 (__golang *v61)(); // [rsp+72h] [rbp-68h]
  main.aviWriter *v62; // [rsp+7Ah] [rbp-60h]
  __int64 (__golang *v63)(); // [rsp+82h] [rbp-58h]
  main.aviWriter *v64; // [rsp+8Ah] [rbp-50h]
  void (__golang *v65)(char *, __int64); // [rsp+92h] [rbp-48h]
  main.aviWriter *v66; // [rsp+9Ah] [rbp-40h]
  _QWORD v67[5]; // [rsp+A2h] [rbp-38h] BYREF
  void (**v68)(void); // [rsp+CAh] [rbp-10h]
  __int128 v69; // [rsp+E2h] [rbp+8h]
  __int64 v70; // [rsp+E2h] [rbp+8h]
  __int64 v71; // [rsp+EAh] [rbp+10h]
  unsigned __int32 v72; // [rsp+F2h] [rbp+18h]
  unsigned __int32 v73; // [rsp+F2h] [rbp+18h]
  unsigned __int32 v74; // [rsp+F6h] [rbp+1Ch]
  unsigned __int32 v75; // [rsp+F6h] [rbp+1Ch]
  int32 v76; // [rsp+FAh] [rbp+20h]
  int32 v77; // [rsp+FAh] [rbp+20h]
  main.aviWriter *p_main.aviWriter; // 0:rax.8
  string v79; // 0:rdi.16
  _2__QWORDs v80; // 0:kr00_16.16
  _2__QWORDs v81; // 0:kr10_16.16
  _2__QWORDs v82; // 0:kr20_16.16
  _2__QWORDs v83; // 0:kr30_16.16
  _2__QWORDs v84; // 0:kr40_16.16
  string v85; // 0:kr50_16.16
  _2__QWORDs v86; // 0:kr80_16.16
  _2__QWORDs v87; // 0:kr90_16.16
  _2__QWORDs v88; // 0:krA0_16.16
  _2__QWORDs v89; // 0:krB0_16.16
  time.Time v90; // 0:rax.8,8:rbx.8,16:rcx.8
  _4__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.8

  while ( (unsigned __int64)v58 <= *(_QWORD *)(v5 + 16) )
  {
    v70 = a1;
    v71 = a2;
    v73 = a3;
    v75 = a4;
    v77 = a5;
    runtime.morestack_noctxt(a1);
    a2 = v71;
    a1 = v70;
    a3 = v73;
    a4 = v75;
    a5 = v77;
  }
  v68 = nullptr;
  *(_QWORD *)&v69 = a1;
  *((_QWORD *)&v69 + 1) = a2;
  v74 = a4;
  v76 = a5;
  v72 = a3;
  v57 = 0;
  v56 = 0;
  v55 = runtime.makeslice(&RTYPE_int64, 0, 5);
  v54 = runtime.makeslice(&RTYPE_uint8, 4, 4);
  v53 = runtime.makeslice(&RTYPE_uint8, 2, 2);
  p_main.aviWriter = (main.aviWriter *)runtime.newobject(&RTYPE_main.aviWriter);
  p_main.aviWriter->aviFile.len = *((_QWORD *)&v69 + 1);
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = (void *)v69;
  v52 = p_main.aviWriter;
  p_main.aviWriter->aviFile.str = (uint8 *)v69;
  p_main.aviWriter->width = v72;
  p_main.aviWriter->height = v74;
  p_main.aviWriter->fps = v76;
  v80 = runtime.concatstring2(0, v69, *((_QWORD *)&v69 + 1), ".idx_", 5);
  v52->idxFile.len = v80._1;
  if ( dword_B89DB0 != 0 )
  {
    v6 = runtime.gcWriteBarrier2();
    *v6 = (void *)v80._0;
    v6[1] = v52->idxFile.str;
  }
  v52->idxFile.str = (uint8 *)v80._0;
  v52->lengthFields.len = 0;
  v52->lengthFields.cap = 5;
  if ( dword_B89DB0 != 0 )
  {
    v8 = runtime.gcWriteBarrier2();
    v7 = (int64 *)v55;
    *v8 = (void *)v55;
    v8[1] = v52->lengthFields.array;
  }
  else
  {
    v7 = (int64 *)v55;
  }
  v52->lengthFields.array = v7;
  v52->buf4.len = 4;
  v52->buf4.cap = 4;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = (uint8 *)v54;
    *v10 = (void *)v54;
    v10[1] = v52->buf4.array;
  }
  else
  {
    v9 = (uint8 *)v54;
  }
  v52->buf4.array = v9;
  v52->buf2.len = 2;
  v52->buf2.cap = 2;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = (uint8 *)v53;
    *v12 = (void *)v53;
    v12[1] = v52->buf2.array;
  }
  else
  {
    v11 = (uint8 *)v53;
  }
  v52->buf2.array = v11;
  v67[0] = main.jpegNew.func1;
  v67[1] = &v56;
  v67[2] = v52;
  *(_OWORD *)&v67[3] = v69;
  v68 = (void (**)(void))v67;
  v81 = os.OpenFile(v69, *((_QWORD *)&v69 + 1), 578, 438);
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    *v15 = (void *)v81._0;
    v14 = v52;
    v15[1] = v52->avif;
  }
  else
  {
    v14 = v52;
  }
  v14->avif = (`*os.File`)v81._0;
  *(_QWORD *)&v56 = v81._1;
  *((_QWORD *)&v56 + 1) = v13;
  if ( v81._1 != 0 )
    goto LABEL_49;
  v82 = os.OpenFile(v14->idxFile.str, v14->idxFile.len, 578, 438);
  if ( dword_B89DB0 != 0 )
  {
    v18 = runtime.gcWriteBarrier2();
    *v18 = (void *)v82._0;
    v17 = v52;
    v18[1] = v52->idxf;
  }
  else
  {
    v17 = v52;
  }
  v17->idxf = (`*os.File`)v82._0;
  *(_QWORD *)&v56 = v82._1;
  *((_QWORD *)&v56 + 1) = v16;
  if ( v82._1 != 0 )
  {
LABEL_49:
    v57 = 0;
    (*v68)();
    result._3 = *((_QWORD *)&v56 + 1);
    result._2 = v56;
    result._1 = *((_QWORD *)&v57 + 1);
    result._0 = v57;
  }
  else
  {
    v65 = (void (__golang *)(char *, __int64))`main.(*aviWriter).jpegWriteStr-fm`;
    v66 = v17;
    v63 = `main.(*aviWriter).jpegWriteInt32-fm`;
    v64 = v17;
    v61 = `main.(*aviWriter).jpegWriteInt16-fm`;
    v62 = v17;
    v59 = `main.(*aviWriter).jpegWriteLengthField-fm`;
    v60 = v17;
    v58[0] = `main.(*aviWriter).jpegFinalizeLengthField-fm`;
    v58[1] = v17;
    v19 = `main.(*aviWriter).jpegWriteStr-fm`("RIFF", 4);
    ((void (__golang *)(__int64))v59)(v19);
    v65("AVI ", 4);
    v20 = ((__int64 (__golang *)(char *, __int64))v65)("LIST", 4);
    ((void (__golang *)(__int64))v59)(v20);
    v65("hdrl", 4);
    v65("avih", 4);
    v21 = ((__int64 (__golang *)(__int64))v63)(56);
    if ( v76 == 0 )
      runtime.panicdivide(v21);
    if ( v76 == -1 )
      v22 = 4293967296LL;
    else
      v22 = (unsigned int)(1000000 / v76);
    ((void (__golang *)(__int64))v63)(v22);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(__int64))v63)(16);
    v23 = v52;
    if ( v52->err.tab != nullptr )
    {
      v24 = 0;
    }
    else
    {
      v83 = `os.(*File).Seek`(v52->avif, 0, 1);
      v24 = v83._0;
      v52->err.tab = (void *)v83._1;
      if ( dword_B89DB0 != 0 )
      {
        v26 = runtime.gcWriteBarrier2();
        *v26 = v25;
        v26[1] = v52->err.data;
      }
      v52->err.data = v25;
      v23 = v52;
    }
    v23->framesCountFieldPos = v24;
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(__int64))v63)(1);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(v72);
    ((void (__golang *)(_QWORD))v63)(v74);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    v27 = ((__int64 (__golang *)(char *, __int64))v65)("LIST", 4);
    ((void (__golang *)(__int64))v59)(v27);
    v65("strl", 4);
    v65("strh", 4);
    ((void (__golang *)(__int64))v63)(56);
    v65("vids", 4);
    v65("MJPG", 4);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(__int64))v63)(1);
    ((void (__golang *)(_QWORD))v63)((unsigned int)v76);
    ((void (__golang *)(_QWORD))v63)(0);
    v28 = v52;
    if ( v52->err.tab != nullptr )
    {
      v29 = 0;
    }
    else
    {
      v84 = `os.(*File).Seek`(v52->avif, 0, 1);
      v29 = v84._0;
      v52->err.tab = (void *)v84._1;
      if ( dword_B89DB0 != 0 )
      {
        v31 = runtime.gcWriteBarrier2();
        *v31 = v30;
        v31[1] = v52->err.data;
      }
      v52->err.data = v30;
      v28 = v52;
    }
    v28->framesCountFieldPos2 = v29;
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(__int64))v63)(0xFFFFFFFFLL);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v61)(0);
    ((void (__golang *)(_QWORD))v61)(0);
    ((void (__golang *)(_QWORD))v61)(0);
    ((void (__golang *)(_QWORD))v61)(0);
    v32 = ((__int64 (__golang *)(char *, __int64))v65)("strf", 4);
    ((void (__golang *)(__int64))v59)(v32);
    ((void (__golang *)(__int64))v63)(40);
    ((void (__golang *)(_QWORD))v63)(v72);
    ((void (__golang *)(_QWORD))v63)(v74);
    ((void (__golang *)(__int64))v61)(1);
    ((void (__golang *)(__int64))v61)(24);
    v65("MJPG", 4);
    ((void (__golang *)(_QWORD))v63)(3 * v72 * v74);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(_QWORD))v63)(0);
    v33 = ((__int64 (__golang *)(_QWORD))v63)(0);
    ((void (__golang *)(__int64))v58[0])(v33);
    v34 = ((__int64 (__golang *)(char *, __int64))v65)("strn", 4);
    v90 = (time.Time)time.Now(v34);
    v79.str = (uint8 *)"2006-01-02 15:04:05 IST";
    v79.len = 23;
    v85 = time.Time.Format(v90, v79);
    v86 = runtime.concatstring2(0, "Brute Ratel Screen Recorded at ", 31, v85.str, v85.len);
    if ( (v86._1 & 1) != 0 )
    {
      v88 = runtime.concatstring2(0, v86._0, v86._1, &unk_910A88, 1);
      v48 = v88._0;
      v49 = v88._1;
    }
    else
    {
      v87 = runtime.concatstring2(0, v86._0, v86._1, &unk_910A68, 2);
      v48 = v87._0;
      v49 = v87._1;
    }
    v50 = v49;
    v51 = v48;
    ((void (__golang *)(__int64))v63)(v49);
    v35 = ((__int64 (__golang *)(__int64, __int64))v65)(v51, v50);
    v36 = ((__int64 (__golang *)(__int64))v58[0])(v35);
    ((void (__golang *)(__int64))v58[0])(v36);
    v37 = ((__int64 (__golang *)(char *, __int64))v65)("LIST", 4);
    ((void (__golang *)(__int64))v59)(v37);
    v38 = v52;
    if ( v52->err.tab != nullptr )
    {
      v39 = 0;
    }
    else
    {
      v89 = `os.(*File).Seek`(v52->avif, 0, 1);
      v39 = v89._0;
      v52->err.tab = (void *)v89._1;
      if ( dword_B89DB0 != 0 )
      {
        v41 = runtime.gcWriteBarrier2();
        *v41 = v40;
        v41[1] = v52->err.data;
      }
      v52->err.data = v40;
      v38 = v52;
    }
    v38->moviPos = v39;
    v65("movi", 4);
    tab = v52->err.tab;
    if ( tab != nullptr )
    {
      data = v52->err.data;
      v57 = 0;
      *(_QWORD *)&v56 = tab;
      *((_QWORD *)&v56 + 1) = data;
      (*v68)();
      result._2 = v56;
      result._1 = *((_QWORD *)&v57 + 1);
      result._3 = *((_QWORD *)&v56 + 1);
    }
    else
    {
      *(_QWORD *)&v57 = `go.itab.*main.aviWriter,*main.AviWriter`;
      *((_QWORD *)&v57 + 1) = v52;
      v56 = 0;
      (*v68)();
      result._3 = *((_QWORD *)&v56 + 1);
      result._2 = v56;
      result._1 = *((_QWORD *)&v57 + 1);
    }
    result._0 = v57;
  }
  return result;
}


/* ---- main.jpegNew.func1  @ ./brute_recorder.go:74  ---- */


/* ---- main.jpegNew.func1.1  @ ./brute_recorder.go:78  ---- */
// main.jpegNew.func1.1
__int64 __golang main.jpegNew.func1.1(__int64 result, __int64 a2)
{
  __int64 v2; // r14
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v4[7]; // [rsp+10h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h]
  __int64 v7; // [rsp+58h] [rbp+10h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v6 = result;
    v7 = a2;
    runtime.morestack_noctxt(result);
    result = v6;
    a2 = v7;
  }
  if ( result != 0 )
  {
    v3 = 0;
    *(_QWORD *)&v3 = *(_QWORD *)(result + 8);
    *((_QWORD *)&v3 + 1) = a2;
    v4[0] = main.jpegNew.func1.1.Printf.func1;
    v4[1] = "Error: %v\n";
    v4[2] = 10;
    v4[3] = &v3;
    v4[4] = 1;
    v4[5] = 1;
    return `log.(*Logger).output`(qword_B59478, 0, 2, v4);
  }
  return result;
}


/* ---- main.(*aviWriter).jpegWriteStr  @ ./brute_recorder.go:192  ---- */
// main.(*aviWriter).jpegWriteStr
void __golang `main.(*aviWriter).jpegWriteStr`(`*main.aviWriter` a1, string a2)
{
  __int64 v2; // r14
  void **v3; // r11
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  `*main.aviWriter` v5; // [rsp+8h] [rbp+8h]
  main.aviWriter *v6; // [rsp+8h] [rbp+8h]
  string v7; // 0:^38.16
  error v8; // 0:kr08_16.16
  `[]uint8` v9; // 0:kr28_24.24

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v6 = a1;
    v7 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v6;
    a2 = v7;
  }
  if ( a1->err.tab == nullptr )
  {
    if ( a2.len > (unsigned __int64)-(__int64)a2.str )
    {
      if ( a2.str != nullptr )
        runtime.panicunsafeslicelen();
      runtime.panicunsafeslicenilptr();
    }
    v5 = a1;
    *(string *)&v9.array = a2;
    v9.cap = a2.len;
    v8 = `os.(*File).Write`(a1->avif, v9)._1;
    v5->err.tab = v8.tab;
    if ( dword_B89DB0 != 0 )
    {
      v3 = runtime.gcWriteBarrier2();
      *v3 = v8.data;
      v3[1] = v5->err.data;
    }
    v5->err.data = v8.data;
  }
}


/* ---- main.(*aviWriter).jpegWriteLengthField  @ ./brute_recorder.go:228  ---- */
// main.(*aviWriter).jpegWriteLengthField
void __golang `main.(*aviWriter).jpegWriteLengthField`(`*main.aviWriter` a1)
{
  __int64 v1; // r14
  void *v2; // rcx
  `*main.aviWriter` v3; // rdx
  void **v4; // r11
  unsigned __int64 v5; // rbx
  __int64 array; // r8
  __int64 v7; // rax
  signed __int64 v8; // rcx
  void **v9; // r11
  unsigned __int64 len; // rcx
  void **v11; // r11
  __int64 v12; // rax
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF
  `*main.aviWriter` v14; // [rsp+18h] [rbp+8h]
  main.aviWriter *v15; // [rsp+18h] [rbp+8h]
  _2__QWORDs v16; // 0:kr00_16.16
  error v17; // 0:kr28_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
  {
    v15 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v15;
  }
  if ( a1->err.tab == nullptr )
  {
    v14 = a1;
    v16 = `os.(*File).Seek`(a1->avif, 0, 1);
    v12 = v16._0;
    v3 = v14;
    v14->err.tab = (void *)v16._1;
    if ( dword_B89DB0 != 0 )
    {
      v4 = runtime.gcWriteBarrier2();
      *v4 = v2;
      v4[1] = v14->err.data;
    }
    v14->err.data = v2;
    v5 = v14->lengthFields.len + 1;
    array = (__int64)v14->lengthFields.array;
    if ( v14->lengthFields.cap < v5 )
    {
      v7 = runtime.growslice(1, &RTYPE_int64);
      v3 = v14;
      v14->lengthFields.cap = v8;
      if ( dword_B89DB0 != 0 )
      {
        v9 = runtime.gcWriteBarrier2();
        *v9 = (void *)v7;
        v9[1] = v14->lengthFields.array;
      }
      v14->lengthFields.array = (int64 *)v7;
      array = v7;
      v12 = v16._0;
    }
    v3->lengthFields.len = v5;
    *(_QWORD *)(array + 8 * v5 - 8) = v12;
    if ( v3->err.tab == nullptr )
    {
      len = v3->buf4.len;
      if ( len <= 3 )
        runtime.panicIndex(3, v5, len);
      *(_DWORD *)v3->buf4.array = 0;
      v17 = `os.(*File).Write`(v3->avif, v3->buf4)._1;
      v14->err.tab = v17.tab;
      if ( dword_B89DB0 != 0 )
      {
        v11 = runtime.gcWriteBarrier2();
        *v11 = v17.data;
        v11[1] = v14->err.data;
      }
      v14->err.data = v17.data;
    }
  }
}


/* ---- main.(*aviWriter).jpegFinalizeLengthField  @ ./brute_recorder.go:238  ---- */
// main.(*aviWriter).jpegFinalizeLengthField
void __golang `main.(*aviWriter).jpegFinalizeLengthField`(`*main.aviWriter` a1)
{
  __int64 v1; // r14
  void *v2; // rcx
  void **v3; // r11
  signed __int64 len; // rsi
  void *v5; // rcx
  void **v6; // r11
  void *v7; // rcx
  `*main.aviWriter` v8; // rdx
  void **v9; // r11
  int v10; // eax
  void *v11; // rcx
  void **v12; // r11
  __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  void **v15; // r11
  void *v16; // rcx
  void **v17; // r11
  signed __int64 v18; // [rsp+8h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  `*main.aviWriter` v20; // [rsp+20h] [rbp+8h]
  main.aviWriter *v21; // [rsp+20h] [rbp+8h]
  _2__QWORDs v22; // 0:kr00_16.16
  _2__QWORDs v23; // 0:kr10_16.16
  _2__QWORDs v24; // 0:kr20_16.16
  error v25; // 0:kr48_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
  {
    v21 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v21;
  }
  if ( a1->err.tab == nullptr )
  {
    v20 = a1;
    v22 = `os.(*File).Seek`(a1->avif, 0, 1);
    v20->err.tab = (void *)v22._1;
    if ( dword_B89DB0 != 0 )
    {
      v3 = runtime.gcWriteBarrier2();
      *v3 = v2;
      v3[1] = v20->err.data;
    }
    v20->err.data = v2;
    if ( v20->err.tab == nullptr )
    {
      len = v20->lengthFields.len;
      if ( len != 0 )
      {
        v18 = v20->lengthFields.len;
        v23 = `os.(*File).Seek`(v20->avif, v20->lengthFields.array[len - 1], 0);
        v8 = v20;
        v20->err.tab = (void *)v23._1;
        if ( dword_B89DB0 != 0 )
        {
          v9 = runtime.gcWriteBarrier2();
          *v9 = v7;
          v9[1] = v20->err.data;
        }
        v20->err.data = v7;
        if ( v20->lengthFields.cap < (unsigned __int64)(v18 - 1) )
          runtime.panicSliceAcap(v23._0, v23._1);
        v20->lengthFields.len = v18 - 1;
        if ( v20->err.tab != nullptr )
        {
          v10 = 0;
        }
        else
        {
          v24 = `os.(*File).Seek`(v20->avif, 0, 1);
          v10 = v24._0;
          v8 = v20;
          v20->err.tab = (void *)v24._1;
          if ( dword_B89DB0 != 0 )
          {
            v12 = runtime.gcWriteBarrier2();
            *v12 = v11;
            v12[1] = v20->err.data;
          }
          v20->err.data = v11;
        }
        v13 = v22._0;
        if ( v8->err.tab == nullptr )
        {
          v14 = v8->buf4.len;
          if ( v14 <= 3 )
            runtime.panicIndex(3, v22._0, v14);
          *(_DWORD *)v8->buf4.array = LODWORD(v22._0) - v10 - 4;
          v25 = `os.(*File).Write`(v8->avif, v8->buf4)._1;
          v8 = v20;
          v20->err.tab = v25.tab;
          if ( dword_B89DB0 != 0 )
          {
            v15 = runtime.gcWriteBarrier2();
            *v15 = v25.data;
            v15[1] = v20->err.data;
          }
          v20->err.data = v25.data;
          v13 = v22._0;
        }
        if ( (v13 & 1) != 0 )
          ++v13;
        if ( v8->err.tab == nullptr )
        {
          v20->err.tab = (void *)`os.(*File).Seek`(v8->avif, v13, 0)._1;
          if ( dword_B89DB0 != 0 )
          {
            v17 = runtime.gcWriteBarrier2();
            *v17 = v16;
            v17[1] = v20->err.data;
          }
          v20->err.data = v16;
        }
      }
      else
      {
        v5 = (void *)off_B4DF98;
        v20->err.tab = off_B4DF90;
        if ( dword_B89DB0 != 0 )
        {
          v6 = runtime.gcWriteBarrier2();
          *v6 = v5;
          v6[1] = v20->err.data;
        }
        v20->err.data = v5;
      }
    }
  }
}


/* ---- main.(*aviWriter).jpegAddFrame  @ ./brute_recorder.go:279  ---- */
// main.(*aviWriter).jpegAddFrame
error __golang `main.(*aviWriter).jpegAddFrame`(`*main.aviWriter` a1, `[]uint8` a2)
{
  __int64 v2; // r14
  __int64 v3; // rdx
  void *v4; // rcx
  void **v5; // r11
  signed __int64 frames; // r9
  unsigned __int64 len; // rsi
  void **v8; // r11
  main.aviWriter *v9; // rax
  void **v10; // r11
  void *tab; // rbx
  `*main.aviWriter` v12; // rdx
  void **v13; // r11
  unsigned __int64 v14; // rcx
  void **v15; // r11
  unsigned __int64 v16; // rcx
  void **v17; // r11
  unsigned __int64 v18; // rcx
  void **v19; // r11
  int v22; // [rsp+0h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF
  `*main.aviWriter` v24; // [rsp+18h] [rbp+8h]
  main.aviWriter *v25; // [rsp+18h] [rbp+8h]
  _2__QWORDs v26; // 0:kr00_16.16
  error v27; // 0:kr28_16.16
  error v28; // 0:kr50_16.16
  error v29; // 0:kr68_16.16
  error v30; // 0:kr90_16.16
  error v31; // 0:krA8_16.16
  error v32; // 0:krD0_16.16
  `[]uint8` v33; // 0:^40.24
  `[]uint8` v34; // 0:^40.24
  error result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v25 = a1;
    v34 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v25;
    a2 = v34;
  }
  v33 = a2;
  v24 = a1;
  if ( a1->err.tab != nullptr )
  {
    v3 = 0;
  }
  else
  {
    v26 = `os.(*File).Seek`(a1->avif, 0, 1);
    v24->err.tab = (void *)v26._1;
    if ( dword_B89DB0 != 0 )
    {
      v5 = runtime.gcWriteBarrier2();
      *v5 = v4;
      v5[1] = v24->err.data;
    }
    v24->err.data = v4;
    a2.len = v33.len;
    a2.array = v33.array;
    v3 = v26._0;
    a1 = v24;
  }
  frames = a1->frames;
  if ( 16 * frames + a2.len + v3 > 4200000000LL )
  {
    result.tab = off_B4DF80;
    result.data = off_B4DF88;
  }
  else
  {
    v22 = v3;
    a1->frames = frames + 1;
    if ( a1->err.tab == nullptr )
    {
      len = a1->buf4.len;
      if ( len <= 3 )
        runtime.panicIndex(3, a2.array, len);
      *(_DWORD *)a1->buf4.array = 1667510320;
      v27 = `os.(*File).Write`(a1->avif, a1->buf4)._1;
      a1 = v24;
      v24->err.tab = v27.tab;
      if ( dword_B89DB0 != 0 )
      {
        v8 = runtime.gcWriteBarrier2();
        *v8 = v27.data;
        v8[1] = v24->err.data;
      }
      v24->err.data = v27.data;
    }
    `main.(*aviWriter).jpegWriteLengthField`(a1);
    v9 = v24;
    if ( v24->err.tab == nullptr )
    {
      v28 = `os.(*File).Write`(v24->avif, v33)._1;
      v9 = v24;
      v24->err.tab = v28.tab;
      if ( dword_B89DB0 != 0 )
      {
        v10 = runtime.gcWriteBarrier2();
        *v10 = v28.data;
        v10[1] = v24->err.data;
      }
      v24->err.data = v28.data;
    }
    `main.(*aviWriter).jpegFinalizeLengthField`(v9);
    if ( v24->err.tab != nullptr )
    {
      v12 = v24;
    }
    else
    {
      if ( v24->buf4.len <= 3uLL )
        runtime.panicIndex(3, tab, v24->buf4.len);
      *(_DWORD *)v24->buf4.array = 1667510320;
      v29 = `os.(*File).Write`(v24->idxf, v24->buf4)._1;
      tab = v29.tab;
      v12 = v24;
      v24->err.tab = v29.tab;
      if ( dword_B89DB0 != 0 )
      {
        v13 = runtime.gcWriteBarrier2();
        *v13 = v29.data;
        v13[1] = v24->err.data;
      }
      v24->err.data = v29.data;
    }
    if ( v12->err.tab == nullptr )
    {
      v14 = v12->buf4.len;
      if ( v14 <= 3 )
        runtime.panicIndex(3, tab, v14);
      *(_DWORD *)v12->buf4.array = 16;
      v30 = `os.(*File).Write`(v12->idxf, v12->buf4)._1;
      tab = v30.tab;
      v12 = v24;
      v24->err.tab = v30.tab;
      if ( dword_B89DB0 != 0 )
      {
        v15 = runtime.gcWriteBarrier2();
        *v15 = v30.data;
        v15[1] = v24->err.data;
      }
      v24->err.data = v30.data;
    }
    if ( v12->err.tab == nullptr )
    {
      v16 = v12->buf4.len;
      if ( v16 <= 3 )
        runtime.panicIndex(3, tab, v16);
      *(_DWORD *)v12->buf4.array = v22 - LODWORD(v12->moviPos);
      v31 = `os.(*File).Write`(v12->idxf, v12->buf4)._1;
      tab = v31.tab;
      v12 = v24;
      v24->err.tab = v31.tab;
      if ( dword_B89DB0 != 0 )
      {
        v17 = runtime.gcWriteBarrier2();
        *v17 = v31.data;
        v17[1] = v24->err.data;
      }
      v24->err.data = v31.data;
    }
    if ( v12->err.tab == nullptr )
    {
      v18 = v12->buf4.len;
      if ( v18 <= 3 )
        runtime.panicIndex(3, tab, v18);
      *(_DWORD *)v12->buf4.array = v33.len;
      v32 = `os.(*File).Write`(v12->idxf, v12->buf4)._1;
      v12 = v24;
      v24->err.tab = v32.tab;
      if ( dword_B89DB0 != 0 )
      {
        v19 = runtime.gcWriteBarrier2();
        *v19 = v32.data;
        v19[1] = v24->err.data;
      }
      v24->err.data = v32.data;
    }
    result.tab = v12->err.tab;
    result.data = v12->err.data;
  }
  return result;
}

