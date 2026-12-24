
/* ---- main.write_websocket  @ ./brute_server_api.go:20  ---- */
// main.write_websocket
_2__QWORDs __golang main.write_websocket(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  void **v4; // r11
  unsigned __int32 v5; // edx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // [rsp+20h] [rbp-20h]
  _QWORD v11[3]; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+40h] [rbp+0h] BYREF
  _QWORD *v13; // [rsp+48h] [rbp+8h]
  _QWORD *v14; // [rsp+48h] [rbp+8h]
  __int64 v15; // [rsp+50h] [rbp+10h]
  `struct { F uintptr; .autotmp_10 string }` *`p_struct { F uintptr; .autotmp_10 string }`; // 0:rax.8
  _2__QWORDs v17; // 0:kr40_16.16
  _2__QWORDs v18; // 0:kr50_16.16
  _2__QWORDs v19; // 0:kr60_16.16
  _3__QWORDs v20; // 0:kr00_24.24
  _3__QWORDs v21; // 0:kr28_24.24
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v14 = a1;
    v15 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v14;
    a2 = v15;
  }
  v13 = a1;
  v10 = a2;
  v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E0, 0, 1);
  if ( (_DWORD)v3 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E0);
  v20 = time.Now(v3);
  v21 = time.Time.Add(v20._0, v20._1, v20._2, qword_B22798);
  v13[12] = v21._0;
  v13[13] = v21._1;
  if ( dword_B89DB0 != 0 )
  {
    v4 = runtime.gcWriteBarrier2();
    *v4 = (void *)v21._2;
    v4[1] = (void *)v13[14];
  }
  v13[14] = v21._2;
  v17 = `github.com/gorilla/websocket.(*Conn).WriteJSON`(v13, &`RTYPE_map[string]interface {}`, v10);
  v8 = v17._0;
  v9 = v17._1;
  v5 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E0, 1);
  if ( v5 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E0, v5);
    v8 = v17._0;
    v9 = v17._1;
  }
  if ( v8 != 0 )
  {
    v19 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v8 + 24))(v9);
    v11[0] = &RTYPE_string;
    v11[1] = runtime.convTstring(v19._0, v19._1);
    v18 = fmt.Sprintf("Websocket error: %s", 19, v11, 1, 1);
    `p_struct { F uintptr; .autotmp_10 string }` = (`struct { F uintptr; .autotmp_10 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_10 string }`);
    `p_struct { F uintptr; .autotmp_10 string }`->.F = (uintptr)main.write_websocket.func1;
    `p_struct { F uintptr; .autotmp_10 string }`->.autotmp_10.len = v18._1;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = (void *)v18._0;
    `p_struct { F uintptr; .autotmp_10 string }`->.autotmp_10.str = (uint8 *)v18._0;
    runtime.newproc(`p_struct { F uintptr; .autotmp_10 string }`);
    result._0 = v17._0;
    result._1 = v17._1;
  }
  else
  {
    result._0 = 0;
    result._1 = 0;
  }
  return result;
}


/* ---- main.write_websocket.func1  @ ./brute_server_api.go:26  ---- */


/* ---- main.send_download_file  @ ./brute_server_api.go:32  ---- */
// main.send_download_file
__int64 __golang main.send_download_file(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // r14
  _QWORD *v5; // rax
  void *v6; // rdx
  _QWORD *v7; // rax
  void *v8; // rsi
  __int64 v9; // rsi
  __int64 *v10; // rdx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  uint8 *v14; // rcx
  void **v15; // r11
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  void *v22; // rdx
  _QWORD *v23; // rax
  void *v24; // rdx
  _QWORD *v25; // rax
  void *v26; // rcx
  _QWORD *v27; // rax
  uint8 *v28; // rdx
  void **v29; // r11
  _QWORD *v30; // rax
  uint8 *v31; // rdx
  void **v32; // r11
  _QWORD *v33; // rax
  uint8 *v34; // rdx
  void **v35; // r11
  __int64 v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rax
  uint8 *v40; // rcx
  void **v41; // r11
  __int64 v42; // rax
  __int64 v43; // rax
  uint8 *v44; // rcx
  void **v45; // r11
  __int64 v46; // rax
  __int64 v47; // rax
  uint8 *v48; // rcx
  void **v49; // r11
  __int64 v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rbx
  __int64 v53; // rbx
  __int64 v54; // [rsp+2h] [rbp-E0h]
  __int64 v55; // [rsp+1Ah] [rbp-C8h]
  __int64 v56; // [rsp+22h] [rbp-C0h]
  __int64 v57; // [rsp+32h] [rbp-B0h]
  __int64 v58; // [rsp+4Ah] [rbp-98h] BYREF
  __int64 v59; // [rsp+52h] [rbp-90h]
  __int64 v60; // [rsp+5Ah] [rbp-88h]
  __int64 v61; // [rsp+62h] [rbp-80h]
  __int64 v62; // [rsp+6Ah] [rbp-78h]
  __int64 v63; // [rsp+72h] [rbp-70h]
  uint8 *v64; // [rsp+7Ah] [rbp-68h]
  uint8 *v65; // [rsp+82h] [rbp-60h]
  __int64 v66; // [rsp+8Ah] [rbp-58h]
  _QWORD v67[2]; // [rsp+92h] [rbp-50h] BYREF
  __int128 v68; // [rsp+A2h] [rbp-40h] BYREF
  __int128 v69; // [rsp+B2h] [rbp-30h] BYREF
  __int128 v70; // [rsp+C2h] [rbp-20h]
  _QWORD *v71; // [rsp+D2h] [rbp-10h]
  __int64 v72; // [rsp+EAh] [rbp+8h]
  __int64 v73; // [rsp+EAh] [rbp+8h]
  __int64 v74; // [rsp+F2h] [rbp+10h]
  __int64 v75; // [rsp+F2h] [rbp+10h]
  _QWORD *v76; // [rsp+FAh] [rbp+18h]
  _QWORD *v77; // [rsp+FAh] [rbp+18h]
  __int64 v78; // [rsp+102h] [rbp+20h]
  `struct { F uintptr; .autotmp_53 string }` *`p_struct { F uintptr; .autotmp_53 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_52 string }` *`p_struct { F uintptr; .autotmp_52 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_50 string }` *`p_struct { F uintptr; .autotmp_50 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_51 string }` *`p_struct { F uintptr; .autotmp_51 string }`; // 0:rax.8
  _2__DWORDs v83; // 0:kr70_8.8
  __QWORD__BYTE v84; // 0:kr00_16.16
  __QWORD__BYTE v85; // 0:kr10_16.16
  _2__QWORDs v86; // 0:kr40_16.16
  _2__QWORDs v87; // 0:kr50_16.16
  _2__QWORDs v88; // 0:kr60_16.16
  _2__QWORDs v89; // 0:krA0_16.16
  _2__QWORDs v90; // 0:krB0_16.16
  _2__QWORDs v91; // 0:krE0_16.16
  _2__QWORDs v92; // 0:kr120_16.16
  _2__QWORDs v93; // 0:kr130_16.16
  _2__QWORDs v94; // 0:kr140_16.16
  _2__QWORDs v95; // 0:kr150_16.16
  _2__QWORDs v96; // 0:kr160_16.16
  _3__QWORDs v97; // 0:kr80_24.24
  _signed___int64_error v98; // 0:kr100_24.24
  _4__QWORDs v99; // 0:kr20_32.32
  _4__QWORDs All; // 0:krC0_32.32
  `[]uint8` v101; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v58 <= *(_QWORD *)(v4 + 16) )
  {
    v73 = a1;
    v75 = a2;
    v77 = a3;
    v78 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v73;
    a2 = v75;
    a3 = v77;
    a4 = v78;
  }
  v71 = nullptr;
  v74 = a2;
  v72 = a1;
  v76 = a3;
  v66 = a4;
  v58 = runtime.makemap_small(a1);
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "access", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C8;
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "status", 6);
  *v7 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v8 = (void *)v7[1];
    *runtime.gcWriteBarrier1() = v8;
  }
  v7[1] = &unk_B2D6C0;
  v84 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v66, "dwldFile", 8);
  if ( v84._1 == 0 )
    goto LABEL_46;
  if ( *(RTYPE **)v84._0 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v84._0, &RTYPE_string, &`RTYPE_interface {}`);
  v10 = *(__int64 **)(v84._0 + 8LL);
  v63 = *v10;
  v57 = v10[1];
  if ( strings.Index(2, v9, v10, &unk_84C02D) >= 0 )
    goto LABEL_46;
  v85 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v66, "savePath", 8);
  if ( v85._1 == 0 )
    goto LABEL_46;
  if ( *(RTYPE **)v85._0 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v85._0, &RTYPE_string, &`RTYPE_interface {}`);
  v11 = *(__int64 **)(v85._0 + 8LL);
  v60 = *v11;
  v55 = v11[1];
  v99 = os.Stat(v63, v57);
  if ( v99._2 != 0 )
  {
    v96 = ((_2__QWORDs (__golang *)(_QWORD, _QWORD))*(_QWORD *)(v99._2 + 24LL))(v99._3, v99._1);
    v65 = (uint8 *)v96._0;
    v69 = 0;
    v70 = 0;
    v12 = runtime.convTstring(v63, v57);
    *(_QWORD *)&v69 = &RTYPE_string;
    *((_QWORD *)&v69 + 1) = v12;
    v13 = runtime.convTstring(v65, v96._1);
    *(_QWORD *)&v70 = &RTYPE_string;
    *((_QWORD *)&v70 + 1) = v13;
    v86 = fmt.Sprintf("Error reading file: %s (%s)", 27, &v69, 2, 2);
    v65 = (uint8 *)v86._0;
    `p_struct { F uintptr; .autotmp_53 string }` = (`struct { F uintptr; .autotmp_53 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_53 string }`);
    `p_struct { F uintptr; .autotmp_53 string }`->.F = (uintptr)main.send_download_file.func6;
    `p_struct { F uintptr; .autotmp_53 string }`->.autotmp_53.len = v86._1;
    if ( dword_B89DB0 == 0 )
    {
      v14 = v65;
LABEL_15:
      `p_struct { F uintptr; .autotmp_53 string }`->.autotmp_53.str = v14;
      runtime.newproc(`p_struct { F uintptr; .autotmp_53 string }`);
LABEL_46:
      v53 = main.write_websocket(v76, v58)._1;
      return (*(__int64 (__golang **)(_QWORD, __int64))(*v76 + 24LL))(v76[1], v53);
    }
LABEL_14:
    v15 = runtime.gcWriteBarrier1();
    v14 = v65;
    *v15 = v65;
    goto LABEL_15;
  }
  v62 = v99._1;
  v87 = os.OpenFile(v63, v57, 0, 0);
  if ( v87._1 != 0 )
  {
    v95 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v87._1 + 24LL))(v16);
    v65 = (uint8 *)v95._0;
    v69 = 0;
    v70 = 0;
    v17 = runtime.convTstring(v63, v57);
    *(_QWORD *)&v69 = &RTYPE_string;
    *((_QWORD *)&v69 + 1) = v17;
    v18 = runtime.convTstring(v65, v95._1);
    *(_QWORD *)&v70 = &RTYPE_string;
    *((_QWORD *)&v70 + 1) = v18;
    v88 = fmt.Sprintf("Error reading file: %s (%s)", 27, &v69, 2, 2);
    v65 = (uint8 *)v88._0;
    `p_struct { F uintptr; .autotmp_53 string }` = (`struct { F uintptr; .autotmp_53 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_48 string }`);
    `p_struct { F uintptr; .autotmp_53 string }`->.F = (uintptr)main.send_download_file.func1;
    `p_struct { F uintptr; .autotmp_53 string }`->.autotmp_53.len = v88._1;
    if ( dword_B89DB0 == 0 )
    {
      v14 = v65;
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  v54 = (*(__int64 (__golang **)(__int64))(v99._0 + 56LL))(v62);
  v97 = strings.genSplit(v63, v57, L"/", 1, 0, -1);
  v19 = v97._1 - 1LL;
  if ( v97._1 == 0 )
    runtime.panicIndex(v19, 0, 0);
  v20 = 16 * v19;
  v61 = *(_QWORD *)(v97._0 + v20);
  v56 = *(_QWORD *)(v97._0 + v20 + 8);
  v67[0] = main.send_download_file.func2;
  v67[1] = v87._0;
  v71 = v67;
  v58 = runtime.makemap_small(v56);
  v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "access", 6);
  *v21 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v22 = (void *)v21[1];
    *runtime.gcWriteBarrier1() = v22;
  }
  v21[1] = &unk_B2D6C8;
  v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "status", 6);
  *v23 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v24 = (void *)v23[1];
    *runtime.gcWriteBarrier1() = v24;
  }
  v23[1] = &unk_B2D6C8;
  v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "task", 4);
  *v25 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v26 = (void *)v25[1];
    *runtime.gcWriteBarrier1() = v26;
  }
  v25[1] = &unk_910A78;
  v83 = strconv.FormatInt(v54, 10);
  LODWORD(v50) = v83._0;
  LODWORD(v51) = v83._1;
  v64 = (uint8 *)runtime.convTstring(v50, v51);
  v27 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "size", 4);
  *v27 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier2();
    v28 = v64;
    *v29 = v64;
    v29[1] = (void *)v27[1];
  }
  else
  {
    v28 = v64;
  }
  v27[1] = v28;
  v64 = (uint8 *)runtime.convTstring(v61, v56);
  v30 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "filename", 8);
  *v30 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v32 = runtime.gcWriteBarrier2();
    v31 = v64;
    *v32 = v64;
    v32[1] = (void *)v30[1];
  }
  else
  {
    v31 = v64;
  }
  v30[1] = v31;
  v64 = (uint8 *)runtime.convTstring(v60, v55);
  v33 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "savepath", 8);
  *v33 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v35 = runtime.gcWriteBarrier2();
    v34 = v64;
    *v35 = v64;
    v35[1] = (void *)v33[1];
  }
  else
  {
    v34 = v64;
  }
  v33[1] = v34;
  if ( v54 <= (__int64)&dword_400000 )
  {
    All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v87._0);
    v59 = All._0;
    if ( All._3 != 0 )
    {
      v94 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(All._3 + 24LL))(v37);
      v65 = (uint8 *)v94._0;
      v69 = 0;
      v70 = 0;
      v38 = runtime.convTstring(v61, v56);
      *(_QWORD *)&v69 = &RTYPE_string;
      *((_QWORD *)&v69 + 1) = v38;
      v39 = runtime.convTstring(v65, v94._1);
      *(_QWORD *)&v70 = &RTYPE_string;
      *((_QWORD *)&v70 + 1) = v39;
      v90 = fmt.Sprintf("Error reading file: %s (%s)", 27, &v69, 2, 2);
      v65 = (uint8 *)v90._0;
      `p_struct { F uintptr; .autotmp_52 string }` = (`struct { F uintptr; .autotmp_52 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_52 string }`);
      `p_struct { F uintptr; .autotmp_52 string }`->.F = (uintptr)main.send_download_file.func5;
      `p_struct { F uintptr; .autotmp_52 string }`->.autotmp_52.len = v90._1;
      if ( dword_B89DB0 != 0 )
      {
        v41 = runtime.gcWriteBarrier1();
        v40 = v65;
        *v41 = v65;
      }
      else
      {
        v40 = v65;
      }
      `p_struct { F uintptr; .autotmp_52 string }`->.autotmp_52.str = v40;
      runtime.newproc(`p_struct { F uintptr; .autotmp_52 string }`);
    }
    v91 = main.write_websocket(v76, v58);
    v52 = v91._1;
    if ( v91._0 == 0 )
    {
      v42 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(v76, 2, v59, All._1, All._2);
      return ((__int64 (__golang *)(__int64))*v71)(v42);
    }
    return ((__int64 (__golang *)(_QWORD, __int64))*v71)(*v71, v52);
  }
  v89 = main.write_websocket(v76, v58);
  v52 = v89._1;
  if ( v89._0 != 0 )
    return ((__int64 (__golang *)(_QWORD, __int64))*v71)(*v71, v52);
  while ( 1 )
  {
    v64 = (uint8 *)runtime.makeslice(&RTYPE_uint8, &dword_400000, &dword_400000);
    v101.array = v64;
    v101.len = (signed __int64)&dword_400000;
    v101.cap = (signed __int64)&dword_400000;
    v98 = `os.(*File).Read`((`*os.File`)v87._0, v101);
    if ( v98._1.tab != nullptr )
      break;
    if ( v98._0 > (unsigned __int64)&dword_400000 )
      runtime.panicSliceAcap(v98._0, 0, v98._0);
    if ( `github.com/gorilla/websocket.(*Conn).WriteMessage`(v76, 2, v64, v98._0, &dword_400000) != 0 )
    {
      v68 = 0;
      v43 = runtime.convTstring(v72, v74);
      *(_QWORD *)&v68 = &RTYPE_string;
      *((_QWORD *)&v68 + 1) = v43;
      v92 = fmt.Sprintf("Error writing to %s's Commander", 31, &v68, 1, 1);
      v65 = (uint8 *)v92._0;
      `p_struct { F uintptr; .autotmp_50 string }` = (`struct { F uintptr; .autotmp_50 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_50 string }`);
      `p_struct { F uintptr; .autotmp_50 string }`->.F = (uintptr)main.send_download_file.func3;
      `p_struct { F uintptr; .autotmp_50 string }`->.autotmp_50.len = v92._1;
      if ( dword_B89DB0 != 0 )
      {
        v45 = runtime.gcWriteBarrier1();
        v44 = v65;
        *v45 = v65;
      }
      else
      {
        v44 = v65;
      }
      `p_struct { F uintptr; .autotmp_50 string }`->.autotmp_50.str = v44;
      v46 = runtime.newproc(`p_struct { F uintptr; .autotmp_50 string }`);
      return ((__int64 (__golang *)(__int64))*v71)(v46);
    }
  }
  if ( off_B4E000 != v98._1.tab || (unsigned __int8)runtime.ifaceeq(v98._1.tab, v98._1.data, off_B4E008) == 0 )
  {
    v68 = 0;
    v47 = runtime.convTstring(v72, v74);
    *(_QWORD *)&v68 = &RTYPE_string;
    *((_QWORD *)&v68 + 1) = v47;
    v93 = fmt.Sprintf("Error writing to %s's Commander", 31, &v68, 1, 1);
    v65 = (uint8 *)v93._0;
    `p_struct { F uintptr; .autotmp_51 string }` = (`struct { F uintptr; .autotmp_51 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_51 string }`);
    `p_struct { F uintptr; .autotmp_51 string }`->.F = (uintptr)main.send_download_file.func4;
    `p_struct { F uintptr; .autotmp_51 string }`->.autotmp_51.len = v93._1;
    if ( dword_B89DB0 != 0 )
    {
      v49 = runtime.gcWriteBarrier1();
      v48 = v65;
      *v49 = v65;
    }
    else
    {
      v48 = v65;
    }
    `p_struct { F uintptr; .autotmp_51 string }`->.autotmp_51.str = v48;
    runtime.newproc(`p_struct { F uintptr; .autotmp_51 string }`);
  }
  return ((__int64 (*)(void))*v71)();
}


/* ---- main.send_download_file.func1  @ ./brute_server_api.go:49  ---- */


/* ---- main.send_download_file.func2  @ ./brute_server_api.go:54  ---- */


/* ---- main.send_download_file.func3  @ ./brute_server_api.go:75  ---- */


/* ---- main.send_download_file.func4  @ ./brute_server_api.go:80  ---- */


/* ---- main.send_download_file.func5  @ ./brute_server_api.go:89  ---- */


/* ---- main.send_download_file.func6  @ ./brute_server_api.go:100  ---- */


/* ---- main.br_fetch_log_list  @ ./brute_server_api.go:109  ---- */
// main.br_fetch_log_list
__int64 __golang main.br_fetch_log_list(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rsi
  __int64 *v15; // rdx
  _QWORD *v16; // rax
  void *v17; // rcx
  char v18; // al
  _QWORD *v19; // rax
  __int64 v20; // rcx
  void **v21; // r11
  _QWORD *v22; // rax
  void *v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  void **v26; // r11
  __int64 v27; // rax
  __int64 v28; // rax
  uint8 *v29; // rcx
  void **v30; // r11
  _QWORD *v31; // rax
  void *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  uint8 *v36; // rcx
  void **v37; // r11
  _QWORD *v38; // rax
  __int64 *v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // rsi
  __int64 v47; // rax
  __int64 v48; // rax
  uint8 *v49; // rcx
  void **v50; // r11
  _QWORD *v51; // rax
  void *v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rdx
  void **v55; // r11
  _QWORD *v56; // rax
  __int64 v57; // rdx
  void **v58; // r11
  _QWORD *v59; // rax
  __int64 v60; // rdx
  void **v61; // r11
  _QWORD *v62; // rax
  __int64 v63; // rcx
  void **v64; // r11
  _QWORD *v65; // rax
  __int64 v66; // rdx
  void **v67; // r11
  _QWORD *v68; // rax
  void *v69; // rdx
  _QWORD *v70; // rax
  __int64 v71; // rcx
  void **v72; // r11
  _QWORD *v73; // rax
  __int64 v74; // rdx
  void **v75; // r11
  _QWORD *v76; // rax
  void *v77; // rsi
  _QWORD *v78; // rax
  void *v79; // rdx
  _QWORD *v80; // rax
  __int64 v81; // rcx
  void **v82; // r11
  char v83; // cl
  __int64 v84; // rax
  __int64 *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rax
  uint8 *v88; // rcx
  void **v89; // r11
  __int64 v90; // rax
  _QWORD *v91; // rax
  void *v92; // rcx
  _QWORD *v93; // rax
  void *v94; // rcx
  __int64 result; // rax
  __int64 v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rax
  __int64 v99; // rbx
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // rbx
  char v103; // [rsp+0h] [rbp-13Ah]
  __int64 v104; // [rsp+Ah] [rbp-130h]
  __int64 v105; // [rsp+12h] [rbp-128h]
  __int64 v106; // [rsp+2Ah] [rbp-110h]
  __int64 v107; // [rsp+32h] [rbp-108h]
  __int64 v108; // [rsp+3Ah] [rbp-100h]
  __int64 v109; // [rsp+4Ah] [rbp-F0h] BYREF
  __int64 v110; // [rsp+52h] [rbp-E8h]
  __int64 v111; // [rsp+5Ah] [rbp-E0h]
  __int64 v112; // [rsp+62h] [rbp-D8h]
  __int64 v113; // [rsp+6Ah] [rbp-D0h]
  __int64 v114; // [rsp+72h] [rbp-C8h]
  __int64 v115; // [rsp+7Ah] [rbp-C0h]
  __int64 v116; // [rsp+82h] [rbp-B8h]
  __int64 v117; // [rsp+8Ah] [rbp-B0h]
  __int64 v118; // [rsp+92h] [rbp-A8h]
  __int64 v119; // [rsp+9Ah] [rbp-A0h]
  __int64 v120; // [rsp+A2h] [rbp-98h]
  __int64 v121; // [rsp+AAh] [rbp-90h]
  __int64 v122; // [rsp+B2h] [rbp-88h]
  __int64 v123; // [rsp+BAh] [rbp-80h]
  __int64 v124; // [rsp+C2h] [rbp-78h]
  __int64 v125; // [rsp+CAh] [rbp-70h]
  __int64 v126; // [rsp+D2h] [rbp-68h]
  uint8 *v127; // [rsp+DAh] [rbp-60h]
  __int64 v128; // [rsp+E2h] [rbp-58h]
  __int64 v129; // [rsp+EAh] [rbp-50h]
  _QWORD *v130; // [rsp+F2h] [rbp-48h]
  _QWORD v131[2]; // [rsp+FAh] [rbp-40h] BYREF
  __int128 v132; // [rsp+10Ah] [rbp-30h] BYREF
  __int128 v133; // [rsp+11Ah] [rbp-20h]
  __int64 (**v134)(void); // [rsp+12Ah] [rbp-10h]
  __int64 v135; // [rsp+142h] [rbp+8h]
  _QWORD *v136; // [rsp+14Ah] [rbp+10h]
  __int64 v137; // [rsp+152h] [rbp+18h]
  `struct { F uintptr; .autotmp_60 string }` *`p_struct { F uintptr; .autotmp_60 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_61 string }` *`p_struct { F uintptr; .autotmp_61 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_63 string }` *`p_struct { F uintptr; .autotmp_63 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_64 string }` *`p_struct { F uintptr; .autotmp_64 string }`; // 0:rax.8
  _2__QWORDs v142; // 0:kr10_16.16
  _2__QWORDs v143; // 0:kr60_16.16
  _2__QWORDs v144; // 0:kr70_16.16
  _2__QWORDs v145; // 0:krE0_16.16
  _2__QWORDs v146; // 0:krF0_16.16
  __QWORD__BYTE v147; // 0:kr100_16.16
  _2__QWORDs v148; // 0:kr110_16.16
  _2__QWORDs v149; // 0:kr160_16.16
  _2__QWORDs v150; // 0:kr170_16.16
  _2__QWORDs v151; // 0:kr180_16.16
  _2__QWORDs v152; // 0:kr190_16.16
  _2__QWORDs v153; // 0:kr1A0_16.16
  _3__QWORDs v154; // 0:kr80_24.24
  _3__QWORDs v155; // 0:krA8_24.24
  _4__QWORDs v156; // 0:kr20_32.32
  _4__QWORDs v157; // 0:kr40_32.32
  _4__QWORDs All; // 0:krC0_32.32
  _2__DWORDs__QWORD_6__DWORDs v159; // 0:kr130_40.40

  while ( (unsigned __int64)&v109 <= *(_QWORD *)(v3 + 16) )
  {
    v135 = a1;
    v136 = a2;
    v137 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v135;
    a2 = v136;
    a3 = v137;
  }
  v134 = nullptr;
  v130 = a2;
  v129 = a3;
  v110 = a1;
  v113 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v128 = runtime.convT64(v110);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v128;
    *v10 = (void *)v128;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v128;
  }
  v8[1] = v9;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v129, "log_view", 8)._1 != 0 )
  {
    v11 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v129, "log_view", 8);
    if ( (RTYPE *)*v11 == &RTYPE_string && (unsigned __int8)runtime.efaceeq(*v11, v11[1], &off_911F50) != 0 )
    {
      v126 = main.loopDirListing("./downloads", 11);
      v115 = runtime.makemap_small(v126);
      v73 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v115, "downloads", 9);
      *v73 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v75 = runtime.gcWriteBarrier2();
        v74 = v126;
        *v75 = (void *)v126;
        v75[1] = (void *)v73[1];
      }
      else
      {
        v74 = v126;
      }
      v73[1] = v74;
      v76 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v115, "notify", 6);
      *v76 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v77 = (void *)v76[1];
        *runtime.gcWriteBarrier1() = v77;
      }
      v76[1] = &unk_B2D6C0;
      v78 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "status", 6);
      *v78 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v79 = (void *)v78[1];
        *runtime.gcWriteBarrier1() = v79;
      }
      v78[1] = &unk_B2D6C8;
      v80 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "info", 4);
      *v80 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v82 = runtime.gcWriteBarrier2();
        v81 = v115;
        *v82 = (void *)v115;
        v82[1] = (void *)v80[1];
      }
      else
      {
        v81 = v115;
      }
      v80[1] = v81;
      v18 = 0;
    }
    else
    {
      v12 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v129, "log_view", 8);
      if ( (RTYPE *)*v12 == &RTYPE_string && (unsigned __int8)runtime.efaceeq(*v12, v12[1], &off_911F60) != 0 )
      {
        v125 = main.loopDirListing("./logs", 6);
        v114 = runtime.makemap_small(v125);
        v65 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v114, "logs", 4);
        *v65 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v67 = runtime.gcWriteBarrier2();
          v66 = v125;
          *v67 = (void *)v125;
          v67[1] = (void *)v65[1];
        }
        else
        {
          v66 = v125;
        }
        v65[1] = v66;
        v68 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "status", 6);
        *v68 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v69 = (void *)v68[1];
          *runtime.gcWriteBarrier1() = v69;
        }
        v68[1] = &unk_B2D6C8;
        v70 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "info", 4);
        *v70 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v72 = runtime.gcWriteBarrier2();
          v71 = v114;
          *v72 = (void *)v114;
          v72[1] = (void *)v70[1];
        }
        else
        {
          v71 = v114;
        }
        v70[1] = v71;
        v18 = 0;
      }
      else
      {
        v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v129, "log_view", 8);
        if ( (RTYPE *)*v13 != &RTYPE_string )
          runtime.panicdottypeE(*v13, &RTYPE_string, &`RTYPE_interface {}`);
        v15 = (__int64 *)v13[1];
        v116 = *v15;
        v104 = v15[1];
        if ( strings.Index(2, v14, v15, &unk_84C02D) < 0 )
        {
          v156 = os.Stat(v116, v104);
          if ( v156._2 != 0 )
          {
            v153 = ((_2__QWORDs (__golang *)(_QWORD, _QWORD))*(_QWORD *)(v156._2 + 24LL))(v156._3, v156._1);
            v128 = runtime.convTstring(v153._0, v153._1);
            v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "error", 5);
            *v19 = &RTYPE_string;
            if ( dword_B89DB0 != 0 )
            {
              v21 = runtime.gcWriteBarrier2();
              v20 = v128;
              *v21 = (void *)v128;
              v21[1] = (void *)v19[1];
            }
            else
            {
              v20 = v128;
            }
            v19[1] = v20;
            v18 = 0;
          }
          else if ( (*(unsigned __int8 (__golang **)(_QWORD))(v156._0 + 24LL))(v156._1) != 0 )
          {
            v124 = main.loopDirListing_basic(v116, v104);
            v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "status", 6);
            *v22 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v23 = (void *)v22[1];
              *runtime.gcWriteBarrier1() = v23;
            }
            v22[1] = &unk_B2D6C8;
            v24 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "info", 4);
            *v24 = &`RTYPE_map[string]interface {}`;
            if ( dword_B89DB0 != 0 )
            {
              v26 = runtime.gcWriteBarrier2();
              v25 = v124;
              *v26 = (void *)v124;
              v26[1] = (void *)v24[1];
            }
            else
            {
              v25 = v124;
            }
            v24[1] = v25;
            v18 = 0;
          }
          else
          {
            v157 = os.Stat(v116, v104);
            v96 = v157._0;
            v97 = v157._1;
            if ( v157._2 != 0 )
            {
              v122 = v157._1;
              v150 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v157._2 + 24LL))(v157._3);
              v127 = (uint8 *)v150._0;
              v110 = v150._1;
              v132 = 0;
              v133 = 0;
              v27 = runtime.convTstring(v116, v104);
              *(_QWORD *)&v132 = &RTYPE_string;
              *((_QWORD *)&v132 + 1) = v27;
              v28 = runtime.convTstring(v127, v110);
              *(_QWORD *)&v133 = &RTYPE_string;
              *((_QWORD *)&v133 + 1) = v28;
              v142 = fmt.Sprintf("Error reading file: %s (%s)", 27, &v132, 2, 2);
              v110 = v142._1;
              v127 = (uint8 *)v142._0;
              `p_struct { F uintptr; .autotmp_60 string }` = (`struct { F uintptr; .autotmp_60 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_60 string }`);
              `p_struct { F uintptr; .autotmp_60 string }`->.F = (uintptr)main.br_fetch_log_list.func2;
              `p_struct { F uintptr; .autotmp_60 string }`->.autotmp_60.len = v110;
              if ( dword_B89DB0 != 0 )
              {
                v30 = runtime.gcWriteBarrier1();
                v29 = v127;
                *v30 = v127;
              }
              else
              {
                v29 = v127;
              }
              `p_struct { F uintptr; .autotmp_60 string }`->.autotmp_60.str = v29;
              runtime.newproc(`p_struct { F uintptr; .autotmp_60 string }`);
              v96 = v157._0;
              v97 = v122;
            }
            if ( (*(__int64 (__golang **)(__int64))(v96 + 56))(v97) <= 50000000 )
            {
              v143 = os.OpenFile(v116, v104, 0, 0);
              if ( v143._1 != 0 )
              {
                v152 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v143._1 + 24LL))(v33);
                v127 = (uint8 *)v152._0;
                v110 = v152._1;
                v132 = 0;
                v133 = 0;
                v34 = runtime.convTstring(v116, v104);
                *(_QWORD *)&v132 = &RTYPE_string;
                *((_QWORD *)&v132 + 1) = v34;
                v35 = runtime.convTstring(v127, v110);
                *(_QWORD *)&v133 = &RTYPE_string;
                *((_QWORD *)&v133 + 1) = v35;
                v144 = fmt.Sprintf("Error reading file: %s (%s)", 27, &v132, 2, 2);
                v110 = v144._1;
                v127 = (uint8 *)v144._0;
                `p_struct { F uintptr; .autotmp_61 string }` = (`struct { F uintptr; .autotmp_61 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_61 string }`);
                `p_struct { F uintptr; .autotmp_61 string }`->.F = (uintptr)main.br_fetch_log_list.func3;
                `p_struct { F uintptr; .autotmp_61 string }`->.autotmp_61.len = v110;
                if ( dword_B89DB0 != 0 )
                {
                  v37 = runtime.gcWriteBarrier1();
                  v36 = v127;
                  *v37 = v127;
                }
                else
                {
                  v36 = v127;
                }
                `p_struct { F uintptr; .autotmp_61 string }`->.autotmp_61.str = v36;
                runtime.newproc(`p_struct { F uintptr; .autotmp_61 string }`);
                v18 = 0;
              }
              else
              {
                v112 = v143._0;
                if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v129, "path", 4) == &RTYPE_string )
                {
                  v38 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v129, "path", 4);
                  if ( (RTYPE *)*v38 != &RTYPE_string )
                    runtime.panicdottypeE(*v38, &RTYPE_string, &`RTYPE_interface {}`);
                  v39 = (__int64 *)v38[1];
                  v117 = *v39;
                  v105 = v39[1];
                  v154 = strings.genSplit(v116, v104, &unk_90F040, 1, 0, -1);
                  v111 = v154._0;
                  v155 = strings.genSplit(v116, v104, L"/", 1, 0, -1);
                  v40 = v155._1 - 1LL;
                  if ( v155._1 == 0 )
                    runtime.panicIndex(v40, 0, 0);
                  v41 = 16 * v40;
                  v42 = v154._1 - 1LL;
                  v43 = *(_QWORD *)(v155._0 + v41);
                  v44 = *(_QWORD *)(v155._0 + v41 + 8);
                  if ( v154._1 == 0 )
                    runtime.panicIndex(v42, v155._1, 0);
                  v120 = v43;
                  v107 = v44;
                  v45 = 16 * v42;
                  v121 = *(_QWORD *)(v111 + v45);
                  v108 = *(_QWORD *)(v111 + v45 + 8);
                  v131[0] = main.br_fetch_log_list.func4;
                  v131[1] = v112;
                  v134 = (__int64 (**)(void))v131;
                  All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v112);
                  v98 = All._0;
                  v99 = All._1;
                  v100 = All._2;
                  if ( All._3 != 0 )
                  {
                    v118 = All._0;
                    v151 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(All._3 + 24LL))(v46);
                    v127 = (uint8 *)v151._0;
                    v110 = v151._1;
                    v132 = 0;
                    v133 = 0;
                    v47 = runtime.convTstring(v120, v107);
                    *(_QWORD *)&v132 = &RTYPE_string;
                    *((_QWORD *)&v132 + 1) = v47;
                    v48 = runtime.convTstring(v127, v110);
                    *(_QWORD *)&v133 = &RTYPE_string;
                    *((_QWORD *)&v133 + 1) = v48;
                    v145 = fmt.Sprintf("Error reading file: %s (%s)", 27, &v132, 2, 2);
                    v110 = v145._1;
                    v127 = (uint8 *)v145._0;
                    `p_struct { F uintptr; .autotmp_63 string }` = (`struct { F uintptr; .autotmp_63 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_63 string }`);
                    `p_struct { F uintptr; .autotmp_63 string }`->.F = (uintptr)main.br_fetch_log_list.func5;
                    `p_struct { F uintptr; .autotmp_63 string }`->.autotmp_63.len = v110;
                    if ( dword_B89DB0 != 0 )
                    {
                      v50 = runtime.gcWriteBarrier1();
                      v49 = v127;
                      *v50 = v127;
                    }
                    else
                    {
                      v49 = v127;
                    }
                    `p_struct { F uintptr; .autotmp_63 string }`->.autotmp_63.str = v49;
                    runtime.newproc(`p_struct { F uintptr; .autotmp_63 string }`);
                    v98 = v118;
                    v100 = All._2;
                    v99 = All._1;
                  }
                  v146 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v98, v99, v100);
                  v123 = v146._0;
                  v109 = v146._1;
                  v51 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "status", 6);
                  *v51 = &RTYPE_bool;
                  if ( dword_B89DB0 != 0 )
                  {
                    v52 = (void *)v51[1];
                    *runtime.gcWriteBarrier1() = v52;
                  }
                  v51[1] = &unk_B2D6C8;
                  v128 = runtime.convTstring(v123, v109);
                  v53 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "info", 4);
                  *v53 = &RTYPE_string;
                  if ( dword_B89DB0 != 0 )
                  {
                    v55 = runtime.gcWriteBarrier2();
                    v54 = v128;
                    *v55 = (void *)v128;
                    v55[1] = (void *)v53[1];
                  }
                  else
                  {
                    v54 = v128;
                  }
                  v53[1] = v54;
                  v128 = runtime.convTstring(v121, v108);
                  v56 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "type", 4);
                  *v56 = &RTYPE_string;
                  if ( dword_B89DB0 != 0 )
                  {
                    v58 = runtime.gcWriteBarrier2();
                    v57 = v128;
                    *v58 = (void *)v128;
                    v58[1] = (void *)v56[1];
                  }
                  else
                  {
                    v57 = v128;
                  }
                  v56[1] = v57;
                  v128 = runtime.convTstring(v120, v107);
                  v59 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "filename", 8);
                  *v59 = &RTYPE_string;
                  if ( dword_B89DB0 != 0 )
                  {
                    v61 = runtime.gcWriteBarrier2();
                    v60 = v128;
                    *v61 = (void *)v128;
                    v61[1] = (void *)v59[1];
                  }
                  else
                  {
                    v60 = v128;
                  }
                  v59[1] = v60;
                  v128 = runtime.convTstring(v117, v105);
                  v62 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "path", 4);
                  *v62 = &RTYPE_string;
                  if ( dword_B89DB0 != 0 )
                  {
                    v64 = runtime.gcWriteBarrier2();
                    v63 = v128;
                    *v64 = (void *)v128;
                    v64[1] = (void *)v62[1];
                  }
                  else
                  {
                    v63 = v128;
                  }
                  v62[1] = v63;
                  v18 = 1;
                }
                else
                {
                  v18 = 0;
                }
              }
            }
            else
            {
              v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, &unk_84C19E, 3);
              *v31 = &RTYPE_string;
              if ( dword_B89DB0 != 0 )
              {
                v32 = (void *)v31[1];
                *runtime.gcWriteBarrier1() = v32;
              }
              v31[1] = &sFileTooLarge;
              v18 = 0;
            }
          }
        }
        else
        {
          v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "error", 5);
          *v16 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v17 = (void *)v16[1];
            *runtime.gcWriteBarrier1() = v17;
          }
          v16[1] = &sAlertGenerated;
          runtime.newproc(&off_895648);
          v18 = 0;
        }
      }
    }
    v83 = v18;
    v84 = v113;
  }
  else
  {
    v147 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v129, "delete", 6);
    if ( v147._1 != 0 )
    {
      if ( *(RTYPE **)v147._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v147._0, &RTYPE_string, &`RTYPE_interface {}`);
      v85 = *(__int64 **)(v147._0 + 8LL);
      v119 = *v85;
      v106 = v85[1];
      v159 = os.Remove(v119, v106);
      LODWORD(v101) = v159._0;
      LODWORD(v102) = v159._1;
      if ( v101 != 0 )
      {
        v149 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v101 + 24))(v102);
        v127 = (uint8 *)v149._0;
        v110 = v149._1;
        v132 = 0;
        v133 = 0;
        v86 = runtime.convTstring(v119, v106);
        *(_QWORD *)&v132 = &RTYPE_string;
        *((_QWORD *)&v132 + 1) = v86;
        v87 = runtime.convTstring(v127, v110);
        *(_QWORD *)&v133 = &RTYPE_string;
        *((_QWORD *)&v133 + 1) = v87;
        v148 = fmt.Sprintf("Error removing downloaded file: %s => %s", 40, &v132, 2, 2);
        v110 = v148._1;
        v127 = (uint8 *)v148._0;
        `p_struct { F uintptr; .autotmp_64 string }` = (`struct { F uintptr; .autotmp_64 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_64 string }`);
        `p_struct { F uintptr; .autotmp_64 string }`->.F = (uintptr)main.br_fetch_log_list.func6;
        `p_struct { F uintptr; .autotmp_64 string }`->.autotmp_64.len = v110;
        if ( dword_B89DB0 != 0 )
        {
          v89 = runtime.gcWriteBarrier1();
          v88 = v127;
          *v89 = v127;
        }
        else
        {
          v88 = v127;
        }
        `p_struct { F uintptr; .autotmp_64 string }`->.autotmp_64.str = v88;
        v90 = runtime.newproc(`p_struct { F uintptr; .autotmp_64 string }`);
        v113 = runtime.makemap_small(v90);
        v91 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "status", 6);
        *v91 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v92 = (void *)v91[1];
          *runtime.gcWriteBarrier1() = v92;
        }
        v91[1] = &unk_B2D6C0;
        v84 = v113;
      }
      else
      {
        v113 = runtime.makemap_small(0);
        v93 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v113, "status", 6);
        *v93 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v94 = (void *)v93[1];
          *runtime.gcWriteBarrier1() = v94;
        }
        v93[1] = &unk_B2D6C8;
        v84 = v113;
      }
    }
    else
    {
      v84 = v113;
    }
    v83 = 0;
  }
  v103 = v83;
  main.write_websocket(v130, v84);
  result = main.broadcast_downloads(1);
  if ( (v103 & 1) != 0 )
    return (*v134)();
  return result;
}


