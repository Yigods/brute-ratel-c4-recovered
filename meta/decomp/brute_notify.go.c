
/* ---- main.broadcast_handler  @ ./brute_notify.go:11  ---- */
// main.broadcast_handler
__int64 __golang main.broadcast_handler(__int64 a1)
{
  __int64 v1; // r14
  __int64 result; // rax
  __int64 v3; // rax
  void **v4; // r11
  __int64 v5; // rax
  __int64 v6; // rbx
  _QWORD **v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // [rsp+30h] [rbp-90h]
  __int64 v12; // [rsp+38h] [rbp-88h]
  _QWORD *v13; // [rsp+40h] [rbp-80h]
  _QWORD *v14; // [rsp+48h] [rbp-78h]
  __int64 v15; // [rsp+50h] [rbp-70h]
  _QWORD v16[13]; // [rsp+58h] [rbp-68h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+8h]
  _3__QWORDs v18; // 0:kr00_24.24
  _3__QWORDs v19; // 0:kr28_24.24

  while ( (unsigned __int64)&v16[7] <= *(_QWORD *)(v1 + 16) )
  {
    v17 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v17;
  }
  v15 = a1;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v16, 0, 96);
  result = runtime.mapiterinit(&`RTYPE_map[*github.com/gorilla/websocket.Conn][]string`, qword_B591C0, v16);
  while ( v16[0] != 0 )
  {
    v14 = *(_QWORD **)v16[0];
    v13 = *(_QWORD **)v16[1];
    v11 = *(_QWORD *)(v16[1] + 8LL);
    v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E0, 0, 1);
    if ( (_DWORD)v3 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E0);
    v18 = time.Now(v3);
    v19 = time.Time.Add(v18._0, v18._1, v18._2, qword_B22798);
    v14[12] = v19._0;
    v14[13] = v19._1;
    if ( dword_B89DB0 != 0 )
    {
      v4 = runtime.gcWriteBarrier2();
      *v4 = (void *)v19._2;
      v4[1] = (void *)v14[14];
    }
    v14[14] = v19._2;
    v5 = `github.com/gorilla/websocket.(*Conn).WriteJSON`(v14, &`RTYPE_map[string]interface {}`, v15);
    v6 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E0, 1);
    if ( (_DWORD)v6 != 0 )
    {
      v12 = v5;
      `sync.(*Mutex).unlockSlow`(&stru_B898E0, v6);
      v5 = v12;
    }
    if ( v5 != 0 )
    {
      (*(void (__golang **)(_QWORD))(*v14 + 24LL))(v14[1]);
      v6 = runtime.mapdelete_fast64(&`RTYPE_map[*github.com/gorilla/websocket.Conn][]string`, qword_B591C0, v14)._1;
    }
    if ( v11 == 0 )
      runtime.panicIndex(0, v6, 0);
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string][]string`, qword_B590A0, *v13, v13[1])._1 == 0 )
      goto LABEL_21;
    v7 = (_QWORD **)runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B590A0, *v13, v13[1]);
    if ( v7[1] == nullptr )
      runtime.panicIndex(0, v8, 0);
    if ( v11 <= 1 )
      runtime.panicIndex(1, v8, 1);
    v9 = (*v7)[1];
    if ( v13[3] != v9 || (unsigned __int8)runtime.memequal(**v7, v13[2], v9) == 0 )
    {
LABEL_21:
      (*(void (__golang **)(_QWORD))(*v14 + 24LL))(v14[1]);
      runtime.mapdelete_fast64(&`RTYPE_map[*github.com/gorilla/websocket.Conn][]string`, qword_B591C0, v14);
    }
    result = runtime.mapiternext(v16);
  }
  v10 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v10 != 0 )
    return `sync.(*Mutex).unlockSlow`(&stru_B898E8, v10);
  return result;
}


/* ---- main.broadcast_user  @ ./brute_notify.go:38  ---- */
// main.broadcast_user
__int64 __golang main.broadcast_user(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rdx
  void **v8; // r11
  _QWORD *v9; // rax
  __int64 v10; // rdx
  void **v11; // r11
  __int64 v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void **v15; // r11
  _QWORD *v16; // rax
  __int64 v17; // rcx
  void **v18; // r11
  _QWORD *v19; // rax
  void *v20; // rdx
  _QWORD *v21; // rax
  void *v22; // rdx
  _QWORD *v23; // rax
  void *v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  void **v27; // r11
  __int64 v29; // [rsp+30h] [rbp-A0h]
  __int64 v30; // [rsp+38h] [rbp-98h]
  __int64 v31; // [rsp+40h] [rbp-90h]
  __int64 v32; // [rsp+48h] [rbp-88h]
  __int64 v33; // [rsp+50h] [rbp-80h]
  __int64 v34; // [rsp+58h] [rbp-78h]
  __int64 v35; // [rsp+60h] [rbp-70h]
  __int64 v36; // [rsp+60h] [rbp-70h]
  _QWORD v37[13]; // [rsp+68h] [rbp-68h] BYREF

  while ( (unsigned __int64)&v37[5] <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v34 = runtime.makemap_small(a1);
  v33 = runtime.makemap_small(v34);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v37, 0, 96);
  v2 = runtime.mapiterinit(&`RTYPE_map[string][]string`, qword_B590A0, v37);
  while ( v37[0] != 0 )
  {
    v4 = *(_QWORD *)(v37[1] + 8LL);
    if ( v4 == 0 )
      runtime.panicIndex(0, v3, 0);
    v5 = *(_QWORD *)v37[1];
    v30 = *(_QWORD *)v37[0];
    v29 = *(_QWORD *)(v37[0] + 8LL);
    if ( *(_QWORD *)(*(_QWORD *)v37[1] + 8LL) == 8 && **(_QWORD **)v5 == 0x6576697463616E69LL )
    {
      if ( v4 <= 1 )
        runtime.panicIndex(1, v3, 1);
      v35 = runtime.convTstring(*(_QWORD *)(v5 + 16), *(_QWORD *)(v5 + 24));
      v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, v30, v29);
      *v6 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v8 = runtime.gcWriteBarrier2();
        v7 = v35;
        *v8 = (void *)v35;
        v8[1] = (void *)v6[1];
      }
      else
      {
        v7 = v35;
      }
      v6[1] = v7;
    }
    else
    {
      if ( v4 <= 1 )
        runtime.panicIndex(1, v3, 1);
      v36 = runtime.convTstring(*(_QWORD *)(v5 + 16), *(_QWORD *)(v5 + 24));
      v9 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v34, v30, v29);
      *v9 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v11 = runtime.gcWriteBarrier2();
        v10 = v36;
        *v11 = (void *)v36;
        v11[1] = (void *)v9[1];
      }
      else
      {
        v10 = v36;
      }
      v9[1] = v10;
    }
    v2 = runtime.mapiternext(v37);
  }
  v12 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v12 != 0 )
    v2 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v12);
  v32 = runtime.makemap_small(v2);
  v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v32, "active", 6);
  *v13 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    v14 = v34;
    *v15 = (void *)v34;
    v15[1] = (void *)v13[1];
  }
  else
  {
    v14 = v34;
  }
  v13[1] = v14;
  v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v32, "inactive", 8);
  *v16 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v18 = runtime.gcWriteBarrier2();
    v17 = v33;
    *v18 = (void *)v33;
    v18[1] = (void *)v16[1];
  }
  else
  {
    v17 = v33;
  }
  v16[1] = v17;
  v31 = runtime.makemap_small(v16);
  v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v31, "access", 6);
  *v19 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v20 = (void *)v19[1];
    *runtime.gcWriteBarrier1() = v20;
  }
  v19[1] = &unk_B2D6C8;
  v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v31, "status", 6);
  *v21 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v22 = (void *)v21[1];
    *runtime.gcWriteBarrier1() = v22;
  }
  v21[1] = &unk_B2D6C8;
  v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v31, "task", 4);
  *v23 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v24 = (void *)v23[1];
    *runtime.gcWriteBarrier1() = v24;
  }
  v23[1] = &unk_910AF0;
  v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v31, "users", 5);
  *v25 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v27 = runtime.gcWriteBarrier2();
    v26 = v32;
    *v27 = (void *)v32;
    v27[1] = (void *)v25[1];
  }
  else
  {
    v26 = v32;
  }
  v25[1] = v26;
  return main.broadcast_handler(v31);
}


/* ---- main.broadcast_cmdmap  @ ./brute_notify.go:66  ---- */
// main.broadcast_cmdmap
__int64 __golang main.broadcast_cmdmap(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // rax
  void *v3; // rdx
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rdx
  void **v13; // r11
  _QWORD *v14; // rax
  __int64 v15; // rdx
  void **v16; // r11
  _QWORD *v17; // rax
  __int64 v18; // rdx
  void **v19; // r11
  _QWORD *v20; // rax
  __int64 v21; // rdx
  void **v22; // r11
  _QWORD *v23; // rax
  __int64 v24; // rdx
  void **v25; // r11
  _QWORD *v26; // rax
  __int64 v27; // rdx
  void **v28; // r11
  _QWORD *v29; // rax
  __int64 v30; // rdx
  void **v31; // r11
  _QWORD *v32; // rax
  __int64 v33; // rdx
  void **v34; // r11
  _QWORD *v35; // rax
  __int64 v36; // rcx
  void **v37; // r11
  _QWORD *v38; // rax
  __int64 v39; // rcx
  void **v40; // r11
  __int64 v41; // rbx
  __int64 v43; // [rsp+30h] [rbp-110h]
  __int64 v44; // [rsp+38h] [rbp-108h]
  __int64 v45; // [rsp+40h] [rbp-100h]
  __int64 v46; // [rsp+48h] [rbp-F8h]
  __int64 v47; // [rsp+50h] [rbp-F0h]
  __int64 v48; // [rsp+50h] [rbp-F0h]
  __int64 v49; // [rsp+50h] [rbp-F0h]
  __int64 v50; // [rsp+50h] [rbp-F0h]
  __int64 v51; // [rsp+50h] [rbp-F0h]
  __int64 v52; // [rsp+50h] [rbp-F0h]
  __int64 v53; // [rsp+50h] [rbp-F0h]
  __int64 v54; // [rsp+50h] [rbp-F0h]
  __int64 v55; // [rsp+58h] [rbp-E8h]
  _QWORD v56[12]; // [rsp+60h] [rbp-E0h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-80h]
  _QWORD v58[15]; // [rsp+C8h] [rbp-78h]

  while ( (unsigned __int64)&v56[6] <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v45 = runtime.makemap_small(a1);
  v2 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v45, "access", 6);
  *v2 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v3 = (void *)v2[1];
    *runtime.gcWriteBarrier1() = v3;
  }
  v2[1] = &unk_B2D6C8;
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v45, "status", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v45, "task", 4);
  *v6 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_910AF0;
  v46 = runtime.makemap_small(v6);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v56, 0, sizeof(v56));
  v8 = runtime.mapiterinit(&`RTYPE_map[string]main.badger_cmd_struct`, qword_B591D0, v56);
  while ( v56[0] != 0 )
  {
    v9 = *(_QWORD *)(v56[0] + 8LL);
    v43 = v9;
    v10 = *(_QWORD *)v56[0];
    v44 = *(_QWORD *)v56[0];
    v57 = *(_QWORD *)v56[1];
    qmemcpy(v58, (const void *)(v56[1] + 8LL), 112);
    if ( v9 != 6
      || (*(_DWORD *)v10 != 1920234352 || *(_WORD *)(v10 + 4) != 25957)
      && (*(_DWORD *)v10 != 1920234348 || *(_WORD *)(v10 + 4) != 25957) )
    {
      v55 = runtime.makemap_small(v8);
      v47 = runtime.convTstring(v57, v58[0]);
      v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "description", 11);
      *v11 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v13 = runtime.gcWriteBarrier2();
        v12 = v47;
        *v13 = (void *)v47;
        v13[1] = (void *)v11[1];
      }
      else
      {
        v12 = v47;
      }
      v11[1] = v12;
      v48 = runtime.convTstring(v58[1], v58[2]);
      v14 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "supported_cmd", 13);
      *v14 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v16 = runtime.gcWriteBarrier2();
        v15 = v48;
        *v16 = (void *)v48;
        v16[1] = (void *)v14[1];
      }
      else
      {
        v15 = v48;
      }
      v14[1] = v15;
      v49 = runtime.convTstring(v58[3], v58[4]);
      v17 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "artifact", 8);
      *v17 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v19 = runtime.gcWriteBarrier2();
        v18 = v49;
        *v19 = (void *)v49;
        v19[1] = (void *)v17[1];
      }
      else
      {
        v18 = v49;
      }
      v17[1] = v18;
      v50 = runtime.convTstring(v58[5], v58[6]);
      v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "mainArgs", 8);
      *v20 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v22 = runtime.gcWriteBarrier2();
        v21 = v50;
        *v22 = (void *)v50;
        v22[1] = (void *)v20[1];
      }
      else
      {
        v21 = v50;
      }
      v20[1] = v21;
      v51 = runtime.convTstring(v58[7], v58[8]);
      v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "optionalArg", 11);
      *v23 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v25 = runtime.gcWriteBarrier2();
        v24 = v51;
        *v25 = (void *)v51;
        v25[1] = (void *)v23[1];
      }
      else
      {
        v24 = v51;
      }
      v23[1] = v24;
      v52 = runtime.convTstring(v58[9], v58[10]);
      v26 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "example", 7);
      *v26 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v28 = runtime.gcWriteBarrier2();
        v27 = v52;
        *v28 = (void *)v52;
        v28[1] = (void *)v26[1];
      }
      else
      {
        v27 = v52;
      }
      v26[1] = v27;
      v53 = runtime.convT64(v58[11]);
      v29 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "minimumArgCount", 15);
      *v29 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v31 = runtime.gcWriteBarrier2();
        v30 = v53;
        *v31 = (void *)v53;
        v31[1] = (void *)v29[1];
      }
      else
      {
        v30 = v53;
      }
      v29[1] = v30;
      v54 = runtime.convTstring(v58[12], v58[13]);
      v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "badgerType", 10);
      *v32 = &RTYPE_string;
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
      v35 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v46, v44, v43);
      *v35 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v37 = runtime.gcWriteBarrier2();
        v36 = v55;
        *v37 = (void *)v55;
        v37[1] = (void *)v35[1];
      }
      else
      {
        v36 = v55;
      }
      v35[1] = v36;
    }
    v8 = runtime.mapiternext(v56);
  }
  v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v45, "cmdMap", 6);
  *v38 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v40 = runtime.gcWriteBarrier2();
    v39 = v46;
    *v40 = (void *)v46;
    v40[1] = (void *)v38[1];
  }
  else
  {
    v39 = v46;
  }
  v38[1] = v39;
  v41 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v41 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v41);
  return main.broadcast_handler(v45);
}


/* ---- main.broadcast_creds  @ ./brute_notify.go:95  ---- */
// main.broadcast_creds
__int64 __golang main.broadcast_creds(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rdx
  _QWORD *v7; // rax
  void *v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  void **v11; // r11
  __int64 v12; // rbx
  __int64 v14; // [rsp+0h] [rbp-18h]
  __int64 v15; // [rsp+8h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v2 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v14 = runtime.makemap_small(v2);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v14, "access", 6);
  *v3 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_B2D6C8;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v14, "status", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C8;
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v14, "task", 4);
  *v7 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v8 = (void *)v7[1];
    *runtime.gcWriteBarrier1() = v8;
  }
  v7[1] = &unk_910AF0;
  v15 = runtime.convTslice(qword_B59AD0, qword_B59AD8, qword_B59AE0);
  v9 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v14, "credentials", 11);
  *v9 = &`RTYPE_[]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v11 = runtime.gcWriteBarrier2();
    v10 = v15;
    *v11 = (void *)v15;
    v11[1] = (void *)v9[1];
  }
  else
  {
    v10 = v15;
  }
  v9[1] = v10;
  v12 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v12 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v12);
  runtime.newproc(&off_8956C8);
  return main.broadcast_handler(v14);
}