/* ---- main.br_fetch_log_list.func1  @ ./brute_server_api.go:134  ---- */
// main.br_fetch_log_list.func1
__int64 __golang main.br_fetch_log_list.func1(__int64 a1)
{
  __int64 v1; // r14
  char **v2; // r12
  __int64 v4; // [rsp-18h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  char v6; // [rsp+8h] [rbp+8h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = *(char ***)(v1 + 32);
  if ( v2 != nullptr && *v2 == &v6 )
    *v2 = (char *)&v4;
  return main.verbosity_logger((__int64)"LFI attempt logged", 18);
}


/* ---- main.br_fetch_log_list.func2  @ ./brute_server_api.go:147  ---- */


/* ---- main.br_fetch_log_list.func3  @ ./brute_server_api.go:155  ---- */


/* ---- main.br_fetch_log_list.func4  @ ./brute_server_api.go:163  ---- */


/* ---- main.br_fetch_log_list.func5  @ ./brute_server_api.go:166  ---- */


/* ---- main.br_fetch_log_list.func6  @ ./brute_server_api.go:184  ---- */


/* ---- main.loopDirListing  @ ./brute_server_api.go:198  ---- */
// main.loopDirListing
__int64 __golang main.loopDirListing(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rsi
  __int64 v4; // rax
  uint8 *v5; // rcx
  void **v6; // r11
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rdx
  void **v13; // r11
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r8
  void **v20; // r11
  __int64 v21; // rax
  uint8 *v22; // rdx
  void **v23; // r11
  void **v24; // rax
  void *v25; // rdx
  void **v26; // r11
  _QWORD *v27; // rax
  __int64 v28; // rsi
  void **v29; // r11
  __int64 v30; // r9
  _QWORD *v31; // rax
  __int64 *v32; // rcx
  void **v33; // r11
  __int64 v35; // rax
  __int64 v36; // rbx
  void *v37; // rax
  void *v38; // rbx
  _QWORD *v39; // rax
  __int64 v40; // rbx
  __int64 v41; // [rsp+0h] [rbp-B8h]
  __int64 v42; // [rsp+10h] [rbp-A8h]
  __int64 v43; // [rsp+20h] [rbp-98h]
  __int64 v44; // [rsp+20h] [rbp-98h]
  unsigned __int64 v45; // [rsp+28h] [rbp-90h]
  unsigned __int64 v46; // [rsp+28h] [rbp-90h]
  void *v47; // [rsp+30h] [rbp-88h]
  __int64 v48; // [rsp+38h] [rbp-80h]
  __int64 v49; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v50; // [rsp+48h] [rbp-70h]
  __int64 *v51; // [rsp+50h] [rbp-68h]
  __int64 v52; // [rsp+58h] [rbp-60h]
  __int64 v53; // [rsp+60h] [rbp-58h]
  __int64 v54; // [rsp+68h] [rbp-50h]
  __int64 v55; // [rsp+70h] [rbp-48h]
  __int64 v56; // [rsp+78h] [rbp-40h]
  void *v57; // [rsp+80h] [rbp-38h]
  __int64 v58; // [rsp+88h] [rbp-30h]
  _QWORD *v59; // [rsp+90h] [rbp-28h]
  uint8 *v60; // [rsp+98h] [rbp-20h]
  _QWORD v61[2]; // [rsp+A0h] [rbp-18h] BYREF
  __int64 v62; // [rsp+C0h] [rbp+8h]
  __int64 v63; // [rsp+C0h] [rbp+8h]
  __int64 v64; // [rsp+C8h] [rbp+10h]
  __int64 v65; // [rsp+C8h] [rbp+10h]
  `struct { F uintptr; .autotmp_15 string }` *`p_struct { F uintptr; .autotmp_15 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_16 string }` *`p_struct { F uintptr; .autotmp_16 string }`; // 0:rax.8
  _2__DWORDs v68; // 0:kr60_8.8
  _2__QWORDs v69; // 0:kr00_16.16
  _2__QWORDs v70; // 0:kr10_16.16
  _2__QWORDs v71; // 0:kr20_16.16
  _2__QWORDs v72; // 0:kr30_16.16
  _2__QWORDs v73; // 0:kr70_16.16
  _2__QWORDs v74; // 0:krA0_16.16
  _2__QWORDs v75; // 0:krB0_16.16
  _2__QWORDs v76; // 0:krC0_16.16
  _2__QWORDs v77; // 0:krD0_16.16
  _2__QWORDs v78; // 0:krE0_16.16
  _4__QWORDs v79; // 0:kr40_32.32
  _4__QWORDs Dir; // 0:kr80_32.32

  while ( (unsigned __int64)&v49 <= *(_QWORD *)(v2 + 16) )
  {
    v63 = a1;
    v65 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v63;
    a2 = v65;
  }
  v64 = a2;
  v62 = a1;
  v55 = runtime.makemap_small(a1);
  v51 = (__int64 *)runtime.makemap_small(v55);
  Dir = `io/ioutil.ReadDir`(v62, v64);
  v39 = (_QWORD *)Dir._0;
  v40 = Dir._1;
  if ( Dir._3 != 0 )
  {
    v50 = (_QWORD *)Dir._0;
    v73 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(Dir._3 + 24LL))(v3);
    *(_OWORD *)v61 = 0;
    v4 = runtime.convTstring(v73._0, v73._1);
    v61[0] = &RTYPE_string;
    v61[1] = v4;
    v69 = fmt.Sprintf("Error: %s", 9, v61, 1, 1);
    v49 = v69._1;
    v60 = (uint8 *)v69._0;
    `p_struct { F uintptr; .autotmp_15 string }` = (`struct { F uintptr; .autotmp_15 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_15 string }`);
    `p_struct { F uintptr; .autotmp_15 string }`->.F = (uintptr)main.loopDirListing.func1;
    `p_struct { F uintptr; .autotmp_15 string }`->.autotmp_15.len = v49;
    if ( dword_B89DB0 != 0 )
    {
      v6 = runtime.gcWriteBarrier1();
      v5 = v60;
      *v6 = v60;
    }
    else
    {
      v5 = v60;
    }
    `p_struct { F uintptr; .autotmp_15 string }`->.autotmp_15.str = v5;
    runtime.newproc(`p_struct { F uintptr; .autotmp_15 string }`);
    v39 = v50;
    v40 = Dir._1;
  }
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  while ( v40 > v7 )
  {
    v54 = v9;
    v49 = v7;
    v45 = v8;
    v43 = v10;
    v59 = v39;
    v42 = *v39;
    v52 = v39[1];
    if ( (*(unsigned __int8 (__golang **)(__int64))(v42 + 24))(v52) != 0 )
    {
      v77 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v42 + 48))(v52);
      v60 = (uint8 *)v77._0;
      v78 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v42 + 48))(v52);
      v70 = runtime.concatstring3(0, v62, v64, L"/", 1, v78._0, v78._1);
      v58 = main.loopDirListing(v70._0, v70._1);
      v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, v60, v77._1);
      *v11 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v13 = runtime.gcWriteBarrier2();
        v12 = v58;
        *v13 = (void *)v58;
        v13[1] = (void *)v11[1];
      }
      else
      {
        v12 = v58;
      }
      v11[1] = v12;
      v14 = (*(__int64 (__golang **)(__int64))(v42 + 48))(v52);
      v16 = v45;
      v17 = v43 + 1;
      if ( v45 < v43 + 1 )
      {
        v48 = v15;
        v60 = (uint8 *)v14;
        v9 = runtime.growslice(1, &RTYPE_string);
        v17 = v18;
        v14 = (__int64)v60;
        v15 = v48;
      }
      else
      {
        v9 = v54;
      }
      v19 = 16 * (v17 - 1);
      *(_QWORD *)(v9 + v19 + 8) = v15;
      if ( dword_B89DB0 != 0 )
      {
        v20 = runtime.gcWriteBarrier2();
        *v20 = (void *)v14;
        v20[1] = *(void **)(v9 + v19);
      }
      *(_QWORD *)(v9 + v19) = v14;
    }
    else
    {
      v74 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v42 + 48))(v52);
      v71 = runtime.concatstring3(0, v62, v64, L"/", 1, v74._0, v74._1);
      v79 = os.Stat(v71._0, v71._1);
      v35 = v79._0;
      v36 = v79._1;
      if ( v79._2 != 0 )
      {
        v53 = v79._1;
        v75 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v79._2 + 24LL))(v79._3);
        *(_OWORD *)v61 = 0;
        v21 = runtime.convTstring(v75._0, v75._1);
        v61[0] = &RTYPE_string;
        v61[1] = v21;
        v72 = fmt.Sprintf("Error: %s", 9, v61, 1, 1);
        v60 = (uint8 *)v72._0;
        `p_struct { F uintptr; .autotmp_16 string }` = (`struct { F uintptr; .autotmp_16 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_16 string }`);
        `p_struct { F uintptr; .autotmp_16 string }`->.F = (uintptr)main.loopDirListing.func2;
        `p_struct { F uintptr; .autotmp_16 string }`->.autotmp_16.len = v72._1;
        if ( dword_B89DB0 != 0 )
        {
          v23 = runtime.gcWriteBarrier1();
          v22 = v60;
          *v23 = v60;
        }
        else
        {
          v22 = v60;
        }
        `p_struct { F uintptr; .autotmp_16 string }`->.autotmp_16.str = v22;
        runtime.newproc(`p_struct { F uintptr; .autotmp_16 string }`);
        v35 = v79._0;
        v36 = v53;
      }
      v41 = (*(__int64 (__golang **)(__int64))(v35 + 56))(v36);
      v76 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v42 + 48))(v52);
      v60 = (uint8 *)v76._0;
      v68 = strconv.FormatInt(v41, 10);
      LODWORD(v37) = v68._0;
      LODWORD(v38) = v68._1;
      v47 = v38;
      v57 = v37;
      v24 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v51, v60, v76._1);
      v24[1] = v47;
      if ( dword_B89DB0 != 0 )
      {
        v26 = runtime.gcWriteBarrier2();
        v25 = v57;
        *v26 = v57;
        v26[1] = *v24;
      }
      else
      {
        v25 = v57;
      }
      *v24 = v25;
      v9 = v54;
      v16 = v45;
      v17 = v43;
    }
    v46 = v16;
    v44 = v17;
    v54 = v9;
    if ( v9 != 0 )
    {
      v56 = runtime.convTslice(v9, v17, v16);
      v27 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, &unk_84C1A1, 3);
      *v27 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v29 = runtime.gcWriteBarrier2();
        v28 = v56;
        *v29 = (void *)v56;
        v29[1] = (void *)v27[1];
      }
      else
      {
        v28 = v56;
      }
      v27[1] = v28;
      v9 = v54;
    }
    if ( v51 != nullptr )
      v30 = *v51;
    else
      v30 = 0;
    if ( v30 > 0 )
    {
      v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "file", 4);
      *v31 = &`RTYPE_map[string]string`;
      if ( dword_B89DB0 != 0 )
      {
        v33 = runtime.gcWriteBarrier2();
        v32 = v51;
        *v33 = v51;
        v33[1] = (void *)v31[1];
      }
      else
      {
        v32 = v51;
      }
      v31[1] = v32;
      v9 = v54;
    }
    v39 = v59 + 2;
    v40 = Dir._1;
    v7 = v49 + 1;
    v8 = v46;
    v10 = v44;
  }
  return v55;
}


/* ---- main.loopDirListing.func1  @ ./brute_server_api.go:204  ---- */


/* ---- main.loopDirListing.func2  @ ./brute_server_api.go:213  ---- */


/* ---- main.loopDirListing_basic  @ ./brute_server_api.go:229  ---- */
// main.loopDirListing_basic
__int64 __golang main.loopDirListing_basic(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rdi
  void **v14; // r11
  __int64 v15; // rax
  uint8 *v16; // rdx
  void **v17; // r11
  void **v18; // rax
  void *v19; // rdx
  void **v20; // r11
  _QWORD *v21; // rax
  __int64 v22; // rdx
  void **v23; // r11
  _QWORD *v24; // rax
  __int64 v25; // rcx
  void **v26; // r11
  __int64 *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rbx
  void *v31; // rax
  void *v32; // rbx
  __int64 v33; // [rsp+0h] [rbp-A0h]
  __int64 v34; // [rsp+10h] [rbp-90h]
  __int64 v35; // [rsp+20h] [rbp-80h]
  unsigned __int64 v36; // [rsp+28h] [rbp-78h]
  void *v37; // [rsp+30h] [rbp-70h]
  __int64 v38; // [rsp+38h] [rbp-68h]
  __int64 v39; // [rsp+40h] [rbp-60h] BYREF
  __int64 v40; // [rsp+48h] [rbp-58h]
  __int64 v41; // [rsp+50h] [rbp-50h]
  __int64 v42; // [rsp+58h] [rbp-48h]
  __int64 v43; // [rsp+60h] [rbp-40h]
  __int64 v44; // [rsp+68h] [rbp-38h]
  void *v45; // [rsp+70h] [rbp-30h]
  uint8 *v46; // [rsp+78h] [rbp-28h]
  __int64 v47; // [rsp+80h] [rbp-20h]
  __int128 v48; // [rsp+88h] [rbp-18h] BYREF
  __int64 v49; // [rsp+A8h] [rbp+8h]
  __int64 v50; // [rsp+A8h] [rbp+8h]
  __int64 v51; // [rsp+B0h] [rbp+10h]
  __int64 v52; // [rsp+B0h] [rbp+10h]
  `struct { F uintptr; .autotmp_15 string }` *`p_struct { F uintptr; .autotmp_15 string }`; // 0:rax.8
  _2__DWORDs v54; // 0:kr60_8.8
  _2__QWORDs v55; // 0:kr20_16.16
  _2__QWORDs v56; // 0:kr30_16.16
  _2__QWORDs v57; // 0:kr70_16.16
  _2__QWORDs v58; // 0:kr80_16.16
  _2__QWORDs v59; // 0:kr90_16.16
  _4__QWORDs Dir; // 0:kr00_32.32
  _4__QWORDs v61; // 0:kr40_32.32

  while ( (unsigned __int64)&v39 <= *(_QWORD *)(v2 + 16) )
  {
    v50 = a1;
    v52 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v50;
    a2 = v52;
  }
  v49 = a1;
  v51 = a2;
  v44 = runtime.makemap_small(a1);
  v40 = runtime.makemap_small(v44);
  Dir = `io/ioutil.ReadDir`(v49, v51);
  v27 = (__int64 *)Dir._0;
  v28 = Dir._1;
  if ( Dir._3 != 0 )
    return v44;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( v28 > v3 )
  {
    v39 = v3;
    v36 = v4;
    v43 = v5;
    v35 = v6;
    v47 = (__int64)v27;
    v34 = *v27;
    v41 = v27[1];
    if ( (*(unsigned __int8 (__golang **)(__int64))(v34 + 24))(v41) != 0 )
    {
      v8 = (*(__int64 (__golang **)(__int64))(v34 + 48))(v41);
      v10 = v36;
      v11 = v35 + 1;
      if ( v36 < v35 + 1 )
      {
        v38 = v9;
        v46 = (uint8 *)v8;
        v5 = runtime.growslice(1, &RTYPE_string);
        v11 = v12;
        v8 = (__int64)v46;
        v9 = v38;
      }
      else
      {
        v5 = v43;
      }
      v13 = 16 * (v11 - 1);
      *(_QWORD *)(v5 + v13 + 8) = v9;
      if ( dword_B89DB0 != 0 )
      {
        v14 = runtime.gcWriteBarrier2();
        *v14 = (void *)v8;
        v14[1] = *(void **)(v5 + v13);
      }
      *(_QWORD *)(v5 + v13) = v8;
    }
    else
    {
      v57 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v34 + 48))(v41);
      v55 = runtime.concatstring3(0, v49, v51, L"/", 1, v57._0, v57._1);
      v61 = os.Stat(v55._0, v55._1);
      v29 = v61._0;
      v30 = v61._1;
      if ( v61._2 != 0 )
      {
        v42 = v61._1;
        v58 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v61._2 + 24LL))(v61._3);
        v48 = 0;
        v15 = runtime.convTstring(v58._0, v58._1);
        *(_QWORD *)&v48 = &RTYPE_string;
        *((_QWORD *)&v48 + 1) = v15;
        v56 = fmt.Sprintf("Error: %s", 9, &v48, 1, 1);
        v46 = (uint8 *)v56._0;
        `p_struct { F uintptr; .autotmp_15 string }` = (`struct { F uintptr; .autotmp_15 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_15 string }`);
        `p_struct { F uintptr; .autotmp_15 string }`->.F = (uintptr)main.loopDirListing_basic.func1;
        `p_struct { F uintptr; .autotmp_15 string }`->.autotmp_15.len = v56._1;
        if ( dword_B89DB0 != 0 )
        {
          v17 = runtime.gcWriteBarrier1();
          v16 = v46;
          *v17 = v46;
        }
        else
        {
          v16 = v46;
        }
        `p_struct { F uintptr; .autotmp_15 string }`->.autotmp_15.str = v16;
        runtime.newproc(`p_struct { F uintptr; .autotmp_15 string }`);
        v29 = v61._0;
        v30 = v42;
      }
      v33 = (*(__int64 (__golang **)(__int64))(v29 + 56))(v30);
      v59 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v34 + 48))(v41);
      v46 = (uint8 *)v59._0;
      v54 = strconv.FormatInt(v33, 10);
      LODWORD(v31) = v54._0;
      LODWORD(v32) = v54._1;
      v37 = v32;
      v45 = v31;
      v18 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v40, v46, v59._1);
      v18[1] = v37;
      if ( dword_B89DB0 != 0 )
      {
        v20 = runtime.gcWriteBarrier2();
        v19 = v45;
        *v20 = v45;
        v20[1] = *v18;
      }
      else
      {
        v19 = v45;
      }
      *v18 = v19;
      v10 = v36;
      v11 = v35;
      v5 = v43;
    }
    v27 = (__int64 *)(v47 + 16);
    v28 = Dir._1;
    v6 = v11;
    v4 = v10;
    v3 = v39 + 1;
  }
  v47 = runtime.convTslice(v5, v6, v4);
  v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v44, &unk_84C1A1, 3);
  *v21 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v23 = runtime.gcWriteBarrier2();
    v22 = v47;
    *v23 = (void *)v47;
    v23[1] = (void *)v21[1];
  }
  else
  {
    v22 = v47;
  }
  v21[1] = v22;
  v24 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v44, "file", 4);
  *v24 = &`RTYPE_map[string]string`;
  if ( dword_B89DB0 != 0 )
  {
    v26 = runtime.gcWriteBarrier2();
    v25 = v40;
    *v26 = (void *)v40;
    v26[1] = (void *)v24[1];
  }
  else
  {
    v25 = v40;
  }
  v24[1] = v25;
  return v44;
}


/* ---- main.loopDirListing_basic.func1  @ ./brute_server_api.go:243  ---- */


/* ---- main.br_serverconf  @ ./brute_server_api.go:254  ---- */
// main.br_serverconf
_2__QWORDs __golang main.br_serverconf(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void **v15; // r11
  _QWORD *v16; // rax
  __int64 v17; // rdx
  void **v18; // r11
  _QWORD *v19; // rax
  __int64 v20; // rcx
  void **v21; // r11
  _QWORD *v22; // rax
  __int64 v23; // rdx
  void **v24; // r11
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rax
  __int64 v28; // rdx
  void **v29; // r11
  _QWORD *v30; // rax
  __int64 v31; // rdx
  void **v32; // r11
  _QWORD *v33; // rax
  __int64 v34; // rdx
  void **v35; // r11
  _QWORD *v36; // rax
  __int64 v37; // rdx
  void **v38; // r11
  _QWORD *v39; // rax
  __int64 v40; // rdx
  void **v41; // r11
  _QWORD *v42; // rax
  __int64 v43; // rdx
  void **v44; // r11
  _QWORD *v45; // rax
  __int64 v46; // rdx
  void **v47; // r11
  _QWORD *v48; // rax
  __int64 v49; // rdx
  void **v50; // r11
  _QWORD *v51; // rax
  __int64 v52; // rcx
  void **v53; // r11
  unsigned __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rdx
  unsigned __int64 v57; // rbx
  _QWORD *v58; // rsi
  __int64 v59; // rdi
  unsigned __int64 v60; // r8
  _QWORD *v61; // r9
  __int64 v62; // r10
  __int64 v63; // r11
  __int64 i; // r12
  __int64 v65; // rax
  _QWORD *v66; // rax
  __int64 v67; // rdx
  void **v68; // rdx
  __int64 v69; // rax
  __int64 v70; // rdx
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rbx
  __int64 v73; // rax
  __int64 v74; // rsi
  void *v75; // r8
  void **v76; // r11
  _QWORD *v77; // rax
  __int64 v78; // rdx
  void **v79; // r8
  uint8 *v80; // r9
  __int64 v81; // r8
  unsigned __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rbx
  __int64 v85; // rsi
  void **v86; // r11
  _QWORD *v87; // rax
  __int64 v88; // rdx
  void **v89; // r8
  uint8 *v90; // r9
  __int64 v91; // r8
  unsigned __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rbx
  __int64 v95; // rsi
  void **v96; // r11
  __int64 v97; // rdi
  void **v98; // rax
  signed __int64 v99; // rcx
  unsigned __int64 v100; // rdx
  __int64 v101; // rbx
  __int64 *v102; // rsi
  unsigned __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // rdx
  void *v106; // rsi
  void **v107; // r11
  __int64 v108; // rdi
  void **v109; // rax
  __int64 v110; // rcx
  unsigned __int64 v111; // rdx
  unsigned __int64 v112; // rbx
  __int64 *v113; // rsi
  unsigned __int64 v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rdx
  void *v117; // rsi
  void **v118; // r11
  __int64 v119; // rdi
  void **v120; // rax
  __int64 v121; // rcx
  unsigned __int64 v122; // rdx
  __int64 v123; // rbx
  __int64 *v124; // rsi
  unsigned __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rdx
  void *v128; // rsi
  void **v129; // r11
  __int64 v130; // rcx
  _QWORD *v131; // rax
  __int64 v132; // rdx
  void **v133; // r11
  _QWORD *v134; // rax
  __int64 v135; // rdx
  void **v136; // r11
  _QWORD *v137; // rax
  __int64 v138; // rdx
  void **v139; // r11
  _QWORD *v140; // rax
  __int64 v141; // rdx
  void **v142; // r11
  _QWORD *v143; // rax
  __int64 v144; // rdx
  void **v145; // r11
  _QWORD *v146; // rax
  __int64 v147; // rdx
  void **v148; // r11
  _QWORD *v149; // rax
  __int64 v150; // rdx
  void **v151; // r11
  uint8 **v152; // rax
  uint8 *str; // rdx
  void **v154; // r11
  uint8 **v155; // rax
  uint8 *v156; // rsi
  void **v157; // r11
  __int64 v158; // rcx
  __int64 v159; // rdi
  __int64 v160; // rsi
  void *v161; // r9
  __int64 v162; // rcx
  __int64 v163; // rdi
  __int64 v164; // rax
  void **v165; // rax
  void *v166; // rcx
  void **v167; // r11
  uint8 *v168; // rcx
  void **v169; // r11
  _QWORD *v170; // rax
  void *v171; // rdx
  _QWORD *v172; // rax
  void *v173; // rcx
  _QWORD *v174; // rax
  __int64 v175; // rdx
  void **v176; // r11
  _QWORD *v177; // rax
  __int64 v178; // rsi
  void **v179; // r11
  _QWORD *v180; // rax
  __int64 v181; // rsi
  void **v182; // r11
  _QWORD *v183; // rax
  __int64 v184; // rsi
  void **v185; // r11
  _QWORD *v186; // rax
  __int64 v187; // rsi
  void **v188; // r11
  _QWORD *v189; // rax
  __int64 v190; // rdx
  void **v191; // r11
  _QWORD *v192; // rax
  __int64 v193; // rcx
  void **v194; // r11
  _QWORD *v195; // rax
  __int64 v196; // rdx
  void **v197; // r11
  _QWORD *v198; // rax
  __int64 v199; // rdx
  void **v200; // r11
  _QWORD *v201; // rax
  __int64 v202; // rdx
  void **v203; // r11
  _QWORD *v204; // rax
  __int64 v205; // rdx
  void **v206; // r11
  _QWORD *v207; // rax
  __int64 v208; // rsi
  void **v209; // r11
  _QWORD *v210; // rax
  __int64 v211; // rsi
  void **v212; // r11
  _QWORD *v213; // rax
  __int64 v214; // rcx
  void **v215; // r11
  _QWORD *v216; // rax
  __int64 v217; // rdx
  void **v218; // r11
  _QWORD *v219; // rax
  __int64 v220; // rsi
  void **v221; // r11
  _QWORD *v222; // rax
  char *v223; // rdx
  void *v224; // rsi
  _QWORD *v225; // rax
  __int64 v226; // rsi
  void **v227; // r11
  __int64 v228; // rax
  __int64 v229; // rdx
  unsigned __int64 v230; // rsi
  __int64 v231; // rdi
  __int64 v232; // rcx
  unsigned __int64 v233; // rbx
  unsigned __int8 v234; // r9
  char v235; // r9
  _QWORD *v236; // rax
  __int64 v237; // rsi
  void **v238; // r11
  _QWORD *v239; // rax
  __int64 v240; // rsi
  void **v241; // r11
  _QWORD *v242; // rax
  __int64 v243; // rdx
  void **v244; // r11
  _QWORD *v245; // rax
  __int64 v246; // rdx
  void **v247; // r11
  _QWORD *v248; // rax
  __int64 v249; // rsi
  void **v250; // r11
  _QWORD *v251; // rax
  __int64 v252; // rsi
  void **v253; // r11
  _QWORD *v254; // rax
  __int64 v255; // rdx
  void **v256; // r11
  _QWORD *v257; // rax
  __int64 v258; // rsi
  void **v259; // r11
  _QWORD *v260; // rax
  __int64 v261; // rsi
  void **v262; // r11
  _QWORD *v263; // rax
  __int64 v264; // rsi
  void **v265; // r11
  _QWORD *v266; // rax
  __int64 v267; // rsi
  void **v268; // r11
  _QWORD *v269; // rax
  __int64 v270; // rsi
  void **v271; // r11
  _QWORD *v272; // rax
  __int64 v273; // rsi
  void **v274; // r11
  _QWORD *v275; // rax
  __int64 v276; // rcx
  void **v277; // r11
  __int64 v278; // rbx
  char *v279; // rdx
  __int64 v280; // r9
  void **v281; // r10
  __int64 v282; // r11
  _BYTE *v283; // r12
  unsigned __int64 v284; // rdi
  __int64 v285; // rbx
  __int64 v286; // rbx
  void *v287; // rcx
  void *v288; // rbx
  void **v289; // r11
  void **v290; // r11
  __int64 v291; // rax
  __int64 v292; // rbx
  __int64 v293; // rcx
  __int64 v296; // [rsp+50h] [rbp-6D0h] BYREF
  void *v297; // [rsp+58h] [rbp-6C8h]
  void *v298; // [rsp+60h] [rbp-6C0h]
  __int64 v299; // [rsp+68h] [rbp-6B8h]
  __int64 v300; // [rsp+70h] [rbp-6B0h]
  __int64 v301; // [rsp+78h] [rbp-6A8h]
  __int64 v302; // [rsp+80h] [rbp-6A0h]
  void *v303; // [rsp+88h] [rbp-698h]
  __int64 v304; // [rsp+90h] [rbp-690h] BYREF
  __int64 v305; // [rsp+98h] [rbp-688h]
  __int64 v306; // [rsp+A0h] [rbp-680h]
  __int64 v307; // [rsp+A8h] [rbp-678h]
  __int64 v308; // [rsp+B0h] [rbp-670h]
  void *v309; // [rsp+B8h] [rbp-668h]
  void *v310; // [rsp+C0h] [rbp-660h]
  void *v311; // [rsp+C8h] [rbp-658h]
  signed __int64 v312; // [rsp+D0h] [rbp-650h]
  unsigned __int64 v313; // [rsp+D8h] [rbp-648h]
  __int64 v314; // [rsp+E0h] [rbp-640h]
  unsigned __int64 v315; // [rsp+E8h] [rbp-638h]
  __int64 v316; // [rsp+F0h] [rbp-630h]
  unsigned __int64 v317; // [rsp+F8h] [rbp-628h]
  __int64 v318; // [rsp+100h] [rbp-620h]
  __int64 v319; // [rsp+108h] [rbp-618h]
  unsigned __int64 v320; // [rsp+110h] [rbp-610h]
  __int64 v321; // [rsp+118h] [rbp-608h]
  __int64 v322; // [rsp+120h] [rbp-600h]
  __int64 v323; // [rsp+128h] [rbp-5F8h]
  char v324[32]; // [rsp+130h] [rbp-5F0h] BYREF
  char v325[32]; // [rsp+150h] [rbp-5D0h] BYREF
  void **v326; // [rsp+170h] [rbp-5B0h]
  char *v327; // [rsp+178h] [rbp-5A8h]
  __int64 v328; // [rsp+180h] [rbp-5A0h]
  __int64 v329; // [rsp+188h] [rbp-598h]
  __int64 v330; // [rsp+190h] [rbp-590h]
  __int64 v331; // [rsp+198h] [rbp-588h]
  __int64 v332; // [rsp+1A0h] [rbp-580h]
  __int64 v333; // [rsp+1A8h] [rbp-578h]
  void *v334; // [rsp+1B0h] [rbp-570h]
  __int64 v335; // [rsp+1B8h] [rbp-568h]
  __int64 v336; // [rsp+1C0h] [rbp-560h]
  __int64 v337; // [rsp+1C8h] [rbp-558h]
  __int64 v338; // [rsp+1D0h] [rbp-550h]
  __int64 v339; // [rsp+1D8h] [rbp-548h]
  __int64 v340; // [rsp+1E0h] [rbp-540h]
  void *v341; // [rsp+1E8h] [rbp-538h]
  void *v342; // [rsp+1F0h] [rbp-530h]
  void *v343; // [rsp+1F8h] [rbp-528h]
  __int64 v344; // [rsp+200h] [rbp-520h]
  __int64 v345; // [rsp+208h] [rbp-518h]
  __int64 v346; // [rsp+210h] [rbp-510h]
  _QWORD *v347; // [rsp+218h] [rbp-508h]
  _QWORD *v348; // [rsp+220h] [rbp-500h]
  _QWORD *v349; // [rsp+228h] [rbp-4F8h]
  __int64 v350; // [rsp+230h] [rbp-4F0h]
  __int64 v351; // [rsp+238h] [rbp-4E8h]
  _BYTE *v352; // [rsp+240h] [rbp-4E0h]
  __int64 v353; // [rsp+248h] [rbp-4D8h]
  __int64 v354; // [rsp+250h] [rbp-4D0h]
  __int64 v355; // [rsp+258h] [rbp-4C8h]
  __int64 v356; // [rsp+260h] [rbp-4C0h]
  __int64 v357; // [rsp+268h] [rbp-4B8h]
  __int64 v358; // [rsp+270h] [rbp-4B0h]
  __int64 v359; // [rsp+278h] [rbp-4A8h]
  __int64 v360; // [rsp+280h] [rbp-4A0h]
  __int64 v361; // [rsp+288h] [rbp-498h]
  __int64 v362; // [rsp+290h] [rbp-490h]
  __int64 v363; // [rsp+298h] [rbp-488h]
  __int64 v364; // [rsp+2A0h] [rbp-480h]
  uint8 *v365; // [rsp+2A8h] [rbp-478h]
  __int64 v366; // [rsp+2B0h] [rbp-470h]
  __int64 v367; // [rsp+2B8h] [rbp-468h]
  _QWORD *v368; // [rsp+2C0h] [rbp-460h]
  __int128 v369; // [rsp+2C8h] [rbp-458h] BYREF
  __int128 v370; // [rsp+2D8h] [rbp-448h]
  __int128 v371; // [rsp+2E8h] [rbp-438h]
  __int128 v372; // [rsp+2F8h] [rbp-428h] BYREF
  __int128 v373; // [rsp+308h] [rbp-418h]
  __int128 v374; // [rsp+318h] [rbp-408h]
  __int128 v375; // [rsp+328h] [rbp-3F8h] BYREF
  __int128 v376; // [rsp+338h] [rbp-3E8h]
  __int128 v377; // [rsp+348h] [rbp-3D8h]
  _QWORD v378[12]; // [rsp+358h] [rbp-3C8h] BYREF
  _QWORD v379[12]; // [rsp+3B8h] [rbp-368h] BYREF
  _QWORD v380[12]; // [rsp+418h] [rbp-308h] BYREF
  _QWORD v381[12]; // [rsp+478h] [rbp-2A8h] BYREF
  __int64 v382; // [rsp+4D8h] [rbp-248h]
  _QWORD v383[14]; // [rsp+4E0h] [rbp-240h]
  _BYTE v384[152]; // [rsp+550h] [rbp-1D0h] BYREF
  _BYTE v385[152]; // [rsp+5E8h] [rbp-138h] BYREF
  _QWORD v386[20]; // [rsp+680h] [rbp-A0h] BYREF
  __int64 v387; // [rsp+728h] [rbp+8h]
  __int64 v388; // [rsp+730h] [rbp+10h]
  __int64 v389; // [rsp+730h] [rbp+10h]
  __int64 v390; // [rsp+738h] [rbp+18h]
  __int64 v391; // [rsp+738h] [rbp+18h]
  _QWORD *v392; // [rsp+740h] [rbp+20h]
  `struct { F uintptr; .autotmp_82 string }` *`p_struct { F uintptr; .autotmp_82 string }`; // 0:rax.8
  _2__QWORDs v394; // 0:kr60_16.16
  _2__QWORDs v395; // 0:krC0_16.16
  _2__QWORDs v396; // 0:krD0_16.16
  _2__QWORDs v397; // 0:krE0_16.16
  _2__QWORDs v398; // 0:krF0_16.16
  _3__QWORDs v399; // 0:kr80_24.24
  _3__QWORDs v400; // 0:krA8_24.24
  _3__QWORDs v401; // 0:kr100_24.24
  _3__QWORDs v402; // 0:kr128_24.24
  _5__QWORDs File; // 0:kr30_40.40
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v304 <= *(_QWORD *)(v4 + 16) )
  {
    v387 = a1;
    v389 = a2;
    v391 = a3;
    v392 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v387;
    a2 = v389;
    a3 = v391;
    a4 = v392;
  }
  v390 = a3;
  v388 = a2;
  v368 = a4;
  v323 = a1;
  v5 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v5 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v351 = runtime.makemap_small(v5);
  v339 = runtime.makemap_small(v351);
  memset(v381, 0, sizeof(v381));
  v6 = runtime.mapiterinit(&`RTYPE_map[string][]string`, qword_B590A0, v381);
  while ( v381[0] != 0 )
  {
    v8 = *(_QWORD *)(v381[1] + 8LL);
    if ( v8 == 0 )
      runtime.panicIndex(0, v7, 0);
    v9 = *(_QWORD *)v381[1];
    v331 = *(_QWORD *)v381[0];
    v301 = *(_QWORD *)(v381[0] + 8LL);
    if ( *(_QWORD *)(v9 + 8) == 8 && **(_QWORD **)v9 == 0x6576697463616E69LL )
    {
      if ( v8 <= 1 )
        runtime.panicIndex(1, v7, 1);
      v367 = runtime.convTstring(*(_QWORD *)(v9 + 16), *(_QWORD *)(v9 + 24));
      v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v339, v331, v301);
      *v10 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v12 = runtime.gcWriteBarrier2();
        v11 = v367;
        *v12 = (void *)v367;
        v12[1] = (void *)v10[1];
      }
      else
      {
        v11 = v367;
      }
      v10[1] = v11;
    }
    else
    {
      if ( v8 <= 1 )
        runtime.panicIndex(1, v7, 1);
      v367 = runtime.convTstring(*(_QWORD *)(v9 + 16), *(_QWORD *)(v9 + 24));
      v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v351, v331, v301);
      *v13 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v15 = runtime.gcWriteBarrier2();
        v14 = v367;
        *v15 = (void *)v367;
        v15[1] = (void *)v13[1];
      }
      else
      {
        v14 = v367;
      }
      v13[1] = v14;
    }
    v6 = runtime.mapiternext(v381);
  }
  v333 = runtime.makemap_small(v6);
  v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v333, "active", 6);
  *v16 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v18 = runtime.gcWriteBarrier2();
    v17 = v351;
    *v18 = (void *)v351;
    v18[1] = (void *)v16[1];
  }
  else
  {
    v17 = v351;
  }
  v16[1] = v17;
  v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v333, "inactive", 8);
  *v19 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v21 = runtime.gcWriteBarrier2();
    v20 = v339;
    *v21 = (void *)v339;
    v21[1] = (void *)v19[1];
  }
  else
  {
    v20 = v339;
  }
  v19[1] = v20;
  v350 = runtime.makemap_small(v19);
  v367 = runtime.convTstring(*(_QWORD *)qword_B59038, *(_QWORD *)(qword_B59038 + 8));
  v22 = (_QWORD *)runtime.mapassign_faststr(
                    &`RTYPE_map[string]interface {}`,
                    v350,
                    *(_QWORD *)qword_B59030,
                    *(_QWORD *)(qword_B59030 + 8));
  *v22 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v24 = runtime.gcWriteBarrier2();
    v23 = v367;
    *v24 = (void *)v367;
    v24[1] = (void *)v22[1];
  }
  else
  {
    v23 = v367;
  }
  v22[1] = v23;
  v346 = runtime.makemap_small(v22);
  memset(v380, 0, sizeof(v380));
  v25 = runtime.mapiterinit(&`RTYPE_map[string]main.badger_cmd_struct`, qword_B591D0, v380);
  while ( v380[0] != 0 )
  {
    v300 = *(_QWORD *)(v380[0] + 8LL);
    v26 = *(_QWORD *)v380[0];
    v330 = *(_QWORD *)v380[0];
    v382 = *(_QWORD *)v380[1];
    qmemcpy(v383, (const void *)(v380[1] + 8LL), sizeof(v383));
    if ( v300 != 6
      || (*(_DWORD *)v26 != 1920234352 || *(_WORD *)(v26 + 4) != 25957)
      && (*(_DWORD *)v26 != 1920234348 || *(_WORD *)(v26 + 4) != 25957) )
    {
      v366 = runtime.makemap_small(v25);
      v367 = runtime.convTstring(v382, v383[0]);
      v27 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "description", 11);
      *v27 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v29 = runtime.gcWriteBarrier2();
        v28 = v367;
        *v29 = (void *)v367;
        v29[1] = (void *)v27[1];
      }
      else
      {
        v28 = v367;
      }
      v27[1] = v28;
      v367 = runtime.convTstring(v383[1], v383[2]);
      v30 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "supported_cmd", 13);
      *v30 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v32 = runtime.gcWriteBarrier2();
        v31 = v367;
        *v32 = (void *)v367;
        v32[1] = (void *)v30[1];
      }
      else
      {
        v31 = v367;
      }
      v30[1] = v31;
      v367 = runtime.convTstring(v383[3], v383[4]);
      v33 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "artifact", 8);
      *v33 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v35 = runtime.gcWriteBarrier2();
        v34 = v367;
        *v35 = (void *)v367;
        v35[1] = (void *)v33[1];
      }
      else
      {
        v34 = v367;
      }
      v33[1] = v34;
      v367 = runtime.convTstring(v383[5], v383[6]);
      v36 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "mainArgs", 8);
      *v36 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v38 = runtime.gcWriteBarrier2();
        v37 = v367;
        *v38 = (void *)v367;
        v38[1] = (void *)v36[1];
      }
      else
      {
        v37 = v367;
      }
      v36[1] = v37;
      v367 = runtime.convTstring(v383[7], v383[8]);
      v39 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "optionalArg", 11);
      *v39 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v41 = runtime.gcWriteBarrier2();
        v40 = v367;
        *v41 = (void *)v367;
        v41[1] = (void *)v39[1];
      }
      else
      {
        v40 = v367;
      }
      v39[1] = v40;
      v367 = runtime.convTstring(v383[9], v383[10]);
      v42 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "example", 7);
      *v42 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v44 = runtime.gcWriteBarrier2();
        v43 = v367;
        *v44 = (void *)v367;
        v44[1] = (void *)v42[1];
      }
      else
      {
        v43 = v367;
      }
      v42[1] = v43;
      v367 = runtime.convT64(v383[11]);
      v45 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "minimumArgCount", 15);
      *v45 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v47 = runtime.gcWriteBarrier2();
        v46 = v367;
        *v47 = (void *)v367;
        v47[1] = (void *)v45[1];
      }
      else
      {
        v46 = v367;
      }
      v45[1] = v46;
      v367 = runtime.convTstring(v383[12], v383[13]);
      v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v366, "badgerType", 10);
      *v48 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v50 = runtime.gcWriteBarrier2();
        v49 = v367;
        *v50 = (void *)v367;
        v50[1] = (void *)v48[1];
      }
      else
      {
        v49 = v367;
      }
      v48[1] = v49;
      v51 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v346, v330, v300);
      *v51 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v53 = runtime.gcWriteBarrier2();
        v52 = v366;
        *v53 = (void *)v366;
        v53[1] = (void *)v51[1];
      }
      else
      {
        v52 = v366;
      }
      v51[1] = v52;
    }
    v25 = runtime.mapiternext(v380);
  }
  memset(v379, 0, sizeof(v379));
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590B0, v379);
  v54 = 0;
  v55 = nullptr;
  v56 = 0;
  v57 = 0;
  v58 = nullptr;
  v59 = 0;
  v60 = 0;
  v61 = nullptr;
  v62 = 0;
  v63 = 0;
  for ( i = 0; ; i = v305 )
  {
    v314 = v59;
    v348 = v58;
    v316 = v62;
    v349 = v61;
    v312 = v56;
    v347 = v55;
    v305 = i;
    v306 = v63;
    if ( v379[0] == 0 )
      break;
    if ( *(RTYPE **)v379[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v379[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v317 = v60;
    v313 = v54;
    v315 = v57;
    v328 = *(_QWORD *)(v379[1] + 8LL);
    v65 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v328, "is_pvt", 6);
    if ( *(RTYPE **)v65 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v65, &RTYPE_bool, &`RTYPE_interface {}`);
    v322 = **(unsigned __int8 **)(v65 + 8);
    v66 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v328, "b_uid", 5);
    v67 = v306;
    if ( v322 != 0 )
      v67 = v306 + 1;
    if ( (RTYPE *)*v66 != &RTYPE_string )
      runtime.panicdottypeE(*v66, &RTYPE_string, &`RTYPE_interface {}`);
    v306 = v67;
    v68 = (void **)v66[1];
    v334 = *v68;
    v303 = v68[1];
    v321 = v305 + 1;
    v320 = v312 + 1;
    v69 = strings.Index(1, v305 + 1, v305, &unk_90F0A8);
    v70 = v305;
    if ( v69 >= 0 )
      v70 = v321;
    v305 = v70;
    v71 = v313;
    v72 = v320;
    if ( v313 < v320 )
      v73 = runtime.growslice(1, &RTYPE_string);
    else
      v73 = (__int64)v347;
    v312 = v72;
    v313 = v71;
    v74 = 16 * (v72 - 1);
    *(_QWORD *)(v73 + v74 + 8) = v303;
    if ( dword_B89DB0 != 0 )
    {
      v76 = runtime.gcWriteBarrier2();
      v75 = v334;
      *v76 = v334;
      v76[1] = *(void **)(v74 + v73);
    }
    else
    {
      v75 = v334;
    }
    v347 = (_QWORD *)v73;
    *(_QWORD *)(v73 + v74) = v75;
    v77 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v328, "b_uid", 5);
    if ( (RTYPE *)*v77 != &RTYPE_string )
      runtime.panicdottypeE(*v77, &RTYPE_string, &`RTYPE_interface {}`);
    v78 = v314 + 1;
    v79 = (void **)v77[1];
    v80 = (uint8 *)*v79;
    v81 = (__int64)v79[1];
    v82 = v315;
    if ( v315 < v314 + 1 )
    {
      v321 = v81;
      v365 = v80;
      v83 = runtime.growslice(1, &RTYPE_string);
      v81 = v321;
      v80 = v365;
      v78 = v84;
    }
    else
    {
      v83 = (__int64)v348;
    }
    v314 = v78;
    v315 = v82;
    v85 = 16 * (v78 - 1);
    *(_QWORD *)(v83 + v85 + 8) = v81;
    if ( dword_B89DB0 != 0 )
    {
      v86 = runtime.gcWriteBarrier2();
      *v86 = v80;
      v86[1] = *(void **)(v85 + v83);
    }
    v348 = (_QWORD *)v83;
    *(_QWORD *)(v83 + v85) = v80;
    v87 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v328, "b_l_ip", 6);
    if ( (RTYPE *)*v87 != &RTYPE_string )
      runtime.panicdottypeE(*v87, &RTYPE_string, &`RTYPE_interface {}`);
    v88 = v316 + 1;
    v89 = (void **)v87[1];
    v90 = (uint8 *)*v89;
    v91 = (__int64)v89[1];
    v92 = v317;
    if ( v317 < v316 + 1 )
    {
      v321 = v91;
      v365 = v90;
      v93 = runtime.growslice(1, &RTYPE_string);
      v91 = v321;
      v90 = v365;
      v88 = v94;
    }
    else
    {
      v93 = (__int64)v349;
    }
    v316 = v88;
    v317 = v92;
    v95 = 16 * (v88 - 1);
    *(_QWORD *)(v93 + v95 + 8) = v91;
    if ( dword_B89DB0 != 0 )
    {
      v96 = runtime.gcWriteBarrier2();
      *v96 = v90;
      v96[1] = *(void **)(v95 + v93);
    }
    v349 = (_QWORD *)v93;
    *(_QWORD *)(v93 + v95) = v90;
    runtime.mapiternext(v379);
    v54 = v313;
    v55 = v347;
    v56 = v312;
    v57 = v315;
    v58 = v348;
    v59 = v314;
    v60 = v317;
    v61 = v349;
    v62 = v316;
    v63 = v306;
  }
  v375 = 0;
  v376 = 0;
  v377 = 0;
  memset(v386, 0, 152);
  *(_QWORD *)&v376 = v386;
  HIDWORD(v375) = runtime.fastrand(v386, v57, v55, v97, v58, v60);
  v98 = (void **)v347;
  v99 = 0;
  v100 = 0;
  v101 = 0;
  v102 = &v296;
  while ( 1 )
  {
    v321 = v101;
    if ( v99 >= v312 )
      break;
    v320 = v99;
    v313 = v100;
    v347 = v102;
    v367 = (__int64)v98;
    v343 = *v98;
    v311 = v98[1];
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]bool`, &v375, v343, v311)._1 != 0 )
    {
      v103 = v313;
      v101 = v321;
      v104 = (__int64)v347;
    }
    else
    {
      *(_BYTE *)runtime.mapassign_faststr(&`RTYPE_map[string]bool`, &v375, v343, v311) = 1;
      v101 = v321 + 1;
      v103 = v313;
      if ( v313 < v321 + 1 )
        v104 = runtime.growslice(1, &RTYPE_string);
      else
        v104 = (__int64)v347;
      v105 = 16 * (v101 - 1);
      *(_QWORD *)(v104 + v105 + 8) = v311;
      if ( dword_B89DB0 != 0 )
      {
        v107 = runtime.gcWriteBarrier2();
        v106 = v343;
        *v107 = v343;
        v107[1] = *(void **)(v105 + v104);
      }
      else
      {
        v106 = v343;
      }
      *(_QWORD *)(v104 + v105) = v106;
    }
    v100 = v103;
    v102 = (__int64 *)v104;
    v99 = v320 + 1;
    v98 = (void **)(v367 + 16);
  }
  v372 = 0;
  v373 = 0;
  v374 = 0;
  memset(v385, 0, sizeof(v385));
  *(_QWORD *)&v373 = v385;
  HIDWORD(v372) = runtime.fastrand(v385, v101, v99, v108, v102, v312);
  v109 = (void **)v348;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = &v296;
  while ( 1 )
  {
    v320 = v112;
    if ( v110 >= v314 )
      break;
    v319 = v110;
    v315 = v111;
    v348 = v113;
    v367 = (__int64)v109;
    v342 = *v109;
    v310 = v109[1];
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]bool`, &v372, v342, v310)._1 != 0 )
    {
      v114 = v315;
      v112 = v320;
      v115 = (__int64)v348;
    }
    else
    {
      *(_BYTE *)runtime.mapassign_faststr(&`RTYPE_map[string]bool`, &v372, v342, v310) = 1;
      v112 = v320 + 1;
      v114 = v315;
      if ( v315 < v320 + 1 )
        v115 = runtime.growslice(1, &RTYPE_string);
      else
        v115 = (__int64)v348;
      v116 = 16 * (v112 - 1);
      *(_QWORD *)(v115 + v116 + 8) = v310;
      if ( dword_B89DB0 != 0 )
      {
        v118 = runtime.gcWriteBarrier2();
        v117 = v342;
        *v118 = v342;
        v118[1] = *(void **)(v116 + v115);
      }
      else
      {
        v117 = v342;
      }
      *(_QWORD *)(v115 + v116) = v117;
    }
    v111 = v114;
    v113 = (__int64 *)v115;
    v110 = v319 + 1;
    v109 = (void **)(v367 + 16);
  }
  v369 = 0;
  v370 = 0;
  v371 = 0;
  memset(v384, 0, sizeof(v384));
  *(_QWORD *)&v370 = v384;
  HIDWORD(v369) = runtime.fastrand(v384, v112, v110, v119, v113, v314);
  v120 = (void **)v349;
  v121 = 0;
  v122 = 0;
  v123 = 0;
  v124 = &v296;
  while ( 1 )
  {
    v319 = v123;
    if ( v121 >= v316 )
      break;
    v317 = v122;
    v349 = v124;
    v318 = v121;
    v367 = (__int64)v120;
    v341 = *v120;
    v309 = v120[1];
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]bool`, &v369, v341, v309)._1 != 0 )
    {
      v125 = v317;
      v123 = v319;
      v126 = (__int64)v349;
    }
    else
    {
      *(_BYTE *)runtime.mapassign_faststr(&`RTYPE_map[string]bool`, &v369, v341, v309) = 1;
      v123 = v319 + 1;
      v125 = v317;
      if ( v317 < v319 + 1 )
        v126 = runtime.growslice(1, &RTYPE_string);
      else
        v126 = (__int64)v349;
      v127 = 16 * (v123 - 1);
      *(_QWORD *)(v126 + v127 + 8) = v309;
      if ( dword_B89DB0 != 0 )
      {
        v129 = runtime.gcWriteBarrier2();
        v128 = v341;
        *v129 = v341;
        v129[1] = *(void **)(v127 + v126);
      }
      else
      {
        v128 = v341;
      }
      *(_QWORD *)(v126 + v127) = v128;
    }
    v122 = v125;
    v124 = (__int64 *)v126;
    v121 = v318 + 1;
    v120 = (void **)(v367 + 16);
  }
  v345 = runtime.makemap_small(v120);
  if ( qword_B590B0 != 0 )
    v130 = *(_QWORD *)qword_B590B0;
  else
    v130 = 0;
  v367 = runtime.convT64(v130);
  v131 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v345, "badgers", 7);
  *v131 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v133 = runtime.gcWriteBarrier2();
    v132 = v367;
    *v133 = (void *)v367;
    v133[1] = (void *)v131[1];
  }
  else
  {
    v132 = v367;
  }
  v131[1] = v132;
  v367 = runtime.convT64(v306);
  v134 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v345, "pivot_badgers", 13);
  *v134 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v136 = runtime.gcWriteBarrier2();
    v135 = v367;
    *v136 = (void *)v367;
    v136[1] = (void *)v134[1];
  }
  else
  {
    v135 = v367;
  }
  v134[1] = v135;
  v367 = runtime.convT64(v305);
  v137 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v345, "privileged_badgers", 18);
  *v137 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v139 = runtime.gcWriteBarrier2();
    v138 = v367;
    *v139 = (void *)v367;
    v139[1] = (void *)v137[1];
  }
  else
  {
    v138 = v367;
  }
  v137[1] = v138;
  v367 = runtime.convT64(v321);
  v140 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v345, "workstations", 12);
  *v140 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v142 = runtime.gcWriteBarrier2();
    v141 = v367;
    *v142 = (void *)v367;
    v142[1] = (void *)v140[1];
  }
  else
  {
    v141 = v367;
  }
  v140[1] = v141;
  v367 = runtime.convT64(v320);
  v143 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v345, "users", 5);
  *v143 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v145 = runtime.gcWriteBarrier2();
    v144 = v367;
    *v145 = (void *)v367;
    v145[1] = (void *)v143[1];
  }
  else
  {
    v144 = v367;
  }
  v143[1] = v144;
  v367 = runtime.convT64(v319);
  v146 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v345, "external_ip_list", 16);
  *v146 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v148 = runtime.gcWriteBarrier2();
    v147 = v367;
    *v148 = (void *)v367;
    v148[1] = (void *)v146[1];
  }
  else
  {
    v147 = v367;
  }
  v146[1] = v147;
  v367 = runtime.convTstring(qword_B59770, qword_B59778);
  v149 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v345, "web_activity", 12);
  *v149 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v151 = runtime.gcWriteBarrier2();
    v150 = v367;
    *v151 = (void *)v367;
    v151[1] = (void *)v149[1];
  }
  else
  {
    v150 = v367;
  }
  v149[1] = v150;
  v335 = runtime.makemap_small(v149);
  v152 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v335, "psexec_svc_name", 15);
  str = sTransactionbro.str;
  v152[1] = (uint8 *)sTransactionbro.len;
  if ( dword_B89DB0 != 0 )
  {
    v154 = runtime.gcWriteBarrier2();
    *v154 = str;
    v154[1] = *v152;
  }
  *v152 = str;
  v155 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v335, "psexec_svc_desc", 15);
  v156 = sManagesUnivers.str;
  v155[1] = (uint8 *)sManagesUnivers.len;
  if ( dword_B89DB0 != 0 )
  {
    v157 = runtime.gcWriteBarrier2();
    *v157 = v156;
    v157[1] = *v155;
  }
  *v155 = v156;
  v336 = qword_B590C0;
  memset(v381, 0, sizeof(v381));
  runtime.mapiterinit(&`RTYPE_map[string][]string`, qword_B590C0, v381);
  while ( v381[0] != 0 )
  {
    v327 = *(char **)v381[1];
    v161 = *(void **)(v381[1] + 8LL);
    v297 = v161;
    v162 = *(_QWORD *)v381[0];
    v329 = *(_QWORD *)v381[0];
    v163 = *(_QWORD *)(v381[0] + 8LL);
    v299 = v163;
    v298 = *(void **)(v381[1] + 16LL);
    v164 = 0;
    while ( v164 < (__int64)v161 )
    {
      v307 = v164;
      v321 = 16 * v164;
      v401 = runtime.stringtoslicebyte(v325);
      if ( v401._2 < 2u )
        runtime.panicSliceAcap(v401._0, v401._1, 2);
      v352 = (_BYTE *)v401._0;
      v402 = strings.genSplit(*(_QWORD *)&v327[v321], *(_QWORD *)&v327[v321 + 8], &unk_910A68, 1, 0, -1);
      v326 = (void **)v402._0;
      v296 = v402._1;
      memset(v378, 0, sizeof(v378));
      runtime.mapiterinit(&`RTYPE_map[string][]uint8`, qword_B591D8, v378);
      v279 = v327;
      v280 = v321;
      v281 = v326;
      v282 = v296;
      v283 = v352;
      while ( v378[0] != 0 )
      {
        v284 = *(_QWORD *)(v378[1] + 8LL);
        if ( v284 == 0 )
          runtime.panicIndex(0, v378[1], 0);
        v285 = *(_QWORD *)v378[1];
        if ( *v283 == **(_BYTE **)v378[1] )
        {
          if ( v284 <= 1 )
            runtime.panicIndex(1, v285, 1);
          v286 = *(unsigned __int8 *)(v285 + 1);
          if ( v283[1] == (_BYTE)v286 )
          {
            if ( v282 == 0 )
              runtime.panicIndex(0, v286, 0);
            v287 = *(void **)(v378[0] + 8LL);
            v288 = *(void **)v378[0];
            v281[1] = v287;
            if ( dword_B89DB0 != 0 )
            {
              v289 = runtime.gcWriteBarrier2();
              *v289 = v288;
              v289[1] = *v281;
            }
            *v281 = v288;
            *(_QWORD *)&v279[v280 + 8] = v287;
            if ( dword_B89DB0 != 0 )
            {
              v290 = runtime.gcWriteBarrier2();
              *v290 = v288;
              v290[1] = *(void **)&v279[v280];
            }
            *(_QWORD *)&v279[v280] = v288;
          }
        }
        runtime.mapiternext(v378);
        v279 = v327;
        v280 = v321;
        v281 = v326;
        v282 = v296;
        v283 = v352;
      }
      v164 = v307 + 1;
      v162 = v329;
      v163 = v299;
      v161 = v297;
    }
    v165 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, v336, v162, v163);
    v165[1] = v297;
    v165[2] = v298;
    if ( dword_B89DB0 != 0 )
    {
      v167 = runtime.gcWriteBarrier2();
      v166 = v327;
      *v167 = v327;
      v167[1] = *v165;
    }
    else
    {
      v166 = v327;
    }
    *v165 = v166;
    runtime.mapiternext(v381);
  }
  File = os.ReadFile("logs/watchlist.log", 18, v158, v159, v160);
  v308 = File._3;
  v340 = File._4;
  v394 = runtime.slicebytetostring(0, File._0, File._1);
  v399 = strings.genSplit(v394._0, v394._1, unk_90EFF0, 1, 0, -1);
  v291 = v399._0;
  v292 = v399._1;
  v293 = v399._2;
  if ( (__int64)v399._1 > 100 )
  {
    v293 = v399._2 - 100LL;
    v291 = v399._0 + 1600LL;
    v292 = v399._1 - 100LL;
  }
  strings.Join(v291, v292, v293, unk_90EFF0, 1);
  v400 = runtime.stringtoslicebyte(v324);
  v332 = v400._0;
  v302 = v400._1;
  if ( v308 != 0 )
  {
    v398 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v308 + 24))(v340);
    v321 = v398._1;
    v365 = (uint8 *)v398._0;
    `p_struct { F uintptr; .autotmp_82 string }` = (`struct { F uintptr; .autotmp_82 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_82 string }`);
    `p_struct { F uintptr; .autotmp_82 string }`->.F = (uintptr)main.br_serverconf.func1;
    `p_struct { F uintptr; .autotmp_82 string }`->.autotmp_82.len = v321;
    if ( dword_B89DB0 != 0 )
    {
      v169 = runtime.gcWriteBarrier1();
      v168 = v365;
      *v169 = v365;
    }
    else
    {
      v168 = v365;
    }
    `p_struct { F uintptr; .autotmp_82 string }`->.autotmp_82.str = v168;
    runtime.newproc(`p_struct { F uintptr; .autotmp_82 string }`);
  }
  v344 = main.loopDirListing((__int64)"./downloads", 11);
  v338 = runtime.makemap(&`RTYPE_map[string]interface {}`, 27, 0);
  v170 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "access", 6);
  *v170 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v171 = (void *)v170[1];
    *runtime.gcWriteBarrier1() = v171;
  }
  v170[1] = &unk_B2D6C8;
  v172 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "status", 6);
  *v172 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v173 = (void *)v172[1];
    *runtime.gcWriteBarrier1() = v173;
  }
  v172[1] = &unk_B2D6C8;
  v367 = runtime.convT64(v323);
  v174 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "task", 4);
  *v174 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v176 = runtime.gcWriteBarrier2();
    v175 = v367;
    *v176 = (void *)v367;
    v176[1] = (void *)v174[1];
  }
  else
  {
    v175 = v367;
  }
  v174[1] = v175;
  v364 = qword_B59100;
  v177 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "listeners", 9);
  *v177 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v179 = runtime.gcWriteBarrier2();
    v178 = v364;
    *v179 = (void *)v364;
    v179[1] = (void *)v177[1];
  }
  else
  {
    v178 = v364;
  }
  v177[1] = v178;
  v363 = qword_B590B0;
  v180 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "badgers", 7);
  *v180 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v182 = runtime.gcWriteBarrier2();
    v181 = v363;
    *v182 = (void *)v363;
    v182[1] = (void *)v180[1];
  }
  else
  {
    v181 = v363;
  }
  v180[1] = v181;
  v183 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "users", 5);
  *v183 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v185 = runtime.gcWriteBarrier2();
    v184 = v333;
    *v185 = (void *)v333;
    v185[1] = (void *)v183[1];
  }
  else
  {
    v184 = v333;
  }
  v183[1] = v184;
  v362 = qword_B590A8;
  v186 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "user_list", 9);
  *v186 = &`RTYPE_map[string]string`;
  if ( dword_B89DB0 != 0 )
  {
    v188 = runtime.gcWriteBarrier2();
    v187 = v362;
    *v188 = (void *)v362;
    v188[1] = (void *)v186[1];
  }
  else
  {
    v187 = v362;
  }
  v186[1] = v187;
  v367 = runtime.convTslice(qword_B59AD0, qword_B59AD8, qword_B59AE0);
  v189 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "credentials", 11);
  *v189 = &`RTYPE_[]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v191 = runtime.gcWriteBarrier2();
    v190 = v367;
    *v191 = (void *)v367;
    v191[1] = (void *)v189[1];
  }
  else
  {
    v190 = v367;
  }
  v189[1] = v190;
  v192 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "badger_q", 8);
  *v192 = &`RTYPE_map[string][]string`;
  if ( dword_B89DB0 != 0 )
  {
    v194 = runtime.gcWriteBarrier2();
    v193 = v336;
    *v194 = (void *)v336;
    v194[1] = (void *)v192[1];
  }
  else
  {
    v193 = v336;
  }
  v192[1] = v193;
  v367 = runtime.convTstring(*(_QWORD *)qword_B59028, *(_QWORD *)(qword_B59028 + 8));
  v195 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "c2_handler", 10);
  *v195 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v197 = runtime.gcWriteBarrier2();
    v196 = v367;
    *v197 = (void *)v367;
    v197[1] = (void *)v195[1];
  }
  else
  {
    v196 = v367;
  }
  v195[1] = v196;
  v367 = runtime.convTstring(*(_QWORD *)qword_B59050, *(_QWORD *)(qword_B59050 + 8));
  v198 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "ssl_key", 7);
  *v198 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v200 = runtime.gcWriteBarrier2();
    v199 = v367;
    *v200 = (void *)v367;
    v200[1] = (void *)v198[1];
  }
  else
  {
    v199 = v367;
  }
  v198[1] = v199;
  v367 = runtime.convTstring(*(_QWORD *)qword_B59048, *(_QWORD *)(qword_B59048 + 8));
  v201 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "ssl_cert", 8);
  *v201 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v203 = runtime.gcWriteBarrier2();
    v202 = v367;
    *v203 = (void *)v367;
    v203[1] = (void *)v201[1];
  }
  else
  {
    v202 = v367;
  }
  v201[1] = v202;
  v367 = runtime.convTstring(qword_B59780, qword_B59788);
  v204 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "comm_enc_key", 12);
  *v204 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v206 = runtime.gcWriteBarrier2();
    v205 = v367;
    *v206 = (void *)v367;
    v206[1] = (void *)v204[1];
  }
  else
  {
    v205 = v367;
  }
  v204[1] = v205;
  v207 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "cmdMap", 6);
  *v207 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v209 = runtime.gcWriteBarrier2();
    v208 = v346;
    *v209 = (void *)v346;
    v209[1] = (void *)v207[1];
  }
  else
  {
    v208 = v346;
  }
  v207[1] = v208;
  v361 = qword_B59108;
  v210 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "payload_config", 14);
  *v210 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v212 = runtime.gcWriteBarrier2();
    v211 = v361;
    *v212 = (void *)v361;
    v212[1] = (void *)v210[1];
  }
  else
  {
    v211 = v361;
  }
  v210[1] = v211;
  v367 = runtime.convTslice(qword_B59A70, qword_B59A78, qword_B59A80);
  v213 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "autoruns", 8);
  *v213 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v215 = runtime.gcWriteBarrier2();
    v214 = v367;
    *v215 = (void *)v367;
    v215[1] = (void *)v213[1];
  }
  else
  {
    v214 = v367;
  }
  v213[1] = v214;
  v367 = runtime.convT64(qword_B89908);
  v216 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "badger_counter", 14);
  *v216 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v218 = runtime.gcWriteBarrier2();
    v217 = v367;
    *v218 = (void *)v367;
    v218[1] = (void *)v216[1];
  }
  else
  {
    v217 = v367;
  }
  v216[1] = v217;
  v219 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "dashboard", 9);
  *v219 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v221 = runtime.gcWriteBarrier2();
    v220 = v345;
    *v221 = (void *)v345;
    v221[1] = (void *)v219[1];
  }
  else
  {
    v220 = v345;
  }
  v219[1] = v220;
  v323 = (unsigned __int8)byte_B89829;
  v222 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "dns_debug", 9);
  *v222 = &RTYPE_bool;
  v223 = (char *)&unk_B2D6C0 + 8 * v323;
  if ( dword_B89DB0 != 0 )
  {
    v224 = (void *)v222[1];
    *runtime.gcWriteBarrier1() = v224;
  }
  v222[1] = v223;
  v225 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "psexec_config", 13);
  *v225 = &`RTYPE_map[string]string`;
  if ( dword_B89DB0 != 0 )
  {
    v227 = runtime.gcWriteBarrier2();
    v226 = v335;
    *v227 = (void *)v335;
    v227[1] = (void *)v225[1];
  }
  else
  {
    v226 = v335;
  }
  v225[1] = v226;
  v304 = qword_B59A38;
  v323 = 2 * qword_B59A38;
  v337 = qword_B59A30;
  v228 = runtime.makeslice(&RTYPE_uint8, 2 * qword_B59A38, 2 * qword_B59A38);
  v229 = v304;
  v230 = v323;
  v231 = v337;
  v232 = 0;
  v233 = 0;
  while ( v232 < v229 )
  {
    v234 = *(_BYTE *)(v232 + v231);
    if ( v233 >= v230 )
      runtime.panicIndex(v233, v233, v230);
    *(_BYTE *)(v228 + v233) = a0123456789abcd[v234 >> 4];
    v235 = a0123456789abcd[v234 & 0xF];
    if ( v230 <= v233 + 1 )
      runtime.panicIndex(v233 + 1, v233, v230);
    *(_BYTE *)(v233 + v228 + 1) = v235;
    ++v232;
    v233 += 2LL;
  }
  v395 = runtime.slicebytetostring(0, v228, v230);
  v367 = runtime.convTstring(v395._0, v395._1);
  v236 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "stage_key", 9);
  *v236 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v238 = runtime.gcWriteBarrier2();
    v237 = v367;
    *v238 = (void *)v367;
    v238[1] = (void *)v236[1];
  }
  else
  {
    v237 = v367;
  }
  v236[1] = v237;
  v360 = qword_B59078;
  v239 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "tcp_listeners", 13);
  *v239 = &`RTYPE_map[string][]string`;
  if ( dword_B89DB0 != 0 )
  {
    v241 = runtime.gcWriteBarrier2();
    v240 = v360;
    *v241 = (void *)v360;
    v241[1] = (void *)v239[1];
  }
  else
  {
    v240 = v360;
  }
  v239[1] = v240;
  v359 = qword_B59080;
  v242 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "click_script", 12);
  *v242 = &`RTYPE_map[string][]string`;
  if ( dword_B89DB0 != 0 )
  {
    v244 = runtime.gcWriteBarrier2();
    v243 = v359;
    *v244 = (void *)v359;
    v244[1] = (void *)v242[1];
  }
  else
  {
    v243 = v359;
  }
  v242[1] = v243;
  v367 = runtime.convTslice(qword_B59A50, qword_B59A58, qword_B59A60);
  v245 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "server_bind", 11);
  *v245 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v247 = runtime.gcWriteBarrier2();
    v246 = v367;
    *v247 = (void *)v367;
    v247[1] = (void *)v245[1];
  }
  else
  {
    v246 = v367;
  }
  v245[1] = v246;
  v358 = qword_B590F8;
  v248 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "webhook_listener", 16);
  *v248 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v250 = runtime.gcWriteBarrier2();
    v249 = v358;
    *v250 = (void *)v358;
    v250[1] = (void *)v248[1];
  }
  else
  {
    v249 = v358;
  }
  v248[1] = v249;
  v251 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "downloads", 9);
  *v251 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v253 = runtime.gcWriteBarrier2();
    v252 = v344;
    *v253 = (void *)v344;
    v253[1] = (void *)v251[1];
  }
  else
  {
    v252 = v344;
  }
  v251[1] = v252;
  v396 = runtime.slicebytetostring(0, v332, v302);
  v367 = runtime.convTstring(v396._0, v396._1);
  v254 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "watchlistfull, min", 9);
  *v254 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v256 = runtime.gcWriteBarrier2();
    v255 = v367;
    *v256 = (void *)v367;
    v256[1] = (void *)v254[1];
  }
  else
  {
    v255 = v367;
  }
  v254[1] = v255;
  if ( qword_B59188 != 0 )
  {
    v357 = qword_B59188;
    v257 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "register_obj", 12);
    *v257 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v259 = runtime.gcWriteBarrier2();
      v258 = v357;
      *v259 = (void *)v357;
      v259[1] = (void *)v257[1];
    }
    else
    {
      v258 = v357;
    }
    v257[1] = v258;
  }
  if ( qword_B59190 != 0 )
  {
    v356 = qword_B59190;
    v260 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "register_pe", 11);
    *v260 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v262 = runtime.gcWriteBarrier2();
      v261 = v356;
      *v262 = (void *)v356;
      v262[1] = (void *)v260[1];
    }
    else
    {
      v261 = v356;
    }
    v260[1] = v261;
  }
  if ( qword_B591A0 != 0 )
  {
    v355 = qword_B591A0;
    v263 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "register_exe", 12);
    *v263 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v265 = runtime.gcWriteBarrier2();
      v264 = v355;
      *v265 = (void *)v355;
      v265[1] = (void *)v263[1];
    }
    else
    {
      v264 = v355;
    }
    v263[1] = v264;
  }
  if ( qword_B59198 != 0 )
  {
    v354 = qword_B59198;
    v266 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "register_pe_inline", 18);
    *v266 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v268 = runtime.gcWriteBarrier2();
      v267 = v354;
      *v268 = (void *)v354;
      v268[1] = (void *)v266[1];
    }
    else
    {
      v267 = v354;
    }
    v266[1] = v267;
  }
  if ( qword_B591A8 != 0 )
  {
    v353 = qword_B591A8;
    v269 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "register_dll", 12);
    *v269 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v271 = runtime.gcWriteBarrier2();
      v270 = v353;
      *v271 = (void *)v353;
      v271[1] = (void *)v269[1];
    }
    else
    {
      v270 = v353;
    }
    v269[1] = v270;
  }
  if ( *(_QWORD *)(qword_B59030 + 8) == v390
    && (unsigned __int8)runtime.memequal(v388, *(_QWORD *)qword_B59030, v390) != 0 )
  {
    v272 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "admin_list", 10);
    *v272 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v274 = runtime.gcWriteBarrier2();
      v273 = v350;
      *v274 = (void *)v350;
      v274[1] = (void *)v272[1];
    }
    else
    {
      v273 = v350;
    }
    v272[1] = v273;
    v362 = qword_B590A8;
    v275 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v338, "user_list", 9);
    *v275 = &`RTYPE_map[string]string`;
    if ( dword_B89DB0 != 0 )
    {
      v277 = runtime.gcWriteBarrier2();
      v276 = v362;
      *v277 = (void *)v362;
      v277[1] = (void *)v275[1];
    }
    else
    {
      v276 = v362;
    }
    v275[1] = v276;
  }
  v278 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v278 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v278);
  v397 = main.write_websocket(v368, v338);
  result._0 = v397._0;
  result._1 = v397._1;
  return result;
}