/* ---- main.broadcast_creds.func1  @ ./brute_notify.go:104  ---- */
// main.broadcast_creds.func1
__int64 __golang main.broadcast_creds.func1(__int64 a1)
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
  return main.verbosity_logger((__int64)"New credentials added", 21);
}


/* ---- main.broadcast_listeners  @ ./brute_notify.go:109  ---- */
// main.broadcast_listeners
__int64 __golang main.broadcast_listeners(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // rax
  void *v5; // rcx
  void **v6; // r11
  __int64 v7; // rbx
  _QWORD *v8; // rax
  void *v9; // rdx
  _QWORD *v10; // rax
  void *v11; // rdx
  _QWORD *v12; // rax
  void *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  void **v16; // r11
  __int64 v18; // [rsp+30h] [rbp-88h]
  __int64 v19; // [rsp+38h] [rbp-80h]
  void *v20; // [rsp+40h] [rbp-78h]
  __int64 v21; // [rsp+48h] [rbp-70h]
  _QWORD v22[13]; // [rsp+50h] [rbp-68h] BYREF

  while ( (unsigned __int64)&v22[8] <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v2 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v21 = runtime.makemap_small(v2);
  memset(v22, 0, 96);
  v3 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59100, v22);
  while ( v22[0] != 0 )
  {
    v18 = *(_QWORD *)v22[1];
    v20 = *(void **)(v22[1] + 8LL);
    v4 = (_QWORD *)runtime.mapassign_faststr(
                     &`RTYPE_map[string]interface {}`,
                     v21,
                     *(_QWORD *)v22[0],
                     *(_QWORD *)(v22[0] + 8LL));
    *v4 = v18;
    if ( dword_B89DB0 != 0 )
    {
      v6 = runtime.gcWriteBarrier2();
      v5 = v20;
      *v6 = v20;
      v6[1] = (void *)v4[1];
    }
    else
    {
      v5 = v20;
    }
    v4[1] = v5;
    v3 = runtime.mapiternext(v22);
  }
  v7 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v7 != 0 )
    v3 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v7);
  v19 = runtime.makemap_small(v3);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v19, "access", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C8;
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v19, "status", 6);
  *v10 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v11 = (void *)v10[1];
    *runtime.gcWriteBarrier1() = v11;
  }
  v10[1] = &unk_B2D6C8;
  v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v19, "task", 4);
  *v12 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v13 = (void *)v12[1];
    *runtime.gcWriteBarrier1() = v13;
  }
  v12[1] = &unk_910AF0;
  v14 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v19, "listeners", 9);
  *v14 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v16 = runtime.gcWriteBarrier2();
    v15 = v21;
    *v16 = (void *)v21;
    v16[1] = (void *)v14[1];
  }
  else
  {
    v15 = v21;
  }
  v14[1] = v15;
  return main.broadcast_handler(v19);
}