/* ---- main.br_serverconf.func1  @ ./brute_server_api.go:344  ---- */


/* ---- main.parseMITREmap  @ ./brute_server_api.go:400  ---- */
// main.parseMITREmap
__int64 __golang main.parseMITREmap(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 i; // rdx
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // r12
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void **v15; // r11
  _QWORD *v16; // rax
  __int64 v17; // r8
  void **v18; // r11
  __int64 v19; // rbx
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  void **v23; // r11
  _QWORD *v24; // rax
  __int64 v25; // rdx
  void **v26; // r11
  _QWORD *v27; // rax
  __int64 v28; // rcx
  void **v29; // r11
  __int64 v31; // r13
  __int64 v32; // rbx
  __int64 *v33; // rcx
  __int64 v34; // r15
  __int64 v35; // rax
  __int64 *v36; // rdx
  _QWORD *v37; // rax
  __int64 v38; // rdx
  void **v39; // r11
  _QWORD *v40; // rax
  __int64 v41; // r8
  void **v42; // r11
  __int64 v43; // rbx
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  void *v46; // rdx
  void **v47; // r11
  _QWORD *v48; // rax
  __int64 v49; // rdx
  void **v50; // r11
  __int64 v51; // rbx
  __int64 v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  void **v55; // r11
  __int64 v56; // [rsp+50h] [rbp-150h]
  __int64 v57; // [rsp+58h] [rbp-148h]
  __int64 v58; // [rsp+60h] [rbp-140h]
  __int64 v59; // [rsp+68h] [rbp-138h]
  unsigned __int64 v60; // [rsp+70h] [rbp-130h]
  __int64 v61; // [rsp+78h] [rbp-128h]
  __int64 v62; // [rsp+80h] [rbp-120h]
  __int64 v63; // [rsp+80h] [rbp-120h]
  unsigned __int64 v64; // [rsp+88h] [rbp-118h]
  unsigned __int64 v65; // [rsp+88h] [rbp-118h]
  __int64 v66; // [rsp+90h] [rbp-110h] BYREF
  unsigned __int64 v67; // [rsp+98h] [rbp-108h]
  __int64 v68; // [rsp+A0h] [rbp-100h]
  __int64 v69; // [rsp+A8h] [rbp-F8h]
  __int64 v70; // [rsp+B0h] [rbp-F0h]
  __int64 v71; // [rsp+B8h] [rbp-E8h]
  __int64 v72; // [rsp+C0h] [rbp-E0h]
  __int64 v73; // [rsp+C8h] [rbp-D8h]
  __int64 v74; // [rsp+D0h] [rbp-D0h]
  __int64 v75; // [rsp+D8h] [rbp-C8h]
  __int64 v76; // [rsp+E0h] [rbp-C0h]
  void *v77; // [rsp+E8h] [rbp-B8h]
  __int64 v78; // [rsp+F0h] [rbp-B0h]
  __int64 v79; // [rsp+F8h] [rbp-A8h]
  __int64 v80; // [rsp+100h] [rbp-A0h]
  __int64 v81; // [rsp+108h] [rbp-98h]
  __int64 v82; // [rsp+110h] [rbp-90h]
  __int128 v83; // [rsp+118h] [rbp-88h]
  __int128 v84; // [rsp+128h] [rbp-78h]
  _QWORD v85[13]; // [rsp+138h] [rbp-68h] BYREF
  __int64 v86; // [rsp+1A8h] [rbp+8h]
  __int64 v87; // [rsp+1A8h] [rbp+8h]
  __int64 v88; // [rsp+1B0h] [rbp+10h]
  __int64 v89; // [rsp+1B0h] [rbp+10h]
  __int64 v90; // [rsp+1B8h] [rbp+18h]

  while ( (unsigned __int64)&v66 <= *(_QWORD *)(v3 + 16) )
  {
    v87 = a1;
    v89 = a2;
    v90 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v87;
    a2 = v89;
    a3 = v90;
  }
  v88 = a2;
  v86 = a1;
  v81 = a3;
  v74 = runtime.makemap_small(a1);
  memset(v85, 0, 96);
  runtime.mapiterinit(&`RTYPE_map[string][]interface {}`, v81, v85);
  v4 = 0;
  v5 = 0;
  for ( i = 0; ; i = v62 )
  {
    v75 = v5;
    v64 = v4;
    v63 = i;
    if ( v85[0] == 0 )
      break;
    v7 = *(_QWORD *)v85[1];
    v70 = *(_QWORD *)v85[1];
    v71 = *(_QWORD *)v85[0];
    v8 = *(_QWORD *)(v85[1] + 8LL);
    v56 = v8;
    v57 = *(_QWORD *)(v85[0] + 8LL);
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    while ( 1 )
    {
      v66 = v12;
      v76 = v11;
      v67 = v10;
      if ( v9 >= v8 )
        break;
      v31 = v9;
      v32 = 16 * v9;
      v82 = 0;
      v83 = 0;
      v84 = 0;
      v33 = *(__int64 **)(v32 + v7 + 8);
      if ( *(RTYPE **)(v32 + v7) != &RTYPE_main.MitreStruct )
        runtime.panicdottypeE(*(_QWORD *)(v32 + v7), &RTYPE_main.MitreStruct, &`RTYPE_interface {}`);
      v69 = v31;
      v68 = v32;
      v82 = *v33;
      v83 = *(_OWORD *)(v33 + 1);
      v84 = *(_OWORD *)(v33 + 3);
      v73 = *((_QWORD *)&v83 + 1);
      v34 = v84;
      v61 = v84;
      v58 = 0;
      v60 = 0;
      v72 = 0;
      v59 = 0;
      while ( v58 < v34 )
      {
        v78 = runtime.makemap_small(v58);
        v80 = runtime.convTstring(*(_QWORD *)(v73 + 16 * v58), *(_QWORD *)(v73 + 16 * v58 + 8));
        v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v78, "name", 4);
        *v48 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v50 = runtime.gcWriteBarrier2();
          v49 = v80;
          *v50 = (void *)v80;
          v50[1] = (void *)v48[1];
        }
        else
        {
          v49 = v80;
        }
        v48[1] = v49;
        v51 = v59 + 1;
        if ( v60 < v59 + 1 )
        {
          v52 = runtime.growslice(1, &`RTYPE_map[string]interface {}`);
        }
        else
        {
          v52 = v72;
          v53 = v60;
        }
        if ( dword_B89DB0 != 0 )
        {
          v55 = runtime.gcWriteBarrier2();
          v54 = v78;
          *v55 = (void *)v78;
          v55[1] = *(void **)(v52 + 8 * v51 - 8);
        }
        else
        {
          v54 = v78;
        }
        *(_QWORD *)(v52 + 8 * v51 - 8) = v54;
        v34 = v61;
        ++v58;
        v60 = v53;
        v72 = v52;
        v59 = v51;
      }
      v35 = runtime.makemap_small(v58);
      v82 = 0;
      v83 = 0;
      v84 = 0;
      v36 = *(__int64 **)(v68 + v70 + 8);
      if ( *(RTYPE **)(v68 + v70) != &RTYPE_main.MitreStruct )
        runtime.panicdottypeE(*(_QWORD *)(v68 + v70), &RTYPE_main.MitreStruct, &`RTYPE_interface {}`);
      v77 = (void *)v35;
      v82 = *v36;
      v83 = *(_OWORD *)(v36 + 1);
      v84 = *(_OWORD *)(v36 + 3);
      v80 = runtime.convTstring(v82, v83);
      v37 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "name", 4);
      *v37 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v39 = runtime.gcWriteBarrier2();
        v38 = v80;
        *v39 = (void *)v80;
        v39[1] = (void *)v37[1];
      }
      else
      {
        v38 = v80;
      }
      v37[1] = v38;
      v80 = runtime.convTslice(v72, v59, v60);
      v40 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "children", 8);
      *v40 = &`RTYPE_[]map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v42 = runtime.gcWriteBarrier2();
        v41 = v80;
        *v42 = (void *)v80;
        v42[1] = (void *)v40[1];
      }
      else
      {
        v41 = v80;
      }
      v40[1] = v41;
      v43 = v66 + 1;
      v44 = v67;
      if ( v67 < v66 + 1 )
        v45 = runtime.growslice(1, &`RTYPE_map[string]interface {}`);
      else
        v45 = v76;
      if ( dword_B89DB0 != 0 )
      {
        v47 = runtime.gcWriteBarrier2();
        v46 = v77;
        *v47 = v77;
        v47[1] = *(void **)(v45 + 8 * v43 - 8);
      }
      else
      {
        v46 = v77;
      }
      *(_QWORD *)(v45 + 8 * v43 - 8) = v46;
      v7 = v70;
      v8 = v56;
      v10 = v44;
      v11 = v45;
      v12 = v43;
      v4 = v64;
      v9 = v69 + 1;
    }
    v79 = runtime.makemap_small(v4);
    v80 = runtime.convTstring(v71, v57);
    v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v79, "name", 4);
    *v13 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v15 = runtime.gcWriteBarrier2();
      v14 = v80;
      *v15 = (void *)v80;
      v15[1] = (void *)v13[1];
    }
    else
    {
      v14 = v80;
    }
    v13[1] = v14;
    v80 = runtime.convTslice(v76, v66, v67);
    v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v79, "children", 8);
    *v16 = &`RTYPE_[]map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier2();
      v17 = v80;
      *v18 = (void *)v80;
      v18[1] = (void *)v16[1];
    }
    else
    {
      v17 = v80;
    }
    v16[1] = v17;
    v19 = v63 + 1;
    v20 = v64;
    if ( v64 < v63 + 1 )
      v21 = runtime.growslice(1, &`RTYPE_map[string]interface {}`);
    else
      v21 = v75;
    v65 = v20;
    if ( dword_B89DB0 != 0 )
    {
      v23 = runtime.gcWriteBarrier2();
      v22 = v79;
      *v23 = (void *)v79;
      v23[1] = *(void **)(v21 + 8 * v19 - 8);
    }
    else
    {
      v22 = v79;
    }
    v75 = v21;
    v62 = v19;
    *(_QWORD *)(v21 + 8 * v19 - 8) = v22;
    runtime.mapiternext(v85);
    v4 = v65;
    v5 = v75;
  }
  v80 = runtime.convTstring(v86, v88);
  v24 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v74, "name", 4);
  *v24 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v26 = runtime.gcWriteBarrier2();
    v25 = v80;
    *v26 = (void *)v80;
    v26[1] = (void *)v24[1];
  }
  else
  {
    v25 = v80;
  }
  v24[1] = v25;
  v80 = runtime.convTslice(v75, v63, v64);
  v27 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v74, "children", 8);
  *v27 = &`RTYPE_[]map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier2();
    v28 = v80;
    *v29 = (void *)v80;
    v29[1] = (void *)v27[1];
  }
  else
  {
    v28 = v80;
  }
  v27[1] = v28;
  return v74;
}


/* ---- main.br_full_mitre_mapping  @ ./brute_server_api.go:428  ---- */
// main.br_full_mitre_mapping
_2__QWORDs __golang main.br_full_mitre_mapping(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  _QWORD *v11; // rax
  __int64 v12; // rsi
  void **v13; // r11
  _QWORD *v14; // rax
  void *v15; // rcx
  void **v16; // r11
  __int64 v19; // [rsp+0h] [rbp-48h]
  __int64 v20; // [rsp+8h] [rbp-40h]
  __int64 v21; // [rsp+10h] [rbp-38h]
  void *v22; // [rsp+18h] [rbp-30h]
  __int64 v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+28h] [rbp-20h]
  __int64 v25; // [rsp+30h] [rbp-18h]
  _QWORD *v26; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v28; // [rsp+50h] [rbp+8h]
  _QWORD *v29; // [rsp+58h] [rbp+10h]
  __int64 v30; // [rsp+60h] [rbp+18h]
  __QWORD__BYTE v31; // 0:kr00_16.16
  _2__QWORDs v32; // 0:kr10_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v28 = a1;
    v29 = a2;
    v30 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v29;
    a3 = v30;
  }
  v26 = a2;
  v20 = a1;
  v25 = a3;
  v23 = main.parseMITREmap((__int64)"Brute Ratel MITRE Map", 21, qword_B59008);
  v31 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v25, "path", 4);
  result._0 = v31._0;
  LOBYTE(result._1) = v31._1;
  if ( v31._1 != 0 )
  {
    v22 = *(void **)(v31._0 + 8LL);
    v19 = *(_QWORD *)v31._0;
    v21 = runtime.makemap_small(v31._0);
    v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "access", 6);
    *v4 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v5 = (void *)v4[1];
      *runtime.gcWriteBarrier1() = v5;
    }
    v4[1] = &unk_B2D6C8;
    v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "status", 6);
    *v6 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v7 = (void *)v6[1];
      *runtime.gcWriteBarrier1() = v7;
    }
    v6[1] = &unk_B2D6C8;
    v24 = runtime.convT64(v20);
    v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "task", 4);
    *v8 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v10 = runtime.gcWriteBarrier2();
      v9 = v24;
      *v10 = (void *)v24;
      v10[1] = (void *)v8[1];
    }
    else
    {
      v9 = v24;
    }
    v8[1] = v9;
    v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "graphs", 6);
    *v11 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v13 = runtime.gcWriteBarrier2();
      v12 = v23;
      *v13 = (void *)v23;
      v13[1] = (void *)v11[1];
    }
    else
    {
      v12 = v23;
    }
    v11[1] = v12;
    v14 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "path", 4);
    *v14 = v19;
    if ( dword_B89DB0 != 0 )
    {
      v16 = runtime.gcWriteBarrier2();
      v15 = v22;
      *v16 = v22;
      v16[1] = (void *)v14[1];
    }
    else
    {
      v15 = v22;
    }
    v14[1] = v15;
    v32 = main.write_websocket(v26, v21);
    result._0 = v32._0;
    result._1 = v32._1;
  }
  return result;
}


/* ---- main.br_change_rootpage  @ ./brute_server_api.go:442  ---- */
// main.br_change_rootpage
__int64 __golang main.br_change_rootpage(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  void **v9; // r11
  RTYPE *v10; // rdx
  uint8 **v11; // rsi
  uint8 *str; // rax
  uint8 *v13; // rcx
  void **v14; // r11
  _QWORD *v15; // rax
  void *v16; // rdx
  _QWORD *v17; // rax
  void *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  void **v21; // r11
  __int64 v22; // rbx
  __int64 v23; // rax
  RTYPE *v25; // [rsp+0h] [rbp-38h]
  __int64 v26; // [rsp+8h] [rbp-30h]
  __int64 v27; // [rsp+10h] [rbp-28h]
  __int64 v28; // [rsp+10h] [rbp-28h]
  __int64 v29; // [rsp+10h] [rbp-28h]
  uint8 **v30; // [rsp+18h] [rbp-20h]
  __int64 v31; // [rsp+20h] [rbp-18h]
  __int64 v32; // [rsp+20h] [rbp-18h]
  __int64 v33; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v35; // [rsp+40h] [rbp+8h]
  __int64 v36; // [rsp+48h] [rbp+10h]
  __QWORD__BYTE v37; // 0:kr00_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v35 = a1;
    v36 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v36;
  }
  v33 = a2;
  v26 = a1;
  v27 = runtime.makemap_small(a1);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v27, "access", 6);
  *v3 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_B2D6C8;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v27, "status", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C0;
  v31 = runtime.convT64(v26);
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v27, "task", 4);
  *v7 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    v8 = v31;
    *v9 = (void *)v31;
    v9[1] = (void *)v7[1];
  }
  else
  {
    v8 = v31;
  }
  v7[1] = v8;
  v37 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v33, "root_page", 9);
  v10 = *(RTYPE **)v37._0;
  v11 = *(uint8 ***)(v37._0 + 8LL);
  if ( v37._1 != 0 )
  {
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      v30 = v11;
      v25 = v10;
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v10 = v25;
      v11 = v30;
    }
    if ( v10 != &RTYPE_string )
      runtime.panicdottypeE(v10, &RTYPE_string, &`RTYPE_interface {}`);
    str = v11[1];
    v13 = *v11;
    sPageNotFound.len = (__int64)str;
    if ( dword_B89DB0 != 0 )
    {
      v14 = runtime.gcWriteBarrier2();
      *v14 = v13;
      str = sPageNotFound.str;
      v14[1] = sPageNotFound.str;
    }
    sPageNotFound.str = v13;
    v28 = runtime.makemap_small(str);
    v15 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v28, "access", 6);
    *v15 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v16 = (void *)v15[1];
      *runtime.gcWriteBarrier1() = v16;
    }
    v15[1] = &unk_B2D6C8;
    v17 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v28, "status", 6);
    *v17 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v18 = (void *)v17[1];
      *runtime.gcWriteBarrier1() = v18;
    }
    v17[1] = &unk_B2D6C8;
    v32 = runtime.convT64(v26);
    v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v28, "task", 4);
    *v19 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v21 = runtime.gcWriteBarrier2();
      v20 = v32;
      *v21 = (void *)v32;
      v21[1] = (void *)v19[1];
    }
    else
    {
      v20 = v32;
    }
    v19[1] = v20;
    v22 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v22 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v22);
    v23 = v28;
  }
  else
  {
    v23 = v27;
  }
  v29 = v23;
  runtime.newproc(off_895628);
  return main.broadcast_handler(v29);
}


/* ---- main.br_change_rootpage.func1  @ ./brute_server_api.go:458  ---- */
// main.br_change_rootpage.func1
__int64 __golang main.br_change_rootpage.func1(__int64 a1)
{
  __int64 v1; // r14
  char **v2; // r12
  __int64 v4; // [rsp-18h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  char v6; // [rsp+8h] [rbp+8h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = *(char ***)(v1 + 32);
  if ( v2 != nullptr && *v2 == &v6 )
    *v2 = (char *)&v4;
  return main.verbosity_logger((__int64)"Root page changed", 17);
}


/* ---- main.ws_api_listener  @ ./brute_server_api.go:462  ---- */
// main.ws_api_listener
__int64 __golang main.ws_api_listener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        `github.com/gorilla/websocket.Conn` *a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  `map[string]interface {}` *v7; // rcx
  void **v8; // r11
  double v9; // xmm0_8
  __int64 result; // rax
  _QWORD v11[3]; // [rsp+18h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+30h] [rbp+0h] BYREF
  __int64 v13; // [rsp+38h] [rbp+8h]
  __int64 v14; // [rsp+38h] [rbp+8h]
  __int64 v15; // [rsp+40h] [rbp+10h]
  __int64 v16; // [rsp+40h] [rbp+10h]
  __int64 v17; // [rsp+48h] [rbp+18h]
  __int64 v18; // [rsp+48h] [rbp+18h]
  __int64 v19; // [rsp+50h] [rbp+20h]
  __int64 v20; // [rsp+50h] [rbp+20h]
  `github.com/gorilla/websocket.Conn` *v21; // [rsp+58h] [rbp+28h]
  `github.com/gorilla/websocket.Conn` *v22; // [rsp+58h] [rbp+28h]
  `map[string]interface {}` *`p_map[string]interface {}`; // 0:^48.8
  `struct { F uintptr; .autotmp_18 string }` *`p_struct { F uintptr; .autotmp_18 string }`; // 0:rax.8
  __QWORD__BYTE v25; // 0:kr10_16.16
  _2__QWORDs v26; // 0:kr40_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v5 + 16) )
  {
    v14 = a1;
    v16 = a2;
    v18 = a3;
    v20 = a4;
    v22 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v14;
    a2 = v16;
    a3 = v18;
    a4 = v20;
    a5 = v22;
  }
  v19 = a4;
  v17 = a3;
  v15 = a2;
  v13 = a1;
  v21 = a5;
  while ( 1 )
  {
    `p_map[string]interface {}` = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
    v6 = runtime.makemap_small(`p_map[string]interface {}`);
    if ( dword_B89DB0 != 0 )
    {
      v8 = runtime.gcWriteBarrier2();
      *v8 = (void *)v6;
      v7 = `p_map[string]interface {}`;
      v8[1] = *`p_map[string]interface {}`;
    }
    else
    {
      v7 = `p_map[string]interface {}`;
    }
    *v7 = (`map[string]interface {}`)v6;
    if ( `github.com/gorilla/websocket.(*Conn).ReadJSON`(v21, &`RTYPE_*map[string]interface {}`)._0 != 0 )
      break;
    v25 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *`p_map[string]interface {}`, "task", 4);
    if ( v25._1 != 0 )
    {
      v9 = *(RTYPE **)v25._0 == &RTYPE_float64 ? **(double **)(v25._0 + 8LL) : 0.0;
      if ( *(RTYPE **)v25._0 == &RTYPE_float64 )
      {
        switch ( (__int64)v9 )
        {
          case 0LL:
            continue;
          case 1LL:
            main.br_logout(1, v13, v15, (__int64)v21);
            result = (*((__int64 (__golang **)(void *))v21->conn.tab + 3))(v21->conn.data);
            break;
          case 2LL:
            main.br_createuser(2, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 3LL:
            main.br_deleteuser(3, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 4LL:
            main.br_resetuser(4, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 5LL:
            main.br_listusers(5, (__int64)v21);
            continue;
          case 6LL:
            main.br_createhttplistener(6, v13, v15, v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 7LL:
            main.br_stoplistener(7, v13, v15, v17, v19, (__int64)v21, *`p_map[string]interface {}`);
            continue;
          case 8LL:
            main.br_listlistener(8, (__int64)v21);
            continue;
          case 9LL:
            main.br_addlisteneruri(9, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 10LL:
            main.br_stophosting(10, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 11LL:
            main.br_listhosted(11, (__int64)v21);
            continue;
          case 12LL:
            main.br_listenergraph(12, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 13LL:
            main.br_psexecconfig(13, v21, *`p_map[string]interface {}`);
            continue;
          case 14LL:
            main.br_manage_creds(14, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 15LL:
            main.br_fetch_creds(15, (__int64)v21);
            continue;
          case 16LL:
            main.br_list_bgr(16, (__int64)v21);
            continue;
          case 17LL:
            main.br_set_bgr_cmd(17, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 18LL:
            main.br_blk_cmd(18, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 19LL:
            main.br_list_bgr_cmdq(19, (__int64)v21);
            continue;
          case 20LL:
            main.br_clear_bgr_cmdq(20, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 21LL:
            main.br_listener_passwd(21, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 22LL:
            main.br_serverconf(22, v13, v15, v21);
            continue;
          case 23LL:
            main.br_fetch_log_list(23, v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 27LL:
            main.br_full_mitre_mapping(27, v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 28LL:
            main.br_edit_listener(28, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 29LL:
            main.br_change_rootpage(29, (__int64)*`p_map[string]interface {}`);
            continue;
          case 30LL:
            main.br_set_payload_config(30, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 31LL:
            main.br_fetch_payload_config(31, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 32LL:
            main.br_delete_payload_config(32, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 33LL:
            main.br_set_autoruns(33, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 34LL:
            main.br_fetch_autoruns(34, (__int64)v21);
            continue;
          case 35LL:
            main.br_delete_autoruns(35, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 36LL:
            main.br_payloadgen(36, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 37LL:
            main.br_user_activity(37, v21);
            continue;
          case 38LL:
            main.br_mitre_activity(38, v21, *`p_map[string]interface {}`);
            continue;
          case 40LL:
            main.br_get_stage(40, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 41LL:
            main.br_set_stage(41, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 42LL:
            main.br_set_bgr_cmd(42, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 43LL:
            main.br_load_clickscript(43, v21, *`p_map[string]interface {}`);
            continue;
          case 44LL:
            main.br_mark_dead(44, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 45LL:
            main.br_manage_webhook(45, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 46LL:
            main.br_switch_profile(46, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 48LL:
            main.br_creatednslistener(48, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 49LL:
            main.br_enabled_dns_debug(49, (__int64)v21);
            continue;
          case 50LL:
            main.br_set_badger_color(50, v21, *`p_map[string]interface {}`);
            continue;
          case 51LL:
            main.br_get_socks(51, v21);
            continue;
          case 52LL:
            main.br_stop_socks(52, v21, *`p_map[string]interface {}`);
            continue;
          case 53LL:
            main.br_restartlistener(53, v13, v15, v17, v19, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 56LL:
            main.br_list_tcppivots(56, v21);
            continue;
          case 58LL:
            main.br_add_note(58, v13, v15, v21, *`p_map[string]interface {}`);
            continue;
          case 59LL:
            main.br_add_remove_bgr(59, v21, *`p_map[string]interface {}`);
            continue;
          case 60LL:
            main.br_get_rportfwd(60, v21);
            continue;
          case 61LL:
            main.br_get_fallback_profiles(61, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          case 62LL:
            main.br_add_command_registry(*`p_map[string]interface {}`);
            continue;
          case 63LL:
            main.br_validate_useragent(63, (__int64)v21);
            continue;
          case 64LL:
            main.br_set_bgr_upload(64, v13, v15, (__int64)v21, (__int64)*`p_map[string]interface {}`);
            continue;
          default:
            runtime.newproc(&off_895788);
            continue;
        }
        return result;
      }
    }
  }
  v11[0] = &RTYPE_string;
  v11[1] = runtime.convTstring(v13, v15);
  v26 = fmt.Sprintf("Operator disconnected: %s", 25, v11, 1, 1);
  `p_struct { F uintptr; .autotmp_18 string }` = (`struct { F uintptr; .autotmp_18 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_18 string }`);
  `p_struct { F uintptr; .autotmp_18 string }`->.F = (uintptr)main.ws_api_listener.func1;
  `p_struct { F uintptr; .autotmp_18 string }`->.autotmp_18.len = v26._1;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = (void *)v26._0;
  `p_struct { F uintptr; .autotmp_18 string }`->.autotmp_18.str = (uint8 *)v26._0;
  runtime.newproc(`p_struct { F uintptr; .autotmp_18 string }`);
  return (*((__int64 (__golang **)(void *))v21->conn.tab + 3))(v21->conn.data);
}


/* ---- main.ws_api_listener.func1  @ ./brute_server_api.go:467  ---- */


/* ---- main.ws_api_listener.func2  @ ./brute_server_api.go:612  ---- */
// main.ws_api_listener.func2
__int64 __golang main.ws_api_listener.func2(__int64 a1)
{
  __int64 v1; // r14
  char **v2; // r12
  __int64 v4; // [rsp-18h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  char v6; // [rsp+8h] [rbp+8h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = *(char ***)(v1 + 32);
  if ( v2 != nullptr && *v2 == &v6 )
    *v2 = (char *)&v4;
  return main.verbosity_logger((__int64)"Error: task not found", 21);
}


/* ---- main.br_securechat  @ ./brute_server_api.go:619  ---- */
// main.br_securechat
__int64 __golang main.br_securechat(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rax
  uint8 *v6; // rcx
  void **v7; // r11
  __int64 v8; // rax
  uint8 *v9; // rcx
  void **v10; // r11
  __int64 result; // rax
  __int64 v12; // rax
  `map[string]interface {}` *v13; // rsi
  void **v14; // r11
  __int64 v15; // rdx
  RTYPE *v16; // rsi
  uint8 *v17; // rbx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  void *v22; // rdx
  unsigned __int32 v23; // edx
  _QWORD **v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rbx
  uint8 *v28; // rcx
  `github.com/gorilla/websocket.Conn` *v29; // rdx
  void **v30; // r11
  __int64 v31; // rbx
  __int64 v32; // rax
  `github.com/gorilla/websocket.Conn` *v33; // rdx
  void **v34; // r11
  __int64 v35; // rax
  __int64 v36; // rbx
  unsigned __int32 v37; // edx
  __int64 v38; // rax
  uint8 *v39; // rcx
  void **v40; // r11
  char v41; // bl
  char v42; // [rsp+1h] [rbp-C1h]
  __int64 v43; // [rsp+22h] [rbp-A0h]
  __int64 v44; // [rsp+2Ah] [rbp-98h]
  RTYPE *v45; // [rsp+32h] [rbp-90h]
  __int64 v46; // [rsp+3Ah] [rbp-88h]
  __int64 v47; // [rsp+4Ah] [rbp-78h]
  __int64 v48; // [rsp+52h] [rbp-70h] BYREF
  `github.com/gorilla/websocket.Conn` *v49; // [rsp+5Ah] [rbp-68h]
  __int64 v50; // [rsp+62h] [rbp-60h]
  _QWORD *v51; // [rsp+6Ah] [rbp-58h]
  uint8 *v52; // [rsp+72h] [rbp-50h]
  uint8 **v53; // [rsp+7Ah] [rbp-48h]
  __int64 v54; // [rsp+82h] [rbp-40h]
  __int64 v55; // [rsp+8Ah] [rbp-38h]
  uint8 *v56; // [rsp+92h] [rbp-30h]
  _QWORD *v57; // [rsp+9Ah] [rbp-28h]
  `map[string]interface {}` *`p_map[string]interface {}`; // [rsp+A2h] [rbp-20h]
  _QWORD v59[2]; // [rsp+AAh] [rbp-18h] BYREF
  __int64 v60; // [rsp+CAh] [rbp+8h]
  __int64 v61; // [rsp+CAh] [rbp+8h]
  __int64 v62; // [rsp+D2h] [rbp+10h]
  __int64 v63; // [rsp+D2h] [rbp+10h]
  _QWORD *v64; // [rsp+DAh] [rbp+18h]
  `struct { F uintptr; .autotmp_59 string }` *`p_struct { F uintptr; .autotmp_59 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_60 string }` *`p_struct { F uintptr; .autotmp_60 string }`; // 0:rax.8
  $C9E1D1DF799B7C84689F6D9A51DC1DF8 *v67; // 0:rax.8
  `struct { F uintptr; .autotmp_63 string }` *`p_struct { F uintptr; .autotmp_63 string }`; // 0:rax.8
  _2__QWORDs v69; // 0:kr00_16.16
  _2__QWORDs v70; // 0:kr10_16.16
  _2__QWORDs v71; // 0:kr20_16.16
  __QWORD__BYTE v72; // 0:kr30_16.16
  __QWORD__BYTE v73; // 0:kr40_16.16
  __QWORD__BYTE v74; // 0:kr50_16.16
  _2__QWORDs v75; // 0:kr70_16.16
  _2__QWORDs v76; // 0:krE0_16.16
  _2__QWORDs v77; // 0:kr120_16.16
  _2__QWORDs v78; // 0:kr130_16.16
  _3__QWORDs v79; // 0:kr80_24.24
  _3__QWORDs v80; // 0:krA8_24.24
  _3__QWORDs v81; // 0:krC0_24.24
  _6__QWORDs Message; // 0:krF0_48.48

  while ( (unsigned __int64)&v48 <= *(_QWORD *)(v3 + 16) )
  {
    v61 = a1;
    v63 = a2;
    v64 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v61;
    a2 = v63;
    a3 = v64;
  }
  v57 = a3;
  v62 = a2;
  v60 = a1;
  v69 = `github.com/gorilla/websocket.(*Upgrader).Upgrade`(&unk_B53920, a1, a2, a3, 0);
  v49 = (`github.com/gorilla/websocket.Conn` *)v69._0;
  if ( v69._1 != 0 )
  {
    v76 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v69._1 + 24LL))(v4);
    *(_OWORD *)v59 = 0;
    v5 = runtime.convTstring(v76._0, v76._1);
    v59[0] = &RTYPE_string;
    v59[1] = v5;
    v70 = fmt.Sprintf("Error: %s", 9, v59, 1, 1);
    v56 = (uint8 *)v70._0;
    `p_struct { F uintptr; .autotmp_59 string }` = (`struct { F uintptr; .autotmp_59 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_59 string }`);
    `p_struct { F uintptr; .autotmp_59 string }`->.F = (uintptr)main.br_securechat.func1;
    `p_struct { F uintptr; .autotmp_59 string }`->.autotmp_59.len = v70._1;
    if ( dword_B89DB0 != 0 )
    {
      v7 = runtime.gcWriteBarrier1();
      v6 = v56;
      *v7 = v56;
    }
    else
    {
      v6 = v56;
    }
    `p_struct { F uintptr; .autotmp_59 string }`->.autotmp_59.str = v6;
    runtime.newproc(`p_struct { F uintptr; .autotmp_59 string }`);
  }
  Message = `github.com/gorilla/websocket.(*Conn).ReadMessage`();
  if ( Message._4 != 0 )
  {
    v78 = ((_2__QWORDs (__golang *)(_QWORD, _QWORD, _QWORD, _QWORD))*(_QWORD *)(Message._4 + 24LL))(
            Message._5,
            Message._1,
            *(_QWORD *)(Message._4 + 24LL),
            Message._3);
    *(_OWORD *)v59 = 0;
    v8 = runtime.convTstring(v78._0, v78._1);
    v59[0] = &RTYPE_string;
    v59[1] = v8;
    v71 = fmt.Sprintf("Error: %s", 9, v59, 1, 1);
    v56 = (uint8 *)v71._0;
    `p_struct { F uintptr; .autotmp_60 string }` = (`struct { F uintptr; .autotmp_60 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_60 string }`);
    `p_struct { F uintptr; .autotmp_60 string }`->.F = (uintptr)main.br_securechat.func2;
    `p_struct { F uintptr; .autotmp_60 string }`->.autotmp_60.len = v71._1;
    if ( dword_B89DB0 != 0 )
    {
      v10 = runtime.gcWriteBarrier1();
      v9 = v56;
      *v10 = v56;
    }
    else
    {
      v9 = v56;
    }
    `p_struct { F uintptr; .autotmp_60 string }`->.autotmp_60.str = v9;
    return runtime.newproc(`p_struct { F uintptr; .autotmp_60 string }`);
  }
  v50 = Message._1;
  `p_map[string]interface {}` = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
  v12 = runtime.makemap_small(`p_map[string]interface {}`);
  if ( dword_B89DB0 != 0 )
  {
    v14 = runtime.gcWriteBarrier2();
    *v14 = (void *)v12;
    v13 = `p_map[string]interface {}`;
    v14[1] = *`p_map[string]interface {}`;
  }
  else
  {
    v13 = `p_map[string]interface {}`;
  }
  *v13 = (`map[string]interface {}`)v12;
  if ( `encoding/json.Unmarshal`(v50, Message._2, Message._3, &`RTYPE_*map[string]interface {}`) != 0 )
    return main.root_uri_handler(v60, v62, v57);
  v72 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *`p_map[string]interface {}`, "creds", 5);
  result = v72._0;
  if ( v72._1 != 0 )
  {
    v15 = *(RTYPE **)v72._0 == &`RTYPE_map[string]interface {}` ? *(_QWORD *)(v72._0 + 8LL) : 0LL;
    if ( *(RTYPE **)v72._0 == &`RTYPE_map[string]interface {}` )
    {
      v54 = v15;
      v73 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v15, "user", 4);
      result = v73._0;
      v16 = *(RTYPE **)v73._0;
      if ( v73._1 != 0 )
      {
        v53 = *(uint8 ***)(v73._0 + 8LL);
        v45 = v16;
        v74 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v54, "token", 5);
        result = v74._0;
        if ( v74._1 != 0 )
        {
          if ( v45 == &RTYPE_string )
          {
            v17 = *v53;
            v18 = (__int64)v53[1];
          }
          else
          {
            v17 = nullptr;
            v18 = 0;
          }
          if ( v45 == &RTYPE_string )
          {
            if ( *(RTYPE **)v74._0 == &RTYPE_string )
            {
              v19 = *(_QWORD **)(v74._0 + 8LL);
              v20 = (_QWORD *)*v19;
              result = v19[1];
            }
            else
            {
              result = 0;
              v20 = nullptr;
            }
            if ( *(RTYPE **)v74._0 == &RTYPE_string )
            {
              v52 = v17;
              v44 = v18;
              v43 = result;
              v51 = v20;
              v47 = runtime.makemap_small(result);
              v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v47, "access", 6);
              *v21 = &RTYPE_string;
              if ( dword_B89DB0 != 0 )
              {
                v22 = (void *)v21[1];
                *runtime.gcWriteBarrier1() = v22;
              }
              v21[1] = &off_911F90;
              if ( v43 != 8 || *v51 != 0x6576697463616E69LL )
              {
                if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                  `sync.(*Mutex).lockSlow`(&stru_B898E8);
                v41 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]string`, qword_B590A0, v52, v44)._1;
                v23 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                if ( v23 != 0 )
                {
                  v42 = v41;
                  `sync.(*Mutex).unlockSlow`(&stru_B898E8, v23);
                  v41 = v42;
                }
                if ( v41 != 0 )
                {
                  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                    `sync.(*Mutex).lockSlow`(&stru_B898E8);
                  v24 = (_QWORD **)runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B590A0, v52, v44);
                  if ( v24[1] == nullptr )
                    runtime.panicIndex(0, v25, 0);
                  v26 = (*v24)[1];
                  if ( v43 == v26 && (unsigned __int8)runtime.memequal(**v24, v51, v26) != 0 )
                  {
                    v27 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                    if ( (_DWORD)v27 != 0 )
                      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v27);
                    v67 = ($C9E1D1DF799B7C84689F6D9A51DC1DF8 *)runtime.newobject(&RTYPE_$C9E1D1DF799B7C84689F6D9A51DC1DF8);
                    v67->.F = (uintptr)main.br_securechat.func3;
                    v67->.autotmp_61.len = v44;
                    if ( dword_B89DB0 != 0 )
                    {
                      v30 = runtime.gcWriteBarrier2();
                      v28 = v52;
                      *v30 = v52;
                      v29 = v49;
                      v30[1] = v49;
                    }
                    else
                    {
                      v28 = v52;
                      v29 = v49;
                    }
                    v67->.autotmp_61.str = v28;
                    v67->.autotmp_62 = v29;
                    return runtime.newproc(v67);
                  }
                  v31 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                  if ( (_DWORD)v31 != 0 )
                    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v31);
                }
              }
              v79 = `encoding/json.Marshal`(&`RTYPE_map[string]interface {}`, v47);
              v48 = v79._0;
              v32 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E0, 0, 1);
              if ( (_DWORD)v32 != 0 )
                `sync.(*Mutex).lockSlow`(&stru_B898E0);
              v80 = time.Now(v32);
              v81 = time.Time.Add(v80._0, v80._1, v80._2, qword_B22798);
              v33 = v49;
              v49->writeDeadline.wall = v81._0;
              v33->writeDeadline.ext = v81._1;
              if ( dword_B89DB0 != 0 )
              {
                v34 = runtime.gcWriteBarrier2();
                *v34 = (void *)v81._2;
                v34[1] = v33->writeDeadline.loc;
              }
              v33->writeDeadline.loc = (`*time.Location`)v81._2;
              v35 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(v33, 1, v48, v79._1, v79._2);
              v37 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E0, 1);
              if ( v37 != 0 )
              {
                v55 = v36;
                v46 = v35;
                `sync.(*Mutex).unlockSlow`(&stru_B898E0, v37);
                v35 = v46;
                v36 = v55;
              }
              if ( v35 != 0 )
              {
                v77 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v35 + 24))(v36);
                *(_OWORD *)v59 = 0;
                v38 = runtime.convTstring(v77._0, v77._1);
                v59[0] = &RTYPE_string;
                v59[1] = v38;
                v75 = fmt.Sprintf("Websocket error: %s", 19, v59, 1, 1);
                v56 = (uint8 *)v75._0;
                `p_struct { F uintptr; .autotmp_63 string }` = (`struct { F uintptr; .autotmp_63 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_63 string }`);
                `p_struct { F uintptr; .autotmp_63 string }`->.F = (uintptr)main.br_securechat.func4;
                `p_struct { F uintptr; .autotmp_63 string }`->.autotmp_63.len = v75._1;
                if ( dword_B89DB0 != 0 )
                {
                  v40 = runtime.gcWriteBarrier1();
                  v39 = v56;
                  *v40 = v56;
                }
                else
                {
                  v39 = v56;
                }
                `p_struct { F uintptr; .autotmp_63 string }`->.autotmp_63.str = v39;
                runtime.newproc(`p_struct { F uintptr; .autotmp_63 string }`);
              }
              return (*((__int64 (__golang **)(void *, __int64))v49->conn.tab + 3))(v49->conn.data, v36);
            }
          }
        }
      }
    }
  }
  return result;
}


/* ---- main.br_securechat.func1  @ ./brute_server_api.go:622  ---- */


/* ---- main.br_securechat.func2  @ ./brute_server_api.go:626  ---- */


/* ---- main.br_securechat.func3  @ ./brute_server_api.go:651  ---- */


/* ---- main.br_securechat.func4  @ ./brute_server_api.go:663  ---- */


/* ---- main.secure_user_comm  @ ./brute_server_api.go:676  ---- */
// main.secure_user_comm
__int64 __golang main.secure_user_comm(void *a1, void *a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rax
  uint8 *v5; // rcx
  void **v6; // r11
  __int64 v7; // rsi
  __int64 v8; // kr20_8
  unsigned __int32 v9; // ecx
  void **v10; // rax
  void *v11; // rsi
  void **v12; // r11
  __int64 v13; // rax
  uint8 *v14; // rcx
  void **v15; // r11
  __int64 result; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  uint8 *v19; // rdx
  void **v20; // r11
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rax
  uint8 *v24; // rcx
  void **v25; // r11
  __int64 v26; // rax
  __int64 v27; // rbx
  uint8 *v28; // rdx
  void **v29; // r11
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  uint8 *v34; // rdx
  void **v35; // r11
  __int64 v36; // rax
  __int64 v37; // rbx
  char v38[32]; // [rsp+60h] [rbp-128h] BYREF
  char v39[16]; // [rsp+80h] [rbp-108h] BYREF
  char v40; // [rsp+90h] [rbp-F8h] BYREF
  char v41[32]; // [rsp+A0h] [rbp-E8h] BYREF
  char v42[32]; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-A8h]
  __int64 v44; // [rsp+E8h] [rbp-A0h]
  __int64 v45; // [rsp+F0h] [rbp-98h]
  __int64 v46; // [rsp+F8h] [rbp-90h]
  __int64 v47; // [rsp+100h] [rbp-88h]
  uint8 *v48; // [rsp+108h] [rbp-80h]
  __int128 v49; // [rsp+110h] [rbp-78h] BYREF
  _QWORD v50[13]; // [rsp+120h] [rbp-68h] BYREF
  void *v51; // [rsp+190h] [rbp+8h]
  void *v52; // [rsp+190h] [rbp+8h]
  void *v53; // [rsp+198h] [rbp+10h]
  void *v54; // [rsp+198h] [rbp+10h]
  __int64 v55; // [rsp+1A0h] [rbp+18h]
  __int64 v56; // [rsp+1A0h] [rbp+18h]
  `struct { F uintptr; .autotmp_31 string }` *`p_struct { F uintptr; .autotmp_31 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_32 string }` *`p_struct { F uintptr; .autotmp_32 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_33 string }` *`p_struct { F uintptr; .autotmp_33 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_34 string }` *`p_struct { F uintptr; .autotmp_34 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_35 string }` *`p_struct { F uintptr; .autotmp_35 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_36 string }` *`p_struct { F uintptr; .autotmp_36 string }`; // 0:rax.8
  _2__DWORDs v63; // 0:kr10_8.8
  _2__QWORDs v64; // 0:kr00_16.16
  _2__QWORDs v65; // 0:kr30_16.16
  _2__QWORDs v66; // 0:kr70_16.16
  _2__QWORDs v67; // 0:krC0_16.16
  _2__QWORDs v68; // 0:krF0_16.16
  _2__QWORDs v69; // 0:kr140_16.16
  _2__QWORDs v70; // 0:kr150_16.16
  _3__QWORDs v71; // 0:kr40_24.24
  _3__QWORDs v72; // 0:kr80_24.24
  _3__QWORDs v73; // 0:kr100_24.24
  _3__QWORDs v74; // 0:kr128_24.24
  _6__QWORDs Message; // 0:kr160_48.48

  while ( (unsigned __int64)&v40 <= *(_QWORD *)(v3 + 16) )
  {
    v52 = a1;
    v54 = a2;
    v56 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v52;
    a2 = v54;
    a3 = v56;
  }
  v53 = a2;
  v51 = a1;
  v55 = a3;
  v49 = 0;
  v4 = runtime.convTstring(a1, a2);
  *(_QWORD *)&v49 = &RTYPE_string;
  *((_QWORD *)&v49 + 1) = v4;
  v64 = fmt.Sprintf("Operator comms connected: %s", 28, &v49, 1, 1);
  v48 = (uint8 *)v64._0;
  `p_struct { F uintptr; .autotmp_31 string }` = (`struct { F uintptr; .autotmp_31 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_31 string }`);
  `p_struct { F uintptr; .autotmp_31 string }`->.F = (uintptr)main.secure_user_comm.func1;
  `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.len = v64._1;
  if ( dword_B89DB0 != 0 )
  {
    v6 = runtime.gcWriteBarrier1();
    v5 = v48;
    *v6 = v48;
  }
  else
  {
    v5 = v48;
  }
  `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.str = v5;
  runtime.newproc(`p_struct { F uintptr; .autotmp_31 string }`);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( qword_B591C8 != 0 )
    v7 = *(_QWORD *)qword_B591C8;
  else
    v7 = 0;
  v63 = strconv.FormatInt(v7, 10);
  LODWORD(v36) = v63._0;
  LODWORD(v37) = v63._1;
  v8 = runtime.concatstring3(v42, "[+] ", 4, v36, v37, " Operator(s) active\n", 20)._0;
  v9 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v9 != 0 )
  {
    v46 = v8;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v9);
  }
  v71 = runtime.stringtoslicebyte(0);
  if ( `github.com/gorilla/websocket.(*Conn).WriteMessage`(v55, 1, v71._0, v71._1, v71._2) != 0 )
  {
    v49 = 0;
    v13 = runtime.convTstring(v51, v53);
    *(_QWORD *)&v49 = &RTYPE_string;
    *((_QWORD *)&v49 + 1) = v13;
    v65 = fmt.Sprintf("Operator comms disconnected: %s", 31, &v49, 1, 1);
    v48 = (uint8 *)v65._0;
    `p_struct { F uintptr; .autotmp_32 string }` = (`struct { F uintptr; .autotmp_32 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_32 string }`);
    `p_struct { F uintptr; .autotmp_32 string }`->.F = (uintptr)main.secure_user_comm.func2;
    `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.len = v65._1;
    if ( dword_B89DB0 != 0 )
    {
      v15 = runtime.gcWriteBarrier1();
      v14 = v48;
      *v15 = v48;
    }
    else
    {
      v14 = v48;
    }
    `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.str = v14;
    return runtime.newproc(`p_struct { F uintptr; .autotmp_32 string }`);
  }
  else
  {
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v10 = (void **)runtime.mapassign_fast64ptr(
                     &`RTYPE_map[*github.com/gorilla/websocket.Conn]string`,
                     qword_B591C8,
                     v55);
    v10[1] = v53;
    if ( dword_B89DB0 != 0 )
    {
      v12 = runtime.gcWriteBarrier2();
      v11 = v51;
      *v12 = v51;
      v12[1] = *v10;
    }
    else
    {
      v11 = v51;
    }
    *v10 = v11;
    memset(v50, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[*github.com/gorilla/websocket.Conn]string`, qword_B591C8, v50);
    while ( v50[0] != 0 )
    {
      v45 = *(_QWORD *)v50[0];
      runtime.concatstring3(v41, "[+] Operator joined: ", 21, v51, v53, unk_90EFF0, 1);
      v72 = runtime.stringtoslicebyte(0);
      if ( `github.com/gorilla/websocket.(*Conn).WriteMessage`(v45, 1, v72._0, v72._1, v72._2) != 0 )
      {
        v17 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v17 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v17);
        v49 = 0;
        v18 = runtime.convTstring(v51, v53);
        *(_QWORD *)&v49 = &RTYPE_string;
        *((_QWORD *)&v49 + 1) = v18;
        v66 = fmt.Sprintf("Operator comms disconnected: %s", 31, &v49, 1, 1);
        v48 = (uint8 *)v66._0;
        `p_struct { F uintptr; .autotmp_33 string }` = (`struct { F uintptr; .autotmp_33 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_33 string }`);
        `p_struct { F uintptr; .autotmp_33 string }`->.F = (uintptr)main.secure_user_comm.func3;
        `p_struct { F uintptr; .autotmp_33 string }`->.autotmp_33.len = v66._1;
        if ( dword_B89DB0 != 0 )
        {
          v20 = runtime.gcWriteBarrier1();
          v19 = v48;
          *v20 = v48;
        }
        else
        {
          v19 = v48;
        }
        `p_struct { F uintptr; .autotmp_33 string }`->.autotmp_33.str = v19;
        runtime.newproc(`p_struct { F uintptr; .autotmp_33 string }`);
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        runtime.mapdelete_fast64(&`RTYPE_map[*github.com/gorilla/websocket.Conn]string`, qword_B591C8, v45);
      }
      runtime.mapiternext(v50);
    }
    v21 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v21 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v21);
    while ( 1 )
    {
      Message = `github.com/gorilla/websocket.(*Conn).ReadMessage`(v55);
      if ( Message._4 != 0 )
        break;
      v47 = runtime.concatstring3(v38, v51, v53, &unk_84C02F, 2, Message._1, Message._2)._0;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      memset(v50, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[*github.com/gorilla/websocket.Conn]string`, qword_B591C8, v50);
      while ( v50[0] != 0 )
      {
        v43 = *(_QWORD *)v50[0];
        v74 = runtime.stringtoslicebyte(0);
        v31 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(v43, 1, v74._0, v74._1, v74._2);
        if ( v31 != 0 )
        {
          v70 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v31 + 24))(v32);
          v49 = 0;
          v33 = runtime.convTstring(v70._0, v70._1);
          *(_QWORD *)&v49 = &RTYPE_string;
          *((_QWORD *)&v49 + 1) = v33;
          v68 = fmt.Sprintf("Websocket error: %s", 19, &v49, 1, 1);
          v48 = (uint8 *)v68._0;
          `p_struct { F uintptr; .autotmp_36 string }` = (`struct { F uintptr; .autotmp_36 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_36 string }`);
          `p_struct { F uintptr; .autotmp_36 string }`->.F = (uintptr)main.secure_user_comm.func6;
          `p_struct { F uintptr; .autotmp_36 string }`->.autotmp_36.len = v68._1;
          if ( dword_B89DB0 != 0 )
          {
            v35 = runtime.gcWriteBarrier1();
            v34 = v48;
            *v35 = v48;
          }
          else
          {
            v34 = v48;
          }
          `p_struct { F uintptr; .autotmp_36 string }`->.autotmp_36.str = v34;
          runtime.newproc(`p_struct { F uintptr; .autotmp_36 string }`);
        }
        runtime.mapiternext(v50);
      }
      v22 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v22 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v22);
    }
    v49 = 0;
    v23 = runtime.convTstring(v51, v53);
    *(_QWORD *)&v49 = &RTYPE_string;
    *((_QWORD *)&v49 + 1) = v23;
    v67 = fmt.Sprintf("Operator comm disconnected: %s", 30, &v49, 1, 1);
    v48 = (uint8 *)v67._0;
    `p_struct { F uintptr; .autotmp_34 string }` = (`struct { F uintptr; .autotmp_34 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_34 string }`);
    `p_struct { F uintptr; .autotmp_34 string }`->.F = (uintptr)main.secure_user_comm.func4;
    `p_struct { F uintptr; .autotmp_34 string }`->.autotmp_34.len = v67._1;
    if ( dword_B89DB0 != 0 )
    {
      v25 = runtime.gcWriteBarrier1();
      v24 = v48;
      *v25 = v48;
    }
    else
    {
      v24 = v48;
    }
    `p_struct { F uintptr; .autotmp_34 string }`->.autotmp_34.str = v24;
    runtime.newproc(`p_struct { F uintptr; .autotmp_34 string }`);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    runtime.mapdelete_fast64(&`RTYPE_map[*github.com/gorilla/websocket.Conn]string`, qword_B591C8, v55);
    memset(v50, 0, 96);
    result = runtime.mapiterinit(&`RTYPE_map[*github.com/gorilla/websocket.Conn]string`, qword_B591C8, v50);
    while ( v50[0] != 0 )
    {
      v44 = *(_QWORD *)v50[0];
      runtime.concatstring3(v39, "[-] Operator left comms: ", 25, v51, v53, unk_90EFF0, 1);
      v73 = runtime.stringtoslicebyte(0);
      v26 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(v44, 1, v73._0, v73._1, v73._2);
      if ( v26 != 0 )
      {
        v69 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v26 + 24))(v27);
        v48 = (uint8 *)v69._0;
        `p_struct { F uintptr; .autotmp_35 string }` = (`struct { F uintptr; .autotmp_35 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_35 string }`);
        `p_struct { F uintptr; .autotmp_35 string }`->.F = (uintptr)main.secure_user_comm.func5;
        `p_struct { F uintptr; .autotmp_35 string }`->.autotmp_35.len = v69._1;
        if ( dword_B89DB0 != 0 )
        {
          v29 = runtime.gcWriteBarrier1();
          v28 = v48;
          *v29 = v48;
        }
        else
        {
          v28 = v48;
        }
        `p_struct { F uintptr; .autotmp_35 string }`->.autotmp_35.str = v28;
        runtime.newproc(`p_struct { F uintptr; .autotmp_35 string }`);
      }
      result = runtime.mapiternext(v50);
    }
    v30 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v30 != 0 )
      return `sync.(*Mutex).unlockSlow`(&stru_B898E8, v30);
  }
  return result;
}