/* ---- main.broadcast_dashboard  @ ./brute_notify.go:135  ---- */
// main.broadcast_dashboard
__int64 __golang main.broadcast_dashboard(__int64 a1)
{
  __int64 v1; // r14
  unsigned __int64 v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  _QWORD *v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  char *i; // r12
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  void **v16; // rdx
  __int64 v17; // rax
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rsi
  void *v23; // r8
  void **v24; // r11
  _QWORD *v25; // rax
  __int64 v26; // rdx
  void **v27; // r8
  void *v28; // r9
  char *v29; // r8
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rsi
  void **v34; // r11
  _QWORD *v35; // rax
  __int64 v36; // rdx
  void **v37; // r8
  void *v38; // r9
  char *v39; // r8
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rsi
  void **v44; // r11
  __int64 v45; // rdi
  void **v46; // rax
  signed __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  char *v49; // rbx
  void **v50; // rsi
  unsigned __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  void *v54; // rsi
  void **v55; // r11
  __int64 v56; // rdi
  void **v57; // rax
  __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  unsigned __int64 v60; // rbx
  void **v61; // rsi
  unsigned __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdx
  void *v65; // rsi
  void **v66; // r11
  __int64 v67; // rdi
  void **v68; // rax
  __int64 v69; // rcx
  unsigned __int64 v70; // rdx
  __int64 v71; // rbx
  void **v72; // rsi
  unsigned __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rdx
  void *v76; // rsi
  void **v77; // r11
  __int64 v78; // rcx
  _QWORD *v79; // rax
  __int64 v80; // rdx
  void **v81; // r11
  _QWORD *v82; // rax
  __int64 v83; // rdx
  void **v84; // r11
  _QWORD *v85; // rax
  __int64 v86; // rdx
  void **v87; // r11
  _QWORD *v88; // rax
  __int64 v89; // rdx
  void **v90; // r11
  _QWORD *v91; // rax
  __int64 v92; // rdx
  void **v93; // r11
  _QWORD *v94; // rax
  __int64 v95; // rdx
  void **v96; // r11
  __int64 v97; // rbx
  _QWORD *v98; // rax
  void *v99; // rdx
  _QWORD *v100; // rax
  void *v101; // rdx
  _QWORD *v102; // rax
  void *v103; // rdx
  _QWORD *v104; // rax
  __int64 v105; // rcx
  void **v106; // r11
  void *v108; // [rsp+50h] [rbp-3A8h] BYREF
  char *v109; // [rsp+58h] [rbp-3A0h]
  __int64 v110; // [rsp+60h] [rbp-398h]
  void *v111; // [rsp+68h] [rbp-390h]
  void *v112; // [rsp+70h] [rbp-388h]
  void *v113; // [rsp+78h] [rbp-380h]
  signed __int64 v114; // [rsp+80h] [rbp-378h]
  unsigned __int64 v115; // [rsp+88h] [rbp-370h]
  __int64 v116; // [rsp+90h] [rbp-368h] BYREF
  unsigned __int64 v117; // [rsp+98h] [rbp-360h]
  __int64 v118; // [rsp+A0h] [rbp-358h]
  unsigned __int64 v119; // [rsp+A8h] [rbp-350h]
  __int64 v120; // [rsp+B0h] [rbp-348h]
  __int64 v121; // [rsp+B8h] [rbp-340h]
  unsigned __int64 v122; // [rsp+C0h] [rbp-338h]
  char *v123; // [rsp+C8h] [rbp-330h]
  __int64 v124; // [rsp+D0h] [rbp-328h]
  __int64 v125; // [rsp+D8h] [rbp-320h]
  __int64 v126; // [rsp+E0h] [rbp-318h]
  void *v127; // [rsp+E8h] [rbp-310h]
  void *v128; // [rsp+F0h] [rbp-308h]
  void *v129; // [rsp+F8h] [rbp-300h]
  void *v130; // [rsp+100h] [rbp-2F8h]
  __int64 v131; // [rsp+108h] [rbp-2F0h]
  _QWORD *v132; // [rsp+110h] [rbp-2E8h]
  _QWORD *v133; // [rsp+118h] [rbp-2E0h]
  _QWORD *v134; // [rsp+120h] [rbp-2D8h]
  __int64 v135; // [rsp+128h] [rbp-2D0h]
  void *v136; // [rsp+130h] [rbp-2C8h]
  __int128 v137; // [rsp+138h] [rbp-2C0h] BYREF
  __int128 v138; // [rsp+148h] [rbp-2B0h]
  __int128 v139; // [rsp+158h] [rbp-2A0h]
  __int128 v140; // [rsp+168h] [rbp-290h] BYREF
  __int128 v141; // [rsp+178h] [rbp-280h]
  __int128 v142; // [rsp+188h] [rbp-270h]
  __int128 v143; // [rsp+198h] [rbp-260h] BYREF
  __int128 v144; // [rsp+1A8h] [rbp-250h]
  __int128 v145; // [rsp+1B8h] [rbp-240h]
  _QWORD v146[12]; // [rsp+1C8h] [rbp-230h] BYREF
  _BYTE v147[152]; // [rsp+228h] [rbp-1D0h] BYREF
  _BYTE v148[152]; // [rsp+2C0h] [rbp-138h] BYREF
  _QWORD v149[20]; // [rsp+358h] [rbp-A0h] BYREF

  while ( (unsigned __int64)&v116 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v146, 0, sizeof(v146));
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590B0, v146);
  v2 = 0;
  v3 = nullptr;
  v4 = 0;
  v5 = 0;
  v6 = nullptr;
  v7 = 0;
  v8 = 0;
  v9 = nullptr;
  v10 = 0;
  v11 = 0;
  for ( i = nullptr; ; i = v109 )
  {
    v114 = v4;
    v132 = v3;
    v116 = v7;
    v118 = v10;
    v134 = v9;
    v133 = v6;
    v109 = i;
    v110 = v11;
    if ( v146[0] == 0 )
      break;
    if ( *(RTYPE **)v146[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v146[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v115 = v2;
    v117 = v5;
    v119 = v8;
    v125 = *(_QWORD *)(v146[1] + 8LL);
    v13 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v125, "is_pvt", 6);
    if ( *(RTYPE **)v13 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v13, &RTYPE_bool, &`RTYPE_interface {}`);
    v124 = **(unsigned __int8 **)(v13 + 8);
    v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v125, "b_uid", 5);
    v15 = v110;
    if ( v124 != 0 )
      v15 = v110 + 1;
    if ( (RTYPE *)*v14 != &RTYPE_string )
      runtime.panicdottypeE(*v14, &RTYPE_string, &`RTYPE_interface {}`);
    v110 = v15;
    v16 = (void **)v14[1];
    v127 = *v16;
    v108 = v16[1];
    v123 = v109 + 1;
    v122 = v114 + 1;
    v17 = strings.Index(1, v109 + 1, v109, &unk_90F0A8);
    v18 = v109;
    if ( v17 >= 0 )
      v18 = v123;
    v109 = v18;
    v19 = v115;
    v20 = v122;
    if ( v115 < v122 )
      v21 = runtime.growslice(1, &RTYPE_string);
    else
      v21 = (__int64)v132;
    v114 = v20;
    v115 = v19;
    v22 = 16 * (v20 - 1);
    *(_QWORD *)(v21 + v22 + 8) = v108;
    if ( dword_B89DB0 != 0 )
    {
      v24 = runtime.gcWriteBarrier2();
      v23 = v127;
      *v24 = v127;
      v24[1] = *(void **)(v22 + v21);
    }
    else
    {
      v23 = v127;
    }
    v132 = (_QWORD *)v21;
    *(_QWORD *)(v21 + v22) = v23;
    v25 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v125, "b_uid", 5);
    if ( (RTYPE *)*v25 != &RTYPE_string )
      runtime.panicdottypeE(*v25, &RTYPE_string, &`RTYPE_interface {}`);
    v26 = v116 + 1;
    v27 = (void **)v25[1];
    v28 = *v27;
    v29 = (char *)v27[1];
    v30 = v117;
    if ( v117 < v116 + 1 )
    {
      v136 = v28;
      v123 = v29;
      v31 = runtime.growslice(1, &RTYPE_string);
      v29 = v123;
      v28 = v136;
      v26 = v32;
    }
    else
    {
      v31 = (__int64)v133;
    }
    v116 = v26;
    v117 = v30;
    v33 = 16 * (v26 - 1);
    *(_QWORD *)(v31 + v33 + 8) = v29;
    if ( dword_B89DB0 != 0 )
    {
      v34 = runtime.gcWriteBarrier2();
      *v34 = v28;
      v34[1] = *(void **)(v33 + v31);
    }
    v133 = (_QWORD *)v31;
    *(_QWORD *)(v31 + v33) = v28;
    v35 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v125, "b_l_ip", 6);
    if ( (RTYPE *)*v35 != &RTYPE_string )
      runtime.panicdottypeE(*v35, &RTYPE_string, &`RTYPE_interface {}`);
    v36 = v118 + 1;
    v37 = (void **)v35[1];
    v38 = *v37;
    v39 = (char *)v37[1];
    v40 = v119;
    if ( v119 < v118 + 1 )
    {
      v136 = v38;
      v123 = v39;
      v41 = runtime.growslice(1, &RTYPE_string);
      v39 = v123;
      v38 = v136;
      v36 = v42;
    }
    else
    {
      v41 = (__int64)v134;
    }
    v118 = v36;
    v119 = v40;
    v43 = 16 * (v36 - 1);
    *(_QWORD *)(v41 + v43 + 8) = v39;
    if ( dword_B89DB0 != 0 )
    {
      v44 = runtime.gcWriteBarrier2();
      *v44 = v38;
      v44[1] = *(void **)(v43 + v41);
    }
    v134 = (_QWORD *)v41;
    *(_QWORD *)(v41 + v43) = v38;
    runtime.mapiternext(v146);
    v2 = v115;
    v3 = v132;
    v4 = v114;
    v5 = v117;
    v6 = v133;
    v7 = v116;
    v8 = v119;
    v9 = v134;
    v10 = v118;
    v11 = v110;
  }
  v143 = 0;
  v144 = 0;
  v145 = 0;
  memset(v149, 0, 152);
  *(_QWORD *)&v144 = v149;
  HIDWORD(v143) = runtime.fastrand(v149, v5, v3, v45, v6, v8);
  v46 = (void **)v132;
  v47 = 0;
  v48 = 0;
  v49 = nullptr;
  v50 = &v108;
  while ( 1 )
  {
    v123 = v49;
    if ( v47 >= v114 )
      break;
    v122 = v47;
    v115 = v48;
    v132 = v50;
    v135 = (__int64)v46;
    v130 = *v46;
    v113 = v46[1];
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]bool`, &v143, v130, v113)._1 != 0 )
    {
      v51 = v115;
      v49 = v123;
      v52 = (__int64)v132;
    }
    else
    {
      *(_BYTE *)runtime.mapassign_faststr(&`RTYPE_map[string]bool`, &v143, v130, v113) = 1;
      v49 = v123 + 1;
      v51 = v115;
      if ( v115 < (unsigned __int64)(v123 + 1) )
        v52 = runtime.growslice(1, &RTYPE_string);
      else
        v52 = (__int64)v132;
      v53 = 16LL * (_QWORD)(v49 - 1);
      *(_QWORD *)(v52 + v53 + 8) = v113;
      if ( dword_B89DB0 != 0 )
      {
        v55 = runtime.gcWriteBarrier2();
        v54 = v130;
        *v55 = v130;
        v55[1] = *(void **)(v53 + v52);
      }
      else
      {
        v54 = v130;
      }
      *(_QWORD *)(v52 + v53) = v54;
    }
    v48 = v51;
    v50 = (void **)v52;
    v47 = v122 + 1;
    v46 = (void **)(v135 + 16);
  }
  v140 = 0;
  v141 = 0;
  v142 = 0;
  memset(v148, 0, sizeof(v148));
  *(_QWORD *)&v141 = v148;
  HIDWORD(v140) = runtime.fastrand(v148, v49, v47, v56, v50, v114);
  v57 = (void **)v133;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = &v108;
  while ( 1 )
  {
    v122 = v60;
    if ( v58 >= v116 )
      break;
    v121 = v58;
    v117 = v59;
    v133 = v61;
    v135 = (__int64)v57;
    v129 = *v57;
    v112 = v57[1];
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]bool`, &v140, v129, v112)._1 != 0 )
    {
      v62 = v117;
      v60 = v122;
      v63 = (__int64)v133;
    }
    else
    {
      *(_BYTE *)runtime.mapassign_faststr(&`RTYPE_map[string]bool`, &v140, v129, v112) = 1;
      v60 = v122 + 1;
      v62 = v117;
      if ( v117 < v122 + 1 )
        v63 = runtime.growslice(1, &RTYPE_string);
      else
        v63 = (__int64)v133;
      v64 = 16 * (v60 - 1);
      *(_QWORD *)(v63 + v64 + 8) = v112;
      if ( dword_B89DB0 != 0 )
      {
        v66 = runtime.gcWriteBarrier2();
        v65 = v129;
        *v66 = v129;
        v66[1] = *(void **)(v63 + v64);
      }
      else
      {
        v65 = v129;
      }
      *(_QWORD *)(v63 + v64) = v65;
    }
    v59 = v62;
    v61 = (void **)v63;
    v58 = v121 + 1;
    v57 = (void **)(v135 + 16);
  }
  v137 = 0;
  v138 = 0;
  v139 = 0;
  memset(v147, 0, sizeof(v147));
  *(_QWORD *)&v138 = v147;
  HIDWORD(v137) = runtime.fastrand(v147, v60, v58, v67, v61, v116);
  v68 = (void **)v134;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v72 = &v108;
  while ( 1 )
  {
    v121 = v71;
    if ( v69 >= v118 )
      break;
    v119 = v70;
    v134 = v72;
    v120 = v69;
    v135 = (__int64)v68;
    v128 = *v68;
    v111 = v68[1];
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]bool`, &v137, v128, v111)._1 != 0 )
    {
      v73 = v119;
      v71 = v121;
      v74 = (__int64)v134;
    }
    else
    {
      *(_BYTE *)runtime.mapassign_faststr(&`RTYPE_map[string]bool`, &v137, v128, v111) = 1;
      v71 = v121 + 1;
      v73 = v119;
      if ( v119 < v121 + 1 )
        v74 = runtime.growslice(1, &RTYPE_string);
      else
        v74 = (__int64)v134;
      v75 = 16 * (v71 - 1);
      *(_QWORD *)(v74 + v75 + 8) = v111;
      if ( dword_B89DB0 != 0 )
      {
        v77 = runtime.gcWriteBarrier2();
        v76 = v128;
        *v77 = v128;
        v77[1] = *(void **)(v74 + v75);
      }
      else
      {
        v76 = v128;
      }
      *(_QWORD *)(v74 + v75) = v76;
    }
    v70 = v73;
    v72 = (void **)v74;
    v69 = v120 + 1;
    v68 = (void **)(v135 + 16);
  }
  v131 = runtime.makemap_small(v68);
  if ( qword_B590B0 != 0 )
    v78 = *(_QWORD *)qword_B590B0;
  else
    v78 = 0;
  v135 = runtime.convT64(v78);
  v79 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v131, "badgers", 7);
  *v79 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v81 = runtime.gcWriteBarrier2();
    v80 = v135;
    *v81 = (void *)v135;
    v81[1] = (void *)v79[1];
  }
  else
  {
    v80 = v135;
  }
  v79[1] = v80;
  v135 = runtime.convT64(v110);
  v82 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v131, "pivot_badgers", 13);
  *v82 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v84 = runtime.gcWriteBarrier2();
    v83 = v135;
    *v84 = (void *)v135;
    v84[1] = (void *)v82[1];
  }
  else
  {
    v83 = v135;
  }
  v82[1] = v83;
  v135 = runtime.convT64(v109);
  v85 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v131, "privileged_badgers", 18);
  *v85 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v87 = runtime.gcWriteBarrier2();
    v86 = v135;
    *v87 = (void *)v135;
    v87[1] = (void *)v85[1];
  }
  else
  {
    v86 = v135;
  }
  v85[1] = v86;
  v135 = runtime.convT64(v123);
  v88 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v131, "workstations", 12);
  *v88 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v90 = runtime.gcWriteBarrier2();
    v89 = v135;
    *v90 = (void *)v135;
    v90[1] = (void *)v88[1];
  }
  else
  {
    v89 = v135;
  }
  v88[1] = v89;
  v135 = runtime.convT64(v122);
  v91 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v131, "users", 5);
  *v91 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v93 = runtime.gcWriteBarrier2();
    v92 = v135;
    *v93 = (void *)v135;
    v93[1] = (void *)v91[1];
  }
  else
  {
    v92 = v135;
  }
  v91[1] = v92;
  v135 = runtime.convT64(v121);
  v94 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v131, "external_ip_list", 16);
  *v94 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v96 = runtime.gcWriteBarrier2();
    v95 = v135;
    *v96 = (void *)v135;
    v96[1] = (void *)v94[1];
  }
  else
  {
    v95 = v135;
  }
  v94[1] = v95;
  v97 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v97 != 0 )
    v94 = (_QWORD *)`sync.(*Mutex).unlockSlow`(&stru_B898E8, v97);
  v126 = runtime.makemap_small(v94);
  v98 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v126, "access", 6);
  *v98 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v99 = (void *)v98[1];
    *runtime.gcWriteBarrier1() = v99;
  }
  v98[1] = &unk_B2D6C8;
  v100 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v126, "status", 6);
  *v100 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v101 = (void *)v100[1];
    *runtime.gcWriteBarrier1() = v101;
  }
  v100[1] = &unk_B2D6C8;
  v102 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v126, "task", 4);
  *v102 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v103 = (void *)v102[1];
    *runtime.gcWriteBarrier1() = v103;
  }
  v102[1] = &unk_910AF0;
  v104 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v126, "dashboard", 9);
  *v104 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v106 = runtime.gcWriteBarrier2();
    v105 = v131;
    *v106 = (void *)v131;
    v106[1] = (void *)v104[1];
  }
  else
  {
    v105 = v131;
  }
  v104[1] = v105;
  return main.broadcast_handler(v126);
}


/* ---- main.broadcast_downloads  @ ./brute_notify.go:180  ---- */
// main.broadcast_downloads
__int64 __golang main.broadcast_downloads(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // rax
  void *v3; // rsi
  _QWORD *v4; // rax
  void *v5; // rsi
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rsi
  void **v10; // r11
  _QWORD *v11; // rax
  void *v12; // rcx
  __int64 v14; // [rsp+0h] [rbp-28h]
  __int64 v15; // [rsp+8h] [rbp-20h]
  __int64 v16; // [rsp+10h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  unsigned __int8 v18; // [rsp+30h] [rbp+8h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
  {
    v18 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v18;
  }
  v14 = (unsigned __int8)a1;
  v16 = main.loopDirListing("./downloads", 11);
  v15 = runtime.makemap_small(v16);
  v2 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v15, "access", 6);
  *v2 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v3 = (void *)v2[1];
    *runtime.gcWriteBarrier1() = v3;
  }
  v2[1] = &unk_B2D6C8;
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v15, "status", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v15, "task", 4);
  *v6 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_910B00;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v15, "downloads", 9);
  *v8 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v16;
    *v10 = (void *)v16;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v16;
  }
  v8[1] = v9;
  v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v15, "notify", 6);
  *v11 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v12 = (void *)v11[1];
    *runtime.gcWriteBarrier1() = v12;
  }
  v11[1] = (char *)&unk_B2D6C0 + 8 * v14;
  return main.broadcast_handler(v15);
}


/* ---- main.broadcast_watchlist  @ ./brute_notify.go:192  ---- */
// main.broadcast_watchlist
__int64 __golang main.broadcast_watchlist(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rdx
  _QWORD *v7; // rax
  void *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  void **v11; // r11
  __int64 v13; // [rsp+0h] [rbp-18h]
  __int64 v14; // [rsp+8h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  __int64 v16; // [rsp+20h] [rbp+8h]
  __int64 v17; // [rsp+20h] [rbp+8h]
  __int64 v18; // [rsp+28h] [rbp+10h]
  __int64 v19; // [rsp+28h] [rbp+10h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v17 = a1;
    v19 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v17;
    a2 = v19;
  }
  v18 = a2;
  v16 = a1;
  v13 = runtime.makemap_small(a1);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v13, "access", 6);
  *v3 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_B2D6C8;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v13, "status", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C8;
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v13, "task", 4);
  *v7 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v8 = (void *)v7[1];
    *runtime.gcWriteBarrier1() = v8;
  }
  v7[1] = &unk_910AF0;
  v14 = runtime.convTstring(v16, v18);
  v9 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v13, "watchlistfull, min", 9);
  *v9 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v11 = runtime.gcWriteBarrier2();
    v10 = v14;
    *v11 = (void *)v14;
    v11[1] = (void *)v9[1];
  }
  else
  {
    v10 = v14;
  }
  v9[1] = v10;
  return main.broadcast_handler(v13);
}


/* ---- main.broadcast_badger_terminal_meta  @ ./brute_notify.go:202  ---- */
// main.broadcast_badger_terminal_meta
__int64 __golang main.broadcast_badger_terminal_meta(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  _QWORD *v3; // rax
  void *v4; // rcx
  void **v5; // r11
  __int64 v6; // rbx
  _QWORD *v7; // rax
  void *v8; // rdx
  _QWORD *v9; // rax
  void *v10; // rdx
  _QWORD *v11; // rax
  void *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  void **v15; // r11
  __int64 v17; // [rsp+30h] [rbp-88h]
  __int64 v18; // [rsp+38h] [rbp-80h]
  void *v19; // [rsp+40h] [rbp-78h]
  __int64 v20; // [rsp+48h] [rbp-70h]
  _QWORD v21[13]; // [rsp+50h] [rbp-68h] BYREF

  while ( (unsigned __int64)&v21[8] <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v20 = runtime.makemap_small(a1);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v21, 0, 96);
  v2 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590C8, v21);
  while ( v21[0] != 0 )
  {
    v17 = *(_QWORD *)v21[1];
    v19 = *(void **)(v21[1] + 8LL);
    v3 = (_QWORD *)runtime.mapassign_faststr(
                     &`RTYPE_map[string]interface {}`,
                     v20,
                     *(_QWORD *)v21[0],
                     *(_QWORD *)(v21[0] + 8LL));
    *v3 = v17;
    if ( dword_B89DB0 != 0 )
    {
      v5 = runtime.gcWriteBarrier2();
      v4 = v19;
      *v5 = v19;
      v5[1] = (void *)v3[1];
    }
    else
    {
      v4 = v19;
    }
    v3[1] = v4;
    v2 = runtime.mapiternext(v21);
  }
  v6 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v6 != 0 )
    v2 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v6);
  v18 = runtime.makemap_small(v2);
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v18, "access", 6);
  *v7 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v8 = (void *)v7[1];
    *runtime.gcWriteBarrier1() = v8;
  }
  v7[1] = &unk_B2D6C8;
  v9 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v18, "status", 6);
  *v9 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v10 = (void *)v9[1];
    *runtime.gcWriteBarrier1() = v10;
  }
  v9[1] = &unk_B2D6C8;
  v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v18, "task", 4);
  *v11 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = (void *)v11[1];
    *runtime.gcWriteBarrier1() = v12;
  }
  v11[1] = &unk_910A80;
  v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v18, "metadata", 8);
  *v13 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    v14 = v20;
    *v15 = (void *)v20;
    v15[1] = (void *)v13[1];
  }
  else
  {
    v14 = v20;
  }
  v13[1] = v14;
  return main.broadcast_handler(v18);
}