/* ---- main.secure_user_comm.func1  @ ./brute_server_api.go:677  ---- */


/* ---- main.secure_user_comm.func2  @ ./brute_server_api.go:684  ---- */


/* ---- main.secure_user_comm.func3  @ ./brute_server_api.go:695  ---- */


/* ---- main.secure_user_comm.func4  @ ./brute_server_api.go:705  ---- */


/* ---- main.secure_user_comm.func5  @ ./brute_server_api.go:711  ---- */


/* ---- main.secure_user_comm.func6  @ ./brute_server_api.go:724  ---- */


/* ---- main.br_user_activity  @ ./brute_server_api.go:731  ---- */
// main.br_user_activity
_2__QWORDs __golang main.br_user_activity(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rax
  void **v5; // rax
  void *v6; // rcx
  void **v7; // r11
  __int64 v8; // rbx
  _QWORD *v9; // rax
  void *v10; // rdx
  _QWORD *v11; // rax
  void *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void **v15; // r11
  _QWORD *v16; // rax
  __int64 v17; // rcx
  void **v18; // r11
  __int64 v21; // [rsp+30h] [rbp-98h]
  __int64 v22; // [rsp+38h] [rbp-90h]
  __int64 v23; // [rsp+40h] [rbp-88h]
  __int64 v24; // [rsp+48h] [rbp-80h]
  void *v25; // [rsp+50h] [rbp-78h]
  _QWORD *v26; // [rsp+58h] [rbp-70h]
  _QWORD v27[13]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v28; // [rsp+D0h] [rbp+8h]
  _QWORD *v29; // [rsp+D8h] [rbp+10h]
  _2__QWORDs v30; // 0:kr00_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v27[6] <= *(_QWORD *)(v2 + 16) )
  {
    v28 = a1;
    v29 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v29;
  }
  v26 = a2;
  v21 = a1;
  v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v3 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v23 = runtime.makemap_small(v3);
  memset(v27, 0, 96);
  v4 = runtime.mapiterinit(&`RTYPE_map[string]map[string][]interface {}`, qword_B590F0, v27);
  while ( v27[0] != 0 )
  {
    v25 = *(void **)v27[1];
    v5 = (void **)runtime.mapassign_faststr(
                    &`RTYPE_map[string]map[string][]interface {}`,
                    v23,
                    *(_QWORD *)v27[0],
                    *(_QWORD *)(v27[0] + 8LL));
    if ( dword_B89DB0 != 0 )
    {
      v7 = runtime.gcWriteBarrier2();
      v6 = v25;
      *v7 = v25;
      v7[1] = *v5;
    }
    else
    {
      v6 = v25;
    }
    *v5 = v6;
    v4 = runtime.mapiternext(v27);
  }
  v8 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v8 != 0 )
    v4 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v8);
  v22 = runtime.makemap_small(v4);
  v9 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "access", 6);
  *v9 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v10 = (void *)v9[1];
    *runtime.gcWriteBarrier1() = v10;
  }
  v9[1] = &unk_B2D6C8;
  v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "status", 6);
  *v11 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v12 = (void *)v11[1];
    *runtime.gcWriteBarrier1() = v12;
  }
  v11[1] = &unk_B2D6C8;
  v24 = runtime.convT64(v21);
  v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "task", 4);
  *v13 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    v14 = v24;
    *v15 = (void *)v24;
    v15[1] = (void *)v13[1];
  }
  else
  {
    v14 = v24;
  }
  v13[1] = v14;
  v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "user_activity", 13);
  *v16 = &`RTYPE_map[string]map[string][]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v18 = runtime.gcWriteBarrier2();
    v17 = v23;
    *v18 = (void *)v23;
    v18[1] = (void *)v16[1];
  }
  else
  {
    v17 = v23;
  }
  v16[1] = v17;
  v30 = main.write_websocket(v26, v22);
  result._0 = v30._0;
  result._1 = v30._1;
  return result;
}


/* ---- main.br_mitre_activity  @ ./brute_server_api.go:745  ---- */
// main.br_mitre_activity
_2__QWORDs __golang main.br_mitre_activity(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  sync.Mutex *v4; // rsi
  signed __int32 v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdi
  void **v8; // rax
  void *v9; // rcx
  void **v10; // r11
  __int64 v11; // rbx
  _QWORD *v12; // rax
  void *v13; // rdx
  _QWORD *v14; // rax
  void *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  void **v18; // r11
  _QWORD *v19; // rax
  __int64 v20; // rsi
  void **v21; // r11
  _QWORD *v22; // rax
  void *v23; // rcx
  void **v24; // r11
  __int64 v27; // [rsp+30h] [rbp-250h]
  __int64 v28; // [rsp+38h] [rbp-248h]
  void *v29; // [rsp+40h] [rbp-240h]
  void *v30; // [rsp+48h] [rbp-238h]
  __int64 v31; // [rsp+50h] [rbp-230h]
  __int64 v32; // [rsp+58h] [rbp-228h]
  __int64 v33; // [rsp+60h] [rbp-220h]
  void *v34; // [rsp+68h] [rbp-218h]
  void *v35; // [rsp+70h] [rbp-210h]
  __int64 v36; // [rsp+78h] [rbp-208h]
  __int64 v37; // [rsp+80h] [rbp-200h]
  __int64 v38; // [rsp+88h] [rbp-1F8h]
  _QWORD *v39; // [rsp+90h] [rbp-1F0h] BYREF
  __int128 v40; // [rsp+98h] [rbp-1E8h] BYREF
  __int128 v41; // [rsp+A8h] [rbp-1D8h]
  __int128 v42; // [rsp+B8h] [rbp-1C8h]
  _QWORD v43[12]; // [rsp+C8h] [rbp-1B8h] BYREF
  _BYTE v44[344]; // [rsp+128h] [rbp-158h] BYREF
  __int64 v45; // [rsp+288h] [rbp+8h]
  _QWORD *v46; // [rsp+290h] [rbp+10h]
  __int64 v47; // [rsp+298h] [rbp+18h]
  __QWORD__BYTE v48; // 0:kr00_16.16
  __QWORD__BYTE v49; // 0:kr10_16.16
  _2__QWORDs v50; // 0:kr20_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v39 <= *(_QWORD *)(v3 + 16) )
  {
    v45 = a1;
    v46 = a2;
    v47 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v45;
    a2 = v46;
    a3 = v47;
  }
  v39 = a2;
  v31 = a1;
  v38 = a3;
  v4 = &stru_B898E8;
  v6 = 1;
  v5 = __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  LOBYTE(v6) = v5 == 0;
  if ( v5 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  memset(v44, 0, 336);
  *(_QWORD *)&v41 = v44;
  HIDWORD(v40) = runtime.fastrand(v44, a2, a3, v7, v4, v6);
  memset(v43, 0, sizeof(v43));
  runtime.mapiterinit(&`RTYPE_map[string]int`, qword_B59000, v43);
  while ( v43[0] != 0 )
  {
    v32 = *(_QWORD *)v43[0];
    v27 = *(_QWORD *)(v43[0] + 8LL);
    v48 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]interface {}`, qword_B59008, *(_QWORD *)v43[0], v27);
    if ( v48._1 != 0 )
    {
      v29 = *(void **)(v48._0 + 8LL);
      v30 = *(void **)(v48._0 + 16LL);
      v35 = *(void **)v48._0;
      v8 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, &v40, v32, v27);
      v8[1] = v29;
      v8[2] = v30;
      if ( dword_B89DB0 != 0 )
      {
        v10 = runtime.gcWriteBarrier2();
        v9 = v35;
        *v10 = v35;
        v10[1] = *v8;
      }
      else
      {
        v9 = v35;
      }
      *v8 = v9;
    }
    runtime.mapiternext(v43);
  }
  v11 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v11 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v11);
  v36 = main.parseMITREmap((__int64)"MITRE Team Activity", 19, (__int64)&v40);
  v49 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v38, "path", 4);
  result._0 = v49._0;
  LOBYTE(result._1) = v49._1;
  if ( v49._1 != 0 )
  {
    v34 = *(void **)(v49._0 + 8LL);
    v28 = *(_QWORD *)v49._0;
    v33 = runtime.makemap_small(v49._0);
    v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, "access", 6);
    *v12 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v13 = (void *)v12[1];
      *runtime.gcWriteBarrier1() = v13;
    }
    v12[1] = &unk_B2D6C8;
    v14 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, "status", 6);
    *v14 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v15 = (void *)v14[1];
      *runtime.gcWriteBarrier1() = v15;
    }
    v14[1] = &unk_B2D6C8;
    v37 = runtime.convT64(v31);
    v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, "task", 4);
    *v16 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier2();
      v17 = v37;
      *v18 = (void *)v37;
      v18[1] = (void *)v16[1];
    }
    else
    {
      v17 = v37;
    }
    v16[1] = v17;
    v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, "graphs", 6);
    *v19 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v21 = runtime.gcWriteBarrier2();
      v20 = v36;
      *v21 = (void *)v36;
      v21[1] = (void *)v19[1];
    }
    else
    {
      v20 = v36;
    }
    v19[1] = v20;
    v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, "path", 4);
    *v22 = v28;
    if ( dword_B89DB0 != 0 )
    {
      v24 = runtime.gcWriteBarrier2();
      v23 = v34;
      *v24 = v34;
      v24[1] = (void *)v22[1];
    }
    else
    {
      v23 = v34;
    }
    v22[1] = v23;
    v50 = main.write_websocket(v39, v33);
    result._0 = v50._0;
    result._1 = v50._1;
  }
  return result;
}


/* ---- main.br_psexecconfig  @ ./brute_server_api.go:767  ---- */
// main.br_psexecconfig
__int64 __golang main.br_psexecconfig(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  __int64 *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  uint8 **v15; // rax
  uint8 *str; // rdx
  void **v17; // r11
  uint8 **v18; // rax
  uint8 *v19; // rsi
  void **v20; // r11
  __int64 v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  void **v24; // r11
  _QWORD *v25; // rax
  void *v26; // rdx
  _QWORD *v27; // rax
  void *v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rsi
  uint8 *v32; // rdx
  void **v33; // r11
  _QWORD *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rsi
  uint8 *v37; // rdx
  void **v38; // r11
  unsigned __int32 v39; // edx
  _QWORD *v40; // rax
  void *v41; // rdx
  _QWORD *v42; // rax
  void *v43; // rcx
  __int64 v45; // [rsp+0h] [rbp-38h]
  __int64 v46; // [rsp+8h] [rbp-30h]
  __int64 v47; // [rsp+10h] [rbp-28h]
  __int64 v48; // [rsp+18h] [rbp-20h]
  __int64 v49; // [rsp+20h] [rbp-18h]
  _QWORD *v50; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v52; // [rsp+40h] [rbp+8h]
  _QWORD *v53; // [rsp+48h] [rbp+10h]
  __int64 v54; // [rsp+50h] [rbp+18h]
  __QWORD__BYTE v55; // 0:kr00_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v52 = a1;
    v53 = a2;
    v54 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v52;
    a2 = v53;
    a3 = v54;
  }
  v50 = a2;
  v49 = a3;
  v45 = a1;
  v46 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v48 = runtime.convT64(v45);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v48;
    *v10 = (void *)v48;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v48;
  }
  v8[1] = v9;
  v55 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v49, "type", 4);
  if ( v55._1 == 0 )
    return main.write_websocket(v50, v46)._0;
  if ( *(RTYPE **)v55._0 == &RTYPE_string )
  {
    v11 = *(__int64 **)(v55._0 + 8LL);
    v12 = *v11;
    v13 = v11[1];
  }
  else
  {
    v12 = 0;
    v13 = 0;
  }
  if ( *(RTYPE **)v55._0 != &RTYPE_string )
    return main.write_websocket(v50, v46)._0;
  if ( v13 == 13
    && *(_QWORD *)v12 == 0x635F636578657370LL
    && *(_DWORD *)(v12 + 8) == 1768320623
    && *(_BYTE *)(v12 + 12) == 103 )
  {
    v14 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v14 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v47 = runtime.makemap_small(v14);
    v15 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v47, "svc_name", 8);
    str = sTransactionbro.str;
    v15[1] = (uint8 *)sTransactionbro.len;
    if ( dword_B89DB0 != 0 )
    {
      v17 = runtime.gcWriteBarrier2();
      *v17 = str;
      v17[1] = *v15;
    }
    *v15 = str;
    v18 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v47, "svc_desc", 8);
    v19 = sManagesUnivers.str;
    v18[1] = (uint8 *)sManagesUnivers.len;
    if ( dword_B89DB0 != 0 )
    {
      v20 = runtime.gcWriteBarrier2();
      *v20 = v19;
      v20[1] = *v18;
    }
    *v18 = v19;
    v21 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v21 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v21);
    v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "psexec_config", 13);
    *v22 = &`RTYPE_map[string]string`;
    if ( dword_B89DB0 != 0 )
    {
      v24 = runtime.gcWriteBarrier2();
      v23 = v47;
      *v24 = (void *)v47;
      v24[1] = (void *)v22[1];
    }
    else
    {
      v23 = v47;
    }
    v22[1] = v23;
    v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "type", 4);
    *v25 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v26 = (void *)v25[1];
      *runtime.gcWriteBarrier1() = v26;
    }
    v25[1] = &sPsexecConfig;
    v27 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "status", 6);
    *v27 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v28 = (void *)v27[1];
      *runtime.gcWriteBarrier1() = v28;
    }
    v27[1] = &unk_B2D6C8;
    return main.write_websocket(v50, v46)._0;
  }
  if ( v13 != 6
    || *(_DWORD *)v12 != 1633972341
    || *(_WORD *)(v12 + 4) != 25972
    || runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v49, "svc_name", 8)._1 == 0
    || runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v49, "svc_desc", 8)._1 == 0 )
  {
    return main.write_websocket(v50, v46)._0;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v29 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v49, "svc_name", 8);
  if ( (RTYPE *)*v29 != &RTYPE_string )
    runtime.panicdottypeE(*v29, &RTYPE_string, &`RTYPE_interface {}`);
  v30 = v29[1];
  v31 = *(_QWORD *)(v30 + 8);
  v32 = *(uint8 **)v30;
  sTransactionbro.len = v31;
  if ( dword_B89DB0 != 0 )
  {
    v33 = runtime.gcWriteBarrier2();
    *v33 = v32;
    v33[1] = sTransactionbro.str;
  }
  sTransactionbro.str = v32;
  v34 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v49, "svc_desc", 8);
  if ( (RTYPE *)*v34 != &RTYPE_string )
    runtime.panicdottypeE(*v34, &RTYPE_string, &`RTYPE_interface {}`);
  v35 = v34[1];
  v36 = *(_QWORD *)(v35 + 8);
  v37 = *(uint8 **)v35;
  sManagesUnivers.len = v36;
  if ( dword_B89DB0 != 0 )
  {
    v38 = runtime.gcWriteBarrier2();
    *v38 = v37;
    v38[1] = sManagesUnivers.str;
  }
  sManagesUnivers.str = v37;
  v39 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v39 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v39);
  v40 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "type", 4);
  *v40 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v41 = (void *)v40[1];
    *runtime.gcWriteBarrier1() = v41;
  }
  v40[1] = &off_911FB0;
  v42 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, "status", 6);
  *v42 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v43 = (void *)v42[1];
    *runtime.gcWriteBarrier1() = v43;
  }
  v42[1] = &unk_B2D6C8;
  main.broadcast_handler(v46);
  return runtime.newproc(off_895680);
}


/* ---- main.br_psexecconfig.func1  @ ./brute_server_api.go:795  ---- */
// main.br_psexecconfig.func1
__int64 __golang main.br_psexecconfig.func1(__int64 a1)
{
  __int64 v1; // r14
  char **v2; // r12
  __int64 v4; // [rsp-18h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  char v6; // [rsp+8h] [rbp+8h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = *(char ***)(v1 + 32);
  if ( v2 != nullptr && *v2 == &v6 )
    *v2 = (char *)&v4;
  return main.verbosity_logger((__int64)"PsExec configuration changed", 28);
}


/* ---- main.br_autorun_configsaver  @ ./brute_server_api.go:805  ---- */
// main.br_autorun_configsaver
void __golang __noreturn main.br_autorun_configsaver(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rax
  __int64 *v8; // rsi
  void **v9; // r11
  __int64 v10; // rsi
  __int64 *v11; // rcx
  void **v12; // r11
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void **v15; // r11
  uint8 **v16; // rax
  uint8 *str; // rdx
  void **v18; // r11
  uint8 **v19; // rax
  uint8 *v20; // rsi
  void **v21; // r11
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // rsi
  void **v26; // r11
  __int64 v27; // rsi
  _QWORD *v28; // rax
  __int64 v29; // rsi
  void **v30; // r11
  __int64 v31; // rsi
  _QWORD *v32; // rax
  _QWORD *v33; // rsi
  void **v34; // r11
  __int64 v35; // rsi
  _QWORD *v36; // rax
  __int64 *v37; // rsi
  void **v38; // r11
  __int64 v39; // rsi
  _QWORD *v40; // rax
  __int64 v41; // rsi
  void **v42; // r11
  _QWORD *v43; // rax
  __int64 v44; // rsi
  void **v45; // r11
  __int64 v46; // rbx
  _QWORD *v47; // rax
  __int64 v48; // rdx
  void **v49; // r11
  __int64 v50; // rbx
  _QWORD *v51; // rax
  __int64 v52; // rdx
  void **v53; // r11
  _QWORD *v54; // rax
  __int64 v55; // rdx
  void **v56; // r11
  _QWORD *v57; // rax
  __int64 v58; // rdx
  void **v59; // r11
  __int64 v60; // rsi
  _QWORD *v61; // rax
  __int64 v62; // rsi
  void **v63; // r11
  _QWORD *v64; // rax
  __int64 v65; // rsi
  void **v66; // r11
  __int64 v67; // rsi
  _QWORD *v68; // rax
  __int64 *v69; // rsi
  void **v70; // r11
  __int64 v71; // rsi
  _QWORD *v72; // rax
  __int64 v73; // rsi
  void **v74; // r11
  __int64 v75; // rsi
  _QWORD *v76; // rax
  __int64 v77; // rsi
  void **v78; // r11
  __int64 v79; // rsi
  _QWORD *v80; // rax
  __int64 v81; // rsi
  void **v82; // r11
  __int64 v83; // rsi
  _QWORD *v84; // rax
  __int64 v85; // rsi
  void **v86; // r11
  __int64 v87; // rsi
  _QWORD *v88; // rax
  __int64 v89; // rsi
  void **v90; // r11
  __int64 v91; // rsi
  _QWORD *v92; // rax
  __int64 v93; // rsi
  void **v94; // r11
  __int64 v95; // rsi
  _QWORD *v96; // rax
  __int64 v97; // rsi
  void **v98; // r11
  __int64 v99; // rsi
  _QWORD *v100; // rax
  __int64 v101; // rsi
  void **v102; // r11
  __int64 v103; // rax
  __int64 v104; // rcx
  unsigned __int64 v105; // rbx
  _QWORD *v106; // rax
  __int64 v107; // rsi
  void **v108; // r11
  _QWORD *v109; // rax
  void *v110; // rcx
  _QWORD *v111; // rax
  __int64 v112; // rdx
  void **v113; // r11
  _QWORD *v114; // rax
  __int64 v115; // rdx
  void **v116; // r11
  __int64 v117; // r9
  _QWORD *v118; // rax
  __int64 v119; // r9
  void **v120; // r11
  __int64 v121; // r9
  _QWORD *v122; // rax
  __int64 v123; // r9
  void **v124; // r11
  __int64 v125; // r9
  _QWORD *v126; // rax
  __int64 v127; // r9
  void **v128; // r11
  __int64 v129; // rcx
  __int64 v130; // rax
  uint8 *v131; // rdx
  void **v132; // r11
  __int64 v133; // rax
  uint8 *v134; // rdx
  void **v135; // r11
  __int64 v136; // rbx
  unsigned __int64 v137; // rdi
  __int64 v138; // rsi
  _QWORD *v139; // rax
  __int64 v140; // rdx
  void **v141; // r11
  _QWORD *v142; // rax
  __int64 v143; // rdx
  void **v144; // r11
  unsigned __int8 v145; // r9
  char v146; // r9
  __int64 v147; // [rsp+40h] [rbp-178h]
  __int64 v148; // [rsp+48h] [rbp-170h]
  unsigned __int64 v149; // [rsp+60h] [rbp-158h]
  __int64 v150; // [rsp+60h] [rbp-158h]
  __int64 v151; // [rsp+68h] [rbp-150h]
  _QWORD *v152; // [rsp+70h] [rbp-148h]
  __int64 *v153; // [rsp+78h] [rbp-140h]
  __int64 v154; // [rsp+80h] [rbp-138h]
  __int64 v155; // [rsp+88h] [rbp-130h]
  __int64 v156; // [rsp+90h] [rbp-128h] BYREF
  __int64 *v157; // [rsp+98h] [rbp-120h]
  `*os.file` *v158; // [rsp+A0h] [rbp-118h]
  __int64 *v159; // [rsp+A8h] [rbp-110h]
  __int64 *v160; // [rsp+B0h] [rbp-108h]
  uint8 *v161; // [rsp+B8h] [rbp-100h]
  __int64 v162; // [rsp+C0h] [rbp-F8h]
  __int64 v163; // [rsp+C8h] [rbp-F0h]
  __int64 v164; // [rsp+D0h] [rbp-E8h]
  __int64 v165; // [rsp+D8h] [rbp-E0h]
  __int64 v166; // [rsp+E0h] [rbp-D8h]
  __int64 v167; // [rsp+E8h] [rbp-D0h]
  __int64 v168; // [rsp+F0h] [rbp-C8h]
  __int64 v169; // [rsp+F8h] [rbp-C0h]
  __int64 v170; // [rsp+100h] [rbp-B8h]
  __int64 v171; // [rsp+108h] [rbp-B0h]
  __int64 v172; // [rsp+110h] [rbp-A8h]
  __int64 v173; // [rsp+118h] [rbp-A0h]
  __int64 v174; // [rsp+120h] [rbp-98h]
  __int64 v175; // [rsp+128h] [rbp-90h]
  __int64 v176; // [rsp+130h] [rbp-88h]
  __int64 v177; // [rsp+138h] [rbp-80h]
  __int128 v178; // [rsp+140h] [rbp-78h] BYREF
  _QWORD v179[13]; // [rsp+150h] [rbp-68h] BYREF
  `struct { F uintptr; .autotmp_31 string }` *`p_struct { F uintptr; .autotmp_31 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_32 string }` *`p_struct { F uintptr; .autotmp_32 string }`; // 0:rax.8
  _2__QWORDs v182; // 0:kr00_16.16
  _2__QWORDs v183; // 0:kr10_16.16
  _2__QWORDs v184; // 0:kr20_16.16
  _2__QWORDs v185; // 0:kr30_16.16
  _2__QWORDs v186; // 0:kr50_16.16
  _2__QWORDs v187; // 0:kr80_16.16
  _2__QWORDs v188; // 0:kr90_16.16
  _3__QWORDs v189; // 0:kr60_24.24

  while ( (unsigned __int64)&v156 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  while ( 1 )
  {
    v2 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v2 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v160 = (__int64 *)runtime.makemap_small(v2);
    v157 = (__int64 *)runtime.makemap_small(v160);
    memset(v179, 0, 96);
    v3 = runtime.mapiterinit(&`RTYPE_map[string][]string`, qword_B590A0, v179);
    while ( v179[0] != 0 )
    {
      v137 = *(_QWORD *)(v179[1] + 8LL);
      if ( v137 == 0 )
        runtime.panicIndex(0, v4, 0);
      v138 = *(_QWORD *)v179[1];
      v151 = *(_QWORD *)v179[0];
      v147 = *(_QWORD *)(v179[0] + 8LL);
      if ( *(_QWORD *)(*(_QWORD *)v179[1] + 8LL) == 8 && **(_QWORD **)v138 == 0x6576697463616E69LL )
      {
        if ( v137 <= 1 )
          runtime.panicIndex(1, v4, 1);
        v177 = runtime.convTstring(*(_QWORD *)(v138 + 16), *(_QWORD *)(v138 + 24));
        v139 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v157, v151, v147);
        *v139 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v141 = runtime.gcWriteBarrier2();
          v140 = v177;
          *v141 = (void *)v177;
          v141[1] = (void *)v139[1];
        }
        else
        {
          v140 = v177;
        }
        v139[1] = v140;
      }
      else
      {
        if ( v137 <= 1 )
          runtime.panicIndex(1, v4, 1);
        v177 = runtime.convTstring(*(_QWORD *)(v138 + 16), *(_QWORD *)(v138 + 24));
        v142 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v160, v151, v147);
        *v142 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v144 = runtime.gcWriteBarrier2();
          v143 = v177;
          *v144 = (void *)v177;
          v144[1] = (void *)v142[1];
        }
        else
        {
          v143 = v177;
        }
        v142[1] = v143;
      }
      v3 = runtime.mapiternext(v179);
    }
    v5 = (_QWORD *)runtime.makemap_small(v3);
    if ( v160 != nullptr )
      v6 = *v160;
    else
      v6 = 0;
    v152 = v5;
    if ( v6 > 0 )
    {
      v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v5, "active", 6);
      *v7 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v9 = runtime.gcWriteBarrier2();
        v8 = v160;
        *v9 = v160;
        v9[1] = (void *)v7[1];
      }
      else
      {
        v8 = v160;
      }
      v7[1] = v8;
      v5 = v152;
    }
    if ( v157 != nullptr )
      v10 = *v157;
    else
      v10 = 0;
    if ( v10 > 0 )
    {
      v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v5, "inactive", 8);
      *v5 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v12 = runtime.gcWriteBarrier2();
        v11 = v157;
        *v12 = v157;
        v12[1] = (void *)v5[1];
      }
      else
      {
        v11 = v157;
      }
      v5[1] = v11;
    }
    v159 = (__int64 *)runtime.makemap_small(v5);
    v177 = runtime.convTstring(*(_QWORD *)qword_B59038, *(_QWORD *)(qword_B59038 + 8));
    v13 = (_QWORD *)runtime.mapassign_faststr(
                      &`RTYPE_map[string]interface {}`,
                      v159,
                      *(_QWORD *)qword_B59030,
                      *(_QWORD *)(qword_B59030 + 8));
    *v13 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v15 = runtime.gcWriteBarrier2();
      v14 = v177;
      *v15 = (void *)v177;
      v15[1] = (void *)v13[1];
    }
    else
    {
      v14 = v177;
    }
    v13[1] = v14;
    v153 = (__int64 *)runtime.makemap_small(v13);
    v16 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v153, "psexec_svc_name", 15);
    str = sTransactionbro.str;
    v16[1] = (uint8 *)sTransactionbro.len;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier2();
      *v18 = str;
      v18[1] = *v16;
    }
    *v16 = str;
    v19 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, v153, "psexec_svc_desc", 15);
    v20 = sManagesUnivers.str;
    v19[1] = (uint8 *)sManagesUnivers.len;
    if ( dword_B89DB0 != 0 )
    {
      v21 = runtime.gcWriteBarrier2();
      *v21 = v20;
      v21[1] = *v19;
    }
    *v19 = v20;
    v22 = runtime.makemap_small(v19);
    if ( qword_B590B0 != 0 )
      v23 = *(_QWORD *)qword_B590B0;
    else
      v23 = 0;
    v155 = v22;
    if ( v23 > 0 )
    {
      v176 = qword_B590B0;
      v24 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "badgers", 7);
      *v24 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v26 = runtime.gcWriteBarrier2();
        v25 = v176;
        *v26 = (void *)v176;
        v26[1] = (void *)v24[1];
      }
      else
      {
        v25 = v176;
      }
      v24[1] = v25;
      v22 = v155;
    }
    if ( qword_B59100 != 0 )
      v27 = *(_QWORD *)qword_B59100;
    else
      v27 = 0;
    if ( v27 > 0 )
    {
      v175 = qword_B59100;
      v28 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "listeners", 9);
      *v28 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v30 = runtime.gcWriteBarrier2();
        v29 = v175;
        *v30 = (void *)v175;
        v30[1] = (void *)v28[1];
      }
      else
      {
        v29 = v175;
      }
      v28[1] = v29;
      v22 = v155;
    }
    if ( v152 != nullptr )
      v31 = *v152;
    else
      v31 = 0;
    if ( v31 > 0 )
    {
      v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "users", 5);
      *v32 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v34 = runtime.gcWriteBarrier2();
        v33 = v152;
        *v34 = v152;
        v34[1] = (void *)v32[1];
      }
      else
      {
        v33 = v152;
      }
      v32[1] = v33;
      v22 = v155;
    }
    if ( v159 != nullptr )
      v35 = *v159;
    else
      v35 = 0;
    if ( v35 > 0 )
    {
      v36 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "admin_list", 10);
      *v36 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v38 = runtime.gcWriteBarrier2();
        v37 = v159;
        *v38 = v159;
        v38[1] = (void *)v36[1];
      }
      else
      {
        v37 = v159;
      }
      v36[1] = v37;
      v22 = v155;
    }
    if ( qword_B590A8 != 0 )
      v39 = *(_QWORD *)qword_B590A8;
    else
      v39 = 0;
    if ( v39 > 0 )
    {
      v174 = qword_B590A8;
      v40 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "user_list", 9);
      *v40 = &`RTYPE_map[string]string`;
      if ( dword_B89DB0 != 0 )
      {
        v42 = runtime.gcWriteBarrier2();
        v41 = v174;
        *v42 = (void *)v174;
        v42[1] = (void *)v40[1];
      }
      else
      {
        v41 = v174;
      }
      v40[1] = v41;
      v22 = v155;
    }
    if ( qword_B59AD8 != 0 )
    {
      v177 = runtime.convTslice(qword_B59AD0, qword_B59AD8, qword_B59AE0);
      v43 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "credentials", 11);
      *v43 = &`RTYPE_[]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v45 = runtime.gcWriteBarrier2();
        v44 = v177;
        *v45 = (void *)v177;
        v45[1] = (void *)v43[1];
      }
      else
      {
        v44 = v177;
      }
      v43[1] = v44;
      v22 = v155;
    }
    v46 = *(_QWORD *)(qword_B59028 + 8);
    if ( v46 != 0 )
    {
      v177 = runtime.convTstring(*(_QWORD *)qword_B59028, v46);
      v47 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "c2_handler", 10);
      *v47 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v49 = runtime.gcWriteBarrier2();
        v48 = v177;
        *v49 = (void *)v177;
        v49[1] = (void *)v47[1];
      }
      else
      {
        v48 = v177;
      }
      v47[1] = v48;
      v22 = v155;
    }
    v50 = *(_QWORD *)(qword_B59050 + 8);
    if ( v50 != 0 && *(_QWORD *)(qword_B59048 + 8) != 0 )
    {
      v177 = runtime.convTstring(*(_QWORD *)qword_B59050, v50);
      v51 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "ssl_key", 7);
      *v51 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v53 = runtime.gcWriteBarrier2();
        v52 = v177;
        *v53 = (void *)v177;
        v53[1] = (void *)v51[1];
      }
      else
      {
        v52 = v177;
      }
      v51[1] = v52;
      v177 = runtime.convTstring(*(_QWORD *)qword_B59048, *(_QWORD *)(qword_B59048 + 8));
      v54 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "ssl_cert", 8);
      *v54 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v56 = runtime.gcWriteBarrier2();
        v55 = v177;
        *v56 = (void *)v177;
        v56[1] = (void *)v54[1];
      }
      else
      {
        v55 = v177;
      }
      v54[1] = v55;
      v22 = v155;
    }
    if ( qword_B59788 != 0 )
    {
      v177 = runtime.convTstring(qword_B59780, qword_B59788);
      v57 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "comm_enc_key", 12);
      *v57 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v59 = runtime.gcWriteBarrier2();
        v58 = v177;
        *v59 = (void *)v177;
        v59[1] = (void *)v57[1];
      }
      else
      {
        v58 = v177;
      }
      v57[1] = v58;
      v22 = v155;
    }
    if ( qword_B59108 != 0 )
      v60 = *(_QWORD *)qword_B59108;
    else
      v60 = 0;
    if ( v60 > 0 )
    {
      v173 = qword_B59108;
      v61 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "payload_config", 14);
      *v61 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v63 = runtime.gcWriteBarrier2();
        v62 = v173;
        *v63 = (void *)v173;
        v63[1] = (void *)v61[1];
      }
      else
      {
        v62 = v173;
      }
      v61[1] = v62;
      v22 = v155;
    }
    if ( qword_B59A78 != 0 )
    {
      v177 = runtime.convTslice(qword_B59A70, qword_B59A78, qword_B59A80);
      v64 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "autoruns", 8);
      *v64 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v66 = runtime.gcWriteBarrier2();
        v65 = v177;
        *v66 = (void *)v177;
        v66[1] = (void *)v64[1];
      }
      else
      {
        v65 = v177;
      }
      v64[1] = v65;
      v22 = v155;
    }
    if ( v153 != nullptr )
      v67 = *v153;
    else
      v67 = 0;
    if ( v67 > 0 )
    {
      v68 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "psexec_config", 13);
      *v68 = &`RTYPE_map[string]string`;
      if ( dword_B89DB0 != 0 )
      {
        v70 = runtime.gcWriteBarrier2();
        v69 = v153;
        *v70 = v153;
        v70[1] = (void *)v68[1];
      }
      else
      {
        v69 = v153;
      }
      v68[1] = v69;
      v22 = v155;
    }
    if ( qword_B59080 != 0 )
      v71 = *(_QWORD *)qword_B59080;
    else
      v71 = 0;
    if ( v71 > 0 )
    {
      v172 = qword_B59080;
      v72 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "click_script", 12);
      *v72 = &`RTYPE_map[string][]string`;
      if ( dword_B89DB0 != 0 )
      {
        v74 = runtime.gcWriteBarrier2();
        v73 = v172;
        *v74 = (void *)v172;
        v74[1] = (void *)v72[1];
      }
      else
      {
        v73 = v172;
      }
      v72[1] = v73;
      v22 = v155;
    }
    if ( qword_B590F8 != 0 )
      v75 = *(_QWORD *)qword_B590F8;
    else
      v75 = 0;
    if ( v75 > 0 )
    {
      v171 = qword_B590F8;
      v76 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "webhook_listener", 16);
      *v76 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v78 = runtime.gcWriteBarrier2();
        v77 = v171;
        *v78 = (void *)v171;
        v78[1] = (void *)v76[1];
      }
      else
      {
        v77 = v171;
      }
      v76[1] = v77;
      v22 = v155;
    }
    if ( qword_B590C8 != 0 )
      v79 = *(_QWORD *)qword_B590C8;
    else
      v79 = 0;
    if ( v79 > 0 )
    {
      v170 = qword_B590C8;
      v80 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "terminal_meta", 13);
      *v80 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v82 = runtime.gcWriteBarrier2();
        v81 = v170;
        *v82 = (void *)v170;
        v82[1] = (void *)v80[1];
      }
      else
      {
        v81 = v170;
      }
      v80[1] = v81;
      v22 = v155;
    }
    if ( qword_B59188 != 0 )
      v83 = *(_QWORD *)qword_B59188;
    else
      v83 = 0;
    if ( v83 > 0 )
    {
      v169 = qword_B59188;
      v84 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "register_obj", 12);
      *v84 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v86 = runtime.gcWriteBarrier2();
        v85 = v169;
        *v86 = (void *)v169;
        v86[1] = (void *)v84[1];
      }
      else
      {
        v85 = v169;
      }
      v84[1] = v85;
      v22 = v155;
    }
    if ( qword_B59190 != 0 )
      v87 = *(_QWORD *)qword_B59190;
    else
      v87 = 0;
    if ( v87 > 0 )
    {
      v168 = qword_B59190;
      v88 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "register_pe", 11);
      *v88 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v90 = runtime.gcWriteBarrier2();
        v89 = v168;
        *v90 = (void *)v168;
        v90[1] = (void *)v88[1];
      }
      else
      {
        v89 = v168;
      }
      v88[1] = v89;
      v22 = v155;
    }
    if ( qword_B591A0 != 0 )
      v91 = *(_QWORD *)qword_B591A0;
    else
      v91 = 0;
    if ( v91 > 0 )
    {
      v167 = qword_B591A0;
      v92 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "register_exe", 12);
      *v92 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v94 = runtime.gcWriteBarrier2();
        v93 = v167;
        *v94 = (void *)v167;
        v94[1] = (void *)v92[1];
      }
      else
      {
        v93 = v167;
      }
      v92[1] = v93;
      v22 = v155;
    }
    if ( qword_B59198 != 0 )
      v95 = *(_QWORD *)qword_B59198;
    else
      v95 = 0;
    if ( v95 > 0 )
    {
      v166 = qword_B59198;
      v96 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "register_pe_inline", 18);
      *v96 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v98 = runtime.gcWriteBarrier2();
        v97 = v166;
        *v98 = (void *)v166;
        v98[1] = (void *)v96[1];
      }
      else
      {
        v97 = v166;
      }
      v96[1] = v97;
      v22 = v155;
    }
    if ( qword_B591A8 != 0 )
      v99 = *(_QWORD *)qword_B591A8;
    else
      v99 = 0;
    if ( v99 > 0 )
    {
      v165 = qword_B591A8;
      v100 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "register_dll", 12);
      *v100 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v102 = runtime.gcWriteBarrier2();
        v101 = v165;
        *v102 = (void *)v165;
        v102[1] = (void *)v100[1];
      }
      else
      {
        v101 = v165;
      }
      v100[1] = v101;
    }
    v148 = qword_B59A38;
    v149 = 2 * qword_B59A38;
    v154 = qword_B59A30;
    v103 = runtime.makeslice(&RTYPE_uint8, 2 * qword_B59A38, 2 * qword_B59A38);
    v104 = 0;
    v105 = 0;
    while ( v104 < v148 )
    {
      v145 = *(_BYTE *)(v104 + v154);
      if ( v105 >= v149 )
        runtime.panicIndex(v105, v105, v149);
      *(_BYTE *)(v103 + v105) = a0123456789abcd[v145 >> 4];
      v146 = a0123456789abcd[v145 & 0xF];
      if ( v149 <= v105 + 1 )
        runtime.panicIndex(v105 + 1, v105, v149);
      *(_BYTE *)(v105 + v103 + 1) = v146;
      ++v104;
      v105 += 2LL;
    }
    v182 = runtime.slicebytetostring(0, v103, v149);
    v177 = runtime.convTstring(v182._0, v182._1);
    v106 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "stage_key", 9);
    *v106 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v108 = runtime.gcWriteBarrier2();
      v107 = v177;
      *v108 = (void *)v177;
      v108[1] = (void *)v106[1];
    }
    else
    {
      v107 = v177;
    }
    v106[1] = v107;
    v150 = (unsigned __int8)byte_B89829;
    v109 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "dns_debug", 9);
    *v109 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v110 = (void *)v109[1];
      *runtime.gcWriteBarrier1() = v110;
    }
    v109[1] = (char *)&unk_B2D6C0 + 8 * v150;
    v177 = runtime.convT64(qword_B89908);
    v111 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "badger_counter", 14);
    *v111 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v113 = runtime.gcWriteBarrier2();
      v112 = v177;
      *v113 = (void *)v177;
      v113[1] = (void *)v111[1];
    }
    else
    {
      v112 = v177;
    }
    v111[1] = v112;
    v177 = runtime.convTstring(sPageNotFound.str, sPageNotFound.len);
    v114 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "root_page", 9);
    *v114 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v116 = runtime.gcWriteBarrier2();
      v115 = v177;
      *v116 = (void *)v177;
      v116[1] = (void *)v114[1];
    }
    else
    {
      v115 = v177;
    }
    v114[1] = v115;
    if ( qword_B59180 != 0 )
      v117 = *(_QWORD *)qword_B59180;
    else
      v117 = 0;
    if ( v117 > 0 )
    {
      v164 = qword_B59180;
      v118 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "badger_graph", 12);
      *v118 = &`RTYPE_map[string][]map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v120 = runtime.gcWriteBarrier2();
        v119 = v164;
        *v120 = (void *)v164;
        v120[1] = (void *)v118[1];
      }
      else
      {
        v119 = v164;
      }
      v118[1] = v119;
    }
    if ( qword_B590F0 != 0 )
      v121 = *(_QWORD *)qword_B590F0;
    else
      v121 = 0;
    if ( v121 > 0 )
    {
      v163 = qword_B590F0;
      v122 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "user_activity", 13);
      *v122 = &`RTYPE_map[string]map[string][]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v124 = runtime.gcWriteBarrier2();
        v123 = v163;
        *v124 = (void *)v163;
        v124[1] = (void *)v122[1];
      }
      else
      {
        v123 = v163;
      }
      v122[1] = v123;
    }
    if ( qword_B59078 != 0 )
      v125 = *(_QWORD *)qword_B59078;
    else
      v125 = 0;
    if ( v125 > 0 )
    {
      v162 = qword_B59078;
      v126 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v155, "tcp_listeners", 13);
      *v126 = &`RTYPE_map[string][]string`;
      if ( dword_B89DB0 != 0 )
      {
        v128 = runtime.gcWriteBarrier2();
        v127 = v162;
        *v128 = (void *)v162;
        v128[1] = (void *)v126[1];
      }
      else
      {
        v127 = v162;
      }
      v126[1] = v127;
    }
    v189 = `encoding/json.MarshalIndent`(&`RTYPE_map[string]interface {}`, v155, 0, 0, "    ", 4);
    v156 = v189._0;
    if ( ((__int64 (__golang *)(const char *, __int64, _QWORD, _QWORD, _QWORD, __int64))os.WriteFile)(
           "autosave.profile",
           16,
           v189._0,
           v189._1,
           v189._2,
           420) != 0 )
    {
      v183 = os.OpenFile("autosave.profile", 16, 1090, 420);
      if ( v183._1 != 0 )
      {
        v188 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v183._1 + 24LL))(v129);
        v178 = 0;
        v130 = runtime.convTstring(v188._0, v188._1);
        *(_QWORD *)&v178 = &RTYPE_string;
        *((_QWORD *)&v178 + 1) = v130;
        v184 = fmt.Sprintf("Error creating C4 profile: %s", 29, &v178, 1, 1);
        v161 = (uint8 *)v184._0;
        `p_struct { F uintptr; .autotmp_31 string }` = (`struct { F uintptr; .autotmp_31 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_31 string }`);
        `p_struct { F uintptr; .autotmp_31 string }`->.F = (uintptr)main.br_autorun_configsaver.func1;
        `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.len = v184._1;
        if ( dword_B89DB0 != 0 )
        {
          v132 = runtime.gcWriteBarrier1();
          v131 = v161;
          *v132 = v161;
        }
        else
        {
          v131 = v161;
        }
        `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.str = v131;
        runtime.newproc(`p_struct { F uintptr; .autotmp_31 string }`);
      }
      else
      {
        v158 = (`*os.file` *)v183._0;
        v186 = os.WriteFile("autosave.profile", 16, v156, v189._1, v189._2, 420);
        if ( v186._0 != 0 )
        {
          v187 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v186._0 + 24LL))(v186._1);
          v178 = 0;
          v133 = runtime.convTstring(v187._0, v187._1);
          *(_QWORD *)&v178 = &RTYPE_string;
          *((_QWORD *)&v178 + 1) = v133;
          v185 = fmt.Sprintf("Error saving C4 profile: %s", 27, &v178, 1, 1);
          v161 = (uint8 *)v185._0;
          `p_struct { F uintptr; .autotmp_32 string }` = (`struct { F uintptr; .autotmp_32 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_32 string }`);
          `p_struct { F uintptr; .autotmp_32 string }`->.F = (uintptr)main.br_autorun_configsaver.func2;
          `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.len = v185._1;
          if ( dword_B89DB0 != 0 )
          {
            v135 = runtime.gcWriteBarrier1();
            v134 = v161;
            *v135 = v161;
          }
          else
          {
            v134 = v161;
          }
          `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.str = v134;
          runtime.newproc(`p_struct { F uintptr; .autotmp_32 string }`);
        }
        if ( v158 != nullptr )
          `os.(*file).close`(*v158);
      }
    }
    v136 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v136 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v136);
    time.Sleep(10000000000LL);
  }
}


/* ---- main.br_autorun_configsaver.func1  @ ./brute_server_api.go:917  ---- */


/* ---- main.br_autorun_configsaver.func2  @ ./brute_server_api.go:921  ---- */


/* ---- main.br_set_badger_color  @ ./brute_server_api.go:931  ---- */
// main.br_set_badger_color
_2__QWORDs __golang main.br_set_badger_color(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rbx
  _WORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rsi
  void **v27; // r11
  _WORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rsi
  void **v33; // r11
  __int64 v36; // [rsp+0h] [rbp-80h]
  __int64 v37; // [rsp+8h] [rbp-78h]
  __int64 v38; // [rsp+10h] [rbp-70h]
  __int64 v39; // [rsp+18h] [rbp-68h]
  __int64 v40; // [rsp+20h] [rbp-60h]
  __int64 v41; // [rsp+28h] [rbp-58h]
  __int64 v42; // [rsp+30h] [rbp-50h]
  __int64 v43; // [rsp+30h] [rbp-50h]
  __int64 v44; // [rsp+30h] [rbp-50h]
  __int64 v45; // [rsp+38h] [rbp-48h]
  _WORD *v46; // [rsp+40h] [rbp-40h]
  _WORD *v47; // [rsp+48h] [rbp-38h]
  _QWORD *v48; // [rsp+50h] [rbp-30h]
  _QWORD *v49; // [rsp+58h] [rbp-28h]
  __int64 v50; // [rsp+60h] [rbp-20h] BYREF
  __int64 v51; // [rsp+68h] [rbp-18h]
  _QWORD *v52; // [rsp+70h] [rbp-10h]
  __int64 v53; // [rsp+88h] [rbp+8h]
  _QWORD *v54; // [rsp+90h] [rbp+10h]
  __int64 v55; // [rsp+98h] [rbp+18h]
  __QWORD__BYTE v56; // 0:kr00_16.16
  __QWORD__BYTE v57; // 0:kr10_16.16
  __QWORD__BYTE v58; // 0:kr20_16.16
  __QWORD__BYTE v59; // 0:kr30_16.16
  _2__QWORDs v60; // 0:kr40_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v50 <= *(_QWORD *)(v3 + 16) )
  {
    v53 = a1;
    v54 = a2;
    v55 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v53;
    a2 = v54;
    a3 = v55;
  }
  v52 = a2;
  v51 = a3;
  v42 = a1;
  v45 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v45, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v45, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v50 = runtime.convT64(v42);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v45, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v50;
    *v10 = (void *)v50;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v50;
  }
  v8[1] = v9;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v56 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v51, "text_color", 10);
  if ( v56._1 != 0 )
  {
    if ( *(RTYPE **)v56._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v56._0, &RTYPE_string, &`RTYPE_interface {}`);
    v11 = *(_QWORD *)(v56._0 + 8LL);
    v47 = *(_WORD **)v11;
    v37 = *(_QWORD *)(v11 + 8);
    v57 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v51, "bgr_list", 8);
    if ( v57._1 != 0 )
    {
      if ( *(RTYPE **)v57._0 != &`RTYPE_[]interface {}` )
        runtime.panicdottypeE(*(_QWORD *)v57._0, &`RTYPE_[]interface {}`, &`RTYPE_interface {}`);
      v12 = runtime.convTslice(
              **(_QWORD **)(v57._0 + 8LL),
              *(_QWORD *)(*(_QWORD *)(v57._0 + 8LL) + 8LL),
              *(_QWORD *)(*(_QWORD *)(v57._0 + 8LL) + 16LL));
      v13 = main.interface2slice((__int64)&`RTYPE_[]interface {}`, v12);
      v41 = v14;
      v49 = v13;
      v15 = 0;
      while ( v14 > v15 )
      {
        v39 = v15;
        v44 = 2 * v15;
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v13[2 * v15], v13[2 * v15 + 1])._1 != 0 )
        {
          if ( v37 == 2 )
          {
            v28 = v47;
            if ( *v47 == 16718 )
            {
              v29 = (_QWORD *)runtime.mapaccess1_faststr(
                                &`RTYPE_map[string]interface {}`,
                                qword_B590B0,
                                v49[v44],
                                v49[v44 + 1]);
              if ( (RTYPE *)*v29 != &`RTYPE_map[string]interface {}` )
                runtime.panicdottypeE(*v29, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
              runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v29[1], "text_color", 10);
              goto LABEL_41;
            }
          }
          else
          {
            v28 = v47;
          }
          v50 = runtime.convTstring(v28, v37);
          v30 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]interface {}`,
                            qword_B590B0,
                            v49[v44],
                            v49[v44 + 1]);
          if ( (RTYPE *)*v30 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*v30, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v30[1], "text_color", 10);
          *v31 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v33 = runtime.gcWriteBarrier2();
            v32 = v50;
            *v33 = (void *)v50;
            v33[1] = (void *)v31[1];
          }
          else
          {
            v32 = v50;
          }
          v31[1] = v32;
        }
LABEL_41:
        v15 = v39 + 1;
        v13 = v49;
        v14 = v41;
      }
    }
  }
  v58 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v51, "bg_color", 8);
  if ( v58._1 != 0 )
  {
    if ( *(RTYPE **)v58._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v58._0, &RTYPE_string, &`RTYPE_interface {}`);
    v16 = *(_QWORD *)(v58._0 + 8LL);
    v46 = *(_WORD **)v16;
    v36 = *(_QWORD *)(v16 + 8);
    v59 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v51, "bgr_list", 8);
    if ( v59._1 != 0 )
    {
      if ( *(RTYPE **)v59._0 != &`RTYPE_[]interface {}` )
        runtime.panicdottypeE(*(_QWORD *)v59._0, &`RTYPE_[]interface {}`, &`RTYPE_interface {}`);
      v17 = runtime.convTslice(
              **(_QWORD **)(v59._0 + 8LL),
              *(_QWORD *)(*(_QWORD *)(v59._0 + 8LL) + 8LL),
              *(_QWORD *)(*(_QWORD *)(v59._0 + 8LL) + 16LL));
      v18 = main.interface2slice((__int64)&`RTYPE_[]interface {}`, v17);
      v40 = v19;
      v48 = v18;
      v20 = 0;
      while ( v19 > v20 )
      {
        v38 = v20;
        v43 = 2 * v20;
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v18[2 * v20], v18[2 * v20 + 1])._1 != 0 )
        {
          if ( v36 == 2 )
          {
            v22 = v46;
            if ( *v46 == 16718 )
            {
              v23 = (_QWORD *)runtime.mapaccess1_faststr(
                                &`RTYPE_map[string]interface {}`,
                                qword_B590B0,
                                v48[v43],
                                v48[v43 + 1]);
              if ( (RTYPE *)*v23 != &`RTYPE_map[string]interface {}` )
                runtime.panicdottypeE(*v23, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
              runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v23[1], "bg_color", 8);
              goto LABEL_24;
            }
          }
          else
          {
            v22 = v46;
          }
          v50 = runtime.convTstring(v22, v36);
          v24 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]interface {}`,
                            qword_B590B0,
                            v48[v43],
                            v48[v43 + 1]);
          if ( (RTYPE *)*v24 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*v24, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v24[1], "bg_color", 8);
          *v25 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v27 = runtime.gcWriteBarrier2();
            v26 = v50;
            *v27 = (void *)v50;
            v27[1] = (void *)v25[1];
          }
          else
          {
            v26 = v50;
          }
          v25[1] = v26;
        }
LABEL_24:
        v20 = v38 + 1;
        v18 = v48;
        v19 = v40;
      }
    }
  }
  v21 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v21 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v21);
  v60 = main.write_websocket(v52, v45);
  result._0 = v60._0;
  result._1 = v60._1;
  return result;
}


/* ---- main.br_load_clickscript  @ ./brute_server_api.go:974  ---- */
// main.br_load_clickscript
_2__QWORDs __golang main.br_load_clickscript(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  __int64 v11; // rdx
  _WORD *v12; // r8
  _QWORD *v13; // rax
  __int64 i; // rax
  void *v15; // rax
  void *v16; // rbx
  void *v17; // rcx
  void **v18; // rax
  void *v19; // rcx
  void **v20; // r11
  __int64 v21; // rsi
  void **v22; // r11
  __int64 v23; // rbx
  _QWORD *v24; // rax
  void *v25; // rdx
  _QWORD *v26; // rax
  void *v27; // rcx
  __int64 v28; // rax
  uint8 *v29; // rcx
  void **v30; // r11
  void **v31; // rax
  void *v32; // rcx
  void **v33; // r11
  __int64 v34; // rbx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  void **v37; // r11
  _QWORD *v38; // rax
  void *v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rdx
  void **v42; // r11
  _QWORD *v43; // rax
  void *v44; // rcx
  void **v45; // r11
  __int64 v48; // [rsp+38h] [rbp-178h]
  void *v49; // [rsp+40h] [rbp-170h]
  void *v50; // [rsp+48h] [rbp-168h]
  void *v51; // [rsp+50h] [rbp-160h]
  void *v52; // [rsp+58h] [rbp-158h]
  __int64 v53; // [rsp+60h] [rbp-150h]
  __int64 v54; // [rsp+68h] [rbp-148h]
  __int64 v55; // [rsp+70h] [rbp-140h]
  __int64 v56; // [rsp+78h] [rbp-138h]
  void *v57; // [rsp+80h] [rbp-130h]
  void *v58; // [rsp+88h] [rbp-128h]
  __int64 v59; // [rsp+90h] [rbp-120h] BYREF
  __int64 v60; // [rsp+98h] [rbp-118h]
  __int64 v61; // [rsp+A0h] [rbp-110h]
  _QWORD *v62; // [rsp+A8h] [rbp-108h]
  void *v63; // [rsp+B0h] [rbp-100h]
  uint8 *v64; // [rsp+B8h] [rbp-F8h]
  __int64 v65; // [rsp+C0h] [rbp-F0h]
  _QWORD *v66; // [rsp+C8h] [rbp-E8h]
  __int64 v67; // [rsp+D0h] [rbp-E0h]
  __int128 v68; // [rsp+D8h] [rbp-D8h] BYREF
  _QWORD v69[12]; // [rsp+E8h] [rbp-C8h] BYREF
  _QWORD v70[13]; // [rsp+148h] [rbp-68h] BYREF
  __int64 v71; // [rsp+1B8h] [rbp+8h]
  _QWORD *v72; // [rsp+1C0h] [rbp+10h]
  __int64 v73; // [rsp+1C8h] [rbp+18h]
  `struct { F uintptr; .autotmp_30 string }` *`p_struct { F uintptr; .autotmp_30 string }`; // 0:rax.8
  __QWORD__BYTE v75; // 0:kr00_16.16
  _2__QWORDs v76; // 0:kr10_16.16
  _2__QWORDs v77; // 0:kr20_16.16
  __QWORD__BYTE v78; // 0:kr30_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v59 <= *(_QWORD *)(v3 + 16) )
  {
    v71 = a1;
    v72 = a2;
    v73 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v71;
    a2 = v72;
    a3 = v73;
  }
  v67 = a3;
  v55 = a1;
  v66 = a2;
  v61 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v65 = runtime.convT64(v55);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v65;
    *v10 = (void *)v65;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v65;
  }
  v8[1] = v9;
  v60 = runtime.makemap_small(v8);
  v75 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v67, "type", 4);
  if ( v75._1 != 0 )
  {
    if ( *(RTYPE **)v75._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v75._0, &RTYPE_string, &`RTYPE_interface {}`);
    v11 = *(_QWORD *)(v75._0 + 8LL);
    if ( *(_QWORD *)(v11 + 8) == 3 )
    {
      v12 = *(_WORD **)v11;
      if ( **(_WORD **)v11 == 25959 && *((_BYTE *)v12 + 2) == 116 )
      {
        v62 = *(_QWORD **)(v75._0 + 8LL);
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        memset(v70, 0, 96);
        runtime.mapiterinit(&`RTYPE_map[string][]string`, qword_B59080, v70);
        while ( v70[0] != 0 )
        {
          v49 = *(void **)(v70[1] + 8LL);
          v50 = *(void **)(v70[1] + 16LL);
          v57 = *(void **)v70[1];
          v31 = (void **)runtime.mapassign_faststr(
                           &`RTYPE_map[string][]string`,
                           v60,
                           *(_QWORD *)v70[0],
                           *(_QWORD *)(v70[0] + 8LL));
          v31[1] = v49;
          v31[2] = v50;
          if ( dword_B89DB0 != 0 )
          {
            v33 = runtime.gcWriteBarrier2();
            v32 = v57;
            *v33 = v57;
            v33[1] = *v31;
          }
          else
          {
            v32 = v57;
          }
          *v31 = v32;
          runtime.mapiternext(v70);
        }
        v34 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v34 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v34);
        v35 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "click_script", 12);
        *v35 = &`RTYPE_map[string][]string`;
        if ( dword_B89DB0 != 0 )
        {
          v37 = runtime.gcWriteBarrier2();
          v36 = v60;
          *v37 = (void *)v60;
          v37[1] = (void *)v35[1];
        }
        else
        {
          v36 = v60;
        }
        v35[1] = v36;
        v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "status", 6);
        *v38 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v39 = (void *)v38[1];
          *runtime.gcWriteBarrier1() = v39;
        }
        v38[1] = &unk_B2D6C8;
        v65 = runtime.convTstring(*v62, v62[1]);
        v40 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "type", 4);
        *v40 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v42 = runtime.gcWriteBarrier2();
          v41 = v65;
          *v42 = (void *)v65;
          v42[1] = (void *)v40[1];
        }
        else
        {
          v41 = v65;
        }
        v40[1] = v41;
        v78 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v67, "badger_list", 11);
        if ( v78._1 != 0 )
        {
          v54 = *(_QWORD *)v78._0;
          v63 = *(void **)(v78._0 + 8LL);
          v43 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "badger_list", 11);
          *v43 = v54;
          if ( dword_B89DB0 != 0 )
          {
            v45 = runtime.gcWriteBarrier2();
            v44 = v63;
            *v45 = v63;
            v45[1] = (void *)v43[1];
          }
          else
          {
            v44 = v63;
          }
          v43[1] = v44;
        }
      }
      else if ( *v12 == 25971 && *((_BYTE *)v12 + 2) == 116 )
      {
        v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v67, "click_script", 12);
        if ( (RTYPE *)*v13 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v13, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v64 = (uint8 *)v13[1];
        v59 = runtime.makemap_small(v64);
        memset(v69, 0, sizeof(v69));
        runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v64, v69);
        for ( i = 0; ; i = v53 + 1 )
        {
          v53 = i;
          if ( v69[0] == 0 )
            break;
          v56 = *(_QWORD *)v69[0];
          v48 = *(_QWORD *)(v69[0] + 8LL);
          v15 = main.interface2slice(*(_QWORD *)v69[1], *(_QWORD *)(v69[1] + 8LL));
          v51 = v16;
          v52 = v17;
          v58 = v15;
          v18 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, v59, v56, v48);
          v18[1] = v51;
          v18[2] = v52;
          if ( dword_B89DB0 != 0 )
          {
            v20 = runtime.gcWriteBarrier2();
            v19 = v58;
            *v20 = v58;
            v20[1] = *v18;
          }
          else
          {
            v19 = v58;
          }
          *v18 = v19;
          runtime.mapiternext(v69);
        }
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        if ( dword_B89DB0 != 0 )
        {
          v22 = runtime.gcWriteBarrier2();
          v21 = v59;
          *v22 = (void *)v59;
          v22[1] = (void *)qword_B59080;
        }
        else
        {
          v21 = v59;
        }
        qword_B59080 = v21;
        v23 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v23 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v23);
        v24 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "status", 6);
        *v24 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v25 = (void *)v24[1];
          *runtime.gcWriteBarrier1() = v25;
        }
        v24[1] = &unk_B2D6C8;
        v26 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, "type", 4);
        *v26 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v27 = (void *)v26[1];
          *runtime.gcWriteBarrier1() = v27;
        }
        v26[1] = &off_911FC0;
        v68 = 0;
        v28 = runtime.convT64(v53);
        *(_QWORD *)&v68 = &RTYPE_int;
        *((_QWORD *)&v68 + 1) = v28;
        v77 = fmt.Sprintf("%d Clickscript(s) added", 23, &v68, 1, 1);
        v64 = (uint8 *)v77._0;
        `p_struct { F uintptr; .autotmp_30 string }` = (`struct { F uintptr; .autotmp_30 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_30 string }`);
        `p_struct { F uintptr; .autotmp_30 string }`->.F = (uintptr)main.br_load_clickscript.func1;
        `p_struct { F uintptr; .autotmp_30 string }`->.autotmp_30.len = v77._1;
        if ( dword_B89DB0 != 0 )
        {
          v30 = runtime.gcWriteBarrier1();
          v29 = v64;
          *v30 = v64;
        }
        else
        {
          v29 = v64;
        }
        `p_struct { F uintptr; .autotmp_30 string }`->.autotmp_30.str = v29;
        runtime.newproc(`p_struct { F uintptr; .autotmp_30 string }`);
      }
    }
  }
  v76 = main.write_websocket(v66, v61);
  result._0 = v76._0;
  result._1 = v76._1;
  return result;
}


/* ---- main.br_load_clickscript.func1  @ ./brute_server_api.go:1007  ---- */


/* ---- main.br_list_tcppivots  @ ./brute_server_api.go:1013  ---- */
// main.br_list_tcppivots
_2__QWORDs __golang main.br_list_tcppivots(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  void **v9; // r11
  __int64 v10; // rax
  __int64 v11; // rdx
  void **v12; // rax
  void *v13; // rcx
  void **v14; // r11
  __int64 v15; // rbx
  _QWORD *v16; // rax
  void *v17; // rdx
  _QWORD *v18; // rax
  void *v19; // rcx
  void **v20; // r11
  void *v23; // [rsp+30h] [rbp-A8h]
  void *v24; // [rsp+38h] [rbp-A0h]
  __int64 v25; // [rsp+40h] [rbp-98h]
  __int64 v26; // [rsp+48h] [rbp-90h]
  void *v27; // [rsp+50h] [rbp-88h]
  void *v28; // [rsp+58h] [rbp-80h]
  __int64 v29; // [rsp+60h] [rbp-78h]
  _QWORD *v30; // [rsp+68h] [rbp-70h]
  _QWORD v31[13]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v32; // [rsp+E0h] [rbp+8h]
  _QWORD *v33; // [rsp+E8h] [rbp+10h]
  _2__QWORDs v34; // 0:kr00_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v31[4] <= *(_QWORD *)(v2 + 16) )
  {
    v32 = a1;
    v33 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v32;
    a2 = v33;
  }
  v30 = a2;
  v25 = a1;
  v26 = runtime.makemap_small(a1);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "access", 6);
  *v3 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_B2D6C8;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "status", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C0;
  v29 = runtime.convT64(v25);
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "task", 4);
  *v7 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    v8 = v29;
    *v9 = (void *)v29;
    v9[1] = (void *)v7[1];
  }
  else
  {
    v8 = v29;
  }
  v7[1] = v8;
  v10 = runtime.makemap_small(v7);
  if ( qword_B59078 != 0 )
    v11 = *(_QWORD *)qword_B59078;
  else
    v11 = 0;
  if ( v11 > 0 )
  {
    v28 = (void *)v10;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    memset(v31, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[string][]string`, qword_B59078, v31);
    while ( v31[0] != 0 )
    {
      v23 = *(void **)(v31[1] + 8LL);
      v24 = *(void **)(v31[1] + 16LL);
      v27 = *(void **)v31[1];
      v12 = (void **)runtime.mapassign_faststr(
                       &`RTYPE_map[string][]string`,
                       v28,
                       *(_QWORD *)v31[0],
                       *(_QWORD *)(v31[0] + 8LL));
      v12[1] = v23;
      v12[2] = v24;
      if ( dword_B89DB0 != 0 )
      {
        v14 = runtime.gcWriteBarrier2();
        v13 = v27;
        *v14 = v27;
        v14[1] = *v12;
      }
      else
      {
        v13 = v27;
      }
      *v12 = v13;
      runtime.mapiternext(v31);
    }
    v15 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v15 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v15);
    v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "status", 6);
    *v16 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v17 = (void *)v16[1];
      *runtime.gcWriteBarrier1() = v17;
    }
    v16[1] = &unk_B2D6C8;
    v18 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "tcp_pivots", 10);
    *v18 = &`RTYPE_map[string][]string`;
    if ( dword_B89DB0 != 0 )
    {
      v20 = runtime.gcWriteBarrier2();
      v19 = v28;
      *v20 = v28;
      v20[1] = (void *)v18[1];
    }
    else
    {
      v19 = v28;
    }
    v18[1] = v19;
  }
  v34 = main.write_websocket(v30, v26);
  result._0 = v34._0;
  result._1 = v34._1;
  return result;
}


/* ---- main.br_add_note  @ ./brute_server_api.go:1030  ---- */
// main.br_add_note
_2__QWORDs __golang main.br_add_note(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  __int64 *v13; // rdx
  __int64 *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  _QWORD *v17; // rax
  __int64 v18; // rcx
  void **v19; // r11
  _QWORD *v20; // rax
  __int64 v21; // rdx
  void **v22; // r11
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rbx
  _QWORD *v26; // rax
  void *v27; // rdx
  _QWORD *v28; // rax
  void *v29; // rdx
  _QWORD *v30; // rax
  void *v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // rsi
  void **v34; // r11
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rax
  void *v39; // rcx
  void **v40; // r11
  _QWORD *v41; // rax
  __int64 v42; // rax
  __int64 v45; // [rsp+38h] [rbp-100h]
  __int64 v46; // [rsp+40h] [rbp-F8h]
  __int64 v47; // [rsp+48h] [rbp-F0h]
  __int64 v48; // [rsp+50h] [rbp-E8h]
  __int64 v49; // [rsp+58h] [rbp-E0h]
  void *v50; // [rsp+60h] [rbp-D8h]
  __int64 v51; // [rsp+68h] [rbp-D0h]
  __int64 v52; // [rsp+70h] [rbp-C8h]
  __int64 v53; // [rsp+78h] [rbp-C0h]
  __int64 v54; // [rsp+80h] [rbp-B8h]
  __int64 v55; // [rsp+88h] [rbp-B0h]
  __int64 v56; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+98h] [rbp-A0h]
  __int64 v58; // [rsp+A0h] [rbp-98h]
  _QWORD *v59; // [rsp+A8h] [rbp-90h]
  __int128 v60; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v61; // [rsp+C0h] [rbp-78h]
  _QWORD v62[13]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v63; // [rsp+140h] [rbp+8h]
  __int64 v64; // [rsp+148h] [rbp+10h]
  __int64 v65; // [rsp+148h] [rbp+10h]
  __int64 v66; // [rsp+150h] [rbp+18h]
  __int64 v67; // [rsp+150h] [rbp+18h]
  _QWORD *v68; // [rsp+158h] [rbp+20h]
  __int64 v69; // [rsp+160h] [rbp+28h]
  __QWORD__BYTE v70; // 0:kr00_16.16
  __QWORD__BYTE v71; // 0:kr10_16.16
  __QWORD__BYTE v72; // 0:kr20_16.16
  __QWORD__BYTE v73; // 0:kr30_16.16
  _2__QWORDs v74; // 0:kr40_16.16
  _2__QWORDs v75; // 0:kr60_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v56 <= *(_QWORD *)(v5 + 16) )
  {
    v63 = a1;
    v65 = a2;
    v67 = a3;
    v68 = a4;
    v69 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v63;
    a2 = v65;
    a3 = v67;
    a4 = v68;
    a5 = v69;
  }
  v66 = a3;
  v64 = a2;
  v59 = a4;
  v58 = a5;
  v48 = a1;
  v49 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C8;
  v57 = runtime.convT64(v48);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v57;
    *v12 = (void *)v57;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v57;
  }
  v10[1] = v11;
  v70 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v58, "note", 4);
  if ( v70._1 != 0 )
  {
    if ( *(RTYPE **)v70._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v70._0, &RTYPE_string, &`RTYPE_interface {}`);
    v13 = *(__int64 **)(v70._0 + 8LL);
    v51 = *v13;
    v46 = v13[1];
    v71 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v58, "badger", 6);
    if ( v71._1 != 0 )
    {
      if ( *(RTYPE **)v71._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v71._0, &RTYPE_string, &`RTYPE_interface {}`);
      v14 = *(__int64 **)(v71._0 + 8LL);
      v15 = *v14;
      v52 = *v14;
      v16 = v14[1];
      v47 = v16;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v15 = v52;
        v16 = v47;
      }
      v72 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v15, v16);
      v41 = (_QWORD *)v72._0;
      if ( v72._1 != 0 )
      {
        v57 = runtime.convTstring(v51, v46);
        v17 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v52, v47);
        if ( (RTYPE *)*v17 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v17, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v41 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17[1], "note", 4);
        *v41 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v19 = runtime.gcWriteBarrier2();
          v18 = v57;
          *v19 = (void *)v57;
          v19[1] = (void *)v41[1];
        }
        else
        {
          v18 = v57;
        }
        v41[1] = v18;
      }
      v54 = runtime.makemap_small(v41);
      v56 = runtime.makemap_small(v54);
      v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, v52, v47);
      *v20 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v22 = runtime.gcWriteBarrier2();
        v21 = v56;
        *v22 = (void *)v56;
        v22[1] = (void *)v20[1];
      }
      else
      {
        v21 = v56;
      }
      v20[1] = v21;
      v73 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v52, v47);
      v42 = v73._0;
      if ( v73._1 != 0 )
      {
        v23 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v54, v52, v47);
        if ( (RTYPE *)*v23 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v23, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v55 = v23[1];
        v24 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v52, v47);
        if ( (RTYPE *)*v24 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v24, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v25 = v24[1];
        memset(v62, 0, 96);
        v42 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v25, v62);
        while ( v62[0] != 0 )
        {
          v45 = *(_QWORD *)v62[1];
          v50 = *(void **)(v62[1] + 8LL);
          v38 = (_QWORD *)runtime.mapassign_faststr(
                            &`RTYPE_map[string]interface {}`,
                            v55,
                            *(_QWORD *)v62[0],
                            *(_QWORD *)(v62[0] + 8LL));
          *v38 = v45;
          if ( dword_B89DB0 != 0 )
          {
            v40 = runtime.gcWriteBarrier2();
            v39 = v50;
            *v40 = v50;
            v40[1] = (void *)v38[1];
          }
          else
          {
            v39 = v50;
          }
          v38[1] = v39;
          v42 = runtime.mapiternext(v62);
        }
      }
      v53 = runtime.makemap_small(v42);
      v26 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "access", 6);
      *v26 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v27 = (void *)v26[1];
        *runtime.gcWriteBarrier1() = v27;
      }
      v26[1] = &unk_B2D6C8;
      v28 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "status", 6);
      *v28 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v29 = (void *)v28[1];
        *runtime.gcWriteBarrier1() = v29;
      }
      v28[1] = &unk_B2D6C8;
      v30 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "task", 4);
      *v30 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v31 = (void *)v30[1];
        *runtime.gcWriteBarrier1() = v31;
      }
      v30[1] = &unk_910AF0;
      v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "badgers", 7);
      *v32 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v34 = runtime.gcWriteBarrier2();
        v33 = v54;
        *v34 = (void *)v54;
        v34[1] = (void *)v32[1];
      }
      else
      {
        v33 = v54;
      }
      v32[1] = v33;
      v35 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v35 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v35);
      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v52, v47)._1 != 0 )
      {
        main.broadcast_handler(v53);
        v60 = 0;
        v61 = 0;
        v36 = runtime.convTstring(v64, v66);
        *(_QWORD *)&v60 = &RTYPE_string;
        *((_QWORD *)&v60 + 1) = v36;
        v37 = runtime.convTstring(v52, v47);
        *(_QWORD *)&v61 = &RTYPE_string;
        *((_QWORD *)&v61 + 1) = v37;
        v75 = fmt.Sprintf("%s added note to badger: %s", 27, &v60, 2, 2);
        main.verbosity_logger(v75._0, v75._1);
      }
    }
  }
  v74 = main.write_websocket(v59, v49);
  result._0 = v74._0;
  result._1 = v74._1;
  return result;
}


/* ---- main.br_add_remove_bgr  @ ./brute_server_api.go:1068  ---- */
// main.br_add_remove_bgr
_2__QWORDs __golang main.br_add_remove_bgr(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // rbx
  _QWORD *v18; // rax
  void *v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  void **v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rdi
  _QWORD *v25; // rax
  void *v26; // rcx
  void **v27; // r11
  __int64 v28; // rbx
  RTYPE *v31; // [rsp+30h] [rbp-E0h]
  __int64 v32; // [rsp+38h] [rbp-D8h]
  __int64 v33; // [rsp+40h] [rbp-D0h]
  __int64 v34; // [rsp+48h] [rbp-C8h]
  __int64 v35; // [rsp+50h] [rbp-C0h]
  __int64 v36; // [rsp+58h] [rbp-B8h]
  __int64 v37; // [rsp+60h] [rbp-B0h]
  __int64 v38; // [rsp+68h] [rbp-A8h]
  __int64 v39; // [rsp+70h] [rbp-A0h]
  _QWORD *v40; // [rsp+78h] [rbp-98h]
  void *v41; // [rsp+80h] [rbp-90h]
  __int64 v42; // [rsp+88h] [rbp-88h]
  __int64 v43; // [rsp+90h] [rbp-80h] BYREF
  __int64 v44; // [rsp+98h] [rbp-78h]
  _QWORD *v45; // [rsp+A0h] [rbp-70h]
  _QWORD v46[13]; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v47; // [rsp+118h] [rbp+8h]
  _QWORD *v48; // [rsp+120h] [rbp+10h]
  __int64 v49; // [rsp+128h] [rbp+18h]
  __QWORD__BYTE v50; // 0:kr00_16.16
  _2__QWORDs v51; // 0:kr20_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v43 <= *(_QWORD *)(v3 + 16) )
  {
    v47 = a1;
    v48 = a2;
    v49 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v47;
    a2 = v48;
    a3 = v49;
  }
  v45 = a2;
  v44 = a3;
  v37 = a1;
  v38 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v38, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v38, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v43 = runtime.convT64(v37);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v38, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v43;
    *v10 = (void *)v43;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v43;
  }
  v8[1] = v9;
  v50 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v44, "bgr_list", 8);
  if ( v50._1 != 0 )
  {
    v31 = *(RTYPE **)v50._0;
    v39 = *(_QWORD *)(v50._0 + 8LL);
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v44, &unk_84C1A4, 3)._1 != 0 )
    {
      if ( v31 == &`RTYPE_map[string]interface {}` )
        v11 = v39;
      else
        v11 = 0;
      if ( v31 == &`RTYPE_map[string]interface {}` )
      {
        memset(v46, 0, 96);
        runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v11, v46);
        while ( v46[0] != 0 )
        {
          v41 = *(void **)(v46[1] + 8LL);
          v35 = *(_QWORD *)v46[1];
          v23 = *(_QWORD *)v46[0];
          v24 = *(_QWORD *)(v46[0] + 8LL);
          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          {
            v36 = v24;
            v42 = v23;
            `sync.(*Mutex).lockSlow`(&stru_B898E8);
            v23 = v42;
            v24 = v36;
          }
          v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v23, v24);
          *v25 = v35;
          if ( dword_B89DB0 != 0 )
          {
            v27 = runtime.gcWriteBarrier2();
            v26 = v41;
            *v27 = v41;
            v27[1] = (void *)v25[1];
          }
          else
          {
            v26 = v41;
          }
          v25[1] = v26;
          ++qword_B89908;
          v28 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( (_DWORD)v28 != 0 )
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v28);
          runtime.mapiternext(v46);
        }
      }
    }
    else
    {
      v12 = main.interface2slice((__int64)v31, v39);
      v32 = v13;
      v40 = v12;
      v33 = v14;
      v15 = 0;
      while ( v13 > v15 )
      {
        v34 = v15;
        v16 = v12;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        {
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
          v15 = v34;
          v16 = v40;
        }
        runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v16[2 * v15], v16[2 * v15 + 1]);
        v17 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v17 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v17);
        v15 = v34 + 1;
        v12 = v40;
        v13 = v32;
      }
      v18 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v38, "status", 6);
      *v18 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v19 = (void *)v18[1];
        *runtime.gcWriteBarrier1() = v19;
      }
      v18[1] = &unk_B2D6C8;
      v43 = runtime.convTslice(v40, v32, v33);
      v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v38, "bgr_list", 8);
      *v20 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v22 = runtime.gcWriteBarrier2();
        v21 = v43;
        *v22 = (void *)v43;
        v22[1] = (void *)v20[1];
      }
      else
      {
        v21 = v43;
      }
      v20[1] = v21;
    }
  }
  v51 = main.write_websocket(v45, v38);
  result._0 = v51._0;
  result._1 = v51._1;
  return result;
}


/* ---- main.br_get_rportfwd  @ ./brute_server_api.go:1099  ---- */
// main.br_get_rportfwd
_2__QWORDs __golang main.br_get_rportfwd(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  void **v9; // r11
  _QWORD *v10; // rax
  void *v11; // rcx
  void **v12; // r11
  __int64 v13; // rbx
  _QWORD *v14; // rax
  void *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  void **v18; // r11
  __int64 v21; // [rsp+30h] [rbp-A0h]
  __int64 v22; // [rsp+38h] [rbp-98h]
  __int64 v23; // [rsp+40h] [rbp-90h]
  void *v24; // [rsp+48h] [rbp-88h]
  __int64 v25; // [rsp+50h] [rbp-80h]
  __int64 v26; // [rsp+58h] [rbp-78h]
  _QWORD *v27; // [rsp+60h] [rbp-70h]
  _QWORD v28[13]; // [rsp+68h] [rbp-68h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+8h]
  _QWORD *v30; // [rsp+E0h] [rbp+10h]
  _2__QWORDs v31; // 0:kr00_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v28[5] <= *(_QWORD *)(v2 + 16) )
  {
    v29 = a1;
    v30 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v29;
    a2 = v30;
  }
  v27 = a2;
  v22 = a1;
  v23 = runtime.makemap_small(a1);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "access", 6);
  *v3 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_B2D6C8;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "status", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C0;
  v26 = runtime.convT64(v22);
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "task", 4);
  *v7 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    v8 = v26;
    *v9 = (void *)v26;
    v9[1] = (void *)v7[1];
  }
  else
  {
    v8 = v26;
  }
  v7[1] = v8;
  if ( qword_B590E8 != 0 )
  {
    v25 = runtime.makemap_small(v7);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898F8);
    memset(v28, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590E8, v28);
    while ( v28[0] != 0 )
    {
      v21 = *(_QWORD *)v28[1];
      v24 = *(void **)(v28[1] + 8LL);
      v10 = (_QWORD *)runtime.mapassign_faststr(
                        &`RTYPE_map[string]interface {}`,
                        v25,
                        *(_QWORD *)v28[0],
                        *(_QWORD *)(v28[0] + 8LL));
      *v10 = v21;
      if ( dword_B89DB0 != 0 )
      {
        v12 = runtime.gcWriteBarrier2();
        v11 = v24;
        *v12 = v24;
        v12[1] = (void *)v10[1];
      }
      else
      {
        v11 = v24;
      }
      v10[1] = v11;
      runtime.mapiternext(v28);
    }
    v13 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F8, 1);
    if ( (_DWORD)v13 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898F8, v13);
    v14 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "status", 6);
    *v14 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v15 = (void *)v14[1];
      *runtime.gcWriteBarrier1() = v15;
    }
    v14[1] = &unk_B2D6C8;
    v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "rportfwd_info", 13);
    *v16 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier2();
      v17 = v25;
      *v18 = (void *)v25;
      v18[1] = (void *)v16[1];
    }
    else
    {
      v17 = v25;
    }
    v16[1] = v17;
  }
  v31 = main.write_websocket(v27, v23);
  result._0 = v31._0;
  result._1 = v31._1;
  return result;
}


/* ---- main.addToBadgerMeta  @ ./brute_server_api.go:1116  ---- */
// main.addToBadgerMeta
__int64 __golang main.addToBadgerMeta(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  void **v11; // r11
  _QWORD *v12; // rax
  __int64 v13; // rdx
  void **v14; // r11
  _QWORD *v15; // rax
  __int64 v16; // rcx
  void **v17; // r11
  __int64 v18; // rbx
  __int64 v20; // [rsp+0h] [rbp-18h]
  __int64 v21; // [rsp+8h] [rbp-10h]
  __int64 v22; // [rsp+8h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  __int64 v24; // [rsp+20h] [rbp+8h]
  __int64 v25; // [rsp+20h] [rbp+8h]
  __int64 v26; // [rsp+28h] [rbp+10h]
  __int64 v27; // [rsp+28h] [rbp+10h]
  __int64 v28; // [rsp+30h] [rbp+18h]
  __int64 v29; // [rsp+30h] [rbp+18h]
  __int64 v30; // [rsp+38h] [rbp+20h]
  __int64 v31; // [rsp+38h] [rbp+20h]
  __int64 v32; // [rsp+40h] [rbp+28h]
  __int64 v33; // [rsp+40h] [rbp+28h]
  __int64 v34; // [rsp+48h] [rbp+30h]
  __int64 v35; // [rsp+48h] [rbp+30h]
  __QWORD__BYTE v36; // 0:kr00_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v6 + 16) )
  {
    v25 = a1;
    v27 = a2;
    v29 = a3;
    v31 = a4;
    v33 = a5;
    v35 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v25;
    a2 = v27;
    a3 = v29;
    a4 = v31;
    a5 = v33;
    a6 = v35;
  }
  v26 = a2;
  v24 = a1;
  v34 = a6;
  v32 = a5;
  v30 = a4;
  v28 = a3;
  v7 = a1;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v7 = v24;
    a2 = v26;
  }
  v36 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590C8, v7, a2);
  if ( v36._1 != 0 )
  {
    v21 = runtime.convTstring(v32, v34);
    v8 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590C8, v24, v26);
    if ( (RTYPE *)*v8 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*v8, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v9 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v8[1], v28, v30);
    *v9 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v11 = runtime.gcWriteBarrier2();
      v10 = v21;
      *v11 = (void *)v21;
      v11[1] = (void *)v9[1];
    }
    else
    {
      v10 = v21;
    }
    v9[1] = v10;
  }
  else
  {
    v20 = runtime.makemap_small(v36._0);
    v22 = runtime.convTstring(v32, v34);
    v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v20, v28, v30);
    *v12 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v14 = runtime.gcWriteBarrier2();
      v13 = v22;
      *v14 = (void *)v22;
      v14[1] = (void *)v12[1];
    }
    else
    {
      v13 = v22;
    }
    v12[1] = v13;
    v15 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B590C8, v24, v26);
    *v15 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v17 = runtime.gcWriteBarrier2();
      v16 = v20;
      *v17 = (void *)v20;
      v17[1] = (void *)v15[1];
    }
    else
    {
      v16 = v20;
    }
    v15[1] = v16;
  }
  v18 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v18 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v18);
  return runtime.newproc(off_8956B8);
}


/* ---- main.br_add_command_registry  @ ./brute_server_api.go:1129  ---- */
// main.br_add_command_registry
__int64 __golang main.br_add_command_registry(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // rax
  __int64 v13; // [rsp+10h] [rbp-20h]
  _QWORD v14[2]; // [rsp+18h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+30h] [rbp+0h] BYREF
  __int64 v16; // [rsp+38h] [rbp+8h]
  `struct { F uintptr; .autotmp_49 string }` *`p_struct { F uintptr; .autotmp_49 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_50 string }` *`p_struct { F uintptr; .autotmp_50 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_51 string }` *`p_struct { F uintptr; .autotmp_51 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_52 string }` *`p_struct { F uintptr; .autotmp_52 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_53 string }` *`p_struct { F uintptr; .autotmp_53 string }`; // 0:rax.8
  __QWORD__BYTE v22; // 0:kr00_16.16
  _2__QWORDs v23; // 0:kr10_16.16
  __QWORD__BYTE v24; // 0:kr20_16.16
  _2__QWORDs v25; // 0:kr30_16.16
  __QWORD__BYTE v26; // 0:kr40_16.16
  _2__QWORDs v27; // 0:kr50_16.16
  __QWORD__BYTE v28; // 0:kr60_16.16
  _2__QWORDs v29; // 0:kr70_16.16
  __QWORD__BYTE v30; // 0:kr80_16.16
  _2__QWORDs v31; // 0:kr90_16.16
  __QWORD__BYTE v32; // 0:krA0_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
  {
    v16 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v16;
  }
  v13 = a1;
  v22 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, a1, "register_dll", 12);
  if ( v22._1 != 0 )
  {
    if ( *(RTYPE **)v22._0 == &`RTYPE_map[string]interface {}` )
      v2 = *(_QWORD *)(v22._0 + 8LL);
    else
      v2 = 0;
    if ( *(RTYPE **)v22._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_rdll_commands(v2);
    }
    else
    {
      v14[0] = &RTYPE_string;
      v14[1] = runtime.convTstring(sRegisterDllReg.str, sRegisterDllReg.len);
      v23 = fmt.Sprintf("Error: 'register_dll' key needs to be an object. Eg: \n%s", 56, v14, 1, 1);
      `p_struct { F uintptr; .autotmp_49 string }` = (`struct { F uintptr; .autotmp_49 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_49 string }`);
      `p_struct { F uintptr; .autotmp_49 string }`->.F = (uintptr)main.br_add_command_registry.func1;
      `p_struct { F uintptr; .autotmp_49 string }`->.autotmp_49.len = v23._1;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = (void *)v23._0;
      `p_struct { F uintptr; .autotmp_49 string }`->.autotmp_49.str = (uint8 *)v23._0;
      runtime.newproc(`p_struct { F uintptr; .autotmp_49 string }`);
    }
  }
  v24 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "register_exe", 12);
  if ( v24._1 != 0 )
  {
    if ( *(RTYPE **)v24._0 == &`RTYPE_map[string]interface {}` )
      v3 = *(_QWORD *)(v24._0 + 8LL);
    else
      v3 = 0;
    if ( *(RTYPE **)v24._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_exe_commands(v3);
    }
    else
    {
      *(_OWORD *)v14 = 0;
      v4 = runtime.convTstring(sRegisterExeReg.str, sRegisterExeReg.len);
      v14[0] = &RTYPE_string;
      v14[1] = v4;
      v25 = fmt.Sprintf("Error: 'register_exe' key needs to be an object. Eg: \n%s", 56, v14, 1, 1);
      `p_struct { F uintptr; .autotmp_50 string }` = (`struct { F uintptr; .autotmp_50 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_50 string }`);
      `p_struct { F uintptr; .autotmp_50 string }`->.F = (uintptr)main.br_add_command_registry.func2;
      `p_struct { F uintptr; .autotmp_50 string }`->.autotmp_50.len = v25._1;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = (void *)v25._0;
      `p_struct { F uintptr; .autotmp_50 string }`->.autotmp_50.str = (uint8 *)v25._0;
      runtime.newproc(`p_struct { F uintptr; .autotmp_50 string }`);
    }
  }
  v26 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "register_pe", 11);
  if ( v26._1 != 0 )
  {
    if ( *(RTYPE **)v26._0 == &`RTYPE_map[string]interface {}` )
      v5 = *(_QWORD *)(v26._0 + 8LL);
    else
      v5 = 0;
    if ( *(RTYPE **)v26._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_pe_commands(v5);
    }
    else
    {
      *(_OWORD *)v14 = 0;
      v6 = runtime.convTstring(sRegisterPeRegi.str, sRegisterPeRegi.len);
      v14[0] = &RTYPE_string;
      v14[1] = v6;
      v27 = fmt.Sprintf("Error: 'register_pe' key needs to be an object. Eg: \n%s", 55, v14, 1, 1);
      `p_struct { F uintptr; .autotmp_51 string }` = (`struct { F uintptr; .autotmp_51 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_51 string }`);
      `p_struct { F uintptr; .autotmp_51 string }`->.F = (uintptr)main.br_add_command_registry.func3;
      `p_struct { F uintptr; .autotmp_51 string }`->.autotmp_51.len = v27._1;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = (void *)v27._0;
      `p_struct { F uintptr; .autotmp_51 string }`->.autotmp_51.str = (uint8 *)v27._0;
      runtime.newproc(`p_struct { F uintptr; .autotmp_51 string }`);
    }
  }
  v28 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "register_pe_inline", 18);
  if ( v28._1 != 0 )
  {
    if ( *(RTYPE **)v28._0 == &`RTYPE_map[string]interface {}` )
      v7 = *(_QWORD *)(v28._0 + 8LL);
    else
      v7 = 0;
    if ( *(RTYPE **)v28._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_pe_inline_commands(v7);
    }
    else
    {
      *(_OWORD *)v14 = 0;
      v8 = runtime.convTstring(sRegisterPeInli_7.str, sRegisterPeInli_7.len);
      v14[0] = &RTYPE_string;
      v14[1] = v8;
      v29 = fmt.Sprintf("Error: 'register_pe_inline' key needs to be an object. Eg: \n%s", 62, v14, 1, 1);
      `p_struct { F uintptr; .autotmp_52 string }` = (`struct { F uintptr; .autotmp_52 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_52 string }`);
      `p_struct { F uintptr; .autotmp_52 string }`->.F = (uintptr)main.br_add_command_registry.func4;
      `p_struct { F uintptr; .autotmp_52 string }`->.autotmp_52.len = v29._1;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = (void *)v29._0;
      `p_struct { F uintptr; .autotmp_52 string }`->.autotmp_52.str = (uint8 *)v29._0;
      runtime.newproc(`p_struct { F uintptr; .autotmp_52 string }`);
    }
  }
  v30 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "register_obj", 12);
  if ( v30._1 != 0 )
  {
    if ( *(RTYPE **)v30._0 == &`RTYPE_map[string]interface {}` )
      v9 = *(_QWORD *)(v30._0 + 8LL);
    else
      v9 = 0;
    if ( *(RTYPE **)v30._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_obj_commands(v9);
    }
    else
    {
      *(_OWORD *)v14 = 0;
      v10 = runtime.convTstring(sRegisterObjReg.str, sRegisterObjReg.len);
      v14[0] = &RTYPE_string;
      v14[1] = v10;
      v31 = fmt.Sprintf("Error: 'register_obj' key needs to be an object. Eg: \n%s", 56, v14, 1, 1);
      `p_struct { F uintptr; .autotmp_53 string }` = (`struct { F uintptr; .autotmp_53 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_53 string }`);
      `p_struct { F uintptr; .autotmp_53 string }`->.F = (uintptr)main.br_add_command_registry.func5;
      `p_struct { F uintptr; .autotmp_53 string }`->.autotmp_53.len = v31._1;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = (void *)v31._0;
      `p_struct { F uintptr; .autotmp_53 string }`->.autotmp_53.str = (uint8 *)v31._0;
      runtime.newproc(`p_struct { F uintptr; .autotmp_53 string }`);
    }
  }
  v32 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "register_psexec", 15);
  v12 = v32._0;
  if ( v32._1 != 0 )
  {
    if ( *(RTYPE **)v32._0 == &`RTYPE_map[string]interface {}` )
      v12 = main.register_psexec(*(_QWORD *)(v32._0 + 8LL));
    else
      v12 = runtime.newproc(off_895608);
  }
  return main.broadcast_cmdmap(v12);
}


/* ---- main.br_add_command_registry.func1  @ ./brute_server_api.go:1134  ---- */


/* ---- main.br_add_command_registry.func2  @ ./brute_server_api.go:1141  ---- */


/* ---- main.br_add_command_registry.func3  @ ./brute_server_api.go:1148  ---- */


/* ---- main.br_add_command_registry.func4  @ ./brute_server_api.go:1155  ---- */


/* ---- main.br_add_command_registry.func5  @ ./brute_server_api.go:1162  ---- */


/* ---- main.br_add_command_registry.func6  @ ./brute_server_api.go:1169  ---- */
// main.br_add_command_registry.func6
__int64 __golang main.br_add_command_registry.func6(__int64 a1)
{
  __int64 v1; // r14
  char **v2; // r12
  __int64 v4; // [rsp-18h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  char v6; // [rsp+8h] [rbp+8h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = *(char ***)(v1 + 32);
  if ( v2 != nullptr && *v2 == &v6 )
    *v2 = (char *)&v4;
  return main.verbosity_logger((__int64)"Error: 'register_psexec' key needs to be an object", 50);
}

